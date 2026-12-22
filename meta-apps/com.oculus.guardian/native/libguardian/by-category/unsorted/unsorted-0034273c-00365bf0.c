// unsorted part 6 of 17. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0034273c  FUN_0034273c  [none]
//   00346f18  GuardianBoundary::MergeNearestBoundaryAnswers  [checklist]
//   0034b060  FUN_0034b060  [none]
//   0034b0a8  FUN_0034b0a8  [none]
//   0034b194  FUN_0034b194  [none]
//   0034b1a4  FUN_0034b1a4  [none]
//   0034b1d4  FUN_0034b1d4  [none]
//   0034b218  FUN_0034b218  [none]
//   0034b25c  FUN_0034b25c  [none]
//   0034b364  FUN_0034b364  [none]
//   0034b3a0  FUN_0034b3a0  [none]
//   0034b3e4  FUN_0034b3e4  [none]
//   0034b444  FUN_0034b444  [none]
//   0034b4b4  FUN_0034b4b4  [none]
//   0034b560  FUN_0034b560  [none]
//   0034b598  FUN_0034b598  [none]
//   0034b608  FUN_0034b608  [none]
//   0034b6b4  FUN_0034b6b4  [none]
//   0034b728  FUN_0034b728  [none]
//   0034b72c  FUN_0034b72c  [none]
//   0034b748  FUN_0034b748  [none]
//   0034b798  FUN_0034b798  [none]
//   0034b80c  FUN_0034b80c  [none]
//   0034b934  FUN_0034b934  [none]
//   0034b9b0  FUN_0034b9b0  [none]
//   0034ba14  FUN_0034ba14  [none]
//   0034ba48  FUN_0034ba48  [none]
//   0034babc  FUN_0034babc  [none]
//   0034bb00  FUN_0034bb00  [none]
//   0034bb44  FUN_0034bb44  [none]
//   0034bc54  FUN_0034bc54  [none]
//   0034bd68  FUN_0034bd68  [none]
//   0034c500  FUN_0034c500  [none]
//   0034c52c  FUN_0034c52c  [none]
//   0034c6fc  FUN_0034c6fc  [none]
//   0034c818  FUN_0034c818  [none]
//   0034c8a4  FUN_0034c8a4  [none]
//   0034ca28  FUN_0034ca28  [none]
//   0034cbb8  FUN_0034cbb8  [none]
//   0034cd64  FUN_0034cd64  [none]
//   0034ce20  FUN_0034ce20  [none]
//   0034ce8c  FUN_0034ce8c  [none]
//   0034cfb0  FUN_0034cfb0  [none]
//   0034d2d0  FUN_0034d2d0  [none]
//   0034d338  FUN_0034d338  [none]
//   0034d3e8  FUN_0034d3e8  [none]
//   0034d44c  FUN_0034d44c  [none]
//   0034d494  FUN_0034d494  [none]
//   0034d5c0  FUN_0034d5c0  [none]
//   0034d710  FUN_0034d710  [none]
//   0034d7b4  FUN_0034d7b4  [none]
//   0034d84c  FUN_0034d84c  [none]
//   0034d898  FUN_0034d898  [none]
//   0034d90c  FUN_0034d90c  [none]
//   0034d97c  FUN_0034d97c  [none]
//   0034d9d0  FUN_0034d9d0  [none]
//   0034da24  FUN_0034da24  [none]
//   0034da78  FUN_0034da78  [none]
//   0034dac8  FUN_0034dac8  [none]
//   0034de04  FUN_0034de04  [none]
//   00354858  Guardian::RoomCaptureTrackingLostStateEnter  [checklist]
//   0035896c  FUN_0035896c  [none]
//   00358978  FUN_00358978  [none]
//   00358a50  FUN_00358a50  [none]
//   00358b44  FUN_00358b44  [none]
//   00358c14  FUN_00358c14  [none]
//   00358cd0  FUN_00358cd0  [none]
//   00358d24  FUN_00358d24  [none]
//   00358d78  FUN_00358d78  [none]
//   00358dcc  FUN_00358dcc  [none]
//   00358e1c  FUN_00358e1c  [none]
//   00359158  FUN_00359158  [none]
//   003591f0  FUN_003591f0  [none]
//   00359274  FUN_00359274  [none]
//   0035948c  FUN_0035948c  [none]
//   00359514  FUN_00359514  [none]
//   0035b594  FUN_0035b594  [none]
//   0035b5b4  FUN_0035b5b4  [none]
//   0035b634  FUN_0035b634  [none]
//   0035b668  FUN_0035b668  [none]
//   0035b6b4  FUN_0035b6b4  [none]
//   0035b6f8  FUN_0035b6f8  [none]
//   0035b744  FUN_0035b744  [none]
//   0035b74c  FUN_0035b74c  [none]
//   0035b75c  FUN_0035b75c  [none]
//   0035b764  FUN_0035b764  [none]
//   0035b880  FUN_0035b880  [none]
//   0035b99c  FUN_0035b99c  [none]
//   0035b9a4  FUN_0035b9a4  [none]
//   0035b9b0  FUN_0035b9b0  [none]
//   0035ba1c  FUN_0035ba1c  [none]
//   0035ba84  FUN_0035ba84  [none]
//   0035bb04  FUN_0035bb04  [none]
//   0035bba4  FUN_0035bba4  [none]
//   0035bbf4  FUN_0035bbf4  [none]
//   0035bc48  FUN_0035bc48  [none]
//   0035bc9c  FUN_0035bc9c  [none]
//   0035bcf0  FUN_0035bcf0  [none]
//   0035bd40  FUN_0035bd40  [none]
//   0035c07c  FUN_0035c07c  [none]
//   0035c184  FUN_0035c184  [none]
//   0035c1dc  FUN_0035c1dc  [none]
//   0035c1f4  FUN_0035c1f4  [none]
//   0035c288  FUN_0035c288  [none]
//   0035c3f0  FUN_0035c3f0  [none]
//   0035c46c  FUN_0035c46c  [none]
//   0035c6dc  FUN_0035c6dc  [none]
//   0035ca7c  FUN_0035ca7c  [none]
//   0035cb00  FUN_0035cb00  [none]
//   0035cce0  FUN_0035cce0  [none]
//   0035ccf4  FUN_0035ccf4  [none]
//   0035ce80  FUN_0035ce80  [none]
//   0035cf9c  FUN_0035cf9c  [none]
//   0035cfe0  FUN_0035cfe0  [none]
//   0035d044  FUN_0035d044  [none]
//   0035d068  FUN_0035d068  [none]
//   0035d15c  FUN_0035d15c  [none]
//   0035d2f8  FUN_0035d2f8  [none]
//   0035d34c  FUN_0035d34c  [none]
//   0035d3a0  FUN_0035d3a0  [none]
//   0035d3f4  FUN_0035d3f4  [none]
//   0035d444  FUN_0035d444  [none]
//   0035d780  FUN_0035d780  [none]
//   0035d8f0  FUN_0035d8f0  [none]
//   0035d940  FUN_0035d940  [none]
//   0035d96c  FUN_0035d96c  [none]
//   0035da40  FUN_0035da40  [none]
//   0035da50  FUN_0035da50  [none]
//   0035da8c  FUN_0035da8c  [none]
//   0035da9c  FUN_0035da9c  [none]
//   0035db98  FUN_0035db98  [none]
//   0035e048  FUN_0035e048  [none]
//   0035e26c  FUN_0035e26c  [none]
//   0035e3f4  FUN_0035e3f4  [none]
//   0035e43c  FUN_0035e43c  [none]
//   0035e444  FUN_0035e444  [none]
//   0035e478  FUN_0035e478  [none]
//   0035e49c  FUN_0035e49c  [none]
//   0035e4d4  FUN_0035e4d4  [none]
//   0035e518  FUN_0035e518  [none]
//   0035e6b8  FUN_0035e6b8  [none]
//   0035e6c4  FUN_0035e6c4  [none]
//   0035e700  FUN_0035e700  [none]
//   0035e744  FUN_0035e744  [none]
//   0035e774  FUN_0035e774  [none]
//   0035e80c  FUN_0035e80c  [none]
//   0035e854  FUN_0035e854  [none]
//   0035e914  FUN_0035e914  [none]
//   0035e924  FUN_0035e924  [none]
//   0035e954  FUN_0035e954  [none]
//   0035e960  FUN_0035e960  [none]
//   0035eb08  FUN_0035eb08  [none]
//   0035eb18  FUN_0035eb18  [none]
//   0035eb48  Guardian::ServerStateGetterWrapper  [checklist]
//   0035ebd8  Guardian::ServerStateWriter  [checklist]
//   0035ed40  Guardian::ServerStateValueDecoder  [checklist]
//   0035ef90  FUN_0035ef90  [none]
//   0035efe4  FUN_0035efe4  [none]
//   0035f038  FUN_0035f038  [none]
//   0035f08c  FUN_0035f08c  [none]
//   0035f0dc  FUN_0035f0dc  [none]
//   0035f418  FUN_0035f418  [none]
//   0035f448  FUN_0035f448  [none]
//   0035fa28  FUN_0035fa28  [none]
//   0035fa3c  FUN_0035fa3c  [none]
//   0035faa4  FUN_0035faa4  [none]
//   0035fad0  FUN_0035fad0  [none]
//   0035fadc  FUN_0035fadc  [none]
//   0035fafc  FUN_0035fafc  [none]
//   0035fb1c  FUN_0035fb1c  [none]
//   0035fb3c  FUN_0035fb3c  [none]
//   0035fb5c  FUN_0035fb5c  [none]
//   0035fb7c  FUN_0035fb7c  [none]
//   0035fb9c  FUN_0035fb9c  [none]
//   0035fbbc  FUN_0035fbbc  [none]
//   0035fbdc  FUN_0035fbdc  [none]
//   0035fbfc  FUN_0035fbfc  [none]
//   0035fc1c  FUN_0035fc1c  [none]
//   0035fc3c  FUN_0035fc3c  [none]
//   0035fc5c  FUN_0035fc5c  [none]
//   0035fc7c  FUN_0035fc7c  [none]
//   0035fc9c  FUN_0035fc9c  [none]
//   0035fcbc  FUN_0035fcbc  [none]
//   0035fcdc  FUN_0035fcdc  [none]
//   0035fcfc  FUN_0035fcfc  [none]
//   0035fd1c  FUN_0035fd1c  [none]
//   0035fd3c  FUN_0035fd3c  [none]
//   0035fd5c  FUN_0035fd5c  [none]
//   0035fd7c  FUN_0035fd7c  [none]
//   0035fd9c  FUN_0035fd9c  [none]
//   0035fdbc  FUN_0035fdbc  [none]
//   0035fddc  FUN_0035fddc  [none]
//   0035fe00  FUN_0035fe00  [none]
//   0035fe24  FUN_0035fe24  [none]
//   0035fe64  FUN_0035fe64  [none]
//   0035fea4  FUN_0035fea4  [none]
//   0035fecc  FUN_0035fecc  [none]
//   0035fef0  FUN_0035fef0  [none]
//   0035ff20  FUN_0035ff20  [none]
//   0035ff44  FUN_0035ff44  [none]
//   0035ff84  FUN_0035ff84  [none]
//   0035ffb4  FUN_0035ffb4  [none]
//   0035ffd8  FUN_0035ffd8  [none]
//   00360004  FUN_00360004  [none]
//   00360028  FUN_00360028  [none]
//   00360068  FUN_00360068  [none]
//   0036008c  FUN_0036008c  [none]
//   003600cc  FUN_003600cc  [none]
//   0036010c  FUN_0036010c  [none]
//   0036014c  FUN_0036014c  [none]
//   00360170  FUN_00360170  [none]
//   00360194  FUN_00360194  [none]
//   003601d4  FUN_003601d4  [none]
//   00360204  FUN_00360204  [none]
//   003602b0  FUN_003602b0  [none]
//   003602d4  FUN_003602d4  [none]
//   003602f8  FUN_003602f8  [none]
//   0036033c  FUN_0036033c  [none]
//   0036038c  FUN_0036038c  [none]
//   00360400  FUN_00360400  [none]
//   00360484  FUN_00360484  [none]
//   00360628  FUN_00360628  [none]
//   00360718  FUN_00360718  [none]
//   00360750  FUN_00360750  [none]
//   00360794  FUN_00360794  [none]
//   00360808  FUN_00360808  [none]
//   00360818  FUN_00360818  [none]
//   00360880  FUN_00360880  [none]
//   003608f0  FUN_003608f0  [none]
//   00360910  FUN_00360910  [none]
//   00360930  FUN_00360930  [none]
//   00360998  FUN_00360998  [none]
//   00360a08  FUN_00360a08  [none]
//   00360a18  FUN_00360a18  [none]
//   00360a7c  FUN_00360a7c  [none]
//   00360aec  FUN_00360aec  [none]
//   00360afc  FUN_00360afc  [none]
//   00360b54  FUN_00360b54  [none]
//   00360b90  FUN_00360b90  [none]
//   00360bf8  FUN_00360bf8  [none]
//   00360c08  FUN_00360c08  [none]
//   00360c70  FUN_00360c70  [none]
//   00360c80  FUN_00360c80  [none]
//   00360cbc  FUN_00360cbc  [none]
//   00360d24  FUN_00360d24  [none]
//   00360d50  FUN_00360d50  [none]
//   00360d7c  FUN_00360d7c  [none]
//   00360da8  FUN_00360da8  [none]
//   00360e10  FUN_00360e10  [none]
//   00360e78  FUN_00360e78  [none]
//   00360e98  FUN_00360e98  [none]
//   00360eac  FUN_00360eac  [none]
//   00360f1c  FUN_00360f1c  [none]
//   00360f30  FUN_00360f30  [none]
//   00360ff4  FUN_00360ff4  [none]
//   00361068  FUN_00361068  [none]
//   003610d4  FUN_003610d4  [none]
//   003610ec  FUN_003610ec  [none]
//   00361104  FUN_00361104  [none]
//   00361134  FUN_00361134  [none]
//   00361164  FUN_00361164  [none]
//   0036117c  FUN_0036117c  [none]
//   00361194  FUN_00361194  [none]
//   003611b8  FUN_003611b8  [none]
//   003611d0  FUN_003611d0  [none]
//   00361200  FUN_00361200  [none]
//   0036122c  FUN_0036122c  [none]
//   00361244  FUN_00361244  [none]
//   00361268  FUN_00361268  [none]
//   00361280  FUN_00361280  [none]
//   003612b0  FUN_003612b0  [none]
//   003612c8  FUN_003612c8  [none]
//   003612f8  FUN_003612f8  [none]
//   00361328  FUN_00361328  [none]
//   00361358  FUN_00361358  [none]
//   00361370  FUN_00361370  [none]
//   00361388  FUN_00361388  [none]
//   003613b8  FUN_003613b8  [none]
//   003613e4  FUN_003613e4  [none]
//   003614a0  FUN_003614a0  [none]
//   003614c0  FUN_003614c0  [none]
//   003614dc  FUN_003614dc  [none]
//   0036156c  FUN_0036156c  [none]
//   00361718  FUN_00361718  [none]
//   003617a8  FUN_003617a8  [none]
//   00361954  FUN_00361954  [none]
//   003619d0  FUN_003619d0  [none]
//   003619dc  FUN_003619dc  [none]
//   003619e4  FUN_003619e4  [none]
//   00365634  FUN_00365634  [none]
//   00365688  FUN_00365688  [none]
//   003656dc  FUN_003656dc  [none]
//   00365730  FUN_00365730  [none]
//   00365780  FUN_00365780  [none]
//   00365b00  FUN_00365b00  [none]
//   00365bf0  FUN_00365bf0  [none]

// ==== 0034273c  FUN_0034273c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0034273c(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 00346f18  FUN_00346f18  size=344

void FUN_00346f18(undefined8 param_1,long param_2,uint param_3,uint param_4,uint param_5,
                 float *param_6,undefined4 *param_7,undefined1 *param_8,undefined1 *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  
  if ((param_3 & 0xfffffffe) == 4) {
    uVar2 = *(undefined4 *)(param_2 + 0xc5f8);
    uVar4 = *(undefined4 *)(param_2 + 0xc5fc);
    uVar1 = FUN_003c8ee8(*(undefined4 *)(param_2 + 0xc5f4),uVar2,uVar4,
                         *(undefined4 *)(param_2 + 0xc600),*(undefined4 *)(param_2 + 0xc604),
                         *(undefined4 *)(param_2 + 0xc608));
    *param_6 = -*(float *)(param_2 + 0xc5e4);
    *param_7 = uVar1;
    param_7[1] = uVar2;
    param_7[2] = uVar4;
  }
  else if ((param_3 == 1) && ((param_5 & 1) != 0)) {
    uVar2 = *(undefined4 *)(param_2 + 0xc5f8);
    uVar4 = *(undefined4 *)(param_2 + 0xc5fc);
    fVar3 = *(float *)(param_2 + 0xc5e8);
    uVar1 = FUN_003c8ee8(*(undefined4 *)(param_2 + 0xc5f4),uVar2,uVar4,
                         *(undefined4 *)(param_2 + 0xc600),*(undefined4 *)(param_2 + 0xc604),
                         *(undefined4 *)(param_2 + 0xc608));
    if ((param_4 & 1) == 0) {
      if (ABS(fVar3) < ABS(*param_6)) {
        *param_6 = fVar3;
        *param_7 = uVar1;
        param_7[1] = uVar2;
        param_7[2] = uVar4;
        *param_8 = 1;
      }
    }
    else {
      *param_6 = fVar3;
      *param_7 = uVar1;
      param_7[1] = uVar2;
      param_7[2] = uVar4;
      *param_8 = 1;
      *param_9 = 1;
    }
  }
  return;
}


// ==== 0034b060  FUN_0034b060  size=52

void FUN_0034b060(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x90);
  FUN_0034b0a8();
  *param_1 = (long)pvVar1 + 0x18;
  param_1[1] = (long)pvVar1;
  return;
}


// ==== 0034b0a8  FUN_0034b0a8  size=176

void FUN_0034b0a8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0050e060;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0x11] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[3] = &PTR_FUN_00509520;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  FUN_002ca5f0(param_1 + 9,&DAT_00232a58);
  FUN_002ca5f0(param_1 + 0xc,&DAT_00232a58);
  param_1[0xf] = 0;
  param_1[3] = &PTR_FUN_0050e0b0;
  param_1[0x10] = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x11) = 0x3f800000;
  return;
}


// ==== 0034b194  FUN_0034b194  size=16

