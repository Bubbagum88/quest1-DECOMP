// lib64_libtelemetrykvstore.so decompiled by Ghidra; functions in address order

// ==== 00103c84  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_001067e0);
  return;
}


// ==== 00103c90  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00103c98  OVR::OS::Telemetry::KeyValueDispatch::KeyValueDispatch  size=68

/* OVR::OS::Telemetry::KeyValueDispatch::KeyValueDispatch(OVR::OS::Telemetry::Store, std::string
   const&, std::shared_ptr<OVR::OS::Telemetry::IStorageCache>) */

void __thiscall
OVR::OS::Telemetry::KeyValueDispatch::KeyValueDispatch
          (KeyValueDispatch *this,undefined4 param_1,string *param_2,undefined8 *param_3)

{
  *(undefined8 *)this = *param_3;
  *(undefined8 *)(this + 8) = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  std::string::string((string *)(this + 0x10),param_2);
  *(undefined4 *)(this + 0x28) = param_1;
  return;
}


// ==== 00103cdc  OVR::OS::Telemetry::KeyValueDispatch::getValue  size=36

/* OVR::OS::Telemetry::KeyValueDispatch::getValue(std::string const&, std::string const&) const */

void __thiscall
OVR::OS::Telemetry::KeyValueDispatch::getValue
          (KeyValueDispatch *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00103cfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)this + 0x10))
            (*(long **)this,*(undefined4 *)(this + 0x28),this + 0x10,param_1,param_2);
  return;
}


// ==== 00103d00  OVR::OS::Telemetry::KeyValueDispatch::setValue  size=40

/* OVR::OS::Telemetry::KeyValueDispatch::setValue(std::string const&, std::string const&) const */

void __thiscall
OVR::OS::Telemetry::KeyValueDispatch::setValue
          (KeyValueDispatch *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00103d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)this + 0x18))
            (*(long **)this,*(undefined4 *)(this + 0x28),this + 0x10,param_1,param_2);
  return;
}


// ==== 00103d28  OVR::OS::Telemetry::KeyValueDispatch::removeValue  size=36

/* OVR::OS::Telemetry::KeyValueDispatch::removeValue(std::string const&) const */

void __thiscall
OVR::OS::Telemetry::KeyValueDispatch::removeValue(KeyValueDispatch *this,undefined8 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00103d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)this + 0x20))
            (*(long **)this,*(undefined4 *)(this + 0x28),this + 0x10,param_1);
  return;
}


// ==== 00103d4c  OVR::OS::Telemetry::KeyValueDispatch::listKeys  size=36

/* OVR::OS::Telemetry::KeyValueDispatch::listKeys(std::unordered_set<std::string,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::string > >&) const */

void __thiscall
OVR::OS::Telemetry::KeyValueDispatch::listKeys(KeyValueDispatch *this,undefined8 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00103d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)this + 0x28))
            (*(long **)this,*(undefined4 *)(this + 0x28),this + 0x10,param_1);
  return;
}


// ==== 00103d70  OVR::OS::Telemetry::StorageCache::obtainHandle  size=268

/* OVR::OS::Telemetry::StorageCache::obtainHandle(OVR::OS::Telemetry::Store, std::string const&) */

undefined8 __thiscall
OVR::OS::Telemetry::StorageCache::obtainHandle(StorageCache *this,int param_1,string *param_2)

{
  long lVar1;
  long *plVar2;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  *p_Var3;
  undefined8 uVar4;
  long *local_70;
  int local_68 [2];
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_68[0] = param_1;
  std::string::string(local_60,param_2);
  p_Var3 = std::
           __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
           ::find<OVR::OS::Telemetry::StorageHandleKey>
                     ((__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                       *)(this + 0x10),local_68);
  if (this + 0x18 == (StorageCache *)p_Var3) {
    (**(code **)(**(long **)(this + 8) + 0x10))(&local_70,*(long **)(this + 8),param_1,param_2);
    if (local_70 == (long *)0x0) {
      uVar4 = 0;
      goto LAB_00103dd8;
    }
    p_Var3 = (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
              *)std::
                __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                ::
                __emplace_hint_unique_key_args<OVR::OS::Telemetry::StorageHandleKey,OVR::OS::Telemetry::StorageHandleKey&,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>
                          ((__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                            *)(this + 0x10),p_Var3,local_68,local_68,(long *)&local_70);
    plVar2 = local_70;
    local_70 = (long *)0x0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  uVar4 = *(undefined8 *)(p_Var3 + 0x40);
LAB_00103dd8:
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00103e7c  OVR::OS::Telemetry::StorageCache::getValue  size=208

/* OVR::OS::Telemetry::StorageCache::getValue(OVR::OS::Telemetry::Store, std::string const&,
   std::string const&, std::string const&) */

void OVR::OS::Telemetry::StorageCache::getValue
               (string *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,string *param_6)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  void *pvVar4;
  long *plVar5;
  ulong local_58;
  undefined8 uStack_50;
  void *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar5 = (long *)(**(code **)(*param_2 + 0x30))();
  if (plVar5 == (long *)0x0) {
    std::string::string(param_1,param_6);
  }
  else {
    (**(code **)(*plVar5 + 0x10))(&local_58,plVar5,param_5);
    pvVar4 = local_48;
    uVar3 = uStack_50;
    uVar2 = local_58;
    if (local_40 == '\0') {
      std::string::string(param_1,param_6);
      if (local_40 == '\0') goto LAB_00103f24;
    }
    else {
      uStack_50 = 0;
      local_48 = (void *)0x0;
      local_58 = 0;
      *(void **)(param_1 + 0x10) = pvVar4;
      *(undefined8 *)(param_1 + 8) = uVar3;
      *(ulong *)param_1 = uVar2;
    }
    if ((local_58 & 1) != 0) {
      operator_delete(local_48);
    }
  }
LAB_00103f24:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00103f4c  OVR::OS::Telemetry::StorageCache::setValue  size=76

/* OVR::OS::Telemetry::StorageCache::setValue(OVR::OS::Telemetry::Store, std::string const&,
   std::string const&, std::string const&) */

void __thiscall
OVR::OS::Telemetry::StorageCache::setValue
          (StorageCache *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*(long *)this + 0x30))();
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00103f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_3,param_4);
    return;
  }
  return;
}


// ==== 00103f98  OVR::OS::Telemetry::StorageCache::removeValue  size=68

/* OVR::OS::Telemetry::StorageCache::removeValue(OVR::OS::Telemetry::Store, std::string const&,
   std::string const&) */

void __thiscall
OVR::OS::Telemetry::StorageCache::removeValue
          (StorageCache *this,undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*(long *)this + 0x30))();
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00103fcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))(plVar1,param_3);
    return;
  }
  return;
}


// ==== 00103fdc  OVR::OS::Telemetry::StorageCache::listKeys  size=68

