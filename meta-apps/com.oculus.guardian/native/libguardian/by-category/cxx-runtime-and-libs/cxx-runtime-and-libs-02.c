// cxx-runtime-and-libs part 2 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002f9994  GuardianDataInjectionMgr__FUN_002f9994  [neighbor]
//   002f9ba4  GuardianDataInjectionMgr__FUN_002f9ba4  [source]
//   002fa834  GuardianEvents::PublishBoundaryOutlines  [checklist]
//   00337124  GuardianMemory::OverridePressureLevel  [checklist]
//   003373a4  GuardianMemory::StepPressure  [checklist]
//   00337288  GuardianMemoryPressureHandler__FUN_00337288  [neighbor]
//   003372f4  GuardianMemoryPressureHandler__FUN_003372f4  [neighbor]
//   003372fc  GuardianMemoryPressureHandler__FUN_003372fc  [neighbor]
//   004a1904  HandleSpecialValues  [symbol]
//   0048ac84  Hash128  [symbol]
//   0040c9ec  IOFormat  [symbol]
//   00496384  Init  [symbol]
//   00430430  InitFunctionPointers  [symbol]
//   00477b18  InitTypeInfo  [symbol]
//   00478cf0  InitTypeInfoDerived  [symbol]
//   00479d10  InitTypeInfoDerived  [symbol]
//   00479eec  InitTypeInfoDerived  [symbol]
//   0047a038  InitTypeInfoDerived  [symbol]
//   0047a184  InitTypeInfoDerived  [symbol]
//   0047a2d0  InitTypeInfoDerived  [symbol]
//   0047a41c  InitTypeInfoDerived  [symbol]
//   0047a614  InitTypeInfoDerived  [symbol]
//   0047a7f0  InitTypeInfoDerived  [symbol]
//   0047b450  InitTypeInfoDerived  [symbol]
//   00497a1c  InstallFailureFunction  [symbol]
//   004a6cc4  IsClamped  [symbol]
//   004208a0  IsComponentSupported  [symbol]
//   00496348  LogMessage  [symbol]
//   0049680c  LogMessage  [symbol]
//   00496e5c  LogMessage  [symbol]
//   00496e74  LogMessage  [symbol]
//   00496e88  LogMessage  [symbol]
//   00496f4c  LogMessage  [symbol]
//   004970ac  LogMessage  [symbol]
//   00496238  LogStream  [symbol]
//   00498d30  LogToStderr  [symbol]
//   0049c150  MakeCheckOpString<int,int>  [symbol]
//   004976bc  MaybeLogToEmail  [symbol]
//   004a751c  Multiply  [symbol]
//   004a5b00  MultiplyByPowerOfTen  [symbol]
//   004a6144  MultiplyByUInt32  [symbol]
//   004a6208  MultiplyByUInt64  [symbol]
//   00497138  MutexLock  [symbol]
//   0047c40c  NoDestructorNonLiteralBase<char_const(&)[10],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  [symbol]
//   0047c2dc  NoDestructorNonLiteralBase<char_const(&)[11],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  [symbol]
//   0047c65c  NoDestructorNonLiteralBase<char_const(&)[34],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  [symbol]
//   0047c6f4  NoDestructorNonLiteralBase<char_const(&)[43],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  [symbol]
//   0047c78c  NoDestructorNonLiteralBase<char_const(&)[46],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  [symbol]
//   0047c374  NoDestructorNonLiteralBase<char_const(&)[8],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  [symbol]
//   00408ad8  PlainObjectBase<Eigen::CwiseBinaryOp<Eigen::internal::scalar_difference_op<double,double>,Eigen::Matrix<double,3,-1,0,3,-1>const,Eigen::Replicate<Eigen::Matrix<double,3,1,0,3,1>,1,-1>const>>  [symbol]
//   00408168  PlainObjectBase<Eigen::Matrix<double,-1,-1,0,-1,-1>>  [symbol]
//   004a6b70  PlusCompare  [symbol]
//   0040cbc4  Quat  [symbol]
//   0043519c  ReadFloatsFromJsonArray  [symbol]
//   004352c8  ReadFloatsFromJsonArray  [symbol]
//   00435998  ReadGuardianObbFromJson  [symbol]
//   00435b10  ReadGuardianObbFromJson  [symbol]
//   00441c74  ReadHolder  [symbol]
//   00441c80  ReadHolder  [symbol]
//   00441d28  ReadHolder  [symbol]
//   00441d84  ReadHolder  [symbol]
//   00441d9c  ReadHolder  [symbol]
//   00441ebc  ReadHolder  [symbol]
//   00443070  ReadHolder  [symbol]
//   0044307c  ReadHolder  [symbol]
//   00443124  ReadHolder  [symbol]
//   00443180  ReadHolder  [symbol]
//   00443198  ReadHolder  [symbol]
//   004432b8  ReadHolder  [symbol]
//   00435c00  ReadOrientedBox2dFromJson  [symbol]
//   00436058  ReadOrientexBox2dFromJson  [symbol]
//   00436ac4  ReadPosefArrayFromJson  [symbol]
//   00436d08  ReadPosefArrayFromJson  [symbol]
//   0043575c  ReadPosefFromJson  [symbol]
//   004358c8  ReadPosefFromJson  [symbol]
//   00435594  ReadQuatfFromJson  [symbol]
//   004356c0  ReadQuatfFromJson  [symbol]
//   00436564  ReadRectfFromJson  [symbol]
//   004366b0  ReadRectfFromJson  [symbol]
//   00436734  ReadUint32ArrayFromJson  [symbol]
//   00436948  ReadUint32ArrayFromJson  [symbol]
//   00436e78  ReadVector3fArrayFromJson  [symbol]
//   00437140  ReadVector3fArrayFromJson  [symbol]
//   004353cc  ReadVector3fFromJson  [symbol]
//   004354f0  ReadVector3fFromJson  [symbol]
//   0049c0f8  ReaderMutexLock  [symbol]
//   004979c4  RecordCrashReason  [symbol]

// ==== 002f9994  FUN_002f9994  size=528

undefined8 * FUN_002f9994(long param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long local_68;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x10) == 7)) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (0 < iVar2) {
      iVar3 = *(int *)(param_1 + 0x1c);
      iVar8 = iVar2 + -1 >> 4;
      uVar1 = 0;
      if (iVar3 >> 4 != 0) {
        uVar1 = 0x20 - (int)LZCOUNT(iVar3 >> 4);
      }
      uVar5 = 0;
      if (iVar8 != 0) {
        uVar5 = 0x20 - (int)LZCOUNT(iVar8);
      }
      if (uVar5 < uVar1) {
        local_68 = *(long *)(param_1 + 8);
      }
      else {
        local_68 = *(long *)(param_1 + 8);
        iVar8 = 0;
        if (uVar1 != 0) {
          iVar8 = -0x10 << (ulong)(uVar1 - 1 & 0x1f);
        }
        uVar12 = (ulong)uVar1;
        iVar8 = iVar8 + iVar3;
        do {
          iVar7 = 0x10 << (ulong)((uint)uVar12 & 0x1f);
          uVar6 = (uint)uVar12 - 1;
          iVar4 = iVar2;
          if (iVar7 <= iVar2) {
            iVar4 = iVar7;
          }
          iVar7 = 0;
          if (uVar12 != 0) {
            iVar7 = -0x10 << (ulong)(uVar6 & 0x1f);
          }
          if (iVar8 < iVar4 + iVar7) {
            iVar10 = -iVar8;
            puVar9 = (undefined8 *)(*(long *)(local_68 + uVar12 * 8) + (long)iVar8 * 0x20);
            do {
              iVar8 = strcmp((char *)*puVar9,param_2);
              if (iVar8 == 0) {
                iVar8 = 0;
                if (uVar12 != 0) {
                  iVar8 = 0x10 << (ulong)(uVar6 & 0x1f);
                }
                iVar8 = iVar8 - iVar10;
                goto LAB_002f9b90;
              }
              iVar10 = iVar10 + -1;
              puVar9 = puVar9 + 4;
            } while (-(iVar4 + iVar7) != iVar10);
          }
          uVar12 = uVar12 + 1;
          iVar8 = 0;
        } while (uVar12 != uVar5 + 1);
      }
      uVar12 = 0;
      do {
        iVar4 = 0x10 << (ulong)((uint)uVar12 & 0x1f);
        uVar5 = (uint)uVar12 - 1;
        iVar8 = iVar3;
        if (iVar4 <= iVar3) {
          iVar8 = iVar4;
        }
        iVar4 = 0;
        if (uVar12 != 0) {
          iVar4 = -0x10 << (ulong)(uVar5 & 0x1f);
        }
        if (0 < iVar8 + iVar4) {
          lVar11 = 0;
          puVar9 = *(undefined8 **)(local_68 + uVar12 * 8);
          do {
            iVar7 = strcmp((char *)*puVar9,param_2);
            if (iVar7 == 0) {
              iVar8 = 0;
              if (uVar12 != 0) {
                iVar8 = 0x10 << (ulong)(uVar5 & 0x1f);
              }
              iVar8 = iVar8 - (int)lVar11;
LAB_002f9b90:
              iVar3 = 0;
              if (iVar8 + 1 < iVar2) {
                iVar3 = iVar8 + 1;
              }
              *(int *)(param_1 + 0x1c) = iVar3;
              return puVar9;
            }
            lVar11 = lVar11 + -1;
            puVar9 = puVar9 + 4;
          } while (-(ulong)(uint)(iVar8 + iVar4) != lVar11);
        }
        uVar12 = uVar12 + 1;
        if (uVar12 == uVar1 + 1) {
          return (undefined8 *)0x0;
        }
      } while( true );
    }
  }
  return (undefined8 *)0x0;
}


// ==== 002f9ba4  FUN_002f9ba4  size=2140

undefined4 FUN_002f9ba4(undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  void *pvVar15;
  ulong uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  char *local_c0;
  undefined8 uStack_b8;
  double *local_b0;
  double *local_a8;
  double *local_a0;
  double local_98;
  double dStack_90;
  void *local_88;
  undefined8 uStack_80;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  lVar7 = FUN_002f9994(param_2,"dimensions");
  lVar8 = FUN_002f9994(param_2,"transform");
  if ((lVar7 == 0) || (lVar8 == 0)) {
    local_b0 = (double *)0x22f245;
    local_a8 = (double *)0x80;
    auVar20 = FUN_002e2f90(&local_b0);
    dVar17 = auVar20._8_8_;
    if (0xffffffffffffffef < (ulong)dVar17) {
LAB_002fa3ec:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if ((ulong)dVar17 < 0x17) {
      pvVar15 = (void *)((ulong)&local_98 | 1);
      local_98 = (double)CONCAT71(local_98._1_7_,(char)(auVar20._8_4_ << 1));
      if (dVar17 != 0.0) goto LAB_002f9cd4;
    }
    else {
      uVar16 = (long)dVar17 + 0x10U & 0xfffffffffffffff0;
      pvVar15 = operator_new(uVar16);
      local_98 = (double)(uVar16 | 1);
      dStack_90 = dVar17;
      local_88 = pvVar15;
LAB_002f9cd4:
      memcpy(pvVar15,auVar20._0_8_,(size_t)dVar17);
    }
    *(undefined1 *)((long)pvVar15 + (long)dVar17) = 0;
    pvVar15 = (void *)((ulong)&local_98 | 1);
    if (((ulong)local_98 & 1) != 0) {
      pvVar15 = local_88;
    }
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
                 ,"[%s] Dimensions and transform values are needed to create surfaces.",pvVar15);
LAB_002f9d80:
    if (((ulong)local_98 & 1) != 0) {
      operator_delete(local_88);
    }
    uVar14 = 0;
    pdVar11 = local_a8;
    goto LAB_002f9d94;
  }
  if ((*(int *)(lVar8 + 0x18) < 0x10) || (*(int *)(lVar7 + 0x18) < 3)) {
    local_b0 = (double *)0x22f245;
    local_a8 = (double *)0x80;
    auVar20 = FUN_002e2f90(&local_b0);
    dVar17 = auVar20._8_8_;
    if (0xffffffffffffffef < (ulong)dVar17) goto LAB_002fa3ec;
    if ((ulong)dVar17 < 0x17) {
      pvVar15 = (void *)((ulong)&local_98 | 1);
      local_98 = (double)CONCAT71(local_98._1_7_,(char)(auVar20._8_4_ << 1));
      if (dVar17 != 0.0) goto LAB_002f9d3c;
    }
    else {
      uVar16 = (long)dVar17 + 0x10U & 0xfffffffffffffff0;
      pvVar15 = operator_new(uVar16);
      local_98 = (double)(uVar16 | 1);
      dStack_90 = dVar17;
      local_88 = pvVar15;
LAB_002f9d3c:
      memcpy(pvVar15,auVar20._0_8_,(size_t)dVar17);
    }
    *(undefined1 *)((long)pvVar15 + (long)dVar17) = 0;
    pvVar15 = (void *)((ulong)&local_98 | 1);
    if (((ulong)local_98 & 1) != 0) {
      pvVar15 = local_88;
    }
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
                 ,
                 "[%s] Transform should contain at least 16 values and dimensions should contain at least three values."
                 ,pvVar15);
    goto LAB_002f9d80;
  }
  dVar17 = 0.0;
  dVar18 = 0.0;
  dVar19 = 0.0;
  if (*(int *)(lVar7 + 0x10) - 7U < 2) {
    dVar17 = 0.0;
    dVar18 = 0.0;
    lVar10 = **(long **)(lVar7 + 8);
    if (lVar10 != 0) {
      iVar4 = *(int *)(lVar10 + 0x10);
      if (iVar4 == 3) {
        dVar18 = (double)*(long *)(lVar10 + 8);
      }
      else if (iVar4 == 4) {
        dVar18 = (double)NEON_ucvtf(*(undefined8 *)(lVar10 + 8));
      }
      else {
        dVar18 = 0.0;
        if (iVar4 == 5) {
          dVar18 = *(double *)(lVar10 + 8);
        }
      }
    }
    lVar10 = **(long **)(lVar7 + 8);
    iVar4 = *(int *)(lVar10 + 0x30);
    if (iVar4 == 3) {
      dVar17 = (double)*(long *)(lVar10 + 0x28);
    }
    else if (iVar4 == 4) {
      dVar17 = (double)NEON_ucvtf(*(undefined8 *)(lVar10 + 0x28));
    }
    else if (iVar4 == 5) {
      dVar17 = *(double *)(lVar10 + 0x28);
    }
    dVar18 = dVar18 * 0.5;
    dVar17 = dVar17 * 0.5;
    lVar7 = **(long **)(lVar7 + 8);
    iVar4 = *(int *)(lVar7 + 0x50);
    if (iVar4 == 3) {
      dVar19 = (double)*(long *)(lVar7 + 0x48);
    }
    else if (iVar4 == 4) {
      dVar19 = (double)NEON_ucvtf(*(undefined8 *)(lVar7 + 0x48));
    }
    else {
      dVar19 = 0.0;
      if (iVar4 == 5) {
        dVar19 = *(double *)(lVar7 + 0x48);
      }
    }
  }
  local_b0 = (double *)0x0;
  local_a8 = (double *)0x0;
  local_a0 = (double *)0x0;
  lVar7 = FUN_002fbff8(OVR::Guardian::kSurfaceTypeAttributesMap,param_3);
  if (*(uint *)(lVar7 + 0x18) < 5) {
    pvVar15 = (void *)(dVar19 * 0.5);
    switch(*(uint *)(lVar7 + 0x18)) {
    case 0:
      local_98 = -dVar18;
      dVar19 = -dVar17;
      uStack_80 = 0x3ff0000000000000;
      local_88 = (void *)0x0;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar19;
        *local_a8 = local_98;
        local_a8[3] = 1.0;
        local_a8[2] = 0.0;
        local_a8 = local_a8 + 4;
      }
      else {
        dStack_90 = dVar19;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      uStack_80 = 0x3ff0000000000000;
      local_88 = (void *)0x0;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar19;
        *local_a8 = dVar18;
        local_a8[3] = 1.0;
        local_a8[2] = 0.0;
        local_a8 = local_a8 + 4;
        local_98 = dVar18;
        dStack_90 = dVar19;
      }
      else {
        local_98 = dVar18;
        dStack_90 = dVar19;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      dVar17 = dVar17 + dVar17;
      goto LAB_002fa1f4;
    case 1:
      local_98 = -dVar18;
      dStack_90 = -dVar17;
      uStack_80 = 0x3ff0000000000000;
      local_88 = (void *)0x0;
      if (local_a8 < local_a0) {
        local_a8[1] = dStack_90;
        *local_a8 = local_98;
        local_a8[3] = 1.0;
        local_a8[2] = 0.0;
        local_a8 = local_a8 + 4;
      }
      else {
        FUN_002fc0ac(&local_b0,&local_98);
      }
      uStack_80 = 0x3ff0000000000000;
      local_88 = (void *)0x0;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar17;
        *local_a8 = dVar18;
        local_a8[3] = 1.0;
        local_a8[2] = 0.0;
        local_a8 = local_a8 + 4;
        local_98 = dVar18;
        dStack_90 = dVar17;
      }
      else {
        local_98 = dVar18;
        dStack_90 = dVar17;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      goto LAB_002fa1fc;
    case 2:
      dVar19 = -dVar18;
      dStack_90 = -dVar17;
      uStack_80 = 0x3ff0000000000000;
      if (local_a8 < local_a0) {
        local_a8[1] = dStack_90;
        *local_a8 = dVar19;
        local_a8[3] = 1.0;
        local_a8[2] = (double)pvVar15;
        local_a8 = local_a8 + 4;
      }
      else {
        local_98 = dVar19;
        local_88 = pvVar15;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      uStack_80 = 0x3ff0000000000000;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar17;
        *local_a8 = dVar19;
        local_a8[3] = 1.0;
        local_a8[2] = (double)pvVar15;
        local_a8 = local_a8 + 4;
      }
      else {
        local_98 = dVar19;
        dStack_90 = dVar17;
        local_88 = pvVar15;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      uStack_80 = 0x3ff0000000000000;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar17;
        *local_a8 = dVar18;
        local_a8[3] = 1.0;
        local_a8[2] = (double)pvVar15;
        local_a8 = local_a8 + 4;
      }
      else {
        local_98 = dVar18;
        dStack_90 = dVar17;
        local_88 = pvVar15;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      local_88 = (void *)-(double)pvVar15;
      uStack_80 = 0x3ff0000000000000;
      if (local_a8 < local_a0) {
LAB_002fa1cc:
        uStack_80 = 0x3ff0000000000000;
        local_a8[1] = dVar17;
        *local_a8 = dVar18;
        local_a8[3] = 1.0;
        local_a8[2] = (double)local_88;
        local_a8 = local_a8 + 4;
        local_98 = dVar18;
        dStack_90 = dVar17;
      }
      else {
        local_98 = dVar18;
        dStack_90 = dVar17;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      break;
    case 3:
      goto switchD_002f9f0c_caseD_3;
    case 4:
      local_98 = -dVar18;
      uStack_80 = 0x3ff0000000000000;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar17;
        *local_a8 = local_98;
        local_a8[3] = 1.0;
        local_a8[2] = (double)pvVar15;
        local_a8 = local_a8 + 4;
      }
      else {
        dStack_90 = dVar17;
        local_88 = pvVar15;
        FUN_002fc0ac(&local_b0,&local_98);
      }
      uStack_80 = 0x3ff0000000000000;
      local_88 = pvVar15;
      if (local_a8 < local_a0) goto LAB_002fa1cc;
      local_98 = dVar18;
      dStack_90 = dVar17;
      FUN_002fc0ac(&local_b0,&local_98);
    }
    dVar17 = (double)pvVar15 + (double)pvVar15;
LAB_002fa1f4:
    *(float *)(param_3 + 0x38) = (float)dVar17;
LAB_002fa1fc:
    pdVar9 = local_a8;
    if (local_a8 != local_b0) {
      uVar16 = 0;
      do {
        lVar7 = 0;
        local_98 = 0.0;
        dStack_90 = (double)((ulong)dStack_90 & 0xffffffff00000000);
        do {
          lVar10 = 0;
          pdVar11 = local_b0 + uVar16 * 4;
          do {
            dVar17 = 0.0;
            if ((*(int *)(lVar8 + 0x10) - 7U < 2) && (lVar7 + lVar10 < (long)*(int *)(lVar8 + 0x18))
               ) {
              uVar1 = (int)lVar7 + (int)lVar10;
              uVar5 = uVar1 >> 4;
              uVar3 = 0;
              if (uVar5 != 0) {
                uVar3 = 0x20 - (int)LZCOUNT(uVar5);
              }
              lVar12 = *(long *)(*(long *)(lVar8 + 8) + (ulong)uVar3 * 8);
              iVar4 = 0;
              if (uVar3 != 0) {
                iVar4 = -0x10 << (ulong)(uVar3 - 1 & 0x1f);
              }
              if (lVar12 != 0) {
                lVar13 = (long)(int)(uVar1 + iVar4);
                lVar2 = lVar12 + lVar13 * 0x20;
                iVar4 = *(int *)(lVar2 + 0x10);
                if (iVar4 == 3) {
                  dVar17 = (double)*(long *)(lVar2 + 8);
                }
                else if (iVar4 == 4) {
                  dVar17 = (double)NEON_ucvtf(*(undefined8 *)(lVar12 + lVar13 * 0x20 + 8));
                }
                else if (iVar4 == 5) {
                  dVar17 = *(double *)(lVar12 + lVar13 * 0x20 + 8);
                }
              }
            }
            lVar10 = lVar10 + 4;
            *(float *)((long)&local_98 + lVar7 * 4) =
                 (float)((double)*(float *)((long)&local_98 + lVar7 * 4) + *pdVar11 * dVar17);
            pdVar11 = pdVar11 + 1;
          } while (lVar10 != 0x10);
          lVar7 = lVar7 + 1;
        } while (lVar7 != 3);
        pdVar11 = *(double **)(param_3 + 0x10);
        if (pdVar11 == *(double **)(param_3 + 0x18)) {
          FUN_002ce73c(param_3 + 8,&local_98);
        }
        else {
          *(undefined4 *)(pdVar11 + 1) = dStack_90._0_4_;
          *pdVar11 = local_98;
          *(long *)(param_3 + 0x10) = (long)pdVar11 + 0xc;
        }
        uVar16 = uVar16 + 1;
        pdVar9 = local_b0;
      } while (uVar16 < (ulong)((long)local_a8 - (long)local_b0 >> 5));
    }
    uVar14 = 1;
    pdVar11 = local_a8;
  }
  else {
switchD_002f9f0c_caseD_3:
    local_c0 = 
    "bool OVR::Guardian::GuardianDataInjectionMgr::ParseAndTransformSurfaceDataFromJson(const ksJson *, OVR::Guardian::SurfaceData &)"
    ;
    uStack_b8 = 0x80;
    auVar20 = FUN_002e2f90(&local_c0);
    dVar17 = auVar20._8_8_;
    if (0xffffffffffffffef < (ulong)dVar17) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if ((ulong)dVar17 < 0x17) {
      pvVar15 = (void *)((ulong)&local_98 | 1);
      local_98 = (double)CONCAT71(local_98._1_7_,(char)(auVar20._8_4_ << 1));
      if (dVar17 != 0.0) goto LAB_002fa380;
    }
    else {
      uVar16 = (long)dVar17 + 0x10U & 0xfffffffffffffff0;
      pvVar15 = operator_new(uVar16);
      local_98 = (double)(uVar16 | 1);
      dStack_90 = dVar17;
      local_88 = pvVar15;
LAB_002fa380:
      memcpy(pvVar15,auVar20._0_8_,(size_t)dVar17);
    }
    *(undefined1 *)((long)pvVar15 + (long)dVar17) = 0;
    pvVar15 = (void *)((ulong)&local_98 | 1);
    if (((ulong)local_98 & 1) != 0) {
      pvVar15 = local_88;
    }
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
                 ,"[%s] No corresponding surface type to transform",pvVar15);
    if (((ulong)local_98 & 1) != 0) {
      operator_delete(local_88);
    }
    uVar14 = 0;
    pdVar9 = local_b0;
    pdVar11 = local_a8;
  }
  local_a8 = pdVar9;
  if (local_a8 != (double *)0x0) {
    operator_delete(local_a8);
    pdVar11 = local_a8;
  }
