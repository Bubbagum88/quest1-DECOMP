// lib64_libtelemetry_sequencenumbermanager.so decompiled by Ghidra; functions in address order

// ==== 001023ac  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_001044f0);
  return;
}


// ==== 001023b8  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 001023c0  OVR::OS::Telemetry::SequenceNumberManager::SequenceNumberManager  size=40

/* OVR::OS::Telemetry::SequenceNumberManager::SequenceNumberManager() */

void __thiscall
OVR::OS::Telemetry::SequenceNumberManager::SequenceNumberManager(SequenceNumberManager *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00104758;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined4 *)(this + 0x28) = 0x3f800000;
  return;
}


// ==== 001023e8  OVR::OS::Telemetry::SequenceNumberManager::getNextGlobalSequenceNumber  size=228

/* OVR::OS::Telemetry::SequenceNumberManager::getNextGlobalSequenceNumber(OVR::OS::Telemetry::Priority)
    */

long __thiscall
OVR::OS::Telemetry::SequenceNumberManager::getNextGlobalSequenceNumber
          (SequenceNumberManager *this,int param_1)

{
  char *pcVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong local_70 [2];
  void *local_60;
  undefined1 *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pcVar1 = "global_high";
  if (param_1 != 1) {
    pcVar1 = "global_normal";
  }
  lVar4 = 0xb;
  if (param_1 != 1) {
    lVar4 = 0xd;
  }
  local_70[1] = 0;
  local_60 = (void *)0x0;
  local_70[0] = (ulong)(byte)((int)lVar4 << 1);
  __memcpy_chk((ulong)local_70 | 1,pcVar1,lVar4,0x17);
  *(undefined1 *)(((ulong)local_70 | 1) + lVar4) = 0;
  local_50 = (undefined1 *)local_70;
  plVar3 = std::
           __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
           ::
           __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                     ((__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                       *)(this + 8),(byte *)local_70,&DAT_001010a2,&local_50);
  lVar4 = plVar3[5];
  plVar3[5] = lVar4 + 1;
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001024cc  OVR::OS::Telemetry::SequenceNumberManager::getNextPerTypeSequenceNumber  size=108

/* OVR::OS::Telemetry::SequenceNumberManager::getNextPerTypeSequenceNumber(std::string const&) */

void __thiscall
OVR::OS::Telemetry::SequenceNumberManager::getNextPerTypeSequenceNumber
          (SequenceNumberManager *this,byte *param_1)

{
  long lVar1;
  long *plVar2;
  byte *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = param_1;
  plVar2 = std::
           __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
           ::
           __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                     ((__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                       *)(this + 8),param_1,&DAT_001010a2,&local_30);
  plVar2[5] = plVar2[5] + 1;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00102538  OVR::OS::Telemetry::SequenceNumberManager::~SequenceNumberManager  size=20

/* OVR::OS::Telemetry::SequenceNumberManager::~SequenceNumberManager() */

void __thiscall
OVR::OS::Telemetry::SequenceNumberManager::~SequenceNumberManager(SequenceNumberManager *this)

{
  *(undefined **)this = PTR_vtable_00104758 + 0x10;
  std::
  __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                   *)(this + 8));
  return;
}


// ==== 0010254c  OVR::OS::Telemetry::SequenceNumberManager::~SequenceNumberManager  size=52

/* OVR::OS::Telemetry::SequenceNumberManager::~SequenceNumberManager() */

void __thiscall
OVR::OS::Telemetry::SequenceNumberManager::~SequenceNumberManager(SequenceNumberManager *this)