void FUN_0034b194(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e060;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 0034b1a4  FUN_0034b1a4  size=48

void FUN_0034b1a4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050e060;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 0034b1d4  FUN_0034b1d4  size=68

void FUN_0034b1d4(long param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  **(float **)(param_1 + 0x60) = *(float *)(param_1 + 0x68) + **(float **)(param_1 + 0x60);
  pfVar3 = *(float **)(param_1 + 0x60);
  pfVar1 = (float *)(param_1 + 0x70);
  if (*pfVar3 <= *(float *)(param_1 + 0x70)) {
    pfVar1 = pfVar3;
  }
  pfVar2 = (float *)(param_1 + 0x6c);
  if (*(float *)(param_1 + 0x6c) <= *pfVar3) {
    pfVar2 = pfVar1;
  }
  *pfVar3 = *pfVar2;
  return;
}


// ==== 0034b218  FUN_0034b218  size=68

void FUN_0034b218(long param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  **(float **)(param_1 + 0x60) = **(float **)(param_1 + 0x60) - *(float *)(param_1 + 0x68);
  pfVar3 = *(float **)(param_1 + 0x60);
  pfVar1 = (float *)(param_1 + 0x70);
  if (*pfVar3 <= *(float *)(param_1 + 0x70)) {
    pfVar1 = pfVar3;
  }
  pfVar2 = (float *)(param_1 + 0x6c);
  if (*(float *)(param_1 + 0x6c) <= *pfVar3) {
    pfVar2 = pfVar1;
  }
  *pfVar3 = *pfVar2;
  return;
}


// ==== 0034b25c  FUN_0034b25c  size=212

void FUN_0034b25c(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  __ndk1 *this;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_68 [8];
  ulong local_60;
  char *local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  this = (__ndk1 *)FUN_002d1014(local_50,param_2 + 0x48,&DAT_002313fb);
  std::__ndk1::to_string(this,**(float **)(param_2 + 0x60));
  uVar1 = (ulong)(local_68[0] >> 1);
  pcVar3 = (char *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    uVar1 = local_60;
    pcVar3 = local_58;
  }
  puVar4 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (local_50,pcVar3,uVar1);
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0034b364  FUN_0034b364  size=60

void FUN_0034b364(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0034b3a0(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0034b3a0  FUN_0034b3a0  size=68

void FUN_0034b3a0(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  void *pvVar2;
  
  while (param_2 != (void *)0x0) {
    pvVar1 = (void *)param_2[3];
    pvVar2 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      param_2[4] = pvVar1;
      operator_delete(pvVar1);
    }
    operator_delete(param_2);
    param_2 = pvVar2;
  }
  return;
}


// ==== 0034b3e4  FUN_0034b3e4  size=96

void FUN_0034b3e4(long *param_1)

{
  long lVar1;
  
  FUN_0034b444(&DAT_0052d220);
  if (DAT_0052d220 != (code *)0x0) {
    FUN_0034b444(&DAT_0052d220);
    lVar1 = (*DAT_0052d220)(3);
    if (lVar1 != 0) {
      *param_1 = lVar1;
      param_1[1] = (long)FUN_0034b560;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 0034b444  FUN_0034b444  size=112

void FUN_0034b444(long param_1)

{
  long lVar1;
  long local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = param_1;
  if (*(ulong *)(param_1 + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__ndk1::__call_once((ulong *)(param_1 + 8),&local_38,FUN_0034b4b4);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034b4b4  FUN_0034b4b4  size=172

void FUN_0034b4b4(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00529988 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__ndk1::__call_once((ulong *)&DAT_00529988,&local_48,FUN_002ee6e4);
  }
  uVar2 = DAT_00529990;
  dlerror();
  uVar2 = dlsym(uVar2,"createVrDeviceManager");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034b560  FUN_0034b560  size=56

void FUN_0034b560(undefined8 param_1)

{
  FUN_0034b598(&DAT_0052d230);
                    /* WARNING: Could not recover jumptable at 0x0034b594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0052d230)(3,param_1);
  return;
}


// ==== 0034b598  FUN_0034b598  size=112

void FUN_0034b598(long param_1)

{
  long lVar1;
  long local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = param_1;
  if (*(ulong *)(param_1 + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__ndk1::__call_once((ulong *)(param_1 + 8),&local_38,FUN_0034b608);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034b608  FUN_0034b608  size=172

void FUN_0034b608(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00529988 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__ndk1::__call_once((ulong *)&DAT_00529988,&local_48,FUN_002ee6e4);
  }
  uVar2 = DAT_00529990;
  dlerror();
  uVar2 = dlsym(uVar2,"destroyVrDeviceManager");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034b6b4  FUN_0034b6b4  size=80

void FUN_0034b6b4(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  *param_1 = param_2;
  puVar1 = operator_new(0x28);
  puVar1[2] = 0;
  puVar1[3] = param_2;
  puVar1[4] = param_3;
  *puVar1 = &PTR____shared_weak_count_0050e108;
  puVar1[1] = 0;
  param_1[1] = puVar1;
  return;
}


// ==== 0034b728  FUN_0034b728  size=4

void FUN_0034b728(void)

{
  return;
}


// ==== 0034b72c  FUN_0034b72c  size=24

void FUN_0034b72c(long param_1)

{
  (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x18));
  return;
}


// ==== 0034b748  FUN_0034b748  size=80

long FUN_0034b748(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) == "PFvPN5OSSDK8VrDevice2v316IVrDeviceManagerEE") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),"PFvPN5OSSDK8VrDevice2v316IVrDeviceManagerEE"),
     iVar1 == 0)) {
    param_1 = param_1 + 0x20;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0034b798  FUN_0034b798  size=72

void FUN_0034b798(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  FUN_002ce240(lVar1);
  FUN_002ce2c4(lVar1 + 0x18,param_2 + 0x18);
  *(long *)(param_1 + 8) = lVar1 + 0x30;
  return;
}


// ==== 0034b80c  FUN_0034b80c  size=248

void FUN_0034b80c(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auStack_60 [16];
  long local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = (param_1[1] - *param_1 >> 4) * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  lVar3 = param_1[2] - *param_1 >> 4;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  FUN_0034b934(auStack_60,uVar1);
  lVar3 = local_50;
  FUN_002ce240(local_50,param_2);
  FUN_002ce2c4(lVar3 + 0x18,param_2 + 0x18);
  local_50 = local_50 + 0x30;
  FUN_0034b9b0(param_1,auStack_60);
  FUN_0034ba14(auStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034b934  FUN_0034b934  size=124

void FUN_0034b934(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x555555555555555 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_2 * 0x30);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x30);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x30);
  return;
}


// ==== 0034b9b0  FUN_0034b9b0  size=100

void FUN_0034b9b0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  FUN_0034ba48(param_1 + 2,*param_1,param_1[1],param_2 + 1);
  uVar1 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = uVar1;
  *param_2 = param_2[1];
  return;
}


// ==== 0034ba14  FUN_0034ba14  size=52

void FUN_0034ba14(undefined8 *param_1)

{
  FUN_0034babc();
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0034ba48  FUN_0034ba48  size=116

void FUN_0034ba48(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  
  if (param_3 != param_2) {
    lVar2 = *param_4;
    do {
      *(undefined8 *)(lVar2 + -0x30) = 0;
      *(undefined8 *)(lVar2 + -0x28) = 0;
      *(undefined8 *)(lVar2 + -0x20) = 0;
      puVar1 = param_3 + -6;
      *(undefined8 *)(lVar2 + -0x30) = *puVar1;
      *(undefined8 *)(lVar2 + -0x28) = param_3[-5];
      *(undefined8 *)(lVar2 + -0x20) = param_3[-4];
      *puVar1 = 0;
      param_3[-5] = 0;
      param_3[-4] = 0;
      *(undefined8 *)(lVar2 + -0x18) = 0;
      *(undefined8 *)(lVar2 + -0x10) = 0;
      *(undefined8 *)(lVar2 + -8) = 0;
      *(undefined8 *)(lVar2 + -0x18) = param_3[-3];
      *(undefined8 *)(lVar2 + -0x10) = param_3[-2];
      *(undefined8 *)(lVar2 + -8) = param_3[-1];
      param_3[-3] = 0;
      param_3[-2] = 0;
      param_3[-1] = 0;
      lVar2 = *param_4 + -0x30;
      *param_4 = lVar2;
      param_3 = puVar1;
    } while (param_2 != puVar1);
  }
  return;
}


// ==== 0034babc  FUN_0034babc  size=68

void FUN_0034babc(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  while (lVar2 != lVar1) {
    *(long *)(param_1 + 0x10) = lVar2 + -0x30;
    FUN_0034bb00(*(undefined8 *)(param_1 + 0x20));
    lVar2 = *(long *)(param_1 + 0x10);
  }
  return;
}


// ==== 0034bb00  FUN_0034bb00  size=68

void FUN_0034bb00(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_2[3];
  if (pvVar1 != (void *)0x0) {
    param_2[4] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)*param_2;
  if (pvVar1 != (void *)0x0) {
    param_2[1] = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0034bb44  FUN_0034bb44  size=216

void FUN_0034bb44(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_60;
  long local_58;
  long local_50;
  void *pvStack_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *param_1;
  if ((ulong)(param_1[2] - lVar2 >> 3) < param_2) {
    lVar3 = param_1[1];
    local_40 = param_1 + 2;
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_60 = operator_new(param_2 << 3);
    local_58 = (long)local_60 + (lVar3 - lVar2);
    pvStack_48 = (void *)((long)local_60 + param_2 * 8);
    local_50 = local_58;
    FUN_002ce924(param_1,&local_60);
    if (local_50 - local_58 != 0) {
      local_50 = local_50 + ((local_50 - local_58) - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034bc54  FUN_0034bc54  size=204

void FUN_0034bc54(long *param_1,ulong param_2)

{
  long lVar1;
  void *local_50;
  long local_48;
  long local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ulong)((param_1[2] - *param_1 >> 2) * -0x5555555555555555) < param_2) {
    FUN_002ce8a8(&local_50,param_2,(param_1[1] - *param_1 >> 2) * -0x5555555555555555,param_1 + 2);
    FUN_002ce924(param_1,&local_50);
    if (local_40 - local_48 != 0) {
      local_40 = local_40 + (((local_40 - local_48) - 0xcU) / 0xc ^ 0xffffffffffffffff) * 0xc;
    }
    if (local_50 != (void *)0x0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034bd68  FUN_0034bd68  size=284

void FUN_0034bd68(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  local_50 = param_1 + 2;
  lVar3 = *local_50 - *param_1;
  uVar4 = lVar3 >> 2;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_70 = operator_new(uVar1 << 3);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 8);
  pvStack_58 = (void *)((long)local_70 + uVar1 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_2;
  FUN_002ce924(param_1,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034c500  FUN_0034c500  size=44

void FUN_0034c500(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 3;
  if (uVar1 < param_2) {
    FUN_0034ca28(param_1,param_2 - uVar1);
    return;
  }
  if (uVar1 != param_2) {
    param_1[1] = *param_1 + param_2 * 8;
  }
  return;
}


// ==== 0034c52c  FUN_0034c52c  size=464

void FUN_0034c52c(long *param_1,long param_2,float *param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  pfVar1 = (float *)*param_1;
  pfVar3 = (float *)param_1[1];
  if ((long)pfVar3 - (long)pfVar1 == 0x10) {
    fVar5 = *pfVar1;
    fVar7 = pfVar3[-2];
    if (fVar5 == fVar7) {
LAB_0034c570:
      fVar5 = pfVar1[1];
      fVar7 = pfVar3[-1];
      if (fVar5 == fVar7) {
LAB_0034c580:
        puVar2 = *(undefined8 **)(param_2 + 8);
        if (puVar2 == *(undefined8 **)(param_2 + 0x10)) {
          FUN_0034bd68(param_2,pfVar1);
        }
        else {
          *puVar2 = *(undefined8 *)pfVar1;
          *(undefined8 **)(param_2 + 8) = puVar2 + 1;
        }
        goto LAB_0034c6d4;
      }
      fVar8 = ABS(fVar5);
      if ((fVar8 != INFINITY) && (!NAN(fVar8))) {
        fVar9 = ABS(fVar7);
        if ((fVar9 != INFINITY) && (!NAN(fVar9))) {
          if (fVar9 <= fVar8) {
            fVar9 = fVar8;
          }
          if (ABS(fVar5 - fVar7) <= fVar9 * 1.1920929e-07) goto LAB_0034c580;
        }
      }
    }
    else {
      fVar8 = ABS(fVar5);
      if ((fVar8 != INFINITY) && (!NAN(fVar8))) {
        fVar9 = ABS(fVar7);
        if ((fVar9 != INFINITY) && (!NAN(fVar9))) {
          if (fVar9 <= fVar8) {
            fVar9 = fVar8;
          }
          if (ABS(fVar5 - fVar7) <= fVar9 * 1.1920929e-07) goto LAB_0034c570;
        }
      }
    }
  }
  else if ((2 < (ulong)((long)pfVar3 - (long)pfVar1 >> 3)) && (0.0 <= *param_3)) {
    dVar6 = (double)*param_3;
    FUN_0034c6fc(dVar6 * dVar6,auStack_40,param_1,param_2);
    goto LAB_0034c6d4;
  }
  for (; pfVar1 != pfVar3; pfVar1 = pfVar1 + 2) {
    puVar2 = *(undefined8 **)(param_2 + 8);
    if (puVar2 == *(undefined8 **)(param_2 + 0x10)) {
      FUN_0034bd68(param_2,pfVar1);
    }
    else {
      *puVar2 = *(undefined8 *)pfVar1;
      *(undefined8 **)(param_2 + 8) = puVar2 + 1;
    }
  }
LAB_0034c6d4:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034c6fc  FUN_0034c6fc  size=252

long FUN_0034c6fc(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined4 local_64;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined1 auStack_48 [8];
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_40 = param_1;
  FUN_0034c818(&local_60,*param_3,param_3[1]);
  local_64 = 2;
  *(undefined1 *)(local_60 + 1) = 1;
  *(undefined1 *)(local_58 + -1) = 1;
  FUN_0034c8a4(param_2,local_60,local_58,&local_40,&local_64,auStack_48);
  puVar3 = local_60;
  if (local_60 != local_58) {
    do {
      if (*(char *)(puVar3 + 1) != '\0') {
        puVar1 = *(undefined8 **)(param_4 + 8);
        if (puVar1 == *(undefined8 **)(param_4 + 0x10)) {
          FUN_0034bd68(param_4);
        }
        else {
          *puVar1 = *(undefined8 *)*puVar3;
          *(undefined8 **)(param_4 + 8) = puVar1 + 1;
        }
      }
      puVar3 = puVar3 + 2;
    } while (puVar3 != local_58);
  }
  if (local_60 != (undefined8 *)0x0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_4;
}


// ==== 0034c818  FUN_0034c818  size=108

void FUN_0034c818(undefined8 *param_1,long param_2,long param_3)

{
  long *plVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 - param_2 != 0) {
    FUN_002ce614(param_1,param_3 - param_2 >> 3);
    plVar1 = (long *)param_1[1];
    for (; param_2 != param_3; param_2 = param_2 + 8) {
      *plVar1 = param_2;
      *(undefined1 *)(plVar1 + 1) = 0;
      plVar1 = plVar1 + 2;
    }
    param_1[1] = plVar1;
  }
  return;
}


// ==== 0034c8a4  FUN_0034c8a4  size=388

void FUN_0034c8a4(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,double *param_4,
                 int *param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  if (2 < (ulong)((long)param_3 - (long)param_2 >> 4)) {
    do {
      if (param_2 + 2 == param_3 + -2) {
        puVar3 = (undefined8 *)0x0;
        dVar17 = -1.0;
      }
      else {
        puVar1 = param_2 + 4;
        puVar3 = (undefined8 *)0x0;
        uVar7 = *(undefined8 *)param_3[-2];
        dVar5 = (double)(float)*(undefined8 *)*param_2;
        dVar6 = (double)(float)((ulong)*(undefined8 *)*param_2 >> 0x20);
        dVar8 = (double)(float)uVar7;
        dVar9 = (double)(float)((ulong)uVar7 >> 0x20);
        dVar10 = dVar8 - dVar5;
        dVar11 = dVar9 - dVar6;
        dVar12 = dVar10 * dVar10 + dVar11 * dVar11;
        dVar4 = -1.0;
        do {
          puVar2 = puVar1 + -2;
          uVar7 = *(undefined8 *)*puVar2;
          dVar13 = (double)(float)uVar7;
          dVar14 = (double)(float)((ulong)uVar7 >> 0x20);
          dVar15 = dVar13 - dVar5;
          dVar17 = dVar14 - dVar6;
          if (dVar15 * dVar10 + dVar17 * dVar11 <= 0.0) {
            dVar15 = dVar15 * dVar15;
            dVar17 = dVar17 * dVar17;
          }
          else {
            dVar16 = dVar15 * dVar10 + dVar17 * dVar11;
            dVar15 = dVar8;
            dVar17 = dVar9;
            if ((bool)(~(dVar12 <= dVar16) & 1)) {
              dVar16 = dVar16 / dVar12;
              dVar15 = dVar5 + dVar10 * dVar16;
              dVar17 = dVar6 + dVar11 * dVar16;
            }
            dVar17 = dVar14 - dVar17;
            dVar15 = dVar13 - dVar15;
            dVar15 = dVar15 * dVar15;
            dVar17 = dVar17 * dVar17;
          }
          dVar17 = dVar17 + dVar15 + 0.0;
          puVar1 = puVar1 + 2;
          if (dVar17 <= dVar4) {
            dVar17 = dVar4;
            puVar2 = puVar3;
          }
          puVar3 = puVar2;
          dVar4 = dVar17;
        } while (param_3 != puVar1);
      }
      if (dVar17 <= *param_4) {
        return;
      }
      *(undefined1 *)(puVar3 + 1) = 1;
      *param_5 = *param_5 + 1;
      FUN_0034c8a4(param_1,param_2,puVar3 + 2,param_4,param_5,param_6);
      param_2 = puVar3;
    } while (2 < (ulong)((long)param_3 - (long)puVar3 >> 4));
  }
  return;
}


// ==== 0034ca28  FUN_0034ca28  size=344

void FUN_0034ca28(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  void *local_70;
  void *local_68;
  void *local_60;
  void *local_58;
  long *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  pvVar3 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar3 >> 3) < param_2) {
    lVar1 = (long)pvVar3 - *param_1 >> 3;
    uVar2 = param_2 + lVar1;
    if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    lVar6 = param_1[2] - *param_1;
    uVar7 = lVar6 >> 2;
    if (uVar2 <= uVar7) {
      uVar2 = uVar7;
    }
    local_50 = param_1 + 2;
    if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
      uVar2 = 0x1fffffffffffffff;
    }
    if (uVar2 == 0) {
      local_70 = (void *)0x0;
    }
    else {
      if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_70 = operator_new(uVar2 << 3);
    }
    local_68 = (void *)((long)local_70 + lVar1 * 8);
    local_58 = (void *)((long)local_70 + uVar2 * 8);
    pvVar3 = (void *)((long)local_68 + param_2 * 8);
    memset(local_68,0,param_2 << 3);
    local_60 = pvVar3;
    FUN_002ce924(param_1,&local_70);
    if ((long)local_60 - (long)local_68 != 0) {
      local_60 = (void *)((long)local_60 +
                         (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff) * 8);
    }
    if (local_70 != (void *)0x0) {
      operator_delete(local_70);
    }
  }
  else {
    pvVar5 = pvVar3;
    if (param_2 != 0) {
      pvVar5 = (void *)((long)pvVar3 + param_2 * 8);
      memset(pvVar3,0,param_2 << 3);
    }
    param_1[1] = (long)pvVar5;
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034cbb8  FUN_0034cbb8  size=368

void FUN_0034cbb8(long param_1,long param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [16];
  long local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 != param_2) {
    do {
      local_a8 = (void *)0x0;
      local_a0 = (void *)0x0;
      local_98 = 0;
      FUN_0034bebc(param_1,&local_a8,param_4,param_5);
      if (local_a8 != local_a0) {
        lVar4 = param_3[1];
        if (lVar4 == param_3[2]) {
          lVar4 = lVar4 - *param_3 >> 3;
          uVar3 = lVar4 * -0x5555555555555555;
          uVar1 = uVar3 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          uVar5 = lVar4 * 0x5555555555555556;
          if (uVar1 <= uVar5) {
            uVar1 = uVar5;
          }
          if (0x555555555555554 < uVar3) {
            uVar1 = 0xaaaaaaaaaaaaaaa;
          }
          FUN_002d2468(auStack_90,uVar1,uVar3,param_3 + 2);
          FUN_0034cd64(local_80,&local_a8);
          local_80 = local_80 + 0x18;
          FUN_00306da0(param_3,auStack_90);
          FUN_002fb9bc(auStack_90);
        }
        else {
          FUN_0034cd64(lVar4,&local_a8);
          param_3[1] = lVar4 + 0x18;
        }
      }
      if (local_a8 != (void *)0x0) {
        local_a0 = local_a8;
        operator_delete(local_a8);
      }
      param_1 = param_1 + 0x18;
    } while (param_2 != param_1);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0034cd64  FUN_0034cd64  size=156

void FUN_0034cd64(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lStack_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar2 = param_2[1] - *param_2 >> 3;
    FUN_002ce698(param_1,lVar2);
    lStack_48 = param_1[1];
    local_40 = lStack_48 + lVar2 * 8;
    FUN_002ce658(param_1 + 2,*param_2,param_2[1],&lStack_48);
    param_1[1] = lStack_48;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034ce20  FUN_0034ce20  size=108

void FUN_0034ce20(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  pvVar1 = pvVar3;
  if (pvVar2 != pvVar3) {
    do {
      pvVar2 = (void *)((long)pvVar2 + -0x60);
      FUN_002ce6dc(pvVar2);
    } while (pvVar3 != pvVar2);
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = pvVar3;
  operator_delete(pvVar1);
  return;
}


// ==== 0034ce8c  FUN_0034ce8c  size=292

float FUN_0034ce8c(float *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  fVar6 = *param_1;
  memcpy(auStack_d8,&DAT_0023ffd0,0x60);
  fVar2 = (float)FUN_0034d2d0(param_1,auStack_d8,auStack_d8);
  fVar7 = param_1[1];
  memcpy(auStack_d8,&DAT_0023ffd0,0x60);
  fVar3 = (float)FUN_0034d2d0(param_1,auStack_d8,auStack_c0);
  fVar8 = param_1[2];
  memcpy(auStack_d8,&DAT_0023ffd0,0x60);
  fVar4 = (float)FUN_0034d2d0(param_1,auStack_d8,auStack_a8);
  fVar9 = param_1[3];
  memcpy(auStack_d8,&DAT_0023ffd0,0x60);
  fVar5 = (float)FUN_0034d2d0(param_1,auStack_d8,auStack_90);
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return ((fVar6 * fVar2 - fVar7 * fVar3) + fVar4 * fVar8) - fVar5 * fVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034cfb0  FUN_0034cfb0  size=800

void FUN_0034cfb0(undefined4 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined1 auStack_f8 [24];
  undefined1 auStack_e0 [24];
  undefined1 auStack_c8 [24];
  undefined1 auStack_b0 [24];
  long local_98;
  
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  uVar2 = FUN_0034d2d0(param_2,auStack_f8,auStack_f8);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  fVar3 = (float)FUN_0034d2d0(param_2,auStack_e0,auStack_f8);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  uVar4 = FUN_0034d2d0(param_2,auStack_c8,auStack_f8);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  fVar5 = (float)FUN_0034d2d0(param_2,auStack_b0,auStack_f8);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  fVar6 = (float)FUN_0034d2d0(param_2,auStack_f8,auStack_e0);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  uVar7 = FUN_0034d2d0(param_2,auStack_e0,auStack_e0);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  fVar8 = (float)FUN_0034d2d0(param_2,auStack_c8,auStack_e0);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  uVar9 = FUN_0034d2d0(param_2,auStack_b0,auStack_e0);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  uVar10 = FUN_0034d2d0(param_2,auStack_f8,auStack_c8);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  fVar11 = (float)FUN_0034d2d0(param_2,auStack_e0,auStack_c8);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  uVar12 = FUN_0034d2d0(param_2,auStack_c8,auStack_c8);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  fVar13 = (float)FUN_0034d2d0(param_2,auStack_b0,auStack_c8);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  fVar14 = (float)FUN_0034d2d0(param_2,auStack_f8,auStack_b0);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  uVar15 = FUN_0034d2d0(param_2,auStack_e0,auStack_b0);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  fVar16 = (float)FUN_0034d2d0(param_2,auStack_c8,auStack_b0);
  memcpy(auStack_f8,&DAT_0023ffd0,0x60);
  uVar17 = FUN_0034d2d0(param_2,auStack_b0,auStack_b0);
  param_1[8] = uVar10;
  param_1[9] = -fVar11;
  param_1[10] = uVar12;
  param_1[0xb] = -fVar13;
  param_1[0xc] = -fVar14;
  param_1[0xd] = uVar15;
  *param_1 = uVar2;
  param_1[1] = -fVar3;
  param_1[0xe] = -fVar16;
  param_1[0xf] = uVar17;
  param_1[2] = uVar4;
  param_1[3] = -fVar5;
  param_1[4] = -fVar6;
  param_1[5] = uVar7;
  param_1[6] = -fVar8;
  param_1[7] = uVar9;
  if (*(long *)(lVar1 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034d2d0  FUN_0034d2d0  size=104

float FUN_0034d2d0(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  lVar3 = *param_3;
  lVar4 = param_3[1];
  lVar5 = param_3[2];
  lVar1 = param_1 + param_2[1] * 0x10;
  lVar2 = param_1 + param_2[2] * 0x10;
  fVar9 = *(float *)(lVar2 + lVar4 * 4);
  fVar8 = *(float *)(lVar1 + lVar5 * 4);
  fVar6 = *(float *)(lVar1 + lVar4 * 4);
  fVar7 = *(float *)(lVar2 + lVar5 * 4);
  fVar10 = *(float *)(lVar2 + lVar3 * 4);
  param_1 = param_1 + *param_2 * 0x10;
  fVar11 = *(float *)(lVar1 + lVar3 * 4);
  return (*(float *)(param_1 + lVar3 * 4) * (fVar6 * fVar7 - fVar8 * fVar9) -
         *(float *)(param_1 + lVar4 * 4) * (fVar7 * fVar11 - fVar8 * fVar10)) +
         (fVar9 * fVar11 - fVar6 * fVar10) * *(float *)(param_1 + lVar5 * 4);
}


// ==== 0034d338  FUN_0034d338  size=144

void FUN_0034d338(undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0034d3e8(param_1 + 3);
  FUN_002dc568(param_1 + 0x8d);
  FUN_002dc568(param_1 + 0xac);
  FUN_002dc568(param_1 + 0xcb);
  param_1[0xf1] = 0;
  param_1[0xf0] = 0;
  param_1[0xef] = 0;
  param_1[0xee] = 0;
  param_1[0xed] = 0;
  param_1[0xec] = 0;
  param_1[0xeb] = 0;
  param_1[0xea] = 0;
  param_1[0xf2] = 0;
  param_1[0xee] = 0;
  param_1[0xed] = 0xffffffff;
  param_1[0xf0] = 0;
  param_1[0xef] = 0x7fefffffffffffff;
  param_1[0xf1] = 0xffefffffffffffff;
  *(undefined4 *)(param_1 + 0xf2) = 0;
  uVar1 = std::__ndk1::chrono::steady_clock::now();
  param_1[0xf3] = uVar1;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  return;
}


// ==== 0034d3e8  FUN_0034d3e8  size=68

void FUN_0034d3e8(undefined8 *param_1)

{
  FUN_002f829c();
  *param_1 = &PTR_FUN_0050e158;
  FUN_002dc568(param_1 + 0x2d);
  FUN_002dc568(param_1 + 0x4c);
  FUN_002dc568(param_1 + 0x6b);
  return;
}


// ==== 0034d44c  FUN_0034d44c  size=72

void FUN_0034d44c(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  *param_1 = param_2;
  if (pvVar1 != (void *)0x0) {
    *(undefined ***)((long)pvVar1 + 0x18) = &PTR_FUN_00509440;
    FUN_002ce6dc((long)pvVar1 + 0x20);
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0034d494  FUN_0034d494  size=256

/* WARNING: Type propagation algorithm not settling */

void FUN_0034d494(long *param_1,long *param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  uint *puVar7;
  
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    lVar3 = 0;
    do {
      *(undefined8 *)(*param_1 + lVar3 * 8) = 0;
      lVar3 = lVar3 + 1;
    } while (lVar2 != lVar3);
    plVar5 = (long *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while ((plVar6 = plVar5, param_2 != param_3 && (plVar6 = (long *)0x0, plVar5 != (long *)0x0))) {
      uVar1 = *(uint *)(param_2 + 2);
      puVar7 = (uint *)(plVar5 + 2);
      *puVar7 = uVar1;
      if (plVar5 != param_2) {
        FUN_002fb4e8(plVar5 + 3,param_2[3],param_2[4]);
        uVar1 = *puVar7;
      }
      uVar4 = param_2[6];
      lVar2 = *plVar5;
      plVar5[1] = (ulong)uVar1;
      plVar5[6] = uVar4;
      uVar4 = FUN_0034d5c0(param_1,(ulong)uVar1,puVar7);
      FUN_0030cff8(param_1,plVar5,uVar4);
      param_2 = (long *)*param_2;
      plVar5 = (long *)lVar2;
    }
    FUN_0034b3a0(param_1,plVar6);
  }
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    FUN_0034d710(param_1,param_2 + 2);
  }
  return;
}


// ==== 0034d5c0  FUN_0034d5c0  size=336

long * FUN_0034d5c0(long *param_1,ulong param_2,int *param_3)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar5 = param_1[1];
  if ((uVar5 == 0) || (*(float *)(param_1 + 4) * (float)uVar5 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar5 < 3 || (uVar5 & uVar5 - 1) != 0) | uVar5 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_002cbbc4(param_1,uVar6);
    uVar5 = param_1[1];
  }
  uVar12 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar5 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar5))))))
                            ));
  uVar11 = NEON_uaddlv(uVar12,1);
  uVar6 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
  if (uVar6 < 2) {
    uVar7 = uVar5 - 1 & param_2;
  }
  else {
    uVar7 = param_2;
    if (uVar5 <= param_2) {
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar7 = param_2 / uVar5;
      }
      uVar7 = param_2 - uVar7 * uVar5;
    }
  }
  plVar8 = *(long **)(*param_1 + uVar7 * 8);
  if (plVar8 == (long *)0x0) {
    plVar4 = (long *)0x0;
  }
  else {
    bVar2 = 0;
    do {
      plVar4 = plVar8;
      plVar8 = (long *)*plVar4;
      if (plVar8 == (long *)0x0) {
        return plVar4;
      }
      uVar9 = plVar8[1];
      if (uVar6 < 2) {
        uVar10 = uVar9 & uVar5 - 1;
      }
      else {
        uVar10 = uVar9;
        if (uVar5 <= uVar9) {
          uVar10 = 0;
          if (uVar5 != 0) {
            uVar10 = uVar9 / uVar5;
          }
          uVar10 = uVar9 - uVar10 * uVar5;
        }
      }
      if (uVar10 != uVar7) {
        return plVar4;
      }
      if (uVar9 == param_2) {
        bVar3 = *(int *)(plVar8 + 2) == *param_3;
      }
      else {
        bVar3 = false;
      }
      bVar1 = (bool)(bVar2 & (bVar3 ^ 1U));
      bVar2 = bVar2 | bVar3;
    } while (!bVar1);
  }
  return plVar4;
}