/* OVR::OS::Telemetry::StorageCache::listKeys(OVR::OS::Telemetry::Store, std::string const&,
   std::unordered_set<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >&) */

void __thiscall
OVR::OS::Telemetry::StorageCache::listKeys
          (StorageCache *this,undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*(long *)this + 0x30))();
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00104010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))(plVar1,param_3);
    return;
  }
  return;
}


// ==== 00104020  OVR::OS::Telemetry::StorageCache::~StorageCache  size=84

/* OVR::OS::Telemetry::StorageCache::~StorageCache() */

void __thiscall OVR::OS::Telemetry::StorageCache::~StorageCache(StorageCache *this)

{
  long *plVar1;
  
  *(undefined **)this = PTR_vtable_00106aa0 + 0x10;
  std::
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  ::destroy((__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
             *)(this + 0x10),*(undefined8 **)(this + 0x18));
  plVar1 = *(long **)(this + 8);
  *(undefined8 *)(this + 8) = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00104064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 00104074  OVR::OS::Telemetry::StorageCache::~StorageCache  size=36

/* OVR::OS::Telemetry::StorageCache::~StorageCache() */

void __thiscall OVR::OS::Telemetry::StorageCache::~StorageCache(StorageCache *this)

{
  ~StorageCache(this);
  operator_delete(this);
  return;
}


// ==== 00104098  std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>::destroy  size=76

/* std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >,
   std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,
   std::__value_type<OVR::OS::Telemetry::StorageHandleKey, std::unique_ptr<OVR::OS::KeyValueStore,
   std::default_delete<OVR::OS::KeyValueStore> > >, OVR::OS::Telemetry::StorageHandleIsLessThan,
   true>, std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > > >
   >::destroy(std::__tree_node<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >, void*>*)
    */

void __thiscall
std::
__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
::destroy(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    uVar1 = destroy(this,(undefined8 *)param_1[1]);
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,void*>>>
    ::
    __destroy<std::pair<OVR::OS::Telemetry::StorageHandleKey_const,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>
              (uVar1,this + 8,(long)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 001040e4  std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,void*>>>::__destroy<std::pair<OVR::OS::Telemetry::StorageHandleKey_const,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>  size=76

/* void 
   std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >, void*> >
   >::__destroy<std::pair<OVR::OS::Telemetry::StorageHandleKey const,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >
   >(std::integral_constant<bool, false>,
   std::allocator<std::__tree_node<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >, void*>
   >&, std::pair<OVR::OS::Telemetry::StorageHandleKey const, std::unique_ptr<OVR::OS::KeyValueStore,
   std::default_delete<OVR::OS::KeyValueStore> > >*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,void*>>>
     ::
     __destroy<std::pair<OVR::OS::Telemetry::StorageHandleKey_const,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_3 + 0x20);
  *(undefined8 *)(param_3 + 0x20) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  if ((*(byte *)(param_3 + 8) & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x18));
  return;
}


// ==== 00104130  std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>::find<OVR::OS::Telemetry::StorageHandleKey>  size=212

/* std::__tree_iterator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >,
   std::__tree_node<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >, void*>*,
   long> std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >,
   std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,
   std::__value_type<OVR::OS::Telemetry::StorageHandleKey, std::unique_ptr<OVR::OS::KeyValueStore,
   std::default_delete<OVR::OS::KeyValueStore> > >, OVR::OS::Telemetry::StorageHandleIsLessThan,
   true>, std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > > >
   >::find<OVR::OS::Telemetry::StorageHandleKey>(OVR::OS::Telemetry::StorageHandleKey const&) */

__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
* __thiscall
std::
__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
::find<OVR::OS::Telemetry::StorageHandleKey>
          (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
           *this,int *param_1)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  byte bVar3;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  _Var4;
  int iVar5;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  *p_Var6;
  void *__s1;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  *__s2;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  *p_Var7;
  
  p_Var7 = this + 8;
  p_Var6 = (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
            *)__lower_bound<OVR::OS::Telemetry::StorageHandleKey>
                        (this,param_1,*(long *)p_Var7,(long)p_Var7);
  if (p_Var7 != p_Var6) {
    if (*param_1 == *(int *)(p_Var6 + 0x20)) {
      bVar3 = *(byte *)(param_1 + 2);
      _Var4 = p_Var6[0x28];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var6 + 0x30);
      }
      uVar2 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar2 = *(ulong *)(param_1 + 4);
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n != 0) {
        __s1 = *(void **)(param_1 + 6);
        __s2 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                 **)(p_Var6 + 0x38);
        if ((bVar3 & 1) == 0) {
          __s1 = (void *)((long)param_1 + 9);
        }
        if (((byte)_Var4 & 1) == 0) {
          __s2 = p_Var6 + 0x29;
        }
        iVar5 = memcmp(__s1,__s2,__n);
        if (iVar5 != 0) {
          if (iVar5 < 0) {
            return p_Var7;
          }
          return p_Var6;
        }
      }
      if (uVar1 <= uVar2) {
        return p_Var6;
      }
    }
    else if (*(int *)(p_Var6 + 0x20) <= *param_1) {
      return p_Var6;
    }
  }
  return p_Var7;
}


// ==== 00104204  std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>::__lower_bound<OVR::OS::Telemetry::StorageHandleKey>  size=220

/* std::__tree_iterator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >,
   std::__tree_node<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >, void*>*,
   long> std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >,
   std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,
   std::__value_type<OVR::OS::Telemetry::StorageHandleKey, std::unique_ptr<OVR::OS::KeyValueStore,
   std::default_delete<OVR::OS::KeyValueStore> > >, OVR::OS::Telemetry::StorageHandleIsLessThan,
   true>, std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > > >
   >::__lower_bound<OVR::OS::Telemetry::StorageHandleKey>(OVR::OS::Telemetry::StorageHandleKey
   const&, std::__tree_node<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >, void*>*,
   std::__tree_end_node<std::__tree_node_base<void*>*>*) */

long __thiscall
std::
__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
::__lower_bound<OVR::OS::Telemetry::StorageHandleKey>
          (undefined8 param_1_00,int *param_2,long param_3,long param_4)