{
  *(undefined **)this = PTR_vtable_00104758 + 0x10;
  std::
  __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                   *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 00102580  std::__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>::~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
::~__hash_table(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(undefined8 **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 001025bc  std::__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>::__deallocate_node  size=68

/* std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,
   unsigned long>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
::__deallocate_node(undefined8 param_1_00,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      if ((*(byte *)(param_2 + 2) & 1) != 0) {
        operator_delete((void *)param_2[4]);
      }
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00102600  std::__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>  size=784

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string, unsigned
   long>, void*>*>, bool> std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string&&>, std::tuple<> >(std::string const&, std::piecewise_construct_t const&,
   std::tuple<std::string&&>&&, std::tuple<>&&) */

long * std::
       __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
       ::
       __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                 (__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                  *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
  *p_Var1;
  byte *__s2;
  size_t sVar2;
  ulong *puVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  size_t __n;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  ulong unaff_x27;
  undefined2 uVar17;
  long lVar18;
  long lVar19;
  long *local_80;
  __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
  *p_Stack_78;
  undefined1 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar8 = *(ulong *)(param_2 + 8);
  puVar3 = *(ulong **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    puVar3 = (ulong *)(param_2 + 1);
    uVar8 = (ulong)(*param_2 >> 1);
  }
  uVar8 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()(&local_80,puVar3,uVar8);
  uVar16 = *(ulong *)(param_1 + 8);
  if (uVar16 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar16 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar16))))
                                               ))));
    uVar17 = NEON_uaddlv(uVar9,1);
    uVar13 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar17) & 0xffffffff;
    if (uVar13 < 2) {
      unaff_x27 = uVar16 - 1 & uVar8;
    }
    else {
      unaff_x27 = uVar8;
      if (uVar16 <= uVar8) {
        uVar11 = 0;
        if (uVar16 != 0) {
          uVar11 = uVar8 / uVar16;
        }
        unaff_x27 = uVar8 - uVar11 * uVar16;
      }
    }
    puVar10 = *(undefined8 **)(*(long *)param_1 + unaff_x27 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar15 = (long *)*puVar10, plVar15 != (long *)0x0)) {
      __n = (ulong)(*param_2 >> 1);
      __s2 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        __n = *(size_t *)(param_2 + 8);
        __s2 = *(byte **)(param_2 + 0x10);
      }
      do {
        uVar11 = plVar15[1];
        if (uVar11 != uVar8) {
          if (uVar13 < 2) {
            uVar11 = uVar11 & uVar16 - 1;
          }
          else if (uVar16 <= uVar11) {
            uVar5 = 0;
            if (uVar16 != 0) {
              uVar5 = uVar11 / uVar16;
            }
            uVar11 = uVar11 - uVar5 * uVar16;
          }
          if (uVar11 != unaff_x27) break;
        }
        bVar4 = *(byte *)(plVar15 + 2);
        sVar2 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar2 = plVar15[3];
        }
        if (sVar2 == __n) {
          plVar14 = (long *)plVar15[4];
          if ((bVar4 & 1) == 0) {
            plVar14 = (long *)((long)plVar15 + 0x11);
          }
          if ((bVar4 & 1) == 0) {
            if (__n != 0) {
              uVar11 = 0;
              while (*(byte *)((long)plVar15 + uVar11 + 0x11) == __s2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_00102848;
              }
              goto LAB_00102780;
            }
          }
          else if (__n != 0) {
            uVar7 = memcmp(plVar14,__s2,__n);
            plVar14 = (long *)(ulong)uVar7;
            if (uVar7 != 0) goto LAB_00102780;
          }
LAB_00102848:
          uVar9 = 0;
          goto LAB_001028d8;
        }