// ==== 0034d710  FUN_0034d710  size=128

long FUN_0034d710(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  long local_50 [3];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0034d7b4(local_50);
  *(ulong *)(local_50[0] + 8) = (ulong)*(uint *)(local_50[0] + 0x10);
  uVar2 = FUN_0034d5c0(param_1);
  FUN_0030cff8(param_1,local_50[0],uVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return local_50[0];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034d7b4  FUN_0034d7b4  size=120

void FUN_0034d7b4(long *param_1,long param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  long lVar3;
  
  pvVar1 = operator_new(0x38);
  *param_1 = (long)pvVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined4 *)((long)pvVar1 + 0x10) = *param_3;
  FUN_002ce240((long)pvVar1 + 0x18,param_3 + 2);
  uVar2 = *(undefined8 *)(param_3 + 8);
  lVar3 = *param_1;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined8 *)((long)pvVar1 + 0x30) = uVar2;
  *(ulong *)(lVar3 + 8) = (ulong)*(uint *)(lVar3 + 0x10);
  *(undefined8 *)*param_1 = 0;
  return;
}


// ==== 0034d84c  FUN_0034d84c  size=76

void FUN_0034d84c(long param_1,void *param_2)

{
  void *pvVar1;
  
  if (*(char *)(param_1 + 8) == '\0') {
    if (param_2 == (void *)0x0) {
      return;
    }
  }
  else {
    pvVar1 = *(void **)((long)param_2 + 0x18);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)param_2 + 0x20) = pvVar1;
      operator_delete(pvVar1);
    }
  }
  operator_delete(param_2);
  return;
}


// ==== 0034d898  FUN_0034d898  size=116

void FUN_0034d898(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  pvVar1 = pvVar3;
  if (pvVar2 != pvVar3) {
    do {
      pvVar2 = (void *)((long)pvVar2 + -0x30);
      FUN_0034bb00(param_1 + 2,pvVar2);
    } while (pvVar3 != pvVar2);
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = pvVar3;
  operator_delete(pvVar1);
  return;
}


// ==== 0034d90c  FUN_0034d90c  size=112

void FUN_0034d90c(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    pvVar1 = pvVar3;
    if (pvVar2 != pvVar3) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0x88);
        FUN_002d2bbc(param_1 + 2,pvVar2);
      } while (pvVar3 != pvVar2);
      pvVar1 = (void *)*param_1;
    }
    param_1[1] = pvVar3;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0034d97c  FUN_0034d97c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0034d97c(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 0034d9d0  FUN_0034d9d0  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0034d9d0(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 0034da24  FUN_0034da24  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0034da24(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 0034da78  FUN_0034da78  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0034da78(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 0034dac8  FUN_0034dac8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0034dac8(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 0034de04  FUN_0034de04  size=876

void FUN_0034de04(undefined8 *param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  *param_1 = &PTR_FUN_0050e1b0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = &PTR_FUN_0050e210;
  uVar3 = (**(code **)(*param_2 + 0x88))(param_2);
  param_1[0x1e] = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x20))(param_2);
  param_1[0x1f] = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x78))(param_2);
  param_1[0x20] = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x98))(param_2);
  param_1[0x21] = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x40))(param_2);
  param_1[0x22] = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x138))(param_2);
  param_1[0x23] = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x58))(param_2);
  param_1[0x24] = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  param_1[0x25] = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x128))(param_2);
  param_1[0x26] = uVar3;
  plVar4 = (long *)(**(code **)(*param_2 + 0x128))(param_2);
  (**(code **)(*plVar4 + 0x2d0))(&local_58);
  p_Var2 = p_Stack_50;
  uVar3 = local_58;
  if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,p_Stack_50 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  param_1[0x27] = uVar3;
  plVar4 = (long *)(**(code **)(*param_2 + 0x128))(param_2);
  (**(code **)(*plVar4 + 0x2d8))(&local_58);
  p_Var2 = p_Stack_50;
  uVar3 = local_58;
  if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,p_Stack_50 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  param_1[0x28] = uVar3;
  plVar4 = (long *)(**(code **)(*param_2 + 0x128))(param_2);
  (**(code **)(*plVar4 + 0x2e0))(&local_58);
  if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,p_Stack_50 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Stack_50 + 0x10))(p_Stack_50);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
  }
  param_1[0x29] = local_58;
  uVar3 = (**(code **)(*param_2 + 0x38))(param_2);
  param_1[0x2a] = uVar3;
  FUN_002ca5f0(param_1 + 0x2b,&DAT_00232a58);
  FUN_002ca5f0(param_1 + 0x2e,&DAT_00232a58);
  FUN_002ca5f0(param_1 + 0x31,&DAT_00232a58);
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  *(undefined8 *)((long)param_1 + 0x1d4) = 0;
  *(undefined8 *)((long)param_1 + 0x1cc) = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  *(undefined4 *)((long)param_1 + 0x1dc) = 0x3f800000;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3c] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0x1fc) = 0;
  *(undefined8 *)((long)param_1 + 0x20c) = 0;
  *(undefined8 *)((long)param_1 + 0x204) = 0;
  *(undefined8 *)((long)param_1 + 0x21c) = 0;
  *(undefined8 *)((long)param_1 + 0x214) = 0x3f800000;
  param_1[0x45] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  *(undefined8 *)((long)param_1 + 0x26c) = 0;
  *(undefined8 *)((long)param_1 + 0x264) = 0;
  *(undefined8 *)((long)param_1 + 0x25c) = 0;
  *(undefined8 *)((long)param_1 + 0x254) = 0;
  *(undefined8 *)((long)param_1 + 0x24c) = 0;
  *(undefined8 *)((long)param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0x294) = 0;
  *(undefined8 *)((long)param_1 + 0x284) = 0;
  *(undefined8 *)((long)param_1 + 0x28c) = 0;
  *(undefined4 *)((long)param_1 + 0x29c) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0x2ad) = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  *(undefined4 *)((long)param_1 + 0x2c4) = 0;
  *(undefined2 *)(param_1 + 0x59) = 0;
  param_1[0x57] = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00354858  FUN_00354858  size=268

void FUN_00354858(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0xc0))();
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x308))();
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x130);
  (**(code **)(*plVar2 + 0x398))(plVar2,0);
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x208))();
  if ((uVar3 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 8);
    local_2c = *(undefined4 *)(lVar4 + 700);
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
    (**(code **)(**(long **)(lVar4 + 0x130) + 0x2b8))
              (*(long **)(lVar4 + 0x130),"oculus_guardian_room_capture_tracking_lost",&local_2c,0x11
               ,&local_48,*(undefined8 *)(lVar4 + 0x2d0));
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      operator_delete(local_48);
    }
  }
  FUN_00352858(*(undefined8 *)(param_1 + 8));
  FUN_003df5a8(*(undefined8 *)(param_1 + 8),"controllerRequiredEnd",0x15);
  FUN_003dfe88(*(undefined8 *)(param_1 + 8));
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035896c  FUN_0035896c  size=12

char * FUN_0035896c(void)

{
  return "RoomCaptureUntitledRoomFoundState";
}


// ==== 00358978  FUN_00358978  size=216

void FUN_00358978(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uVar6 = (ulong)*param_3;
  iVar3 = param_3[1] - *param_3;
  if (iVar3 != 0) {
    uVar1 = iVar3 + 1;
    if (uVar1 == 0) {
      uStack_70 = 0x20;
      local_78 = 0x20;
      uStack_60 = 1;
      local_68 = 1;
      uStack_50 = 0;
      local_58 = 0x100000000;
      uStack_40 = 0x1ffffffff;
      local_48 = 0xffffffff;
      local_80 = param_2;
      uVar6 = FUN_00358b44(&local_80);
    }
    else {
      lVar2 = 0x1f;
      if ((uVar1 << (ulong)((uint)LZCOUNT(uVar1) & 0x1f) & 0x7fffffff) != 0) {
        lVar2 = 0x20;
      }
      FUN_00358a50(&local_80,param_2,lVar2 - LZCOUNT(uVar1));
      do {
        uVar5 = FUN_00358b44(&local_80);
      } while (uVar1 <= uVar5);
      uVar6 = (ulong)(*param_3 + uVar5);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 00358a50  FUN_00358a50  size=244

void FUN_00358a50(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar3 = param_3 >> 5;
  if ((param_3 & 0x1f) != 0) {
    uVar3 = uVar3 + 1;
  }
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = param_3 / uVar3;
  }
  uVar5 = -1L << (uVar4 & 0x3f) & 0x100000000;
  if (0x3f < uVar4) {
    uVar5 = 0;
  }
  uVar1 = 0;
  if (uVar3 != 0) {
    uVar1 = uVar5 / uVar3;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = uVar4;
  param_1[3] = uVar3;
  param_1[5] = uVar5;
  if (uVar1 < 0x100000000 - uVar5) {
    uVar3 = uVar3 + 1;
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = param_3 / uVar3;
    }
    param_1[2] = uVar4;
    param_1[3] = uVar3;
    if (0x3f < uVar4) {
      uVar5 = 0;
      bVar2 = false;
      param_1[4] = uVar3 + (uVar4 * uVar3 - param_3);
      param_1[5] = 0;
      goto LAB_00358b10;
    }
    param_1[5] = -1L << (uVar4 & 0x3f) & 0x100000000;
  }
  uVar5 = 0;
  if (uVar3 != 0) {
    uVar5 = param_3 / uVar3;
  }
  param_1[4] = uVar3 + (uVar5 * uVar3 - param_3);
  if (uVar4 < 0x3f) {
    uVar5 = -1L << (uVar4 + 1 & 0x3f) & 0x100000000;
    bVar2 = true;
  }
  else {
    uVar5 = 0;
    bVar2 = false;
  }
LAB_00358b10:
  uVar3 = 0;
  if (uVar4 != 0) {
    uVar3 = 0xffffffffffffffff >> (-uVar4 & 0x3f);
  }
  uVar4 = 0xffffffffffffffff >> (0x3f - uVar4 & 0x3f);
  if (!bVar2) {
    uVar4 = 0xffffffffffffffff;
  }
  param_1[6] = uVar5;
  param_1[7] = uVar3;
  param_1[8] = uVar4;
  return;
}


// ==== 00358b44  FUN_00358b44  size=208

int FUN_00358b44(undefined8 *param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (param_1[4] == 0) {
    iVar2 = 0;
    uVar3 = 0;
  }
  else {
    iVar2 = 0;
    uVar4 = 0;
    do {
      do {
        uVar1 = FUN_00358c14(*param_1);
      } while ((ulong)param_1[5] <= uVar1);
      uVar3 = param_1[4];
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 << (ulong)((uint)param_1[2] & 0x1f);
      if (0x1f < (ulong)param_1[2]) {
        iVar2 = 0;
      }
      iVar2 = iVar2 + (*(uint *)(param_1 + 7) & (uint)uVar1);
    } while (uVar4 < uVar3);
  }
  if (uVar3 < (ulong)param_1[3]) {
    do {
      do {
        uVar4 = FUN_00358c14(*param_1);
      } while ((ulong)param_1[6] <= uVar4);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 << (ulong)((int)param_1[2] + 1U & 0x1f);
      if (0x1e < (ulong)param_1[2]) {
        iVar2 = 0;
      }
      iVar2 = iVar2 + (*(uint *)(param_1 + 8) & (uint)uVar4);
    } while (uVar3 < (ulong)param_1[3]);
  }
  return iVar2;
}


// ==== 00358c14  FUN_00358c14  size=188

ulong FUN_00358c14(long param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(param_1 + 0x1380);
  uVar2 = (lVar1 + 1U) % 0x270;
  uVar3 = *(ulong *)(param_1 + uVar2 * 8);
  *(ulong *)(param_1 + lVar1 * 8) =
       (uVar3 & 1) * 0x9908b0df ^ *(ulong *)(param_1 + ((lVar1 + 0x18dU) % 0x270) * 8) ^
       (uVar3 & 0x7ffffffe | *(ulong *)(param_1 + lVar1 * 8) & 0xffffffff80000000) >> 1;
  uVar3 = *(ulong *)(param_1 + *(long *)(param_1 + 0x1380) * 8);
  *(ulong *)(param_1 + 0x1380) = uVar2;
  uVar3 = uVar3 >> 0xb & 0xffffffff ^ uVar3;
  uVar3 = ((uint)uVar3 & 0x13a58ad) << 7 ^ uVar3;
  uVar3 = (ulong)(uint)((int)uVar3 << 0xf) & 0xefc60000 ^ uVar3;
  return uVar3 ^ uVar3 >> 0x12;
}


// ==== 00358cd0  FUN_00358cd0  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00358cd0(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 00358d24  FUN_00358d24  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00358d24(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 00358d78  FUN_00358d78  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00358d78(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 00358dcc  FUN_00358dcc  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00358dcc(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 00358e1c  FUN_00358e1c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00358e1c(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 00359158  FUN_00359158  size=132

void FUN_00359158(undefined8 *param_1,undefined8 param_2)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0050efd0;
  param_1[1] = 0;
  FUN_002dc568(param_1 + 9);
  FUN_002dc568(param_1 + 0x28);
  FUN_002dc568(param_1 + 0x47);
  param_1[0x66] = param_2;
  *(undefined4 *)(param_1 + 0x67) = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  *(undefined4 *)((long)param_1 + 0x36f) = 0;
  *(undefined8 *)((long)param_1 + 0x374) = 0;
  *(undefined8 *)((long)param_1 + 0x37a) = 0;
  *(undefined1 *)((long)param_1 + 0x382) = 1;
  return;
}


// ==== 003591f0  FUN_003591f0  size=132

void FUN_003591f0(long param_1,long *param_2)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x128))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xe0))(param_2);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x138))(param_2);
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x88))(param_2);
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  return;
}


// ==== 00359274  FUN_00359274  size=476