{
  void *__s2;
  ulong uVar1;
  size_t __n;
  long lVar2;
  int iVar3;
  byte bVar4;
  ulong uVar5;
  uint uVar6;
  void *__s1;
  
  if (param_3 != 0) {
    iVar3 = *param_2;
    uVar5 = (ulong)(*(byte *)(param_2 + 2) >> 1);
    __s2 = (void *)((long)param_2 + 9);
    if ((*(byte *)(param_2 + 2) & 1) != 0) {
      uVar5 = *(ulong *)(param_2 + 4);
      __s2 = *(void **)(param_2 + 6);
    }
    do {
      if (*(int *)(param_3 + 0x20) == iVar3) {
        bVar4 = *(byte *)(param_3 + 0x28);
        uVar1 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar1 = *(ulong *)(param_3 + 0x30);
        }
        __n = uVar5;
        if (uVar1 <= uVar5) {
          __n = uVar1;
        }
        if (__n == 0) {
LAB_00104294:
          uVar6 = 0;
          if (uVar1 < uVar5) {
            uVar6 = 0xffffffff;
          }
        }
        else {
          __s1 = *(void **)(param_3 + 0x38);
          if ((bVar4 & 1) == 0) {
            __s1 = (void *)(param_3 + 0x29);
          }
          uVar6 = memcmp(__s1,__s2,__n);
          if (uVar6 == 0) goto LAB_00104294;
        }
        uVar6 = uVar6 >> 0x1f;
      }
      else {
        uVar6 = (uint)(*(int *)(param_3 + 0x20) < iVar3);
      }
      lVar2 = 8;
      if (uVar6 == 0) {
        lVar2 = 0;
        param_4 = param_3;
      }
      param_3 = *(long *)(param_3 + lVar2);
    } while (param_3 != 0);
  }
  return param_4;
}


// ==== 001042e0  std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>::__emplace_hint_unique_key_args<OVR::OS::Telemetry::StorageHandleKey,OVR::OS::Telemetry::StorageHandleKey&,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>  size=188

/* std::__tree_iterator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >,
   std::__tree_node<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >, void*>*,
   long> std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >,
   std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,
   std::__value_type<OVR::OS::Telemetry::StorageHandleKey, std::unique_ptr<OVR::OS::KeyValueStore,
   std::default_delete<OVR::OS::KeyValueStore> > >, OVR::OS::Telemetry::StorageHandleIsLessThan,
   true>, std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > > >
   >::__emplace_hint_unique_key_args<OVR::OS::Telemetry::StorageHandleKey,
   OVR::OS::Telemetry::StorageHandleKey&, std::unique_ptr<OVR::OS::KeyValueStore,
   std::default_delete<OVR::OS::KeyValueStore> >
   >(std::__tree_const_iterator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >,
   std::__tree_node<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >, void*>*,
   long>, OVR::OS::Telemetry::StorageHandleKey const&, OVR::OS::Telemetry::StorageHandleKey&,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> >&&) */

long * __thiscall
std::
__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
::
__emplace_hint_unique_key_args<OVR::OS::Telemetry::StorageHandleKey,OVR::OS::Telemetry::StorageHandleKey&,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>
          (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
           *this,__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                 *param_1,int *param_2,undefined4 *param_3,long *param_4)

{
  long lVar1;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  *p_Var2;
  long lVar3;
  long *plVar4;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  a_Stack_58 [8];
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  p_Var2 = __find_equal<OVR::OS::Telemetry::StorageHandleKey>
                     (this,param_1,&local_50,a_Stack_58,param_2);
  plVar4 = *(long **)p_Var2;
  if (plVar4 == (long *)0x0) {
    plVar4 = (long *)operator_new(0x48);
    *(undefined4 *)(plVar4 + 4) = *param_3;
    std::string::string((string *)(plVar4 + 5),(string *)(param_3 + 2));
    lVar3 = *param_4;
    *param_4 = 0;
    plVar4[8] = lVar3;
    __insert_node_at(this,local_50,(undefined8 *)p_Var2,plVar4);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010439c  std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>::__find_equal<OVR::OS::Telemetry::StorageHandleKey>  size=916

/* std::__tree_node_base<void*>*&
   std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >,
   std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,
   std::__value_type<OVR::OS::Telemetry::StorageHandleKey, std::unique_ptr<OVR::OS::KeyValueStore,
   std::default_delete<OVR::OS::KeyValueStore> > >, OVR::OS::Telemetry::StorageHandleIsLessThan,
   true>, std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > > >
   >::__find_equal<OVR::OS::Telemetry::StorageHandleKey>(std::__tree_const_iterator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >,
   std::__tree_node<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >, void*>*,
   long>, std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::__tree_node_base<void*>*&,
   OVR::OS::Telemetry::StorageHandleKey const&) */

__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
* __thiscall
std::
__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
::__find_equal<OVR::OS::Telemetry::StorageHandleKey>
          (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
           *this,__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                 *param_1,undefined8 *param_2,
          __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
          *param_3,int *param_4)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  byte bVar4;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  _Var5;
  bool bVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  *p_Var10;
  long lVar11;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  *p_Var12;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  *p_Var13;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  *p_Var14;
  
  if (this + 8 == param_1) {
LAB_001044a0:
    p_Var12 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                **)param_1;
    p_Var10 = param_1;
    if (*(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
          **)this == param_1) {
LAB_00104574:
      if (p_Var12 !=
          (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
           *)0x0) {
        *param_2 = p_Var10;
        return p_Var10 + 8;
      }
      *param_2 = param_1;
      return param_1;
    }
    p_Var14 = p_Var12;
    p_Var13 = param_1;
    if (p_Var12 ==
        (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
         *)0x0) {
      do {
        p_Var10 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                    **)(p_Var13 + 0x10);
        bVar6 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                  **)p_Var10 == p_Var13;
        p_Var13 = p_Var10;
      } while (bVar6);
    }
    else {
      do {
        p_Var10 = p_Var14;
        p_Var14 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                    **)(p_Var10 + 8);
      } while (*(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                 **)(p_Var10 + 8) !=
               (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                *)0x0);
    }
    if (*(int *)(p_Var10 + 0x20) == *param_4) {
      _Var5 = p_Var10[0x28];
      bVar4 = *(byte *)(param_4 + 2);
      uVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar1 = *(ulong *)(param_4 + 4);
      }
      uVar2 = (ulong)((byte)_Var5 >> 1);
      if (((byte)_Var5 & 1) != 0) {
        uVar2 = *(ulong *)(p_Var10 + 0x30);
      }
      sVar3 = uVar1;
      if (uVar2 <= uVar1) {
        sVar3 = uVar2;
      }
      if (sVar3 != 0) {
        p_Var14 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                    **)(p_Var10 + 0x38);
        pvVar9 = *(void **)(param_4 + 6);
        if (((byte)_Var5 & 1) == 0) {
          p_Var14 = p_Var10 + 0x29;
        }
        if ((bVar4 & 1) == 0) {
          pvVar9 = (void *)((long)param_4 + 9);
        }
        iVar8 = memcmp(p_Var14,pvVar9,sVar3);
        if (iVar8 != 0) {
          if (iVar8 < 0) goto LAB_00104574;
          goto LAB_00104708;
        }
      }
      if (uVar2 < uVar1) goto LAB_00104574;
    }
    else if (*(int *)(p_Var10 + 0x20) < *param_4) goto LAB_00104574;
    goto LAB_00104708;
  }
  iVar8 = *param_4;
  iVar7 = *(int *)(param_1 + 0x20);
  if (iVar8 == iVar7) {
    bVar4 = *(byte *)(param_4 + 2);
    _Var5 = param_1[0x28];
    uVar1 = (ulong)((byte)_Var5 >> 1);
    if (((byte)_Var5 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 0x30);
    }
    uVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar2 = *(ulong *)(param_4 + 4);
    }
    sVar3 = uVar1;
    if (uVar2 <= uVar1) {
      sVar3 = uVar2;
    }
    if (sVar3 == 0) {
LAB_00104498:
      if (uVar2 < uVar1) goto LAB_001044a0;
    }
    else {
      pvVar9 = *(void **)(param_4 + 6);
      p_Var10 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                  **)(param_1 + 0x38);
      if ((bVar4 & 1) == 0) {
        pvVar9 = (void *)((long)param_4 + 9);
      }
      if (((byte)_Var5 & 1) == 0) {
        p_Var10 = param_1 + 0x29;
      }
      iVar7 = memcmp(pvVar9,p_Var10,sVar3);
      if (iVar7 == 0) goto LAB_00104498;
      if (iVar7 < 0) goto LAB_001044a0;
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 != 0) {
      p_Var10 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                  **)(param_1 + 0x38);
      pvVar9 = *(void **)(param_4 + 6);
      if (((byte)_Var5 & 1) == 0) {
        p_Var10 = param_1 + 0x29;
      }
      if ((bVar4 & 1) == 0) {
        pvVar9 = (void *)((long)param_4 + 9);
      }
      iVar7 = memcmp(p_Var10,pvVar9,sVar3);
      if (iVar7 != 0) {
        if (-1 < iVar7) goto LAB_001045f0;
        goto LAB_0010447c;
      }
    }
    if (uVar2 <= uVar1) {
LAB_001045f0:
      *param_2 = param_1;
      *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
        **)param_3 = param_1;
      return param_3;
    }
  }
  else {
    if (iVar8 < iVar7) goto LAB_001044a0;
    if (iVar8 <= iVar7) goto LAB_001045f0;
  }