LAB_002f9d94:
  local_a8 = pdVar11;
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return uVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002fa834  FUN_002fa834  size=512

void FUN_002fa834(long param_1,undefined8 param_2,undefined4 *param_3)

{
  long lVar1;
  void *local_108;
  void *local_100;
  undefined8 local_f8;
  void *local_f0;
  void *local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  ulong local_68;
  undefined8 local_60;
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = (void *)0x0;
  local_e8 = (void *)0x0;
  local_e0 = 0;
  local_108 = (void *)0x0;
  local_100 = (void *)0x0;
  local_f8 = 0;
  FUN_00387af8(param_2,param_3,&local_f0,&local_108);
  if (2 < (ulong)(((long)local_e8 - (long)local_f0 >> 2) * -0x5555555555555555)) {
    uStack_ac = 0;
    uStack_a8 = 0;
    local_b4 = 0;
    uStack_b0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    local_d4 = 0;
    uStack_d0 = 0;
    local_a4 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_98 = 0;
    local_80 = 0;
    uStack_74 = 0;
    local_7c = 0x3f800000;
    local_d8 = 7;
    local_60 = 0;
    local_58 = (void *)0x0;
    local_68 = 0;
    FUN_002fb4e8(&uStack_d0);
    local_a0 = 0;
    (**(code **)(**(long **)(param_1 + 8) + 0x1f0))(*(long **)(param_1 + 8),&local_d8);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    if ((void *)CONCAT44(local_b4,uStack_b8) != (void *)0x0) {
      uStack_b0 = uStack_b8;
      uStack_ac = local_b4;
      operator_delete((void *)CONCAT44(local_b4,uStack_b8));
    }
    if ((void *)CONCAT44(uStack_cc,uStack_d0) != (void *)0x0) {
      uStack_c8 = uStack_d0;
      uStack_c4 = uStack_cc;
      operator_delete((void *)CONCAT44(uStack_cc,uStack_d0));
    }
  }
  if (2 < (ulong)(((long)local_100 - (long)local_108 >> 2) * -0x5555555555555555)) {
    uStack_ac = 0;
    uStack_a8 = 0;
    local_b4 = 0;
    uStack_b0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    local_d4 = 0;
    uStack_d0 = 0;
    local_a4 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_98 = 0;
    local_80 = 0;
    uStack_74 = 0;
    local_7c = 0x3f800000;
    local_60 = 0;
    local_58 = (void *)0x0;
    local_68 = 0;
    local_d8 = 6;
    FUN_002fb4e8(&uStack_d0);
    local_a0 = *param_3;
    (**(code **)(**(long **)(param_1 + 8) + 0x1f0))(*(long **)(param_1 + 8),&local_d8);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    if ((void *)CONCAT44(local_b4,uStack_b8) != (void *)0x0) {
      uStack_b0 = uStack_b8;
      uStack_ac = local_b4;
      operator_delete((void *)CONCAT44(local_b4,uStack_b8));
    }
    if ((void *)CONCAT44(uStack_cc,uStack_d0) != (void *)0x0) {
      uStack_c8 = uStack_d0;
      uStack_c4 = uStack_cc;
      operator_delete((void *)CONCAT44(uStack_cc,uStack_d0));
    }
  }
  if (local_108 != (void *)0x0) {
    local_100 = local_108;
    operator_delete(local_108);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    operator_delete(local_f0);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00337124  FUN_00337124  size=328

void FUN_00337124(long param_1,undefined4 param_2)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_80 = 
  "virtual void OVR::Guardian::GuardianMemoryPressureHandler::SetOverrideMemoryPressureState(MemoryPressure)"
  ;
  uStack_78 = 0x69;
  auVar4 = FUN_002e2f90(&local_80);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n == 0) goto LAB_003371cc;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_70 = uVar3 | 1;
    local_68 = __n;
    local_60 = pvVar2;
  }
  memcpy(pvVar2,auVar4._0_8_,__n);
LAB_003371cc:
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar2 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMemoryPressureHandler.cpp",
               "[%s] %d",pvVar2,param_2);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if (*(int *)(param_1 + 0x14) == -1) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined8 *)(param_1 + 8) = 0xc072c00000000000;
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003373a4  FUN_003373a4  size=608

void FUN_003373a4(long *param_1)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar5 = (**(code **)(*param_1 + 0x20))();
  if ((uVar5 & 1) == 0) goto LAB_003375d0;
  uVar2 = *(uint *)(param_1 + 3);
  uVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  *(uint *)(param_1 + 3) = uVar4;
  if (uVar2 == uVar4) goto LAB_003375d0;
  if (1 < uVar4) {
    if (uVar4 != 3) goto LAB_003375d0;
    local_70 = 
    "virtual void OVR::Guardian::GuardianMemoryPressureHandler::ProcessMemoryPressureState()";
    uStack_68 = 0x57;
    auVar8 = FUN_002e2f90(&local_70);
    uVar5 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar5) goto LAB_003375f8;
    if (uVar5 < 0x17) {
      pvVar6 = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar5 != 0) goto LAB_0033755c;
    }
    else {
      uVar7 = uVar5 + 0x10 & 0xfffffffffffffff0;
      pvVar6 = operator_new(uVar7);
      local_60 = uVar7 | 1;
      local_58 = uVar5;
      local_50 = pvVar6;
LAB_0033755c:
      memcpy(pvVar6,auVar8._0_8_,uVar5);
    }
    *(undefined1 *)((long)pvVar6 + uVar5) = 0;
    pvVar6 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pvVar6 = local_50;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMemoryPressureHandler.cpp",
                 "[%s] Memory pressure changed to Critical",pvVar6);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    *(undefined4 *)(param_1[5] + 0xc62c) = 1;
    param_1[1] = *(long *)(param_1[5] + 0xc5d8);
    goto LAB_003375d0;
  }
  local_70 = 
  "virtual void OVR::Guardian::GuardianMemoryPressureHandler::ProcessMemoryPressureState()";
  uStack_68 = 0x57;
  auVar8 = FUN_002e2f90(&local_70);
  uVar5 = auVar8._8_8_;
  if (0xffffffffffffffef < uVar5) {
LAB_003375f8:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar5 < 0x17) {
    pvVar6 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar8._8_4_ << 1));
    if (uVar5 != 0) goto LAB_003374bc;
  }
  else {
    uVar7 = uVar5 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_60 = uVar7 | 1;
    local_58 = uVar5;
    local_50 = pvVar6;
LAB_003374bc:
    memcpy(pvVar6,auVar8._0_8_,uVar5);
  }
  *(undefined1 *)((long)pvVar6 + uVar5) = 0;
  pvVar6 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar6 = local_50;
  }
  pcVar1 = "None";
  if ((int)param_1[3] != 0) {
    pcVar1 = "Some";
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMemoryPressureHandler.cpp",
               "[%s] Memory pressure changed to %s",pvVar6,pcVar1);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  *(undefined4 *)(param_1[5] + 0xc62c) = 0;
LAB_003375d0:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00337288  FUN_00337288  size=108

int FUN_00337288(long param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  double dVar5;
  
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) == -1) {
    iVar1 = *(int *)(param_1 + 0x14);
    dVar5 = *(double *)(*(long *)(param_1 + 0x28) + 0xc5d8) - *(double *)(param_1 + 8);
    iVar4 = (**(code **)(**(long **)(param_1 + 0x20) + 0x298))(*(long **)(param_1 + 0x20));
    bVar2 = true;
    bVar3 = false;
    if (iVar4 == 1) {
      bVar2 = false;
      bVar3 = true;
      if (!NAN(dVar5)) {
        bVar2 = dVar5 < 300.0;
        bVar3 = false;
      }
    }
    iVar4 = 0;
    if (bVar2 != bVar3) {
      iVar4 = iVar1;
    }
  }
  return iVar4;
}


// ==== 003372f4  FUN_003372f4  size=8

void FUN_003372f4(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}


// ==== 003372fc  FUN_003372fc  size=168

bool FUN_003372fc(long *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  
  iVar3 = (**(code **)(*param_1 + 0x10))();
  iVar1 = (int)param_1[3];
  dVar6 = (double)param_1[1];
  dVar5 = *(double *)(param_1[5] + 0xc5d8);
  iVar4 = (**(code **)(*(long *)param_1[4] + 0x298))((long *)param_1[4]);
  if ((iVar3 == 3) && (iVar1 != 3)) {
    bVar2 = true;
  }
  else {
    bVar2 = 300.0 <= dVar5 - dVar6 && (iVar3 != iVar1 && iVar1 == 3 || iVar4 == 1);
  }
  return bVar2;
}


// ==== 004a1904  HandleSpecialValues  size=136

/* double_conversion::DoubleToStringConverter::HandleSpecialValues(double,
   double_conversion::StringBuilder*) const */

undefined8 __thiscall
double_conversion::DoubleToStringConverter::HandleSpecialValues
          (DoubleToStringConverter *this,double param_1,StringBuilder *param_2)

{
  int iVar1;
  long lVar2;
  
  if (ABS(param_1) == INFINITY) {
    lVar2 = *(long *)(this + 8);
    if (lVar2 == 0) {
      return 0;
    }
    if (param_1 < 0.0) {
      iVar1 = *(int *)(param_2 + 0x10);
      *(int *)(param_2 + 0x10) = iVar1 + 1;
      *(undefined1 *)(*(long *)param_2 + (long)iVar1) = 0x2d;
      lVar2 = *(long *)(this + 8);
    }
  }
  else {
                    /* catch() { ... } // from try @ 004a18e4 with catch @ 004a1950 */
    if ((~(ulong)param_1 & 0x7ff0000000000000) != 0) {
      return 0;
    }
    if (((ulong)param_1 & 0xfffffffffffff) == 0) {
      return 0;
    }
    lVar2 = *(long *)(this + 0x10);
    if (lVar2 == 0) {
      return 0;
    }
  }
  FUN_004a198c(param_2,lVar2);
  return 1;
}


// ==== 0048ac84  Hash128  size=1564

/* folly::hash::SpookyHashV2::Hash128(void const*, unsigned long, unsigned long*, unsigned long*) */

void folly::hash::SpookyHashV2::Hash128(void *param_1,ulong param_2,ulong *param_3,ulong *param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  undefined7 uStack_78;
  undefined1 local_71;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  if (param_2 < 0xc0) {
    Short(param_1,param_2,param_3,param_4);
    lVar5 = *(long *)(lVar5 + 0x28);
    goto LAB_0048b270;
  }
  uVar3 = *param_3;
  uVar15 = *param_4;
  plVar4 = (long *)((long)param_1 + (param_2 / 0x60) * 0x60);
  if (((ulong)param_1 & 7) == 0) {
    uVar10 = 0xdeadbeefdeadbeef;
    if (plVar4 <= param_1) goto LAB_0048afcc;
                    /* try { // try from 0048aebc to 0058aec7 has its CatchHandler @ 0048b0f8 */
    uVar16 = 0xdeadbeefdeadbeef;
    uVar14 = 0xdeadbeefdeadbeef;
    uVar17 = 0xdeadbeefdeadbeef;
    plVar6 = param_1;
    uVar13 = uVar15;
    uVar7 = uVar3;
    uVar12 = uVar3;
    uVar8 = uVar15;
    uVar2 = uVar15;
    uVar18 = uVar3;
    do {
      uVar18 = *plVar6 + uVar18;
      uVar9 = plVar6[1] + uVar8;
      uVar8 = (uVar18 ^ uVar10) + uVar8;
      uVar10 = plVar6[2] + (uVar2 ^ uVar17);
      uVar18 = (uVar9 ^ (uVar18 >> 0x35 | uVar18 * 0x800)) + (uVar2 ^ uVar17);
      uVar7 = uVar8 ^ uVar7;
      uVar9 = (uVar10 ^ (uVar9 >> 0x20 | uVar9 << 0x20)) + uVar7;
                    /* try { // try from 0048af14 to 0058af1f has its CatchHandler @ 0048b0f4 */
      uVar7 = uVar7 + plVar6[3];
      uVar13 = uVar18 ^ uVar13;
      uVar14 = uVar9 ^ uVar14;
      uVar11 = uVar13 + plVar6[4];
      uVar17 = (uVar7 ^ (uVar10 >> 0x15 | uVar10 << 0x2b)) + uVar13;
      uVar7 = (uVar11 ^ (uVar7 >> 0x21 | uVar7 * 0x80000000)) + uVar14;
      uVar14 = uVar14 + plVar6[5];
      uVar10 = (uVar17 ^ uVar12) + plVar6[6];
      uVar13 = (uVar14 ^ (uVar11 >> 0x2f | uVar11 * 0x20000)) + (uVar17 ^ uVar12);
      uVar14 = (uVar10 ^ (uVar14 >> 0x24 | uVar14 * 0x10000000)) + (uVar7 ^ uVar15);
      uVar15 = (uVar7 ^ uVar15) + plVar6[7];
      uVar11 = (uVar13 ^ uVar16) + plVar6[8];
      uVar12 = (uVar15 ^ (uVar10 >> 0x19 | uVar10 << 0x27)) + (uVar13 ^ uVar16);
                    /* try { // try from 0048af78 to 0058af83 has its CatchHandler @ 0048b0f0 */
      uVar15 = (uVar11 ^ (uVar15 >> 7 | uVar15 << 0x39)) + (uVar14 ^ uVar3);
      uVar3 = (uVar14 ^ uVar3) + plVar6[9];
      uVar16 = (uVar3 ^ (uVar11 >> 9 | uVar11 << 0x37)) + (uVar12 ^ uVar2);
      uVar2 = (uVar12 ^ uVar2) + plVar6[10];
      uVar8 = uVar15 ^ uVar8;
      uVar3 = (uVar2 ^ (uVar3 >> 10 | uVar3 << 0x36)) + uVar8;
      uVar11 = uVar8 + plVar6[0xb];
      plVar6 = plVar6 + 0xc;
      uVar18 = uVar16 ^ uVar18;
      uVar8 = uVar3 ^ uVar9;
      uVar10 = uVar11 >> 0x12 | uVar11 << 0x2e;
      uVar2 = (uVar11 ^ (uVar2 >> 0x2a | uVar2 * 0x400000)) + uVar18;
    } while (plVar6 < plVar4);
  }
  else {
    uVar10 = 0xdeadbeefdeadbeef;
    if (param_1 < plVar4) {
      uVar16 = 0xdeadbeefdeadbeef;
      uVar14 = 0xdeadbeefdeadbeef;
      uVar17 = 0xdeadbeefdeadbeef;
      uVar13 = uVar15;
      uVar7 = uVar3;
      uVar12 = uVar3;
      uVar8 = uVar15;
      plVar6 = param_1;
      uVar2 = uVar15;
      uVar18 = uVar3;
      do {
        memcpy(&local_d0,plVar6,0x60);
                    /* catch() { ... } // from try @ 0048b0b4 with catch @ 0048ad88 */
        uVar18 = local_d0 + uVar18;
        uVar9 = lStack_c8 + uVar8;
        uVar8 = (uVar18 ^ uVar10) + uVar8;
        uVar10 = local_c0 + (uVar2 ^ uVar17);
        uVar18 = (uVar9 ^ (uVar18 >> 0x35 | uVar18 * 0x800)) + (uVar2 ^ uVar17);
        uVar7 = uVar8 ^ uVar7;
        uVar9 = (uVar10 ^ (uVar9 >> 0x20 | uVar9 << 0x20)) + uVar7;
        uVar7 = uVar7 + lStack_b8;
        uVar13 = uVar18 ^ uVar13;
        uVar14 = uVar9 ^ uVar14;
        uVar11 = uVar13 + local_b0;
        uVar17 = (uVar7 ^ (uVar10 >> 0x15 | uVar10 << 0x2b)) + uVar13;
        uVar7 = (uVar11 ^ (uVar7 >> 0x21 | uVar7 * 0x80000000)) + uVar14;
        uVar14 = uVar14 + lStack_a8;
        uVar13 = (uVar14 ^ (uVar11 >> 0x2f | uVar11 * 0x20000)) + (uVar17 ^ uVar12);
        uVar10 = (uVar17 ^ uVar12) + local_a0;
        uVar11 = (uVar7 ^ uVar15) + lStack_98;
        uVar14 = (uVar10 ^ (uVar14 >> 0x24 | uVar14 * 0x10000000)) + (uVar7 ^ uVar15);
        uVar12 = (uVar11 ^ (uVar10 >> 0x19 | uVar10 << 0x27)) + (uVar13 ^ uVar16);
        uVar10 = (uVar13 ^ uVar16) + local_90;
                    /* try { // try from 0048ae24 to 0058ae67 has its CatchHandler @ 0048b0fc */
        uVar15 = (uVar10 ^ (uVar11 >> 7 | uVar11 << 0x39)) + (uVar14 ^ uVar3);
        uVar3 = (uVar14 ^ uVar3) + lStack_88;
        uVar16 = (uVar3 ^ (uVar10 >> 9 | uVar10 << 0x37)) + (uVar12 ^ uVar2);
        uVar8 = uVar15 ^ uVar8;
        uVar2 = (uVar12 ^ uVar2) + local_80;
        uVar3 = (uVar2 ^ (uVar3 >> 10 | uVar3 << 0x36)) + uVar8;
        uVar11 = uVar8 + CONCAT17(local_71,uStack_78);
        plVar6 = plVar6 + 0xc;
        uVar18 = uVar16 ^ uVar18;
        uVar8 = uVar3 ^ uVar9;
        uVar10 = uVar11 >> 0x12 | uVar11 << 0x2e;
        uVar2 = (uVar11 ^ (uVar2 >> 0x2a | uVar2 * 0x400000)) + uVar18;
      } while (plVar6 < plVar4);
    }
    else {
LAB_0048afcc:
      uVar10 = 0xdeadbeefdeadbeef;
                    /* try { // try from 0048afd0 to 0058afdb has its CatchHandler @ 0048b0ec */
      uVar17 = 0xdeadbeefdeadbeef;
      uVar14 = 0xdeadbeefdeadbeef;
      uVar16 = 0xdeadbeefdeadbeef;
      uVar13 = uVar15;
      uVar7 = uVar3;
      uVar12 = uVar3;
      uVar8 = uVar15;
      uVar2 = uVar15;
      uVar18 = uVar3;
    }
  }
  lVar1 = (long)param_1 + (param_2 - (long)plVar4);
                    /* try { // try from 0048b03c to 0058b047 has its CatchHandler @ 0048b0e8 */
  __memcpy_chk(&local_d0,plVar4,lVar1,0x60);
  memset((void *)((long)&local_d0 + lVar1),0,0x60 - lVar1);
  local_71 = (undefined1)lVar1;
  uVar8 = lStack_c8 + uVar8;
  uVar10 = uVar8 + uVar10 + CONCAT17(local_71,uStack_78);
  uVar17 = uVar10 ^ local_c0 + uVar17;
  uVar18 = local_d0 + uVar18 + uVar17;
                    /* try { // try from 0048b0a8 to 0058b0b3 has its CatchHandler @ 0048b0e4 */
  uVar9 = uVar18 ^ lStack_b8 + uVar7;
  uVar8 = uVar9 + (uVar8 >> 0x14 | uVar8 << 0x2c);
                    /* try { // try from 0048b0b4 to 0058b117 has its CatchHandler @ 0048ad88 */
  uVar13 = uVar8 ^ local_b0 + uVar13;
  uVar7 = uVar13 + (uVar17 >> 0x31 | uVar17 << 0xf);
  uVar11 = uVar7 ^ lStack_a8 + uVar14;
  uVar17 = uVar11 + (uVar9 >> 0x1e | uVar9 << 0x22);
  uVar12 = uVar17 ^ local_a0 + uVar12;
  uVar14 = uVar12 + (uVar13 >> 0x2b | uVar13 << 0x15);
                    /* catch() { ... } // from try @ 0048b0a8 with catch @ 0048b0e4 */
  uVar9 = uVar14 ^ lStack_98 + uVar15;
                    /* catch() { ... } // from try @ 0048b03c with catch @ 0048b0e8 */
                    /* catch() { ... } // from try @ 0048afd0 with catch @ 0048b0ec */
  uVar15 = uVar9 + (uVar11 >> 0x1a | uVar11 << 0x26);
                    /* catch() { ... } // from try @ 0048af78 with catch @ 0048b0f0 */
                    /* catch() { ... } // from try @ 0048af14 with catch @ 0048b0f4 */
  uVar16 = uVar15 ^ local_90 + uVar16;
                    /* catch() { ... } // from try @ 0048aebc with catch @ 0048b0f8 */
                    /* catch() { ... } // from try @ 0048ae24 with catch @ 0048b0fc */
  uVar13 = uVar16 + (uVar12 >> 0x1f | uVar12 << 0x21);
  uVar11 = uVar13 ^ lStack_88 + uVar3;
  uVar3 = uVar11 + (uVar9 >> 0x36 | uVar9 << 10);
  uVar2 = uVar3 ^ local_80 + uVar2;
  uVar12 = uVar2 + (uVar16 >> 0x33 | uVar16 << 0xd);
                    /* try { // try from 0048b118 to 0058b1df has its CatchHandler @ 0048b118
                       catch() { ... } // from try @ 0048b118 with catch @ 0048b118
                       catch() { ... } // from try @ 0048b1ec with catch @ 0048b118 */
  uVar10 = uVar12 ^ uVar10;
  uVar16 = uVar10 + (uVar11 >> 0x1a | uVar11 << 0x26);
  uVar18 = uVar16 ^ uVar18;
  uVar2 = uVar18 + (uVar2 >> 0xb | uVar2 << 0x35);
  uVar8 = uVar2 ^ uVar8;
  uVar10 = uVar8 + (uVar10 >> 0x16 | uVar10 << 0x2a);
  uVar7 = uVar10 ^ uVar7;
  uVar18 = uVar7 + (uVar18 >> 10 | uVar18 << 0x36);
  uVar17 = uVar18 ^ uVar17;
  uVar8 = uVar17 + (uVar8 >> 0x14 | uVar8 << 0x2c);
  uVar14 = uVar8 ^ uVar14;
  uVar7 = uVar14 + (uVar7 >> 0x31 | uVar7 << 0xf);
  uVar15 = uVar7 ^ uVar15;
  uVar17 = uVar15 + (uVar17 >> 0x1e | uVar17 << 0x22);
  uVar13 = uVar17 ^ uVar13;
  uVar14 = uVar13 + (uVar14 >> 0x2b | uVar14 << 0x15);
  uVar3 = uVar14 ^ uVar3;
  uVar15 = uVar3 + (uVar15 >> 0x1a | uVar15 << 0x26);
  uVar12 = uVar15 ^ uVar12;
  uVar13 = uVar12 + (uVar13 >> 0x1f | uVar13 << 0x21);
  uVar16 = uVar13 ^ uVar16;
  uVar3 = uVar16 + (uVar3 >> 0x36 | uVar3 << 10);
  uVar2 = uVar3 ^ uVar2;
  uVar12 = uVar2 + (uVar12 >> 0x33 | uVar12 << 0xd);
  uVar10 = uVar12 ^ uVar10;
  uVar16 = uVar10 + (uVar16 >> 0x1a | uVar16 << 0x26);
  uVar18 = uVar16 ^ uVar18;
  uVar2 = uVar18 + (uVar2 >> 0xb | uVar2 << 0x35);
  uVar8 = uVar2 ^ uVar8;
  uVar10 = uVar8 + (uVar10 >> 0x16 | uVar10 << 0x2a);
  uVar7 = uVar10 ^ uVar7;
  uVar18 = uVar7 + (uVar18 >> 10 | uVar18 << 0x36);
  uVar17 = uVar18 ^ uVar17;
                    /* try { // try from 0048b1e0 to 0058b1eb has its CatchHandler @ 0048b21c */
  uVar8 = uVar17 + (uVar8 >> 0x14 | uVar8 << 0x2c);
  uVar14 = uVar8 ^ uVar14;
                    /* try { // try from 0048b1ec to 0058b22f has its CatchHandler @ 0048b118 */
  uVar15 = uVar14 + (uVar7 >> 0x31 | uVar7 << 0xf) ^ uVar15;
  uVar13 = uVar15 + (uVar17 >> 0x1e | uVar17 << 0x22) ^ uVar13;
  uVar3 = uVar13 + (uVar14 >> 0x2b | uVar14 << 0x15) ^ uVar3;
  uVar12 = uVar3 + (uVar15 >> 0x1a | uVar15 << 0x26) ^ uVar12;
                    /* catch() { ... } // from try @ 0048b1e0 with catch @ 0048b21c */
  uVar16 = uVar12 + (uVar13 >> 0x1f | uVar13 << 0x21) ^ uVar16;
  uVar2 = uVar16 + (uVar3 >> 0x36 | uVar3 << 10) ^ uVar2;
  uVar18 = (uVar2 + (uVar12 >> 0x33 | uVar12 << 0xd) ^ uVar10) + (uVar16 >> 0x1a | uVar16 << 0x26) ^
           uVar18;
  *param_3 = uVar18 >> 10 | uVar18 << 0x36;
  *param_4 = uVar18 + (uVar2 >> 0xb | uVar2 << 0x35) ^ uVar8;
  lVar5 = *(long *)(lVar5 + 0x28);
LAB_0048b270:
  if (lVar5 != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 0048b5c0 with catch @ 0048b298 */
  return;
}


// ==== 0040c9ec  IOFormat  size=300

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
          (IOFormat *this,int param_1,int param_2,basic_string *param_3,basic_string *param_4,
          basic_string *param_5,basic_string *param_6,basic_string *param_7,basic_string *param_8,
          char param_9)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  uint uVar1;
  long lVar2;
  IOFormat *pIVar3;
  
                    /* try { // try from 0040c9ec to 0050ca1f has its CatchHandler @ 0040c9ec
                       catch() { ... } // from try @ 0040c9ec with catch @ 0040c9ec
                       catch() { ... } // from try @ 0040ca28 with catch @ 0040c9ec */
                    /* try { // try from 0040ca20 to 0050ca27 has its CatchHandler @ 0040ca50 */
                    /* try { // try from 0040ca28 to 0050ca6f has its CatchHandler @ 0040c9ec */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               this,param_7);
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + 0x18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(this_00,param_8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x30),param_5);
                    /* catch() { ... } // from try @ 0040ca20 with catch @ 0040ca50 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x48),param_6);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x60),param_4);
                    /* try { // try from 0040ca70 to 0050cbd3 has its CatchHandler @ 0040ca70
                       catch() { ... } // from try @ 0040ca70 with catch @ 0040ca70
                       catch() { ... } // from try @ 0040cbdc with catch @ 0040ca70 */
  FUN_002ca5f0((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x78),&DAT_00232a58);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x90),param_3);
  *(int *)(this + 0xac) = param_1;
  *(int *)(this + 0xb0) = param_2;
  this[0xa8] = (IOFormat)param_9;
  if ((param_2 & 1U) == 0) {
    if (((byte)*this_00 & 1) == 0) {
      uVar1 = (uint)((byte)*this_00 >> 1);
    }
    else {
      uVar1 = (uint)*(undefined8 *)(this + 0x20);
    }
    lVar2 = (long)(int)uVar1;
    while (0 < lVar2) {
      pIVar3 = this + 0x19;
      if (((byte)*this_00 & 1) != 0) {
        pIVar3 = *(IOFormat **)(this + 0x28);
      }
      if (pIVar3[lVar2 + -1] == (IOFormat)0xa) {
        return;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (this + 0x78),' ');
      lVar2 = lVar2 + -1;
    }
  }
  return;
}


