// lib64__libossdk.oculus.so decompiled by Ghidra; functions in address order

// ==== 00195f0c  createSurfaceManager  size=104


undefined8 * createSurfaceManager(long param_1)

{
  undefined8 *puVar1;
  
  if (1 < param_1 - 1U) {
    __android_log_print(6,"OsSdk",
                        "%s version %lx not supported. Max supported version is %lx. And min supported version is %lx."
                        ,"SurfaceManager",param_1,2,1);
    return (undefined8 *)0x0;
  }
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR_createSurface_00235fc0;
  puVar1[1] = 0;
  return puVar1;
}


// ==== 00195f74  destroySurfaceManager  size=88


void destroySurfaceManager(long param_1,long *param_2)

{
  if (param_2 == (long *)0x0) {
    return;
  }
  if ((param_1 != 2) && (param_1 != 1)) {
    __android_log_assert(0,"OsSdk","Couldn\'t delete SurfaceManager version %lx");
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* WARNING: Could not recover jumptable at 0x00195fa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}


// ==== 00195fcc  destroyClientSurface  size=88


void destroyClientSurface(long param_1,long *param_2)

{
  if (param_2 == (long *)0x0) {
    return;
  }
  if ((param_1 != 2) && (param_1 != 1)) {
    __android_log_assert(0,"OsSdk","Couldn\'t delete ClientSurface version %lx");
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* WARNING: Could not recover jumptable at 0x00195ffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x18))(param_2);
  return;
}


// ==== 00196024  OSSDK::Surface::SurfaceManagerImpl::createSurface  size=544


/* OSSDK::Surface::SurfaceManagerImpl::createSurface(char const*, int, int, int, int) */

ClientSurfaceImpl * __thiscall
OSSDK::Surface::SurfaceManagerImpl::createSurface
          (SurfaceManagerImpl *this,char *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  sp *psVar4;
  ClientSurfaceImpl *pCVar5;
  long lVar6;
  void *local_158;
  void *local_150;
  undefined **local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined **local_118 [5];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined7 local_c8;
  undefined4 uStack_c1;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98;
  undefined4 local_90;
  undefined *local_88;
  __hash_table<std::__hash_value_type<unsigned_int,std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<unsigned_char,std::allocator<unsigned_char>>>>>
  a_Stack_80 [40];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  ensureConnection(this);
  lVar6 = *(long *)(this + 8);
  if (lVar6 != 0) {
    if ((uint)param_4 < 3) {
      uVar1 = *(undefined4 *)(&DAT_0015edc4 + (long)param_4 * 4);
      android::String8::String8((String8 *)&local_148,param_1);
      android::LayerMetadata::LayerMetadata((LayerMetadata *)&local_88);
      android::SurfaceComposerClient::createSurface
                (&local_150,lVar6,&local_148,param_2,param_3,uVar1,param_5,0,&local_88);
      local_88 = PTR_vtable_0025eae8 + 0x10;
      std::
      __hash_table<std::__hash_value_type<unsigned_int,std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<unsigned_char,std::allocator<unsigned_char>>>>>
      ::~__hash_table(a_Stack_80);
      android::String8::~String8((String8 *)&local_148);
      if (local_150 != (void *)0x0) {
        if ((*(long *)((long)local_150 + 0x18) == 0) || (*(long *)((long)local_150 + 0x10) == 0)) {
          pCVar5 = (ClientSurfaceImpl *)0x0;
        }
        else {
          memset(&local_148,0,0xc0);
          local_148 = &PTR__Transaction_00235fe8;
          uStack_138 = 0;
          local_140 = 0;
          uStack_128 = 0;
          uStack_130 = 0;
          local_120 = 0x3f800000;
          android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)local_118,0x48,0);
          uStack_e8 = 0;
          local_f0 = 0;
          uStack_d8 = 0;
          uStack_e0 = 0;
          local_d0 = 0x3f800000;
          local_c8 = 0;
          uStack_c1 = 0;
          local_a8 = 0;
          uStack_a0 = 0;
          local_98 = 0;
          local_118[0] = &PTR__SortedVector_00236008;
          local_b8 = 0xffffffffffffffff;
          uStack_b0 = 0;
          local_90 = 0;
          psVar4 = (sp *)android::SurfaceComposerClient::Transaction::setLayer
                                   ((sp *)&local_148,(int)&local_150);
          bVar3 = (bool)android::SurfaceComposerClient::Transaction::show(psVar4);
          android::SurfaceComposerClient::Transaction::apply(bVar3);
          android::SurfaceComposerClient::Transaction::~Transaction((Transaction *)&local_148);
          pCVar5 = (ClientSurfaceImpl *)operator_new(0x18);
          local_158 = local_150;
          if (local_150 != (void *)0x0) {
            android::RefBase::incStrong(local_150);
          }
          ClientSurfaceImpl::ClientSurfaceImpl(pCVar5,&local_158);
          if (local_158 != (void *)0x0) {
            android::RefBase::decStrong(local_158);
          }
        }
        if (local_150 != (void *)0x0) {
          android::RefBase::decStrong(local_150);
        }
        goto LAB_001961f8;
      }
    }
    else {
      __android_log_print(6,"OsSdk","Unsupported pixel format: 0x%x",param_4);
    }
  }
  pCVar5 = (ClientSurfaceImpl *)0x0;
LAB_001961f8:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return pCVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00196244  OSSDK::Surface::SurfaceManagerImpl::~SurfaceManagerImpl  size=32


/* OSSDK::Surface::SurfaceManagerImpl::~SurfaceManagerImpl() */

void __thiscall OSSDK::Surface::SurfaceManagerImpl::~SurfaceManagerImpl(SurfaceManagerImpl *this)

{
  *(undefined ***)this = &PTR_createSurface_00235fc0;
  if (*(void **)(this + 8) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 8));
    return;
  }
  return;
}


// ==== 00196264  OSSDK::Surface::SurfaceManagerImpl::~SurfaceManagerImpl  size=60


/* OSSDK::Surface::SurfaceManagerImpl::~SurfaceManagerImpl() */

void __thiscall OSSDK::Surface::SurfaceManagerImpl::~SurfaceManagerImpl(SurfaceManagerImpl *this)

{
  *(undefined ***)this = &PTR_createSurface_00235fc0;
  if (*(void **)(this + 8) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 8));
  }
  operator_delete(this);
  return;
}


// ==== 001962a0  OSSDK::Surface::SurfaceManagerImpl::ensureConnection  size=116


/* OSSDK::Surface::SurfaceManagerImpl::ensureConnection() */

void __thiscall OSSDK::Surface::SurfaceManagerImpl::ensureConnection(SurfaceManagerImpl *this)

{
  int iVar1;
  SurfaceComposerClient *this_00;
  sp<android::Looper> *this_01;
  
  this_01 = (sp<android::Looper> *)(this + 8);
  if (*(long *)this_01 == 0) {
    this_00 = (SurfaceComposerClient *)operator_new(0x48);
    android::SurfaceComposerClient::SurfaceComposerClient(this_00);
    android::sp<android::Looper>::operator=(this_01,(Looper *)this_00);
    iVar1 = android::SurfaceComposerClient::initCheck();
    if (iVar1 != 0) {
      __android_log_print(6,"OsSdk","Failed to initialize SurfaceComposerClient: %d",iVar1);
      android::sp<android::Looper>::operator=(this_01,(Looper *)0x0);
    }
  }
  return;
}


// ==== 00196314  android::SurfaceComposerClient::Transaction::~Transaction  size=92


/* android::SurfaceComposerClient::Transaction::~Transaction() */

void __thiscall android::SurfaceComposerClient::Transaction::~Transaction(Transaction *this)

{
  *(undefined ***)this = &PTR__Transaction_00235fe8;
  std::
  __vector_base<android::InputWindowCommands::TransferTouchFocusCommand,std::allocator<android::InputWindowCommands::TransferTouchFocusCommand>>
  ::~__vector_base((__vector_base<android::InputWindowCommands::TransferTouchFocusCommand,std::allocator<android::InputWindowCommands::TransferTouchFocusCommand>>
                    *)(this + 0x98));
  std::
  __hash_table<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::__unordered_map_hasher<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,android::SurfaceComposerClient::TCLHash,true>,std::__unordered_map_equal<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::equal_to<android::sp<android::ITransactionCompletedListener>>,true>,std::allocator<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::__unordered_map_hasher<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,android::SurfaceComposerClient::TCLHash,true>,std::__unordered_map_equal<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::equal_to<android::sp<android::ITransactionCompletedListener>>,true>,std::allocator<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>>>
                   *)(this + 0x58));
  *(undefined ***)(this + 0x30) = &PTR__SortedVector_00236008;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)(this + 0x30));
  std::
  __hash_table<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::__unordered_map_hasher<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,android::SurfaceComposerClient::SCHash,true>,std::__unordered_map_equal<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::equal_to<android::sp<android::SurfaceControl>>,true>,std::allocator<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::__unordered_map_hasher<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,android::SurfaceComposerClient::SCHash,true>,std::__unordered_map_equal<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::equal_to<android::sp<android::SurfaceControl>>,true>,std::allocator<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>>>
                   *)(this + 8));
  return;
}


// ==== 00196370  OSSDK::Surface::ClientSurfaceImpl::ClientSurfaceImpl  size=108


/* OSSDK::Surface::ClientSurfaceImpl::ClientSurfaceImpl(android::sp<android::SurfaceControl>) */

void __thiscall
OSSDK::Surface::ClientSurfaceImpl::ClientSurfaceImpl(ClientSurfaceImpl *this,undefined8 *param_2)

{
  void *pvVar1;
  long *plVar2;
  
  *(undefined ***)this = &PTR_getSurfaceWindow_00236060;
  pvVar1 = (void *)*param_2;
  *(void **)(this + 8) = pvVar1;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::incStrong(pvVar1);
  }
  android::SurfaceControl::getSurface();
  plVar2 = *(long **)(this + 0x10);
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001963cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x110))(plVar2,1);
    return;
  }
  return;
}


// ==== 001964c0  android::SurfaceComposerClient::Transaction::~Transaction  size=36


/* android::SurfaceComposerClient::Transaction::~Transaction() */

void __thiscall android::SurfaceComposerClient::Transaction::~Transaction(Transaction *this)

{
  ~Transaction(this);
  operator_delete(this);
  return;
}


// ==== 001964e4  android::SortedVector<android::DisplayState>::~SortedVector  size=48


/* android::SortedVector<android::DisplayState>::~SortedVector() */

void __thiscall
android::SortedVector<android::DisplayState>::~SortedVector
          (SortedVector<android::DisplayState> *this)

{
  *(undefined ***)this = &PTR__SortedVector_00236008;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return;
}


// ==== 00196514  android::SortedVector<android::DisplayState>::~SortedVector  size=56


/* android::SortedVector<android::DisplayState>::~SortedVector() */

void __thiscall
android::SortedVector<android::DisplayState>::~SortedVector
          (SortedVector<android::DisplayState> *this)

{
  *(undefined ***)this = &PTR__SortedVector_00236008;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  operator_delete(this);
  return;
}


// ==== 0019654c  android::SortedVector<android::DisplayState>::do_construct  size=56


/* android::SortedVector<android::DisplayState>::do_construct(void*, unsigned long) const */

SortedVector<android::DisplayState> * __thiscall
android::SortedVector<android::DisplayState>::do_construct
          (SortedVector<android::DisplayState> *this,void *param_1,ulong param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 - 1;
      this = (SortedVector<android::DisplayState> *)((long)param_1 + 0x48);
      android::DisplayState::DisplayState((DisplayState *)param_1);
      param_1 = this;
    } while (param_2 != 0);
  }
  return this;
}


// ==== 00196584  android::SortedVector<android::DisplayState>::do_destroy  size=104


/* android::SortedVector<android::DisplayState>::do_destroy(void*, unsigned long) const */

SortedVector<android::DisplayState> * __thiscall
android::SortedVector<android::DisplayState>::do_destroy
          (SortedVector<android::DisplayState> *this,void *param_1,ulong param_2)

{
  long *plVar1;
  long *plVar2;
  
  if (param_2 != 0) {
    plVar2 = (long *)((long)param_1 + 0x10);
    do {
      plVar1 = (long *)*plVar2;
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      plVar1 = (long *)plVar2[-1];
      param_2 = param_2 - 1;
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      plVar2 = plVar2 + 9;
    } while (param_2 != 0);
  }
  return this;
}


// ==== 001965ec  android::SortedVector<android::DisplayState>::do_copy  size=164


/* android::SortedVector<android::DisplayState>::do_copy(void*, void const*, unsigned long) const */

SortedVector<android::DisplayState> * __thiscall
android::SortedVector<android::DisplayState>::do_copy
          (SortedVector<android::DisplayState> *this,void *param_1,void *param_2,ulong param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (param_3 != 0) {
    plVar2 = (long *)((long)param_1 + 8);
    do {
                    /* WARNING: Load size is inaccurate */
      *(undefined4 *)(plVar2 + -1) = *param_2;
      plVar1 = *(long **)((long)param_2 + 8);
      *plVar2 = (long)plVar1;
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      plVar1 = *(long **)((long)param_2 + 0x10);
      param_3 = param_3 - 1;
      plVar2[1] = (long)plVar1;
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      plVar1 = (long *)((long)param_2 + 0x40);
      lVar3 = *(long *)((long)param_2 + 0x38);
      lVar5 = *(long *)((long)param_2 + 0x30);
      lVar4 = *(long *)((long)param_2 + 0x28);
      lVar7 = *(long *)((long)param_2 + 0x20);
      lVar6 = *(long *)((long)param_2 + 0x18);
      param_2 = (void *)((long)param_2 + 0x48);
      plVar2[7] = *plVar1;
      plVar2[6] = lVar3;
      plVar2[5] = lVar5;
      plVar2[4] = lVar4;
      plVar2[3] = lVar7;
      plVar2[2] = lVar6;
      plVar2 = plVar2 + 9;
    } while (param_3 != 0);
  }
  return this;
}


// ==== 00196690  android::SortedVector<android::DisplayState>::do_splat  size=168


/* android::SortedVector<android::DisplayState>::do_splat(void*, void const*, unsigned long) const
    */

SortedVector<android::DisplayState> * __thiscall
android::SortedVector<android::DisplayState>::do_splat
          (SortedVector<android::DisplayState> *this,void *param_1,void *param_2,ulong param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (param_3 != 0) {
    plVar2 = (long *)((long)param_1 + 8);
    do {
                    /* WARNING: Load size is inaccurate */
      *(undefined4 *)(plVar2 + -1) = *param_2;
      plVar1 = *(long **)((long)param_2 + 8);
      *plVar2 = (long)plVar1;
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      plVar1 = *(long **)((long)param_2 + 0x10);
      param_3 = param_3 - 1;
      plVar2[1] = (long)plVar1;
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      lVar5 = *(long *)((long)param_2 + 0x30);
      lVar4 = *(long *)((long)param_2 + 0x28);
      lVar3 = *(long *)((long)param_2 + 0x38);
      lVar7 = *(long *)((long)param_2 + 0x20);
      lVar6 = *(long *)((long)param_2 + 0x18);
      plVar2[7] = *(long *)((long)param_2 + 0x40);
      plVar2[6] = lVar3;
      plVar2[5] = lVar5;
      plVar2[4] = lVar4;
      plVar2[3] = lVar7;
      plVar2[2] = lVar6;
      plVar2 = plVar2 + 9;
    } while (param_3 != 0);
  }
  return this;
}


// ==== 00196738  android::SortedVector<android::DisplayState>::do_move_forward  size=248


/* android::SortedVector<android::DisplayState>::do_move_forward(void*, void const*, unsigned long)
   const */