LAB_0010447c:
  p_Var12 = param_1 + 8;
  p_Var10 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
              **)p_Var12;
  if (*(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
        **)p_Var12 ==
      (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
       *)0x0) {
    p_Var10 = param_1 + 0x10;
    p_Var14 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                **)p_Var10;
    if (*(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
          **)p_Var14 != param_1) {
      do {
        lVar11 = *(long *)p_Var10;
        p_Var10 = (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                   *)(lVar11 + 0x10);
        p_Var14 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                    **)p_Var10;
      } while (*(long *)p_Var14 != lVar11);
    }
  }
  else {
    do {
      p_Var14 = p_Var10;
      p_Var10 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                  **)p_Var14;
    } while (*(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
               **)p_Var14 !=
             (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
              *)0x0);
  }
  if (p_Var14 != this + 8) {
    if (iVar8 == *(int *)(p_Var14 + 0x20)) {
      bVar4 = *(byte *)(param_4 + 2);
      _Var5 = p_Var14[0x28];
      uVar1 = (ulong)((byte)_Var5 >> 1);
      if (((byte)_Var5 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var14 + 0x30);
      }
      uVar2 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar2 = *(ulong *)(param_4 + 4);
      }
      sVar3 = uVar1;
      if (uVar2 <= uVar1) {
        sVar3 = uVar2;
      }
      if (sVar3 != 0) {
        pvVar9 = *(void **)(param_4 + 6);
        p_Var10 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                    **)(p_Var14 + 0x38);
        if ((bVar4 & 1) == 0) {
          pvVar9 = (void *)((long)param_4 + 9);
        }
        if (((byte)_Var5 & 1) == 0) {
          p_Var10 = p_Var14 + 0x29;
        }
        iVar8 = memcmp(pvVar9,p_Var10,sVar3);
        if (iVar8 != 0) {
          if (-1 < iVar8) goto LAB_00104708;
          goto LAB_001046c4;
        }
      }
      if (uVar1 <= uVar2) {
LAB_00104708:
        p_Var10 = __find_equal<OVR::OS::Telemetry::StorageHandleKey>(this,param_2,param_4);
        return p_Var10;
      }
    }
    else if (*(int *)(p_Var14 + 0x20) <= iVar8) goto LAB_00104708;
  }
LAB_001046c4:
  if (*(long *)(param_1 + 8) == 0) {
    *param_2 = param_1;
  }
  else {
    *param_2 = p_Var14;
    p_Var12 = p_Var14;
  }
  return p_Var12;
}


// ==== 00104730  std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >,
   std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,
   std::__value_type<OVR::OS::Telemetry::StorageHandleKey, std::unique_ptr<OVR::OS::KeyValueStore,
   std::default_delete<OVR::OS::KeyValueStore> > >, OVR::OS::Telemetry::StorageHandleIsLessThan,
   true>, std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
::__insert_node_at(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                   *this,long param_1,undefined8 *param_2,long *param_3)

{
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = (long *)*param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>(*(long **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 00104784  std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>::__find_equal<OVR::OS::Telemetry::StorageHandleKey>  size=328

/* std::__tree_node_base<void*>*&
   std::__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > >,
   std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,
   std::__value_type<OVR::OS::Telemetry::StorageHandleKey, std::unique_ptr<OVR::OS::KeyValueStore,
   std::default_delete<OVR::OS::KeyValueStore> > >, OVR::OS::Telemetry::StorageHandleIsLessThan,
   true>, std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,
   std::unique_ptr<OVR::OS::KeyValueStore, std::default_delete<OVR::OS::KeyValueStore> > > >
   >::__find_equal<OVR::OS::Telemetry::StorageHandleKey>(std::__tree_end_node<std::__tree_node_base<void*>*>*&,
   OVR::OS::Telemetry::StorageHandleKey const&) */

__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
* __thiscall
std::
__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
::__find_equal<OVR::OS::Telemetry::StorageHandleKey>
          (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
           *this,undefined8 *param_1,int *param_2)

{
  void *__s1;
  ulong uVar1;
  size_t sVar2;
  int iVar3;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  _Var4;
  ulong uVar5;
  int iVar6;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  *p_Var7;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  *p_Var8;
  __tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
  *p_Var9;
  
  p_Var7 = this + 8;
  p_Var8 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
             **)p_Var7;
  if (p_Var8 == (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                 *)0x0) {
    *param_1 = p_Var7;
    return p_Var7;
  }
  iVar3 = *param_2;
  p_Var7 = this + 8;
  uVar5 = (ulong)(*(byte *)(param_2 + 2) >> 1);
  __s1 = (void *)((long)param_2 + 9);
  if ((*(byte *)(param_2 + 2) & 1) != 0) {
    uVar5 = *(ulong *)(param_2 + 4);
    __s1 = *(void **)(param_2 + 6);
  }
  do {
    while (p_Var9 = p_Var8, iVar6 = *(int *)(p_Var9 + 0x20), iVar3 == iVar6) {
      _Var4 = p_Var9[0x28];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var9 + 0x30);
      }
      sVar2 = uVar1;
      if (uVar5 <= uVar1) {
        sVar2 = uVar5;
      }
      if (sVar2 == 0) {
LAB_00104834:
        if (uVar5 < uVar1) goto LAB_0010483c;
      }
      else {
        p_Var8 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                   **)(p_Var9 + 0x38);
        if (((byte)_Var4 & 1) == 0) {
          p_Var8 = p_Var9 + 0x29;
        }
        iVar6 = memcmp(__s1,p_Var8,sVar2);
        if (iVar6 == 0) goto LAB_00104834;
        if (iVar6 < 0) goto LAB_0010483c;
      }
      sVar2 = uVar5;
      if (uVar1 <= uVar5) {
        sVar2 = uVar1;
      }
      if (sVar2 != 0) {
        p_Var8 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                   **)(p_Var9 + 0x38);
        if (((byte)_Var4 & 1) == 0) {
          p_Var8 = p_Var9 + 0x29;
        }
        iVar6 = memcmp(p_Var8,__s1,sVar2);
        if (iVar6 != 0) {
          if (-1 < iVar6) goto LAB_00104894;
          goto LAB_00104880;
        }
      }
      if (uVar5 <= uVar1) goto LAB_00104894;
LAB_00104880:
      p_Var7 = p_Var9 + 8;
      p_Var8 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
                 **)p_Var7;
      if (*(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
            **)p_Var7 ==
          (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
           *)0x0) {
LAB_00104894:
        *param_1 = p_Var9;
        return p_Var7;
      }
    }
    if (iVar6 <= iVar3) {
      if (iVar3 <= iVar6) goto LAB_00104894;
      goto LAB_00104880;
    }