LAB_00102780:
        plVar15 = (long *)*plVar15;
      } while (plVar15 != (long *)0x0);
    }
  }
  p_Var1 = param_1 + 0x10;
  plVar15 = (long *)operator_new(0x30);
  plVar14 = (long *)*param_4;
  lVar19 = plVar14[1];
  lVar18 = *plVar14;
  plVar15[4] = plVar14[2];
  plVar15[3] = lVar19;
  plVar15[2] = lVar18;
  plVar14[1] = 0;
  plVar14[2] = 0;
  *plVar14 = 0;
  plVar15[5] = 0;
  local_70 = 1;
  *plVar15 = 0;
  plVar15[1] = uVar8;
  local_80 = plVar15;
  p_Stack_78 = p_Var1;
  if ((uVar16 == 0) ||
     (plVar14 = plVar15,
     *(float *)(param_1 + 0x20) * (float)uVar16 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar16 = (ulong)(uVar16 < 3 || (uVar16 & uVar16 - 1) != 0) | uVar16 << 1;
    uVar13 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar13 <= uVar16) {
      uVar13 = uVar16;
    }
    plVar14 = (long *)rehash(param_1,uVar13);
    uVar16 = *(ulong *)(param_1 + 8);
    if ((uVar16 & uVar16 - 1) == 0) {
      unaff_x27 = uVar16 - 1 & uVar8;
    }
    else {
      unaff_x27 = uVar8;
      if (uVar16 <= uVar8) {
        uVar13 = 0;
        if (uVar16 != 0) {
          uVar13 = uVar8 / uVar16;
        }
        unaff_x27 = uVar8 - uVar13 * uVar16;
      }
    }
  }
  plVar12 = *(long **)(*(long *)param_1 + unaff_x27 * 8);
  if (plVar12 == (long *)0x0) {
    *plVar15 = *(long *)(param_1 + 0x10);
    *(long **)(param_1 + 0x10) = plVar15;
    *(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
      **)(*(long *)param_1 + unaff_x27 * 8) = p_Var1;
    if (*local_80 != 0) {
      uVar8 = *(ulong *)(*local_80 + 8);
      if ((uVar16 & uVar16 - 1) == 0) {
        uVar8 = uVar8 & uVar16 - 1;
      }
      else if (uVar16 <= uVar8) {
        uVar13 = 0;
        if (uVar16 != 0) {
          uVar13 = uVar8 / uVar16;
        }
        uVar8 = uVar8 - uVar13 * uVar16;
      }
      *(long **)(*(long *)param_1 + uVar8 * 8) = local_80;
    }
  }
  else {
    *plVar15 = *plVar12;
    *plVar12 = (long)plVar15;
  }
  uVar9 = 1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  plVar15 = local_80;
LAB_001028d8:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar14,uVar9);
  }
  return plVar15;
}


// ==== 00102910  std::__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
::rehash(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_001029d4;
    }
    return;
  }
LAB_001029d4:
  __rehash(this,param_1);
  return;
}


// ==== 001029f4  std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()  size=536

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::TEMPNAMEPLACEHOLDERVALUE(void const*, unsigned
   long) */