SortedVector<android::DisplayState> * __thiscall
android::SortedVector<android::DisplayState>::do_move_forward
          (SortedVector<android::DisplayState> *this,void *param_1,void *param_2,ulong param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_3 != 0) {
    lVar2 = param_3 * 0x48;
    do {
      *(undefined4 *)((long)param_1 + lVar2 + -0x48) =
           *(undefined4 *)((long)param_2 + lVar2 + -0x48);
      plVar1 = *(long **)((long)param_2 + lVar2 + -0x40);
      *(long **)((long)param_1 + lVar2 + -0x40) = plVar1;
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      plVar1 = *(long **)((long)param_2 + lVar2 + -0x38);
      *(long **)((long)param_1 + lVar2 + -0x38) = plVar1;
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      uVar7 = *(undefined8 *)((long)param_2 + lVar2 + -0x20);
      uVar4 = *(undefined8 *)((long)param_2 + lVar2 + -8);
      uVar3 = *(undefined8 *)((long)param_2 + lVar2 + -0x10);
      uVar6 = *(undefined8 *)((long)param_2 + lVar2 + -0x28);
      uVar5 = *(undefined8 *)((long)param_2 + lVar2 + -0x30);
      *(undefined8 *)((long)param_1 + lVar2 + -0x18) =
           *(undefined8 *)((long)param_2 + lVar2 + -0x18);
      *(undefined8 *)((long)param_1 + lVar2 + -0x20) = uVar7;
      *(undefined8 *)((long)param_1 + lVar2 + -8) = uVar4;
      *(undefined8 *)((long)param_1 + lVar2 + -0x10) = uVar3;
      *(undefined8 *)((long)param_1 + lVar2 + -0x28) = uVar6;
      *(undefined8 *)((long)param_1 + lVar2 + -0x30) = uVar5;
      plVar1 = *(long **)((long)param_2 + lVar2 + -0x38);
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      plVar1 = *(long **)((long)param_2 + lVar2 + -0x40);
      param_3 = param_3 - 1;
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      param_2 = (void *)((long)param_2 + -0x48);
      param_1 = (void *)((long)param_1 + -0x48);
    } while (param_3 != 0);
  }
  return this;
}


// ==== 00196830  android::SortedVector<android::DisplayState>::do_move_backward  size=232


/* android::SortedVector<android::DisplayState>::do_move_backward(void*, void const*, unsigned long)
   const */

SortedVector<android::DisplayState> * __thiscall
android::SortedVector<android::DisplayState>::do_move_backward
          (SortedVector<android::DisplayState> *this,void *param_1,void *param_2,ulong param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if (param_3 != 0) {
    plVar2 = (long *)((long)param_2 + 8);
    plVar3 = (long *)((long)param_1 + 8);
    do {
      *(int *)(plVar3 + -1) = (int)plVar2[-1];
      plVar1 = (long *)*plVar2;
      *plVar3 = (long)plVar1;
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      plVar1 = (long *)plVar2[1];
      plVar3[1] = (long)plVar1;
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      lVar4 = plVar2[6];
      lVar6 = plVar2[5];
      lVar5 = plVar2[4];
      lVar8 = plVar2[3];
      lVar7 = plVar2[2];
      plVar3[7] = plVar2[7];
      plVar3[6] = lVar4;
      plVar3[5] = lVar6;
      plVar3[4] = lVar5;
      plVar3[3] = lVar8;
      plVar3[2] = lVar7;
      plVar1 = (long *)plVar2[1];
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      plVar1 = (long *)*plVar2;
      param_3 = param_3 - 1;
      if (plVar1 != (long *)0x0) {
        this = (SortedVector<android::DisplayState> *)
               android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      plVar2 = plVar2 + 9;
      plVar3 = plVar3 + 9;
    } while (param_3 != 0);
  }
  return this;
}


// ==== 00196918  android::SortedVector<android::DisplayState>::do_compare  size=32


/* android::SortedVector<android::DisplayState>::do_compare(void const*, void const*) const */

int __thiscall
android::SortedVector<android::DisplayState>::do_compare
          (SortedVector<android::DisplayState> *this,void *param_1,void *param_2)

{
  return (uint)(*(ulong *)((long)param_2 + 8) < *(ulong *)((long)param_1 + 8)) -
         (uint)(*(ulong *)((long)param_1 + 8) < *(ulong *)((long)param_2 + 8));
}


// ==== 00196938  std::__vector_base<android::InputWindowCommands::TransferTouchFocusCommand,std::allocator<android::InputWindowCommands::TransferTouchFocusCommand>>::~__vector_base  size=156


/* std::__vector_base<android::InputWindowCommands::TransferTouchFocusCommand,
   std::allocator<android::InputWindowCommands::TransferTouchFocusCommand> >::~__vector_base() */

void __thiscall
std::
__vector_base<android::InputWindowCommands::TransferTouchFocusCommand,std::allocator<android::InputWindowCommands::TransferTouchFocusCommand>>
::~__vector_base(__vector_base<android::InputWindowCommands::TransferTouchFocusCommand,std::allocator<android::InputWindowCommands::TransferTouchFocusCommand>>
                 *this)

{
  void *pvVar1;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)this;
  if (pvVar4 == (void *)0x0) {
    return;
  }
  pvVar3 = *(void **)(this + 8);
  pvVar1 = pvVar4;
  if (pvVar3 != pvVar4) {
    do {
      plVar2 = *(long **)((long)pvVar3 + -8);
      if (plVar2 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
      }
      plVar2 = *(long **)((long)pvVar3 + -0x10);
      pvVar3 = (void *)((long)pvVar3 + -0x10);
      if (plVar2 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
      }
    } while (pvVar4 != pvVar3);
    pvVar1 = *(void **)this;
  }
  *(void **)(this + 8) = pvVar4;
  operator_delete(pvVar1);
  return;
}


// ==== 001969d4  std::__hash_table<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::__unordered_map_hasher<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,android::SurfaceComposerClient::TCLHash,true>,std::__unordered_map_equal<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::equal_to<android::sp<android::ITransactionCompletedListener>>,true>,std::allocator<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>>>::~__hash_table  size=60


/* std::__hash_table<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,
   android::SurfaceComposerClient::CallbackInfo>,
   std::__unordered_map_hasher<android::sp<android::ITransactionCompletedListener>,
   std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,
   android::SurfaceComposerClient::CallbackInfo>, android::SurfaceComposerClient::TCLHash, true>,
   std::__unordered_map_equal<android::sp<android::ITransactionCompletedListener>,
   std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,
   android::SurfaceComposerClient::CallbackInfo>,
   std::equal_to<android::sp<android::ITransactionCompletedListener> >, true>,
   std::allocator<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,
   android::SurfaceComposerClient::CallbackInfo> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::__unordered_map_hasher<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,android::SurfaceComposerClient::TCLHash,true>,std::__unordered_map_equal<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::equal_to<android::sp<android::ITransactionCompletedListener>>,true>,std::allocator<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>>>
::~__hash_table(__hash_table<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::__unordered_map_hasher<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,android::SurfaceComposerClient::TCLHash,true>,std::__unordered_map_equal<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::equal_to<android::sp<android::ITransactionCompletedListener>>,true>,std::allocator<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00196a10  std::__hash_table<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::__unordered_map_hasher<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,android::SurfaceComposerClient::TCLHash,true>,std::__unordered_map_equal<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::equal_to<android::sp<android::ITransactionCompletedListener>>,true>,std::allocator<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>>>::__deallocate_node  size=108


/* std::__hash_table<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,
   android::SurfaceComposerClient::CallbackInfo>,
   std::__unordered_map_hasher<android::sp<android::ITransactionCompletedListener>,
   std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,
   android::SurfaceComposerClient::CallbackInfo>, android::SurfaceComposerClient::TCLHash, true>,
   std::__unordered_map_equal<android::sp<android::ITransactionCompletedListener>,
   std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,
   android::SurfaceComposerClient::CallbackInfo>,
   std::equal_to<android::sp<android::ITransactionCompletedListener> >, true>,
   std::allocator<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,
   android::SurfaceComposerClient::CallbackInfo> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,
   android::SurfaceComposerClient::CallbackInfo>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::__unordered_map_hasher<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,android::SurfaceComposerClient::TCLHash,true>,std::__unordered_map_equal<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::equal_to<android::sp<android::ITransactionCompletedListener>>,true>,std::allocator<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>>>
::__deallocate_node(__hash_table<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::__unordered_map_hasher<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,android::SurfaceComposerClient::TCLHash,true>,std::__unordered_map_equal<android::sp<android::ITransactionCompletedListener>,std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>,std::equal_to<android::sp<android::ITransactionCompletedListener>>,true>,std::allocator<std::__hash_value_type<android::sp<android::ITransactionCompletedListener>,android::SurfaceComposerClient::CallbackInfo>>>
                    *this,__hash_node_base *param_1)

{
  long *plVar1;
  __hash_node_base *p_Var2;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var2 = *(__hash_node_base **)param_1;
      __hash_table<android::sp<android::SurfaceControl>,android::SurfaceComposerClient::SCHash,std::equal_to<android::sp<android::SurfaceControl>>,std::allocator<android::sp<android::SurfaceControl>>>
      ::~__hash_table((__hash_table<android::sp<android::SurfaceControl>,android::SurfaceComposerClient::SCHash,std::equal_to<android::sp<android::SurfaceControl>>,std::allocator<android::sp<android::SurfaceControl>>>
                       *)(param_1 + 0x40));
      __hash_table<OSSDK::Sensors::v3::FrameType,std::hash<OSSDK::Sensors::v3::FrameType>,std::equal_to<OSSDK::Sensors::v3::FrameType>,std::allocator<OSSDK::Sensors::v3::FrameType>>
      ::~__hash_table((__hash_table<OSSDK::Sensors::v3::FrameType,std::hash<OSSDK::Sensors::v3::FrameType>,std::equal_to<OSSDK::Sensors::v3::FrameType>,std::allocator<OSSDK::Sensors::v3::FrameType>>
                       *)(param_1 + 0x18));
      plVar1 = *(long **)(param_1 + 0x10);
      if (plVar1 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      operator_delete(param_1);
      param_1 = p_Var2;
    } while (p_Var2 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 00196a7c  std::__hash_table<android::sp<android::SurfaceControl>,android::SurfaceComposerClient::SCHash,std::equal_to<android::sp<android::SurfaceControl>>,std::allocator<android::sp<android::SurfaceControl>>>::~__hash_table  size=60


/* std::__hash_table<android::sp<android::SurfaceControl>, android::SurfaceComposerClient::SCHash,
   std::equal_to<android::sp<android::SurfaceControl> >,
   std::allocator<android::sp<android::SurfaceControl> > >::~__hash_table() */

void __thiscall
std::
__hash_table<android::sp<android::SurfaceControl>,android::SurfaceComposerClient::SCHash,std::equal_to<android::sp<android::SurfaceControl>>,std::allocator<android::sp<android::SurfaceControl>>>
::~__hash_table(__hash_table<android::sp<android::SurfaceControl>,android::SurfaceComposerClient::SCHash,std::equal_to<android::sp<android::SurfaceControl>>,std::allocator<android::sp<android::SurfaceControl>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00196ab8  std::__hash_table<android::sp<android::SurfaceControl>,android::SurfaceComposerClient::SCHash,std::equal_to<android::sp<android::SurfaceControl>>,std::allocator<android::sp<android::SurfaceControl>>>::__deallocate_node  size=68


/* std::__hash_table<android::sp<android::SurfaceControl>, android::SurfaceComposerClient::SCHash,
   std::equal_to<android::sp<android::SurfaceControl> >,
   std::allocator<android::sp<android::SurfaceControl> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<android::sp<android::SurfaceControl>,
   void*>*>*) */

void __thiscall
std::
__hash_table<android::sp<android::SurfaceControl>,android::SurfaceComposerClient::SCHash,std::equal_to<android::sp<android::SurfaceControl>>,std::allocator<android::sp<android::SurfaceControl>>>
::__deallocate_node(__hash_table<android::sp<android::SurfaceControl>,android::SurfaceComposerClient::SCHash,std::equal_to<android::sp<android::SurfaceControl>>,std::allocator<android::sp<android::SurfaceControl>>>
                    *this,__hash_node_base *param_1)

{
  __hash_node_base *p_Var1;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var1 = *(__hash_node_base **)param_1;
      if (*(void **)(param_1 + 0x10) != (void *)0x0) {
        android::RefBase::decStrong(*(void **)(param_1 + 0x10));
      }
      operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 00196b48  std::__hash_table<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::__unordered_map_hasher<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,android::SurfaceComposerClient::SCHash,true>,std::__unordered_map_equal<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::equal_to<android::sp<android::SurfaceControl>>,true>,std::allocator<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>>>::~__hash_table  size=60


/* std::__hash_table<std::__hash_value_type<android::sp<android::SurfaceControl>,
   android::ComposerState>, std::__unordered_map_hasher<android::sp<android::SurfaceControl>,
   std::__hash_value_type<android::sp<android::SurfaceControl>, android::ComposerState>,
   android::SurfaceComposerClient::SCHash, true>,
   std::__unordered_map_equal<android::sp<android::SurfaceControl>,
   std::__hash_value_type<android::sp<android::SurfaceControl>, android::ComposerState>,
   std::equal_to<android::sp<android::SurfaceControl> >, true>,
   std::allocator<std::__hash_value_type<android::sp<android::SurfaceControl>,
   android::ComposerState> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::__unordered_map_hasher<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,android::SurfaceComposerClient::SCHash,true>,std::__unordered_map_equal<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::equal_to<android::sp<android::SurfaceControl>>,true>,std::allocator<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>>>
::~__hash_table(__hash_table<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::__unordered_map_hasher<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,android::SurfaceComposerClient::SCHash,true>,std::__unordered_map_equal<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::equal_to<android::sp<android::SurfaceControl>>,true>,std::allocator<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00196b84  std::__hash_table<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::__unordered_map_hasher<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,android::SurfaceComposerClient::SCHash,true>,std::__unordered_map_equal<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::equal_to<android::sp<android::SurfaceControl>>,true>,std::allocator<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>>>::__deallocate_node  size=116


/* std::__hash_table<std::__hash_value_type<android::sp<android::SurfaceControl>,
   android::ComposerState>, std::__unordered_map_hasher<android::sp<android::SurfaceControl>,
   std::__hash_value_type<android::sp<android::SurfaceControl>, android::ComposerState>,
   android::SurfaceComposerClient::SCHash, true>,
   std::__unordered_map_equal<android::sp<android::SurfaceControl>,
   std::__hash_value_type<android::sp<android::SurfaceControl>, android::ComposerState>,
   std::equal_to<android::sp<android::SurfaceControl> >, true>,
   std::allocator<std::__hash_value_type<android::sp<android::SurfaceControl>,
   android::ComposerState> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<android::sp<android::SurfaceControl>,
   android::ComposerState>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::__unordered_map_hasher<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,android::SurfaceComposerClient::SCHash,true>,std::__unordered_map_equal<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::equal_to<android::sp<android::SurfaceControl>>,true>,std::allocator<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>>>
::__deallocate_node(__hash_table<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::__unordered_map_hasher<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,android::SurfaceComposerClient::SCHash,true>,std::__unordered_map_equal<android::sp<android::SurfaceControl>,std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>,std::equal_to<android::sp<android::SurfaceControl>>,true>,std::allocator<std::__hash_value_type<android::sp<android::SurfaceControl>,android::ComposerState>>>
                    *this,__hash_node_base *param_1)

{
  long *plVar1;
  __hash_node_base *p_Var2;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var2 = *(__hash_node_base **)param_1;
      android::layer_state_t::~layer_state_t((layer_state_t *)(param_1 + 0x20));
      plVar1 = *(long **)(param_1 + 0x18);
      if (plVar1 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      if (*(void **)(param_1 + 0x10) != (void *)0x0) {
        android::RefBase::decStrong(*(void **)(param_1 + 0x10));
      }
      operator_delete(param_1);
      param_1 = p_Var2;
    } while (p_Var2 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 00196e04  OSSDK::Surface::ClientSurfaceImpl::getSurfaceWindow  size=56


/* OSSDK::Surface::ClientSurfaceImpl::getSurfaceWindow() */

long __thiscall OSSDK::Surface::ClientSurfaceImpl::getSurfaceWindow(ClientSurfaceImpl *this)

{
  long lVar1;
  
  if (*(long *)(this + 0x10) == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = *(long *)(this + 0x10) + 0x10;
    ANativeWindow_acquire(lVar1);
  }
  return lVar1;
}


// ==== 00196e3c  OSSDK::Surface::ClientSurfaceImpl::setVisibility  size=240


/* OSSDK::Surface::ClientSurfaceImpl::setVisibility(int) */

undefined8 OSSDK::Surface::ClientSurfaceImpl::setVisibility(int param_1)

{
  long lVar1;
  bool bVar2;
  undefined **local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined **local_d8 [5];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined7 local_88;
  undefined4 uStack_81;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  memset(&local_108,0,0xc0);
  local_108 = &PTR__Transaction_00235fe8;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  local_e0 = 0x3f800000;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)local_d8,0x48,0);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_90 = 0x3f800000;
  local_88 = 0;
  uStack_81 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_d8[0] = &PTR__SortedVector_00236008;
  local_78 = 0xffffffffffffffff;
  uStack_70 = 0;
  bVar2 = (bool)android::SurfaceComposerClient::Transaction::setLayer((sp *)&local_108,param_1 + 8);
  android::SurfaceComposerClient::Transaction::apply(bVar2);
  android::SurfaceComposerClient::Transaction::~Transaction((Transaction *)&local_108);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00196f2c  OSSDK::Surface::ClientSurfaceImpl::~ClientSurfaceImpl  size=80


/* OSSDK::Surface::ClientSurfaceImpl::~ClientSurfaceImpl() */

void __thiscall OSSDK::Surface::ClientSurfaceImpl::~ClientSurfaceImpl(ClientSurfaceImpl *this)

{
  *(undefined ***)this = &PTR_getSurfaceWindow_00236060;
  if (*(void **)(this + 0x10) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0x10));
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 8));
    return;
  }
  return;
}