LAB_0010483c:
    p_Var7 = p_Var9;
    p_Var8 = *(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
               **)p_Var9;
    if (*(__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
          **)p_Var9 ==
        (__tree<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,std::__map_value_compare<OVR::OS::Telemetry::StorageHandleKey,std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>,OVR::OS::Telemetry::StorageHandleIsLessThan,true>,std::allocator<std::__value_type<OVR::OS::Telemetry::StorageHandleKey,std::unique_ptr<OVR::OS::KeyValueStore,std::default_delete<OVR::OS::KeyValueStore>>>>>
         *)0x0) {
      *param_1 = p_Var9;
      return p_Var9;
    }
  } while( true );
}


// ==== 001048cc  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

/* void 
   std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(long *param_1,long *param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  bVar1 = param_2 == param_1;
  *(bool *)(param_2 + 3) = bVar1;
  do {
    if ((bVar1) || (plVar3 = (long *)param_2[2], (char)plVar3[3] != '\0')) {
      return;
    }
    plVar2 = (long *)plVar3[2];
    plVar5 = (long *)*plVar2;
    if (plVar5 == plVar3) {
      if ((plVar2[1] == 0) || (plVar5 = (long *)(plVar2[1] + 0x18), *(char *)plVar5 != '\0')) {
        if ((long *)*plVar3 != param_2) {
          plVar5 = (long *)plVar3[1];
          lVar4 = *plVar5;
          plVar3[1] = lVar4;
          if (lVar4 != 0) {
            *(long **)(lVar4 + 0x10) = plVar3;
            plVar2 = (long *)plVar3[2];
          }
          plVar5[2] = (long)plVar2;
          ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar5;
          *plVar5 = (long)plVar3;
          plVar3[2] = (long)plVar5;
          plVar2 = (long *)plVar5[2];
          plVar3 = plVar5;
        }
        *(undefined1 *)(plVar3 + 3) = 1;
        plVar3 = (long *)*plVar2;
        *(undefined1 *)(plVar2 + 3) = 0;
        lVar4 = plVar3[1];
        *plVar2 = lVar4;
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar2;
        }
        plVar3[2] = plVar2[2];
        ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = plVar3;
        plVar3[1] = (long)plVar2;
LAB_00104a5c:
        plVar2[2] = (long)plVar3;
        return;
      }
    }
    else if ((plVar5 == (long *)0x0) || (plVar5 = plVar5 + 3, (char)*plVar5 != '\0')) {
      if ((long *)*plVar3 == param_2) {
        lVar4 = param_2[1];
        *plVar3 = lVar4;
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar3;
          plVar2 = (long *)plVar3[2];
        }
        param_2[2] = (long)plVar2;
        ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = param_2;
        param_2[1] = (long)plVar3;
        plVar3[2] = (long)param_2;
        plVar2 = (long *)param_2[2];
        plVar3 = param_2;
      }
      *(undefined1 *)(plVar3 + 3) = 1;
      plVar3 = (long *)plVar2[1];
      *(undefined1 *)(plVar2 + 3) = 0;
      lVar4 = *plVar3;
      plVar2[1] = lVar4;
      if (lVar4 != 0) {
        *(long **)(lVar4 + 0x10) = plVar2;
      }
      plVar3[2] = plVar2[2];
      ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = plVar3;
      *plVar3 = (long)plVar2;
      goto LAB_00104a5c;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 00104a64  std::unordered_map<OVR::OS::Telemetry::Store,std::string,std::hash<OVR::OS::Telemetry::Store>,std::equal_to<OVR::OS::Telemetry::Store>,std::allocator<std::pair<OVR::OS::Telemetry::Store_const,std::string>>>::~unordered_map  size=4

/* std::unordered_map<OVR::OS::Telemetry::Store, std::string, std::hash<OVR::OS::Telemetry::Store>,
   std::equal_to<OVR::OS::Telemetry::Store>, std::allocator<std::pair<OVR::OS::Telemetry::Store
   const, std::string > > >::~unordered_map() */

void __thiscall
std::
unordered_map<OVR::OS::Telemetry::Store,std::string,std::hash<OVR::OS::Telemetry::Store>,std::equal_to<OVR::OS::Telemetry::Store>,std::allocator<std::pair<OVR::OS::Telemetry::Store_const,std::string>>>
::~unordered_map(void)

{
  (*(code *)PTR____hash_table_00106b38)();
  return;
}


// ==== 00104a68  OVR::OS::Telemetry::VROSKeyValueStorageStrategy::getStorageHandle  size=584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::Telemetry::VROSKeyValueStorageStrategy::getStorageHandle(OVR::OS::Telemetry::Store,
   std::string const&) */

void OVR::OS::Telemetry::VROSKeyValueStorageStrategy::getStorageHandle
               (undefined8 *param_1,undefined8 param_2,uint param_3,string *param_4)