// ==== 00496384  Init  size=1140

/* google::LogMessage::Init(char const*, int, int, void (google::LogMessage::*)()) */

void google::LogMessage::Init(char *param_1,int param_2,int param_3,_func_void *param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  basic_ostream *pbVar6;
  basic_ostream<char,std::__ndk1::char_traits<char>> *this;
  size_t sVar7;
  undefined8 in_x4;
  undefined8 in_x5;
  long lVar8;
  long *plVar9;
  char *__s;
  int iVar10;
  void *pvVar11;
  double dVar12;
  MutexLock local_e8 [128];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
                    /* try { // try from 004963d8 to 005963df has its CatchHandler @ 00496494 */
  if (((int)param_4 == 3) && (DAT_00527248 != '\0')) {
    ::glog_internal_namespace_::MutexLock::MutexLock(local_e8,(Mutex *)&DAT_005541f0);
    if ((DAT_005630c0 & 1) == 0) {
                    /* try { // try from 00496448 to 005964d3 has its CatchHandler @ 004962bc */
      DAT_005630c0 = 1;
      *(undefined **)(param_1 + 8) = &DAT_00554350;
      DAT_0055ba01 = 1;
    }
    else {
                    /* try { // try from 00496404 to 00596447 has its CatchHandler @ 00496498 */
      *(undefined4 **)(param_1 + 8) = &DAT_0055ba08;
      DAT_005630b9 = 0;
    }
    ::glog_internal_namespace_::MutexLock::~MutexLock(local_e8);
    pvVar11 = *(void **)(param_1 + 8);
  }
  else {
    pvVar11 = operator_new(0x76b8);
    LogStream::LogStream((LogStream *)((long)pvVar11 + 0x7538),(char *)((long)pvVar11 + 4),30000,0);
    *(void **)param_1 = pvVar11;
    *(void **)(param_1 + 8) = pvVar11;
    *(undefined1 *)((long)pvVar11 + 0x76b1) = 0;
  }
  *(undefined4 *)((long)pvVar11 + *(long *)(*(long *)((long)pvVar11 + 0x7538) + -0x18) + 0x75c8) =
       0x30;
  puVar4 = (undefined4 *)__errno();
  plVar9 = (long *)(param_1 + 8);
                    /* catch() { ... } // from try @ 004963d8 with catch @ 00496494 */
                    /* catch() { ... } // from try @ 00496404 with catch @ 00496498 */
  *(undefined4 *)*plVar9 = *puVar4;
  *(char *)(*plVar9 + 0x7628) = (char)param_4;
  *(int *)(*plVar9 + 0x762c) = param_3;
                    /* catch() { ... } // from try @ 00496338 with catch @ 004964b4 */
  lVar8 = *plVar9;
                    /* catch() { ... } // from try @ 00496360 with catch @ 004964b8 */
  *(undefined8 *)(lVar8 + 0x7630) = in_x4;
  *(undefined8 *)(lVar8 + 0x7638) = in_x5;
  *(undefined8 *)(*plVar9 + 0x7640) = 0;
  *(undefined8 *)(*plVar9 + 0x7640) = 0;
  dVar12 = (double)glog_internal_namespace_::WallTime_Now();
  *(long *)(*plVar9 + 0x7648) = (long)dVar12;
  localtime_r((time_t *)(*plVar9 + 0x7648),(tm *)(*plVar9 + 0x7650));
  iVar10 = (int)((dVar12 - (double)*(long *)(*plVar9 + 0x7648)) * 1000000.0);
  RawLog__SetLastTime((tm *)(*plVar9 + 0x7650),iVar10);
  *(undefined8 *)(*plVar9 + 0x7690) = 0;
  *(undefined8 *)(*plVar9 + 0x7698) = 0;
  uVar5 = glog_internal_namespace_::const_basename((char *)(ulong)(uint)param_2);
  *(undefined8 *)(*plVar9 + 0x76a0) = uVar5;
  *(char **)(*plVar9 + 0x76a8) = (char *)(ulong)(uint)param_2;
  *(undefined1 *)(*plVar9 + 0x76b0) = 0;
  if ((param_3 != -1) && (fLB::FLAGS_log_prefix != '\0')) {
    local_e8[0] = **(MutexLock **)(LogSeverityNames + (long)(int)param_4 * 8);
    pbVar6 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       ((basic_ostream *)(*plVar9 + 0x7538),(char *)local_e8,1);
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 2;
    this = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
           std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar6,
                      *(int *)(*plVar9 + 0x7660) + 1);
    *(undefined8 *)(this + *(long *)(*(long *)this + -0x18) + 0x18) = 2;
    pbVar6 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       (this,*(int *)(*plVar9 + 0x765c));
    local_e8[0] = (MutexLock)0x20;
    pbVar6 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar6,(char *)local_e8,1);
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 2;
    pbVar6 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar6,
                        *(int *)(*plVar9 + 0x7658));
    local_e8[0] = (MutexLock)0x3a;
    pbVar6 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar6,(char *)local_e8,1);
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 2;
    pbVar6 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar6,
                        *(int *)(*plVar9 + 0x7654));
    local_e8[0] = (MutexLock)0x3a;
    pbVar6 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar6,(char *)local_e8,1);
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 2;
    pbVar6 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar6,
                        *(int *)(*plVar9 + 0x7650));
    pbVar6 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar6,".",1);
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 6;
    pbVar6 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar6,iVar10);
    local_e8[0] = (MutexLock)0x20;
    pbVar6 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar6,(char *)local_e8,1);
    *(undefined4 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x90) = 0x20;
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 5;
    uVar3 = glog_internal_namespace_::GetTID();
    pbVar6 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar6,uVar3);
    *(undefined4 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x90) = 0x30;
    local_e8[0] = (MutexLock)0x20;
    pbVar6 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar6,(char *)local_e8,1);
    __s = *(char **)(*plVar9 + 0x76a0);
    sVar7 = strlen(__s);
    pbVar6 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar6,__s,sVar7);
    local_e8[0] = (MutexLock)0x3a;
    pbVar6 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar6,(char *)local_e8,1);
    pbVar6 = (basic_ostream *)
             std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar6,
                        *(int *)(*plVar9 + 0x762c));
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar6,"] ",2);
  }
  lVar8 = *plVar9;
  *(long *)(lVar8 + 0x7688) = *(long *)(lVar8 + 0x7570) - *(long *)(lVar8 + 0x7568);
  uVar1 = (ulong)(fLS::FLAGS_log_backtrace_at_buf >> 1);
  if ((fLS::FLAGS_log_backtrace_at_buf & 1) != 0) {
    uVar1 = DAT_005540e8;
  }
  if (uVar1 != 0) {
    FUN_0048c7c8(local_e8,0x80,0x80,"%s:%d",*(undefined8 *)(*plVar9 + 0x76a0),param_3);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00430430  InitFunctionPointers  size=548

/* OVR::Guardian::GuardianOpenXrMgr::InitFunctionPointers(XrInstance_T* const&) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::InitFunctionPointers
          (GuardianOpenXrMgr *this,XrInstance_T **param_1)

{
  long lVar1;
  undefined1 auStack_f0 [184];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00430450 to 0053045b has its CatchHandler @ 00430930 */
                    /* try { // try from 0043046c to 00530477 has its CatchHandler @ 004308bc */
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialAnchorCreateInfoFB_const*,XrSpace_T**)>
            (*param_1,"xrCreateSpatialAnchorFB",
             (_func_XrResult_XrSession_T_ptr_XrSpatialAnchorCreateInfoFB_ptr_XrSpace_T_ptr_ptr *)
             anchorExtFuncs);
                    /* try { // try from 00430478 to 005304ff has its CatchHandler @ 0042fba0 */
  InitProcAddr<XrResult(*)(XrSpace_T*,unsigned_int,unsigned_int*,XrSpaceComponentTypeFB*)>
            (*param_1,"xrEnumerateSupportedComponentsFB",
             (_func_XrResult_XrSpace_T_ptr_uint_uint_ptr_XrSpaceComponentTypeFB_ptr *)
             (anchorExtFuncs + 8));
  InitProcAddr<XrResult(*)(XrSpace_T*,XrComponentEnableRequestFBX2_const*,unsigned_long*)>
            (*param_1,"xrSetComponentEnabledFB",
             (_func_XrResult_XrSpace_T_ptr_XrComponentEnableRequestFBX2_ptr_ulong_ptr *)
             (anchorExtFuncs + 0x10));
  InitProcAddr<XrResult(*)(XrSpace_T*,XrSpaceComponentTypeFB,XrSpaceComponentStatusFB*)>
            (*param_1,"xrGetComponentStatusFB",
             (_func_XrResult_XrSpace_T_ptr_XrSpaceComponentTypeFB_XrSpaceComponentStatusFB_ptr *)
             (anchorExtFuncs + 0x18));
  InitProcAddr<XrResult(*)(XrSpace_T*,XrSpatialEntityUuidFBX2*)>
            (*param_1,"xrGetSpatialEntityUuidFB",
             (_func_XrResult_XrSpace_T_ptr_XrSpatialEntityUuidFBX2_ptr *)(anchorExtFuncs + 0x20));
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceQueryInfoBaseHeaderFB_const*,unsigned_long*)>
            (*param_1,"xrQuerySpatialEntityFB",
             (_func_XrResult_XrSession_T_ptr_XrSpaceQueryInfoBaseHeaderFB_ptr_ulong_ptr *)
             (anchorExtFuncs + 0x28));
  InitProcAddr<XrResult(*)(XrSession_T*,unsigned_long_const*)>
            (*param_1,"xrTerminateSpatialEntityQueryFB",
             (_func_XrResult_XrSession_T_ptr_ulong_ptr *)(anchorExtFuncs + 0x30));
                    /* try { // try from 00430500 to 00530513 has its CatchHandler @ 00430858 */
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceSaveInfoFB_const*,unsigned_long*)>
            (*param_1,"xrSpatialEntitySaveSpaceFB",
             (_func_XrResult_XrSession_T_ptr_XrSpaceSaveInfoFB_ptr_ulong_ptr *)
             (anchorExtFuncs + 0x38));
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceEraseInfoFB_const*,unsigned_long*)>
            (*param_1,"xrSpatialEntityEraseSpaceFB",
             (_func_XrResult_XrSession_T_ptr_XrSpaceEraseInfoFB_ptr_ulong_ptr *)
             (anchorExtFuncs + 0x40));
                    /* try { // try from 00430520 to 0053052b has its CatchHandler @ 00430854 */
  InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneCreateInfoFB_const*,XrSpace_T**)>
            (*param_1,"xrCreatePlaneFB",
             (_func_XrResult_XrSession_T_ptr_XrPlaneCreateInfoFB_ptr_XrSpace_T_ptr_ptr *)
             (anchorExtFuncs + 0x48));
                    /* try { // try from 00430538 to 00530543 has its CatchHandler @ 0043084c */
  InitProcAddr<XrResult(*)(XrSession_T*,XrVolumeCreateInfoFB_const*,XrSpace_T**)>
            (*param_1,"xrCreateVolumeFB",
             (_func_XrResult_XrSession_T_ptr_XrVolumeCreateInfoFB_ptr_XrSpace_T_ptr_ptr *)
             (anchorExtFuncs + 0x50));
                    /* try { // try from 00430544 to 005305d7 has its CatchHandler @ 0042fba0 */
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrRect2Df*)>
            (*param_1,"xrGetSpaceBoundingBox2DFB",
             (_func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrRect2Df_ptr *)(anchorExtFuncs + 0x80));
  InitProcAddr<XrResult(*)(XrSession_T*,XrRoomEntityCreateInfoFB_const*,XrSpace_T**)>
            (*param_1,"xrCreateRoomEntityFB",
             (_func_XrResult_XrSession_T_ptr_XrRoomEntityCreateInfoFB_ptr_XrSpace_T_ptr_ptr *)
             (anchorExtFuncs + 0x58));
  InitProcAddr<XrResult(*)(XrSpace_T*,XrComponentEnableRequestFBX2_const*,unsigned_long*)>
            (*param_1,"xrSetComponentEnabledPrivilegedFB",
             (_func_XrResult_XrSpace_T_ptr_XrComponentEnableRequestFBX2_ptr_ulong_ptr *)
             (anchorExtFuncs + 0x60));
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialEntityRebaseSpaceInfoFB_const*,unsigned_long*)>
            (*param_1,"xrSpatialEntityRebaseSpaceFB",
             (_func_XrResult_XrSession_T_ptr_XrSpatialEntityRebaseSpaceInfoFB_ptr_ulong_ptr *)
             (anchorExtFuncs + 0x68));
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrPlaneUpdateInfoFB_const*)>
            (*param_1,"xrUpdatePlaneFB",
             (_func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrPlaneUpdateInfoFB_ptr *)
             (anchorExtFuncs + 0x70));
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrVolumeUpdateInfoFB_const*)>
            (*param_1,"xrUpdateVolumeFB",
             (_func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrVolumeUpdateInfoFB_ptr *)
             (anchorExtFuncs + 0x78));
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrSemanticLabelsFB*)>
            (*param_1,"xrGetSpaceSemanticLabelsFB",
             (_func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrSemanticLabelsFB_ptr *)
             (anchorExtFuncs + 0x90));
                    /* try { // try from 004305d8 to 005305f3 has its CatchHandler @ 00430874 */
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrBoundary2DFB*)>
            (*param_1,"xrGetSpaceBoundary2DFB",
             (_func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrBoundary2DFB_ptr *)
             (anchorExtFuncs + 0x98));
  if (this[0x79] != (GuardianOpenXrMgr)0x0) {
                    /* try { // try from 004305f4 to 00530663 has its CatchHandler @ 0042fba0 */
    InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneTrackerBaseCreateInfoFB_const*,XrPlaneTrackerFB_T**,unsigned_long*)>
              (*param_1,"xrCreatePlaneTrackerFB",
               (_func_XrResult_XrSession_T_ptr_XrPlaneTrackerBaseCreateInfoFB_ptr_XrPlaneTrackerFB_T_ptr_ptr_ulong_ptr
                *)(anchorExtFuncs + 0xa8));
    InitProcAddr<XrResult(*)(XrPlaneTrackerFB_T*,unsigned_long*)>
              (*param_1,"xrDestroyPlaneTrackerFB",
               (_func_XrResult_XrPlaneTrackerFB_T_ptr_ulong_ptr *)(anchorExtFuncs + 0xb0));
  }
  memcpy(auStack_f0,anchorExtFuncs,0xb8);
  arvr::setAnchorExtFunctionPtrs(auStack_f0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00477b18  InitTypeInfo  size=972

/* reflect::TypeInfoMgr<MrBaseOutStructure>::InitTypeInfo(reflect::TypeInfo_ChainedStructBase*) */

void reflect::TypeInfoMgr<MrBaseOutStructure>::InitTypeInfo(TypeInfo_ChainedStructBase *param_1)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  undefined4 *puVar4;
  code *pcVar5;
  long extraout_x8;
  long lVar6;
  long extraout_x9;
  int iVar7;
  long lVar8;
  char *local_90;
  long lStack_88;
  char *local_80;
  long lStack_78;
  undefined **local_70;
  ulong uStack_68;
  char *local_60;
  long local_58;
  undefined ***local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 00477b44 to 00577b4f has its CatchHandler @ 00477bbc */
  *(char **)(param_1 + 8) = "MrBaseOutStructure";
                    /* try { // try from 00477b50 to 00577bf3 has its CatchHandler @ 00477a9c */
  (**(code **)(*(long *)param_1 + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70._0_1_ >> 1);
  if (((byte)local_70._0_1_ & 1) != 0) {
    pcVar1 = local_60;
    uVar2 = uStack_68;
  }
  iVar7 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar7 = iVar7 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar7;
  if (((byte)local_70._0_1_ & 1) != 0) {
    operator_delete(local_60);
  }
  param_1[0x1c] = (TypeInfo_ChainedStructBase)0x0;
                    /* catch() { ... } // from try @ 00477b44 with catch @ 00477bbc */
  *(undefined8 *)(param_1 + 0x10) = 0x10;
  local_70 = &PTR_FUN_0051a3e0;
  local_50 = &local_70;
  FUN_0047c90c(&local_70,param_1 + 0x20);
  if (&local_70 == local_50) {
    pcVar5 = (code *)(*local_50)[4];
LAB_00477bf0:
    (*pcVar5)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_50)[5];
    goto LAB_00477bf0;
  }
  local_70 = &PTR_FUN_0051a470;
  local_50 = &local_70;
  FUN_0047cb14(&local_70,param_1 + 0x50);
  if (&local_70 == local_50) {
    pcVar5 = (code *)(*local_50)[4];
LAB_00477c38:
    (*pcVar5)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_50)[5];
    goto LAB_00477c38;
  }
  local_70 = &PTR_FUN_0051a500;
  local_50 = &local_70;
  FUN_0047cd18(&local_70,param_1 + 0x80);
  if (&local_70 == local_50) {
    pcVar5 = (code *)(*local_50)[4];
LAB_00477c80:
    (*pcVar5)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_50)[5];
    goto LAB_00477c80;
  }
  local_70 = &PTR_FUN_0051a590;
  local_50 = &local_70;
  FUN_0047cf20(&local_70,param_1 + 0xb0);
  if (&local_70 == local_50) {
    pcVar5 = (code *)(*local_50)[4];
LAB_00477cc8:
    (*pcVar5)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_50)[5];
    goto LAB_00477cc8;
  }
  TypeInfoMgr<MrSessionConfiguration>::GetTypeInfo();
  TypeInfoMgr<MrPassthroughStyle>::GetTypeInfo();
  TypeInfoMgr<MrPassthroughHandsIntensity>::GetTypeInfo();
  TypeInfoMgr<MrPassthroughColorMapMonoToMono>::GetTypeInfo();
  TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::GetTypeInfo();
  TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::GetTypeInfo();
  TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::GetTypeInfo();
  TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::GetTypeInfo();
  TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::GetTypeInfo();
  TypeInfoMgr<MrTriangleMeshCreateInfo>::GetTypeInfo();
  puVar4 = operator_new(0xa0);
  *(undefined **)(puVar4 + 2) = &DAT_00550920;
  *(undefined **)(puVar4 + 6) = &DAT_00550d30;
  *(undefined **)(puVar4 + 10) = &DAT_00550e00;
  *(undefined **)(puVar4 + 0xe) = &DAT_00550ed0;
  *(undefined **)(puVar4 + 0x12) = &DAT_00550fa0;
  *(undefined **)(puVar4 + 0x16) = &DAT_00551070;
  *(undefined **)(puVar4 + 0x1a) = &DAT_00551140;
  *(undefined **)(puVar4 + 0x1e) = &DAT_00551210;
  *puVar4 = 1;
  puVar4[4] = 0xb;
  puVar4[0x20] = 0x3b9e5828;
  puVar4[8] = 0x33;
  puVar4[0xc] = 0xc;
  *(undefined **)(puVar4 + 0x22) = &DAT_005512e0;
  puVar4[0x10] = 0xd;
  puVar4[0x24] = 0x1f;
  *(undefined **)(puVar4 + 0x26) = &DAT_00551620;
  puVar4[0x18] = 0x3b9c9705;
  puVar4[0x14] = 0x3b9c9706;
  puVar4[0x1c] = 0x3b9c9707;
  std::__ndk1::
  unordered_map<int,reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,std::__ndk1::allocator<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>>>
  ::
  unordered_map<std::__ndk1::__wrap_iter<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>*>>
            ((unordered_map<int,reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,std::__ndk1::allocator<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>>>
              *)&local_70,puVar4,puVar4 + 0x28);
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
  ::__move_assign(param_1 + 0xe0,&local_70);
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
  ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
                   *)&local_70);
  uStack_68 = *(ulong *)(param_1 + 0xf8);
  if (uStack_68 == 10) {
    lVar8 = 8;
    uStack_68 = 0;
    local_70 = (undefined **)0x0;
    local_58 = 0;
    local_60 = (char *)0x0;
    local_50 = (undefined ***)CONCAT44(local_50._4_4_,0x3f800000);
    do {
      std::__ndk1::
      __hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
      ::
      __emplace_unique_key_args<reflect::TypeInfo_ChainedStructDerived*,reflect::TypeInfo_ChainedStructDerived*const&>
                ((__hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
                  *)&local_70,(TypeInfo_ChainedStructDerived **)((long)puVar4 + lVar8),
                 (TypeInfo_ChainedStructDerived **)((long)puVar4 + lVar8));
      lVar8 = lVar8 + 0x10;
    } while (lVar8 != 0xa8);
    lVar6 = *(long *)(param_1 + 0xf8);
    lVar8 = local_58;
    if (lVar6 == local_58) {
      std::__ndk1::
      __hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
      ::~__hash_table((__hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
                       *)&local_70);
      operator_delete(puVar4);
      if (*(long *)(lVar3 + 0x28) == local_38) {
        return;
      }
      goto LAB_00477ee0;
    }
  }
  else {
    local_70 = (undefined **)0x22e940;
    local_60 = "registeredTypes.size()";
    local_58 = 10;
    arvr::logging::detail::CheckFormatter<>::
    fmtAndLogFatalOp1<char_const*,char_const*,unsigned_long,char_const*,unsigned_long>
              ((CheckFormatter<> *)"typeInfo->dispatchMap_.size() == registeredTypes.size()",
               &local_70,"Dispatch map error, most likely reusing the same type ID",0x38);
    lVar8 = extraout_x8;
    lVar6 = extraout_x9;
  }
  local_90 = "typeInfo->dispatchMap_.size()";
  local_80 = "registeredTypeInfos.size()";
  lStack_88 = lVar6;
  lStack_78 = lVar8;
  arvr::logging::detail::CheckFormatter<>::
  fmtAndLogFatalOp1<char_const*,char_const*,unsigned_long,char_const*,unsigned_long>
            ((CheckFormatter<> *)"typeInfo->dispatchMap_.size() == registeredTypeInfos.size()",
             &local_90,"Dispatch map error, most likely reusing the same TypeInfo",0x39);