// ==== 00196f7c  OSSDK::Surface::ClientSurfaceImpl::~ClientSurfaceImpl  size=76


/* OSSDK::Surface::ClientSurfaceImpl::~ClientSurfaceImpl() */

void __thiscall OSSDK::Surface::ClientSurfaceImpl::~ClientSurfaceImpl(ClientSurfaceImpl *this)

{
  *(undefined ***)this = &PTR_getSurfaceWindow_00236060;
  if (*(void **)(this + 0x10) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0x10));
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 8));
  }
  operator_delete(this);
  return;
}


// ==== 00196fc8  OSSDK::Surface::ClientSurfaceImpl::setSecure  size=248


/* OSSDK::Surface::ClientSurfaceImpl::setSecure(bool) */

void __thiscall OSSDK::Surface::ClientSurfaceImpl::setSecure(ClientSurfaceImpl *this,bool param_1)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  undefined **local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined **local_d8 [5];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined7 local_88;
  undefined4 uStack_81;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = 0x80;
  if (!param_1) {
    uVar3 = 0;
  }
  memset(&local_108,0,0xc0);
  local_108 = &PTR__Transaction_00235fe8;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  local_e0 = 0x3f800000;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)local_d8,0x48,0);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_90 = 0x3f800000;
  local_88 = 0;
  uStack_81 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_d8[0] = &PTR__SortedVector_00236008;
  local_78 = 0xffffffffffffffff;
  uStack_70 = 0;
  bVar2 = (bool)android::SurfaceComposerClient::Transaction::setFlags
                          ((sp *)&local_108,(int)this + 8,uVar3);
  android::SurfaceComposerClient::Transaction::apply(bVar2);
  android::SurfaceComposerClient::Transaction::~Transaction((Transaction *)&local_108);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001adda8  createDisplayManager  size=124


undefined8 createDisplayManager(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 - 1U < 4) {
    uVar1 = OSSDK::Display::DisplayManagerImpl::Create();
    switch(param_1) {
    case 1:
    case 2:
    case 3:
    case 4:
      return uVar1;
    }
  }
  else {
    __android_log_print(6,"OsSdk",
                        "%s version %lx not supported. Max supported version is %lx. And min supported version is %lx."
                        ,"DisplayManager",param_1,4,1);
  }
  return 0;
}


// ==== 001ade24  OSSDK::Display::DisplayManagerImpl::Create  size=328


/* OSSDK::Display::DisplayManagerImpl::Create() */

undefined8 * OSSDK::Display::DisplayManagerImpl::Create(void)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  ulong local_58 [2];
  void *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58[1] = 0;
  local_48 = (void *)0x0;
  local_58[0] = 0x746c75616665640e;
  vendor::oculus::hardware::graphics::composer::V1_1::IComposer::getService
            ((string *)local_58,false);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    __android_log_print(6,"OsSdk","Graphics composer interface not available");
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = (undefined8 *)operator_new(0x20);
    android::RefBase::incStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = &PTR_triggerVsync_002376c0;
    puVar3[3] = plVar2;
    if (plVar2 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
      if (plVar2 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
      }
    }
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return puVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001adf6c  destroyDisplayManager  size=108


void destroyDisplayManager(undefined8 param_1,long *param_2)

{
  if (param_2 != (long *)0x0) {
    switch(param_1) {
    case 1:
    case 2:
    case 3:
    case 4:
                    /* WARNING: Could not recover jumptable at 0x001adfb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x10))(param_2);
      return;
    default:
      __android_log_assert(0,"OsSdk","Couldn\'t delete DisplayManager version %lx",param_1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return;
}


// ==== 001adfd8  OSSDK::Display::DisplayManagerImpl::triggerVsync  size=140


/* OSSDK::Display::DisplayManagerImpl::triggerVsync(int) */

int OSSDK::Display::DisplayManagerImpl::triggerVsync(int param_1)

{
  long lVar1;
  return_status arStack_50 [36];
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)((ulong)(uint)param_1 + 0x18) + 0x78))(arStack_50);
  android::hardware::details::return_status::assertOk();
  android::hardware::details::return_status::~return_status(arStack_50);
  if (local_2c < 0) {
    __android_log_print(6,"OsSdk","triggerVsync failed, code: %d\n",local_2c);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_2c;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001ae064  OSSDK::Display::DisplayManagerImpl::~DisplayManagerImpl  size=132


/* OSSDK::Display::DisplayManagerImpl::~DisplayManagerImpl() */

void __thiscall OSSDK::Display::DisplayManagerImpl::~DisplayManagerImpl(DisplayManagerImpl *this)

{
  long *plVar1;
  
  *(undefined ***)this = &PTR_triggerVsync_002376c0;
  plVar1 = *(long **)(this + 0x18);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  plVar1 = *(long **)(this + 0x10);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  plVar1 = *(long **)(this + 8);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 001ae0e8  OSSDK::Display::DisplayManagerImpl::~DisplayManagerImpl  size=128


/* OSSDK::Display::DisplayManagerImpl::~DisplayManagerImpl() */

void __thiscall OSSDK::Display::DisplayManagerImpl::~DisplayManagerImpl(DisplayManagerImpl *this)

{
  long *plVar1;
  
  *(undefined ***)this = &PTR_triggerVsync_002376c0;
  plVar1 = *(long **)(this + 0x18);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  plVar1 = *(long **)(this + 0x10);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  plVar1 = *(long **)(this + 8);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  operator_delete(this);
  return;
}


// ==== 001ae168  OSSDK::Display::DisplayManagerImpl::getSupportedRefreshRateRange  size=364


/* OSSDK::Display::DisplayManagerImpl::getSupportedRefreshRateRange(OSSDK::Display::v2::RefreshRateRange&)
    */

undefined4 __thiscall
OSSDK::Display::DisplayManagerImpl::getSupportedRefreshRateRange
          (DisplayManagerImpl *this,RefreshRateRange *param_1)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar8;
  int local_68 [2];
  String8 aSStack_60 [8];
  int *local_58;
  int *local_50;
  undefined8 uStack_48;
  long *local_40;
  long local_38;
  int *piVar7;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  getService();
  if (local_40 == (long *)0x0) {
    uVar8 = 0;
    goto LAB_001ae204;
  }
  local_50 = (int *)0x0;
  uStack_48 = 0;
  local_58 = (int *)0x0;
  (**(code **)(*local_40 + 0x78))(local_68,local_40,&local_58);
  android::String8::~String8(aSStack_60);
  if (local_68[0] == 0) {
    if (local_50 == local_58) {
      iVar4 = *local_50;
LAB_001ae2b4:
      *(int *)param_1 = iVar4;
      piVar5 = local_58;
    }
    else {
      piVar1 = local_58 + 1;
      piVar5 = local_58;
      piVar6 = piVar1;
      if (piVar1 == local_50) {
        iVar4 = *local_58;
        goto LAB_001ae2b4;
      }
      do {
        piVar7 = piVar6 + 1;
        piVar2 = piVar6;
        if (*piVar5 <= *piVar6) {
          piVar2 = piVar5;
        }
        piVar5 = piVar2;
        piVar6 = piVar7;
      } while (local_50 != piVar7);
      *(int *)param_1 = *piVar2;
      piVar6 = local_58;
      while (piVar5 = piVar6, piVar6 = piVar1, piVar6 != local_50) {
        piVar1 = piVar6 + 1;
        if (*piVar6 <= *piVar5) {
          piVar6 = piVar5;
        }
      }
    }
    *(int *)(param_1 + 4) = *piVar5;
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  if (local_58 != (int *)0x0) {
    local_50 = local_58;
    operator_delete(local_58);
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
LAB_001ae204:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}


// ==== 001ae2d4  OSSDK::Display::DisplayManagerImpl::isVariableRefreshRateSupported  size=116


/* OSSDK::Display::DisplayManagerImpl::isVariableRefreshRateSupported() */

bool __thiscall
OSSDK::Display::DisplayManagerImpl::isVariableRefreshRateSupported(DisplayManagerImpl *this)

{
  long lVar1;
  return_status arStack_50 [33];
  char local_2f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(this + 0x18) + 0x68))(arStack_50);
  android::hardware::details::return_status::assertOk();
  android::hardware::details::return_status::~return_status(arStack_50);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_2f != '\0';
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001ae348  OSSDK::Display::DisplayManagerImpl::triggerWritebackCac  size=108


/* OSSDK::Display::DisplayManagerImpl::triggerWritebackCac() */

undefined4 __thiscall
OSSDK::Display::DisplayManagerImpl::triggerWritebackCac(DisplayManagerImpl *this)

{
  long lVar1;
  return_status arStack_50 [36];
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(this + 0x18) + 0xa8))(arStack_50);
  android::hardware::details::return_status::assertOk();
  android::hardware::details::return_status::~return_status(arStack_50);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_2c;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001ae3b4  OSSDK::Display::DisplayManagerImpl::sendBacklightMatrix  size=248


/* OSSDK::Display::DisplayManagerImpl::sendBacklightMatrix(OSSDK::Display::v4::BacklightMatrix,
   OSSDK::Display::v4::Device) */

undefined4
OSSDK::Display::DisplayManagerImpl::sendBacklightMatrix
          (long param_1,undefined8 param_2,uint param_3,int param_4)

{
  long lVar1;
  void *__src;
  undefined4 uVar2;
  return_status arStack_4f8 [36];
  undefined4 local_4d4;
  undefined1 auStack_4d0 [1156];
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_4 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_4 != 1) {
      __android_log_print(6,"OsSdk","Invalid blu device");
      local_4d4 = 0xffffffea;
      goto LAB_001ae47c;
    }
    uVar2 = 1;
  }
  local_4c = param_3;
  __src = malloc((ulong)param_3);
  memcpy(auStack_4d0,__src,0x481);
  __memcpy_chk(auStack_4d0,param_2,(ulong)param_3,0x488);
  (**(code **)(**(long **)(param_1 + 0x18) + 0xc0))
            (arStack_4f8,*(long **)(param_1 + 0x18),auStack_4d0,uVar2);
  android::hardware::details::return_status::assertOk();
  android::hardware::details::return_status::~return_status(arStack_4f8);
LAB_001ae47c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return local_4d4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001ae4ac  OSSDK::Display::DisplayManagerImpl::getService  size=76


/* OSSDK::Display::DisplayManagerImpl::getService() */

void OSSDK::Display::DisplayManagerImpl::getService(void)

{
  VrDeviceManagerImpl *in_x0;
  long *in_x8;
  long *plVar1;
  
  VrDevice::VrDeviceManagerImpl::ensureConnection(in_x0);
  plVar1 = *(long **)(in_x0 + 0x10);
  *in_x8 = (long)plVar1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 001b0fd4  OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceData>  size=128


/* std::shared_ptr<oculus::os::gpuprofiling::SurfaceData const>
   OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceData>(int, unsigned long, long) */

void __thiscall
OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceData>
          (OS *this,int param_1,ulong param_2,long param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *in_x8;
  
  pvVar1 = mmap((void *)0x0,(ulong)(uint)param_1 * 0xf0,1,1,(int)this,param_2);
  if (pvVar1 == (void *)0xffffffffffffffff) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = pvVar1;
    puVar2 = (undefined8 *)operator_new(0x28);
    puVar2[2] = 0;
    puVar2[3] = pvVar1;
    puVar2[4] = (ulong)(uint)param_1;
    *puVar2 = &PTR____shared_weak_count_00237870;
    puVar2[1] = 0;
    in_x8[1] = puVar2;
  }
  return;
}


// ==== 001b1054  OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceStageData>  size=124


/* std::shared_ptr<oculus::os::gpuprofiling::SurfaceStageData const>
   OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceStageData>(int, unsigned long, long) */

void __thiscall
OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceStageData>
          (OS *this,int param_1,ulong param_2,long param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *in_x8;
  
  pvVar1 = mmap((void *)0x0,(ulong)(uint)param_1 << 5,1,1,(int)this,param_2);
  if (pvVar1 == (void *)0xffffffffffffffff) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = pvVar1;
    puVar2 = (undefined8 *)operator_new(0x28);
    puVar2[2] = 0;
    puVar2[3] = pvVar1;
    puVar2[4] = (ulong)(uint)param_1;
    *puVar2 = &PTR____shared_weak_count_002378a8;
    puVar2[1] = 0;
    in_x8[1] = puVar2;
  }
  return;
}


// ==== 001b10d0  std::__shared_ptr_pointer<oculus::os::gpuprofiling::SurfaceData*,OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceData>(int,unsigned_long,long)::{lambda(oculus::os::gpuprofiling::SurfaceData*)#1},std::allocator<oculus::os::gpuprofiling::SurfaceData>>::__on_zero_shared  size=16


/* std::__shared_ptr_pointer<oculus::os::gpuprofiling::SurfaceData*,
   OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceData>(int, unsigned long,
   long)::{lambda(oculus::os::gpuprofiling::SurfaceData*)#1},
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >::__on_zero_shared() */