void FUN_00359274(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 local_150;
  __shared_weak_count *local_148;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_1 + 0x330);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x40))
              (&local_150,plVar2,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n    oColor = VertexColor;\n}\n"
               ,
               "\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nuniform lowp vec4 UniformColor;\nuniform lowp vec3 UniformValues; // Time, FadeFraction, ShowAsSelected\nuniform vec4 UndulateColor1;\nuniform vec4 UndulateColor2;\nuniform vec4 UndulateColor3;\nuniform vec4 UndulateColor4;\nuniform vec4 SelectiveVisibilityHeadData; // Head Position, Strength\nuniform vec4 SelectiveVisibilityLeftData; // Left Position, Strength\nuniform vec4 SelectiveVisibilityRightData; // Right Position, Strength\nuniform int  SurfaceIdentification;\nuniform int  IsSurfaceBox;\n\n#define MAX_GLOW_ALPHA 0.2\n#define HAND_CIRCLE_RADIUS 0.15\n#define HEAD_CIRCLE_RADIUS 0.3\n\n#define HAND_GLOW_RADIUS_LOWER 0.15\n#define HAND_GLOW_RADIUS_UPPER 0.9\n#define HEAD_GLOW_RADIUS_LOWER 0.15\n#define HEAD_GLOW_RADIUS_UPPER 1.25\n\n#define OUTLINE_IDENT_MULTIPLIER 1.5\n\n#define TRIGGER_STRENGTH_ALPHA_LENGTH 0.15\n\nfloat glow(\n    vec3 worldPos,\n    vec3 anchorPos,\n    float radius,\n    float glowRadius\n) {\n    float circleDist = distance(worldPos, anchorPos) - radius;\n    return clamp((glowRadius - circleDist) / glowRadius, 0.0, 1.0);\n}\n\nvoid main()\n{\n    float Time = UniformValues.x;\n    float FadeFraction = UniformValues.y;\n    float fraction = sin(Time + oTexCoord[0]) / 2.0 + 0.5;\n    vec4 color1 = (UndulateColor2 - UndulateColor1) * fraction + UndulateColor1;\n    vec4 color2 = (UndulateColor4 - UndulateColor3) * fraction + UndulateColor3;\n    lowp vec4 UndulateColorSelected = vec4(1.0, 0.0, 0.0, 1.0);\n\n    vec4 outColor = UniformColor * ((color2 - color1) * FadeFraction + color1);\n    if (UniformValues.z != 0.0) {\n        // Show white when selected. Hardcoded for now, will need to pass in as a\n        // new uniform when more color states are introduced later\n        outColor.xyz = vec3(1.0, 1.0, 1.0);\n    }\n\n    // Highlight the fill of the face that is being dragged\n    // We currently could not set the alpha with mesh alpha directly since the mesh alpha is not taking effects.\n    // Should be refactored i..." /* TRUNCATED STRING LITERAL */
               ,&PTR_s_UndulateColor1_00526998,6);
    memcpy((void *)(param_1 + 0x48),&local_150,0xf8);
    (**(code **)(**(long **)(param_1 + 0x330) + 0x40))
              (&local_150,*(long **)(param_1 + 0x330),
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nvarying highp vec2 oTexCoord;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\nuniform float Time;\nuniform vec4 UndulateColor1;\nuniform vec4 UndulateColor2;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n\n    float fraction = sin(Time + TexCoord1[0]) / 2.0 + 0.5;\n    oColor = (UndulateColor2 - UndulateColor1) * fraction + UndulateColor1;\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nvarying lowp vec4      oColor;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos;\nuniform float          InnerRadius;\nuniform float          InnerRadiusFade;\nuniform float          OuterRadius;\nuniform float          OuterRadiusFade;\nuniform float          CrosshairAlpha;\nuniform int            HighlightCrosshairs;\nuniform int            SurfaceIdentification;\nuniform vec4           SelectiveVisibilityHeadData; // Head Position, Strength\nuniform vec4           SelectiveVisibilityLeftData; // Left Position, Strength\nuniform vec4           SelectiveVisibilityRightData; // Right Position, Strength\n\n#define MAX_GLOW_ALPHA 0.2\n#define HAND_CIRCLE_RADIUS 0.15\n#define HEAD_CIRCLE_RADIUS 0.3\n\n#define HAND_GLOW_RADIUS_LOWER 0.15\n#define HAND_GLOW_RADIUS_UPPER 0.9\n#define HEAD_GLOW_RADIUS_LOWER 0.15\n#define HEAD_GLOW_RADIUS_UPPER 1.25\n\n#define TRIGGER_STRENGTH_ALPHA_LENGTH 0.15\n\nfloat glow(\n    vec3 worldPos,\n    vec3 anchorPos,\n    float radius,\n    float glowRadius\n) {\n    float circleDist = distance(worldPos, anchorPos) - radius;\n    return clamp((glowRadius - circleDist) / glowRadius, 0.0, 1.0);\n}\n\nvoid main()\n{\n    // calculate the binary alpha value of crosshairs\n    highp float len = distance(oWorldPos.xyz, RemotePos.xyz);\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n\n    float updatedInnerRadius = max(0.f, InnerRadius);\n    float updatedInnerRadiusFade = max(0.f, InnerRadiusFade);\n    highp float floorLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    // Desk identification\n    if (..." /* TRUNCATED STRING LITERAL */
               ,&DAT_005269f8,0xb);
    memcpy((void *)(param_1 + 0x140),&local_150,0xf8);
    (**(code **)(**(long **)(param_1 + 0x330) + 0x40))
              (&local_150,*(long **)(param_1 + 0x330),
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\nuniform float Time;\nuniform int ShouldUndulate;\nuniform vec4 UndulateColor1;\nuniform vec4 UndulateColor2;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    if (ShouldUndulate == 1) {\n        oTexCoord = vec2(TexCoord.x, TexCoord.y);\n        oWorldPos = ModelMatrix * vec4(Position, 1.0);\n\n        float fraction = sin(Time + TexCoord1[0]) / 2.0 + 0.5;\n        oColor = (UndulateColor2 - UndulateColor1) * fraction + UndulateColor1;\n        oColor.a = VertexColor.a;\n    } else {\n        oColor = VertexColor;\n    }\n}\n"
               ,
               "\nuniform lowp vec4 UniformColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_FragColor = oColor * UniformColor;\n}\n"
               ,&PTR_s_UniformColor_00526aa8,5);
    memcpy((void *)(param_1 + 0x238),&local_150,0xf8);
  }
  iVar5 = 0x2a;
  do {
    (**(code **)(**(long **)(param_1 + 0x330) + 0x10))(&local_150);
    puVar4 = *(undefined8 **)(param_1 + 0x348);
    if (puVar4 < *(undefined8 **)(param_1 + 0x350)) {
      *puVar4 = local_150;
      puVar4[1] = local_148;
      *(undefined8 **)(param_1 + 0x348) = puVar4 + 2;
    }
    else {
      FUN_002d2bec(param_1 + 0x340,&local_150);
      this = local_148;
      if ((local_148 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
    }
    puVar4 = *(undefined8 **)(*(long *)(param_1 + 0x348) + -0x10);
    (**(code **)*puVar4)
              (DAT_0052d4b0,DAT_0052d4b4,DAT_0052d4b8,DAT_0052d4bc,puVar4,param_1 + 0x238,2);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035948c  FUN_0035948c  size=136

void FUN_0035948c(long param_1)

{
  long lVar1;
  long lVar2;
  
  (**(code **)(**(long **)(param_1 + 0x330) + 0x38))(*(long **)(param_1 + 0x330),param_1 + 0x48);
  (**(code **)(**(long **)(param_1 + 0x330) + 0x38))(*(long **)(param_1 + 0x330),param_1 + 0x140);
  (**(code **)(**(long **)(param_1 + 0x330) + 0x38))(*(long **)(param_1 + 0x330),param_1 + 0x238);
  lVar2 = *(long *)(param_1 + 0x340);
  lVar1 = *(long *)(param_1 + 0x348);
  while (lVar1 != lVar2) {
    lVar1 = lVar1 + -0x10;
    FUN_002cfa48(lVar1);
  }
  *(long *)(param_1 + 0x348) = lVar2;
  return;
}


// ==== 00359514  FUN_00359514  size=416

void FUN_00359514(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  bool bVar6;
  long lVar7;
  ulong uVar8;
  
  uVar1 = (**(code **)(*(long *)param_1[4] + 1000))();
  uVar2 = (**(code **)(*(long *)param_1[5] + 0x58))((long *)param_1[5],0x28);
  iVar3 = (**(code **)(*param_1 + 0x50))(param_1);
  if (iVar3 != 0) {
    lVar7 = 0;
    uVar8 = 0;
    uVar2 = uVar2 & (uVar1 ^ 1);
    do {
      if ((uVar2 & 1) == 0) {
        bVar6 = true;
      }
      else {
        bVar6 = uVar8 < (param_1[0x69] - param_1[0x68] >> 4) - 4U;
      }
      (**(code **)(*(long *)param_1[4] + 0x400))((long *)param_1[4],bVar6);
      if ((uVar2 & 1) == 0) {
        bVar6 = true;
      }
      else {
        bVar6 = uVar8 < (param_1[0x69] - param_1[0x68] >> 4) - 4U;
      }
      plVar4 = *(long **)(param_1[0x68] + lVar7);
      (**(code **)(*plVar4 + 0x30))(plVar4,bVar6);
      (**(code **)(**(long **)(param_1[0x68] + lVar7) + 0x28))
                (*(long **)(param_1[0x68] + lVar7),param_2,param_3,param_4,param_5,param_6);
      uVar8 = uVar8 + 1;
      uVar5 = (**(code **)(*param_1 + 0x50))(param_1);
      lVar7 = lVar7 + 0x10;
    } while (uVar8 < (uVar5 & 0xffffffff));
  }
  (**(code **)(*(long *)param_1[4] + 0x400))((long *)param_1[4],uVar1 & 1);
  if (*(char *)((long)param_1 + 0x381) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00359694. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x88))(param_1);
    return;
  }
  return;
}


// ==== 0035b594  FUN_0035b594  size=32

int FUN_0035b594(long param_1)

{
  return (int)((ulong)(*(long *)(param_1 + 0x360) - *(long *)(param_1 + 0x358)) >> 2) * -0x55555555;
}


// ==== 0035b5b4  FUN_0035b5b4  size=128

void FUN_0035b5b4(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = 0;
  puVar2 = *(undefined8 **)(param_1 + 0x360);
  if (puVar2 < *(undefined8 **)(param_1 + 0x368)) {
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar2 = 0;
    *(long *)(param_1 + 0x360) = (long)puVar2 + 0xc;
  }
  else {
    FUN_002d9200(param_1 + 0x358,&local_38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035b634  FUN_0035b634  size=52

void FUN_0035b634(long *param_1)

{
  (**(code **)(*param_1 + 0x78))();
                    /* WARNING: Could not recover jumptable at 0x0035b664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x58))(param_1);
  return;
}


// ==== 0035b668  FUN_0035b668  size=76

bool FUN_0035b668(long param_1)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x370) == '\0') {
    return false;
  }
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 != *(long *)(param_1 + 0x10)) {
    uVar3 = 0;
    do {
      piVar1 = (int *)(lVar2 + 0x2c);
      lVar2 = lVar2 + 0x38;
      if (*piVar1 == 4) {
        uVar3 = uVar3 + 1;
      }
    } while (*(long *)(param_1 + 0x10) != lVar2);
    return uVar3 < 0x15;
  }
  return true;
}


// ==== 0035b6b4  FUN_0035b6b4  size=68

void FUN_0035b6b4(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x6b];
  *param_1 = &PTR_FUN_0050efd0;
  if (pvVar1 != (void *)0x0) {
    param_1[0x6c] = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_002d2030(param_1 + 0x68);
  FUN_0035b9b0(param_1 + 1);
  return;
}


// ==== 0035b6f8  FUN_0035b6f8  size=76

void FUN_0035b6f8(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x6b];
  *param_1 = &PTR_FUN_0050efd0;
  if (pvVar1 != (void *)0x0) {
    param_1[0x6c] = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_002d2030(param_1 + 0x68);
  FUN_0035b9b0(param_1 + 1);
  operator_delete(param_1);
  return;
}


// ==== 0035b744  FUN_0035b744  size=8

undefined1 FUN_0035b744(long param_1)

{
  return *(undefined1 *)(param_1 + 0x380);
}


// ==== 0035b74c  FUN_0035b74c  size=16

undefined4 FUN_0035b74c(long param_1)

{
  return *(undefined4 *)(param_1 + 0x374);
}


// ==== 0035b75c  FUN_0035b75c  size=8

undefined1 FUN_0035b75c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x381);
}


// ==== 0035b764  FUN_0035b764  size=208

void FUN_0035b764(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *local_80;
  long local_78;
  undefined1 auStack_70 [24];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar4 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  if (puVar4 != puVar1) {
    do {
      local_80 = (long *)*puVar4;
      local_78 = puVar4[1];
      if (local_78 != 0) {
        FUN_00506170(1,local_78 + 8);
      }
      FUN_002ce240(auStack_70,puVar4 + 2);
      uStack_50 = puVar4[6];
      uVar5 = puVar4[5];
      local_58._4_4_ = (int)((ulong)uVar5 >> 0x20);
      bVar3 = local_58._4_4_ == 4;
      local_58 = uVar5;
      if (bVar3) {
        (**(code **)(*local_80 + 0x58))();
      }
      FUN_003599a0(&local_80);
      puVar4 = puVar4 + 7;
    } while (puVar4 != puVar1);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035b880  FUN_0035b880  size=208

void FUN_0035b880(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *local_80;
  long local_78;
  undefined1 auStack_70 [24];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar4 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  if (puVar4 != puVar1) {
    do {
      local_80 = (long *)*puVar4;
      local_78 = puVar4[1];
      if (local_78 != 0) {
        FUN_00506170(1,local_78 + 8);
      }
      FUN_002ce240(auStack_70,puVar4 + 2);
      uStack_50 = puVar4[6];
      uVar5 = puVar4[5];
      local_58._4_4_ = (int)((ulong)uVar5 >> 0x20);
      bVar3 = local_58._4_4_ == 4;
      local_58 = uVar5;
      if (bVar3) {
        (**(code **)(*local_80 + 0x60))();
      }
      FUN_003599a0(&local_80);
      puVar4 = puVar4 + 7;
    } while (puVar4 != puVar1);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035b99c  FUN_0035b99c  size=8

undefined1 FUN_0035b99c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x382);
}


// ==== 0035b9a4  FUN_0035b9a4  size=12

void FUN_0035b9a4(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x382) = param_2 & 1;
  return;
}


// ==== 0035b9b0  FUN_0035b9b0  size=108

void FUN_0035b9b0(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  pvVar1 = pvVar3;
  if (pvVar2 != pvVar3) {
    do {
      pvVar2 = (void *)((long)pvVar2 + -0x38);
      FUN_003599a0(pvVar2);
    } while (pvVar3 != pvVar2);
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = pvVar3;
  operator_delete(pvVar1);
  return;
}


// ==== 0035ba1c  FUN_0035ba1c  size=84

void FUN_0035ba1c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  *param_2 = *param_3;
  lVar1 = param_3[1];
  param_2[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  FUN_002ce240(param_2 + 2,param_3 + 2);
  uVar2 = param_3[5];
  param_2[6] = param_3[6];
  param_2[5] = uVar2;
  return;
}


// ==== 0035ba84  FUN_0035ba84  size=128

void FUN_0035ba84(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x492492492492492 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_2 * 0x38);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x38);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x38);
  return;
}


// ==== 0035bb04  FUN_0035bb04  size=160

void FUN_0035bb04(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *param_1;
  lVar2 = param_1[1];
  lVar1 = param_2[1];
  if (lVar2 != lVar3) {
    do {
      lVar2 = lVar2 + -0x38;
      FUN_0035ba1c(param_1 + 2,lVar1 + -0x38,lVar2);
      lVar1 = param_2[1] + -0x38;
      param_2[1] = lVar1;
    } while (lVar3 != lVar2);
    lVar3 = *param_1;
  }
  *param_1 = lVar1;
  param_2[1] = lVar3;
  lVar3 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar3;
  lVar3 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar3;
  *param_2 = param_2[1];
  return;
}


// ==== 0035bba4  FUN_0035bba4  size=80

void FUN_0035bba4(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x38;
    FUN_003599a0();
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0035bbf4  FUN_0035bbf4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bbf4(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 0035bc48  FUN_0035bc48  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bc48(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 0035bc9c  FUN_0035bc9c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bc9c(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 0035bcf0  FUN_0035bcf0  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bcf0(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 0035bd40  FUN_0035bd40  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bd40(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 0035c07c  FUN_0035c07c  size=236

void FUN_0035c07c(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  
  *param_1 = &PTR_FUN_0050f0d0;
  uVar1 = (**(code **)(*param_2 + 0xe0))(param_2);
  param_1[1] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x98))(param_2);
  param_1[2] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x58))(param_2);
  param_1[3] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x40))(param_2);
  param_1[4] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
  param_1[5] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xc0))(param_2);
  param_1[6] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x138))(param_2);
  param_1[7] = uVar1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f80000000000000;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  FUN_0035c184(param_1);
  OVR::Guardian::PaintBuffers::Initialize();
  return;
}


// ==== 0035c184  FUN_0035c184  size=88

void FUN_0035c184(long param_1)

{
  PaintBuffers *this;
  
  if (*(long *)(param_1 + 0x40) != 0) {
    return;
  }
  this = operator_new(0xa0010);
  memset(this,0,0xa0010);
  *(PaintBuffers **)(param_1 + 0x40) = this;
  OVR::Guardian::PaintBuffers::ClearPaintBuffers(this);
  return;
}


// ==== 0035c1dc  FUN_0035c1dc  size=24

void FUN_0035c1dc(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0035c1f4  FUN_0035c1f4  size=148

void FUN_0035c1f4(long param_1)

{
  void *pvVar1;
  
  (**(code **)(**(long **)(param_1 + 0x28) + 0xe0))();
  (**(code **)(**(long **)(param_1 + 0x18) + 0x10))();
  pvVar1 = *(void **)(param_1 + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
    operator_delete(pvVar1);
  }
  FUN_0035c184(param_1);
  FUN_0035c288(param_1);
  (**(code **)(**(long **)(param_1 + 0x28) + 0x188))(*(long **)(param_1 + 0x28),1);
  (**(code **)(**(long **)(param_1 + 0x28) + 0x230))(*(long **)(param_1 + 0x28),1,0);
                    /* WARNING: Could not recover jumptable at 0x0035c284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x110))();
  return;
}


// ==== 0035c288  FUN_0035c288  size=300

void FUN_0035c288(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_s3;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [16];
  undefined8 local_78;
  undefined4 local_70;
  char local_6c;
  long *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x10) + 0x48))();
  (**(code **)(*plVar2 + 8))(auStack_88);
  if (local_6c != '\0') {
    *(undefined8 *)(param_1 + 0x58) = local_78;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = local_70;
    (**(code **)(**(long **)(param_1 + 0x10) + 0xb0))(auStack_a8);
    FUN_002cec8c(&local_68,auStack_a8);
    uVar5 = 0;
    local_b4 = 0;
    local_b8 = local_60;
    local_b0 = local_40;
    local_c8 = 0x3f80000000000000;
    local_c0 = 0;
    uVar4 = FUN_0035c3f0(&local_b8,&local_c8);
    *(undefined4 *)(param_1 + 0x48) = uVar4;
    *(undefined4 *)(param_1 + 0x4c) = local_40;
    *(undefined4 *)(param_1 + 0x50) = uVar5;
    *(undefined4 *)(param_1 + 0x54) = in_s3;
  }
  (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_68);
  (**(code **)(*local_68 + 0x148))(local_68,param_1 + 0x58);
  this = (__shared_weak_count *)CONCAT44(uStack_5c,local_60);
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035c3f0  FUN_0035c3f0  size=124

float FUN_0035c3f0(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 local_88;
  undefined4 local_80;
  float local_78 [4];
  undefined1 auStack_68 [64];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = 0;
  local_80 = 0;
  FUN_0035d068(auStack_68,&local_88,param_1,param_2);
  FUN_0035d15c(local_78,auStack_68);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return -local_78[0];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035c46c  FUN_0035c46c  size=556

void FUN_0035c46c(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long *local_c0;
  __shared_weak_count *local_b8;
  undefined1 local_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 local_7c;
  long *local_70;
  __shared_weak_count *p_Stack_68;
  undefined8 local_60;
  undefined4 local_58;
  char local_54;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_a0 = 0;
  uStack_9f = 0;
  uStack_9e = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  local_8c = 0;
  uStack_88 = 0;
  local_7c = 0;
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x10) + 0x50))();
  uVar4 = (**(code **)(*plVar3 + 0x38))();
  if ((uVar4 & 1) == 0) {
    *(undefined8 *)(param_1 + 0x90) = local_7c;
    *(ulong *)(param_1 + 0x88) = CONCAT44(uStack_80,uStack_84);
    *(ulong *)(param_1 + 0x84) = CONCAT44(uStack_84,uStack_88);
    *(ulong *)(param_1 + 0x7c) = CONCAT44(local_8c,uStack_90);
    *(ulong *)(param_1 + 0x74) = CONCAT44(uStack_94,uStack_98);
    *(ulong *)(param_1 + 0x6c) =
         CONCAT44(uStack_9c,CONCAT13(uStack_9d,CONCAT12(uStack_9e,CONCAT11(uStack_9f,local_a0))));
    (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_70);
    (**(code **)(*local_70 + 0x138))(local_70,param_1 + 0x6c);
    p_Var2 = p_Stack_68;
  }
  else {
    (**(code **)(*plVar3 + 8))(&local_70,plVar3);
    if (local_54 != '\0') {
      local_a0 = 1;
      uStack_94 = SUB84(p_Stack_68,0);
      uStack_90 = (undefined4)((ulong)p_Stack_68 >> 0x20);
      uStack_9c = SUB84(local_70,0);
      uStack_98 = (undefined4)((ulong)local_70 >> 0x20);
      local_8c = (undefined4)local_60;
      uStack_88 = (undefined4)((ulong)local_60 >> 0x20);
      uStack_84 = local_58;
      uVar4 = (**(code **)(*plVar3 + 0x28))(plVar3);
      uStack_9e = (uVar4 & 0xff00000000) != 0 && (int)uVar4 == 1;
      (**(code **)(**(long **)(param_1 + 0x18) + 0x150))(&local_c0);
      p_Var2 = local_b8;
      plVar6 = local_c0;
      if ((local_b8 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      if (plVar6 != (long *)0x0) {
        plVar6 = *(long **)(param_1 + 0x38);
        (**(code **)(**(long **)(param_1 + 0x10) + 0xb0))(&local_c0);
        (**(code **)(*plVar6 + 0x28))(plVar6,&local_a0,&local_c0,plVar3);
      }
    }
    *(undefined8 *)(param_1 + 0x90) = local_7c;
    *(ulong *)(param_1 + 0x88) = CONCAT44(uStack_80,uStack_84);
    *(ulong *)(param_1 + 0x84) = CONCAT44(uStack_84,uStack_88);
    *(ulong *)(param_1 + 0x7c) = CONCAT44(local_8c,uStack_90);
    *(ulong *)(param_1 + 0x74) = CONCAT44(uStack_94,uStack_98);
    *(ulong *)(param_1 + 0x6c) =
         CONCAT44(uStack_9c,CONCAT13(uStack_9d,CONCAT12(uStack_9e,CONCAT11(uStack_9f,local_a0))));
    (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_c0);
    (**(code **)(*local_c0 + 0x138))(local_c0,param_1 + 0x6c);
    p_Var2 = local_b8;
  }
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035c6dc  FUN_0035c6dc  size=500

void FUN_0035c6dc(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  float fVar6;
  undefined8 uVar7;
  ulong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  void *local_58;
  undefined1 auStack_50 [8];
  __shared_weak_count *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0035c184();
  local_60 = *(undefined4 *)(param_4 + 0x94);
  local_68 = *(ulong *)(param_4 + 0x8c);
  fVar6 = (float)FUN_0035ca7c(param_4 + 0x48,&local_68);
  uVar7 = NEON_fmov(0x41400000,4);
  local_40 = CONCAT44((fVar6 * 3.28084 * (float)((ulong)uVar7 >> 0x20)) / 1.6 + 128.0,
                      (param_3 * 3.28084 * (float)uVar7) / 1.6 + 128.0);
  uVar3 = OVR::Guardian::PaintBuffers::PaintCoordinate
                    (*(PaintBuffers **)(param_4 + 0x40),(Vector2 *)&local_40);
  if ((uVar3 & 1) != 0) {
    OVR::Guardian::PaintBuffers::FloodFillTiles(*(PaintBuffers **)(param_4 + 0x40));
    (**(code **)(**(long **)(param_4 + 0x18) + 0x150))(auStack_50);
    FUN_0035c924(param_4,auStack_50);
    if ((local_48 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_48 + 0x10))(local_48);
      std::__ndk1::__shared_weak_count::__release_weak(local_48);
    }
    (**(code **)(**(long **)(param_4 + 0x28) + 0x238))();
  }
  *(undefined8 *)(param_4 + 100) = local_40;
  (**(code **)(**(long **)(param_4 + 0x18) + 0x150))(&local_68);
  uVar3 = local_68;
  p_Var2 = (__shared_weak_count *)CONCAT44(uStack_5c,local_60);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (uVar3 != 0) {
    (**(code **)(**(long **)(param_4 + 0x18) + 0x150))(&local_68);
    p_Var2 = (__shared_weak_count *)CONCAT44(uStack_5c,local_60);
    *(undefined1 *)(local_68 + 0x99) = 1;
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  plVar5 = *(long **)(param_4 + 8);
  FUN_002ca5f0(&local_68,
               "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_draw_loop.ogg");
  (**(code **)(*plVar5 + 0x28))(0x3f800000,plVar5,&local_68);
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035ca7c  FUN_0035ca7c  size=132

void FUN_0035ca7c(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  float local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = CONCAT44((float)((ulong)*param_2 >> 0x20) - (float)((ulong)param_1[2] >> 0x20),
                      (float)*param_2 - (float)param_1[2]);
  local_40 = *(float *)(param_2 + 1) - *(float *)(param_1 + 3);
  uStack_2c = *(undefined4 *)((long)param_1 + 0xc);
  local_38 = CONCAT44(-(float)((ulong)*param_1 >> 0x20),-(float)*param_1);
  local_30 = -*(float *)(param_1 + 1);
  FUN_002d1ec8(&local_38,&local_48);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035cb00  FUN_0035cb00  size=420

void FUN_0035cb00(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_78 [8];
  __shared_weak_count *local_70;
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_0035c184();
  if (*(char *)(param_4 + 0x6d) != '\0') {
    local_60 = *(undefined4 *)(param_4 + 0x94);
    local_68 = *(undefined8 *)(param_4 + 0x8c);
    fVar7 = (float)FUN_0035ca7c(param_4 + 0x48,&local_68);
    uVar9 = NEON_fmov(0x41400000,4);
    uVar8 = *(undefined8 *)(param_4 + 100);
    fVar11 = (param_3 * 3.28084 * (float)uVar9) / 1.6 + 128.0;
    fVar12 = (fVar7 * 3.28084 * (float)((ulong)uVar9 >> 0x20)) / 1.6 + 128.0;
    fVar7 = (float)uVar8 - fVar11;
    fVar10 = (float)((ulong)uVar8 >> 0x20) - fVar12;
    iVar4 = (int)(SQRT(fVar7 * fVar7 + fVar10 * fVar10) / 0.1);
    if (99 < iVar4) {
      iVar4 = 100;
    }
    if (iVar4 < 2) {
      iVar4 = 1;
    }
    uVar5 = 0;
    iVar6 = 1;
    while( true ) {
      fVar7 = (float)((ulong)uVar8 >> 0x20);
      local_68 = CONCAT44(fVar7 + (fVar12 - fVar7) * ((float)iVar6 / (float)iVar4),
                          (float)uVar8 + (fVar11 - (float)uVar8) * ((float)iVar6 / (float)iVar4));
      uVar2 = OVR::Guardian::PaintBuffers::PaintCoordinate
                        (*(PaintBuffers **)(param_4 + 0x40),(Vector2 *)&local_68);
      uVar5 = uVar5 | uVar2;
      if (iVar4 == iVar6) break;
      uVar8 = *(undefined8 *)(param_4 + 100);
      iVar6 = iVar6 + 1;
    }
    if ((uVar5 & 1) != 0) {
      OVR::Guardian::PaintBuffers::FloodFillTiles(*(PaintBuffers **)(param_4 + 0x40));
      (**(code **)(**(long **)(param_4 + 0x18) + 0x150))(auStack_78);
      FUN_0035c924(param_4,auStack_78);
      if ((local_70 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)local_70 + 0x10))(local_70);
        std::__ndk1::__shared_weak_count::__release_weak(local_70);
      }
      (**(code **)(**(long **)(param_4 + 0x28) + 0x238))();
    }
    *(ulong *)(param_4 + 100) = CONCAT44(fVar12,fVar11);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035cce0  FUN_0035cce0  size=20

void FUN_0035cce0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0035ccf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x18))(*(long **)(param_1 + 8),2);
  return;
}


// ==== 0035ccf4  FUN_0035ccf4  size=336

void FUN_0035ccf4(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined1 auStack_58 [8];
  __shared_weak_count *local_50;
  long local_48;
  __shared_weak_count *p_Stack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x18) + 0x150))(&local_48);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Stack_40 + 0x10))(p_Stack_40);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (local_48 != 0) {
    plVar4 = *(long **)(param_1 + 0x18);
    (**(code **)(*plVar4 + 0x150))(auStack_58,plVar4);
    uVar3 = (**(code **)(*plVar4 + 0xa0))(plVar4,auStack_58,0,1);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    if ((uVar3 & 1) != 0) {
      (**(code **)**(undefined8 **)(param_1 + 0x20))();
    }
    (**(code **)(**(long **)(param_1 + 0x18) + 0x78))();
    (**(code **)(**(long **)(param_1 + 0x28) + 0x238))();
    (**(code **)(**(long **)(param_1 + 0x28) + 0x148))();
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0035ce80  FUN_0035ce80  size=284

void FUN_0035ce80(long param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  byte local_50;
  byte local_4f;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  uVar8 = (**(code **)(**(long **)(param_1 + 0x10) + 0x118))();
  if ((uVar8 & 1) == 0) {
    if (*(char *)(param_1 + 0x6d) == '\0') {
      bVar6 = false;
    }
    else {
      pbVar9 = (byte *)(**(code **)(**(long **)(param_1 + 0x10) + 0xd0))();
      (**(code **)(**(long **)(param_1 + 0x10) + 0xd8))(&local_50,*(long **)(param_1 + 0x10));
      bVar1 = *pbVar9;
      bVar2 = pbVar9[0x1d];
      bVar3 = pbVar9[2];
      bVar4 = pbVar9[0x1c];
      uVar8 = (**(code **)(**(long **)(param_1 + 0x10) + 0x88))();
      if ((uVar8 & 1) == 0) {
        local_50 = bVar4 | bVar3;
        local_4f = bVar2 | bVar1;
      }
      iVar7 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))(*(long **)(param_1 + 0x10));
      if (iVar7 != 2) {
        local_4f = local_50;
      }
      bVar6 = local_4f != 0;
    }
  }
  else {
    bVar6 = true;
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar6);
  }
  return;
}


// ==== 0035cf9c  FUN_0035cf9c  size=68

void FUN_0035cf9c(long param_1)

{
  void *pvVar1;
  
  (**(code **)(**(long **)(param_1 + 0x18) + 0x118))();
  pvVar1 = *(void **)(param_1 + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0035cfe0  FUN_0035cfe0  size=80

void FUN_0035cfe0(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_0050f0d0;
  (**(code **)(*(long *)param_1[3] + 0x118))();
  pvVar1 = (void *)param_1[8];
  param_1[8] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0035d044  FUN_0035d044  size=36

void FUN_0035d044(void *param_1)

{
  FUN_0035cfe0();
  operator_delete(param_1);
  return;
}


// ==== 0035d068  FUN_0035d068  size=244

void FUN_0035d068(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar6 = fVar2 - param_3[1];
  fVar4 = fVar1 - *param_3;
  fVar7 = fVar3 - param_3[2];
  fVar10 = SQRT(fVar6 * fVar6 + fVar4 * fVar4 + fVar7 * fVar7);
  fVar5 = 1.0 / fVar10;
  if (fVar10 == 0.0) {
    fVar5 = fVar10;
  }
  fVar6 = fVar6 * fVar5;
  fVar7 = fVar7 * fVar5;
  fVar4 = fVar4 * fVar5;
  fVar9 = param_4[1] * fVar7 - param_4[2] * fVar6;
  fVar8 = param_4[2] * fVar4 - *param_4 * fVar7;
  fVar10 = *param_4 * fVar6 - param_4[1] * fVar4;
  param_1[10] = fVar7;
  param_1[0xb] = -(fVar3 * fVar7) - (fVar2 * fVar6 + fVar4 * fVar1);
  fVar11 = SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10);
  fVar5 = 1.0 / fVar11;
  if (fVar11 == 0.0) {
    fVar5 = fVar11;
  }
  fVar9 = fVar9 * fVar5;
  fVar8 = fVar8 * fVar5;
  fVar10 = fVar10 * fVar5;
  fVar11 = fVar7 * fVar9 - fVar4 * fVar10;
  param_1[8] = fVar4;
  param_1[9] = fVar6;
  fVar7 = fVar6 * fVar10 - fVar7 * fVar8;
  *param_1 = fVar9;
  param_1[1] = fVar8;
  fVar5 = fVar4 * fVar8 - fVar6 * fVar9;
  param_1[4] = fVar7;
  param_1[5] = fVar11;
  param_1[2] = fVar10;
  param_1[3] = -(fVar3 * fVar10) - (fVar2 * fVar8 + fVar9 * fVar1);
  param_1[6] = fVar5;
  param_1[7] = -(fVar3 * fVar5) - (fVar2 * fVar11 + fVar7 * fVar1);
  param_1[0xe] = 0.0;
  param_1[0xf] = 1.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  return;
}


// ==== 0035d15c  FUN_0035d15c  size=412

void FUN_0035d15c(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *param_2;
  fVar1 = param_2[5];
  fVar2 = param_2[10];
  fVar4 = fVar3 + fVar1 + fVar2;
  if (fVar4 <= 0.0) {
    if ((fVar3 <= fVar1) || (fVar3 <= fVar2)) {
      if (fVar1 <= fVar2) {
        fVar2 = SQRT(((fVar2 + 1.0) - fVar3) - fVar1);
        fVar2 = fVar2 + fVar2;
        param_1[3] = (param_2[4] - param_2[1]) / fVar2;
        *param_1 = (param_2[2] + param_2[8]) / fVar2;
        fVar1 = fVar2 * 0.25;
        param_1[1] = (param_2[6] + param_2[9]) / fVar2;
        goto LAB_0035d294;
      }
      fVar2 = SQRT(((fVar1 + 1.0) - fVar3) - fVar2);
      fVar2 = fVar2 + fVar2;
      param_1[3] = (param_2[2] - param_2[8]) / fVar2;
      *param_1 = (param_2[1] + param_2[4]) / fVar2;
      param_1[1] = fVar2 * 0.25;
      fVar1 = param_2[6];
      fVar3 = param_2[9];
    }
    else {
      fVar2 = SQRT(((fVar3 + 1.0) - fVar1) - fVar2);
      fVar2 = fVar2 + fVar2;
      param_1[3] = (param_2[9] - param_2[6]) / fVar2;
      *param_1 = fVar2 * 0.25;
      param_1[1] = (param_2[1] + param_2[4]) / fVar2;
      fVar1 = param_2[8];
      fVar3 = param_2[2];
    }
    fVar1 = fVar1 + fVar3;
  }
  else {
    fVar2 = SQRT(fVar4 + 1.0);
    fVar2 = fVar2 + fVar2;
    param_1[3] = fVar2 * 0.25;
    *param_1 = (param_2[9] - param_2[6]) / fVar2;
    param_1[1] = (param_2[2] - param_2[8]) / fVar2;
    fVar1 = param_2[4] - param_2[1];
  }
  fVar1 = fVar1 / fVar2;
LAB_0035d294:
  param_1[2] = fVar1;
  return;
}


// ==== 0035d2f8  FUN_0035d2f8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d2f8(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 0035d34c  FUN_0035d34c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d34c(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 0035d3a0  FUN_0035d3a0  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d3a0(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 0035d3f4  FUN_0035d3f4  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d3f4(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 0035d444  FUN_0035d444  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d444(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 0035d780  FUN_0035d780  size=336

void FUN_0035d780(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *this;
  undefined8 local_60;
  __shared_weak_count *local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *param_1 = &PTR_FUN_0050f158;
  param_1[1] = &PTR_FUN_0050f1a8;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  FUN_0035e80c(&local_60,auStack_50);
  p_Var5 = local_58;
  uVar2 = local_60;
  local_60 = 0;
  local_58 = (__shared_weak_count *)0x0;
  this = (__shared_weak_count *)param_1[3];
  param_1[2] = uVar2;
  param_1[3] = p_Var5;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  p_Var5 = local_58;
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  puVar4 = operator_new(0x20);
  puVar4[2] = 0;
  *puVar4 = &PTR_FUN_0050f2b8;
  puVar4[1] = 0;
  puVar4[3] = &PTR_FUN_0050f558;
  p_Var5 = (__shared_weak_count *)param_1[5];
  param_1[4] = puVar4 + 3;
  param_1[5] = puVar4;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035d8f0  FUN_0035d8f0  size=80

void FUN_0035d8f0(long param_1,long *param_2)

{
  long *plVar1;
  
  (**(code **)**(undefined8 **)(param_1 + 0x10))();
  plVar1 = (long *)(**(code **)(*param_2 + 0x118))(param_2);
  *(long **)(param_1 + 0x30) = plVar1;
                    /* WARNING: Could not recover jumptable at 0x0035d93c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 8))(plVar1,param_1 + 8);
  return;
}


// ==== 0035d940  FUN_0035d940  size=44

void FUN_0035d940(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0x18);
  *param_1 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  return;
}


// ==== 0035d96c  FUN_0035d96c  size=156

void FUN_0035d96c(long param_1)

{
  long lVar1;
  code *pcVar2;
  long *plVar3;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(param_1 + 0x10);
  FUN_002ecb10(alStack_70);
  (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x20,alStack_70);
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0035d9e0;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_0035d9e0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035da40  FUN_0035da40  size=16

void FUN_0035da40(void)

{
  FUN_0035da50(&DAT_005408c0);
  return;
}


// ==== 0035da50  FUN_0035da50  size=60

undefined8 FUN_0035da50(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 7);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(char *)((long)param_1 + 0x3c) != '\0') {
    uVar2 = FUN_0035eb48(*param_1,iVar1,(long)param_1 + 0xc,param_1[10],
                         *(undefined4 *)((long)param_1 + 0x44));
    return uVar2;
  }
  uVar2 = FUN_0035ebd8(*param_1,iVar1,(long)param_1 + 0xc,0);
  return uVar2;
}


// ==== 0035da8c  FUN_0035da8c  size=16

void FUN_0035da8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  FUN_0035da9c(&DAT_00540198,param_2,param_3,param_4 & 1);
  return;
}


// ==== 0035da9c  FUN_0035da9c  size=192

void FUN_0035da9c(long param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  long lVar1;
  __shared_weak_count *this;
  long lVar2;
  undefined8 local_50;
  __shared_weak_count *local_48;
  undefined4 local_40;
  byte local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_4 & 1;
  local_50 = *(undefined8 *)(param_1 + 0x1660);
  local_48 = *(__shared_weak_count **)(param_1 + 0x1668);
  local_40 = param_3;
  if (local_48 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_48 + 8);
  }
  FUN_0035e518(param_1,param_2,&local_50,&local_40,1);
  this = local_48;
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035db98  FUN_0035db98  size=1028

void FUN_0035db98(long *param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  uint local_f0;
  undefined4 uStack_ec;
  __shared_weak_count *local_e8;
  undefined2 local_e0 [4];
  long *local_d8;
  __shared_weak_count *local_d0;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_60 [16];
  void *local_50;
  undefined1 local_47;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_e0[0] = 0x101;
  (**(code **)(*param_1 + 0x18))(&local_d8);
  (**(code **)(*local_d8 + 0x110))(local_d8,local_e0);
  p_Var2 = local_d0;
  if ((local_d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  (**(code **)(*param_1 + 0x18))(&local_f0,param_1);
  plVar4 = (long *)CONCAT44(uStack_ec,local_f0);
  memset(&local_d8,0,0xa0);
  FUN_002ca5f0(local_60,"-1");
  local_47 = 1;
  (**(code **)(*plVar4 + 0x1a0))(plVar4,&local_d8);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if ((local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  FUN_0035e774(&local_d8);
  p_Var2 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  (**(code **)(*param_1 + 0x18))(&local_d8,param_1);
  local_f0 = local_f0 & 0xffffff00;
  (**(code **)(*local_d8 + 0xf8))(local_d8,&local_f0);
  p_Var2 = local_d0;
  if ((local_d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  (**(code **)(*param_1 + 0x18))(&local_d8,param_1);
  local_f0 = local_f0 & 0xffffff00;
  (**(code **)(*local_d8 + 0x128))(local_d8,&local_f0);
  p_Var2 = local_d0;
  if ((local_d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  (**(code **)(*param_1 + 0x18))(&local_d8,param_1);
  local_f0 = CONCAT31(local_f0._1_3_,1);
  (**(code **)(*local_d8 + 0x118))(local_d8,&local_f0);
  p_Var2 = local_d0;
  if ((local_d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  (**(code **)(*param_1 + 0x18))(&local_d8,param_1);
  (**(code **)(*local_d8 + 0x1b8))(local_d8,0x4000,0);
  p_Var2 = local_d0;
  if ((local_d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  plVar4 = (long *)(**(code **)(*(long *)param_1[6] + 0x58))();
  (**(code **)(*plVar4 + 0x348))(plVar4,0);
  uVar5 = (**(code **)(*(long *)param_1[6] + 0x98))();
  if ((uVar5 & 1) != 0) {
    (**(code **)(*param_1 + 0x18))(&local_d8,param_1);
    local_f0 = 0;
    local_e8 = (__shared_weak_count *)0x0;
    (**(code **)(*local_d8 + 0xf0))(local_d8,&local_f0);
    p_Var2 = local_d0;
    if ((local_d0 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  uVar5 = (**(code **)(*(long *)param_1[6] + 0x98))();
  if (((uVar5 & 1) != 0) || (uVar5 = (**(code **)(*(long *)param_1[6] + 0x78))(), (uVar5 & 1) != 0))
  {
    (**(code **)(*param_1 + 0x18))(&local_d8,param_1);
    lVar3 = FUN_0035fa28(local_d8);
    *(undefined4 *)(lVar3 + 600) = 0;
    *(undefined1 *)(local_d8 + 0x3be) = 1;
    *(undefined1 *)((long)local_d8 + 0x1e01) = 1;
    if ((local_d0 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)local_d0 + 0x10))(local_d0);
      std::__ndk1::__shared_weak_count::__release_weak(local_d0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035e048  FUN_0035e048  size=476

void FUN_0035e048(long *param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  ushort *puVar3;
  long lVar4;
  undefined1 *puVar5;
  long *plVar6;
  byte local_54 [4];
  long *local_50;
  __shared_weak_count *local_48;
  undefined2 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x18))(&local_50);
  puVar3 = (ushort *)(**(code **)(*local_50 + 0x48))();
  p_Var2 = local_48;
  local_3c = *puVar3;
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_3c = local_3c & 0xff00;
  (**(code **)(*param_1 + 0x18))(&local_50,param_1);
  puVar5 = (undefined1 *)(**(code **)(*local_50 + 0x50))();
  p_Var2 = local_48;
  local_3c = CONCAT11(*puVar5,(undefined1)local_3c);
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  (**(code **)(*param_1 + 0x18))(&local_50,param_1);
  (**(code **)(*local_50 + 0x110))(local_50,&local_3c);
  p_Var2 = local_48;
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  (**(code **)(*param_1 + 0x18))(&local_50,param_1);
  plVar6 = (long *)(**(code **)(*(long *)param_1[6] + 0x58))();
  local_54[0] = (**(code **)(*plVar6 + 0x130))();
  local_54[0] = local_54[0] & 1;
  (**(code **)(*local_50 + 0x128))(local_50,local_54);
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_48 + 0x10))(local_48);
    std::__ndk1::__shared_weak_count::__release_weak(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035e26c  FUN_0035e26c  size=328

void FUN_0035e26c(long *param_1)

{
  long lVar1;
  __shared_weak_count *this;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x18))(&local_48);
  plVar5 = local_48;
  plVar3 = (long *)(**(code **)(*(long *)param_1[6] + 0x58))();
  iVar2 = (**(code **)(*plVar3 + 0x2b0))();
  (**(code **)(*plVar5 + 0x1c0))(plVar5,0x10,iVar2 == 3);
  this = local_40;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  (**(code **)(*param_1 + 0x18))(&local_48,param_1);
  plVar5 = (long *)(**(code **)(*(long *)param_1[6] + 0x58))();
  iVar2 = (**(code **)(*plVar5 + 0x2b0))();
  (**(code **)(*local_48 + 0x1c0))(local_48,0x20,iVar2 != 0);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035e3f4  FUN_0035e3f4  size=72

undefined8 FUN_0035e3f4(undefined8 param_1,int param_2)

{
  if (param_2 == 5) {
    FUN_0035db98();
  }
  else if (param_2 == 4) {
    FUN_0035e26c();
  }
  else {
    if (param_2 != 3) {
      return 0;
    }
    FUN_0035e048();
  }
  return 1;
}


// ==== 0035e43c  FUN_0035e43c  size=8

void FUN_0035e43c(long param_1)

{
  FUN_0035e3f4(param_1 + -8);
  return;
}


// ==== 0035e444  FUN_0035e444  size=52

void FUN_0035e444(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0050f158;
  param_1[1] = &PTR_FUN_0050f1a8;
  FUN_002cfa48(param_1 + 4);
  FUN_002cfa48(param_1 + 2);
  return;
}


// ==== 0035e478  FUN_0035e478  size=36

void FUN_0035e478(void *param_1)

{
  FUN_0035e444();
  operator_delete(param_1);
  return;
}


// ==== 0035e49c  FUN_0035e49c  size=56

void FUN_0035e49c(undefined8 *param_1)

{
  param_1[-1] = &PTR_FUN_0050f158;
  *param_1 = &PTR_FUN_0050f1a8;
  FUN_002cfa48(param_1 + 3);
  FUN_002cfa48(param_1 + 1);
  return;
}


// ==== 0035e4d4  FUN_0035e4d4  size=68

void FUN_0035e4d4(undefined8 *param_1)

{
  param_1[-1] = &PTR_FUN_0050f158;
  *param_1 = &PTR_FUN_0050f1a8;
  FUN_002cfa48(param_1 + 3);
  FUN_002cfa48(param_1 + 1);
  operator_delete(param_1 + -1);
  return;
}


// ==== 0035e518  FUN_0035e518  size=368

uint FUN_0035e518(long param_1,undefined4 param_2,long *param_3,undefined8 param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined2 local_d4 [2];
  undefined **local_d0;
  undefined2 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  void *local_70;
  void *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e7b5c();
  if (plVar3 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    local_c8 = 0;
    local_68 = (void *)0x0;
    uStack_60 = 0;
    local_70 = (void *)0x0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    local_d0 = &PTR_FUN_0050f218;
    local_d4[0] = 1;
    FUN_002f5ff8(&local_d0,local_d4,2);
    FUN_002f5ff8(&local_d0,*param_3 + 0x10,4);
    FUN_002f5ff8(&local_d0,plVar3 + 3,4);
    (**(code **)(*plVar3 + 0x28))(plVar3,param_4,&local_d0);
    if ((param_5 & 1) == 0) {
      uVar2 = ipc_PostClientEvent(*(undefined4 *)(param_1 + 0x20),param_2,local_70,
                                  (int)local_68 - (int)local_70);
    }
    else {
      uVar2 = ipc_PostClientPrivateEvent(*(undefined4 *)(param_1 + 0x20),param_2);
    }
    if ((uVar2 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_PostClientEvent FAILED: %s",
                          *(undefined8 *)(*param_3 + 8));
    }
    local_d0 = &PTR_FUN_0050f218;
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    FUN_002f7440(&local_d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035e6b8  FUN_0035e6b8  size=12

long FUN_0035e6b8(long param_1)

{
  return *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60);
}


// ==== 0035e6c4  FUN_0035e6c4  size=60

void FUN_0035e6c4(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0xc];
  *param_1 = &PTR_FUN_0050f218;
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_002f7440(param_1);
  return;
}


// ==== 0035e700  FUN_0035e700  size=68

void FUN_0035e700(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0xc];
  *param_1 = &PTR_FUN_0050f218;
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_002f7440(param_1);
  operator_delete(param_1);
  return;
}


// ==== 0035e744  FUN_0035e744  size=48

undefined8 FUN_0035e744(long param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60);
  if (uVar1 < param_2) {
    FUN_002dba00((long *)(param_1 + 0x60),param_2 - uVar1);
  }
  return 1;
}


// ==== 0035e774  FUN_0035e774  size=152

void FUN_0035e774(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  pvVar3 = pvVar1;
  pvVar2 = (void *)param_1[1];
  if ((void *)param_1[1] != pvVar1) {
    do {
      if ((*(byte *)((long)pvVar2 + -0x20) & 1) != 0) {
        operator_delete(*(void **)((long)pvVar2 + -0x10));
      }
      if ((*(byte *)((long)pvVar2 + -0x68) & 1) != 0) {
        operator_delete(*(void **)((long)pvVar2 + -0x58));
      }
      pvVar3 = (void *)((long)pvVar2 + -0x80);
      if ((*(byte *)((long)pvVar2 + -0x80) & 1) != 0) {
        operator_delete(*(void **)((long)pvVar2 + -0x70));
      }
      pvVar2 = pvVar3;
    } while (pvVar1 != pvVar3);
    pvVar3 = (void *)*param_1;
  }
  param_1[1] = pvVar1;
  operator_delete(pvVar3);
  return;
}


// ==== 0035e80c  FUN_0035e80c  size=52

void FUN_0035e80c(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x1e20);
  FUN_0035e854();
  *param_1 = (long)pvVar1 + 0x18;
  param_1[1] = (long)pvVar1;
  return;
}


// ==== 0035e854  FUN_0035e854  size=108

void FUN_0035e854(undefined8 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0050f268;
  memset(param_1 + 3,0,0x1e08);
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[3] = &PTR_FUN_0050f358;
  param_1[4] = 0;
  FUN_0035e960(param_1 + 6);
  FUN_0035e960(param_1 + 0x1e3);
  *(undefined2 *)(param_1 + 0x3c3) = 0;
  param_1[0x3c2] = 0;
  param_1[0x3c1] = 0;
  param_1[0x3c0] = 0;
  return;
}


// ==== 0035e914  FUN_0035e914  size=16

void FUN_0035e914(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050f268;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 0035e924  FUN_0035e924  size=48

void FUN_0035e924(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050f268;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 0035e954  FUN_0035e954  size=12

void FUN_0035e954(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0035e95c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x18) + 8))();
  return;
}


// ==== 0035e960  FUN_0035e960  size=372

void FUN_0035e960(undefined4 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x89) = 0;
  memset(param_1 + 2,0,0x219);
  *(undefined8 *)(param_1 + 0x8d) = 0x3e9645a23f000000;
  *(undefined8 *)(param_1 + 0x8b) = 0x3dcccccd3f000000;
  *(undefined2 *)(param_1 + 0x91) = 0;
  *(undefined8 *)(param_1 + 0x8f) = 0x3ecccccd3f666666;
  param_1[0x92] = 0x3f000000;
  *(undefined1 *)(param_1 + 0x93) = 0;
  param_1[0x94] = 0;
  *(undefined1 *)(param_1 + 0x95) = 0;
  param_1[0x96] = 0;
  *(undefined1 *)(param_1 + 0x97) = 0;
  param_1[0x98] = 0;
  *(undefined1 *)(param_1 + 0x99) = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined1 *)((long)param_1 + 0x26a) = 0;
  memset(param_1 + 0x9b,0,0x9c);
  lVar2 = 0;
  do {
    puVar1 = (undefined8 *)((long)param_1 + lVar2 + 0x2a8);
    lVar2 = lVar2 + 0x20;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined8 *)((long)puVar1 + 0x15) = 0;
    puVar1[2] = 0;
  } while (lVar2 != 0x60);
  memset(param_1 + 0xc2,0,0x108);
  param_1[0x104] = 0x3f800000;
  memset(param_1 + 0x105,0,0x104);
  param_1[0x146] = 0x3f800000;
  memset(param_1 + 0x147,0,0x104);
  param_1[0x188] = 0x3f800000;
  *(undefined8 *)(param_1 + 0x189) = 0xffffffff00000000;
  memset(param_1 + 0x18b,0,0x800);
  *(undefined8 *)(param_1 + 0x38c) = 0;
  *(undefined2 *)(param_1 + 0x38e) = 0;
  param_1[0x38b] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x392) = 0;
  *(undefined8 *)(param_1 + 0x390) = 0;
  *(undefined8 *)(param_1 + 0x396) = 0;
  *(undefined8 *)(param_1 + 0x394) = 0;
  *(undefined8 *)(param_1 + 0x39a) = 0;
  *(undefined8 *)(param_1 + 0x398) = 0;
  *(undefined8 *)(param_1 + 0x39e) = 0;
  *(undefined8 *)(param_1 + 0x39c) = 0;
  *(undefined8 *)(param_1 + 0x3a2) = 0;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x3a6) = 0;
  *(undefined8 *)(param_1 + 0x3a4) = 0;
  *(undefined8 *)(param_1 + 0x3aa) = 0;
  *(undefined8 *)(param_1 + 0x3a8) = 0;
  param_1[0x3ac] = 0;
  FUN_002ca5f0(param_1 + 0x3ae,"-1");
  *(undefined1 *)(param_1 + 0x3b6) = 0;
  param_1[0x3b7] = 0;
  *(undefined1 *)(param_1 + 0x3b8) = 0;
  *(undefined2 *)(param_1 + 0x3b4) = 0x100;
  param_1[0x3b9] = 0xffffffff;
  return;
}


// ==== 0035eb08  FUN_0035eb08  size=16

void FUN_0035eb08(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050f2b8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 0035eb18  FUN_0035eb18  size=48

void FUN_0035eb18(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0050f2b8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 0035eb48  FUN_0035eb48  size=144

uint FUN_0035eb48(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    local_3c = param_5;
    uVar3 = ipc_GetServerStateCopy(param_2,param_4,&local_3c);
    if ((uVar3 & 1) != 0) {
      uVar2 = FUN_0035ed40(param_1,param_3,param_4,local_3c);
      goto LAB_0035ebac;
    }
  }
  uVar2 = 0;
LAB_0035ebac:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035ebd8  FUN_0035ebd8  size=340

uint FUN_0035ebd8(undefined8 param_1,undefined4 param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  if ((param_4 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin(param_2,&local_4c);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin();
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)local_4c;
    local_b8 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0 = &PTR_FUN_0050f308;
    local_60 = lVar3;
    uVar4 = FUN_0035eeec(&local_c0,param_3);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,
                          local_4c);
      if ((param_4 & 1) == 0) {
        ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd(param_2);
      }
      uVar2 = 0;
    }
    else if ((param_4 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd(param_2);
    }
    FUN_002f7440(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035ed40  FUN_0035ed40  size=404

uint FUN_0035ed40(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_c0;
  short local_bc [2];
  undefined **local_b8;
  undefined2 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e7304();
  local_b0 = 1;
  lStack_50 = (long)param_4;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8 = &PTR_FUN_0050b038;
  local_bc[0] = 0;
  local_58 = param_3;
  uVar4 = FUN_002f5ff8(&local_b8,local_bc,2);
  if ((uVar4 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
    uVar4 = FUN_002f5ff8(&local_b8,&local_c0,4);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",param_1
                         );
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,&local_b8);
        goto LAB_0035ee9c;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        param_1);
  }
  uVar2 = 0;
LAB_0035ee9c:
  FUN_002f7440(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035ef90  FUN_0035ef90  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035ef90(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 0035efe4  FUN_0035efe4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035efe4(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 0035f038  FUN_0035f038  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035f038(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 0035f08c  FUN_0035f08c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035f08c(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 0035f0dc  FUN_0035f0dc  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035f0dc(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 0035f418  FUN_0035f418  size=48

void FUN_0035f418(long param_1,long *param_2)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x50))(param_2);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0035f448  FUN_0035f448  size=1504

void FUN_0035f448(long *param_1,long *param_2,undefined8 param_3)

{
  uint uVar1;
  long *__src;
  int iVar2;
  long lVar3;
  long *plVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_68;
  undefined4 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar8 = param_1[2];
  lVar7 = (long)(int)lVar8;
  plVar4 = (long *)*param_2;
  __src = param_1 + lVar7 * 0x1dd + 3;
  if (plVar4 != (long *)0x0) {
    if ((char)param_1[0x3bd] != '\0') {
      (**(code **)(*plVar4 + 0xd8))(plVar4,__src);
      *(char *)(param_1 + 0x3bd) = '\0';
    }
    if (*(char *)((long)param_1 + 0x1de9) != '\0') {
      (**(code **)(*(long *)*param_2 + 0xe0))((long *)*param_2,param_1 + lVar7 * 0x1dd + 5);
      *(undefined1 *)((long)param_1 + 0x1de9) = 0;
    }
    if (*(char *)((long)param_1 + 0x1dea) != '\0') {
      (**(code **)(*(long *)*param_2 + 0xe8))((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0x29)
      ;
      *(undefined1 *)((long)param_1 + 0x1dea) = 0;
    }
    if (*(char *)((long)param_1 + 0x1deb) != '\0') {
      (**(code **)(*(long *)*param_2 + 0xf0))
                ((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0x129);
      *(undefined1 *)((long)param_1 + 0x1deb) = 0;
    }
    if (*(char *)((long)param_1 + 0x1dec) != '\0') {
      (**(code **)(*(long *)*param_2 + 0xf8))
                ((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0x229);
      *(undefined1 *)((long)param_1 + 0x1dec) = 0;
    }
    if (*(char *)((long)param_1 + 0x1ded) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x100))
                ((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0x22b);
      *(undefined1 *)((long)param_1 + 0x1ded) = 0;
    }
    if (*(char *)((long)param_1 + 0x1dee) != '\0') {
      local_68 = *(long *)((long)param_1 + lVar7 * 0xee8 + 0x22c);
      local_60 = *(undefined4 *)((long)param_1 + lVar7 * 0xee8 + 0x234);
      (**(code **)(*(long *)*param_2 + 0x108))((long *)*param_2,&local_68);
      *(undefined1 *)((long)param_1 + 0x1dee) = 0;
    }
    if (*(char *)((long)param_1 + 0x1def) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x110))((long *)*param_2,param_1 + lVar7 * 0x1dd + 0x47);
      *(undefined1 *)((long)param_1 + 0x1def) = 0;
    }
    if ((char)param_1[0x3be] != '\0') {
      (**(code **)(*(long *)*param_2 + 0x118))
                ((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0x23c);
      *(undefined1 *)(param_1 + 0x3be) = 0;
    }
    if (*(char *)((long)param_1 + 0x1df1) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x120))((long *)*param_2,param_1 + lVar7 * 0x1dd + 0x50);
      *(undefined1 *)((long)param_1 + 0x1df1) = 0;
    }
    if (*(char *)((long)param_1 + 0x1df2) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x128))
                ((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0x2ac);
      *(undefined1 *)((long)param_1 + 0x1df2) = 0;
    }
    if (*(char *)((long)param_1 + 0x1df3) != '\0') {
      local_68 = param_1[lVar7 * 0x1dd + 0x56];
      local_60 = (undefined4)param_1[lVar7 * 0x1dd + 0x57];
      (**(code **)(*(long *)*param_2 + 0x130))((long *)*param_2,&local_68);
      *(undefined1 *)((long)param_1 + 0x1df3) = 0;
    }
    if (*(char *)((long)param_1 + 0x1df4) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x138))((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 700)
      ;
      *(undefined1 *)((long)param_1 + 0x1df4) = 0;
    }
    if (*(char *)((long)param_1 + 0x1df5) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x140))((long *)*param_2,param_1 + lVar7 * 0x1dd + 0x58);
      *(undefined1 *)((long)param_1 + 0x1df5) = 0;
    }
    if (*(char *)((long)param_1 + 0x1df6) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x148))((long *)*param_2,param_1 + lVar7 * 0x1dd + 100);
      *(undefined1 *)((long)param_1 + 0x1df6) = 0;
    }
    if (*(char *)((long)param_1 + 0x1df7) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x150))
                ((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0x324);
      *(undefined1 *)((long)param_1 + 0x1df7) = 0;
    }
    if ((char)param_1[0x3bf] != '\0') {
      (**(code **)(*(long *)*param_2 + 0x158))
                ((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0x42c);
      *(undefined1 *)(param_1 + 0x3bf) = 0;
    }
    if (*(char *)((long)param_1 + 0x1df9) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x160))
                ((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0x534);
      *(undefined1 *)((long)param_1 + 0x1df9) = 0;
    }
    if (*(char *)((long)param_1 + 0x1dfa) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x168))
                ((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0x63c);
      *(undefined1 *)((long)param_1 + 0x1dfa) = 0;
    }
    if (*(char *)((long)param_1 + 0x1dfb) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x170))((long *)*param_2,param_1 + lVar7 * 0x1dd + 200);
      *(undefined1 *)((long)param_1 + 0x1dfb) = 0;
    }
    if (*(char *)((long)param_1 + 0x1dfc) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x178))
                ((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0x644);
      *(undefined1 *)((long)param_1 + 0x1dfc) = 0;
    }
    if (*(char *)((long)param_1 + 0x1dfd) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x180))
                ((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0xe44);
      *(undefined1 *)((long)param_1 + 0x1dfd) = 0;
    }
    if (*(char *)((long)param_1 + 0x1dfe) != '\0') {
      (**(code **)(*(long *)*param_2 + 0x188))((long *)*param_2,param_1 + lVar7 * 0x1dd + 0x1cb);
      *(undefined1 *)((long)param_1 + 0x1dfe) = 0;
    }
    if (*(char *)((long)param_1 + 0x1dff) != '\0') {
      (**(code **)(*(long *)*param_2 + 400))((long *)*param_2,param_1 + lVar7 * 0x1dd + 0x1df);
      *(undefined1 *)((long)param_1 + 0x1dff) = 0;
    }
    if ((char)param_1[0x3c0] != '\0') {
      (**(code **)(*(long *)*param_2 + 0x198))
                ((long *)*param_2,(long)param_1 + lVar7 * 0xee8 + 0xefc);
      *(undefined1 *)(param_1 + 0x3c0) = 0;
    }
    if (*(char *)((long)param_1 + 0x1e01) != '\0') {
      plVar4 = (long *)param_1[1];
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x10))(plVar4,(long)param_1 + lVar7 * 0xee8 + 0x23c);
      }
      *(undefined1 *)((long)param_1 + 0x1e01) = 0;
    }
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))(param_1);
    if ((*piVar5 != (int)*__src) || (*(long *)(piVar5 + 2) != param_1[lVar7 * 0x1dd + 4])) {
      FUN_0035fa3c(param_3,*(undefined8 *)piVar5,*(long *)(piVar5 + 2),*__src);
    }
  }
  iVar2 = (int)param_1[2];
  uVar1 = iVar2 + 2;
  if (-1 < iVar2 + 1) {
    uVar1 = iVar2 + 1;
  }
  iVar2 = (iVar2 + 1) - (uVar1 & 0xfffffffe);
  lVar6 = (long)iVar2;
  memcpy(param_1 + (long)iVar2 * 0x1dd + 3,__src,0xe3a);
  if (iVar2 != (int)lVar8) {
    FUN_00360484(param_1 + lVar6 * 0x1dd + 0x1cb,param_1[lVar7 * 0x1dd + 0x1cb],
                 param_1[lVar7 * 0x1dd + 0x1cc]);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + lVar6 * 0x1dd + 0x1ce),(basic_string *)(param_1 + lVar7 * 0x1dd + 0x1ce));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + lVar6 * 0x1dd + 0x1d1),(basic_string *)(param_1 + lVar7 * 0x1dd + 0x1d1));
  lVar8 = param_1[lVar7 * 0x1dd + 0x1d4];
  lVar10 = param_1[lVar7 * 0x1dd + 0x1d7];
  lVar9 = param_1[lVar7 * 0x1dd + 0x1d6];
  uVar12 = *(undefined8 *)((long)param_1 + lVar7 * 0xee8 + 0xec4);
  uVar11 = *(undefined8 *)((long)param_1 + lVar7 * 0xee8 + 0xebc);
  param_1[lVar6 * 0x1dd + 0x1d5] = param_1[lVar7 * 0x1dd + 0x1d5];
  param_1[lVar6 * 0x1dd + 0x1d4] = lVar8;
  param_1[lVar6 * 0x1dd + 0x1d7] = lVar10;
  param_1[lVar6 * 0x1dd + 0x1d6] = lVar9;
  *(undefined8 *)((long)param_1 + lVar6 * 0xee8 + 0xec4) = uVar12;
  *(undefined8 *)((long)param_1 + lVar6 * 0xee8 + 0xebc) = uVar11;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + lVar6 * 0x1dd + 0x1da),(basic_string *)(param_1 + lVar7 * 0x1dd + 0x1da));
  *(short *)(param_1 + lVar6 * 0x1dd + 0x1dd) = (short)param_1[lVar7 * 0x1dd + 0x1dd];
  lVar8 = param_1[lVar7 * 0x1dd + 0x1de];
  param_1[lVar6 * 0x1dd + 0x1df] = param_1[lVar7 * 0x1dd + 0x1df];
  param_1[lVar6 * 0x1dd + 0x1de] = lVar8;
  *(int *)(param_1 + 2) = iVar2;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035fa28  FUN_0035fa28  size=20

long FUN_0035fa28(long param_1)

{
  return param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x18;
}


// ==== 0035fa3c  FUN_0035fa3c  size=104

void FUN_0035fa3c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  long *plVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_1 + 0x20);
  local_48 = param_4;
  uStack_40 = param_5;
  local_38 = param_2;
  uStack_30 = param_3;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_002f6178();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_38,&local_48);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035faa4  FUN_0035faa4  size=44

long FUN_0035faa4(long param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar1 = iVar2 + 2;
  if (-1 < iVar2 + 1) {
    uVar1 = iVar2 + 1;
  }
  return param_1 + (long)(int)((iVar2 + 1) - (uVar1 & 0xfffffffe)) * 0xee8 + 0x18;
}


// ==== 0035fad0  FUN_0035fad0  size=12

void FUN_0035fad0(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0035fad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))();
  return;
}


// ==== 0035fadc  FUN_0035fadc  size=32

long FUN_0035fadc(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x10;
}


// ==== 0035fafc  FUN_0035fafc  size=32

long FUN_0035fafc(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x11;
}


// ==== 0035fb1c  FUN_0035fb1c  size=32

long FUN_0035fb1c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x111;
}


// ==== 0035fb3c  FUN_0035fb3c  size=32

long FUN_0035fb3c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x211;
}


// ==== 0035fb5c  FUN_0035fb5c  size=32

long FUN_0035fb5c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x213;
}


// ==== 0035fb7c  FUN_0035fb7c  size=32

long FUN_0035fb7c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x214;
}


// ==== 0035fb9c  FUN_0035fb9c  size=32

long FUN_0035fb9c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x220;
}


// ==== 0035fbbc  FUN_0035fbbc  size=32

long FUN_0035fbbc(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x224;
}


// ==== 0035fbdc  FUN_0035fbdc  size=32

long FUN_0035fbdc(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x268;
}


// ==== 0035fbfc  FUN_0035fbfc  size=32

long FUN_0035fbfc(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x294;
}


// ==== 0035fc1c  FUN_0035fc1c  size=32

long FUN_0035fc1c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x298;
}


// ==== 0035fc3c  FUN_0035fc3c  size=32

long FUN_0035fc3c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x2a4;
}


// ==== 0035fc5c  FUN_0035fc5c  size=32

long FUN_0035fc5c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x2a8;
}


// ==== 0035fc7c  FUN_0035fc7c  size=32

long FUN_0035fc7c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x308;
}


// ==== 0035fc9c  FUN_0035fc9c  size=32

long FUN_0035fc9c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x30c;
}


// ==== 0035fcbc  FUN_0035fcbc  size=32

long FUN_0035fcbc(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x414;
}


// ==== 0035fcdc  FUN_0035fcdc  size=32

long FUN_0035fcdc(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x51c;
}


// ==== 0035fcfc  FUN_0035fcfc  size=32

long FUN_0035fcfc(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x624;
}


// ==== 0035fd1c  FUN_0035fd1c  size=32

long FUN_0035fd1c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x628;
}


// ==== 0035fd3c  FUN_0035fd3c  size=32

long FUN_0035fd3c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0x62c;
}


// ==== 0035fd5c  FUN_0035fd5c  size=32

long FUN_0035fd5c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0xe2c;
}


// ==== 0035fd7c  FUN_0035fd7c  size=32

long FUN_0035fd7c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0xe40;
}


// ==== 0035fd9c  FUN_0035fd9c  size=32

long FUN_0035fd9c(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0xee0;
}


// ==== 0035fdbc  FUN_0035fdbc  size=32

long FUN_0035fdbc(long *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x20))();
  return lVar1 + 0xee4;
}


// ==== 0035fddc  FUN_0035fddc  size=36

void FUN_0035fddc(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  uVar2 = *param_2;
  lVar1 = param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8;
  *(undefined8 *)(lVar1 + 0x20) = param_2[1];
  *(undefined8 *)(lVar1 + 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x1de8) = 1;
  return;
}


// ==== 0035fe00  FUN_0035fe00  size=36

void FUN_0035fe00(long param_1,undefined1 *param_2)

{
  *(undefined1 *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x28) = *param_2;
  *(undefined1 *)(param_1 + 0x1de9) = 1;
  return;
}


// ==== 0035fe24  FUN_0035fe24  size=64

void FUN_0035fe24(long param_1,void *param_2)

{
  memcpy((void *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x29),param_2,0x100);
  *(undefined1 *)(param_1 + 0x1dea) = 1;
  return;
}


// ==== 0035fe64  FUN_0035fe64  size=64

void FUN_0035fe64(long param_1,void *param_2)

{
  memcpy((void *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x129),param_2,0x100);
  *(undefined1 *)(param_1 + 0x1deb) = 1;
  return;
}


// ==== 0035fea4  FUN_0035fea4  size=40

void FUN_0035fea4(long param_1,undefined2 *param_2)

{
  *(undefined2 *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x229) = *param_2;
  *(undefined1 *)(param_1 + 0x1dec) = 1;
  return;
}


// ==== 0035fecc  FUN_0035fecc  size=36

void FUN_0035fecc(long param_1,undefined1 *param_2)

{
  *(undefined1 *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x22b) = *param_2;
  *(undefined1 *)(param_1 + 0x1ded) = 1;
  return;
}


// ==== 0035fef0  FUN_0035fef0  size=48

void FUN_0035fef0(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  uVar2 = *param_2;
  lVar1 = param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8;
  *(undefined4 *)(lVar1 + 0x234) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(lVar1 + 0x22c) = uVar2;
  *(undefined1 *)(param_1 + 0x1dee) = 1;
  return;
}


// ==== 0035ff20  FUN_0035ff20  size=36

void FUN_0035ff20(long param_1,undefined1 *param_2)

{
  *(undefined1 *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x238) = *param_2;
  *(undefined1 *)(param_1 + 0x1def) = 1;
  return;
}


// ==== 0035ff44  FUN_0035ff44  size=64

void FUN_0035ff44(long param_1,void *param_2)

{
  memcpy((void *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x23c),param_2,0x41);
  *(undefined1 *)(param_1 + 0x1df0) = 1;
  return;
}


// ==== 0035ff84  FUN_0035ff84  size=48

void FUN_0035ff84(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = *(undefined8 *)((long)param_2 + 0x24);
  uVar2 = *(undefined8 *)((long)param_2 + 0x1c);
  uVar4 = *param_2;
  uVar6 = param_2[3];
  uVar5 = param_2[2];
  lVar1 = param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8;
  *(undefined8 *)(lVar1 + 0x288) = param_2[1];
  *(undefined8 *)(lVar1 + 0x280) = uVar4;
  *(undefined8 *)(lVar1 + 0x298) = uVar6;
  *(undefined8 *)(lVar1 + 0x290) = uVar5;
  *(undefined8 *)(lVar1 + 0x2a4) = uVar3;
  *(undefined8 *)(lVar1 + 0x29c) = uVar2;
  *(undefined1 *)(param_1 + 0x1df1) = 1;
  return;
}


// ==== 0035ffb4  FUN_0035ffb4  size=36

void FUN_0035ffb4(long param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x2ac) = *param_2;
  *(undefined1 *)(param_1 + 0x1df2) = 1;
  return;
}


// ==== 0035ffd8  FUN_0035ffd8  size=44

void FUN_0035ffd8(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  uVar2 = *param_2;
  lVar1 = param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8;
  *(undefined4 *)(lVar1 + 0x2b8) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(lVar1 + 0x2b0) = uVar2;
  *(undefined1 *)(param_1 + 0x1df3) = 1;
  return;
}


// ==== 00360004  FUN_00360004  size=36

void FUN_00360004(long param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 700) = *param_2;
  *(undefined1 *)(param_1 + 0x1df4) = 1;
  return;
}


// ==== 00360028  FUN_00360028  size=64

void FUN_00360028(long param_1,void *param_2)

{
  memcpy((void *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x2c0),param_2,0x60);
  *(undefined1 *)(param_1 + 0x1df5) = 1;
  return;
}


// ==== 00360068  FUN_00360068  size=36

void FUN_00360068(long param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 800) = *param_2;
  *(undefined1 *)(param_1 + 0x1df6) = 1;
  return;
}


// ==== 0036008c  FUN_0036008c  size=64

void FUN_0036008c(long param_1,void *param_2)

{
  memcpy((void *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x324),param_2,0x108);
  *(undefined1 *)(param_1 + 0x1df7) = 1;
  return;
}


// ==== 003600cc  FUN_003600cc  size=64

void FUN_003600cc(long param_1,void *param_2)

{
  memcpy((void *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x42c),param_2,0x108);
  *(undefined1 *)(param_1 + 0x1df8) = 1;
  return;
}


// ==== 0036010c  FUN_0036010c  size=64

void FUN_0036010c(long param_1,void *param_2)

{
  memcpy((void *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x534),param_2,0x108);
  *(undefined1 *)(param_1 + 0x1df9) = 1;
  return;
}


// ==== 0036014c  FUN_0036014c  size=36

void FUN_0036014c(long param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x63c) = *param_2;
  *(undefined1 *)(param_1 + 0x1dfa) = 1;
  return;
}


// ==== 00360170  FUN_00360170  size=36

void FUN_00360170(long param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x640) = *param_2;
  *(undefined1 *)(param_1 + 0x1dfb) = 1;
  return;
}


// ==== 00360194  FUN_00360194  size=64

void FUN_00360194(long param_1,void *param_2)

{
  memcpy((void *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x644),param_2,0x800);
  *(undefined1 *)(param_1 + 0x1dfc) = 1;
  return;
}


// ==== 003601d4  FUN_003601d4  size=48

void FUN_003601d4(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  uVar2 = *param_2;
  lVar1 = param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8;
  *(undefined8 *)(lVar1 + 0xe4a) = *(undefined8 *)((long)param_2 + 6);
  *(undefined8 *)(lVar1 + 0xe44) = uVar2;
  *(undefined1 *)(param_1 + 0x1dfd) = 1;
  return;
}


// ==== 00360204  FUN_00360204  size=172

void FUN_00360204(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar2 = *(int *)(param_1 + 0x10);
  puVar1 = (undefined8 *)(param_1 + (long)iVar2 * 0xee8 + 0xe58);
  if (puVar1 != param_2) {
    FUN_00360484(puVar1,*param_2,param_2[1]);
  }
  lVar3 = param_1 + (long)iVar2 * 0xee8;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (lVar3 + 0xe70),(basic_string *)(param_2 + 3));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (lVar3 + 0xe88),(basic_string *)(param_2 + 6));
  uVar5 = *(undefined8 *)((long)param_2 + 0x6c);
  uVar4 = *(undefined8 *)((long)param_2 + 100);
  uVar6 = param_2[9];
  uVar8 = param_2[0xc];
  uVar7 = param_2[0xb];
  *(undefined8 *)(lVar3 + 0xea8) = param_2[10];
  *(undefined8 *)(lVar3 + 0xea0) = uVar6;
  *(undefined8 *)(lVar3 + 0xeb8) = uVar8;
  *(undefined8 *)(lVar3 + 0xeb0) = uVar7;
  *(undefined8 *)(lVar3 + 0xec4) = uVar5;
  *(undefined8 *)(lVar3 + 0xebc) = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (lVar3 + 0xed0),(basic_string *)(param_2 + 0xf));
  *(undefined2 *)(lVar3 + 0xee8) = *(undefined2 *)(param_2 + 0x12);
  *(undefined8 *)(lVar3 + 0xef0) = param_2[0x13];
  *(undefined1 *)(param_1 + 0x1dfe) = 1;
  return;
}


// ==== 003602b0  FUN_003602b0  size=36

void FUN_003602b0(long param_1,undefined1 *param_2)

{
  *(undefined1 *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0xef8) = *param_2;
  *(undefined1 *)(param_1 + 0x1dff) = 1;
  return;
}


// ==== 003602d4  FUN_003602d4  size=36

void FUN_003602d4(long param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0xefc) = *param_2;
  *(undefined1 *)(param_1 + 0x1e00) = 1;
  return;
}


// ==== 003602f8  FUN_003602f8  size=68

void FUN_003602f8(long param_1,uint param_2,uint param_3)

{
  long lVar1;
  
  if ((param_3 & 1) == 0) {
    lVar1 = param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8;
    param_2 = *(uint *)(lVar1 + 0x18) & (param_2 ^ 0xffffffff);
  }
  else {
    lVar1 = param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8;
    param_2 = *(uint *)(lVar1 + 0x18) | param_2;
  }
  *(uint *)(lVar1 + 0x18) = param_2;
  *(undefined1 *)(param_1 + 0x1de8) = 1;
  return;
}


// ==== 0036033c  FUN_0036033c  size=80

void FUN_0036033c(long param_1,uint param_2,uint param_3)

{
  long lVar1;
  ulong uVar2;
  
  if ((param_3 & 1) == 0) {
    lVar1 = param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8;
    uVar2 = *(ulong *)(lVar1 + 0x20) & (long)(int)~param_2;
  }
  else {
    lVar1 = param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8;
    uVar2 = *(ulong *)(lVar1 + 0x20) | (ulong)param_2;
  }
  *(ulong *)(lVar1 + 0x20) = uVar2;
  *(undefined1 *)(param_1 + 0x1de8) = 1;
  return;
}


// ==== 0036038c  FUN_0036038c  size=116

void FUN_0036038c(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = param_1 + 0x3a8;
  lVar2 = -0x1dd0;
  *param_1 = &PTR_FUN_0050f358;
  do {
    if ((*(byte *)(puVar1 + 0xf) & 1) != 0) {
      operator_delete((void *)puVar1[0x11]);
    }
    if ((*(byte *)(puVar1 + 6) & 1) != 0) {
      operator_delete((void *)puVar1[8]);
    }
    if ((*(byte *)(puVar1 + 3) & 1) != 0) {
      operator_delete((void *)puVar1[5]);
    }
    FUN_0035e774(puVar1);
    lVar2 = lVar2 + 0xee8;
    puVar1 = puVar1 + -0x1dd;
  } while (lVar2 != 0);
  return;
}


// ==== 00360400  FUN_00360400  size=132

void FUN_00360400(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = param_1 + 0x3a8;
  lVar2 = -0x1dd0;
  *param_1 = &PTR_FUN_0050f358;
  do {
    if ((*(byte *)(puVar1 + 0xf) & 1) != 0) {
      operator_delete((void *)puVar1[0x11]);
    }
    if ((*(byte *)(puVar1 + 6) & 1) != 0) {
      operator_delete((void *)puVar1[8]);
    }
    if ((*(byte *)(puVar1 + 3) & 1) != 0) {
      operator_delete((void *)puVar1[5]);
    }
    FUN_0035e774(puVar1);
    lVar2 = lVar2 + 0xee8;
    puVar1 = puVar1 + -0x1dd;
  } while (lVar2 != 0);
  operator_delete(param_1);
  return;
}


// ==== 00360484  FUN_00360484  size=420

void FUN_00360484(long *param_1,basic_string *param_2,basic_string *param_3)

{
  ulong uVar1;
  basic_string *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar4;
  ulong uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_1;
  uVar6 = (long)param_3 - (long)param_2 >> 7;
  if ((ulong)(param_1[2] - (long)this >> 7) < uVar6) {
    FUN_00360718(param_1);
    if ((long)param_3 - (long)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar5 = param_1[2] - *param_1 >> 6;
    uVar1 = uVar6;
    if (uVar6 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xfffffffffffffe < (ulong)(param_1[2] - *param_1 >> 7)) {
      uVar1 = 0x1ffffffffffffff;
    }
    FUN_00360750(param_1,uVar1);
  }
  else {
    uVar1 = param_1[1] - (long)this >> 7;
    pbVar2 = param_2;
    param_2 = param_2 + (param_1[1] - (long)this);
    if (uVar6 <= uVar1) {
      param_2 = param_3;
    }
    for (; param_2 != pbVar2; pbVar2 = pbVar2 + 0x80) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(this,pbVar2);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(this + 0x18,pbVar2 + 0x18);
      uVar7 = *(undefined8 *)(pbVar2 + 0x30);
      uVar9 = *(undefined8 *)(pbVar2 + 0x48);
      uVar8 = *(undefined8 *)(pbVar2 + 0x40);
      uVar11 = *(undefined8 *)(pbVar2 + 0x54);
      uVar10 = *(undefined8 *)(pbVar2 + 0x4c);
      *(undefined8 *)(this + 0x38) = *(undefined8 *)(pbVar2 + 0x38);
      *(undefined8 *)(this + 0x30) = uVar7;
      *(undefined8 *)(this + 0x48) = uVar9;
      *(undefined8 *)(this + 0x40) = uVar8;
      *(undefined8 *)(this + 0x54) = uVar11;
      *(undefined8 *)(this + 0x4c) = uVar10;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(this + 0x60,pbVar2 + 0x60);
      *(undefined2 *)(this + 0x78) = *(undefined2 *)(pbVar2 + 0x78);
      this = this + 0x80;
    }
    pbVar4 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             param_1[1];
    if (uVar6 <= uVar1) {
      while (pbVar3 = pbVar4, pbVar3 != this) {
        if (((byte)pbVar3[-0x20] & 1) != 0) {
          operator_delete(*(void **)(pbVar3 + -0x10));
        }
        if (((byte)pbVar3[-0x68] & 1) != 0) {
          operator_delete(*(void **)(pbVar3 + -0x58));
        }
        pbVar4 = pbVar3 + -0x80;
        if (((byte)pbVar3[-0x80] & 1) != 0) {
          operator_delete(*(void **)(pbVar3 + -0x70));
        }
      }
      param_1[1] = (long)this;
      return;
    }
    uVar6 = uVar6 - (param_1[1] - *param_1 >> 7);
  }
  FUN_00360628(param_1,param_2,param_3,uVar6);
  return;
}


// ==== 00360628  FUN_00360628  size=176

void FUN_00360628(long param_1,basic_string *param_2,basic_string *param_3)

{
  basic_string *pbVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  pbVar2 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_1 + 8);
  if (param_2 != param_3) {
    do {
      this = pbVar2;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(this,param_2);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(this + 0x18,param_2 + 0x18);
      uVar3 = *(undefined8 *)(param_2 + 0x4c);
      uVar5 = *(undefined8 *)(param_2 + 0x48);
      uVar4 = *(undefined8 *)(param_2 + 0x40);
      uVar7 = *(undefined8 *)(param_2 + 0x38);
      uVar6 = *(undefined8 *)(param_2 + 0x30);
      *(undefined8 *)(this + 0x54) = *(undefined8 *)(param_2 + 0x54);
      *(undefined8 *)(this + 0x4c) = uVar3;
      *(undefined8 *)(this + 0x48) = uVar5;
      *(undefined8 *)(this + 0x40) = uVar4;
      *(undefined8 *)(this + 0x38) = uVar7;
      *(undefined8 *)(this + 0x30) = uVar6;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(this + 0x60,param_2 + 0x60);
      pbVar1 = param_2 + 0x78;
      param_2 = param_2 + 0x80;
      *(undefined2 *)(this + 0x78) = *(undefined2 *)pbVar1;
      pbVar2 = this + 0x80;
    } while (param_2 != param_3);
    pbVar2 = this + 0x80;
  }
  *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)(param_1 + 8)
       = pbVar2;
  return;
}


// ==== 00360718  FUN_00360718  size=56

void FUN_00360718(long *param_1)

{
  if (*param_1 != 0) {
    FUN_00360794();
    operator_delete((void *)*param_1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


// ==== 00360750  FUN_00360750  size=68

void FUN_00360750(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (param_2 >> 0x39 == 0) {
    pvVar1 = operator_new(param_2 << 7);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + param_2 * 0x80);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


// ==== 00360794  FUN_00360794  size=116

void FUN_00360794(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *param_1;
  lVar3 = param_1[1];
  while (lVar2 = lVar3, lVar2 != lVar1) {
    if ((*(byte *)(lVar2 + -0x20) & 1) != 0) {
      operator_delete(*(void **)(lVar2 + -0x10));
    }
    if ((*(byte *)(lVar2 + -0x68) & 1) != 0) {
      operator_delete(*(void **)(lVar2 + -0x58));
    }
    lVar3 = lVar2 + -0x80;
    if ((*(byte *)(lVar2 + -0x80) & 1) != 0) {
      operator_delete(*(void **)(lVar2 + -0x70));
    }
  }
  param_1[1] = lVar1;
  return;
}


// ==== 00360808  FUN_00360808  size=16

void FUN_00360808(void)

{
  FUN_00360818(&DAT_005404c8);
  return;
}


// ==== 00360818  FUN_00360818  size=104

void FUN_00360818(undefined8 *param_1)

{
  long lVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = 0;
  FUN_003614dc(*param_1,*(undefined4 *)(param_1 + 4),&local_38,param_1[7],
               *(undefined4 *)((long)param_1 + 0x2c));
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(CONCAT44(uStack_34,local_38),local_30);
}


// ==== 00360880  FUN_00360880  size=112

void FUN_00360880(void)

{
  long lVar1;
  char local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00361718(DAT_00540508,DAT_00540518,local_2c,DAT_00540530,DAT_00540524);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c[0] != '\0');
}


// ==== 003608f0  FUN_003608f0  size=32

void FUN_003608f0(undefined8 param_1)

{
  FUN_003619f4(DAT_00540538,DAT_00540644,param_1,DAT_00540658,DAT_00540650);
  return;
}


// ==== 00360910  FUN_00360910  size=32

void FUN_00360910(undefined8 param_1)

{
  FUN_003619f4(DAT_00540660,DAT_0054076c,param_1,DAT_00540780,DAT_00540778);
  return;
}


// ==== 00360930  FUN_00360930  size=104

void FUN_00360930(void)

{
  long lVar1;
  undefined2 local_2c [2];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00361c30(DAT_00540788,DAT_00540798,local_2c,DAT_005407b0,DAT_005407a4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c[0]);
}


// ==== 00360998  FUN_00360998  size=112

void FUN_00360998(void)

{
  long lVar1;
  char local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00361718(DAT_005407b8,DAT_005407c8,local_2c,DAT_005407e0,DAT_005407d4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c[0] != '\0');
}


// ==== 00360a08  FUN_00360a08  size=16

void FUN_00360a08(void)

{
  FUN_00360a18(&DAT_005407e8);
  return;
}


// ==== 00360a18  FUN_00360a18  size=100

void FUN_00360a18(undefined8 *param_1)

{
  long lVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00361e6c(*param_1,*(undefined4 *)(param_1 + 3),&local_38,param_1[6],
               *(undefined4 *)((long)param_1 + 0x24));
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_38,uStack_34,local_30);
}


// ==== 00360a7c  FUN_00360a7c  size=112

void FUN_00360a7c(void)

{
  long lVar1;
  char local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00361718(DAT_00540820,DAT_00540830,local_2c,DAT_00540848,DAT_0054083c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c[0] != '\0');
}


// ==== 00360aec  FUN_00360aec  size=16

void FUN_00360aec(void)

{
  FUN_00360afc(&DAT_00540850);
  return;
}


// ==== 00360afc  FUN_00360afc  size=88

void FUN_00360afc(undefined8 *param_1,undefined8 *param_2)

{
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x3f000000;
  param_1[1] = 0x3dcccccd3f000000;
  *param_1 = 0;
  param_1[3] = 0x3ecccccd3f666666;
  param_1[2] = 0x3e9645a23f000000;
  FUN_003620a8(*param_2,*(undefined4 *)(param_2 + 10),param_1,param_2[0xd],
               *(undefined4 *)((long)param_2 + 0x5c));
  return;
}


// ==== 00360b54  FUN_00360b54  size=60

void FUN_00360b54(undefined2 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  uVar4 = DAT_00540910;
  uVar3 = DAT_00540904;
  uVar2 = DAT_005408f8;
  uVar1 = DAT_005408c0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  FUN_0035eb48(uVar1,uVar2,param_1,uVar4,uVar3);
  return;
}


// ==== 00360b90  FUN_00360b90  size=104

void FUN_00360b90(void)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_003622e4(DAT_00540918,DAT_00540928,&local_2c,DAT_00540940,DAT_00540934);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00360bf8  FUN_00360bf8  size=16

void FUN_00360bf8(void)

{
  FUN_00360a18(&DAT_00540948);
  return;
}


// ==== 00360c08  FUN_00360c08  size=104

void FUN_00360c08(void)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_003625a0(DAT_00540980,DAT_00540990,&local_2c,DAT_005409a8,DAT_0054099c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00360c70  FUN_00360c70  size=16

void FUN_00360c70(void)

{
  FUN_00360c80(&DAT_005409b0);
  return;
}


// ==== 00360c80  FUN_00360c80  size=60

void FUN_00360c80(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
    puVar1 = (undefined8 *)(param_1 + lVar2);
    lVar2 = lVar2 + 0x20;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined8 *)((long)puVar1 + 0x15) = 0;
    puVar1[2] = 0;
  } while (lVar2 != 0x60);
  FUN_0036285c(*param_2,*(undefined4 *)((long)param_2 + 0x6c),param_1,param_2[0x10],
               *(undefined4 *)(param_2 + 0xf));
  return;
}


// ==== 00360cbc  FUN_00360cbc  size=104

void FUN_00360cbc(void)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00362a98(DAT_00540a38,DAT_00540a48,&local_2c,DAT_00540a60,DAT_00540a54);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00360d24  FUN_00360d24  size=44

void FUN_00360d24(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  uVar4 = DAT_00540b90;
  uVar3 = DAT_00540b88;
  uVar2 = DAT_00540b7c;
  uVar1 = DAT_00540a68;
  param_1[0x41] = 0x3f800000;
  FUN_00362d54(uVar1,uVar2,param_1,uVar4,uVar3);
  return;
}


// ==== 00360d50  FUN_00360d50  size=44

void FUN_00360d50(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  uVar4 = DAT_00540cc0;
  uVar3 = DAT_00540cb8;
  uVar2 = DAT_00540cac;
  uVar1 = DAT_00540b98;
  param_1[0x41] = 0x3f800000;
  FUN_00362d54(uVar1,uVar2,param_1,uVar4,uVar3);
  return;
}


// ==== 00360d7c  FUN_00360d7c  size=44

void FUN_00360d7c(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  uVar4 = DAT_00540df0;
  uVar3 = DAT_00540de8;
  uVar2 = DAT_00540ddc;
  uVar1 = DAT_00540cc8;
  param_1[0x41] = 0x3f800000;
  FUN_00362d54(uVar1,uVar2,param_1,uVar4,uVar3);
  return;
}


// ==== 00360da8  FUN_00360da8  size=104

void FUN_00360da8(void)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00362a98(DAT_00540df8,DAT_00540e08,&local_2c,DAT_00540e20,DAT_00540e14);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00360e10  FUN_00360e10  size=104

void FUN_00360e10(void)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00362a98(DAT_00540e28,DAT_00540e38,&local_2c,DAT_00540e50,DAT_00540e44);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00360e78  FUN_00360e78  size=32

void FUN_00360e78(undefined8 param_1)

{
  FUN_00362f90(DAT_00540e58,DAT_00541664,param_1,DAT_00541678,DAT_00541670);
  return;
}


// ==== 00360e98  FUN_00360e98  size=20

void FUN_00360e98(void)

{
  FUN_00360eac(&DAT_00541680);
  return;
}


// ==== 00360eac  FUN_00360eac  size=112

void FUN_00360eac(undefined8 *param_1)

{
  long lVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 local_2c;
  undefined2 uStack_2a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0xffffffff;
  uStack_34 = 0;
  uStack_30 = 0;
  local_2c = 0;
  FUN_003631cc(*param_1,*(undefined4 *)((long)param_1 + 0x1c),&local_38,param_1[6],
               *(undefined4 *)(param_1 + 5));
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(CONCAT44(uStack_34,local_38),CONCAT26(uStack_2a,CONCAT24(local_2c,uStack_30)));
}


// ==== 00360f1c  FUN_00360f1c  size=20

void FUN_00360f1c(void)

{
  FUN_00360f30(&DAT_005416b8);
  return;
}


// ==== 00360f30  FUN_00360f30  size=112

void FUN_00360f30(undefined8 *param_1,undefined8 *param_2)

{
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  FUN_002ca5f0(param_1 + 0xf,"-1");
  *(undefined1 *)((long)param_1 + 0x91) = 1;
  FUN_00363408(*param_2,*(undefined4 *)(param_2 + 0x16),param_1,param_2[0x19],
               *(undefined4 *)((long)param_2 + 0xbc));
  return;
}


// ==== 00360ff4  FUN_00360ff4  size=116

void FUN_00360ff4(void)

{
  long lVar1;
  char local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00361718(DAT_00541788,DAT_00541798,local_2c,DAT_005417b0,DAT_005417a4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c[0] != '\0');
}


// ==== 00361068  FUN_00361068  size=108

void FUN_00361068(void)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_003625a0(DAT_005417b8,DAT_005417c8,&local_2c,DAT_005417e0,DAT_005417d4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 003610d4  FUN_003610d4  size=24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003610d4(undefined8 param_1,undefined8 *param_2)

{
  uRam00000000005404e0 = param_2[1];
  _DAT_005404d8 = *param_2;
  FUN_00363644(&DAT_005404c8);
  return;
}


// ==== 003610ec  FUN_003610ec  size=24

void FUN_003610ec(undefined8 param_1,undefined1 *param_2)

{
  DAT_00540514 = *param_2;
  FUN_0036388c(&DAT_00540508);
  return;
}


// ==== 00361104  FUN_00361104  size=48

void FUN_00361104(undefined8 param_1,void *param_2)

{
  memcpy(&DAT_00540544,param_2,0x100);
  FUN_00363ad4(&DAT_00540538);
  return;
}


// ==== 00361134  FUN_00361134  size=48

void FUN_00361134(undefined8 param_1,void *param_2)

{
  memcpy(&DAT_0054066c,param_2,0x100);
  FUN_00363ad4(&DAT_00540660);
  return;
}


// ==== 00361164  FUN_00361164  size=24

void FUN_00361164(undefined8 param_1,undefined2 *param_2)

{
  DAT_00540794 = *param_2;
  FUN_00363d1c(&DAT_00540788);
  return;
}


// ==== 0036117c  FUN_0036117c  size=24

void FUN_0036117c(undefined8 param_1,undefined1 *param_2)

{
  DAT_005407c4 = *param_2;
  FUN_0036388c(&DAT_005407b8);
  return;
}


// ==== 00361194  FUN_00361194  size=36

void FUN_00361194(undefined8 param_1,undefined8 *param_2)

{
  DAT_005407f4 = *param_2;
  DAT_005407fc = *(undefined4 *)(param_2 + 1);
  FUN_00363f64(&DAT_005407e8);
  return;
}


// ==== 003611b8  FUN_003611b8  size=24

void FUN_003611b8(undefined8 param_1,undefined1 *param_2)

{
  DAT_0054082c = *param_2;
  FUN_0036388c(&DAT_00540820);
  return;
}


// ==== 003611d0  FUN_003611d0  size=48

void FUN_003611d0(undefined8 param_1,void *param_2)

{
  memcpy(&DAT_0054085c,param_2,0x41);
  FUN_003641ac(&DAT_00540850);
  return;
}


// ==== 00361200  FUN_00361200  size=44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00361200(undefined8 param_1,undefined8 *param_2)

{
  uRam00000000005408d4 = param_2[1];
  _DAT_005408cc = *param_2;
  _DAT_005408dc = param_2[2];
  uRam00000000005408f0 = *(undefined8 *)((long)param_2 + 0x24);
  _DAT_005408ec = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x1c) >> 0x20);
  uRam00000000005408e4 = (undefined4)param_2[3];
  _DAT_005408e8 = (undefined4)((ulong)param_2[3] >> 0x20);
  FUN_0035da50(&DAT_005408c0);
  return;
}


// ==== 0036122c  FUN_0036122c  size=24

void FUN_0036122c(undefined8 param_1,undefined4 *param_2)

{
  DAT_00540924 = *param_2;
  FUN_003643f4(&DAT_00540918);
  return;
}


// ==== 00361244  FUN_00361244  size=36

void FUN_00361244(undefined8 param_1,undefined8 *param_2)

{
  DAT_00540954 = *param_2;
  DAT_0054095c = *(undefined4 *)(param_2 + 1);
  FUN_00363f64(&DAT_00540948);
  return;
}


// ==== 00361268  FUN_00361268  size=24

void FUN_00361268(undefined8 param_1,undefined4 *param_2)

{
  DAT_0054098c = *param_2;
  FUN_0036463c(&DAT_00540980);
  return;
}


// ==== 00361280  FUN_00361280  size=48

void FUN_00361280(undefined8 param_1,void *param_2)

{
  memcpy(&DAT_005409bc,param_2,0x60);
  FUN_00364884(&DAT_005409b0);
  return;
}


// ==== 003612b0  FUN_003612b0  size=24

void FUN_003612b0(undefined8 param_1,undefined4 *param_2)

{
  DAT_00540a44 = *param_2;
  FUN_00364acc(&DAT_00540a38);
  return;
}


// ==== 003612c8  FUN_003612c8  size=48

void FUN_003612c8(undefined8 param_1,void *param_2)

{
  memcpy(&DAT_00540a74,param_2,0x108);
  FUN_00364d14(&DAT_00540a68);
  return;
}


// ==== 003612f8  FUN_003612f8  size=48

void FUN_003612f8(undefined8 param_1,void *param_2)

{
  memcpy(&DAT_00540ba4,param_2,0x108);
  FUN_00364d14(&DAT_00540b98);
  return;
}


// ==== 00361328  FUN_00361328  size=48

void FUN_00361328(undefined8 param_1,void *param_2)

{
  memcpy(&DAT_00540cd4,param_2,0x108);
  FUN_00364d14(&DAT_00540cc8);
  return;
}


// ==== 00361358  FUN_00361358  size=24

void FUN_00361358(undefined8 param_1,undefined4 *param_2)

{
  DAT_00540e04 = *param_2;
  FUN_00364acc(&DAT_00540df8);
  return;
}


// ==== 00361370  FUN_00361370  size=24

void FUN_00361370(undefined8 param_1,undefined4 *param_2)

{
  DAT_00540e34 = *param_2;
  FUN_00364acc(&DAT_00540e28);
  return;
}


// ==== 00361388  FUN_00361388  size=48

void FUN_00361388(undefined8 param_1,void *param_2)

{
  memcpy(&DAT_00540e64,param_2,0x800);
  FUN_00364f5c(&DAT_00540e58);
  return;
}


// ==== 003613b8  FUN_003613b8  size=44

void FUN_003613b8(undefined8 param_1,undefined8 *param_2)

{
  uRam0000000000541694 = (undefined6)((ulong)*(undefined8 *)((long)param_2 + 6) >> 0x10);
  DAT_0054168c._0_6_ = (undefined6)*param_2;
  DAT_0054168c._6_2_ = (undefined2)((ulong)*param_2 >> 0x30);
  FUN_003651a4(&DAT_00541680);
  return;
}


// ==== 003613e4  FUN_003613e4  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003613e4(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)&DAT_005416c8) {
    FUN_00360484(&DAT_005416c8,*param_2,param_2[1]);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &DAT_005416e0,(basic_string *)(param_2 + 3));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &DAT_005416f8,(basic_string *)(param_2 + 6));
  uRam0000000000541734 = *(undefined8 *)((long)param_2 + 0x6c);
  _DAT_00541720 = param_2[0xb];
  uRam0000000000541718 = param_2[10];
  _DAT_00541710 = param_2[9];
  uRam0000000000541728 = (undefined4)param_2[0xc];
  _DAT_0054172c = (undefined4)*(undefined8 *)((long)param_2 + 100);
  uRam0000000000541730 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 100) >> 0x20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &DAT_00541740,(basic_string *)(param_2 + 0xf));
  DAT_00541758 = *(undefined2 *)(param_2 + 0x12);
  DAT_00541760 = param_2[0x13];
  FUN_003653ec(&DAT_005416b8);
  return;
}


// ==== 003614a0  FUN_003614a0  size=32

void FUN_003614a0(undefined8 param_1,undefined1 *param_2)

{
  DAT_00541794 = *param_2;
  FUN_0036388c(&DAT_00541788);
  return;
}


// ==== 003614c0  FUN_003614c0  size=28

void FUN_003614c0(undefined8 param_1,undefined4 *param_2)

{
  DAT_005417c4 = *param_2;
  FUN_0036463c(&DAT_005417b8);
  return;
}


// ==== 003614dc  FUN_003614dc  size=144

uint FUN_003614dc(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    local_3c = param_5;
    uVar3 = ipc_GetServerStateCopy(param_2,param_4,&local_3c);
    if ((uVar3 & 1) != 0) {
      uVar2 = FUN_0036156c(param_1,param_3,param_4,local_3c);
      goto LAB_00361540;
    }
  }
  uVar2 = 0;
LAB_00361540:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036156c  FUN_0036156c  size=404

uint FUN_0036156c(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_c0;
  short local_bc [2];
  undefined **local_b8;
  undefined2 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e8358();
  local_b0 = 1;
  lStack_50 = (long)param_4;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8 = &PTR_FUN_0050b038;
  local_bc[0] = 0;
  local_58 = param_3;
  uVar4 = FUN_002f5ff8(&local_b8,local_bc,2);
  if ((uVar4 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
    uVar4 = FUN_002f5ff8(&local_b8,&local_c0,4);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",param_1
                         );
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,&local_b8);
        goto LAB_003616c8;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        param_1);
  }
  uVar2 = 0;
LAB_003616c8:
  FUN_002f7440(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00361718  FUN_00361718  size=144

uint FUN_00361718(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    local_3c = param_5;
    uVar3 = ipc_GetServerStateCopy(param_2,param_4,&local_3c);
    if ((uVar3 & 1) != 0) {
      uVar2 = FUN_003617a8(param_1,param_3,param_4,local_3c);
      goto LAB_0036177c;
    }
  }
  uVar2 = 0;
LAB_0036177c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003617a8  FUN_003617a8  size=404

uint FUN_003617a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_c0;
  short local_bc [2];
  undefined **local_b8;
  undefined2 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_00361954();
  local_b0 = 1;
  lStack_50 = (long)param_4;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8 = &PTR_FUN_0050b038;
  local_bc[0] = 0;
  local_58 = param_3;
  uVar4 = FUN_002f5ff8(&local_b8,local_bc,2);
  if ((uVar4 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
    uVar4 = FUN_002f5ff8(&local_b8,&local_c0,4);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",param_1
                         );
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,&local_b8);
        goto LAB_00361904;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        param_1);
  }
  uVar2 = 0;
LAB_00361904:
  FUN_002f7440(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00361954  FUN_00361954  size=124

undefined8 * FUN_00361954(void)

{
  int iVar1;
  
  if (((DAT_0052dbb0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0052dbb0), iVar1 != 0)) {
    DAT_0052db98 = "bool";
    DAT_0052dba0 = 1;
    DAT_0052dba8 = 0x7c94b391;
    DAT_0052dbac = 1;
    DAT_0052db90 = &PTR_FUN_0050f730;
    __cxa_guard_release(&DAT_0052dbb0);
  }
  return &DAT_0052db90;
}


// ==== 003619d0  FUN_003619d0  size=12

void FUN_003619d0(undefined8 param_1,long param_2)

{
  FUN_002ca5f0(param_1,*(undefined8 *)(param_2 + 8));
  return;
}


// ==== 003619dc  FUN_003619dc  size=8

undefined1 FUN_003619dc(long param_1)

{
  return *(undefined1 *)(param_1 + 0x1c);
}


// ==== 003619e4  FUN_003619e4  size=16

void FUN_003619e4(long param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_002f5ff8(param_3,param_2,*(undefined8 *)(param_1 + 0x10));
  return;
}


// ==== 00365634  FUN_00365634  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00365634(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 00365688  FUN_00365688  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00365688(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 003656dc  FUN_003656dc  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003656dc(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 00365730  FUN_00365730  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00365730(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 00365780  FUN_00365780  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00365780(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 00365b00  FUN_00365b00  size=240

void FUN_00365b00(undefined8 *param_1,undefined8 param_2,int param_3)

{
  undefined8 uVar1;
  
  *param_1 = &PTR_FUN_0050f798;
  FUN_002dc568(param_1 + 7);
  FUN_002dc568(param_1 + 0x26);
  FUN_002dc568(param_1 + 0x45);
  param_1[0x73] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x6f] = 0;
  param_1[0x6e] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[100] = param_2;
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined4 *)((long)param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(int *)((long)param_1 + 0x32c) = param_3 * 2;
  *(int *)(param_1 + 0x65) = param_3 * 2 + 2;
  *(undefined8 *)((long)param_1 + 0x38d) = 0;
  *(undefined8 *)((long)param_1 + 0x3ac) = 0;
  *(undefined8 *)((long)param_1 + 0x3a4) = 0x3f800000;
  uVar1 = DAT_00528260;
  *(undefined4 *)((long)param_1 + 0x3bc) = DAT_00528268;
  *(undefined8 *)((long)param_1 + 0x3b4) = uVar1;
  uVar1 = DAT_00528260;
  *(undefined4 *)(param_1 + 0x79) = DAT_00528268;
  param_1[0x78] = uVar1;
  *(undefined8 *)((long)param_1 + 0x3d4) = 0x3f80000000000000;
  *(undefined8 *)((long)param_1 + 0x3cc) = 0;
  *(undefined8 *)((long)param_1 + 0x3dc) = 0;
  *(undefined8 *)((long)param_1 + 0x3e2) = 0;
  *(undefined2 *)((long)param_1 + 0x3ea) = 1;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  return;
}


// ==== 00365bf0  FUN_00365bf0  size=508

void FUN_00365bf0(long param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  undefined8 uVar3;
  long lVar4;
  __shared_weak_count *p_Var5;
  undefined8 local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*param_2 + 0x128))(param_2);
  *(undefined8 *)(param_1 + 8) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x98))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0xe0))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x138))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x88))(param_2);
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  (**(code **)(**(long **)(param_1 + 800) + 0x18))(&local_48,*(long **)(param_1 + 800));
  p_Var2 = local_40;
  uVar3 = local_48;
  local_48 = 0;
  local_40 = (__shared_weak_count *)0x0;
  p_Var5 = *(__shared_weak_count **)(param_1 + 0x378);
  *(undefined8 *)(param_1 + 0x370) = uVar3;
  *(__shared_weak_count **)(param_1 + 0x378) = p_Var2;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var2 = local_40;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  (**(code **)(**(long **)(param_1 + 0x370) + 0x10))
            (*(long **)(param_1 + 0x370),*(undefined8 *)(param_1 + 800));
  (**(code **)(**(long **)(param_1 + 800) + 0x18))(&local_48);
  p_Var2 = local_40;
  uVar3 = local_48;
  local_48 = 0;
  local_40 = (__shared_weak_count *)0x0;
  p_Var5 = *(__shared_weak_count **)(param_1 + 0x388);
  *(undefined8 *)(param_1 + 0x380) = uVar3;
  *(__shared_weak_count **)(param_1 + 0x388) = p_Var2;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var2 = local_40;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  (**(code **)(**(long **)(param_1 + 0x380) + 0x10))
            (*(long **)(param_1 + 0x380),*(undefined8 *)(param_1 + 800));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