LAB_00477ee0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00478cf0  InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived
               (TypeInfo_ChainedStructDerived *param_1)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  undefined **local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *(char **)(param_1 + 8) = "MrSessionConfiguration";
  (**(code **)(*(long *)param_1 + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  param_1[0x1c] = (TypeInfo_ChainedStructDerived)0x0;
  *(undefined8 *)(param_1 + 0x10) = 0x18;
  local_70 = &PTR_FUN_0051a620;
  local_50 = (long *)&local_70;
  FUN_0047db6c(&local_70,param_1 + 0x60);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_00478dc8:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_00478dc8;
  }
  local_70 = &PTR_FUN_0051a6b0;
  local_50 = (long *)&local_70;
  FUN_0047dd74(&local_70,param_1 + 0x90);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_00478e14;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_00478e14:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479d10  InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived
               (TypeInfo_ChainedStructDerived *param_1)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  undefined **local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
                    /* try { // try from 00479d20 to 00579dff has its CatchHandler @ 00479c68 */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *(char **)(param_1 + 8) = "MrPassthroughStyle";
  (**(code **)(*(long *)param_1 + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  param_1[0x1c] = (TypeInfo_ChainedStructDerived)0x0;
  *(undefined8 *)(param_1 + 0x10) = 0x28;
  local_70 = &PTR_FUN_0051a8f8;
  local_50 = (long *)&local_70;
  FUN_0047db6c(&local_70,param_1 + 0x60);
                    /* catch() { ... } // from try @ 00479d08 with catch @ 00479dcc */
  if (&local_70 == (undefined ***)local_50) {
                    /* catch() { ... } // from try @ 00479ccc with catch @ 00479de0 */
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_00479de8:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_00479de8;
  }
  local_70 = &PTR_FUN_0051a978;
  local_50 = (long *)&local_70;
  FUN_0047dd74(&local_70,param_1 + 0x90);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_00479e34;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_00479e34:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479eec  InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived
               (TypeInfo_ChainedStructDerived *param_1)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  undefined **local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *(char **)(param_1 + 8) = "MrPassthroughHandsIntensity";
  (**(code **)(*(long *)param_1 + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  param_1[0x1c] = (TypeInfo_ChainedStructDerived)0x0;
  *(undefined8 *)(param_1 + 0x10) = 0x18;
  local_70 = &PTR_FUN_0051a9f8;
  local_50 = (long *)&local_70;
  FUN_0047db6c(&local_70,param_1 + 0x60);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_00479fc4:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_00479fc4;
  }
  local_70 = &PTR_FUN_0051aa78;
  local_50 = (long *)&local_70;
  FUN_0047dd74(&local_70,param_1 + 0x90);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a010;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
                    /* try { // try from 0047a00c to 0057a023 has its CatchHandler @ 0047a068 */
  (*pcVar4)();
LAB_0047a010:
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    /* try { // try from 0047a024 to 0057a083 has its CatchHandler @ 00479ee8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a038  InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived
               (TypeInfo_ChainedStructDerived *param_1)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  undefined **local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 0047a00c with catch @ 0047a068 */
  *(char **)(param_1 + 8) = "MrPassthroughColorMapMonoToMono";
  (**(code **)(*(long *)param_1 + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  param_1[0x1c] = (TypeInfo_ChainedStructDerived)0x0;
  *(undefined8 *)(param_1 + 0x10) = 0x110;
  local_70 = &PTR_FUN_0051ab50;
  local_50 = (long *)&local_70;
  FUN_0047db6c(&local_70,param_1 + 0x60);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047a110:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047a110;
  }
  local_70 = &PTR_FUN_0051abd0;
  local_50 = (long *)&local_70;
  FUN_0047dd74(&local_70,param_1 + 0x90);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a15c;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a15c:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a184  InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived
               (TypeInfo_ChainedStructDerived *param_1)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  undefined **local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *(char **)(param_1 + 8) = "MrPassthroughColorMapMonoToRgba";
  (**(code **)(*(long *)param_1 + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  param_1[0x1c] = (TypeInfo_ChainedStructDerived)0x0;
  *(undefined8 *)(param_1 + 0x10) = 0x1010;
  local_70 = &PTR_FUN_0051aca8;
  local_50 = (long *)&local_70;
  FUN_0047db6c(&local_70,param_1 + 0x60);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047a25c:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047a25c;
  }
  local_70 = &PTR_FUN_0051ad28;
  local_50 = (long *)&local_70;
  FUN_0047dd74(&local_70,param_1 + 0x90);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a2a8;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a2a8:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a2d0  InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived
               (TypeInfo_ChainedStructDerived *param_1)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  undefined **local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *(char **)(param_1 + 8) = "XrPassthroughColorMapMonoToMonoFB";
  (**(code **)(*(long *)param_1 + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  param_1[0x1c] = (TypeInfo_ChainedStructDerived)0x0;
  *(undefined8 *)(param_1 + 0x10) = 0x110;
  local_70 = &PTR_FUN_0051ada8;
  local_50 = (long *)&local_70;
  FUN_0047db6c(&local_70,param_1 + 0x60);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047a3a8:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047a3a8;
  }
  local_70 = &PTR_FUN_0051ae28;
  local_50 = (long *)&local_70;
  FUN_0047dd74(&local_70,param_1 + 0x90);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a3f4;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a3f4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a41c  InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived
               (TypeInfo_ChainedStructDerived *param_1)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  undefined **local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *(char **)(param_1 + 8) = "XrPassthroughColorMapMonoToRgbaFB";
  (**(code **)(*(long *)param_1 + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  param_1[0x1c] = (TypeInfo_ChainedStructDerived)0x0;
  *(undefined8 *)(param_1 + 0x10) = 0x1010;
  local_70 = &PTR_FUN_0051aea8;
  local_50 = (long *)&local_70;
  FUN_0047db6c(&local_70,param_1 + 0x60);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047a4f4:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047a4f4;
  }
  local_70 = &PTR_FUN_0051af28;
  local_50 = (long *)&local_70;
  FUN_0047dd74(&local_70,param_1 + 0x90);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a540;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a540:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a614  InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived
               (TypeInfo_ChainedStructDerived *param_1)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  undefined **local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *(char **)(param_1 + 8) = "XrPassthroughBrightnessContrastSaturationFB";
  (**(code **)(*(long *)param_1 + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  param_1[0x1c] = (TypeInfo_ChainedStructDerived)0x0;
  *(undefined8 *)(param_1 + 0x10) = 0x20;
  local_70 = &PTR_FUN_0051afa8;
  local_50 = (long *)&local_70;
  FUN_0047db6c(&local_70,param_1 + 0x60);
  if (&local_70 == (undefined ***)local_50) {
                    /* try { // try from 0047a6e4 to 0057a84b has its CatchHandler @ 0047a6e4
                       catch() { ... } // from try @ 0047a6e4 with catch @ 0047a6e4
                       catch() { ... } // from try @ 0047a858 with catch @ 0047a6e4
                       catch() { ... } // from try @ 0047a894 with catch @ 0047a6e4 */
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047a6ec:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047a6ec;
  }
  local_70 = &PTR_FUN_0051b028;
  local_50 = (long *)&local_70;
  FUN_0047dd74(&local_70,param_1 + 0x90);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a738;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a738:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a7f0  InitTypeInfoDerived  size=336

/* reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived
               (TypeInfo_ChainedStructDerived *param_1)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  undefined **local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *(char **)(param_1 + 8) = "XrPassthroughColorMapRgbToRgbaFB";
  (**(code **)(*(long *)param_1 + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
                    /* try { // try from 0047a84c to 0057a857 has its CatchHandler @ 0047ab34 */
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
                    /* try { // try from 0047a858 to 0057a887 has its CatchHandler @ 0047a6e4 */
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
                    /* try { // try from 0047a888 to 0057a893 has its CatchHandler @ 0047ab30 */
                    /* try { // try from 0047a894 to 0057ab4f has its CatchHandler @ 0047a6e4 */
  param_1[0x1c] = (TypeInfo_ChainedStructDerived)0x0;
  *(undefined8 *)(param_1 + 0x10) = 0x100018;
  local_70 = &PTR_FUN_0051b100;
  local_50 = (long *)&local_70;
  FUN_0047db6c(&local_70,param_1 + 0x60);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047a8cc:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047a8cc;
  }
  local_70 = &PTR_FUN_0051b180;
  local_50 = (long *)&local_70;
  FUN_0047dd74(&local_70,param_1 + 0x90);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a918;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a918:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b450  InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived
               (TypeInfo_ChainedStructDerived *param_1)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  undefined **local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *(char **)(param_1 + 8) = "MrTriangleMeshCreateInfo";
  (**(code **)(*(long *)param_1 + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
                    /* catch() { ... } // from try @ 0047b3b0 with catch @ 0047b4c4 */
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  param_1[0x1c] = (TypeInfo_ChainedStructDerived)0x0;
  *(undefined8 *)(param_1 + 0x10) = 0x20;
  local_70 = &PTR_FUN_0051b2b0;
  local_50 = (long *)&local_70;
  FUN_0047db6c(&local_70,param_1 + 0x60);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047b528:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047b528;
  }
  local_70 = &PTR_FUN_0051b330;
  local_50 = (long *)&local_70;
  FUN_0047dd74(&local_70,param_1 + 0x90);
  if (&local_70 == (undefined ***)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047b574;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047b574:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00497a1c  InstallFailureFunction  size=16

/* google::InstallFailureFunction(void (*)()) */

void google::InstallFailureFunction(_func_void *param_1)

{
  g_logging_fail_func = param_1;
  return;
}


// ==== 004a6cc4  IsClamped  size=40

/* double_conversion::Bignum::IsClamped() const */

bool __thiscall double_conversion::Bignum::IsClamped(Bignum *this)

{
  if (*(int *)(this + 0x210) != 0) {
    return *(int *)(*(long *)(this + 0x200) + (long)(*(int *)(this + 0x210) + -1) * 4) != 0;
  }
  return true;
}


// ==== 004208a0  IsComponentSupported  size=212

/* OVR::Guardian::SpatialAnchorHelpers::IsComponentSupported(XrSpace_T*, XrSpaceComponentTypeFB) */

void OVR::Guardian::SpatialAnchorHelpers::IsComponentSupported(XrSpace_T *param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  ulong uVar4;
  uint local_104;
  int local_100 [50];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00420740 with catch @ 004208d4
                       catch() { ... } // from try @ 00420800 with catch @ 004208d4 */
  local_104 = 0;
  xrEnumerateSupportedComponentsFB(param_1,0,&local_104,(XrSpaceComponentTypeFB *)0x0);
  bVar3 = false;
  if (local_104 < 0x33) {
    xrEnumerateSupportedComponentsFB
              (param_1,local_104,&local_104,(XrSpaceComponentTypeFB *)local_100);
    if (local_104 == 0) {
      bVar3 = false;
    }
    else if (local_100[0] == param_2) {
      bVar3 = true;
    }
    else {
      uVar2 = 1;
      do {
        uVar4 = uVar2;
        if (local_104 == uVar4) break;
        uVar2 = uVar4 + 1;
      } while (local_100[uVar4] != param_2);
      bVar3 = uVar4 < local_104;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar3);
}


// ==== 00496348  LogMessage  size=60

/* google::LogMessage::LogMessage(char const*, int, int, int, void (google::LogMessage::*)()) */

void __thiscall
google::LogMessage::LogMessage
          (LogMessage *this,char *param_1,int param_2,int param_3,int param_4,_func_void *param_5)

{
                    /* try { // try from 00496360 to 005963c7 has its CatchHandler @ 004964b8 */
  *(undefined8 *)this = 0;
  Init((char *)this,(int)param_1,param_2,(_func_void *)(ulong)(uint)param_3);
  *(int *)(*(long *)(this + 8) + 0x7580) = param_4;
  return;
}


// ==== 0049680c  LogMessage  size=128

/* google::LogMessage::LogMessage(char const*, int, google::CheckOpString const&) */

void __thiscall
google::LogMessage::LogMessage(LogMessage *this,char *param_1,int param_2,CheckOpString *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  basic_ostream *pbVar3;
  byte *pbVar4;
  
  *(undefined8 *)this = 0;
  Init((char *)this,(int)param_1,param_2,(_func_void *)0x3);
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     ((basic_ostream *)(*(long *)(this + 8) + 0x7538),"Check failed: ",0xe);
  pbVar4 = *(byte **)param_3;
  uVar1 = *(ulong *)(pbVar4 + 8);
  pbVar2 = *(byte **)(pbVar4 + 0x10);
                    /* try { // try from 00496868 to 005968df has its CatchHandler @ 00496868
                       catch() { ... } // from try @ 00496868 with catch @ 00496868
                       catch() { ... } // from try @ 004968f8 with catch @ 00496868 */
  if ((*pbVar4 & 1) == 0) {
    pbVar2 = pbVar4 + 1;
    uVar1 = (ulong)(*pbVar4 >> 1);
  }
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,(char *)pbVar2,uVar1);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar3," ",1);
  return;
}


// ==== 00496e5c  LogMessage  size=24

/* google::LogMessage::LogMessage(char const*, int) */

void __thiscall google::LogMessage::LogMessage(LogMessage *this,char *param_1,int param_2)

{
  *(undefined8 *)this = 0;
  Init((char *)this,(int)param_1,param_2,(_func_void *)0x0);
  return;
}


// ==== 00496e74  LogMessage  size=20

/* google::LogMessage::LogMessage(char const*, int, int) */

void __thiscall
google::LogMessage::LogMessage(LogMessage *this,char *param_1,int param_2,int param_3)

{
                    /* catch() { ... } // from try @ 00496f6c with catch @ 00496e78 */
  *(undefined8 *)this = 0;
  Init((char *)this,(int)param_1,param_2,(_func_void *)(ulong)(uint)param_3);
  return;
}


// ==== 00496e88  LogMessage  size=76

/* google::LogMessage::LogMessage(char const*, int, int, google::LogSink*, bool) */

void __thiscall
google::LogMessage::LogMessage
          (LogMessage *this,char *param_1,int param_2,int param_3,LogSink *param_4,bool param_5)

{
  *(undefined8 *)this = 0;
  Init((char *)this,(int)param_1,param_2,(_func_void *)(ulong)(uint)param_3);
                    /* try { // try from 00496ec4 to 00596ecf has its CatchHandler @ 00497000 */
  *(LogSink **)(*(long *)(this + 8) + 0x7640) = param_4;
  return;
}


// ==== 00496f4c  LogMessage  size=60

/* google::LogMessage::LogMessage(char const*, int, int,
   std::__ndk1::vector<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, std::__ndk1::allocator<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > > >*) */

void __thiscall
google::LogMessage::LogMessage
          (LogMessage *this,char *param_1,int param_2,int param_3,vector *param_4)

{
                    /* try { // try from 00496f50 to 00596f6b has its CatchHandler @ 00497000 */
  *(undefined8 *)this = 0;
                    /* try { // try from 00496f6c to 0059701b has its CatchHandler @ 00496e78 */
  Init((char *)this,(int)param_1,param_2,(_func_void *)(ulong)(uint)param_3);
  *(vector **)(*(long *)(this + 8) + 0x7640) = param_4;
  return;
}


// ==== 004970ac  LogMessage  size=60

/* google::LogMessage::LogMessage(char const*, int, int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*) */

void __thiscall
google::LogMessage::LogMessage
          (LogMessage *this,char *param_1,int param_2,int param_3,basic_string *param_4)

{
                    /* try { // try from 004970b8 to 00597103 has its CatchHandler @ 004970b8
                       catch() { ... } // from try @ 004970b8 with catch @ 004970b8
                       catch() { ... } // from try @ 0049728c with catch @ 004970b8 */
  *(undefined8 *)this = 0;
  Init((char *)this,(int)param_1,param_2,(_func_void *)(ulong)(uint)param_3);
  *(basic_string **)(*(long *)(this + 8) + 0x7640) = param_4;
  return;
}


// ==== 00496238  LogStream  size=208

/* google::LogMessage::LogStream::LogStream(char*, int, int) */

void __thiscall
google::LogMessage::LogStream::LogStream(LogStream *this,char *param_1,int param_2,int param_3)

{
  long lVar1;
  
                    /* try { // try from 00496260 to 005962bb has its CatchHandler @ 00496134 */
  *(undefined8 *)(this + 0x58) = 0x51bc58;
  *(undefined8 *)this = 0x51bc30;
  std::__ndk1::ios_base::init((ios_base *)(this + 0x58),(void *)0x0);
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe8) = 0xffffffff;
                    /* catch() { ... } // from try @ 00496228 with catch @ 0049629c */
                    /* catch() { ... } // from try @ 004961e0 with catch @ 004962a0 */
  *(undefined ***)this = &PTR__LogStream_0051bbc0;
  *(undefined ***)(this + 0x58) = &PTR__LogStream_0051bbe8;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)(this + 8));
                    /* try { // try from 004962bc to 00596337 has its CatchHandler @ 004962bc
                       catch() { ... } // from try @ 004962bc with catch @ 004962bc
                       catch() { ... } // from try @ 00496448 with catch @ 004962bc */
  *(char **)(this + 0x30) = param_1;
  *(char **)(this + 0x38) = param_1;
  *(undefined ***)(this + 8) = &PTR__basic_streambuf_0051bc78;
  *(char **)(this + 0x40) = param_1 + (long)param_2 + -2;
  *(int *)(this + 0x48) = param_3;
  *(LogStream **)(this + 0x50) = this;
  lVar1 = *(long *)(*(long *)this + -0x18);
  *(basic_streambuf<char,std::__ndk1::char_traits<char>> **)((ios_base *)(this + lVar1) + 0x28) =
       (basic_streambuf<char,std::__ndk1::char_traits<char>> *)(this + 8);
  std::__ndk1::ios_base::clear((ios_base *)(this + lVar1),0);
  return;
}


// ==== 00498d30  LogToStderr  size=144

/* google::LogToStderr() */

void google::LogToStderr(void)

{
  long lVar1;
  int iVar2;
  MutexLock aMStack_40 [8];
  long local_38;
  
                    /* try { // try from 00498d38 to 00598e5b has its CatchHandler @ 00498bf0 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_40,(Mutex *)&DAT_005540fc);
  fLI::FLAGS_stderrthreshold = 0;
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_40);
  iVar2 = 0;
  do {
    LogDestination::SetLogDestination(iVar2,"");
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
                    /* catch() { ... } // from try @ 00498c94 with catch @ 00498d9c */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049c150  MakeCheckOpString<int,int>  size=172

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   google::MakeCheckOpString<int, int>(int const&, int const&, char const*) */

basic_string * google::MakeCheckOpString<int,int>(int *param_1,int *param_2,char *param_3)

{
  long lVar1;
  basic_string *pbVar2;
  basic_ostream<char,std::__ndk1::char_traits<char>> *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  base::CheckOpMessageBuilder::CheckOpMessageBuilder((CheckOpMessageBuilder *)&local_40,param_3);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<(local_40,*param_1);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            ((basic_ostream *)local_40," vs. ",5);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<(local_40,*param_2);
  pbVar2 = (basic_string *)
           base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_40);
  (**(code **)(*(long *)local_40 + 8))(local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return pbVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004976bc  MaybeLogToEmail  size=628

/* google::LogDestination::MaybeLogToEmail(int, char const*, unsigned long) */

void google::LogDestination::MaybeLogToEmail(int param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  ulong *puVar6;
  char *pcVar7;
  ulong uVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8 [16];
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [8];
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
                    /* try { // try from 00497710 to 00597717 has its CatchHandler @ 004978bc */
  if ((email_logging_severity_ <= param_1) || (fLI::FLAGS_logemaillevel <= param_1)) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_60,(basic_string *)fLS::FLAGS_alsologtoemail_buf);
                    /* try { // try from 00497730 to 0059773f has its CatchHandler @ 004978c0 */
    uVar8 = (ulong)((byte)addresses_ >> 1);
    uVar1 = uVar8;
    if (((byte)addresses_ & 1) != 0) {
      uVar1 = DAT_00554160;
    }
    if (uVar1 != 0) {
                    /* try { // try from 00497744 to 0059774f has its CatchHandler @ 00497898 */
      uVar1 = (ulong)((byte)local_60[0] >> 1);
      if (((byte)local_60[0] & 1) != 0) {
        uVar1 = local_58;
      }
      if (uVar1 != 0) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(local_60,",");
                    /* try { // try from 00497774 to 00597787 has its CatchHandler @ 004978c0 */
        uVar8 = (ulong)((byte)addresses_ >> 1);
      }
      pcVar7 = DAT_00554168;
      uVar1 = DAT_00554160;
      if (((byte)addresses_ & 1) == 0) {
        pcVar7 = (char *)((long)&addresses_ + 1);
        uVar1 = uVar8;
      }
                    /* try { // try from 00497790 to 00597797 has its CatchHandler @ 004978b8 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_60,pcVar7,uVar1);
    }
    FUN_002ca5f0(local_d8,&DAT_00230f45);
                    /* try { // try from 004977b0 to 005977b3 has its CatchHandler @ 004978c0 */
    puVar6 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_d8,*(char **)(LogSeverityNames + (long)param_1 * 8));
    local_b0 = (void *)puVar6[2];
    uStack_b8 = puVar6[1];
    local_c0 = *puVar6;
                    /* try { // try from 004977c8 to 005977cf has its CatchHandler @ 004978b4 */
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 004977d0 to 005978db has its CatchHandler @ 004976ac */
    puVar6 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_c0,": ");
    local_90 = (void *)puVar6[2];
    uStack_98 = puVar6[1];
    local_a0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    pcVar7 = (char *)glog_internal_namespace_::ProgramInvocationShortName();
    puVar6 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_a0,pcVar7);
    local_70 = (void *)puVar6[2];
    uStack_78 = puVar6[1];
    local_80 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if (((byte)local_d8[0] & 1) != 0) {
      operator_delete(local_c8);
    }
    hostname();
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_a0,(basic_string *)&hostname_);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_a0,"\n\n");
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_a0,param_2,param_3);
                    /* catch() { ... } // from try @ 00497744 with catch @ 00497898 */
    pvVar2 = (void *)((ulong)local_60 | 1);
    if (((byte)local_60[0] & 1) != 0) {
      pvVar2 = local_50;
    }
                    /* catch() { ... } // from try @ 004977c8 with catch @ 004978b4 */
                    /* catch() { ... } // from try @ 00497790 with catch @ 004978b8 */
    pvVar3 = (void *)((ulong)&local_80 | 1);
                    /* catch() { ... } // from try @ 00497710 with catch @ 004978bc */
    if ((local_80 & 1) != 0) {
      pvVar3 = local_70;
    }
                    /* catch() { ... } // from try @ 00497730 with catch @ 004978c0
                       catch() { ... } // from try @ 00497774 with catch @ 004978c0
                       catch() { ... } // from try @ 004977b0 with catch @ 004978c0 */
    pvVar4 = (void *)((ulong)&local_a0 | 1);
    if ((local_a0 & 1) != 0) {
      pvVar4 = local_90;
    }
    FUN_00498e98(pvVar2,pvVar3,pvVar4,0);
    if ((local_a0 & 1) != 0) {
                    /* try { // try from 004978dc to 00597937 has its CatchHandler @ 004978dc
                       catch() { ... } // from try @ 004978dc with catch @ 004978dc
                       catch() { ... } // from try @ 00497b30 with catch @ 004978dc */
      operator_delete(local_90);
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a751c  Multiply  size=100

/* double_conversion::DiyFp::Multiply(double_conversion::DiyFp const&) */

void __thiscall double_conversion::DiyFp::Multiply(DiyFp *this,DiyFp *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar1 = *(ulong *)this;
  uVar2 = *(ulong *)param_1;
  uVar3 = (uVar2 & 0xffffffff) * (uVar1 >> 0x20);
  uVar4 = (uVar2 >> 0x20) * (uVar1 & 0xffffffff);
  *(int *)(this + 8) = *(int *)(param_1 + 8) + *(int *)(this + 8) + 0x40;
  *(ulong *)this =
       (uVar2 >> 0x20) * (uVar1 >> 0x20) + (uVar3 >> 0x20) + (uVar4 >> 0x20) +
       (((uVar2 & 0xffffffff) * (uVar1 & 0xffffffff) >> 0x20) + (uVar3 & 0xffffffff) +
        (uVar4 & 0xffffffff) + 0x80000000 >> 0x20);
  return;
}


// ==== 004a5b00  MultiplyByPowerOfTen  size=208

/* double_conversion::Bignum::MultiplyByPowerOfTen(int) */

void __thiscall double_conversion::Bignum::MultiplyByPowerOfTen(Bignum *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != 0) && (*(int *)(this + 0x210) != 0)) {
    iVar3 = param_1;
    iVar2 = param_1;
    if (0x1a < param_1) {
      do {
        MultiplyByUInt64(this,0x6765c793fa10079d);
        iVar2 = iVar3 + -0x1b;
        bVar1 = 0x35 < iVar3;
        iVar3 = iVar2;
      } while (bVar1);
    }
    iVar3 = iVar2;
    if (0xc < iVar2) {
      do {
        MultiplyByUInt32(this,0x48c27395);
        iVar2 = iVar3 + -0xd;
        bVar1 = 0x19 < iVar3;
        iVar3 = iVar2;
      } while (bVar1);
    }
    if (0 < iVar2) {
      MultiplyByUInt32(this,*(uint *)(&DAT_00259e24 + (ulong)(iVar2 - 1) * 4));
    }
    ShiftLeft(this,param_1);
    return;
  }
  return;
}


// ==== 004a6144  MultiplyByUInt32  size=196

/* double_conversion::Bignum::MultiplyByUInt32(unsigned int) */

void __thiscall double_conversion::Bignum::MultiplyByUInt32(Bignum *this,uint param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
                    /* try { // try from 004a6148 to 005a6157 has its CatchHandler @ 004a6384 */
  if (param_1 != 1) {
    if (param_1 == 0) {
                    /* try { // try from 004a6158 to 005a61df has its CatchHandler @ 004a6048 */
      if (0 < *(int *)(this + 0x210)) {
        lVar1 = 0;
        do {
          *(undefined4 *)(*(long *)(this + 0x200) + lVar1 * 4) = 0;
          lVar1 = lVar1 + 1;
        } while (lVar1 < *(int *)(this + 0x210));
      }
      *(undefined8 *)(this + 0x210) = 0;
    }
    else if (0 < *(int *)(this + 0x210)) {
      lVar1 = 0;
      uVar2 = 0;
      do {
        uVar2 = uVar2 + (ulong)*(uint *)(*(long *)(this + 0x200) + lVar1 * 4) * (ulong)param_1;
        *(uint *)(*(long *)(this + 0x200) + lVar1 * 4) = (uint)uVar2 & 0xfffffff;
        uVar3 = (ulong)*(int *)(this + 0x210);
        lVar1 = lVar1 + 1;
        uVar2 = uVar2 >> 0x1c;
      } while (lVar1 < (long)uVar3);
      for (; uVar2 != 0; uVar2 = uVar2 >> 0x1c) {
        if (0x7f < (int)uVar3) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
                    /* try { // try from 004a61e0 to 005a61ef has its CatchHandler @ 004a6348 */
        *(uint *)(*(long *)(this + 0x200) + (long)(int)uVar3 * 4) = (uint)uVar2 & 0xfffffff;
                    /* try { // try from 004a61f0 to 005a6277 has its CatchHandler @ 004a6048 */
        uVar3 = (ulong)(*(int *)(this + 0x210) + 1U);
        *(uint *)(this + 0x210) = *(int *)(this + 0x210) + 1U;
      }
    }
  }
  return;
}


// ==== 004a6208  MultiplyByUInt64  size=216

/* double_conversion::Bignum::MultiplyByUInt64(unsigned long) */

void __thiscall double_conversion::Bignum::MultiplyByUInt64(Bignum *this,ulong param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_1 != 1) {
    if (param_1 == 0) {
      if (0 < *(int *)(this + 0x210)) {
        lVar1 = 0;
        do {
          *(undefined4 *)(*(long *)(this + 0x200) + lVar1 * 4) = 0;
          lVar1 = lVar1 + 1;
        } while (lVar1 < *(int *)(this + 0x210));
      }
      *(undefined8 *)(this + 0x210) = 0;
    }
    else if (0 < *(int *)(this + 0x210)) {
      lVar1 = 0;
      uVar2 = 0;
      do {
                    /* try { // try from 004a6278 to 005a6287 has its CatchHandler @ 004a630c */
        uVar4 = (ulong)*(uint *)(*(long *)(this + 0x200) + lVar1 * 4);
        uVar5 = (uVar2 & 0xfffffff) + (param_1 & 0xffffffff) * uVar4;
                    /* try { // try from 004a6288 to 005a6427 has its CatchHandler @ 004a6048 */
        *(uint *)(*(long *)(this + 0x200) + lVar1 * 4) = (uint)uVar5 & 0xfffffff;
        uVar3 = (ulong)*(int *)(this + 0x210);
        lVar1 = lVar1 + 1;
        uVar2 = (param_1 >> 0x1c & 0xffffffff0) * uVar4 + (uVar2 >> 0x1c) + (uVar5 >> 0x1c);
      } while (lVar1 < (long)uVar3);
      for (; uVar2 != 0; uVar2 = uVar2 >> 0x1c) {
        if (0x7f < (int)uVar3) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *(uint *)(*(long *)(this + 0x200) + (long)(int)uVar3 * 4) = (uint)uVar2 & 0xfffffff;
        uVar3 = (ulong)(*(int *)(this + 0x210) + 1U);
        *(uint *)(this + 0x210) = *(int *)(this + 0x210) + 1U;
      }
    }
  }
  return;
}


// ==== 00497138  MutexLock  size=44

/* glog_internal_namespace_::MutexLock::MutexLock(glog_internal_namespace_::Mutex*) */

void __thiscall glog_internal_namespace_::MutexLock::MutexLock(MutexLock *this,Mutex *param_1)

{
  int iVar1;
  
                    /* try { // try from 00497140 to 00597153 has its CatchHandler @ 00497304 */
  *(Mutex **)this = param_1;
  if ((param_1[0x38] != (Mutex)0x0) &&
     (iVar1 = pthread_rwlock_wrlock((pthread_rwlock_t *)param_1), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 0047c40c  NoDestructorNonLiteralBase<char_const(&)[10],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  size=120

/* reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char
   const (&) [10], unsigned long, bool, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> > >(char const (&) [10], unsigned
   long&&, bool&&, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >&&) */

void __thiscall
reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
NoDestructorNonLiteralBase<char_const(&)[10],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
          (NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *this,char *param_1,ulong *param_2,
          bool *param_3,vector *param_4)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  void *local_40;
  void *pvStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pvStack_38 = *(void **)(param_4 + 8);
  local_40 = *(void **)param_4;
  uVar3 = *param_2;
  bVar1 = *param_3;
  local_30 = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)param_4 = 0;
  *(undefined8 *)(param_4 + 8) = 0;
                    /* try { // try from 0047c444 to 0057c457 has its CatchHandler @ 0047cc48 */
  *(undefined8 *)(param_4 + 0x10) = 0;
  FUN_003b3ae8(this,param_1,uVar3,bVar1,&local_40);
  if (local_40 != (void *)0x0) {
                    /* try { // try from 0047c458 to 0057c463 has its CatchHandler @ 0047cb28 */
    pvStack_38 = local_40;
    operator_delete(local_40);
  }
                    /* try { // try from 0047c464 to 0057c46f has its CatchHandler @ 0047cb10 */
  if (*(long *)(lVar2 + 0x28) == local_28) {
                    /* try { // try from 0047c474 to 0057c4cb has its CatchHandler @ 0047c9ec */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c2dc  NoDestructorNonLiteralBase<char_const(&)[11],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  size=120

/* reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char
   const (&) [11], unsigned long, bool, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> > >(char const (&) [11], unsigned
   long&&, bool&&, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >&&) */

void __thiscall
reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
NoDestructorNonLiteralBase<char_const(&)[11],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
          (NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *this,char *param_1,ulong *param_2,
          bool *param_3,vector *param_4)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  void *local_40;
  void *pvStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pvStack_38 = *(void **)(param_4 + 8);
  local_40 = *(void **)param_4;
  uVar3 = *param_2;
  bVar1 = *param_3;
                    /* try { // try from 0047c308 to 0057c357 has its CatchHandler @ 0047cb5c */
  local_30 = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)param_4 = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)(param_4 + 0x10) = 0;
  FUN_003b3ae8(this,param_1,uVar3,bVar1,&local_40);
  if (local_40 != (void *)0x0) {
    pvStack_38 = local_40;
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c65c  NoDestructorNonLiteralBase<char_const(&)[34],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  size=120

/* reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char
   const (&) [34], unsigned long, bool, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> > >(char const (&) [34], unsigned
   long&&, bool&&, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >&&) */

void __thiscall
reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
NoDestructorNonLiteralBase<char_const(&)[34],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
          (NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *this,char *param_1,ulong *param_2,
          bool *param_3,vector *param_4)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  void *local_40;
  void *pvStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0047c678 to 0057c6a7 has its CatchHandler @ 0047c994 */
  pvStack_38 = *(void **)(param_4 + 8);
  local_40 = *(void **)param_4;
  uVar3 = *param_2;
  bVar1 = *param_3;
  local_30 = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)param_4 = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)(param_4 + 0x10) = 0;
  FUN_003b3ae8(this,param_1,uVar3,bVar1,&local_40);
  if (local_40 != (void *)0x0) {
    pvStack_38 = local_40;
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
                    /* try { // try from 0047c6cc to 0057c6df has its CatchHandler @ 0047cc30 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c6f4  NoDestructorNonLiteralBase<char_const(&)[43],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  size=120

/* reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char
   const (&) [43], unsigned long, bool, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> > >(char const (&) [43], unsigned
   long&&, bool&&, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >&&) */

void __thiscall
reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
NoDestructorNonLiteralBase<char_const(&)[43],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
          (NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *this,char *param_1,ulong *param_2,
          bool *param_3,vector *param_4)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  void *local_40;
  void *pvStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 0047c6fc to 0057c753 has its CatchHandler @ 0047c94c */
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pvStack_38 = *(void **)(param_4 + 8);
  local_40 = *(void **)param_4;
  uVar3 = *param_2;
  bVar1 = *param_3;
  local_30 = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)param_4 = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)(param_4 + 0x10) = 0;
  FUN_003b3ae8(this,param_1,uVar3,bVar1,&local_40);
  if (local_40 != (void *)0x0) {
    pvStack_38 = local_40;
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c78c  NoDestructorNonLiteralBase<char_const(&)[46],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  size=120

/* reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char
   const (&) [46], unsigned long, bool, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> > >(char const (&) [46], unsigned
   long&&, bool&&, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >&&) */

void __thiscall
reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
NoDestructorNonLiteralBase<char_const(&)[46],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
          (NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *this,char *param_1,ulong *param_2,
          bool *param_3,vector *param_4)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  void *local_40;
  void *pvStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 0047c79c to 0057c7a7 has its CatchHandler @ 0047c948 */
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0047c7a8 to 0057c7d7 has its CatchHandler @ 0047c944 */
  pvStack_38 = *(void **)(param_4 + 8);
  local_40 = *(void **)param_4;
  uVar3 = *param_2;
  bVar1 = *param_3;
  local_30 = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)param_4 = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)(param_4 + 0x10) = 0;
  FUN_003b3ae8(this,param_1,uVar3,bVar1,&local_40);
  if (local_40 != (void *)0x0) {
    pvStack_38 = local_40;
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
                    /* try { // try from 0047c7fc to 0057c80f has its CatchHandler @ 0047cc2c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c374  NoDestructorNonLiteralBase<char_const(&)[8],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  size=120

/* reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char
   const (&) [8], unsigned long, bool, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> > >(char const (&) [8], unsigned long&&,
   bool&&, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >&&) */

void __thiscall
reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
NoDestructorNonLiteralBase<char_const(&)[8],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
          (NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *this,char *param_1,ulong *param_2,
          bool *param_3,vector *param_4)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  void *local_40;
  void *pvStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pvStack_38 = *(void **)(param_4 + 8);
  local_40 = *(void **)param_4;
  uVar3 = *param_2;
  bVar1 = *param_3;
  local_30 = *(undefined8 *)(param_4 + 0x10);
                    /* try { // try from 0047c3a4 to 0057c3af has its CatchHandler @ 0047cb58 */
  *(undefined8 *)param_4 = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)(param_4 + 0x10) = 0;
  FUN_003b3ae8(this,param_1,uVar3,bVar1,&local_40);
  if (local_40 != (void *)0x0) {
    pvStack_38 = local_40;
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00408ad8  PlainObjectBase<Eigen::CwiseBinaryOp<Eigen::internal::scalar_difference_op<double,double>,Eigen::Matrix<double,3,-1,0,3,-1>const,Eigen::Replicate<Eigen::Matrix<double,3,1,0,3,1>,1,-1>const>>  size=240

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
          (PlainObjectBase<Eigen::Matrix<double,3,_1,1,3,_1>> *this,DenseBase *param_1)

{
  bad_alloc *this_00;
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  double *pdVar8;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  lVar1 = *(long *)(param_1 + 0x18);
  if (lVar1 != 0) {
    lVar2 = 0;
    if (lVar1 != 0) {
      lVar2 = 0x7fffffffffffffff / lVar1;
    }
    if (lVar2 < 3) {
      this_00 = (bad_alloc *)__cxa_allocate_exception(8);
                    /* try { // try from 00408ba8 to 00508bab has its CatchHandler @ 00408bf4 */
                    /* try { // try from 00408bac to 00508c0b has its CatchHandler @ 0040882c */
      std::bad_alloc::bad_alloc(this_00);
                    /* WARNING: Subroutine does not return */
      __cxa_throw(this_00,&std::bad_alloc::typeinfo,std::bad_array_new_length::~bad_array_new_length
                 );
    }
  }
  resize(this,3,lVar1);
  lVar2 = *(long *)(param_1 + 0x18);
  lVar1 = *(long *)(param_1 + 8);
  pdVar8 = (double *)**(long **)param_1;
  if (*(long *)(this + 8) != lVar2) {
    resize(this,3,lVar2);
                    /* try { // try from 00408b3c to 00508b73 has its CatchHandler @ 00408c00 */
    lVar2 = *(long *)(this + 8);
  }
  lVar4 = *(long *)this;
  lVar3 = 0;
  lVar5 = lVar2 * 8;
  do {
    if (0 < lVar2) {
      lVar6 = 0;
      pdVar7 = pdVar8;
      do {
        *(double *)(lVar4 + lVar6 * 8) = *pdVar7 - *(double *)(lVar1 + lVar3 * 8);
        lVar2 = *(long *)(this + 8);
        lVar6 = lVar6 + 1;
                    /* try { // try from 00408b78 to 00508b87 has its CatchHandler @ 00408bfc */
        pdVar7 = pdVar7 + 3;
      } while (lVar6 < lVar2);
    }
    lVar3 = lVar3 + 1;
    pdVar8 = pdVar8 + 1;
                    /* try { // try from 00408b88 to 00508b97 has its CatchHandler @ 0040882c */
    lVar4 = lVar4 + lVar5;
  } while (lVar3 != 3);
                    /* try { // try from 00408b98 to 00508ba3 has its CatchHandler @ 00408bfc */
  return;
}


// ==== 00408168  PlainObjectBase<Eigen::Matrix<double,-1,-1,0,-1,-1>>  size=264

/* Eigen::PlainObjectBase<Eigen::Matrix<double, 3, -1, 0, 3, -1>
   >::PlainObjectBase<Eigen::Matrix<double, -1, -1, 0, -1, -1>
   >(Eigen::DenseBase<Eigen::Matrix<double, -1, -1, 0, -1, -1> > const&) */

void __thiscall
Eigen::PlainObjectBase<Eigen::Matrix<double,3,-1,0,3,-1>>::
PlainObjectBase<Eigen::Matrix<double,_1,_1,0,_1,_1>>
          (PlainObjectBase<Eigen::Matrix<double,3,_1,0,3,_1>> *this,DenseBase *param_1)

{
  long lVar1;
  ulong uVar2;
  bad_alloc *this_00;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
                    /* try { // try from 00408170 to 0050817b has its CatchHandler @ 00408268 */
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  lVar3 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  if ((lVar3 != 0) && (lVar4 != 0)) {
    lVar1 = 0;
    if (lVar4 != 0) {
      lVar1 = 0x7fffffffffffffff / lVar4;
    }
    if (lVar1 < lVar3) {
      this_00 = (bad_alloc *)__cxa_allocate_exception(8);
                    /* catch() { ... } // from try @ 004081b0 with catch @ 00408250 */
      std::bad_alloc::bad_alloc(this_00);
                    /* catch() { ... } // from try @ 004081a4 with catch @ 00408260 */
                    /* catch() { ... } // from try @ 0040812c with catch @ 00408264 */
                    /* catch() { ... } // from try @ 00408170 with catch @ 00408268 */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004080e8 with catch @ 0040826c */
      __cxa_throw(this_00,&std::bad_alloc::typeinfo,std::bad_array_new_length::~bad_array_new_length
                 );
    }
  }
                    /* try { // try from 004081a4 to 005081af has its CatchHandler @ 00408260 */
  resize(this,lVar3,lVar4);
  puVar7 = *(undefined8 **)param_1;
                    /* try { // try from 004081b0 to 005081bb has its CatchHandler @ 00408250 */
  lVar3 = *(long *)(param_1 + 0x10);
                    /* try { // try from 004081c0 to 005081cf has its CatchHandler @ 00408234 */
  if ((*(long *)(param_1 + 8) != 3) || (*(long *)(this + 8) != lVar3)) {
    resize(this,*(long *)(param_1 + 8),lVar3);
                    /* try { // try from 004081d0 to 0050827f has its CatchHandler @ 00408020 */
    lVar3 = *(long *)(this + 8);
  }
  puVar5 = *(undefined8 **)this;
  uVar2 = lVar3 * 3;
  uVar6 = uVar2;
  if ((long)uVar2 < 0) {
    uVar6 = uVar2 + 1;
  }
  uVar6 = uVar6 & 0xfffffffffffffffe;
  if (1 < (long)uVar2) {
    lVar4 = 0;
    puVar8 = puVar5;
    puVar9 = puVar7;
    do {
      uVar10 = *puVar9;
      lVar4 = lVar4 + 2;
      puVar8[1] = puVar9[1];
      *puVar8 = uVar10;
      puVar8 = puVar8 + 2;
      puVar9 = puVar9 + 2;
    } while (lVar4 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar2) {
    lVar3 = lVar3 * 3 - uVar6;
    puVar5 = puVar5 + uVar6;
    puVar7 = puVar7 + uVar6;
    do {
      lVar3 = lVar3 + -1;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
                    /* catch() { ... } // from try @ 004081c0 with catch @ 00408234 */
    } while (lVar3 != 0);
  }
  return;
}


// ==== 004a6b70  PlusCompare  size=340

/* double_conversion::Bignum::PlusCompare(double_conversion::Bignum const&,
   double_conversion::Bignum const&, double_conversion::Bignum const&) */

int double_conversion::Bignum::PlusCompare(Bignum *param_1,Bignum *param_2,Bignum *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  Bignum *pBVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar12 = *(int *)(param_1 + 0x210);
  iVar4 = *(int *)(param_1 + 0x214);
  do {
    iVar13 = iVar4;
    pBVar7 = param_2;
    param_2 = param_1;
    iVar1 = iVar13 + iVar12;
    iVar12 = *(int *)(pBVar7 + 0x210);
    iVar4 = *(int *)(pBVar7 + 0x214);
    iVar2 = iVar4 + iVar12;
    param_1 = pBVar7;
  } while (iVar1 < iVar2);
  iVar5 = *(int *)(param_3 + 0x214);
  iVar12 = iVar5 + *(int *)(param_3 + 0x210);
  if (iVar1 + 1 < iVar12) {
    return -1;
  }
  if (iVar1 <= iVar12) {
    if ((iVar2 <= iVar13) && (iVar1 < iVar12)) {
      return -1;
    }
    iVar3 = iVar13;
    if (iVar4 <= iVar13) {
      iVar3 = iVar4;
    }
    if (iVar5 <= iVar3) {
      iVar3 = iVar5;
    }
    if (iVar12 <= iVar3) {
      return 0;
    }
    iVar14 = 0;
    lVar8 = (long)iVar12;
    while( true ) {
      iVar9 = 0;
      if ((iVar13 < lVar8) && (lVar8 <= iVar1)) {
        iVar9 = *(int *)(*(long *)(param_2 + 0x200) + (long)iVar13 * -4 + -4 + lVar8 * 4);
      }
      iVar10 = 0;
      if ((iVar4 < lVar8) && (lVar8 <= iVar2)) {
                    /* try { // try from 004a6c6c to 005a6c73 has its CatchHandler @ 004a6f04 */
        iVar10 = *(int *)(*(long *)(pBVar7 + 0x200) + (long)iVar4 * -4 + -4 + lVar8 * 4);
      }
                    /* try { // try from 004a6c74 to 005a6dab has its CatchHandler @ 004a6948 */
      iVar11 = 0;
      if ((iVar5 < lVar8) && (lVar8 <= iVar12)) {
        iVar11 = *(int *)(*(long *)(param_3 + 0x200) + ~(long)iVar5 * 4 + lVar8 * 4);
      }
      uVar6 = (iVar11 + iVar14) - (iVar10 + iVar9);
      if ((uint)(iVar11 + iVar14) < (uint)(iVar10 + iVar9)) break;
      if (1 < uVar6) {
        return -1;
      }
      lVar8 = lVar8 + -1;
      iVar14 = uVar6 * 0x10000000;
      if (lVar8 <= iVar3) {
        return -(uint)(uVar6 != 0);
      }
    }
  }
  return 1;
}


// ==== 0040cbc4  Quat  size=412

/* OVR::Quat<float>::Quat(OVR::Matrix3<float> const&) */

void __thiscall OVR::Quat<float>::Quat(Quat<float> *this,Matrix3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)param_1;
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x20);
                    /* try { // try from 0040cbd4 to 0050cbdb has its CatchHandler @ 0040cce0 */
  fVar4 = fVar3 + fVar1 + fVar2;
                    /* try { // try from 0040cbdc to 0050ccf7 has its CatchHandler @ 0040ca70 */
  if (fVar4 <= 0.0) {
    if ((fVar3 <= fVar1) || (fVar3 <= fVar2)) {
      if (fVar1 <= fVar2) {
        fVar2 = SQRT(((fVar2 + 1.0) - fVar3) - fVar1);
        fVar2 = fVar2 + fVar2;
        *(float *)(this + 0xc) = (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 4)) / fVar2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0040cdac with catch @ 0040cd3c
                       catch(type#1 @ 00000000) { ... } // from try @ 0040ce24 with catch @ 0040cd3c
                        */
        *(float *)this = (*(float *)(param_1 + 8) + *(float *)(param_1 + 0x18)) / fVar2;
        fVar1 = fVar2 * 0.25;
        *(float *)(this + 4) = (*(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x1c)) / fVar2;
        goto LAB_0040ccfc;
      }
      fVar2 = SQRT(((fVar1 + 1.0) - fVar3) - fVar2);
      fVar2 = fVar2 + fVar2;
      *(float *)(this + 0xc) = (*(float *)(param_1 + 8) - *(float *)(param_1 + 0x18)) / fVar2;
                    /* catch() { ... } // from try @ 0040cbd4 with catch @ 0040cce0 */
      *(float *)this = (*(float *)(param_1 + 4) + *(float *)(param_1 + 0xc)) / fVar2;
      *(float *)(this + 4) = fVar2 * 0.25;
      fVar1 = *(float *)(param_1 + 0x14);
      fVar3 = *(float *)(param_1 + 0x1c);
    }
    else {
      fVar2 = SQRT(((fVar3 + 1.0) - fVar1) - fVar2);
      fVar2 = fVar2 + fVar2;
      *(float *)(this + 0xc) = (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x14)) / fVar2;
      *(float *)this = fVar2 * 0.25;
      *(float *)(this + 4) = (*(float *)(param_1 + 4) + *(float *)(param_1 + 0xc)) / fVar2;
      fVar1 = *(float *)(param_1 + 0x18);
      fVar3 = *(float *)(param_1 + 8);
    }
    fVar1 = fVar1 + fVar3;
  }
  else {
    fVar2 = SQRT(fVar4 + 1.0);
    fVar2 = fVar2 + fVar2;
    *(float *)(this + 0xc) = fVar2 * 0.25;
    *(float *)this = (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x14)) / fVar2;
    *(float *)(this + 4) = (*(float *)(param_1 + 8) - *(float *)(param_1 + 0x18)) / fVar2;
    fVar1 = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 4);
  }
  fVar1 = fVar1 / fVar2;