ulong __thiscall
std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
          (undefined8 param_1_00,ulong *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  
  if (0x20 < param_3) {
    if (param_3 < 0x41) {
      uVar3 = __hash_len_33_to_64((long *)param_2,param_3);
      return uVar3;
    }
    lVar14 = *(long *)((long)param_2 + (param_3 - 0x30));
    lVar1 = *(long *)((long)param_2 + (param_3 - 0x28));
    lVar2 = *(long *)((long)param_2 + (param_3 - 0x38));
    uVar12 = *(ulong *)((long)param_2 + (param_3 - 0x18));
    lVar6 = *(long *)((long)param_2 + (param_3 - 0x10));
    lVar13 = *(long *)((long)param_2 + (param_3 - 0x40)) + param_3;
    uVar4 = (uVar12 ^ lVar14 + param_3) * -0x622015f714c7d297;
    uVar3 = lVar13 + lVar2 + lVar14;
    lVar7 = *(long *)((long)param_2 + (param_3 - 8));
    uVar10 = lVar2 + lVar6;
    lVar14 = uVar10 + *(long *)((long)param_2 + (param_3 - 0x20)) + -0x4b6d499041670d8d;
    uVar9 = lVar14 + uVar12 + lVar6;
    uVar11 = lVar14 + lVar1 + lVar7;
    puVar5 = param_2 + 4;
    uVar15 = *param_2;
    uVar8 = uVar9 + lVar7;
    uVar9 = (uVar9 >> 0x2c | uVar9 * 0x100000) + lVar14 + (uVar11 >> 0x15 | uVar11 << 0x2b);
    uVar11 = uVar3 + lVar1;
    lVar14 = uVar15 + lVar1 * -0x4b6d499041670d8d;
    uVar12 = (uVar4 ^ uVar12 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
    uVar4 = (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar12 = lVar1 + lVar13 + uVar4;
    uVar3 = (uVar3 >> 0x2c | uVar3 * 0x100000) + lVar13 + (uVar12 >> 0x15 | uVar12 << 0x2b);
    lVar13 = -(param_3 - 1 & 0xffffffffffffffc0);
    while( true ) {
      lVar13 = lVar13 + 0x40;
      lVar7 = uVar15 + uVar3 * -0x4b6d499041670d8d;
      lVar1 = lVar14 + uVar11 + uVar10;
      lVar14 = (uVar4 + uVar8 >> 0x21 | (uVar4 + uVar8) * 0x80000000) * -0x4b6d499041670d8d;
      lVar2 = lVar14 + uVar9 + *puVar5;
      uVar3 = uVar10 + uVar3 + puVar5[2];
      uVar10 = puVar5[1] + uVar11 + (uVar3 >> 0x2a | uVar3 * 0x400000) * -0x4b6d499041670d8d;
      lVar6 = lVar7 + uVar8;
      uVar12 = lVar2 + puVar5[1] + puVar5[2];
      uVar3 = lVar1 + puVar5[-3];
      uVar15 = lVar7 + puVar5[-3] + puVar5[-2];
      uVar11 = uVar15 + puVar5[-1];
      uVar4 = (uVar3 >> 0x25 | uVar3 * 0x8000000) * -0x4b6d499041670d8d ^ uVar9;
      uVar8 = uVar12 + puVar5[3];
      uVar3 = lVar6 + puVar5[-1] + uVar4;
      uVar9 = uVar10 + puVar5[-2] + lVar2 + puVar5[3];
      uVar3 = (uVar15 >> 0x2c | uVar15 * 0x100000) + lVar7 + (uVar3 >> 0x15 | uVar3 << 0x2b);
      uVar9 = (uVar12 >> 0x2c | uVar12 * 0x100000) + lVar2 + (uVar9 >> 0x15 | uVar9 << 0x2b);
      if (lVar13 == 0) break;
      uVar15 = puVar5[4];
      puVar5 = puVar5 + 8;
    }
    uVar12 = (uVar8 ^ uVar11) * -0x622015f714c7d297;
    uVar11 = (uVar9 ^ uVar3) * -0x622015f714c7d297;
    uVar3 = (uVar12 ^ uVar8 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar9 = (uVar11 ^ uVar9 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
    uVar9 = lVar14 + (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
    uVar3 = (uVar9 ^ uVar4 + (uVar10 ^ uVar10 >> 0x2f) * -0x4b6d499041670d8d +
                     (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar3 = (uVar3 ^ uVar9 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
    return (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  }
  if (param_3 < 0x11) {
    uVar3 = __hash_len_0_to_16(param_2,param_3);
    return uVar3;
  }
  uVar3 = __hash_len_17_to_32((long *)param_2,param_3);
  return uVar3;
}


// ==== 00102c0c  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16  size=260

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_0_to_16(char const*, unsigned long)
    */

ulong std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16
                (ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (8 < param_2) {
    uVar2 = *(ulong *)((long)param_1 + (param_2 - 8));
    uVar1 = uVar2 + param_2;
    uVar3 = uVar1 << ((ulong)(uint)-(int)param_2 & 0x3f) | uVar1 >> (param_2 & 0x3f);
    uVar1 = (uVar3 ^ *param_1) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ uVar3 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297 ^ uVar2;
  }
  if (3 < param_2) {
    uVar1 = (ulong)*(uint *)((long)param_1 + (param_2 - 4));
    uVar2 = ((uint)((int)*param_1 << 3) + param_2 ^ uVar1) * -0x622015f714c7d297;
    uVar1 = (uVar2 ^ uVar1 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  }
  uVar1 = 0x9ae16a3b2f90404f;
  if (param_2 != 0) {
    uVar1 = (ulong)((int)param_2 + (uint)*(byte *)((long)param_1 + (param_2 - 1)) * 4) *
            -0x36b62838af619aa9 ^
            (ulong)CONCAT11(*(undefined1 *)((long)param_1 + (param_2 >> 1)),(char)*param_1) *
            -0x651e95c4d06fbfb1;
    uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x651e95c4d06fbfb1;
  }
  return uVar1;
}


// ==== 00102d10  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32  size=184

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_17_to_32(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)((long)param_1 + param_2 + -8);
  uVar2 = param_1[1] ^ 0xc949d7c7509e6557;
  uVar3 = *param_1 * -0x4b6d499041670d8d - param_1[1];
  uVar2 = *param_1 * -0x4b6d499041670d8d + param_2 + lVar1 * 0x651e95c4d06fbfb1 +
          (uVar2 >> 0x14 | uVar2 << 0x2c);
  uVar3 = (uVar2 ^ (uVar3 >> 0x2b | uVar3 * 0x200000) +
                   *(long *)((long)param_1 + param_2 + -0x10) * -0x3c5a37a36834ced9 +
                   (lVar1 * -0x41befec400000000 | (ulong)(lVar1 * -0x651e95c4d06fbfb1) >> 0x1e)) *
          -0x622015f714c7d297;
  uVar2 = (uVar3 ^ uVar2 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  return (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
}


// ==== 00102dc8  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64  size=192

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_33_to_64(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64(long *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  lVar7 = *(long *)((long)param_1 + param_2 + -0x10);
  lVar8 = param_1[3];
  uVar10 = *param_1 + (lVar7 + param_2) * -0x3c5a37a36834ced9;
  uVar9 = uVar10 + param_1[1];
  uVar1 = *(long *)((long)param_1 + param_2 + -0x20) + param_1[2];
  uVar2 = uVar9 + param_1[2];
  lVar3 = *(long *)((long)param_1 + param_2 + -8) + lVar8;
  uVar4 = lVar3 + uVar1;
  uVar5 = *(long *)((long)param_1 + param_2 + -0x18) + uVar1;
  uVar6 = uVar5 + lVar7;
  lVar7 = (uVar9 >> 7 | uVar9 << 0x39) + (uVar10 >> 0x25 | uVar10 * 0x8000000) +
          (uVar10 + lVar8 >> 0x34 | (uVar10 + lVar8) * 0x1000) + (uVar2 >> 0x1f | uVar2 << 0x21);
  uVar9 = (uVar6 + lVar3 + lVar7) * -0x3c5a37a36834ced9 +
          (uVar2 + lVar8 + (uVar1 >> 0x25 | uVar1 * 0x8000000) + (uVar5 >> 7 | uVar5 << 0x39) +
           (uVar4 >> 0x34 | uVar4 * 0x1000) + (uVar6 >> 0x1f | uVar6 << 0x21)) * -0x651e95c4d06fbfb1
  ;
  uVar9 = lVar7 + (uVar9 ^ uVar9 >> 0x2f) * -0x3c5a37a36834ced9;
  return (uVar9 ^ uVar9 >> 0x2f) * -0x651e95c4d06fbfb1;
}


// ==== 00102e88  std::__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>::__rehash  size=600

/* std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
::__rehash(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
           *this,ulong param_1)

{
  size_t __n;
  char *__s1;
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  ulong uVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  ulong uVar10;
  long *plVar11;
  char *__s2;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  ulong uVar17;
  undefined2 uVar18;
  undefined8 uVar19;
  
  if (param_1 == 0) {
    pvVar8 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar8 = operator_new(param_1 << 3);
    pvVar9 = *(void **)this;
    *(void **)this = pvVar8;
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    uVar10 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar10 * 8) = 0;
      uVar10 = uVar10 + 1;
    } while (param_1 != uVar10);
    plVar14 = *(long **)(this + 0x10);
    if (plVar14 != (long *)0x0) {
      uVar10 = plVar14[1];
      uVar19 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar18 = NEON_uaddlv(uVar19,1);
      uVar12 = CONCAT62((int6)((ulong)uVar19 >> 0x10),uVar18) & 0xffffffff;
      if (uVar12 < 2) {
        uVar10 = uVar10 & param_1 - 1;
      }
      else if (param_1 <= uVar10) {
        uVar17 = 0;
        if (param_1 != 0) {
          uVar17 = uVar10 / param_1;
        }
        uVar10 = uVar10 - uVar17 * param_1;
      }
      *(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
        **)(*(long *)this + uVar10 * 8) = this + 0x10;
      if ((long *)*plVar14 != (long *)0x0) {
        plVar15 = (long *)*plVar14;
        do {
          uVar17 = plVar15[1];
          if (uVar12 < 2) {
            uVar17 = uVar17 & param_1 - 1;
          }
          else if (param_1 <= uVar17) {
            uVar4 = 0;
            if (param_1 != 0) {
              uVar4 = uVar17 / param_1;
            }
            uVar17 = uVar17 - uVar4 * param_1;
          }
          if (uVar17 != uVar10) {
            if (*(long *)(*(long *)this + uVar17 * 8) == 0) {
              *(long **)(*(long *)this + uVar17 * 8) = plVar14;
              uVar10 = uVar17;
            }
            else {
              plVar16 = (long *)*plVar15;
              plVar13 = plVar15;
              if (plVar16 != (long *)0x0) {
                bVar2 = *(byte *)(plVar15 + 2);
                __n = (ulong)(bVar2 >> 1);
                if ((bVar2 & 1) != 0) {
                  __n = plVar15[3];
                }
                do {
                  plVar11 = plVar16;
                  bVar1 = *(byte *)(plVar11 + 2);
                  sVar3 = (ulong)(bVar1 >> 1);
                  if ((bVar1 & 1) != 0) {
                    sVar3 = plVar11[3];
                  }
                  if (__n != sVar3) break;
                  __s2 = (char *)plVar11[4];
                  __s1 = (char *)((long)plVar15 + 0x11);
                  if ((bVar2 & 1) != 0) {
                    __s1 = (char *)plVar15[4];
                  }
                  if ((bVar1 & 1) == 0) {
                    __s2 = (char *)((long)plVar11 + 0x11);
                  }
                  pcVar5 = (char *)((long)plVar15 + 0x11);
                  sVar3 = (ulong)(bVar2 >> 1);
                  sVar6 = __n;
                  if ((bVar2 & 1) == 0) {
                    while (sVar6 != 0) {
                      if (*pcVar5 != *__s2) goto LAB_00103080;
                      __s2 = __s2 + 1;
                      sVar3 = sVar3 - 1;
                      pcVar5 = pcVar5 + 1;
                      sVar6 = sVar3;
                    }
                  }
                  else if ((__n != 0) && (iVar7 = memcmp(__s1,__s2,__n), iVar7 != 0)) break;
                  plVar16 = (long *)*plVar11;
                  plVar13 = plVar11;
                } while ((long *)*plVar11 != (long *)0x0);
              }
LAB_00103080:
              *plVar14 = *plVar13;
              *plVar13 = **(long **)(*(long *)this + uVar17 * 8);
              **(undefined8 **)(*(long *)this + uVar17 * 8) = plVar15;
              plVar15 = plVar14;
            }
          }
          plVar16 = (long *)*plVar15;
          plVar14 = plVar15;
          plVar15 = plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 001030e0  std::__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>  size=768

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string, unsigned
   long>, void*>*>, bool> std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string const&>, std::tuple<> >(std::string const&, std::piecewise_construct_t
   const&, std::tuple<std::string const&>&&, std::tuple<>&&) */

long * std::
       __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
       ::
       __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                 (__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                  *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  byte *__s2;
  size_t sVar1;
  ulong *puVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  void *__s1;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x27;
  undefined2 uVar15;
  long *local_80;
  __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
  *p_Stack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_2 + 8);
  puVar2 = *(ulong **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    puVar2 = (ulong *)(param_2 + 1);
    uVar7 = (ulong)(*param_2 >> 1);
  }
  uVar7 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()(&local_80,puVar2,uVar7);
  uVar14 = *(ulong *)(param_1 + 8);
  if (uVar14 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar8,1);
    uVar12 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar15) & 0xffffffff;
    if (uVar12 < 2) {
      unaff_x27 = uVar14 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar14 <= uVar7) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar7 / uVar14;
        }
        unaff_x27 = uVar7 - uVar10 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*(long *)param_1 + unaff_x27 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      __n = (ulong)(*param_2 >> 1);
      __s2 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        __n = *(size_t *)(param_2 + 8);
        __s2 = *(byte **)(param_2 + 0x10);
      }
      do {
        uVar10 = plVar13[1];
        if (uVar10 != uVar7) {
          if (uVar12 < 2) {
            uVar10 = uVar10 & uVar14 - 1;
          }
          else if (uVar14 <= uVar10) {
            uVar4 = 0;
            if (uVar14 != 0) {
              uVar4 = uVar10 / uVar14;
            }
            uVar10 = uVar10 - uVar4 * uVar14;
          }
          if (uVar10 != unaff_x27) break;
        }
        bVar3 = *(byte *)(plVar13 + 2);
        sVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar1 = plVar13[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar13[4];
          if ((bVar3 & 1) == 0) {
            __s1 = (void *)((long)plVar13 + 0x11);
          }
          if ((bVar3 & 1) == 0) {
            if (__n != 0) {
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == __s2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00103318;
              }
              goto LAB_00103260;
            }
          }
          else if (__n != 0) {
            uVar6 = memcmp(__s1,__s2,__n);
            __s1 = (void *)(ulong)uVar6;
            if (uVar6 != 0) goto LAB_00103260;
          }
LAB_00103318:
          uVar8 = 0;
          goto LAB_001033a8;
        }
LAB_00103260:
        plVar13 = (long *)*plVar13;
      } while (plVar13 != (long *)0x0);
    }
  }
  plVar13 = (long *)operator_new(0x30);
  local_80 = plVar13;
  p_Stack_78 = param_1 + 0x10;
  __s1 = (void *)std::string::string((string *)(plVar13 + 2),(string *)*param_4);
  plVar13[5] = 0;
  local_70 = 1;
  *plVar13 = 0;
  plVar13[1] = uVar7;
  if ((uVar14 == 0) ||
     (*(float *)(param_1 + 0x20) * (float)uVar14 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar12 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
    __s1 = (void *)rehash(param_1,uVar12);
    uVar14 = *(ulong *)(param_1 + 8);
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x27 = uVar14 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar14 <= uVar7) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar7 / uVar14;
        }
        unaff_x27 = uVar7 - uVar12 * uVar14;
      }
    }
  }
  plVar11 = *(long **)(*(long *)param_1 + unaff_x27 * 8);
  if (plVar11 == (long *)0x0) {
    *plVar13 = *(long *)(param_1 + 0x10);
    *(long **)(param_1 + 0x10) = plVar13;
    *(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
      **)(*(long *)param_1 + unaff_x27 * 8) = param_1 + 0x10;
    if (*local_80 != 0) {
      uVar7 = *(ulong *)(*local_80 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar7 = uVar7 & uVar14 - 1;
      }
      else if (uVar14 <= uVar7) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar7 / uVar14;
        }
        uVar7 = uVar7 - uVar12 * uVar14;
      }
      *(long **)(*(long *)param_1 + uVar7 * 8) = local_80;
    }
  }
  else {
    *plVar13 = *plVar11;
    *plVar11 = (long)plVar13;
  }
  uVar8 = 1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  plVar13 = local_80;
LAB_001033a8:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar8);
  }
  return plVar13;
}


// ==== 001033e0  FUN_001033e0  size=20

void FUN_001033e0(void)

{
  (*(code *)PTR_00104770)();
  return;
}