{
  size_t __n;
  size_t sVar1;
  char *__s1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  KeyValueStore *pKVar6;
  char *__s2;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  string local_e8 [8];
  size_t local_e0;
  char *local_d8;
  uint local_cc;
  string local_c8 [16];
  uint local_b8;
  undefined4 uStack_b4;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pcVar10 = DAT_00107bf0;
  if ((DAT_00107be0 & 1) == 0) {
    pcVar10 = &DAT_00107be1;
  }
  local_cc = param_3;
  mkdir(pcVar10,0x1e8);
  pcVar10 = DAT_00107bf0;
  if ((DAT_00107be0 & 1) == 0) {
    pcVar10 = &DAT_00107be1;
  }
  iVar3 = stat(pcVar10,(stat *)local_c8);
  if (iVar3 == 0) {
    if ((local_b8 & 0xf000) == 0x4000) {
      plVar5 = std::
               __hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
               ::find<OVR::OS::Telemetry::Store>
                         ((__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
                           *)&DAT_00107bf8,&local_cc);
      std::string::string(local_e8,(string *)(plVar5 + 3));
      uVar8 = (ulong)((byte)local_e8[0] >> 1);
      __n = uVar8;
      if (((byte)local_e8[0] & 1) != 0) {
        __n = local_e0;
      }
      sVar1 = (ulong)(DAT_00107bc0 >> 1);
      if ((DAT_00107bc0 & 1) != 0) {
        sVar1 = ram0x00107bc8;
      }
      if (__n == sVar1) {
        pcVar10 = (char *)((ulong)local_e8 | 1);
        __s1 = pcVar10;
        if (((byte)local_e8[0] & 1) != 0) {
          __s1 = local_d8;
        }
        __s2 = (char *)&DAT_00107bc1;
        if ((DAT_00107bc0 & 1) != 0) {
          __s2 = DAT_00107bd0;
        }
        if (((byte)local_e8[0] & 1) != 0) {
          if ((__n == 0) || (iVar3 = memcmp(__s1,__s2,__n), iVar3 == 0)) goto LAB_00104c28;
          goto LAB_00104c20;
        }
        if (__n == 0) {
LAB_00104c28:
          uVar4 = 2;
        }
        else {
          uVar4 = 2;
          do {
            if (*pcVar10 != *__s2) goto LAB_00104c20;
            uVar8 = uVar8 - 1;
            pcVar10 = pcVar10 + 1;
            __s2 = __s2 + 1;
          } while (uVar8 != 0);
        }
      }
      else {
LAB_00104c20:
        uVar4 = 0xc;
      }
      pKVar6 = (KeyValueStore *)operator_new(0x50);
      std::string::string(local_c8,param_4);
      OVR::OS::KeyValueStore::KeyValueStore(pKVar6,local_e8,local_c8,uVar4);
      if (((byte)local_c8[0] & 1) != 0) {
        operator_delete((void *)CONCAT44(uStack_b4,local_b8));
      }
      uVar8 = (**(code **)(*(long *)pKVar6 + 0x30))(pKVar6);
      if ((uVar8 & 1) == 0) {
        lVar9 = *(long *)pKVar6;
        *param_1 = 0;
        (**(code **)(lVar9 + 8))(pKVar6);
      }
      else {
        *param_1 = pKVar6;
      }
      if (((byte)local_e8[0] & 1) != 0) {
        operator_delete(local_d8);
      }
      goto LAB_00104bec;
    }
    uVar4 = __gnu_basename(
                          "vendor/oculus/services/telemetry/kvstoremanager/src/VROSKeyValueStorageStrategy.cpp"
                          );
    pcVar10 = "file: %s, line: %d : path wasn\'t a dir\n";
    uVar7 = 0x23;
  }
  else {
    uVar4 = __gnu_basename(
                          "vendor/oculus/services/telemetry/kvstoremanager/src/VROSKeyValueStorageStrategy.cpp"
                          );
    pcVar10 = "file: %s, line: %d : couldn\'t stat dir path\n";
    uVar7 = 0x1f;
  }
  __android_log_print(3,"Telemetry",pcVar10,uVar4,uVar7);
  *param_1 = 0;
LAB_00104bec:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00104cb0  OVR::OS::Telemetry::IStorageStrategy::~IStorageStrategy  size=4

/* OVR::OS::Telemetry::IStorageStrategy::~IStorageStrategy() */

void __thiscall OVR::OS::Telemetry::IStorageStrategy::~IStorageStrategy(void)

{
  return;
}


// ==== 00104cb4  OVR::OS::Telemetry::VROSKeyValueStorageStrategy::~VROSKeyValueStorageStrategy  size=4

/* OVR::OS::Telemetry::VROSKeyValueStorageStrategy::~VROSKeyValueStorageStrategy() */

void __thiscall
OVR::OS::Telemetry::VROSKeyValueStorageStrategy::~VROSKeyValueStorageStrategy
          (VROSKeyValueStorageStrategy *this)

{
  (*(code *)PTR_operator_delete_00106ae0)();
  return;
}


// ==== 00104cb8  std::__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>::~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::__unordered_map_hasher<OVR::OS::Telemetry::Store,
   std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::hash<OVR::OS::Telemetry::Store>, true>,
   std::__unordered_map_equal<OVR::OS::Telemetry::Store,
   std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::equal_to<OVR::OS::Telemetry::Store>, true>,
   std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store, std::string > >
   >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
::~__hash_table(__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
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


// ==== 00104cf4  std::__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>::__deallocate_node  size=68

/* std::__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::__unordered_map_hasher<OVR::OS::Telemetry::Store,
   std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::hash<OVR::OS::Telemetry::Store>, true>,
   std::__unordered_map_equal<OVR::OS::Telemetry::Store,
   std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::equal_to<OVR::OS::Telemetry::Store>, true>,
   std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store, std::string > >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<OVR::OS::Telemetry::Store,
   std::string >, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
::__deallocate_node(undefined8 param_1_00,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      if ((*(byte *)(param_2 + 3) & 1) != 0) {
        operator_delete((void *)param_2[5]);
      }
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00104d38  std::__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>::__emplace_unique_key_args<OVR::OS::Telemetry::Store,std::pair<OVR::OS::Telemetry::Store_const,std::string>const&>  size=584

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<OVR::OS::Telemetry::Store,
   std::string >, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::__unordered_map_hasher<OVR::OS::Telemetry::Store,
   std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::hash<OVR::OS::Telemetry::Store>, true>,
   std::__unordered_map_equal<OVR::OS::Telemetry::Store,
   std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::equal_to<OVR::OS::Telemetry::Store>, true>,
   std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store, std::string > >
   >::__emplace_unique_key_args<OVR::OS::Telemetry::Store, std::pair<OVR::OS::Telemetry::Store
   const, std::string > const&>(OVR::OS::Telemetry::Store const&,
   std::pair<OVR::OS::Telemetry::Store const, std::string > const&) */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
::
__emplace_unique_key_args<OVR::OS::Telemetry::Store,std::pair<OVR::OS::Telemetry::Store_const,std::string>const&>
          (__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
           *this,uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x25;
  undefined2 uVar12;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  uVar10 = *(ulong *)(this + 8);
  uVar1 = *param_1;
  uVar11 = (ulong)uVar1;
  if (uVar10 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar10))))
                                               ))));
    uVar12 = NEON_uaddlv(uVar5,1);
    uVar8 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x25 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x25 = uVar11;
      if (uVar10 <= uVar11) {
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar11 / uVar10;
        }
        unaff_x25 = uVar11 - uVar9 * uVar10;
      }
    }
    plVar4 = *(long **)(*(long *)this + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) {
      do {
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) goto LAB_00104e10;
        uVar9 = plVar4[1];
        if (uVar9 != uVar11) {
          if (uVar8 < 2) {
            uVar9 = uVar9 & uVar10 - 1;
          }
          else if (uVar10 <= uVar9) {
            uVar2 = 0;
            if (uVar10 != 0) {
              uVar2 = uVar9 / uVar10;
            }
            uVar9 = uVar9 - uVar2 * uVar10;
          }
          if (uVar9 != unaff_x25) goto LAB_00104e10;
        }
      } while (*(uint *)(plVar4 + 2) != uVar1);
      uVar5 = 0;
      goto LAB_00104f50;
    }
  }