int __thiscall
std::
__shared_ptr_pointer<oculus::os::gpuprofiling::SurfaceData*,OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceData>(int,unsigned_long,long)::{lambda(oculus::os::gpuprofiling::SurfaceData*)#1},std::allocator<oculus::os::gpuprofiling::SurfaceData>>
::__on_zero_shared(__shared_ptr_pointer<oculus::os::gpuprofiling::SurfaceData*,OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceData>(int,unsigned_long,long)::_lambda(oculus::os::gpuprofiling::SurfaceData*)_1_,std::allocator<oculus::os::gpuprofiling::SurfaceData>>
                   *this)

{
  int iVar1;
  
  iVar1 = munmap(*(void **)(this + 0x18),*(long *)(this + 0x20) * 0xf0);
  return iVar1;
}


// ==== 001b1394  std::__shared_ptr_pointer<oculus::os::gpuprofiling::SurfaceStageData*,OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceStageData>(int,unsigned_long,long)::{lambda(oculus::os::gpuprofiling::SurfaceStageData*)#1},std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>::__on_zero_shared  size=12


/* std::__shared_ptr_pointer<oculus::os::gpuprofiling::SurfaceStageData*,
   OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceStageData>(int, unsigned long,
   long)::{lambda(oculus::os::gpuprofiling::SurfaceStageData*)#1},
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >::__on_zero_shared() */

int __thiscall
std::
__shared_ptr_pointer<oculus::os::gpuprofiling::SurfaceStageData*,OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceStageData>(int,unsigned_long,long)::{lambda(oculus::os::gpuprofiling::SurfaceStageData*)#1},std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>
::__on_zero_shared(__shared_ptr_pointer<oculus::os::gpuprofiling::SurfaceStageData*,OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceStageData>(int,unsigned_long,long)::_lambda(oculus::os::gpuprofiling::SurfaceStageData*)_1_,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>
                   *this)

{
  int iVar1;
  
  iVar1 = munmap(*(void **)(this + 0x18),*(long *)(this + 0x20) << 5);
  return iVar1;
}


// ==== 001b514c  OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceBinData>  size=128


/* std::shared_ptr<oculus::os::gpuprofiling::SurfaceBinData const>
   OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceBinData>(int, unsigned long, long) */

void __thiscall
OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceBinData>
          (OS *this,int param_1,ulong param_2,long param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *in_x8;
  
  pvVar1 = mmap((void *)0x0,(ulong)(uint)param_1 * 0x30,1,1,(int)this,param_2);
  if (pvVar1 == (void *)0xffffffffffffffff) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = pvVar1;
    puVar2 = (undefined8 *)operator_new(0x28);
    puVar2[2] = 0;
    puVar2[3] = pvVar1;
    puVar2[4] = (ulong)(uint)param_1;
    *puVar2 = &PTR____shared_weak_count_002379d8;
    puVar2[1] = 0;
    in_x8[1] = puVar2;
  }
  return;
}


// ==== 001b51cc  std::__shared_ptr_pointer<oculus::os::gpuprofiling::SurfaceBinData*,OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceBinData>(int,unsigned_long,long)::{lambda(oculus::os::gpuprofiling::SurfaceBinData*)#1},std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>::__on_zero_shared  size=16


/* std::__shared_ptr_pointer<oculus::os::gpuprofiling::SurfaceBinData*,
   OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceBinData>(int, unsigned long,
   long)::{lambda(oculus::os::gpuprofiling::SurfaceBinData*)#1},
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >::__on_zero_shared() */

int __thiscall
std::
__shared_ptr_pointer<oculus::os::gpuprofiling::SurfaceBinData*,OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceBinData>(int,unsigned_long,long)::{lambda(oculus::os::gpuprofiling::SurfaceBinData*)#1},std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>
::__on_zero_shared(__shared_ptr_pointer<oculus::os::gpuprofiling::SurfaceBinData*,OVR::OS::mapMemoryConst<oculus::os::gpuprofiling::SurfaceBinData>(int,unsigned_long,long)::_lambda(oculus::os::gpuprofiling::SurfaceBinData*)_1_,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>
                   *this)

{
  int iVar1;
  
  iVar1 = munmap(*(void **)(this + 0x18),*(long *)(this + 0x20) * 0x30);
  return iVar1;
}


// ==== 001c1260  OSSDK::RuntimeIpcManager::RuntimeIpcManagerImpl::setSurface  size=636


/* WARNING: Removing unreachable block (ram,0x001c135c) */
/* OSSDK::RuntimeIpcManager::RuntimeIpcManagerImpl::setSurface(unsigned char const*, int, _jobject*)
    */

undefined4 __thiscall
OSSDK::RuntimeIpcManager::RuntimeIpcManagerImpl::setSurface
          (RuntimeIpcManagerImpl *this,uchar *param_1,int param_2,_jobject *param_3)

{
  long lVar1;
  _jobject *p_Var2;
  char *pcVar3;
  undefined4 uVar4;
  long *local_98;
  long *local_90;
  void *local_88;
  long *local_80;
  String8 aSStack_78 [12];
  undefined4 local_6c;
  void *local_68;
  void *local_60;
  undefined8 uStack_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  getServiceConnection();
  if (local_50 == (long *)0x0) {
    uVar4 = 0;
    goto LAB_001c14ac;
  }
  local_60 = (void *)0x0;
  uStack_58 = 0;
  local_68 = (void *)0x0;
  if (param_2 != 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::__append
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_68,(long)param_2);
  }
  memcpy(local_68,param_1,(long)param_2);
  local_6c = 0;
  if (param_3 == (_jobject *)0x0) {
    (**(code **)(*local_50 + 0x58))(&local_80,local_50,&local_68,&local_6c);
    android::String8::~String8(aSStack_78);
    uVar4 = local_6c;
    if ((int)local_80 != 0) {
      pcVar3 = "RuntimeIpcManager: setSurface (clear) FAILED (binder call failed)";
      goto LAB_001c1440;
    }
  }
  else {
    p_Var2 = (_jobject *)0x0;
    (**(code **)(**(long **)(this + 0x68) + 0x20))(*(long **)(this + 0x68),this + 0x70);
    if (*(android **)(this + 0x70) == (android *)0x0) {
      pcVar3 = "RuntimeIpcManager: setSurface FAILED (jni_ is null, can\'t convert Java Surface)";
LAB_001c1440:
      __android_log_print(6,"RuntimeIpcManager",pcVar3);
    }
    else {
      android::android_view_Surface_getSurface(*(android **)(this + 0x70),(_JNIEnv *)param_3,p_Var2)
      ;
      android::Surface::getIGraphicBufferProducer();
      local_80 = local_98;
      android::IInterface::asBinder((sp *)&local_80);
      if (local_80 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
      }
      (**(code **)(*local_50 + 0x48))(&local_80,local_50,&local_68,&local_90,&local_6c);
      android::String8::~String8(aSStack_78);
      if ((int)local_80 == 0) {
        if (local_90 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
        }
        uVar4 = local_6c;
        if (local_88 != (void *)0x0) {
          android::RefBase::decStrong(local_88);
          uVar4 = local_6c;
        }
        goto LAB_001c1480;
      }
      __android_log_print(6,"RuntimeIpcManager",
                          "RuntimeIpcManager: setSurface FAILED (binder call failed)");
      if (local_90 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
      }
      if (local_88 != (void *)0x0) {
        android::RefBase::decStrong(local_88);
      }
    }
    uVar4 = 0;
  }
LAB_001c1480:
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    operator_delete(local_68);
  }
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
LAB_001c14ac:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001c14dc  OSSDK::RuntimeIpcManager::RuntimeIpcManagerImpl::getSurface  size=444


/* OSSDK::RuntimeIpcManager::RuntimeIpcManagerImpl::getSurface(unsigned char const*, int) */

undefined8 __thiscall
OSSDK::RuntimeIpcManager::RuntimeIpcManagerImpl::getSurface
          (RuntimeIpcManagerImpl *this,uchar *param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  sp *psVar4;
  undefined8 uVar5;
  android *this_00;
  int local_80;
  undefined4 uStack_7c;
  String8 aSStack_78 [8];
  long *local_70;
  void *local_68;
  void *local_60;
  undefined8 uStack_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  getServiceConnection();
  if (local_50 == (long *)0x0) {
    uVar5 = 0;
  }
  else {
    local_60 = (void *)0x0;
    uStack_58 = 0;
    local_68 = (void *)0x0;
    if (param_2 != 0) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::__append
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_68,(long)param_2);
    }
    memcpy(local_68,param_1,(long)param_2);
    local_70 = (long *)0x0;
    (**(code **)(*local_50 + 0x50))(&local_80,local_50,&local_68,&local_70);
    iVar3 = local_80;
    android::String8::~String8(aSStack_78);
    if (iVar3 == 0) {
      psVar4 = (sp *)0x0;
      (**(code **)(**(long **)(this + 0x68) + 0x20))(*(long **)(this + 0x68),this + 0x70);
      this_00 = *(android **)(this + 0x70);
      if (this_00 == (android *)0x0) {
        __android_log_print(6,"RuntimeIpcManager",
                            "RuntimeIpcManager: getSurface FAILED (jni_ is null, can\'t convert Java Surface)"
                           );
        uVar5 = 0;
      }
      else {
        android::IGraphicBufferProducer::asInterface((sp *)&local_70);
        uVar5 = android::android_view_Surface_createFromIGraphicBufferProducer
                          (this_00,(_JNIEnv *)&local_80,psVar4);
        plVar2 = (long *)CONCAT44(uStack_7c,local_80);
        if (plVar2 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
        }
      }
    }
    else {
      __android_log_print(6,"RuntimeIpcManager",
                          "RuntimeIpcManager: getSurface FAILED (binder call failed)");
      uVar5 = 0;
    }
    if (local_70 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_70 + *(long *)(*local_70 + -0x18)));
    }
    if (local_68 != (void *)0x0) {
      local_60 = local_68;
      operator_delete(local_68);
    }
    if (local_50 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 001cc064  android::sp<android::SurfaceComposerClient>::operator=  size=100


/* android::sp<android::SurfaceComposerClient>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::SurfaceComposerClient>
   const&) */

sp<android::SurfaceComposerClient> * __thiscall
android::sp<android::SurfaceComposerClient>::operator=
          (sp<android::SurfaceComposerClient> *this,sp *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)this;
  pvVar1 = *(void **)param_1;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::incStrong(pvVar1);
  }
  if (pvVar2 != (void *)0x0) {
    android::RefBase::decStrong(pvVar2);
  }
  if (pvVar2 != *(void **)this) {
    android::sp_report_race();
  }
  *(void **)this = pvVar1;
  return this;
}


// ==== 001cc740  OSSDK::Superframe::SuperframeComposerImpl::setSuperframeSurface  size=232


/* OSSDK::Superframe::SuperframeComposerImpl::setSuperframeSurface(SuperframeComposerTransaction*,
   int, AHardwareBuffer*, int, int, int, int) */

void __thiscall
OSSDK::Superframe::SuperframeComposerImpl::setSuperframeSurface
          (SuperframeComposerImpl *this,SuperframeComposerTransaction *param_1,int param_2,
          AHardwareBuffer *param_3,int param_4,int param_5,int param_6,int param_7)