LAB_0040ccfc:
  *(float *)(this + 8) = fVar1;
  return;
}


// ==== 0043519c  ReadFloatsFromJsonArray  size=296

/* OVR::Guardian::JSONUtils::ReadFloatsFromJsonArray(folly::dynamic, float*, int) */

void OVR::Guardian::JSONUtils::ReadFloatsFromJsonArray(int *param_1,long param_2,int param_3)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  double dVar5;
  uint local_7c;
  long local_78 [3];
  char local_60;
  long local_58;
  
                    /* try { // try from 004351a0 to 005351ab has its CatchHandler @ 004352d4 */
                    /* try { // try from 004351ac to 005351db has its CatchHandler @ 00435008 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_7c = 0;
  if (0 < param_3) {
                    /* try { // try from 004351dc to 005351e7 has its CatchHandler @ 004352d0 */
                    /* try { // try from 004351e8 to 005352ef has its CatchHandler @ 00435008 */
    do {
      dVar5 = 0.0;
      if (param_1 != (int *)0x0) {
        if (*param_1 == 5) {
          _ZN5folly3f146detail11F14BasicMapINS_7dynamicES3_NS_6detail13DynamicHasherENS4_15DynamicKeyEqualENSt6__ndk19allocatorINS7_4pairIKS3_S3_EEEEE9findLocalIKSD_iEENS_8OptionalIDTcldtfp_5beginLi0EEEEERT_RKT0_
                    (local_78,param_1 + 2,&local_7c);
          if ((local_60 != '\0') && (local_78[0] != 0)) {
            piVar2 = (int *)(local_78[0] + 0x40);
            goto LAB_00435264;
          }
        }
        else if ((((*param_1 == 1) && (-1 < (int)local_7c)) &&
                 (lVar3 = *(long *)(param_1 + 2), lVar3 != 0)) &&
                (uVar4 = (*(long *)(param_1 + 4) - lVar3 >> 4) * -0x5555555555555555,
                local_7c <= uVar4 && uVar4 - local_7c != 0)) {
          piVar2 = (int *)(lVar3 + (ulong)local_7c * 0x30);
LAB_00435264:
          if (*piVar2 == 3) {
            dVar5 = *(double *)(piVar2 + 2);
          }
        }
      }
      *(float *)(param_2 + (long)(int)local_7c * 4) = (float)dVar5;
      local_7c = local_7c + 1;
    } while ((int)local_7c < param_3);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004352c8  ReadFloatsFromJsonArray  size=260