LAB_00104e10:
  plVar4 = (long *)operator_new(0x30);
  *(undefined4 *)(plVar4 + 2) = *param_2;
  std::string::string((string *)(plVar4 + 3),(string *)(param_2 + 2));
  *plVar4 = 0;
  plVar4[1] = uVar11;
  if ((uVar10 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar10 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    rehash(this,uVar8);
    uVar10 = *(ulong *)(this + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x25 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x25 = uVar11 - uVar8 * uVar10;
      }
    }
  }
  plVar7 = *(long **)(*(long *)this + unaff_x25 * 8);
  if (plVar7 == (long *)0x0) {
    *plVar4 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = plVar4;
    *(__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
      **)(*(long *)this + unaff_x25 * 8) = this + 0x10;
    if (*plVar4 != 0) {
      uVar11 = *(ulong *)(*plVar4 + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar11 = uVar11 & uVar10 - 1;
      }
      else if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        uVar11 = uVar11 - uVar8 * uVar10;
      }
      *(long **)(*(long *)this + uVar11 * 8) = plVar4;
    }
  }
  else {
    *plVar4 = *plVar7;
    *plVar7 = (long)plVar4;
  }
  uVar5 = 1;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
LAB_00104f50:
  if (*(long *)(lVar3 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar4,uVar5);
}


// ==== 00104f80  std::__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::__unordered_map_hasher<OVR::OS::Telemetry::Store,
   std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::hash<OVR::OS::Telemetry::Store>, true>,
   std::__unordered_map_equal<OVR::OS::Telemetry::Store,
   std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::equal_to<OVR::OS::Telemetry::Store>, true>,
   std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store, std::string > >
   >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
::rehash(__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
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
      if (uVar1 < uVar2) goto LAB_00105044;
    }
    return;
  }
LAB_00105044:
  __rehash(this,param_1);
  return;
}


// ==== 00105064  std::__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>::__rehash  size=368