{
  long lVar1;
  Looper *pLVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *local_78;
  undefined4 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_2 < 5) {
    local_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    local_78 = (void *)0x0;
    uStack_80 = 0;
    std::optional<SuperframeSurfaceInfo>::operator=
              ((optional<SuperframeSurfaceInfo> *)(param_1 + (long)param_2 * 0x30 + 8),
               (SuperframeSurfaceInfo *)&local_90);
    if (local_78 != (void *)0x0) {
      android::RefBase::decStrong(local_78);
    }
    *(AHardwareBuffer **)(param_1 + (long)param_2 * 0x30 + 0x18) = param_3;
    pLVar2 = (Looper *)android::GraphicBuffer::fromAHardwareBuffer(param_3);
    this = (SuperframeComposerImpl *)
           android::sp<android::Looper>::operator=
                     ((sp<android::Looper> *)(param_1 + (long)param_2 * 0x30 + 0x20),pLVar2);
    *(int *)(param_1 + (long)param_2 * 0x30 + 8) = param_4;
    *(int *)(param_1 + (long)param_2 * 0x30 + 0xc) = param_5;
    *(int *)(param_1 + (long)param_2 * 0x30 + 0x10) = param_6;
    *(int *)(param_1 + (long)param_2 * 0x30 + 0x14) = param_7;
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 001cce54  OSSDK::Superframe::SuperframeComposerImpl::unregisterVsyncCallback  size=112


/* OSSDK::Superframe::SuperframeComposerImpl::unregisterVsyncCallback() */

void __thiscall
OSSDK::Superframe::SuperframeComposerImpl::unregisterVsyncCallback(SuperframeComposerImpl *this)

{
  SuperframeComposerImpl *pSVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(long *)(this + 0x80) == 0) {
    return;
  }
  *(undefined4 *)(this + 0x90) = 1;
  std::thread::join();
  pSVar1 = *(SuperframeComposerImpl **)(this + 0x80);
  *(undefined8 *)(this + 0x80) = 0;
  if (this + 0x60 == pSVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pSVar1 + 0x20);
  }
  else {
    if (pSVar1 == (SuperframeComposerImpl *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pSVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x001ccec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 001ccec4  OSSDK::Superframe::SuperframeComposerImpl::registerVsyncCallback  size=256


/* OSSDK::Superframe::SuperframeComposerImpl::registerVsyncCallback(std::function<void ()>) */

void __thiscall
OSSDK::Superframe::SuperframeComposerImpl::registerVsyncCallback
          (SuperframeComposerImpl *this,function *param_2)

{
  long lVar1;
  int iVar2;
  __thread_struct *this_00;
  undefined8 *__arg;
  SuperframeComposerImpl *pSVar3;
  pthread_t local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pSVar3 = this + 0x98;
  if (*(long *)pSVar3 != 0) {
    *(undefined4 *)(this + 0x90) = 1;
    std::thread::join();
  }
  std::function<void()>::operator=((function<void()> *)(this + 0x60),param_2);
  *(undefined4 *)(this + 0x90) = 0;
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  __arg = (undefined8 *)operator_new(0x20);
  *__arg = this_00;
  __arg[2] = 0;
  __arg[1] = waitForVsync;
  __arg[3] = this;
  iVar2 = pthread_create(&local_40,(pthread_attr_t *)0x0,
                         std::
                         __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OSSDK::Superframe::SuperframeComposerImpl::*)(),OSSDK::Superframe::SuperframeComposerImpl*>>
                         ,__arg);
  if (iVar2 == 0) {
    if (*(long *)pSVar3 == 0) {
      *(pthread_t *)pSVar3 = local_40;
      local_40 = 0;
      std::thread::~thread((thread *)&local_40);
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    std::__throw_system_error(iVar2,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 001cd0a0  OSSDK::Superframe::SuperframeComposerImpl::queryDisplayCapabilities  size=204


/* OSSDK::Superframe::SuperframeComposerImpl::queryDisplayCapabilities(OSSDK::Superframe::v2::DisplayCapabilities&)
    */

void __thiscall
OSSDK::Superframe::SuperframeComposerImpl::queryDisplayCapabilities
          (SuperframeComposerImpl *this,DisplayCapabilities *param_1)

{
  long lVar1;
  int iVar2;
  SurfaceComposerClient *this_00;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined2 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  this_00 = (SurfaceComposerClient *)operator_new(0x48);
  android::SurfaceComposerClient::SurfaceComposerClient(this_00);
  android::SurfaceComposerClient::getInternalDisplayToken();
  local_60 = 0;
  uStack_58 = 0;
  local_68 = 0;
  local_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  iVar2 = android::SurfaceComposerClient::getDisplayInfo((sp *)&local_30,(DisplayInfo *)&local_68);
  if (iVar2 == 0) {
    *(undefined4 *)param_1 = 5;
    *(undefined8 *)(param_1 + 4) = local_68;
    *(undefined8 *)(param_1 + 0x10) = 1;
  }
  else {
    __android_log_print(6,"OsSdk","Unable to query display dimensions");
  }
  if (local_30 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001cd16c  OSSDK::Superframe::SuperframeComposerImpl::SuperframeComposerImpl(android::sp<android::SurfaceComposerClient>)::{lambda(int,int,void*)#1}::__invoke  size=156


/* __invoke(int, int, void*) */

void OSSDK::Superframe::SuperframeComposerImpl::
     SuperframeComposerImpl(android::sp<android::SurfaceComposerClient>)::{lambda(int,int,void*)#1}
     ::__invoke(int param_1,int param_2,void *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  int local_58 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = android::DisplayEventReceiver::getEvents((Event *)param_3,(ulong)local_58);
  do {
    if (lVar2 < 1) {
      uVar3 = 0;
LAB_001cd1e0:
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar3);
    }
    if (local_58[0] == 0x7673796e) {
      uVar3 = 1;
      goto LAB_001cd1e0;
    }
    lVar2 = android::DisplayEventReceiver::getEvents((Event *)param_3,(ulong)local_58);
  } while( true );
}


// ==== 001cd208  android::sp<android::Surface>::operator=  size=92


/* android::sp<android::Surface>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::Surface>&&) */

sp<android::Surface> * __thiscall
android::sp<android::Surface>::operator=(sp<android::Surface> *this,sp *param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::decStrong(pvVar1);
  }
  if (pvVar1 != *(void **)this) {
    android::sp_report_race();
  }
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  return this;
}


// ==== 001cd2bc  std::optional<SuperframeSurfaceInfo>::operator=  size=108


/* std::optional<SuperframeSurfaceInfo>&
   std::optional<SuperframeSurfaceInfo>::TEMPNAMEPLACEHOLDERVALUE(SuperframeSurfaceInfo&&) */

optional * __thiscall
std::optional<SuperframeSurfaceInfo>::operator=
          (optional<SuperframeSurfaceInfo> *this,SuperframeSurfaceInfo *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)this = uVar3;
  *(undefined8 *)(this + 0x10) = uVar2;
  if (this[0x28] == (optional<SuperframeSurfaceInfo>)0x0) {
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x18) = 0;
    this[0x28] = (optional<SuperframeSurfaceInfo>)0x1;
  }
  else {
    android::sp<android::Surface>::operator=
              ((sp<android::Surface> *)(this + 0x18),(sp *)(param_1 + 0x18));
    uVar1 = *(undefined4 *)(param_1 + 0x20);
  }
  *(undefined4 *)(this + 0x20) = uVar1;
  return this;
}


// ==== 001cd438  OSSDK::Superframe::SuperframeComposerImpl::waitForVsync  size=152


/* OSSDK::Superframe::SuperframeComposerImpl::waitForVsync() */

void __thiscall
OSSDK::Superframe::SuperframeComposerImpl::waitForVsync(SuperframeComposerImpl *this)

{
  SuperframeComposerImpl SVar1;
  int iVar2;
  
  SVar1 = this[0x90];
  while( true ) {
    if (((byte)SVar1 & 1) != 0) {
      return;
    }
    android::DisplayEventReceiver::requestNextVsync();
    iVar2 = android::Looper::pollOnce
                      ((int)*(undefined8 *)(this + 0x50),(int *)0x3e8,(int *)0x0,(void **)0x0);
    if (iVar2 != -2) break;
    if (*(long **)(this + 0x80) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x80) + 0x30))();
    }
    SVar1 = this[0x90];
  }
  __android_log_print(6,"OsSdk","Unexpected return value when polling for vsync: %d",iVar2);
  return;
}


// ==== 001cfd30  OSSDK::VrDevice::VrDeviceManagerImpl::getDisplayParams  size=388


/* OSSDK::VrDevice::VrDeviceManagerImpl::getDisplayParams(OSSDK::VrDevice::v1::DisplayParams&) */

undefined4 __thiscall
OSSDK::VrDevice::VrDeviceManagerImpl::getDisplayParams
          (VrDeviceManagerImpl *this,DisplayParams *param_1)

{
  undefined *puVar1;
  long lVar2;
  size_t __n;
  size_t __n_00;
  undefined4 uVar3;
  int local_b0 [2];
  String8 aSStack_a8 [8];
  undefined *local_a0;
  undefined8 local_98;
  void *pvStack_90;
  void *local_88;
  undefined8 uStack_80;
  void *local_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined8 uStack_67;
  undefined4 local_5c;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  getService();
  if (local_50 == (long *)0x0) {
    uVar3 = 0;
    goto LAB_001cfe84;
  }
  local_58 = 0;
  local_5c = 0;
  puVar1 = PTR_vtable_0025eb60 + 0x10;
  pvStack_90 = (void *)0x0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = (void *)0x0;
  uStack_70 = 0;
  local_78 = (void *)0x0;
  uStack_67 = 0;
  uStack_6f = 0;
  uStack_68 = 0;
  local_a0 = puVar1;
  (**(code **)(*local_50 + 0x48))(local_b0,local_50,&local_a0);
  android::String8::~String8(aSStack_a8);
  uVar3 = 0;
  if (local_b0[0] == 0) {
    *(undefined8 *)param_1 = local_98;
    __n_00 = (long)local_88 - (long)pvStack_90;
    if ((ulong)((long)__n_00 >> 2) < 7) {
      __n = CONCAT71(uStack_6f,uStack_70) - (long)local_78;
      if ((ulong)((long)__n >> 2) < 7) {
        if (__n_00 != 0) {
          memmove(param_1 + 8,pvStack_90,__n_00);
          __n = CONCAT71(uStack_6f,uStack_70) - (long)local_78;
        }
        if (__n != 0) {
          memmove(param_1 + 0x20,local_78,__n);
        }
        uVar3 = 1;
        goto LAB_001cfe44;
      }
    }
    __android_log_print(6,"OsSdk","Timing buffer size exceeds limit.");
    uVar3 = 0;
  }
LAB_001cfe44:
  local_a0 = puVar1;
  if (local_78 != (void *)0x0) {
    uStack_70 = SUB81(local_78,0);
    uStack_6f = (undefined7)((ulong)local_78 >> 8);
    operator_delete(local_78);
  }
  if (pvStack_90 != (void *)0x0) {
    local_88 = pvStack_90;
    operator_delete(pvStack_90);
  }
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
LAB_001cfe84:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001cfeb4  OSSDK::VrDevice::VrDeviceManagerImpl::getDisplayBrightness  size=176


/* OSSDK::VrDevice::VrDeviceManagerImpl::getDisplayBrightness() */

undefined4 OSSDK::VrDevice::VrDeviceManagerImpl::getDisplayBrightness(void)

{
  long lVar1;
  int local_58 [2];
  String8 aSStack_50 [12];
  undefined4 local_44;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  getService();
  if (local_40 == (long *)0x0) {
    local_44 = 0xffffffff;
  }
  else {
    (**(code **)(*local_40 + 0x58))(local_58,local_40,&local_44);
    android::String8::~String8(aSStack_50);
    if (local_58[0] != 0) {
      local_44 = 0xffffffff;
    }
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return local_44;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001cff64  OSSDK::VrDevice::VrDeviceManagerImpl::setDisplayBrightness  size=176


/* OSSDK::VrDevice::VrDeviceManagerImpl::setDisplayBrightness(int) */

bool __thiscall
OSSDK::VrDevice::VrDeviceManagerImpl::setDisplayBrightness(VrDeviceManagerImpl *this,int param_1)

{
  long lVar1;
  bool bVar2;
  int local_50 [2];
  String8 aSStack_48 [8];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  getService();
  if (local_40 == (long *)0x0) {
    bVar2 = false;
  }
  else {
    (**(code **)(*local_40 + 0x60))(local_50,local_40,param_1);
    bVar2 = local_50[0] == 0;
    android::String8::~String8(aSStack_48);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001d01dc  OSSDK::VrDevice::VrDeviceManagerImpl::getSupportedDisplayRefreshRates  size=288


/* OSSDK::VrDevice::VrDeviceManagerImpl::getSupportedDisplayRefreshRates(int) */

ListInt32Impl * __thiscall
OSSDK::VrDevice::VrDeviceManagerImpl::getSupportedDisplayRefreshRates
          (VrDeviceManagerImpl *this,int param_1)

{
  long lVar1;
  ListInt32Impl *pLVar2;
  void *local_90;
  void *pvStack_88;
  undefined8 local_80;
  int local_70 [2];
  String8 aSStack_68 [8];
  void *local_60;
  void *pvStack_58;
  undefined8 local_50;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    getService();
    if (local_40 != (long *)0x0) {
      pvStack_58 = (void *)0x0;
      local_50 = 0;
      local_60 = (void *)0x0;
      (**(code **)(*local_40 + 0x78))(local_70,local_40,&local_60);
      android::String8::~String8(aSStack_68);
      pLVar2 = (ListInt32Impl *)0x0;
      if (local_70[0] == 0) {
        pLVar2 = (ListInt32Impl *)operator_new(0x20);
        pvStack_88 = pvStack_58;
        local_90 = local_60;
        local_60 = (void *)0x0;
        pvStack_58 = (void *)0x0;
        local_80 = local_50;
        local_50 = 0;
        Utils::ListInt32Impl::ListInt32Impl(pLVar2,&local_90);
        if (local_90 != (void *)0x0) {
          pvStack_88 = local_90;
          operator_delete(local_90);
        }
      }
      if (local_60 != (void *)0x0) {
        pvStack_58 = local_60;
        operator_delete(local_60);
      }
      if (local_40 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
      }
      goto LAB_001d0220;
    }
  }
  else {
    __android_log_print(5,"OsSdk","displayId %d not available.",param_1);
  }
  pLVar2 = (ListInt32Impl *)0x0;
LAB_001d0220:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return pLVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001d02fc  OSSDK::VrDevice::VrDeviceManagerImpl::setDisplayRefreshRate  size=208


/* OSSDK::VrDevice::VrDeviceManagerImpl::setDisplayRefreshRate(int, int) */

bool __thiscall
OSSDK::VrDevice::VrDeviceManagerImpl::setDisplayRefreshRate
          (VrDeviceManagerImpl *this,int param_1,int param_2)

{
  long lVar1;
  bool bVar2;
  int local_50 [2];
  String8 aSStack_48 [8];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    getService();
    if (local_40 != (long *)0x0) {
      (**(code **)(*local_40 + 0x80))(local_50,local_40,param_2);
      bVar2 = local_50[0] == 0;
      android::String8::~String8(aSStack_48);
      if (local_40 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
      }
      goto LAB_001d0340;
    }
  }
  else {
    __android_log_print(5,"OsSdk","displayId %d not available.",param_1);
  }
  bVar2 = false;
LAB_001d0340:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001d0624  OSSDK::VrDevice::VrDeviceManagerImpl::getSupportedDisplayRefreshRatesFloat  size=384


/* OSSDK::VrDevice::VrDeviceManagerImpl::getSupportedDisplayRefreshRatesFloat(int) */

ListFloatImpl * __thiscall
OSSDK::VrDevice::VrDeviceManagerImpl::getSupportedDisplayRefreshRatesFloat
          (VrDeviceManagerImpl *this,int param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ListFloatImpl *pLVar4;
  void *local_90;
  void *pvStack_88;
  undefined8 local_80;
  void *local_70;
  void *pvStack_68;
  undefined8 local_60;
  void *local_58;
  void *local_50;
  undefined8 uStack_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    getService();
    if (local_40 != (long *)0x0) {
      local_50 = (void *)0x0;
      uStack_48 = 0;
      local_58 = (void *)0x0;
      (**(code **)(*local_40 + 0x78))(&local_70,local_40,&local_58);
      iVar2 = (int)local_70;
      android::String8::~String8((String8 *)&pvStack_68);
      pLVar4 = (ListFloatImpl *)0x0;
      if (iVar2 == 0) {
        pvStack_68 = (void *)0x0;
        local_60 = 0;
        local_70 = (void *)0x0;
        std::vector<float,std::allocator<float>>::resize
                  ((vector<float,std::allocator<float>> *)&local_70,
                   (long)local_50 - (long)local_58 >> 2);
        if (local_50 != local_58) {
          uVar3 = 0;
          do {
            *(float *)((long)local_70 + uVar3 * 4) = (float)*(int *)((long)local_58 + uVar3 * 4);
            uVar3 = uVar3 + 1;
          } while (uVar3 < (ulong)((long)local_50 - (long)local_58 >> 2));
        }
        pLVar4 = (ListFloatImpl *)operator_new(0x20);
        pvStack_88 = pvStack_68;
        local_90 = local_70;
        local_70 = (void *)0x0;
        pvStack_68 = (void *)0x0;
        local_80 = local_60;
        local_60 = 0;
        Utils::ListFloatImpl::ListFloatImpl(pLVar4,&local_90);
        if (local_90 != (void *)0x0) {
          pvStack_88 = local_90;
          operator_delete(local_90);
        }
        if (local_70 != (void *)0x0) {
          pvStack_68 = local_70;
          operator_delete(local_70);
        }
      }
      if (local_58 != (void *)0x0) {
        local_50 = local_58;
        operator_delete(local_58);
      }
      if (local_40 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
      }
      goto LAB_001d0668;
    }
  }
  else {
    __android_log_print(5,"OsSdk","displayId %d not available.",param_1);
  }
  pLVar4 = (ListFloatImpl *)0x0;
LAB_001d0668:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return pLVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001d07a4  OSSDK::VrDevice::VrDeviceManagerImpl::setDisplayRefreshRateFloat  size=216


/* OSSDK::VrDevice::VrDeviceManagerImpl::setDisplayRefreshRateFloat(int, float) */

bool __thiscall
OSSDK::VrDevice::VrDeviceManagerImpl::setDisplayRefreshRateFloat
          (VrDeviceManagerImpl *this,int param_1,float param_2)

{
  long lVar1;
  bool bVar2;
  int local_50 [2];
  String8 aSStack_48 [8];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    getService();
    if (local_40 != (long *)0x0) {
      (**(code **)(*local_40 + 0x80))(local_50,local_40,(int)param_2);
      bVar2 = local_50[0] == 0;
      android::String8::~String8(aSStack_48);
      if (local_40 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
      }
      goto LAB_001d07ec;
    }
  }
  else {
    __android_log_print(5,"OsSdk","displayId %d not available.",param_1);
  }
  bVar2 = false;
LAB_001d07ec:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001e7644  oculus::internal::DisplayParams::readFromParcel  size=384


/* oculus::internal::DisplayParams::readFromParcel(android::Parcel const*) */

undefined8 __thiscall
oculus::internal::DisplayParams::readFromParcel(DisplayParams *this,Parcel *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar2 = android::Parcel::dataPosition();
  iVar1 = android::Parcel::readInt32();
  if (iVar1 < 0) {
    return 0xffffffea;
  }
  uVar3 = android::Parcel::readInt32((int *)param_1);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar5 = (ulong)iVar1;
  lVar4 = android::Parcel::dataPosition();
  if ((ulong)(lVar4 - lVar2) < uVar5) {
    uVar3 = android::Parcel::readInt32((int *)param_1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar4 = android::Parcel::dataPosition();
    if ((ulong)(lVar4 - lVar2) < uVar5) {
      uVar3 = android::Parcel::readFloatVector((vector *)param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar4 = android::Parcel::dataPosition();
      if ((ulong)(lVar4 - lVar2) < uVar5) {
        uVar3 = android::Parcel::readFloatVector((vector *)param_1);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        lVar4 = android::Parcel::dataPosition();
        if ((ulong)(lVar4 - lVar2) < uVar5) {
          uVar3 = android::Parcel::readBool((bool *)param_1);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          lVar4 = android::Parcel::dataPosition();
          if ((ulong)(lVar4 - lVar2) < uVar5) {
            uVar3 = android::Parcel::readInt32((int *)param_1);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            lVar4 = android::Parcel::dataPosition();
            if ((ulong)(lVar4 - lVar2) < uVar5) {
              uVar3 = android::Parcel::readInt32((int *)param_1);
              if ((int)uVar3 != 0) {
                return uVar3;
              }
              lVar4 = android::Parcel::dataPosition();
              if ((ulong)(lVar4 - lVar2) < uVar5) {
                uVar3 = android::Parcel::readInt32((int *)param_1);
                if ((int)uVar3 != 0) {
                  return uVar3;
                }
                lVar4 = android::Parcel::dataPosition();
                if ((ulong)(lVar4 - lVar2) < uVar5) {
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  android::Parcel::setDataPosition((ulong)param_1);
  return 0;
}


// ==== 001e77c4  oculus::internal::DisplayParams::writeToParcel  size=244


/* oculus::internal::DisplayParams::writeToParcel(android::Parcel*) const */

undefined8 __thiscall
oculus::internal::DisplayParams::writeToParcel(DisplayParams *this,Parcel *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  android::Parcel::dataPosition();
  iVar1 = (int)param_1;
  android::Parcel::writeInt32(iVar1);
  uVar2 = android::Parcel::writeInt32(iVar1);
  if ((((((int)uVar2 == 0) && (uVar2 = android::Parcel::writeInt32(iVar1), (int)uVar2 == 0)) &&
       (uVar2 = android::Parcel::writeFloatVector((vector *)param_1), (int)uVar2 == 0)) &&
      ((uVar2 = android::Parcel::writeFloatVector((vector *)param_1), (int)uVar2 == 0 &&
       (uVar2 = android::Parcel::writeBool(SUB81(param_1,0)), (int)uVar2 == 0)))) &&
     ((uVar2 = android::Parcel::writeInt32(iVar1), (int)uVar2 == 0 &&
      ((uVar2 = android::Parcel::writeInt32(iVar1), (int)uVar2 == 0 &&
       (uVar2 = android::Parcel::writeInt32(iVar1), (int)uVar2 == 0)))))) {
    android::Parcel::dataPosition();
    android::Parcel::setDataPosition((ulong)param_1);
    android::Parcel::writeInt32(iVar1);
    android::Parcel::setDataPosition((ulong)param_1);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 001e78b8  oculus::internal::DisplayParams::~DisplayParams  size=84


/* oculus::internal::DisplayParams::~DisplayParams() */

void __thiscall oculus::internal::DisplayParams::~DisplayParams(DisplayParams *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x28);
  *(undefined **)this = PTR_vtable_0025eb60 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x30) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x10);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x18) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 001e790c  oculus::internal::DisplayParams::~DisplayParams  size=80


/* oculus::internal::DisplayParams::~DisplayParams() */

void __thiscall oculus::internal::DisplayParams::~DisplayParams(DisplayParams *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x28);
  *(undefined **)this = PTR_vtable_0025eb60 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x30) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x10);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x18) = pvVar1;
    operator_delete(pvVar1);
  }
  operator_delete(this);
  return;
}


// ==== 001e7c10  oculus::internal::IVrApiServiceDefault::getDisplayParams  size=8


/* oculus::internal::IVrApiServiceDefault::getDisplayParams(oculus::internal::DisplayParams*) */

void oculus::internal::IVrApiServiceDefault::getDisplayParams(DisplayParams *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001e7c20  oculus::internal::IVrApiServiceDefault::getDisplayBrightness  size=8


/* oculus::internal::IVrApiServiceDefault::getDisplayBrightness(int*) */

void oculus::internal::IVrApiServiceDefault::getDisplayBrightness(int *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001e7c28  oculus::internal::IVrApiServiceDefault::setDisplayBrightness  size=8


/* oculus::internal::IVrApiServiceDefault::setDisplayBrightness(int) */

void oculus::internal::IVrApiServiceDefault::setDisplayBrightness(int param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001e7c40  oculus::internal::IVrApiServiceDefault::getSupportedDisplayRefreshRates  size=8


/* oculus::internal::IVrApiServiceDefault::getSupportedDisplayRefreshRates(std::vector<int,
   std::allocator<int> >*) */

void oculus::internal::IVrApiServiceDefault::getSupportedDisplayRefreshRates(vector *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001e7c48  oculus::internal::IVrApiServiceDefault::setDisplayRefreshRate  size=8


/* oculus::internal::IVrApiServiceDefault::setDisplayRefreshRate(int) */

void oculus::internal::IVrApiServiceDefault::setDisplayRefreshRate(int param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001e84e0  oculus::internal::BpVrApiService::getDisplayParams  size=360


/* oculus::internal::BpVrApiService::getDisplayParams(oculus::internal::DisplayParams*) */

void oculus::internal::BpVrApiService::getDisplayParams(DisplayParams *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *in_x8;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),6,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_0025ecd8 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_0025ecd8 + 0x48))();
        goto LAB_001e8574;
      }
      goto LAB_001e8558;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_001e8558;
    if ((int)local_148 == 0) {
      android::Parcel::readParcelable((Parcelable *)aPStack_138);
      goto LAB_001e8558;
    }
  }
  else {
LAB_001e8558:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
LAB_001e8574:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001e87f0  oculus::internal::BpVrApiService::getDisplayBrightness  size=360


/* oculus::internal::BpVrApiService::getDisplayBrightness(int*) */

void oculus::internal::BpVrApiService::getDisplayBrightness(int *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *in_x8;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 4) + 0x28))
                      (*(long **)(param_1 + 4),8,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_0025ecd8 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_0025ecd8 + 0x58))();
        goto LAB_001e8884;
      }
      goto LAB_001e8868;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_001e8868;
    if ((int)local_148 == 0) {
      android::Parcel::readInt32((int *)aPStack_138);
      goto LAB_001e8868;
    }
  }
  else {
LAB_001e8868:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
LAB_001e8884:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001e8958  oculus::internal::BpVrApiService::setDisplayBrightness  size=368


/* oculus::internal::BpVrApiService::setDisplayBrightness(int) */

void oculus::internal::BpVrApiService::setDisplayBrightness(int param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined4 in_w1;
  undefined8 *in_x8;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  plVar3 = (long *)(ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*plVar3 + 0x18))(plVar3);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if ((iVar2 == 0) &&
     (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffc0 + -0x80), iVar2 == 0)) {
    iVar2 = (**(code **)(*(long *)plVar3[2] + 0x28))((long *)plVar3[2],9,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_0025ecd8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x60))(plVar3,in_w1);
        goto LAB_001e8a00;
      }
      goto LAB_001e89e4;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if ((iVar2 != 0) || ((int)local_148 == 0)) goto LAB_001e89e4;
  }
  else {
LAB_001e89e4:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
LAB_001e8a00:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001e8e08  oculus::internal::BpVrApiService::getSupportedDisplayRefreshRates  size=360


/* oculus::internal::BpVrApiService::getSupportedDisplayRefreshRates(std::vector<int,
   std::allocator<int> >*) */

void oculus::internal::BpVrApiService::getSupportedDisplayRefreshRates(vector *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *in_x8;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),0xc,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_0025ecd8 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_0025ecd8 + 0x78))();
        goto LAB_001e8e9c;
      }
      goto LAB_001e8e80;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_001e8e80;
    if ((int)local_148 == 0) {
      android::Parcel::readInt32Vector((vector *)aPStack_138);
      goto LAB_001e8e80;
    }
  }
  else {
LAB_001e8e80:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
LAB_001e8e9c:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001e8f70  oculus::internal::BpVrApiService::setDisplayRefreshRate  size=368


/* oculus::internal::BpVrApiService::setDisplayRefreshRate(int) */

void oculus::internal::BpVrApiService::setDisplayRefreshRate(int param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined4 in_w1;
  undefined8 *in_x8;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  plVar3 = (long *)(ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*plVar3 + 0x18))(plVar3);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if ((iVar2 == 0) &&
     (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffc0 + -0x80), iVar2 == 0)) {
    iVar2 = (**(code **)(*(long *)plVar3[2] + 0x28))((long *)plVar3[2],0xd,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_0025ecd8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x80))(plVar3,in_w1);
        goto LAB_001e9018;
      }
      goto LAB_001e8ffc;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if ((iVar2 != 0) || ((int)local_148 == 0)) goto LAB_001e8ffc;
  }
  else {
LAB_001e8ffc:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
LAB_001e9018:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0020739c  oculus::internal::IGpuProfilingServiceClientDefault::GetSurfaceDataSharedMemoryFd  size=8


/* oculus::internal::IGpuProfilingServiceClientDefault::GetSurfaceDataSharedMemoryFd(android::os::ParcelFileDescriptor*)
    */

void oculus::internal::IGpuProfilingServiceClientDefault::GetSurfaceDataSharedMemoryFd
               (ParcelFileDescriptor *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 002073a4  oculus::internal::IGpuProfilingServiceClientDefault::GetSurfaceStageSharedMemoryFd  size=8


/* oculus::internal::IGpuProfilingServiceClientDefault::GetSurfaceStageSharedMemoryFd(android::os::ParcelFileDescriptor*)
    */

void oculus::internal::IGpuProfilingServiceClientDefault::GetSurfaceStageSharedMemoryFd
               (ParcelFileDescriptor *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 002073ac  oculus::internal::IGpuProfilingServiceClientDefault::GetSurfaceBinSharedMemoryFd  size=8


/* oculus::internal::IGpuProfilingServiceClientDefault::GetSurfaceBinSharedMemoryFd(android::os::ParcelFileDescriptor*)
    */

void oculus::internal::IGpuProfilingServiceClientDefault::GetSurfaceBinSharedMemoryFd
               (ParcelFileDescriptor *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 00208058  oculus::internal::BpGpuProfilingServiceClient::GetSurfaceDataSharedMemoryFd  size=360


/* oculus::internal::BpGpuProfilingServiceClient::GetSurfaceDataSharedMemoryFd(android::os::ParcelFileDescriptor*)
    */

void oculus::internal::BpGpuProfilingServiceClient::GetSurfaceDataSharedMemoryFd
               (ParcelFileDescriptor *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *in_x8;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),9,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_0025ee88 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_0025ee88 + 0x60))();
        goto LAB_002080ec;
      }
      goto LAB_002080d0;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_002080d0;
    if ((int)local_148 == 0) {
      android::Parcel::readParcelable((Parcelable *)aPStack_138);
      goto LAB_002080d0;
    }
  }
  else {
LAB_002080d0:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
LAB_002080ec:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002081c0  oculus::internal::BpGpuProfilingServiceClient::GetSurfaceStageSharedMemoryFd  size=360


/* oculus::internal::BpGpuProfilingServiceClient::GetSurfaceStageSharedMemoryFd(android::os::ParcelFileDescriptor*)
    */

void oculus::internal::BpGpuProfilingServiceClient::GetSurfaceStageSharedMemoryFd
               (ParcelFileDescriptor *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *in_x8;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),10,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_0025ee88 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_0025ee88 + 0x68))();
        goto LAB_00208254;
      }
      goto LAB_00208238;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_00208238;
    if ((int)local_148 == 0) {
      android::Parcel::readParcelable((Parcelable *)aPStack_138);
      goto LAB_00208238;
    }
  }
  else {
LAB_00208238:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
LAB_00208254:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00208328  oculus::internal::BpGpuProfilingServiceClient::GetSurfaceBinSharedMemoryFd  size=360


/* oculus::internal::BpGpuProfilingServiceClient::GetSurfaceBinSharedMemoryFd(android::os::ParcelFileDescriptor*)
    */

void oculus::internal::BpGpuProfilingServiceClient::GetSurfaceBinSharedMemoryFd
               (ParcelFileDescriptor *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *in_x8;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),0xb,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_0025ee88 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_0025ee88 + 0x70))();
        goto LAB_002083bc;
      }
      goto LAB_002083a0;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_002083a0;
    if ((int)local_148 == 0) {
      android::Parcel::readParcelable((Parcelable *)aPStack_138);
      goto LAB_002083a0;
    }
  }
  else {
LAB_002083a0:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
LAB_002083bc:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0020df18  oculus::internal::IOculusWindowManager::getInterfaceDescriptor  size=12


/* oculus::internal::IOculusWindowManager::getInterfaceDescriptor() const */

undefined * oculus::internal::IOculusWindowManager::getInterfaceDescriptor(void)

{
  return PTR_descriptor_0025ef50;
}


// ==== 0020df24  oculus::internal::IOculusWindowManager::asInterface  size=196


/* oculus::internal::IOculusWindowManager::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::IOculusWindowManager::asInterface(IOculusWindowManager *this,sp *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  BpOculusWindowManager *this_00;
  sp<android::IBinder::DeathRecipient> *in_x8;
  DeathRecipient *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)in_x8 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_0025ef50);
    android::sp<android::IBinder::DeathRecipient>::operator=(in_x8,local_40);
    if (local_40 != (DeathRecipient *)0x0) {
      android::RefBase::decStrong(local_40 + *(long *)(*(long *)local_40 + -0x18));
    }
    if (*(long *)in_x8 == 0) {
      this_00 = (BpOculusWindowManager *)operator_new(0x38);
      BpOculusWindowManager::BpOculusWindowManager(this_00,(sp *)this);
      android::sp<oculus::internal::IOculusWindowManager>::operator=
                ((sp<oculus::internal::IOculusWindowManager> *)in_x8,this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0020dfe8  oculus::internal::BpOculusWindowManager::BpOculusWindowManager  size=144


/* oculus::internal::BpOculusWindowManager::BpOculusWindowManager(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpOculusWindowManager::BpOculusWindowManager
          (BpOculusWindowManager *this,sp *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_0025ef58;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_0025ef60 + 0x90;
  *(undefined **)this = PTR_construction_vtable_0025ef60 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_0025ef68 + 0x18;
  puVar2 = PTR_vtable_0025ef68 + 0x70;
  *(undefined **)(this + 0x28) = PTR_vtable_0025ef68 + 0xd0;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0020e078  android::sp<oculus::internal::IOculusWindowManager>::operator=  size=116


/* android::sp<oculus::internal::IOculusWindowManager>&
   android::sp<oculus::internal::IOculusWindowManager>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::BpOculusWindowManager*)
    */

sp * __thiscall
android::sp<oculus::internal::IOculusWindowManager>::operator=
          (sp<oculus::internal::IOculusWindowManager> *this,BpOculusWindowManager *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (BpOculusWindowManager *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(BpOculusWindowManager **)this = param_1;
  return (sp *)this;
}


// ==== 0020e0ec  oculus::internal::IOculusWindowManager::setDefaultImpl  size=80


/* oculus::internal::IOculusWindowManager::setDefaultImpl(std::unique_ptr<oculus::internal::IOculusWindowManager,
   std::default_delete<oculus::internal::IOculusWindowManager> >) */

undefined8 oculus::internal::IOculusWindowManager::setDefaultImpl(long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  puVar1 = PTR_default_impl_0025ef70;
  if ((*(long *)PTR_default_impl_0025ef70 == 0) && (lVar4 = *param_1, lVar4 != 0)) {
    *param_1 = 0;
    plVar3 = *(long **)puVar1;
    *(long *)puVar1 = lVar4;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0020e13c  oculus::internal::IOculusWindowManager::getDefaultImpl  size=12


/* oculus::internal::IOculusWindowManager::getDefaultImpl() */

undefined * oculus::internal::IOculusWindowManager::getDefaultImpl(void)

{
  return PTR_default_impl_0025ef70;
}


// ==== 0020e148  oculus::internal::IOculusWindowManager::IOculusWindowManager  size=60


/* oculus::internal::IOculusWindowManager::IOculusWindowManager() */

void __thiscall
oculus::internal::IOculusWindowManager::IOculusWindowManager(IOculusWindowManager *this)

{
  long *in_x1;
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[3];
  return;
}


// ==== 0020e184  oculus::internal::IOculusWindowManager::~IOculusWindowManager  size=8


/* oculus::internal::IOculusWindowManager::~IOculusWindowManager() */

void __thiscall
oculus::internal::IOculusWindowManager::~IOculusWindowManager(IOculusWindowManager *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 0020e18c  oculus::internal::IOculusWindowManager::~IOculusWindowManager  size=4


/* oculus::internal::IOculusWindowManager::~IOculusWindowManager() */

void __thiscall
oculus::internal::IOculusWindowManager::~IOculusWindowManager(IOculusWindowManager *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x20e190);
  (*pcVar1)();
}


// ==== 0020e190  oculus::internal::IOculusWindowManager::~IOculusWindowManager  size=4


/* virtual thunk to oculus::internal::IOculusWindowManager::~IOculusWindowManager() */

void __thiscall
oculus::internal::IOculusWindowManager::~IOculusWindowManager(IOculusWindowManager *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x20e194);
  (*pcVar1)();
}


// ==== 0020e194  oculus::internal::IOculusWindowManager::~IOculusWindowManager  size=4


/* oculus::internal::IOculusWindowManager::~IOculusWindowManager() */

void __thiscall
oculus::internal::IOculusWindowManager::~IOculusWindowManager(IOculusWindowManager *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x20e198);
  (*pcVar1)();
}


// ==== 0020e198  oculus::internal::IOculusWindowManager::~IOculusWindowManager  size=4


/* virtual thunk to oculus::internal::IOculusWindowManager::~IOculusWindowManager() */

void __thiscall
oculus::internal::IOculusWindowManager::~IOculusWindowManager(IOculusWindowManager *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x20e19c);
  (*pcVar1)();
}


// ==== 0020e19c  oculus::internal::IOculusWindowManagerDefault::onAsBinder  size=8


/* oculus::internal::IOculusWindowManagerDefault::onAsBinder() */

undefined8 oculus::internal::IOculusWindowManagerDefault::onAsBinder(void)

{
  return 0;
}


// ==== 0020e1a4  oculus::internal::IOculusWindowManagerDefault::registerWindowLayoutObserver  size=8


/* oculus::internal::IOculusWindowManagerDefault::registerWindowLayoutObserver(android::sp<oculus::internal::IWindowLayoutObserver>
   const&, bool*) */

void oculus::internal::IOculusWindowManagerDefault::registerWindowLayoutObserver
               (sp *param_1,bool *param_2)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0020e1ac  oculus::internal::IOculusWindowManagerDefault::unregisterWindowLayoutObserver  size=8


/* oculus::internal::IOculusWindowManagerDefault::unregisterWindowLayoutObserver(android::sp<oculus::internal::IWindowLayoutObserver>
   const&) */

void oculus::internal::IOculusWindowManagerDefault::unregisterWindowLayoutObserver(sp *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0020e1b4  oculus::internal::IOculusWindowManagerDefault::registerSystemKeyEventHandler  size=8


/* oculus::internal::IOculusWindowManagerDefault::registerSystemKeyEventHandler(android::sp<oculus::internal::ISystemKeyEventHandler>
   const&, bool*) */

void oculus::internal::IOculusWindowManagerDefault::registerSystemKeyEventHandler
               (sp *param_1,bool *param_2)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0020e1bc  oculus::internal::IOculusWindowManagerDefault::unregisterSystemKeyEventHandler  size=8


/* oculus::internal::IOculusWindowManagerDefault::unregisterSystemKeyEventHandler(android::sp<oculus::internal::ISystemKeyEventHandler>
   const&, bool*) */

void oculus::internal::IOculusWindowManagerDefault::unregisterSystemKeyEventHandler
               (sp *param_1,bool *param_2)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0020e1c4  oculus::internal::BpOculusWindowManager::BpOculusWindowManager  size=144


/* oculus::internal::BpOculusWindowManager::BpOculusWindowManager(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpOculusWindowManager::BpOculusWindowManager
          (BpOculusWindowManager *this,sp *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *(long *)(param_1 + 0x10);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x28);
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),param_1 + 0x30);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x48);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x58);
  return;
}


// ==== 0020e254  oculus::internal::BpOculusWindowManager::registerWindowLayoutObserver  size=500


/* oculus::internal::BpOculusWindowManager::registerWindowLayoutObserver(android::sp<oculus::internal::IWindowLayoutObserver>
   const&, bool*) */

void oculus::internal::BpOculusWindowManager::registerWindowLayoutObserver
               (sp *param_1,bool *param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 *in_x8;
  long *local_168;
  long *local_160;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    local_168 = *(long **)param_2;
    if (local_168 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_168);
    iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_0020e34c;
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),1,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_0025ef70, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x20))(plVar3,param_2);
        goto LAB_0020e36c;
      }
      goto LAB_0020e34c;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_0020e34c;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_0020e34c;
    }
  }
  else {
LAB_0020e34c:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
LAB_0020e36c:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0020e448  oculus::internal::BpOculusWindowManager::unregisterWindowLayoutObserver  size=480


/* oculus::internal::BpOculusWindowManager::unregisterWindowLayoutObserver(android::sp<oculus::internal::IWindowLayoutObserver>
   const&) */

void oculus::internal::BpOculusWindowManager::unregisterWindowLayoutObserver(sp *param_1)

{
  long lVar1;
  int iVar2;
  long *in_x1;
  undefined8 *in_x8;
  long *local_168;
  long *local_160;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    local_168 = (long *)*in_x1;
    if (local_168 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_168);
    iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_0020e53c;
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),2,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_0025ef70 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_0025ef70 + 0x28))();
        goto LAB_0020e55c;
      }
      goto LAB_0020e53c;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if ((iVar2 != 0) || ((int)local_158 == 0)) goto LAB_0020e53c;
  }
  else {
LAB_0020e53c:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
LAB_0020e55c:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0020e628  oculus::internal::BpOculusWindowManager::registerSystemKeyEventHandler  size=500


/* oculus::internal::BpOculusWindowManager::registerSystemKeyEventHandler(android::sp<oculus::internal::ISystemKeyEventHandler>
   const&, bool*) */

void oculus::internal::BpOculusWindowManager::registerSystemKeyEventHandler
               (sp *param_1,bool *param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 *in_x8;
  long *local_168;
  long *local_160;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    local_168 = *(long **)param_2;
    if (local_168 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_168);
    iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_0020e720;
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),3,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_0025ef70, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x30))(plVar3,param_2);
        goto LAB_0020e740;
      }
      goto LAB_0020e720;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_0020e720;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_0020e720;
    }
  }
  else {
LAB_0020e720:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
LAB_0020e740:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0020e81c  oculus::internal::BpOculusWindowManager::unregisterSystemKeyEventHandler  size=500


/* oculus::internal::BpOculusWindowManager::unregisterSystemKeyEventHandler(android::sp<oculus::internal::ISystemKeyEventHandler>
   const&, bool*) */

void oculus::internal::BpOculusWindowManager::unregisterSystemKeyEventHandler
               (sp *param_1,bool *param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 *in_x8;
  long *local_168;
  long *local_160;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    local_168 = *(long **)param_2;
    if (local_168 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_168);
    iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_0020e914;
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),4,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_0025ef70, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x38))(plVar3,param_2);
        goto LAB_0020e934;
      }
      goto LAB_0020e914;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_0020e914;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_0020e914;
    }
  }
  else {
LAB_0020e914:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
LAB_0020e934:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0020ea10  oculus::internal::BnOculusWindowManager::onTransact  size=568


/* oculus::internal::BnOculusWindowManager::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnOculusWindowManager::onTransact
              (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  code *pcVar5;
  int local_68 [2];
  String8 aSStack_60 [12];
  undefined1 local_54 [4];
  long *local_50;
  long local_48;
  
  plVar3 = (long *)(ulong)param_1;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  switch((int)param_2) {
  case 1:
    local_50 = (long *)0x0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) {
LAB_0020eb8c:
      iVar2 = -0x7fffffff;
      goto LAB_0020ebe0;
    }
    iVar2 = android::Parcel::readStrongBinder<oculus::internal::IWindowLayoutObserver>
                      (param_3,(sp *)&local_50);
    if (iVar2 == 0) {
      pcVar5 = *(code **)(*plVar3 + 0x20);
LAB_0020eafc:
      (*pcVar5)(local_68,plVar3,&local_50,local_54);
      iVar2 = android::binder::Status::writeToParcel((Parcel *)local_68);
      if (iVar2 == 0) {
        if (local_68[0] == 0) {
          iVar2 = android::Parcel::writeBool(SUB41(param_4,0));
        }
        else {
          iVar2 = 0;
        }
      }
LAB_0020ebbc:
      android::String8::~String8(aSStack_60);
    }
    break;
  case 2:
    local_50 = (long *)0x0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) goto LAB_0020eb8c;
    iVar2 = android::Parcel::readStrongBinder<oculus::internal::IWindowLayoutObserver>
                      (param_3,(sp *)&local_50);
    if (iVar2 == 0) {
      (**(code **)(*plVar3 + 0x28))(local_68,plVar3,&local_50);
      iVar2 = android::binder::Status::writeToParcel((Parcel *)local_68);
      goto LAB_0020ebbc;
    }
    break;
  case 3:
    local_50 = (long *)0x0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) goto LAB_0020eb8c;
    iVar2 = android::Parcel::readStrongBinder<oculus::internal::ISystemKeyEventHandler>
                      (param_3,(sp *)&local_50);
    if (iVar2 == 0) {
      pcVar5 = *(code **)(*plVar3 + 0x30);
      goto LAB_0020eafc;
    }
    break;
  case 4:
    local_50 = (long *)0x0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) goto LAB_0020eb8c;
    iVar2 = android::Parcel::readStrongBinder<oculus::internal::ISystemKeyEventHandler>
                      (param_3,(sp *)&local_50);
    if (iVar2 == 0) {
      pcVar5 = *(code **)(*plVar3 + 0x38);
      goto LAB_0020eafc;
    }
    break;
  default:
    iVar2 = android::BBinder::onTransact(param_1 + 8,param_2,param_3,param_4);
    goto LAB_0020ebe0;
  }
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
LAB_0020ebe0:
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel((Parcel *)local_68);
    android::String8::~String8(aSStack_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0020ec48  android::Parcel::readStrongBinder<oculus::internal::IWindowLayoutObserver>  size=192


/* int 
   android::Parcel::readStrongBinder<oculus::internal::IWindowLayoutObserver>(android::sp<oculus::internal::IWindowLayoutObserver>*)
   const */

int __thiscall
android::Parcel::readStrongBinder<oculus::internal::IWindowLayoutObserver>(Parcel *this,sp *param_1)

{
  long lVar1;
  int iVar2;
  sp *extraout_x1;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (long *)0x0;
  iVar2 = android::Parcel::readStrongBinder((sp *)this);
  if (iVar2 == 0) {
    oculus::internal::IWindowLayoutObserver::asInterface
              ((IWindowLayoutObserver *)&local_40,extraout_x1);
    sp<oculus::internal::IWindowLayoutObserver>::operator=
              ((sp<oculus::internal::IWindowLayoutObserver> *)param_1,(sp *)&local_48);
    if (local_48 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
    }
    if (*(long *)param_1 == 0) {
      iVar2 = -0x80000000;
    }
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0020edc8  oculus::internal::BnOculusWindowManager::onTransact  size=8


/* non-virtual thunk to oculus::internal::BnOculusWindowManager::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

void __thiscall
oculus::internal::BnOculusWindowManager::onTransact
          (BnOculusWindowManager *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((int)this - 8,(Parcel *)(ulong)param_1,param_2,(uint)param_3);
  return;
}


// ==== 0020edd0  oculus::internal::IOculusWindowManagerDefault::~IOculusWindowManagerDefault  size=48


/* oculus::internal::IOculusWindowManagerDefault::~IOculusWindowManagerDefault() */

void __thiscall
oculus::internal::IOculusWindowManagerDefault::~IOculusWindowManagerDefault
          (IOculusWindowManagerDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 0020ee00  oculus::internal::IOculusWindowManagerDefault::~IOculusWindowManagerDefault  size=56


/* oculus::internal::IOculusWindowManagerDefault::~IOculusWindowManagerDefault() */

void __thiscall
oculus::internal::IOculusWindowManagerDefault::~IOculusWindowManagerDefault
          (IOculusWindowManagerDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0020ee38  oculus::internal::IOculusWindowManagerDefault::~IOculusWindowManagerDefault  size=60


/* virtual thunk to oculus::internal::IOculusWindowManagerDefault::~IOculusWindowManagerDefault() */

void __thiscall
oculus::internal::IOculusWindowManagerDefault::~IOculusWindowManagerDefault
          (IOculusWindowManagerDefault *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::IInterface::~IInterface((IInterface *)(this + lVar1));
  android::RefBase::~RefBase((RefBase *)((IInterface *)(this + lVar1) + 8));
  return;
}


// ==== 0020ee74  oculus::internal::IOculusWindowManagerDefault::~IOculusWindowManagerDefault  size=68


/* virtual thunk to oculus::internal::IOculusWindowManagerDefault::~IOculusWindowManagerDefault() */

void __thiscall
oculus::internal::IOculusWindowManagerDefault::~IOculusWindowManagerDefault
          (IOculusWindowManagerDefault *this)

{
  IInterface *this_00;
  
  this_00 = (IInterface *)(this + *(long *)(*(long *)this + -0x18));
  android::IInterface::~IInterface(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 8));
  operator_delete(this_00);
  return;
}


// ==== 0020eeb8  oculus::internal::BpOculusWindowManager::~BpOculusWindowManager  size=64


/* oculus::internal::BpOculusWindowManager::~BpOculusWindowManager() */

void __thiscall
oculus::internal::BpOculusWindowManager::~BpOculusWindowManager(BpOculusWindowManager *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 0020eef8  oculus::internal::BpOculusWindowManager::~BpOculusWindowManager  size=36


/* oculus::internal::BpOculusWindowManager::~BpOculusWindowManager() */

void __thiscall
oculus::internal::BpOculusWindowManager::~BpOculusWindowManager(BpOculusWindowManager *this)

{
  ~BpOculusWindowManager(this);
  operator_delete(this);
  return;
}


// ==== 0020ef1c  oculus::internal::BpOculusWindowManager::~BpOculusWindowManager  size=8


/* non-virtual thunk to oculus::internal::BpOculusWindowManager::~BpOculusWindowManager() */

void __thiscall
oculus::internal::BpOculusWindowManager::~BpOculusWindowManager(BpOculusWindowManager *this)

{
  ~BpOculusWindowManager(this + -8);
  return;
}


// ==== 0020ef24  oculus::internal::BpOculusWindowManager::~BpOculusWindowManager  size=40


/* non-virtual thunk to oculus::internal::BpOculusWindowManager::~BpOculusWindowManager() */

void __thiscall
oculus::internal::BpOculusWindowManager::~BpOculusWindowManager(BpOculusWindowManager *this)

{
  ~BpOculusWindowManager(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 0020ef4c  oculus::internal::BpOculusWindowManager::~BpOculusWindowManager  size=16


/* virtual thunk to oculus::internal::BpOculusWindowManager::~BpOculusWindowManager() */

void __thiscall
oculus::internal::BpOculusWindowManager::~BpOculusWindowManager(BpOculusWindowManager *this)

{
  ~BpOculusWindowManager(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0020ef5c  oculus::internal::BpOculusWindowManager::~BpOculusWindowManager  size=48


/* virtual thunk to oculus::internal::BpOculusWindowManager::~BpOculusWindowManager() */

void __thiscall
oculus::internal::BpOculusWindowManager::~BpOculusWindowManager(BpOculusWindowManager *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpOculusWindowManager(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 0020ef8c  android::BnInterface<oculus::internal::IOculusWindowManager>::onAsBinder  size=8


/* android::BnInterface<oculus::internal::IOculusWindowManager>::onAsBinder() */

BnInterface<oculus::internal::IOculusWindowManager> * __thiscall
android::BnInterface<oculus::internal::IOculusWindowManager>::onAsBinder
          (BnInterface<oculus::internal::IOculusWindowManager> *this)

{
  return this + 8;
}


// ==== 0020ef94  android::BnInterface<oculus::internal::IOculusWindowManager>::getInterfaceDescriptor  size=12


/* non-virtual thunk to
   android::BnInterface<oculus::internal::IOculusWindowManager>::getInterfaceDescriptor() const */

undefined * __thiscall
android::BnInterface<oculus::internal::IOculusWindowManager>::getInterfaceDescriptor
          (BnInterface<oculus::internal::IOculusWindowManager> *this)

{
  return PTR_descriptor_0025ef50;
}


// ==== 0020efa0  android::BnInterface<oculus::internal::IOculusWindowManager>::queryLocalInterface  size=156


/* android::BnInterface<oculus::internal::IOculusWindowManager>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::IOculusWindowManager>::queryLocalInterface
               (String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x1;
  undefined8 *in_x8;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *in_x1;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_0025ef50;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar4,uVar2,uVar5,uVar3);
  if (iVar1 == 0) {
    *in_x8 = param_1;
    if (param_1 != (String16 *)0x0) {
      android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
      return;
    }
  }
  else {
    *in_x8 = 0;
  }
  return;
}


// ==== 0020f03c  android::BnInterface<oculus::internal::IOculusWindowManager>::queryLocalInterface  size=156


/* non-virtual thunk to
   android::BnInterface<oculus::internal::IOculusWindowManager>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::IOculusWindowManager>::queryLocalInterface
          (BnInterface<oculus::internal::IOculusWindowManager> *this,String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x8;
  BnInterface<oculus::internal::IOculusWindowManager> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *(undefined8 *)param_1;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_0025ef50;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar5,uVar2,uVar6,uVar3);
  if (iVar1 != 0) {
    *in_x8 = 0;
    return;
  }
  pBVar4 = this + -8;
  *in_x8 = pBVar4;
  android::RefBase::incStrong(pBVar4 + *(long *)(*(long *)pBVar4 + -0x18));
  return;
}


// ==== 0020f0d8  android::sp<oculus::internal::IWindowLayoutObserver>::operator=  size=100


/* android::sp<oculus::internal::IWindowLayoutObserver>::TEMPNAMEPLACEHOLDERVALUE(android::sp<oculus::internal::IWindowLayoutObserver>&&)
    */

sp<oculus::internal::IWindowLayoutObserver> * __thiscall
android::sp<oculus::internal::IWindowLayoutObserver>::operator=
          (sp<oculus::internal::IWindowLayoutObserver> *this,sp *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  return this;
}


// ==== 0020f1a0  _GLOBAL__sub_I_IOculusWindowManager.cpp  size=100


void _GLOBAL__sub_I_IOculusWindowManager_cpp(void)

{
  __cxa_atexit(PTR__String16_0025ebf0,&PTR_u_oculus_internal_IOculusWindowMan_00262ba0,
               &PTR_LOOP_00234420);
  __cxa_atexit(PTR__String16_0025ebf8,PTR_descriptor_0025ef50,&PTR_LOOP_00234420);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::trackedobject::ITrackedObjectService,std::default_delete<oculus::internal::trackedobject::ITrackedObjectService>>
               ::~unique_ptr,PTR_default_impl_0025ef70,&PTR_LOOP_00234420);
  return;
}


// ==== 0021f100  oculus::internal::IWindowLayoutObserver::getInterfaceDescriptor  size=12


/* oculus::internal::IWindowLayoutObserver::getInterfaceDescriptor() const */

undefined * oculus::internal::IWindowLayoutObserver::getInterfaceDescriptor(void)

{
  return PTR_descriptor_0025f150;
}


// ==== 0021f10c  oculus::internal::IWindowLayoutObserver::asInterface  size=196


/* oculus::internal::IWindowLayoutObserver::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::IWindowLayoutObserver::asInterface(IWindowLayoutObserver *this,sp *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  BpWindowLayoutObserver *this_00;
  sp<oculus::internal::IWindowLayoutObserver> *in_x8;
  IWindowLayoutObserver *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)in_x8 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_0025f150);
    android::sp<oculus::internal::IWindowLayoutObserver>::operator=(in_x8,local_40);
    if (local_40 != (IWindowLayoutObserver *)0x0) {
      android::RefBase::decStrong(local_40 + *(long *)(*(long *)local_40 + -0x18));
    }
    if (*(long *)in_x8 == 0) {
      this_00 = (BpWindowLayoutObserver *)operator_new(0x38);
      BpWindowLayoutObserver::BpWindowLayoutObserver(this_00,(sp *)this);
      android::sp<oculus::internal::IWindowLayoutObserver>::operator=(in_x8,this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0021f1d0  android::sp<oculus::internal::IWindowLayoutObserver>::operator=  size=116


/* android::sp<oculus::internal::IWindowLayoutObserver>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::IWindowLayoutObserver*)
    */

sp<oculus::internal::IWindowLayoutObserver> * __thiscall
android::sp<oculus::internal::IWindowLayoutObserver>::operator=
          (sp<oculus::internal::IWindowLayoutObserver> *this,IWindowLayoutObserver *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (IWindowLayoutObserver *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(IWindowLayoutObserver **)this = param_1;
  return this;
}


// ==== 0021f244  oculus::internal::BpWindowLayoutObserver::BpWindowLayoutObserver  size=144


/* oculus::internal::BpWindowLayoutObserver::BpWindowLayoutObserver(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpWindowLayoutObserver::BpWindowLayoutObserver
          (BpWindowLayoutObserver *this,sp *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_0025f158;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_0025f160 + 0x78;
  *(undefined **)this = PTR_construction_vtable_0025f160 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_0025f168 + 0x18;
  puVar2 = PTR_vtable_0025f168 + 0x58;
  *(undefined **)(this + 0x28) = PTR_vtable_0025f168 + 0xb8;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0021f2d4  android::sp<oculus::internal::IWindowLayoutObserver>::operator=  size=116


/* android::sp<oculus::internal::IWindowLayoutObserver>&
   android::sp<oculus::internal::IWindowLayoutObserver>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::BpWindowLayoutObserver*)
    */

sp * __thiscall
android::sp<oculus::internal::IWindowLayoutObserver>::operator=
          (sp<oculus::internal::IWindowLayoutObserver> *this,BpWindowLayoutObserver *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (BpWindowLayoutObserver *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(BpWindowLayoutObserver **)this = param_1;
  return (sp *)this;
}


// ==== 0021f348  oculus::internal::IWindowLayoutObserver::setDefaultImpl  size=80


/* oculus::internal::IWindowLayoutObserver::setDefaultImpl(std::unique_ptr<oculus::internal::IWindowLayoutObserver,
   std::default_delete<oculus::internal::IWindowLayoutObserver> >) */

undefined8 oculus::internal::IWindowLayoutObserver::setDefaultImpl(long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  puVar1 = PTR_default_impl_0025f170;
  if ((*(long *)PTR_default_impl_0025f170 == 0) && (lVar4 = *param_1, lVar4 != 0)) {
    *param_1 = 0;
    plVar3 = *(long **)puVar1;
    *(long *)puVar1 = lVar4;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0021f398  oculus::internal::IWindowLayoutObserver::getDefaultImpl  size=12


/* oculus::internal::IWindowLayoutObserver::getDefaultImpl() */

undefined * oculus::internal::IWindowLayoutObserver::getDefaultImpl(void)

{
  return PTR_default_impl_0025f170;
}


// ==== 0021f3a4  oculus::internal::IWindowLayoutObserver::IWindowLayoutObserver  size=60


/* oculus::internal::IWindowLayoutObserver::IWindowLayoutObserver() */

void __thiscall
oculus::internal::IWindowLayoutObserver::IWindowLayoutObserver(IWindowLayoutObserver *this)

{
  long *in_x1;
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[3];
  return;
}


// ==== 0021f3e0  oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver  size=8


/* oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver() */

void __thiscall
oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver(IWindowLayoutObserver *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 0021f3e8  oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver  size=4


/* oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver() */

void __thiscall
oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver(IWindowLayoutObserver *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x21f3ec);
  (*pcVar1)();
}


// ==== 0021f3ec  oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver  size=4


/* virtual thunk to oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver() */

void __thiscall
oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver(IWindowLayoutObserver *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x21f3f0);
  (*pcVar1)();
}


// ==== 0021f3f0  oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver  size=4


/* oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver() */

void __thiscall
oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver(IWindowLayoutObserver *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x21f3f4);
  (*pcVar1)();
}


// ==== 0021f3f4  oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver  size=4


/* virtual thunk to oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver() */

void __thiscall
oculus::internal::IWindowLayoutObserver::~IWindowLayoutObserver(IWindowLayoutObserver *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x21f3f8);
  (*pcVar1)();
}


// ==== 0021f3f8  oculus::internal::IWindowLayoutObserverDefault::onAsBinder  size=8


/* oculus::internal::IWindowLayoutObserverDefault::onAsBinder() */

undefined8 oculus::internal::IWindowLayoutObserverDefault::onAsBinder(void)

{
  return 0;
}


// ==== 0021f400  oculus::internal::IWindowLayoutObserverDefault::onFocusedWindowChanged  size=8


/* oculus::internal::IWindowLayoutObserverDefault::onFocusedWindowChanged(android::sp<android::IBinder>
   const&, int, int) */

void oculus::internal::IWindowLayoutObserverDefault::onFocusedWindowChanged
               (sp *param_1,int param_2,int param_3)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0021f408  oculus::internal::BpWindowLayoutObserver::BpWindowLayoutObserver  size=144


/* oculus::internal::BpWindowLayoutObserver::BpWindowLayoutObserver(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpWindowLayoutObserver::BpWindowLayoutObserver
          (BpWindowLayoutObserver *this,sp *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *(long *)(param_1 + 0x10);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x28);
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),param_1 + 0x30);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x48);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x58);
  return;
}


// ==== 0021f498  oculus::internal::BpWindowLayoutObserver::onFocusedWindowChanged  size=388


/* oculus::internal::BpWindowLayoutObserver::onFocusedWindowChanged(android::sp<android::IBinder>
   const&, int, int) */

void oculus::internal::BpWindowLayoutObserver::onFocusedWindowChanged
               (sp *param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined4 in_w3;
  undefined8 *in_x8;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if ((iVar2 == 0) && (iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_d0), iVar2 == 0)) {
    iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80);
    if ((iVar2 == 0) &&
       (((iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80), iVar2 == 0 &&
         (iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                            (*(long **)(param_1 + 0x10),1,aPStack_d0,aPStack_148,1), iVar2 == -0x4a)
         ) && (plVar3 = *(long **)PTR_default_impl_0025f170, plVar3 != (long *)0x0)))) {
      (**(code **)(*plVar3 + 0x20))(plVar3,param_2,param_3,in_w3);
      goto LAB_0021f5b4;
    }
  }
  android::binder::Status::setFromStatusT((int)&local_158);
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
LAB_0021f5b4:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0021f61c  oculus::internal::BnWindowLayoutObserver::onTransact  size=348


/* oculus::internal::BnWindowLayoutObserver::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnWindowLayoutObserver::onTransact
              (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  Parcel aPStack_68 [8];
  String8 aSStack_60 [8];
  undefined4 local_58;
  undefined4 local_54;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((int)param_2 == 1) {
    local_50 = (long *)0x0;
    uVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readStrongBinder((sp *)param_3);
      if (iVar2 == 0) {
        iVar2 = android::Parcel::readInt32((int *)param_3);
        if (iVar2 == 0) {
          iVar2 = android::Parcel::readInt32((int *)param_3);
          if (iVar2 == 0) {
            (**(code **)(*(long *)(ulong)param_1 + 0x20))
                      (aPStack_68,(long *)(ulong)param_1,&local_50,local_54,local_58);
            android::String8::~String8(aSStack_60);
            iVar2 = 0;
          }
        }
      }
    }
    if (local_50 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
  }
  else {
    iVar2 = android::BBinder::onTransact(param_1 + 8,param_2,param_3,param_4);
  }
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel(aPStack_68);
    android::String8::~String8(aSStack_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0021f778  oculus::internal::BnWindowLayoutObserver::onTransact  size=8


/* non-virtual thunk to oculus::internal::BnWindowLayoutObserver::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

void __thiscall
oculus::internal::BnWindowLayoutObserver::onTransact
          (BnWindowLayoutObserver *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((int)this - 8,(Parcel *)(ulong)param_1,param_2,(uint)param_3);
  return;
}


// ==== 0021f780  oculus::internal::IWindowLayoutObserverDefault::~IWindowLayoutObserverDefault  size=48


/* oculus::internal::IWindowLayoutObserverDefault::~IWindowLayoutObserverDefault() */

void __thiscall
oculus::internal::IWindowLayoutObserverDefault::~IWindowLayoutObserverDefault
          (IWindowLayoutObserverDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 0021f7b0  oculus::internal::IWindowLayoutObserverDefault::~IWindowLayoutObserverDefault  size=56


/* oculus::internal::IWindowLayoutObserverDefault::~IWindowLayoutObserverDefault() */

void __thiscall
oculus::internal::IWindowLayoutObserverDefault::~IWindowLayoutObserverDefault
          (IWindowLayoutObserverDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0021f7e8  oculus::internal::IWindowLayoutObserverDefault::~IWindowLayoutObserverDefault  size=60


/* virtual thunk to oculus::internal::IWindowLayoutObserverDefault::~IWindowLayoutObserverDefault()
    */

void __thiscall
oculus::internal::IWindowLayoutObserverDefault::~IWindowLayoutObserverDefault
          (IWindowLayoutObserverDefault *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::IInterface::~IInterface((IInterface *)(this + lVar1));
  android::RefBase::~RefBase((RefBase *)((IInterface *)(this + lVar1) + 8));
  return;
}


// ==== 0021f824  oculus::internal::IWindowLayoutObserverDefault::~IWindowLayoutObserverDefault  size=68


/* virtual thunk to oculus::internal::IWindowLayoutObserverDefault::~IWindowLayoutObserverDefault()
    */

void __thiscall
oculus::internal::IWindowLayoutObserverDefault::~IWindowLayoutObserverDefault
          (IWindowLayoutObserverDefault *this)

{
  IInterface *this_00;
  
  this_00 = (IInterface *)(this + *(long *)(*(long *)this + -0x18));
  android::IInterface::~IInterface(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 8));
  operator_delete(this_00);
  return;
}


// ==== 0021f868  oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver  size=64


/* oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver() */

void __thiscall
oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver(BpWindowLayoutObserver *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 0021f8a8  oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver  size=36


/* oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver() */

void __thiscall
oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver(BpWindowLayoutObserver *this)

{
  ~BpWindowLayoutObserver(this);
  operator_delete(this);
  return;
}


// ==== 0021f8cc  oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver  size=8


/* non-virtual thunk to oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver() */

void __thiscall
oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver(BpWindowLayoutObserver *this)

{
  ~BpWindowLayoutObserver(this + -8);
  return;
}


// ==== 0021f8d4  oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver  size=40


/* non-virtual thunk to oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver() */

void __thiscall
oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver(BpWindowLayoutObserver *this)

{
  ~BpWindowLayoutObserver(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 0021f8fc  oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver  size=16


/* virtual thunk to oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver() */

void __thiscall
oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver(BpWindowLayoutObserver *this)

{
  ~BpWindowLayoutObserver(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0021f90c  oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver  size=48


/* virtual thunk to oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver() */

void __thiscall
oculus::internal::BpWindowLayoutObserver::~BpWindowLayoutObserver(BpWindowLayoutObserver *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpWindowLayoutObserver(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 0021f93c  android::BnInterface<oculus::internal::IWindowLayoutObserver>::onAsBinder  size=8


/* android::BnInterface<oculus::internal::IWindowLayoutObserver>::onAsBinder() */

BnInterface<oculus::internal::IWindowLayoutObserver> * __thiscall
android::BnInterface<oculus::internal::IWindowLayoutObserver>::onAsBinder
          (BnInterface<oculus::internal::IWindowLayoutObserver> *this)

{
  return this + 8;
}


// ==== 0021f944  android::BnInterface<oculus::internal::IWindowLayoutObserver>::getInterfaceDescriptor  size=12


/* non-virtual thunk to
   android::BnInterface<oculus::internal::IWindowLayoutObserver>::getInterfaceDescriptor() const */

undefined * __thiscall
android::BnInterface<oculus::internal::IWindowLayoutObserver>::getInterfaceDescriptor
          (BnInterface<oculus::internal::IWindowLayoutObserver> *this)

{
  return PTR_descriptor_0025f150;
}


// ==== 0021f950  android::BnInterface<oculus::internal::IWindowLayoutObserver>::queryLocalInterface  size=156


/* android::BnInterface<oculus::internal::IWindowLayoutObserver>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::IWindowLayoutObserver>::queryLocalInterface
               (String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x1;
  undefined8 *in_x8;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *in_x1;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_0025f150;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar4,uVar2,uVar5,uVar3);
  if (iVar1 == 0) {
    *in_x8 = param_1;
    if (param_1 != (String16 *)0x0) {
      android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
      return;
    }
  }
  else {
    *in_x8 = 0;
  }
  return;
}


// ==== 0021f9ec  android::BnInterface<oculus::internal::IWindowLayoutObserver>::queryLocalInterface  size=156


/* non-virtual thunk to
   android::BnInterface<oculus::internal::IWindowLayoutObserver>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::IWindowLayoutObserver>::queryLocalInterface
          (BnInterface<oculus::internal::IWindowLayoutObserver> *this,String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x8;
  BnInterface<oculus::internal::IWindowLayoutObserver> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *(undefined8 *)param_1;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_0025f150;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar5,uVar2,uVar6,uVar3);
  if (iVar1 != 0) {
    *in_x8 = 0;
    return;
  }
  pBVar4 = this + -8;
  *in_x8 = pBVar4;
  android::RefBase::incStrong(pBVar4 + *(long *)(*(long *)pBVar4 + -0x18));
  return;
}


// ==== 0021fa88  _GLOBAL__sub_I_IWindowLayoutObserver.cpp  size=100


void _GLOBAL__sub_I_IWindowLayoutObserver_cpp(void)

{
  __cxa_atexit(PTR__String16_0025ebf0,&PTR_u_oculus_internal_IWindowLayoutObs_00262f48,
               &PTR_LOOP_00234420);
  __cxa_atexit(PTR__String16_0025ebf8,PTR_descriptor_0025f150,&PTR_LOOP_00234420);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::trackedobject::ITrackedObjectService,std::default_delete<oculus::internal::trackedobject::ITrackedObjectService>>
               ::~unique_ptr,PTR_default_impl_0025f170,&PTR_LOOP_00234420);
  return;
}