/* OVR::Guardian::JSONUtils::ReadFloatsFromJsonArray(ksJson*, float*, int) */

void OVR::Guardian::JSONUtils::ReadFloatsFromJsonArray(ksJson *param_1,float *param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  
  if (0 < param_3) {
                    /* catch() { ... } // from try @ 004351dc with catch @ 004352d0 */
                    /* catch() { ... } // from try @ 004351a0 with catch @ 004352d4 */
    uVar4 = 0;
    do {
                    /* try { // try from 004352f0 to 0053537b has its CatchHandler @ 004352f0
                       catch(type#1 @ 00000000) { ... } // from try @ 004352f0 with catch @ 004352f0
                       catch(type#1 @ 00000000) { ... } // from try @ 004353f8 with catch @ 004352f0
                       catch(type#1 @ 00000000) { ... } // from try @ 004354b4 with catch @ 004352f0
                       catch(type#1 @ 00000000) { ... } // from try @ 00435588 with catch @ 004352f0
                        */
      fVar7 = 0.0;
      fVar8 = 0.0;
      if (((param_1 != (ksJson *)0x0) && (fVar8 = fVar7, *(int *)(param_1 + 0x10) - 7U < 2)) &&
         ((long)uVar4 < (long)*(int *)(param_1 + 0x18))) {
        uVar2 = 0;
        if ((uVar4 >> 4 & 0xfffffff) != 0) {
          uVar2 = 0x20 - (int)LZCOUNT((uint)(uVar4 >> 4) & 0xfffffff);
        }
        lVar5 = *(long *)(*(long *)(param_1 + 8) + (ulong)uVar2 * 8);
        iVar3 = 0;
        if (uVar2 != 0) {
          iVar3 = -0x10 << (ulong)(uVar2 - 1 & 0x1f);
        }
        if (lVar5 != 0) {
          lVar6 = (long)((int)uVar4 + iVar3);
          lVar1 = lVar5 + lVar6 * 0x20;
          iVar3 = *(int *)(lVar1 + 0x10);
          if (iVar3 == 3) {
            fVar8 = (float)*(long *)(lVar1 + 8);
          }
          else if (iVar3 == 4) {
                    /* try { // try from 00435394 to 00535397 has its CatchHandler @ 00435554 */
            fVar8 = (float)*(ulong *)(lVar5 + lVar6 * 0x20 + 8);
          }
          else if (iVar3 == 5) {
            dVar9 = *(double *)(lVar5 + lVar6 * 0x20 + 8);
            if (-3.4028234663852886e+38 <= dVar9) {
              if (dVar9 <= 3.4028234663852886e+38) {
                    /* try { // try from 004353b4 to 005353bb has its CatchHandler @ 004355d8 */
                fVar8 = (float)dVar9;
              }
              else {
                fVar8 = 3.4028235e+38;
              }
            }
            else {
                    /* try { // try from 0043537c to 00535387 has its CatchHandler @ 00435574 */
              fVar8 = -3.4028235e+38;
            }
          }
        }
      }
      param_2[uVar4] = fVar8;
      uVar4 = uVar4 + 1;
    } while ((uint)param_3 != uVar4);
  }
  return;
}


// ==== 00435998  ReadGuardianObbFromJson  size=352

/* OVR::Guardian::JSONUtils::ReadGuardianObbFromJson(folly::dynamic&, char const*) */

void __thiscall
OVR::Guardian::JSONUtils::ReadGuardianObbFromJson(JSONUtils *this,dynamic *param_1,char *param_2)

{
  long lVar1;
  dynamic *pdVar2;
  size_t sVar3;
  long lVar4;
  undefined8 *in_x8;
  dynamic *pdVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  dynamic *local_a0;
  dynamic *pdStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_78;
  undefined4 local_70;
  long local_68 [3];
  char local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004359bc to 005359bf has its CatchHandler @ 00435a3c */
                    /* try { // try from 004359c4 to 005359cb has its CatchHandler @ 00435a1c */
  sVar3 = strlen((char *)param_1);
                    /* try { // try from 004359cc to 00535a63 has its CatchHandler @ 00435890 */
  pdStack_98 = param_1 + sVar3;
  local_a0 = param_1;
  if (*(int *)this == 5) {
    FUN_002e4584(local_68,this + 8,&local_a0);
    lVar4 = 0;
    if (local_50 != '\0') {
      lVar4 = local_68[0];
    }
    if (*(int *)this == 5) {
                    /* catch() { ... } // from try @ 004359c4 with catch @ 00435a1c */
      if (((lVar4 == 0) || (pdVar5 = (dynamic *)(lVar4 + 0x40), *(int *)pdVar5 != 5)) ||
         (lVar4 = folly::dynamic::size(pdVar5), lVar4 != 2)) {
        in_x8[3] = 0;
        in_x8[4] = 0;
        in_x8[2] = 0;
        in_x8[1] = 0x3f80000000000000;
        *in_x8 = 0;
      }
      else {
        folly::dynamic::dynamic((dynamic *)local_68,pdVar5);
                    /* catch() { ... } // from try @ 004359bc with catch @ 00435a3c */
                    /* catch() { ... } // from try @ 0043598c with catch @ 00435a48 */
        ReadPosefFromJson((dynamic *)local_68,"RawFromBox");
        pdVar2 = pdStack_98;
        pdVar5 = local_a0;
        local_78 = local_90;
        local_70 = local_88;
        uVar7 = 0;
        uVar8 = 0;
        uVar6 = ReadVector3fFromJson(0,local_68,&DAT_00216844);
        in_x8[1] = pdVar2;
        *in_x8 = pdVar5;
        *(undefined4 *)((long)in_x8 + 0x1c) = uVar6;
        *(undefined4 *)(in_x8 + 4) = uVar7;
        *(undefined4 *)(in_x8 + 3) = local_70;
        in_x8[2] = local_78;
        *(undefined4 *)((long)in_x8 + 0x24) = uVar8;
        folly::dynamic::destroy((dynamic *)local_68);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4490("object");
}


// ==== 00435b10  ReadGuardianObbFromJson  size=240

/* OVR::Guardian::JSONUtils::ReadGuardianObbFromJson(ksJson*, char const*) */

void OVR::Guardian::JSONUtils::ReadGuardianObbFromJson(ksJson *param_1,char *param_2)

{
  long lVar1;
  ksJson *pkVar2;
  undefined8 *in_x8;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  pkVar2 = (ksJson *)FUN_002f9994();
  if (((pkVar2 == (ksJson *)0x0) || (*(int *)(pkVar2 + 0x10) != 7)) ||
     (*(int *)(pkVar2 + 0x18) != 2)) {
    in_x8[3] = 0;
    in_x8[4] = 0;
    in_x8[2] = 0;
    in_x8[1] = 0x3f80000000000000;
    *in_x8 = 0;
  }
  else {
    ReadPosefFromJson(pkVar2,"RawFromBox");
    uVar5 = 0;
    uVar6 = 0;
    uVar4 = ReadVector3fFromJson(0,pkVar2,&DAT_00216844);
    *in_x8 = local_78;
    in_x8[1] = uStack_70;
    *(undefined4 *)((long)in_x8 + 0x1c) = uVar4;
    *(undefined4 *)(in_x8 + 4) = uVar5;
    *(undefined4 *)((long)in_x8 + 0x24) = uVar6;
    in_x8[2] = local_68;
    *(undefined4 *)(in_x8 + 3) = local_60;
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00441c74  ReadHolder  size=12

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ==== 00441c80  ReadHolder  size=96

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault> const*) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,SharedMutexImpl *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl **)this = param_1;
  *(undefined4 *)(this + 8) = 0;
  if (param_1 != (SharedMutexImpl *)0x0) {
    FUN_00442934(param_1,this + 8,auStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00441d28  ReadHolder  size=92

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault> const&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,SharedMutexImpl *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl **)this = param_1;
  *(undefined4 *)(this + 8) = 0;
  FUN_00442934(param_1,this + 8,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00441d84  ReadHolder  size=24

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::ReadHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,ReadHolder *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)param_1 = 0;
  return;
}


// ==== 00441d9c  ReadHolder  size=152

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,UpgradeHolder *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this_00;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)this = uVar3;
  *(undefined8 *)param_1 = 0;
  this_00 = *(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)this
  ;
  uVar2 = FUN_00506140(0x7e0,this_00);
  local_3c = uVar2 + 0x7e0;
  if ((uVar2 & 0xe) != 0) {
    wakeRegisteredWaitersImpl(this_00,&local_3c,0xe);
  }
  *(undefined2 *)(this + 8) = 1;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00441ebc  ReadHolder  size=60

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,WriteHolder *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)this = uVar1;
  *(undefined8 *)param_1 = 0;
  unlock_and_lock_shared
            (*(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
              this);
  *(undefined2 *)(this + 8) = 1;
  return;
}


// ==== 00443070  ReadHolder  size=12

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ==== 0044307c  ReadHolder  size=96

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault> const*) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,SharedMutexImpl *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
                    /* try { // try from 00443088 to 00543093 has its CatchHandler @ 00443250 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00443094 to 005430c3 has its CatchHandler @ 00442f34 */
  *(SharedMutexImpl **)this = param_1;
  *(undefined4 *)(this + 8) = 0;
  if (param_1 != (SharedMutexImpl *)0x0) {
    FUN_00443c7c(param_1,this + 8,auStack_30);
  }
                    /* try { // try from 004430c4 to 005430cf has its CatchHandler @ 0044324c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004430d0 to 0054326b has its CatchHandler @ 00442f34 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443124  ReadHolder  size=92

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault> const&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,SharedMutexImpl *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl **)this = param_1;
  *(undefined4 *)(this + 8) = 0;
  FUN_00443c7c(param_1,this + 8,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443180  ReadHolder  size=24

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::ReadHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,ReadHolder *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)param_1 = 0;
  return;
}


// ==== 00443198  ReadHolder  size=152

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,UpgradeHolder *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this_00;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)this = uVar3;
  *(undefined8 *)param_1 = 0;
  this_00 = *(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
             this;
  uVar2 = FUN_00506140(0x7e0,this_00);
  local_3c = uVar2 + 0x7e0;
  if ((uVar2 & 0xe) != 0) {
    wakeRegisteredWaitersImpl(this_00,&local_3c,0xe);
  }
  *(undefined2 *)(this + 8) = 1;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004432b8  ReadHolder  size=60

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,WriteHolder *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)this = uVar1;
  *(undefined8 *)param_1 = 0;
  unlock_and_lock_shared
            (*(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
              this);
  *(undefined2 *)(this + 8) = 1;
  return;
}


// ==== 00435c00  ReadOrientedBox2dFromJson  size=1080

/* OVR::Guardian::JSONUtils::ReadOrientedBox2dFromJson(folly::dynamic&, char const*) */