/* std::__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::__unordered_map_hasher<OVR::OS::Telemetry::Store,
   std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::hash<OVR::OS::Telemetry::Store>, true>,
   std::__unordered_map_equal<OVR::OS::Telemetry::Store,
   std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::equal_to<OVR::OS::Telemetry::Store>, true>,
   std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store, std::string > >
   >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
::__rehash(__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
           *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_1 != uVar4);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar8 = 0;
        if (param_1 != 0) {
          uVar8 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar8 * param_1;
      }
      *(__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_1 - 1;
          }
          else if (param_1 <= uVar8) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar8 / param_1;
            }
            uVar8 = uVar8 - uVar1 * param_1;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
              *(long **)(*(long *)this + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while ((int)plVar6[2] == (int)plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
              **(undefined8 **)(*(long *)this + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 001051d4  std::__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>::find<OVR::OS::Telemetry::Store>  size=180

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<OVR::OS::Telemetry::Store,
   std::string >, void*>*> std::__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,
   std::string >, std::__unordered_map_hasher<OVR::OS::Telemetry::Store,
   std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::hash<OVR::OS::Telemetry::Store>, true>,
   std::__unordered_map_equal<OVR::OS::Telemetry::Store,
   std::__hash_value_type<OVR::OS::Telemetry::Store, std::string >,
   std::equal_to<OVR::OS::Telemetry::Store>, true>,
   std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store, std::string > >
   >::find<OVR::OS::Telemetry::Store>(OVR::OS::Telemetry::Store const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
::find<OVR::OS::Telemetry::Store>
          (__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
           *this,uint *param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar3 = *(ulong *)(this + 8);
  if (uVar3 != 0) {
    uVar1 = *param_1;
    uVar4 = (ulong)uVar1;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar10 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8);
    if ((uVar10 & 0xffffffff) < 2) {
      uVar5 = (ulong)((int)uVar3 - 1U & uVar1);
    }
    else {
      uVar5 = uVar4;
      if (uVar3 <= uVar4) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar4 / uVar3;
        }
        uVar5 = uVar4 - uVar5 * uVar3;
      }
    }
    plVar6 = *(long **)(*(long *)this + uVar5 * 8);
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 != (long *)0x0) {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar4) {
            if (*(uint *)(plVar6 + 2) == uVar1) {
              return plVar6;
            }
          }
          else {
            if ((uVar10 & 0xffffffff) < 2) {
              uVar7 = uVar7 & uVar3 - 1;
            }
            else if (uVar3 <= uVar7) {
              uVar2 = 0;
              if (uVar3 != 0) {
                uVar2 = uVar7 / uVar3;
              }
              uVar7 = uVar7 - uVar2 * uVar3;
            }
            if (uVar7 != uVar5) {
              return (long *)0x0;
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      return plVar6;
    }
  }
  return (long *)0x0;
}


// ==== 00105288  _GLOBAL__sub_I_VROSKeyValueStorageStrategy.cpp  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _GLOBAL__sub_I_VROSKeyValueStorageStrategy_cpp(void)

{
  size_t sVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  bool bVar6;
  char *pcVar7;
  long lVar8;
  void *pvVar9;
  ulong uVar10;
  ulong local_128;
  size_t sStack_120;
  void *local_118;
  ulong local_110;
  size_t sStack_108;
  void *local_100;
  uint local_f8 [2];
  ulong local_f0;
  size_t sStack_e8;
  void *local_e0;
  undefined4 local_d8;
  ulong local_d0;
  size_t sStack_c8;
  void *local_c0;
  undefined4 local_b8;
  string asStack_b0 [24];
  undefined4 local_98;
  string asStack_90 [24];
  undefined4 local_78;
  string local_70 [16];
  long local_60 [2];
  
  puVar5 = PTR__string_00106aa8;
  lVar2 = tpidr_el0;
  local_60[1] = *(long *)(lVar2 + 0x28);
  uRam0000000000107bca = 0;
  DAT_00107bd0 = 0;
  DAT_00107bc0 = 0x10;
  DAT_00107bc1._0_7_ = 0x79726f6d656d3a;
  DAT_00107bc1._7_1_ = 0x3a;
  DAT_00107bc9 = 0;
  __cxa_atexit(PTR__string_00106aa8,&DAT_00107bc0,&PTR_LOOP_001067e0);
  pcVar7 = (char *)operator_new(0x20);
  uVar4 = s__data_oculus_telemetry__00102622._0_8_;
  DAT_00107be8 = _UNK_001025d8;
  _DAT_00107be0 = _DAT_001025d0;
  uVar3 = CONCAT17(s__data_oculus_telemetry__00102622[0xf],s__data_oculus_telemetry__00102622._8_7_)
  ;
  DAT_00107bf0 = pcVar7;
  *(ulong *)(pcVar7 + 0xf) =
       CONCAT71(s__data_oculus_telemetry__00102622._16_7_,s__data_oculus_telemetry__00102622[0xf]);
  *(undefined8 *)(pcVar7 + 8) = uVar3;
  *(undefined8 *)pcVar7 = uVar4;
  pcVar7[0x17] = '\0';
  __cxa_atexit(puVar5,&DAT_00107be0,&PTR_LOOP_001067e0);
  sStack_108 = 0;
  local_100 = (void *)0x0;
  local_110 = 0;
  bVar6 = (_DAT_00107be0 & 1) != 0;
  sVar1 = _DAT_00107be0 >> 1 & 0x7f;
  if (bVar6) {
    sVar1 = DAT_00107be8;
  }
  pcVar7 = DAT_00107bf0;
  if (!bVar6) {
    pcVar7 = &DAT_00107be1;
  }
  if (sVar1 + 10 < 0xfffffffffffffff0) {
    if (sVar1 + 10 < 0x17) {
      pvVar9 = (void *)((ulong)&local_110 | 1);
      local_110 = (ulong)(byte)((int)sVar1 << 1);
      if (sVar1 != 0) goto LAB_001053b4;
    }
    else {
      uVar10 = sVar1 + 0x1a & 0xfffffffffffffff0;
      pvVar9 = operator_new(uVar10);
      local_110 = uVar10 | 1;
      sStack_108 = sVar1;
      local_100 = pvVar9;
LAB_001053b4:
      memcpy(pvVar9,pcVar7,sVar1);
    }
    *(undefined1 *)((long)pvVar9 + sVar1) = 0;
    std::string::append((char *)&local_110,0x10263a);
    sStack_e8 = sStack_108;
    local_f0 = local_110;
    local_e0 = local_100;
    bVar6 = (_DAT_00107be0 & 1) != 0;
    sVar1 = _DAT_00107be0 >> 1 & 0x7f;
    if (bVar6) {
      sVar1 = DAT_00107be8;
    }
    pcVar7 = DAT_00107bf0;
    if (!bVar6) {
      pcVar7 = &DAT_00107be1;
    }
    local_f8[0] = 0;
    local_110 = 0;
    sStack_108 = 0;
    local_100 = (void *)0x0;
    sStack_120 = 0;
    local_118 = (void *)0x0;
    local_128 = 0;
    if (sVar1 + 10 < 0xfffffffffffffff0) {
      if (sVar1 + 10 < 0x17) {
        pvVar9 = (void *)((ulong)&local_128 | 1);
        local_128 = (ulong)(byte)((int)sVar1 << 1);
        if (sVar1 != 0) goto LAB_00105464;
      }
      else {
        uVar10 = sVar1 + 0x1a & 0xfffffffffffffff0;
        pvVar9 = operator_new(uVar10);
        local_128 = uVar10 | 1;
        sStack_120 = sVar1;
        local_118 = pvVar9;
LAB_00105464:
        memcpy(pvVar9,pcVar7,sVar1);
      }
      *(undefined1 *)((long)pvVar9 + sVar1) = 0;
      std::string::append((char *)&local_128,0x102617);
      local_c0 = local_118;
      sStack_c8 = sStack_120;
      local_d0 = local_128;
      local_128 = 0;
      sStack_120 = 0;
      local_118 = (void *)0x0;
      local_d8 = 1;
      local_b8 = 2;
      std::string::string(asStack_b0,(string *)&DAT_00107bc0);
      local_98 = 3;
      std::string::string(asStack_90,(string *)&DAT_00107bc0);
      local_78 = 4;
      std::string::string(local_70,(string *)&DAT_00107bc0);
      lVar8 = 0;
      uRam0000000000107c00 = 0;
      _DAT_00107bf8 = 0;
      uRam0000000000107c10 = 0;
      _DAT_00107c08 = 0;
      DAT_00107c18 = 0x3f800000;
      do {
        std::
        __hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
        ::
        __emplace_unique_key_args<OVR::OS::Telemetry::Store,std::pair<OVR::OS::Telemetry::Store_const,std::string>const&>
                  ((__hash_table<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::__unordered_map_hasher<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::hash<OVR::OS::Telemetry::Store>,true>,std::__unordered_map_equal<OVR::OS::Telemetry::Store,std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>,std::equal_to<OVR::OS::Telemetry::Store>,true>,std::allocator<std::__hash_value_type<OVR::OS::Telemetry::Store,std::string>>>
                    *)&DAT_00107bf8,(uint *)((long)local_f8 + lVar8),
                   (uint *)((long)local_f8 + lVar8));
        lVar8 = lVar8 + 0x20;
      } while (lVar8 != 0xa0);
      lVar8 = 0;
      do {
        if (((byte)local_70[lVar8] & 1) != 0) {
          operator_delete(*(void **)((long)local_60 + lVar8));
        }
        lVar8 = lVar8 + -0x20;
      } while (lVar8 != -0xa0);
      if ((local_128 & 1) != 0) {
        operator_delete(local_118);
      }
      if ((local_110 & 1) != 0) {
        operator_delete(local_100);
      }
      __cxa_atexit(std::
                   unordered_map<OVR::OS::Telemetry::Store,std::string,std::hash<OVR::OS::Telemetry::Store>,std::equal_to<OVR::OS::Telemetry::Store>,std::allocator<std::pair<OVR::OS::Telemetry::Store_const,std::string>>>
                   ::~unordered_map,&DAT_00107bf8,&PTR_LOOP_001067e0);
      if (*(long *)(lVar2 + 0x28) == local_60[1]) {
        return;
      }
      goto LAB_001055cc;
    }
  }
  else {
    std::__basic_string_common<true>::__throw_length_error();
  }
  std::__basic_string_common<true>::__throw_length_error();
LAB_001055cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001055d0  FUN_001055d0  size=20

void FUN_001055d0(void)

{
  (*(code *)PTR_00106ac0)();
  return;
}