void __thiscall
OVR::Guardian::JSONUtils::ReadOrientedBox2dFromJson(JSONUtils *this,dynamic *param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  size_t sVar3;
  float *in_x8;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined *local_d8;
  undefined *puStack_d0;
  undefined8 local_c8;
  dynamic *pdStack_c0;
  char local_b0;
  int local_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  char local_90;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  sVar3 = strlen((char *)param_1);
  pdStack_c0 = param_1 + sVar3;
  local_c8 = param_1;
  if (*(int *)this != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490("object");
  }
  FUN_002e4584(&local_a8,this + 8,&local_c8);
                    /* try { // try from 00435c74 to 00535cc7 has its CatchHandler @ 00435c74
                       catch() { ... } // from try @ 00435c74 with catch @ 00435c74
                       catch() { ... } // from try @ 00435dbc with catch @ 00435c74 */
  lVar1 = 0;
  if (local_90 != '\0') {
    lVar1 = CONCAT44(uStack_a4,local_a8);
  }
  if (*(int *)this == 5) {
    if ((lVar1 == 0) || (*(int *)(lVar1 + 0x40) != 5)) {
      *(undefined1 *)(in_x8 + 8) = 0;
      in_x8[2] = 0.0;
      in_x8[3] = 0.0;
      in_x8[0] = 0.0;
      in_x8[1] = 0.0;
      in_x8[6] = 0.0;
      in_x8[7] = 0.0;
      in_x8[4] = 0.0;
      in_x8[5] = 0.0;
    }
    else {
      folly::dynamic::dynamic((dynamic *)&local_a8,(dynamic *)(lVar1 + 0x40));
      local_d8 = &DAT_00212792;
      puStack_d0 = &DAT_0021279a;
                    /* try { // try from 00435cc8 to 00535dbb has its CatchHandler @ 00435e44 */
      if (((local_a8 == 5) && (FUN_002e4584(&local_c8,auStack_a0,&local_d8), local_b0 != '\0')) &&
         (local_c8 != (dynamic *)0x0)) {
        dVar5 = 0.0;
        if (*(int *)(local_c8 + 0x40) == 3) {
          dVar5 = *(double *)(local_c8 + 0x48);
        }
      }
      else {
        dVar5 = 0.0;
      }
      local_d8 = &DAT_00212530;
      puStack_d0 = &DAT_00212538;
      if (((local_a8 == 5) && (FUN_002e4584(&local_c8,auStack_a0,&local_d8), local_b0 != '\0')) &&
         (local_c8 != (dynamic *)0x0)) {
        dVar6 = 0.0;
        if (*(int *)(local_c8 + 0x40) == 3) {
          dVar6 = *(double *)(local_c8 + 0x48);
        }
      }
      else {
        dVar6 = 0.0;
      }
      local_d8 = &DAT_00212789;
      puStack_d0 = &DAT_00212791;
      if (((local_a8 == 5) && (FUN_002e4584(&local_c8,auStack_a0,&local_d8), local_b0 != '\0')) &&
         (local_c8 != (dynamic *)0x0)) {
        dVar7 = 0.0;
        if (*(int *)(local_c8 + 0x40) == 3) {
          dVar7 = *(double *)(local_c8 + 0x48);
        }
      }
      else {
                    /* try { // try from 00435dbc to 00535eaf has its CatchHandler @ 00435c74 */
        dVar7 = 0.0;
      }
      local_d8 = &DAT_00212527;
      puStack_d0 = &DAT_0021252f;
      if (((local_a8 == 5) && (FUN_002e4584(&local_c8,auStack_a0,&local_d8), local_b0 != '\0')) &&
         (local_c8 != (dynamic *)0x0)) {
        fVar8 = 0.0;
        if (*(int *)(local_c8 + 0x40) == 3) {
          fVar8 = (float)*(double *)(local_c8 + 0x48);
        }
      }
      else {
        fVar8 = 0.0;
      }
      local_d8 = &DAT_002127ae;
      puStack_d0 = &DAT_002127b3;
                    /* catch() { ... } // from try @ 00435cc8 with catch @ 00435e44 */
      if (((local_a8 == 5) && (FUN_002e4584(&local_c8,auStack_a0,&local_d8), local_b0 != '\0')) &&
         (local_c8 != (dynamic *)0x0)) {
        fVar9 = 0.0;
        if (*(int *)(local_c8 + 0x40) == 3) {
          fVar9 = (float)*(double *)(local_c8 + 0x48);
        }
      }
      else {
        fVar9 = 0.0;
      }
      local_d8 = &DAT_0021254c;
      puStack_d0 = &DAT_00212551;
      if (((local_a8 == 5) && (FUN_002e4584(&local_c8,auStack_a0,&local_d8), local_b0 != '\0')) &&
         (local_c8 != (dynamic *)0x0)) {
        fVar10 = 0.0;
        if (*(int *)(local_c8 + 0x40) == 3) {
          fVar10 = (float)*(double *)(local_c8 + 0x48);
        }
      }
      else {
        fVar10 = 0.0;
      }
      local_d8 = &DAT_00212773;
      puStack_d0 = &DAT_00212778;
      if (((local_a8 == 5) && (FUN_002e4584(&local_c8,auStack_a0,&local_d8), local_b0 != '\0')) &&
         (local_c8 != (dynamic *)0x0)) {
        fVar11 = 0.0;
                    /* try { // try from 00435f2c to 00535f6b has its CatchHandler @ 00435f2c
                       catch() { ... } // from try @ 00435f2c with catch @ 00435f2c
                       catch() { ... } // from try @ 0043604c with catch @ 00435f2c */
        if (*(int *)(local_c8 + 0x40) == 3) {
          fVar11 = (float)*(double *)(local_c8 + 0x48);
        }
      }
      else {
        fVar11 = 0.0;
      }
      local_d8 = &DAT_00212511;
      puStack_d0 = &DAT_00212516;
                    /* try { // try from 00435f6c to 0053604b has its CatchHandler @ 004360d4 */
      if (((local_a8 == 5) && (FUN_002e4584(&local_c8,auStack_a0,&local_d8), local_b0 != '\0')) &&
         (local_c8 != (dynamic *)0x0)) {
        fVar4 = 0.0;
        if (*(int *)(local_c8 + 0x40) == 3) {
          fVar4 = (float)*(double *)(local_c8 + 0x48);
        }
      }
      else {
        fVar4 = 0.0;
      }
      *(undefined1 *)(in_x8 + 8) = 1;
      in_x8[4] = fVar9;
      in_x8[5] = fVar10;
      in_x8[6] = fVar11;
      in_x8[7] = fVar4;
      *in_x8 = (float)dVar5;
      in_x8[1] = (float)dVar6;
      in_x8[2] = (float)dVar7;
      in_x8[3] = fVar8;
      *(undefined1 *)((long)in_x8 + 0x23) = local_c8._2_1_;
      *(undefined2 *)((long)in_x8 + 0x21) = (undefined2)local_c8;
      folly::dynamic::destroy((dynamic *)&local_a8);
    }
    if (*(long *)(lVar2 + 0x28) == local_78) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4490("object",*(int *)this);
}


// ==== 00436058  ReadOrientexBox2dFromJson  size=1292

/* OVR::Guardian::JSONUtils::ReadOrientexBox2dFromJson(ksJson*, char const*) */

void OVR::Guardian::JSONUtils::ReadOrientexBox2dFromJson(ksJson *param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float *in_x8;
  long lVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined2 local_7c;
  undefined1 local_7a;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  lVar3 = FUN_002f9994();
  if ((lVar3 == 0) || (*(int *)(lVar3 + 0x10) != 7)) {
    *(undefined1 *)(in_x8 + 8) = 0;
    in_x8[2] = 0.0;
    in_x8[3] = 0.0;
    in_x8[0] = 0.0;
    in_x8[1] = 0.0;
    in_x8[6] = 0.0;
    in_x8[7] = 0.0;
    in_x8[4] = 0.0;
    in_x8[5] = 0.0;
  }
  else {
    lVar4 = FUN_002f9994(lVar3,"xaxis_x");
    fVar8 = 0.0;
    if (lVar4 != 0) {
      iVar1 = *(int *)(lVar4 + 0x10);
      if (iVar1 == 3) {
        fVar8 = (float)*(long *)(lVar4 + 8);
      }
      else if (iVar1 == 4) {
        fVar8 = (float)*(ulong *)(lVar4 + 8);
      }
      else {
                    /* catch() { ... } // from try @ 00435f6c with catch @ 004360d4 */
        fVar8 = 0.0;
        if (iVar1 == 5) {
          dVar6 = *(double *)(lVar4 + 8);
          if (-3.4028234663852886e+38 <= dVar6) {
            if (dVar6 <= 3.4028234663852886e+38) {
              fVar8 = (float)dVar6;
            }
            else {
              fVar8 = 3.4028235e+38;
            }
          }
          else {
            fVar8 = -3.4028235e+38;
          }
        }
      }
    }
    lVar4 = FUN_002f9994(lVar3,"xaxis_y");
    fVar7 = 0.0;
    if (lVar4 != 0) {
      iVar1 = *(int *)(lVar4 + 0x10);
      if (iVar1 == 3) {
        fVar7 = (float)*(long *)(lVar4 + 8);
      }
      else if (iVar1 == 4) {
        fVar7 = (float)*(ulong *)(lVar4 + 8);
      }
      else {
        fVar7 = 0.0;
        if (iVar1 == 5) {
          dVar6 = *(double *)(lVar4 + 8);
          if (-3.4028234663852886e+38 <= dVar6) {
            if (dVar6 <= 3.4028234663852886e+38) {
              fVar7 = (float)dVar6;
            }
            else {
              fVar7 = 3.4028235e+38;
            }
          }
          else {
            fVar7 = -3.4028235e+38;
          }
        }
      }
    }
    lVar4 = FUN_002f9994(lVar3,"yaxis_x");
    fVar10 = 0.0;
    if (lVar4 != 0) {
      iVar1 = *(int *)(lVar4 + 0x10);
      if (iVar1 == 3) {
        fVar10 = (float)*(long *)(lVar4 + 8);
      }
      else if (iVar1 == 4) {
        fVar10 = (float)*(ulong *)(lVar4 + 8);
      }
      else {
        fVar10 = 0.0;
        if (iVar1 == 5) {
          dVar6 = *(double *)(lVar4 + 8);
                    /* try { // try from 00436210 to 005362ff has its CatchHandler @ 00436388 */
          if (-3.4028234663852886e+38 <= dVar6) {
            if (dVar6 <= 3.4028234663852886e+38) {
              fVar10 = (float)dVar6;
            }
            else {
              fVar10 = 3.4028235e+38;
            }
          }
          else {
            fVar10 = -3.4028235e+38;
          }
        }
      }
    }
    lVar4 = FUN_002f9994(lVar3,"yaxis_y");
    fVar9 = 0.0;
    if (lVar4 != 0) {
      iVar1 = *(int *)(lVar4 + 0x10);
      if (iVar1 == 3) {
        fVar9 = (float)*(long *)(lVar4 + 8);
      }
      else if (iVar1 == 4) {
        fVar9 = (float)*(ulong *)(lVar4 + 8);
      }
      else {
        fVar9 = 0.0;
        if (iVar1 == 5) {
          dVar6 = *(double *)(lVar4 + 8);
          if (-3.4028234663852886e+38 <= dVar6) {
            if (dVar6 <= 3.4028234663852886e+38) {
              fVar9 = (float)dVar6;
            }
            else {
              fVar9 = 3.4028235e+38;
            }
          }
          else {
            fVar9 = -3.4028235e+38;
          }
        }
      }
    }
    lVar4 = FUN_002f9994(lVar3,&DAT_002127ae);
    fVar12 = 0.0;
    if (lVar4 != 0) {
      iVar1 = *(int *)(lVar4 + 0x10);
                    /* try { // try from 00436300 to 005363f3 has its CatchHandler @ 004361bc */
      if (iVar1 == 3) {
        fVar12 = (float)*(long *)(lVar4 + 8);
      }
      else if (iVar1 == 4) {
        fVar12 = (float)*(ulong *)(lVar4 + 8);
      }
      else {
        fVar12 = 0.0;
        if (iVar1 == 5) {
          dVar6 = *(double *)(lVar4 + 8);
          if (-3.4028234663852886e+38 <= dVar6) {
            if (dVar6 <= 3.4028234663852886e+38) {
              fVar12 = (float)dVar6;
            }
            else {
              fVar12 = 3.4028235e+38;
            }
          }
          else {
            fVar12 = -3.4028235e+38;
          }
        }
      }
    }
    lVar4 = FUN_002f9994(lVar3,&DAT_0021254c);
    fVar11 = 0.0;
    if (lVar4 != 0) {
      iVar1 = *(int *)(lVar4 + 0x10);
                    /* catch() { ... } // from try @ 00436210 with catch @ 00436388 */
      if (iVar1 == 3) {
        fVar11 = (float)*(long *)(lVar4 + 8);
      }
      else if (iVar1 == 4) {
        fVar11 = (float)*(ulong *)(lVar4 + 8);
      }
      else {
        fVar11 = 0.0;
        if (iVar1 == 5) {
          dVar6 = *(double *)(lVar4 + 8);
          if (-3.4028234663852886e+38 <= dVar6) {
            if (dVar6 <= 3.4028234663852886e+38) {
              fVar11 = (float)dVar6;
            }
            else {
              fVar11 = 3.4028235e+38;
            }
          }
          else {
            fVar11 = -3.4028235e+38;
          }
        }
      }
    }
                    /* try { // try from 004363f4 to 00536433 has its CatchHandler @ 004363f4
                       catch() { ... } // from try @ 004363f4 with catch @ 004363f4
                       catch() { ... } // from try @ 004364e4 with catch @ 004363f4 */
    lVar4 = FUN_002f9994(lVar3,&DAT_00212773);
    fVar14 = 0.0;
    if (lVar4 != 0) {
      iVar1 = *(int *)(lVar4 + 0x10);
      if (iVar1 == 3) {
        fVar14 = (float)*(long *)(lVar4 + 8);
      }
      else if (iVar1 == 4) {
        fVar14 = (float)*(ulong *)(lVar4 + 8);
      }
      else {
        fVar14 = 0.0;
        if (iVar1 == 5) {
          dVar6 = *(double *)(lVar4 + 8);
                    /* try { // try from 00436434 to 005364e3 has its CatchHandler @ 0043656c */
          if (-3.4028234663852886e+38 <= dVar6) {
            if (dVar6 <= 3.4028234663852886e+38) {
              fVar14 = (float)dVar6;
            }
            else {
              fVar14 = 3.4028235e+38;
            }
          }
          else {
            fVar14 = -3.4028235e+38;
          }
        }
      }
    }
    lVar3 = FUN_002f9994(lVar3,&DAT_00212511);
    fVar13 = 0.0;
    if (lVar3 != 0) {
      iVar1 = *(int *)(lVar3 + 0x10);
      if (iVar1 == 3) {
        fVar13 = (float)*(long *)(lVar3 + 8);
      }
      else if (iVar1 == 4) {
        fVar13 = (float)*(ulong *)(lVar3 + 8);
      }
      else {
        fVar13 = 0.0;
        if (iVar1 == 5) {
          dVar6 = *(double *)(lVar3 + 8);
          if (-3.4028234663852886e+38 <= dVar6) {
                    /* try { // try from 004364e4 to 005365d7 has its CatchHandler @ 004363f4 */
            if (dVar6 <= 3.4028234663852886e+38) {
              fVar13 = (float)dVar6;
            }
            else {
              fVar13 = 3.4028235e+38;
            }
          }
          else {
            fVar13 = -3.4028235e+38;
          }
        }
      }
    }
    *(undefined1 *)(in_x8 + 8) = 1;
    *in_x8 = fVar8;
    in_x8[1] = fVar7;
    in_x8[2] = fVar10;
    in_x8[3] = fVar9;
    in_x8[4] = fVar12;
    in_x8[5] = fVar11;
    in_x8[6] = fVar14;
    in_x8[7] = fVar13;
    *(undefined1 *)((long)in_x8 + 0x23) = local_7a;
    *(undefined2 *)((long)in_x8 + 0x21) = local_7c;
  }
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00436ac4  ReadPosefArrayFromJson  size=440

/* OVR::Guardian::JSONUtils::ReadPosefArrayFromJson(folly::dynamic&, char const*) */

void OVR::Guardian::JSONUtils::ReadPosefArrayFromJson(dynamic *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  dynamic *pdVar4;
  vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>> *in_x8;
  undefined4 *puVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  int local_ac;
  char *local_a8;
  char *pcStack_a0;
  long local_78 [3];
  char local_60;
  long local_48;
  
                    /* try { // try from 00436ad4 to 00536adb has its CatchHandler @ 00436b04 */
                    /* try { // try from 00436adc to 00536b07 has its CatchHandler @ 00436ab4 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  sVar3 = strlen(param_2);
  pcStack_a0 = param_2 + sVar3;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00436ad4 with catch @ 00436b04
                        */
                    /* try { // try from 00436b08 to 00536b13 has its CatchHandler @ 00436b14 */
  local_a8 = param_2;
  if (*(int *)param_1 != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490("object");
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00436b08 with catch @ 00436b14
                        */
                    /* try { // try from 00436b18 to 00536b1b has its CatchHandler @ 00436b24 */
                    /* try { // try from 00436b1c to 00536b27 has its CatchHandler @ 00436ab4 */
  FUN_002e4584(local_78,param_1 + 8,&local_a8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00436b18 with catch @ 00436b24
                        */
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
                    /* try { // try from 00436b38 to 00536b3b has its CatchHandler @ 00436b44 */
  lVar6 = 0;
  if (local_60 != '\0') {
    lVar6 = local_78[0];
  }
  if (*(int *)param_1 != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490("object");
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00436b38 with catch @ 00436b44
                        */
  if ((lVar6 != 0) && (*(int *)(lVar6 + 0x40) == 1)) {
    folly::dynamic::dynamic((dynamic *)local_78,(dynamic *)(lVar6 + 0x40));
    iVar2 = folly::dynamic::size((dynamic *)local_78);
    std::__ndk1::vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>>::resize
              (in_x8,(long)iVar2);
    if ((*(long *)in_x8 != *(long *)(in_x8 + 8)) && (local_ac = 0, 0 < iVar2)) {
      do {
        pdVar4 = (dynamic *)FUN_002e3048(local_78,&local_ac);
        folly::dynamic::dynamic((dynamic *)&local_a8,pdVar4);
        uVar7 = ReadQuatfFromJson((dynamic *)&local_a8,"Rotation");
        puVar5 = (undefined4 *)(*(long *)in_x8 + (long)local_ac * 0x1c);
        *puVar5 = uVar7;
        puVar5[1] = in_s1;
        puVar5[2] = in_s2;
        puVar5[3] = in_s3;
        in_s1 = 0;
        in_s2 = 0;
        uVar7 = ReadVector3fFromJson(0,&local_a8,"Translation");
        lVar6 = *(long *)in_x8 + (long)local_ac * 0x1c;
        *(undefined4 *)(lVar6 + 0x10) = uVar7;
        *(undefined4 *)(lVar6 + 0x14) = in_s1;
        *(undefined4 *)(lVar6 + 0x18) = in_s2;
        folly::dynamic::destroy((dynamic *)&local_a8);
        local_ac = local_ac + 1;
      } while (local_ac < iVar2);
    }
    folly::dynamic::destroy((dynamic *)local_78);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00436d08  ReadPosefArrayFromJson  size=336

/* OVR::Guardian::JSONUtils::ReadPosefArrayFromJson(ksJson*, char const*) */

void OVR::Guardian::JSONUtils::ReadPosefArrayFromJson(ksJson *param_1,char *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>> *in_x8;
  ksJson *pkVar7;
  long lVar8;
  ulong uVar9;
  undefined4 uVar10;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  
  lVar6 = FUN_002f9994();
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  *(undefined8 *)in_x8 = 0;
  if ((lVar6 != 0) && (*(int *)(lVar6 + 0x10) == 8)) {
    uVar5 = *(uint *)(lVar6 + 0x18);
    std::__ndk1::vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>>::resize
              (in_x8,(long)(int)uVar5);
    if (0 < (int)uVar5) {
      lVar8 = 0;
      uVar9 = 0;
      do {
        if ((*(int *)(lVar6 + 0x10) - 7U < 2) && ((long)uVar9 < (long)*(int *)(lVar6 + 0x18))) {
          uVar3 = 0;
          if ((uVar9 >> 4 & 0xfffffff) != 0) {
            uVar3 = 0x20 - (int)LZCOUNT((uint)(uVar9 >> 4) & 0xfffffff);
          }
          iVar4 = 0;
          if (uVar3 != 0) {
            iVar4 = -0x10 << (ulong)(uVar3 - 1 & 0x1f);
          }
          pkVar7 = (ksJson *)
                   (*(long *)(*(long *)(lVar6 + 8) + (ulong)uVar3 * 8) +
                   (long)((int)uVar9 + iVar4) * 0x20);
        }
        else {
          pkVar7 = (ksJson *)0x0;
        }
        uVar10 = ReadQuatfFromJson(pkVar7,"Rotation");
                    /* try { // try from 00436df4 to 00536f47 has its CatchHandler @ 00436df4
                       catch() { ... } // from try @ 00436df4 with catch @ 00436df4
                       catch() { ... } // from try @ 00436f54 with catch @ 00436df4
                       catch() { ... } // from try @ 00436f90 with catch @ 00436df4 */
        puVar1 = (undefined4 *)(*(long *)in_x8 + lVar8);
        *puVar1 = uVar10;
        puVar1[1] = in_s1;
        puVar1[2] = in_s2;
        puVar1[3] = in_s3;
        in_s1 = 0;
        in_s2 = 0;
        uVar10 = ReadVector3fFromJson(0,pkVar7,"Translation");
        uVar9 = uVar9 + 1;
        lVar2 = *(long *)in_x8 + lVar8;
        lVar8 = lVar8 + 0x1c;
        *(undefined4 *)(lVar2 + 0x10) = uVar10;
        *(undefined4 *)(lVar2 + 0x14) = in_s1;
        *(undefined4 *)(lVar2 + 0x18) = in_s2;
      } while ((ulong)uVar5 * 0x1c - lVar8 != 0);
    }
  }
  return;
}


// ==== 0043575c  ReadPosefFromJson  size=340

/* OVR::Guardian::JSONUtils::ReadPosefFromJson(folly::dynamic&, char const*) */

void OVR::Guardian::JSONUtils::ReadPosefFromJson(dynamic *param_1,char *param_2)

{
  long lVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *in_x8;
  dynamic *this;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_s1;
  undefined4 uVar6;
  undefined4 in_s2;
  undefined4 uVar7;
  undefined4 in_s3;
  char *local_98;
  char *pcStack_90;
  long local_88 [3];
  char local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  sVar2 = strlen(param_2);
  pcStack_90 = param_2 + sVar2;
  local_98 = param_2;
  if (*(int *)param_1 == 5) {
    FUN_002e4584(local_88,param_1 + 8,&local_98);
    lVar3 = 0;
    if (local_70 != '\0') {
      lVar3 = local_88[0];
    }
    if (*(int *)param_1 == 5) {
      if (((lVar3 == 0) || (this = (dynamic *)(lVar3 + 0x40), *(int *)this != 5)) ||
         (lVar3 = folly::dynamic::size(this), lVar3 != 2)) {
        in_x8[2] = 0;
        *(undefined4 *)(in_x8 + 3) = 0;
        in_x8[1] = 0x3f80000000000000;
        *in_x8 = 0;
      }
      else {
        folly::dynamic::dynamic((dynamic *)local_88,this);
        uVar4 = ReadQuatfFromJson((dynamic *)local_88,"Rotation");
        uVar6 = 0;
        uVar7 = 0;
        uVar5 = ReadVector3fFromJson(0,local_88,"Translation");
        *(undefined4 *)in_x8 = uVar4;
        *(undefined4 *)((long)in_x8 + 4) = in_s1;
        *(undefined4 *)(in_x8 + 1) = in_s2;
        *(undefined4 *)((long)in_x8 + 0xc) = in_s3;
        *(undefined4 *)(in_x8 + 2) = uVar5;
        *(undefined4 *)((long)in_x8 + 0x14) = uVar6;
        *(undefined4 *)(in_x8 + 3) = uVar7;
        folly::dynamic::destroy((dynamic *)local_88);
      }
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 00435890 to 0053598b has its CatchHandler @ 00435890
                       catch() { ... } // from try @ 00435890 with catch @ 00435890
                       catch() { ... } // from try @ 00435994 with catch @ 00435890
                       catch() { ... } // from try @ 004359cc with catch @ 00435890 */
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4490("object");
}


// ==== 004358c8  ReadPosefFromJson  size=208

/* OVR::Guardian::JSONUtils::ReadPosefFromJson(ksJson*, char const*) */

void OVR::Guardian::JSONUtils::ReadPosefFromJson(ksJson *param_1,char *param_2)

{
  ksJson *pkVar1;
  undefined4 *in_x8;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 in_s3;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  pkVar1 = (ksJson *)FUN_002f9994();
  uVar8 = 0x3f800000;
  uVar3 = 0;
  if ((pkVar1 == (ksJson *)0x0) || (*(int *)(pkVar1 + 0x10) != 7)) {
    uVar9 = 0;
    uVar10 = 0;
    uVar2 = 0;
    uVar5 = 0;
    uVar7 = 0;
  }
  else {
    uVar2 = 0;
    uVar4 = 0;
    uVar6 = 0;
    uVar5 = uVar4;
    uVar7 = uVar6;
    uVar3 = 0;
    uVar9 = 0;
    uVar10 = 0;
    if (*(int *)(pkVar1 + 0x18) == 2) {
      uVar8 = in_s3;
      uVar3 = ReadQuatfFromJson(pkVar1,"Rotation");
      uVar5 = 0;
      uVar7 = 0;
      uVar2 = ReadVector3fFromJson(0,pkVar1,"Translation");
      uVar9 = uVar4;
      uVar10 = uVar6;
    }
  }
  *in_x8 = uVar3;
  in_x8[1] = uVar9;
  in_x8[2] = uVar10;
  in_x8[3] = uVar8;
  in_x8[4] = uVar2;
  in_x8[5] = uVar5;
  in_x8[6] = uVar7;
                    /* try { // try from 0043598c to 00535993 has its CatchHandler @ 00435a48 */
                    /* try { // try from 00435994 to 005359bb has its CatchHandler @ 00435890 */
  return;
}


// ==== 00435594  ReadQuatfFromJson  size=300

/* OVR::Guardian::JSONUtils::ReadQuatfFromJson(folly::dynamic&, char const*) */

undefined1  [16] OVR::Guardian::JSONUtils::ReadQuatfFromJson(dynamic *param_1,char *param_2)

{
  ulong uVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  dynamic *this;
  undefined8 uVar5;
  undefined8 extraout_d0;
  undefined1 auVar6 [16];
  undefined4 uVar7;
  undefined4 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  char *local_b0;
  char *pcStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  char local_88;
  dynamic adStack_78 [48];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  sVar3 = strlen(param_2);
  pcStack_a8 = param_2 + sVar3;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00435474 with catch @ 004355d4
                        */
  local_b0 = param_2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004353b4 with catch @ 004355d8
                        */
  if (*(int *)param_1 == 5) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004353b0 with catch @ 004355dc
                       catch(type#1 @ 00000000) { ... } // from try @ 0043546c with catch @ 004355dc
                        */
    uVar5 = FUN_002e4584(&local_a0,param_1 + 8,&local_b0);
    uVar1 = 0;
    if (local_88 != '\0') {
      uVar1 = local_a0;
    }
    if (*(int *)param_1 == 5) {
      uVar9 = 0;
      uVar10 = 0;
      if ((uVar1 == 0) || (this = (dynamic *)(uVar1 + 0x40), *(int *)this != 1)) {
        uVar7 = 0;
        uVar8 = 0;
      }
      else {
        lVar4 = folly::dynamic::size(this);
        uVar5 = extraout_d0;
        uVar7 = 0;
        uVar8 = 0;
        if (lVar4 == 4) {
          uStack_98 = 0x3f80000000000000;
          local_a0 = 0;
          folly::dynamic::dynamic(adStack_78,this);
          ReadFloatsFromJsonArray(adStack_78,&local_a0,4);
          uVar5 = folly::dynamic::destroy(adStack_78);
          uVar9 = local_a0 & 0xffffffff;
          uVar10 = 0;
          uVar7 = local_a0._4_4_;
          uVar8 = (undefined4)uStack_98;
        }
      }
      if (*(long *)(lVar2 + 0x28) == local_48) {
        auVar6._8_8_ = uVar10;
        auVar6._0_8_ = uVar9;
        return auVar6;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar5,uVar7,uVar8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4490("object");
}


// ==== 004356c0  ReadQuatfFromJson  size=156

/* OVR::Guardian::JSONUtils::ReadQuatfFromJson(ksJson*, char const*) */

void OVR::Guardian::JSONUtils::ReadQuatfFromJson(ksJson *param_1,char *param_2)

{
  long lVar1;
  ksJson *pkVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pkVar2 = (ksJson *)FUN_002f9994();
  uVar6 = 0x3f800000;
  uVar3 = 0;
  if ((pkVar2 == (ksJson *)0x0) || (*(int *)(pkVar2 + 0x10) != 8)) {
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    uVar4 = 0;
    uVar5 = 0;
    if (*(int *)(pkVar2 + 0x18) == 4) {
      uStack_38 = 0x3f80000000000000;
      local_40 = 0;
      ReadFloatsFromJsonArray(pkVar2,(float *)&local_40,4);
      uVar3 = local_40 & 0xffffffff;
      uVar4 = local_40._4_4_;
      uVar5 = (undefined4)uStack_38;
      uVar6 = uStack_38._4_4_;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3,uVar4,uVar5,uVar6);
}


// ==== 00436564  ReadRectfFromJson  size=312

/* OVR::Guardian::JSONUtils::ReadRectfFromJson(folly::dynamic&, char const*, OVR::Rect<float>
   const&) */

undefined4 OVR::Guardian::JSONUtils::ReadRectfFromJson(dynamic *param_1,char *param_2,Rect *param_3)

{
  long lVar1;
  size_t sVar2;
  long lVar3;
  dynamic *this;
  undefined4 uVar4;
  char *local_c8;
  char *local_c0;
  dynamic adStack_b8 [48];
  long local_88 [3];
  char local_70;
  long local_58;
  
                    /* catch() { ... } // from try @ 00436434 with catch @ 0043656c */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  sVar2 = strlen(param_2);
  local_c0 = param_2 + sVar2;
  local_c8 = param_2;
  if (*(int *)param_1 == 5) {
    FUN_002e4584(local_88,param_1 + 8,&local_c8);
    lVar3 = 0;
    if (local_70 != '\0') {
      lVar3 = local_88[0];
    }
    if (*(int *)param_1 == 5) {
      if (((lVar3 == 0) || (this = (dynamic *)(lVar3 + 0x40), *(int *)this != 1)) ||
         (lVar3 = folly::dynamic::size(this), lVar3 != 4)) {
        uVar4 = *(undefined4 *)param_3;
      }
      else {
        folly::dynamic::dynamic((dynamic *)local_88,this);
        folly::dynamic::dynamic(adStack_b8,(dynamic *)local_88);
        ReadFloatsFromJsonArray(adStack_b8,&local_c8,4);
        folly::dynamic::destroy(adStack_b8);
        uVar4 = local_c8._0_4_;
        folly::dynamic::destroy((dynamic *)local_88);
      }
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return uVar4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4490("object");
}


// ==== 004366b0  ReadRectfFromJson  size=132

/* OVR::Guardian::JSONUtils::ReadRectfFromJson(ksJson*, char const*, OVR::Rect<float> const&) */

void OVR::Guardian::JSONUtils::ReadRectfFromJson(ksJson *param_1,char *param_2,Rect *param_3)

{
  long lVar1;
  ksJson *pkVar2;
  float local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004366d0 to 0053672b has its CatchHandler @ 004366d0
                       catch() { ... } // from try @ 004366d0 with catch @ 004366d0
                       catch() { ... } // from try @ 00436764 with catch @ 004366d0 */
  pkVar2 = (ksJson *)FUN_002f9994();
  if (((pkVar2 == (ksJson *)0x0) || (*(int *)(pkVar2 + 0x10) != 8)) ||
     (*(int *)(pkVar2 + 0x18) != 4)) {
    local_38 = *(float *)param_3;
    uStack_34 = *(undefined4 *)(param_3 + 4);
    local_30 = *(undefined4 *)(param_3 + 8);
    uStack_2c = *(undefined4 *)(param_3 + 0xc);
  }
  else {
    ReadFloatsFromJsonArray(pkVar2,&local_38,4);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0043672c to 00536763 has its CatchHandler @ 00436788 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_38,uStack_34,local_30,uStack_2c);
}


// ==== 00436734  ReadUint32ArrayFromJson  size=480

/* OVR::Guardian::JSONUtils::ReadUint32ArrayFromJson(folly::dynamic&, char const*) */

void __thiscall
OVR::Guardian::JSONUtils::ReadUint32ArrayFromJson(JSONUtils *this,dynamic *param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  size_t sVar4;
  long *in_x8;
  dynamic *pdVar5;
  undefined4 uVar6;
  ulong uVar7;
  uint local_9c;
  dynamic *local_98;
  dynamic *pdStack_90;
  char local_80;
  int local_78;
  undefined4 uStack_74;
  long local_70;
  long local_68;
  char local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00436764 to 005367a3 has its CatchHandler @ 004366d0 */
  sVar4 = strlen((char *)param_1);
  pdStack_90 = param_1 + sVar4;
  local_98 = param_1;
  if (*(int *)this != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490("object");
  }
                    /* catch() { ... } // from try @ 0043672c with catch @ 00436788 */
  FUN_002e4584(&local_78,this + 8,&local_98);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  lVar1 = 0;
  if (local_60 != '\0') {
    lVar1 = CONCAT44(uStack_74,local_78);
  }
  if (*(int *)this != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490("object");
  }
  if ((lVar1 != 0) && (*(int *)(lVar1 + 0x40) == 1)) {
    folly::dynamic::dynamic((dynamic *)&local_78,(dynamic *)(lVar1 + 0x40));
    iVar3 = folly::dynamic::size((dynamic *)&local_78);
    FUN_00397bb8();
    if ((*in_x8 != in_x8[1]) && (local_9c = 0, 0 < iVar3)) {
      do {
        if (local_78 == 5) {
          _ZN5folly3f146detail11F14BasicMapINS_7dynamicES3_NS_6detail13DynamicHasherENS4_15DynamicKeyEqualENSt6__ndk19allocatorINS7_4pairIKS3_S3_EEEEE9findLocalIKSD_iEENS_8OptionalIDTcldtfp_5beginLi0EEEEERT_RKT0_
                    (&local_98,&local_70,&local_9c);
          uVar6 = 0;
          if ((local_80 != '\0') && (local_98 != (dynamic *)0x0)) {
            pdVar5 = local_98 + 0x40;
LAB_00436888:
            if (*(int *)pdVar5 != 4) goto LAB_0043689c;
            uVar6 = (undefined4)*(undefined8 *)(pdVar5 + 8);
          }
        }
        else if ((local_78 == 1) && (-1 < (int)local_9c)) {
          uVar6 = 0;
          if ((local_70 != 0) &&
             (uVar7 = (local_68 - local_70 >> 4) * -0x5555555555555555,
             local_9c <= uVar7 && uVar7 - local_9c != 0)) {
            pdVar5 = (dynamic *)(local_70 + (ulong)local_9c * 0x30);
            goto LAB_00436888;
          }
        }
        else {
LAB_0043689c:
          uVar6 = 0;
        }
        *(undefined4 *)(*in_x8 + (long)(int)local_9c * 4) = uVar6;
        local_9c = local_9c + 1;
      } while ((int)local_9c < iVar3);
    }
    folly::dynamic::destroy((dynamic *)&local_78);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00436948  ReadUint32ArrayFromJson  size=348

/* OVR::Guardian::JSONUtils::ReadUint32ArrayFromJson(ksJson*, char const*) */

void OVR::Guardian::JSONUtils::ReadUint32ArrayFromJson(ksJson *param_1,char *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long *in_x8;
  ulong uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  double dVar11;
  
  lVar5 = FUN_002f9994();
  in_x8[1] = 0;
  in_x8[2] = 0;
  *in_x8 = 0;
  if ((lVar5 != 0) && (*(int *)(lVar5 + 0x10) == 8)) {
    uVar4 = *(uint *)(lVar5 + 0x18);
    FUN_00397bb8();
    if (0 < (int)uVar4) {
      uVar6 = 0;
      do {
        if ((1 < *(int *)(lVar5 + 0x10) - 7U) || ((long)*(int *)(lVar5 + 0x18) <= (long)uVar6))
        goto LAB_00436a60;
        uVar2 = 0;
        if ((uVar6 >> 4 & 0xfffffff) != 0) {
          uVar2 = 0x20 - (int)LZCOUNT((uint)(uVar6 >> 4) & 0xfffffff);
        }
        lVar8 = *(long *)(*(long *)(lVar5 + 8) + (ulong)uVar2 * 8);
        iVar3 = 0;
        if (uVar2 != 0) {
          iVar3 = -0x10 << (ulong)(uVar2 - 1 & 0x1f);
        }
        iVar7 = 0;
        if (lVar8 != 0) {
          lVar10 = (long)((int)uVar6 + iVar3);
          lVar1 = lVar8 + lVar10 * 0x20;
          iVar3 = *(int *)(lVar1 + 0x10);
          if (iVar3 == 3) {
            lVar8 = *(long *)(lVar1 + 8);
            if (lVar8 < 0) goto LAB_00436a60;
            iVar7 = (int)lVar8;
            if (0xffffffff < lVar8) {
              iVar7 = -1;
            }
          }
          else if (iVar3 == 5) {
            dVar11 = *(double *)(lVar8 + lVar10 * 0x20 + 8);
            if (dVar11 < 0.0) goto LAB_00436a60;
            if (dVar11 <= 4294967295.0) {
              iVar7 = (int)dVar11;
            }
            else {
              iVar7 = -1;
            }
          }
          else if (iVar3 == 4) {
            uVar9 = *(ulong *)(lVar8 + lVar10 * 0x20 + 8);
            iVar7 = (int)uVar9;
            if (uVar9 >> 0x20 != 0) {
              iVar7 = -1;
            }
          }
          else {
LAB_00436a60:
            iVar7 = 0;
          }
        }
        *(int *)(*in_x8 + uVar6 * 4) = iVar7;
        uVar6 = uVar6 + 1;
      } while (uVar4 != uVar6);
    }
  }
  return;
}


// ==== 00436e78  ReadVector3fArrayFromJson  size=484

/* OVR::Guardian::JSONUtils::ReadVector3fArrayFromJson(folly::dynamic&, char const*) */

void __thiscall
OVR::Guardian::JSONUtils::ReadVector3fArrayFromJson(JSONUtils *this,dynamic *param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  long *in_x8;
  long lVar6;
  ulong uVar7;
  float fVar8;
  dynamic *local_88;
  dynamic *pdStack_80;
  long local_78 [3];
  char local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  sVar4 = strlen((char *)param_1);
  pdStack_80 = param_1 + sVar4;
  local_88 = param_1;
  if (*(int *)this != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490("object");
  }
  FUN_002e4584(local_78,this + 8,&local_88);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  lVar6 = 0;
  if (local_60 != '\0') {
    lVar6 = local_78[0];
  }
  if (*(int *)this == 5) {
    if ((lVar6 != 0) && (*(int *)(lVar6 + 0x40) == 1)) {
      folly::dynamic::dynamic((dynamic *)local_78,(dynamic *)(lVar6 + 0x40));
      iVar3 = folly::dynamic::size((dynamic *)local_78);
      if (iVar3 != 0) {
                    /* try { // try from 00436f48 to 00536f53 has its CatchHandler @ 004370c0 */
                    /* try { // try from 00436f54 to 00536f83 has its CatchHandler @ 00436df4 */
        if ((iVar3 % 3 == 0) && (FUN_002db334(), 2 < iVar3)) {
          lVar6 = 0;
          uVar7 = (ulong)(uint)(iVar3 / 3);
          do {
            iVar3 = (int)lVar6;
            local_88._0_4_ = iVar3;
            piVar5 = (int *)folly::dynamic::operator[]<int>((dynamic *)local_78,(int *)&local_88);
                    /* try { // try from 00436f84 to 00536f8f has its CatchHandler @ 004370bc */
            local_88._0_4_ = iVar3 + 1;
            fVar8 = (float)*(double *)(piVar5 + 2);
                    /* try { // try from 00436f90 to 005370db has its CatchHandler @ 00436df4 */
            if (*piVar5 != 3) {
              fVar8 = 0.0;
            }
            *(float *)(*in_x8 + lVar6 * 4) = fVar8;
            piVar5 = (int *)folly::dynamic::operator[]<int>((dynamic *)local_78,(int *)&local_88);
            fVar8 = (float)*(double *)(piVar5 + 2);
            if (*piVar5 != 3) {
              fVar8 = 0.0;
            }
            *(float *)(*in_x8 + lVar6 * 4 + 4) = fVar8;
            local_88 = (dynamic *)CONCAT44(local_88._4_4_,iVar3 + 2);
            piVar5 = (int *)folly::dynamic::operator[]<int>((dynamic *)local_78,(int *)&local_88);
            fVar8 = (float)*(double *)(piVar5 + 2);
            lVar1 = lVar6 * 4;
            if (*piVar5 != 3) {
              fVar8 = 0.0;
            }
            uVar7 = uVar7 - 1;
            lVar6 = lVar6 + 3;
            *(float *)(*in_x8 + lVar1 + 8) = fVar8;
          } while (uVar7 != 0);
        }
      }
      folly::dynamic::destroy((dynamic *)local_78);
    }
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4490("object");
}


// ==== 00437140  ReadVector3fArrayFromJson  size=820

/* OVR::Guardian::JSONUtils::ReadVector3fArrayFromJson(ksJson*, char const*) */

void OVR::Guardian::JSONUtils::ReadVector3fArrayFromJson(ksJson *param_1,char *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long *in_x8;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  
  lVar5 = FUN_002f9994();
  in_x8[1] = 0;
  in_x8[2] = 0;
  *in_x8 = 0;
  if ((lVar5 != 0) && (*(int *)(lVar5 + 0x10) == 8)) {
    iVar6 = *(int *)(lVar5 + 0x18);
    if ((iVar6 == (iVar6 / 3) * 3) && (FUN_002db334(), 2 < iVar6)) {
      uVar7 = 0;
      uVar8 = (ulong)(uint)(iVar6 / 3);
      do {
        fVar11 = 0.0;
        fVar12 = 0.0;
        iVar6 = (int)uVar7;
                    /* try { // try from 004371e8 to 00537203 has its CatchHandler @ 0043726c */
        if ((*(int *)(lVar5 + 0x10) - 7U < 2) && (fVar12 = 0.0, iVar6 < *(int *)(lVar5 + 0x18))) {
                    /* try { // try from 00437204 to 00537287 has its CatchHandler @ 00437124 */
          uVar2 = 0;
          if ((uVar7 >> 4 & 0xfffffff) != 0) {
            uVar2 = 0x20 - (int)LZCOUNT((uint)(uVar7 >> 4) & 0xfffffff);
          }
          lVar9 = *(long *)(*(long *)(lVar5 + 8) + (ulong)uVar2 * 8);
          iVar3 = 0;
          if (uVar2 != 0) {
            iVar3 = -0x10 << (ulong)(uVar2 - 1 & 0x1f);
          }
          fVar12 = 0.0;
          if (lVar9 != 0) {
            lVar10 = (long)(iVar6 + iVar3);
            lVar1 = lVar9 + lVar10 * 0x20;
            iVar3 = *(int *)(lVar1 + 0x10);
            if (iVar3 == 3) {
              fVar12 = (float)*(long *)(lVar1 + 8);
            }
            else if (iVar3 == 4) {
              fVar12 = (float)*(ulong *)(lVar9 + lVar10 * 0x20 + 8);
            }
            else {
              fVar12 = 0.0;
              if (iVar3 == 5) {
                dVar13 = *(double *)(lVar9 + lVar10 * 0x20 + 8);
                if (-3.4028234663852886e+38 <= dVar13) {
                  if (dVar13 <= 3.4028234663852886e+38) {
                    fVar12 = (float)dVar13;
                  }
                  else {
                    fVar12 = 3.4028235e+38;
                  }
                }
                else {
                  fVar12 = -3.4028235e+38;
                    /* catch() { ... } // from try @ 004371e8 with catch @ 0043726c */
                }
              }
            }
          }
        }
        *(float *)(*in_x8 + uVar7 * 4) = fVar12;
        fVar12 = 0.0;
        if ((*(int *)(lVar5 + 0x10) - 7U < 2) &&
           (fVar12 = fVar11, (int)(uVar7 + 1) < *(int *)(lVar5 + 0x18))) {
          uVar4 = uVar7 + 1 >> 4;
          uVar2 = 0;
          if ((uVar4 & 0xfffffff) != 0) {
            uVar2 = 0x20 - (int)LZCOUNT((uint)uVar4 & 0xfffffff);
          }
          lVar9 = *(long *)(*(long *)(lVar5 + 8) + (ulong)uVar2 * 8);
          iVar3 = 0;
          if (uVar2 != 0) {
            iVar3 = -0x10 << (ulong)(uVar2 - 1 & 0x1f);
          }
          if (lVar9 != 0) {
            lVar10 = (long)(iVar6 + iVar3 + 1);
            lVar1 = lVar9 + lVar10 * 0x20;
            iVar3 = *(int *)(lVar1 + 0x10);
            if (iVar3 == 3) {
              fVar12 = (float)*(long *)(lVar1 + 8);
            }
            else if (iVar3 == 4) {
              fVar12 = (float)*(ulong *)(lVar9 + lVar10 * 0x20 + 8);
            }
            else if (iVar3 == 5) {
              dVar13 = *(double *)(lVar9 + lVar10 * 0x20 + 8);
              if (-3.4028234663852886e+38 <= dVar13) {
                if (dVar13 <= 3.4028234663852886e+38) {
                  fVar12 = (float)dVar13;
                }
                else {
                  fVar12 = 3.4028235e+38;
                }
              }
              else {
                fVar12 = -3.4028235e+38;
              }
            }
          }
        }
        *(float *)(*in_x8 + uVar7 * 4 + 4) = fVar12;
        fVar11 = 0.0;
        fVar12 = 0.0;
        if ((*(int *)(lVar5 + 0x10) - 7U < 2) &&
           (fVar12 = fVar11, (int)(uVar7 + 2) < *(int *)(lVar5 + 0x18))) {
                    /* try { // try from 004373a4 to 00537503 has its CatchHandler @ 004373a4
                       catch() { ... } // from try @ 004373a4 with catch @ 004373a4
                       catch() { ... } // from try @ 0043751c with catch @ 004373a4
                       catch() { ... } // from try @ 004375a0 with catch @ 004373a4 */
          uVar4 = uVar7 + 2 >> 4;
          uVar2 = 0;
          if ((uVar4 & 0xfffffff) != 0) {
            uVar2 = 0x20 - (int)LZCOUNT((uint)uVar4 & 0xfffffff);
          }
          lVar9 = *(long *)(*(long *)(lVar5 + 8) + (ulong)uVar2 * 8);
          iVar3 = 0;
          if (uVar2 != 0) {
            iVar3 = -0x10 << (ulong)(uVar2 - 1 & 0x1f);
          }
          if (lVar9 != 0) {
            lVar10 = (long)(iVar6 + iVar3 + 2);
            lVar1 = lVar9 + lVar10 * 0x20;
            iVar6 = *(int *)(lVar1 + 0x10);
            if (iVar6 == 3) {
              fVar12 = (float)*(long *)(lVar1 + 8);
            }
            else if (iVar6 == 4) {
              fVar12 = (float)*(ulong *)(lVar9 + lVar10 * 0x20 + 8);
            }
            else if (iVar6 == 5) {
              dVar13 = *(double *)(lVar9 + lVar10 * 0x20 + 8);
              if (-3.4028234663852886e+38 <= dVar13) {
                if (dVar13 <= 3.4028234663852886e+38) {
                  fVar12 = (float)dVar13;
                }
                else {
                  fVar12 = 3.4028235e+38;
                }
              }
              else {
                fVar12 = -3.4028235e+38;
              }
            }
          }
        }
        uVar8 = uVar8 - 1;
        lVar9 = uVar7 * 4;
        uVar7 = uVar7 + 3;
        *(float *)(*in_x8 + lVar9 + 8) = fVar12;
      } while (uVar8 != 0);
    }
  }
  return;
}


// ==== 004353cc  ReadVector3fFromJson  size=292

/* OVR::Guardian::JSONUtils::ReadVector3fFromJson(folly::dynamic const&, char const*,
   OVR::Vector3<float>) */

undefined1  [16]
OVR::Guardian::JSONUtils::ReadVector3fFromJson
          (undefined1 param_1_00 [16],int *param_1,char *param_2)

{
  ulong uVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  dynamic *this;
  undefined1 auVar5 [16];
  ulong uVar6;
  undefined8 uVar7;
  char *local_a8;
  char *pcStack_a0;
  ulong local_98;
  undefined4 local_90;
  char local_80;
  dynamic adStack_78 [48];
  long local_48;
  
  uVar7 = param_1_00._8_8_;
  uVar6 = param_1_00._0_8_;
                    /* try { // try from 004353dc to 005353e7 has its CatchHandler @ 00435558 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 004353f4 to 005353f7 has its CatchHandler @ 00435550 */
                    /* try { // try from 004353f8 to 0053546b has its CatchHandler @ 004352f0 */
  sVar3 = strlen(param_2);
  pcStack_a0 = param_2 + sVar3;
  local_a8 = param_2;
  if (*param_1 == 5) {
    FUN_002e4584(&local_98,param_1 + 2,&local_a8);
    uVar1 = 0;
    if (local_80 != '\0') {
      uVar1 = local_98;
    }
    if (*param_1 == 5) {
                    /* try { // try from 0043546c to 0053546f has its CatchHandler @ 004355dc */
      if (((uVar1 != 0) && (this = (dynamic *)(uVar1 + 0x40), *(int *)this == 1)) &&
         (lVar4 = folly::dynamic::size(this), lVar4 == 3)) {
                    /* try { // try from 00435474 to 00535483 has its CatchHandler @ 004355d4 */
        local_98 = 0;
        local_90 = 0;
        folly::dynamic::dynamic(adStack_78,this);
        ReadFloatsFromJsonArray(adStack_78,&local_98,3);
        folly::dynamic::destroy(adStack_78);
        uVar6 = local_98 & 0xffffffff;
        uVar7 = 0;
      }
                    /* try { // try from 004354a4 to 005354b3 has its CatchHandler @ 00435590 */
      if (*(long *)(lVar2 + 0x28) == local_48) {
        auVar5._8_8_ = uVar7;
        auVar5._0_8_ = uVar6;
                    /* try { // try from 004354b4 to 00535567 has its CatchHandler @ 004352f0 */
        return auVar5;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4490("object");
}


// ==== 004354f0  ReadVector3fFromJson  size=164

/* OVR::Guardian::JSONUtils::ReadVector3fFromJson(ksJson const*, char const*, OVR::Vector3<float>)
    */

undefined1  [16] OVR::Guardian::JSONUtils::ReadVector3fFromJson(undefined1 param_1 [16])

{
  long lVar1;
  ksJson *pkVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  undefined8 uVar5;
  ulong local_48;
  undefined4 local_40;
  long local_38;
  
  uVar5 = param_1._8_8_;
  uVar4 = param_1._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pkVar2 = (ksJson *)FUN_002f9994();
  if (((pkVar2 != (ksJson *)0x0) && (*(int *)(pkVar2 + 0x10) == 8)) &&
     (*(int *)(pkVar2 + 0x18) == 3)) {
    local_48 = 0;
    local_40 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004353f4 with catch @ 00435550
                        */
    ReadFloatsFromJsonArray(pkVar2,(float *)&local_48,3);
    uVar4 = local_48 & 0xffffffff;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00435394 with catch @ 00435554
                        */
    uVar5 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004353dc with catch @ 00435558
                        */
  }
                    /* try { // try from 00435568 to 0053556b has its CatchHandler @ 00435570 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    auVar3._8_8_ = uVar5;
    auVar3._0_8_ = uVar4;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00435568 with catch @ 00435570
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0043537c with catch @ 00435574
                        */
                    /* try { // try from 00435584 to 00535587 has its CatchHandler @ 0043558c */
                    /* try { // try from 00435588 to 00535617 has its CatchHandler @ 004352f0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00435584 with catch @ 0043558c
                        */
    return auVar3;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004354a4 with catch @ 00435590
                        */
  __stack_chk_fail();
}


// ==== 0049c0f8  ReaderMutexLock  size=44

/* glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock(glog_internal_namespace_::Mutex*) */

void __thiscall
glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock(ReaderMutexLock *this,Mutex *param_1)

{
  int iVar1;
  
  *(Mutex **)this = param_1;
  if ((param_1[0x38] != (Mutex)0x0) &&
     (iVar1 = pthread_rwlock_rdlock((pthread_rwlock_t *)param_1), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* try { // try from 0049c11c to 0059c123 has its CatchHandler @ 0049c22c */
  return;
}


// ==== 004979c4  RecordCrashReason  size=52

/* google::LogMessage::RecordCrashReason(google::glog_internal_namespace_::CrashReason*) */

void __thiscall google::LogMessage::RecordCrashReason(LogMessage *this,CrashReason *param_1)

{
  long lVar1;
  
  *(undefined8 *)param_1 = DAT_0055b9f8;
  *(undefined4 *)(param_1 + 8) = DAT_0055b97c;
  lVar1 = DAT_0055b9d8;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined **)(param_1 + 0x10) = &DAT_00554354 + lVar1;
  return;
}


