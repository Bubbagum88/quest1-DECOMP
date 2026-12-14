// vendor_lib64_libovrperfmgr.so decompiled by Ghidra; functions in address order

// ==== 0011733c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_0012eec0);
  return;
}


// ==== 00117348  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00117350  FileNode  size=260

/* android::perfmgr::FileNode::FileNode(std::string, std::string,
   std::vector<android::perfmgr::RequestGroup, std::allocator<android::perfmgr::RequestGroup> >,
   unsigned long, bool, bool) */

void __thiscall
android::perfmgr::FileNode::FileNode
          (FileNode *this,ulong *param_2,ulong *param_3,undefined8 *param_4,undefined8 param_5,
          uint param_6,byte param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (void *)param_2[2];
  uStack_48 = param_2[1];
  local_50 = *param_2;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  local_60 = (void *)param_3[2];
  uStack_68 = param_3[1];
  local_70 = *param_3;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
  uStack_88 = param_4[1];
  local_90 = *param_4;
  local_80 = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  Node::Node((Node *)this,&local_50,&local_70,&local_90,param_5,param_6 & 1);
  std::__vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
  ::~__vector_base((__vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
                    *)&local_90);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  puVar2 = PTR_vtable_0012f498;
  this[0x6c] = (FileNode)(param_7 & 1);
  *(undefined4 *)(this + 0x70) = 0xffffffff;
  *(undefined **)this = puVar2 + 0x10;
  if ((param_6 & 1) != 0) {
    Update(this,false);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117454  Update  size=864

/* android::perfmgr::FileNode::Update(bool) */

void __thiscall android::perfmgr::FileNode::Update(FileNode *this,bool param_1)

{
  unique_fd_impl<android::base::DefaultCloser> *this_00;
  FileNode *pFVar1;
  long *plVar2;
  string *psVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  string *psVar8;
  FileNode *pFVar9;
  int *piVar10;
  undefined4 *puVar11;
  ostream *poVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long local_78;
  long local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar16 = *(ulong *)(this + 0x50);
  local_70 = 0x7fffffffffffffff;
  lVar13 = *(long *)(this + 0x38);
  uVar17 = uVar16;
  if (*(long *)(this + 0x40) != lVar13) {
    lVar15 = 0;
    uVar14 = 0;
    do {
      uVar7 = RequestGroup::GetExpireTime((RequestGroup *)(lVar13 + lVar15),(duration *)&local_70);
      uVar17 = uVar14;
      if ((uVar7 & 1) != 0) break;
      lVar13 = *(long *)(this + 0x38);
      uVar14 = uVar14 + 1;
      lVar15 = lVar15 + 0x30;
      uVar17 = uVar16;
    } while (uVar14 < (ulong)((*(long *)(this + 0x40) - lVar13 >> 4) * -0x5555555555555555));
  }
  if (uVar17 != *(ulong *)(this + 0x60)) {
    psVar8 = (string *)RequestGroup::GetRequestValue();
    this_00 = (unique_fd_impl<android::base::DefaultCloser> *)(this + 0x70);
    pFVar1 = this + 0x21;
    do {
      pFVar9 = pFVar1;
      if (((byte)this[0x20] & 1) != 0) {
        pFVar9 = *(FileNode **)(this + 0x30);
      }
      iVar6 = __open_2(pFVar9,0x80201);
    } while ((iVar6 == -1) && (piVar10 = (int *)__errno(), *piVar10 == 4));
    base::unique_fd_impl<android::base::DefaultCloser>::reset(this_00,iVar6,(void *)0x0);
    if ((*(int *)this_00 == -1) ||
       (uVar16 = android::base::WriteStringToFd(psVar8,*(int *)this_00), (uVar16 & 1) == 0)) {
      if ((param_1) && (iVar6 = android::base::GetMinimumLogSeverity(), iVar6 < 4)) {
        puVar11 = (undefined4 *)__errno();
        uVar4 = *puVar11;
        android::base::LogMessage::LogMessage
                  ((LogMessage *)&local_78,"vendor/oculus/services/power/perfmgr/FileNode.cc",0x44,0
                   ,3,"libperfmgr",0xffffffff);
        poVar12 = (ostream *)android::base::LogMessage::stream();
        poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar12,"Failed to write to node: ",0x19);
        uVar17 = (ulong)((byte)this[0x20] >> 1);
        pFVar9 = pFVar1;
        if (((byte)this[0x20] & 1) != 0) {
          uVar17 = *(ulong *)(this + 0x28);
          pFVar9 = *(FileNode **)(this + 0x30);
        }
        poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar12,(char *)pFVar9,uVar17);
        poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar12," with value: ",0xd);
        uVar17 = *(ulong *)(psVar8 + 8);
        psVar3 = *(string **)(psVar8 + 0x10);
        if (((byte)*psVar8 & 1) == 0) {
          psVar3 = psVar8 + 1;
          uVar17 = (ulong)((byte)*psVar8 >> 1);
        }
        poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar12,(char *)psVar3,uVar17);
        poVar12 = std::__put_character_sequence<char,std::char_traits<char>>(poVar12,", fd: ",6);
        std::ostream::operator<<(poVar12,*(int *)(this + 0x70));
        android::base::LogMessage::~LogMessage((LogMessage *)&local_78);
        *puVar11 = uVar4;
      }
      local_78 = 500;
      plVar2 = &local_78;
      if (local_70 < 0x1f5) {
        plVar2 = &local_70;
      }
      local_70 = *plVar2;
      iVar6 = *(int *)(this + 0x68);
      if (iVar6 == 0x32) {
        iVar6 = android::base::GetMinimumLogSeverity();
        if (iVar6 < 5) {
          puVar11 = (undefined4 *)__errno();
          uVar4 = *puVar11;
          android::base::LogMessage::LogMessage
                    ((LogMessage *)&local_78,"vendor/oculus/services/power/perfmgr/FileNode.cc",0x4a
                     ,0,4,"libperfmgr",0xffffffff);
          poVar12 = (ostream *)android::base::LogMessage::stream();
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar12,"Cannot write ",0xd);
          uVar17 = *(ulong *)(psVar8 + 8);
          psVar3 = *(string **)(psVar8 + 0x10);
          if (((byte)*psVar8 & 1) == 0) {
            psVar3 = psVar8 + 1;
            uVar17 = (ulong)((byte)*psVar8 >> 1);
          }
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar12,(char *)psVar3,uVar17);
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>(poVar12," to ",4);
          uVar17 = (ulong)((byte)this[0x20] >> 1);
          if (((byte)this[0x20] & 1) != 0) {
            uVar17 = *(ulong *)(this + 0x28);
            pFVar1 = *(FileNode **)(this + 0x30);
          }
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar12,(char *)pFVar1,uVar17);
          std::__put_character_sequence<char,std::char_traits<char>>
                    (poVar12,"Check powerhint.json and file permissions",0x29);
          android::base::LogMessage::~LogMessage((LogMessage *)&local_78);
          *puVar11 = uVar4;
        }
        iVar6 = *(int *)(this + 0x68);
      }
      if (iVar6 < 0x33) {
        *(int *)(this + 0x68) = iVar6 + 1;
      }
    }
    else {
      fsync(*(int *)(this + 0x70));
      if ((this[0x6c] == (FileNode)0x0) || (uVar17 == *(ulong *)(this + 0x50))) {
        base::unique_fd_impl<android::base::DefaultCloser>::reset(this_00,-1,(void *)0x0);
      }
      *(ulong *)(this + 0x60) = uVar17;
      *(undefined4 *)(this + 0x68) = 0;
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_70);
}


// ==== 001177b4  GetHoldFd  size=8

/* android::perfmgr::FileNode::GetHoldFd() const */

FileNode __thiscall android::perfmgr::FileNode::GetHoldFd(FileNode *this)

{
  return this[0x6c];
}


// ==== 001177bc  DumpToFd  size=572

/* android::perfmgr::FileNode::DumpToFd(int) const */

void __thiscall android::perfmgr::FileNode::DumpToFd(FileNode *this,int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  FileNode *pFVar8;
  FileNode *pFVar9;
  LogMessage aLStack_80 [8];
  string local_78 [8];
  undefined8 uStack_70;
  void *local_68;
  ulong local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uStack_58 = 0;
  local_50 = (undefined1 *)0x0;
  local_60 = 0;
  uVar5 = android::base::ReadFileToString((string *)(this + 0x20),(string *)&local_60,false);
  if (((uVar5 & 1) == 0) && (iVar4 = android::base::GetMinimumLogSeverity(), iVar4 < 5)) {
    puVar6 = (undefined4 *)__errno();
    uVar2 = *puVar6;
    android::base::LogMessage::LogMessage
              ((LogMessage *)local_78,"vendor/oculus/services/power/perfmgr/FileNode.cc",0x6a,0,4,
               "libperfmgr",0xffffffff);
    poVar7 = (ostream *)android::base::LogMessage::stream();
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar7,"Failed to read node path: ",0x1a);
    uVar5 = *(ulong *)(this + 0x28);
    pFVar8 = *(FileNode **)(this + 0x30);
    if (((byte)this[0x20] & 1) == 0) {
      pFVar8 = this + 0x21;
      uVar5 = (ulong)((byte)this[0x20] >> 1);
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(char *)pFVar8,uVar5);
    android::base::LogMessage::~LogMessage((LogMessage *)local_78);
    *puVar6 = uVar2;
  }
  android::base::Trim((string *)&local_60);
  if ((local_60 & 1) != 0) {
    *local_50 = 0;
    uStack_58 = 0;
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
  }
  local_60._0_1_ = local_78[0];
  uStack_58 = uStack_70;
  local_50 = (undefined1 *)local_68;
  if (((byte)this[8] & 1) == 0) {
    pFVar8 = this + 9;
  }
  else {
    pFVar8 = *(FileNode **)(this + 0x18);
  }
  if (((byte)*(string *)(this + 0x20) & 1) == 0) {
    pFVar9 = this + 0x21;
  }
  else {
    pFVar9 = *(FileNode **)(this + 0x30);
  }
  pvVar1 = (void *)((ulong)&local_60 | 1);
  if (((byte)local_78[0] & 1) != 0) {
    pvVar1 = local_68;
  }
  android::base::StringPrintf
            ("%s\t%s\t%zu\t%s\n",local_78,pFVar8,pFVar9,*(undefined8 *)(this + 0x60),pvVar1);
  uVar5 = android::base::WriteStringToFd(local_78,param_1);
  if (((uVar5 & 1) == 0) && (iVar4 = android::base::GetMinimumLogSeverity(), iVar4 < 5)) {
    puVar6 = (undefined4 *)__errno();
    uVar2 = *puVar6;
    android::base::LogMessage::LogMessage
              (aLStack_80,"vendor/oculus/services/power/perfmgr/FileNode.cc",0x74,0,4,"libperfmgr",
               0xffffffff);
    poVar7 = (ostream *)android::base::LogMessage::stream();
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar7,"Failed to dump fd: ",0x13);
    std::ostream::operator<<(poVar7,param_1);
    android::base::LogMessage::~LogMessage(aLStack_80);
    *puVar6 = uVar2;
  }
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (((byte)local_60._0_1_ & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001179f8  ~FileNode  size=60

/* android::perfmgr::FileNode::~FileNode() */

void __thiscall android::perfmgr::FileNode::~FileNode(FileNode *this)

{
  *(undefined **)this = PTR_vtable_0012f498 + 0x10;
  base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(this + 0x70),-1,(void *)0x0);
  Node::~Node((Node *)this);
  return;
}


// ==== 00117a34  ~FileNode  size=68

/* android::perfmgr::FileNode::~FileNode() */

void __thiscall android::perfmgr::FileNode::~FileNode(FileNode *this)

{
  *(undefined **)this = PTR_vtable_0012f498 + 0x10;
  base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(this + 0x70),-1,(void *)0x0);
  Node::~Node((Node *)this);
  operator_delete(this);
  return;
}


// ==== 00117a78  ~Node  size=88

/* android::perfmgr::Node::~Node() */

void __thiscall android::perfmgr::Node::~Node(Node *this)

{
  *(undefined **)this = PTR_vtable_0012f4a0 + 0x10;
  std::__vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
  ::~__vector_base((__vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
                    *)(this + 0x38));
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 00117ad0  ~Node  size=4

/* android::perfmgr::Node::~Node() */

void __thiscall android::perfmgr::Node::~Node(Node *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x117ad4);
  (*pcVar1)();
}


// ==== 00117ad4  ~__vector_base  size=116

/* std::__vector_base<android::perfmgr::RequestGroup, std::allocator<android::perfmgr::RequestGroup>
   >::~__vector_base() */

void __thiscall
std::__vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>::
~__vector_base(__vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
               *this)

{
  RequestGroup *pRVar1;
  RequestGroup *pRVar2;
  RequestGroup *pRVar3;
  
  pRVar3 = *(RequestGroup **)this;
  if (pRVar3 == (RequestGroup *)0x0) {
    return;
  }
  pRVar2 = *(RequestGroup **)(this + 8);
  pRVar1 = pRVar3;
  if (pRVar2 != pRVar3) {
    do {
      pRVar2 = pRVar2 + -0x30;
      allocator<android::perfmgr::RequestGroup>::destroy
                ((allocator<android::perfmgr::RequestGroup> *)(this + 0x10),pRVar2);
    } while (pRVar3 != pRVar2);
    pRVar1 = *(RequestGroup **)this;
  }
  *(RequestGroup **)(this + 8) = pRVar3;
  operator_delete(pRVar1);
  return;
}


// ==== 00117b48  destroy  size=64

/* std::allocator<android::perfmgr::RequestGroup>::destroy(android::perfmgr::RequestGroup*) */

void __thiscall
std::allocator<android::perfmgr::RequestGroup>::destroy
          (allocator<android::perfmgr::RequestGroup> *this,RequestGroup *param_1)

{
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  ::destroy((__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
             *)(param_1 + 0x18),*(__tree_node **)(param_1 + 0x20));
  if (((byte)*param_1 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_1 + 0x10));
  return;
}


// ==== 00117b88  destroy  size=80

/* std::__tree<std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > > >
   >::destroy(std::__tree_node<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
::destroy(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
          *this,__tree_node *param_1)

{
  if (param_1 != (__tree_node *)0x0) {
    destroy(this,*(__tree_node **)param_1);
    destroy(this,*(__tree_node **)(param_1 + 8));
    if (((byte)param_1[0x20] & 1) != 0) {
      operator_delete(*(void **)(param_1 + 0x30));
    }
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00117bd8  reset  size=120

/* android::base::unique_fd_impl<android::base::DefaultCloser>::reset(int, void*) */

void __thiscall
android::base::unique_fd_impl<android::base::DefaultCloser>::reset
          (unique_fd_impl<android::base::DefaultCloser> *this,int param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)__errno();
  uVar1 = *puVar2;
  if (*(int *)this != -1) {
    DefaultCloser::Close(*(int *)this,this);
  }
  *(int *)this = param_1;
  if (param_1 != -1) {
    DefaultCloser::Tag(param_1,param_2,this);
  }
  *puVar2 = uVar1;
  return;
}


// ==== 00117c50  Close  size=76

/* android::base::DefaultCloser::Close(int, void*) */

ulong android::base::DefaultCloser::Close(int param_1,void *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (PTR_android_fdsan_close_with_tag_0012f4a8 != (undefined *)0x0) {
    uVar2 = android_fdsan_create_owner_tag(3);
    uVar3 = android_fdsan_close_with_tag(param_1,uVar2);
    return uVar3;
  }
  uVar1 = close(param_1);
  return (ulong)uVar1;
}


// ==== 00117c9c  Tag  size=92

/* android::base::DefaultCloser::Tag(int, void*, void*) */

void android::base::DefaultCloser::Tag(int param_1,void *param_2,void *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (PTR_android_fdsan_exchange_owner_tag_0012f4b0 != (undefined *)0x0) {
    uVar1 = android_fdsan_create_owner_tag(3);
    uVar2 = android_fdsan_create_owner_tag(3,param_3);
    android_fdsan_exchange_owner_tag(param_1,uVar1,uVar2);
  }
  return;
}


// ==== 00117cf8  __put_character_sequence<char,std::char_traits<char>>  size=304

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::__put_character_sequence<char, std::char_traits<char> >(std::ostream&, char
   const*, unsigned long) */

ostream * std::__put_character_sequence<char,std::char_traits<char>>
                    (ostream *param_1,char *param_2,ulong param_3)

{
  ostream *poVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  sentry local_70 [16];
  id aiStack_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  std::ostream::sentry::sentry(local_70,param_1);
  if (local_70[0] != (sentry)0x0) {
    poVar1 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    uVar7 = *(undefined8 *)(poVar1 + 0x28);
    pcVar2 = param_2 + param_3;
    if ((*(uint *)(poVar1 + 8) & 0xb0) != 0x20) {
      pcVar2 = param_2;
    }
    if (*(int *)(poVar1 + 0x90) == -1) {
      std::ios_base::getloc();
      plVar5 = (long *)std::locale::use_facet(aiStack_60);
      uVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
      std::locale::~locale((locale *)aiStack_60);
      *(uint *)(poVar1 + 0x90) = uVar4 & 0xff;
    }
    lVar6 = __pad_and_output<char,std::char_traits<char>>
                      (uVar7,param_2,pcVar2,param_2 + param_3,poVar1);
    if (lVar6 == 0) {
      std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
    }
  }
  std::ostream::sentry::~sentry(local_70);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117e28  __pad_and_output<char,std::char_traits<char>>  size=400

/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__pad_and_output<char,
   std::char_traits<char> >(std::ostreambuf_iterator<char, std::char_traits<char> >, char const*,
   char const*, char const*, std::ios_base&, char) */

long * std::__pad_and_output<char,std::char_traits<char>>
                 (long *param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  ulong __n;
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1 == (long *)0x0) goto LAB_00117f80;
  lVar4 = param_3 - param_2;
  __n = *(long *)(param_5 + 0x18) - (param_4 - param_2);
  if (__n == 0 || *(long *)(param_5 + 0x18) < param_4 - param_2) {
    __n = 0;
  }
  if ((lVar4 < 1) || (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_2,lVar4), lVar2 == lVar4)
     ) {
    if (0 < (long)__n) {
      local_78 = 0;
      local_70 = (void *)0x0;
      local_80 = 0;
      if (__n < 0x17) {
        pvVar5 = (void *)((ulong)&local_80 | 1);
        local_80 = (ulong)(byte)((int)__n << 1);
      }
      else {
        uVar3 = __n + 0x10 & 0xfffffffffffffff0;
        pvVar5 = operator_new(uVar3);
        local_80 = uVar3 | 1;
        local_78 = __n;
        local_70 = pvVar5;
      }
      memset(pvVar5,param_6,__n);
      *(undefined1 *)((long)pvVar5 + __n) = 0;
      pvVar5 = local_70;
      if ((local_80 & 1) == 0) {
        pvVar5 = (void *)((long)&local_80 + 1);
      }
      uVar3 = (**(code **)(*param_1 + 0x60))(param_1,pvVar5,__n);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if (uVar3 != __n) goto LAB_00117f7c;
    }
    param_4 = param_4 - param_3;
    if ((param_4 < 1) ||
       (lVar4 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar4 == param_4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_00117f80;
    }
  }
LAB_00117f7c:
  param_1 = (long *)0x0;
LAB_00117f80:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117fb8  ValidateHint  size=364

/* android::perfmgr::HintManager::ValidateHint(std::string const&) const */

void __thiscall android::perfmgr::HintManager::ValidateHint(HintManager *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  HintManager *pHVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  ostream *poVar9;
  LogMessage aLStack_40 [8];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*(long *)this == 0) {
    iVar5 = android::base::GetMinimumLogSeverity();
    if (iVar5 < 5) {
      puVar8 = (undefined4 *)__errno();
      uVar3 = *puVar8;
      android::base::LogMessage::LogMessage
                (aLStack_40,"vendor/oculus/services/power/perfmgr/HintManager.cc",0x27,0,4,
                 "libperfmgr",0xffffffff);
      poVar9 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar9,"NodeLooperThread not present",0x1c);
      android::base::LogMessage::~LogMessage(aLStack_40);
      uVar7 = 0;
      *puVar8 = uVar3;
      goto LAB_00118080;
    }
  }
  else {
    pHVar6 = (HintManager *)
             std::
             __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
             ::find<std::string>((__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                                  *)(this + 8),param_1);
    if (this + 0x10 != pHVar6) {
      uVar7 = 1;
      goto LAB_00118080;
    }
    iVar5 = android::base::GetMinimumLogSeverity();
    if (iVar5 < 5) {
      puVar8 = (undefined4 *)__errno();
      uVar3 = *puVar8;
      android::base::LogMessage::LogMessage
                (aLStack_40,"vendor/oculus/services/power/perfmgr/HintManager.cc",0x2b,0,4,
                 "libperfmgr",0xffffffff);
      poVar9 = (ostream *)android::base::LogMessage::stream();
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"PowerHint type not present in actions: ",0x27);
      uVar1 = *(ulong *)(param_1 + 8);
      psVar2 = *(string **)(param_1 + 0x10);
      if (((byte)*param_1 & 1) == 0) {
        psVar2 = param_1 + 1;
        uVar1 = (ulong)((byte)*param_1 >> 1);
      }
      std::__put_character_sequence<char,std::char_traits<char>>(poVar9,(char *)psVar2,uVar1);
      android::base::LogMessage::~LogMessage(aLStack_40);
      uVar7 = 0;
      *puVar8 = uVar3;
      goto LAB_00118080;
    }
  }
  uVar7 = 0;
LAB_00118080:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 00118124  DoHint  size=288

/* android::perfmgr::HintManager::DoHint(std::string const&) */

uint __thiscall android::perfmgr::HintManager::DoHint(HintManager *this,string *param_1)

{
  string *psVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  __tree_node_base **pp_Var7;
  undefined4 *puVar8;
  ostream *poVar9;
  NodeLooperThread *this_00;
  LogMessage aLStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar4 = android::base::GetMinimumLogSeverity();
  if (iVar4 < 1) {
    puVar8 = (undefined4 *)__errno();
    uVar2 = *puVar8;
    android::base::LogMessage::LogMessage
              (aLStack_50,"vendor/oculus/services/power/perfmgr/HintManager.cc",0x32,0,0,
               "libperfmgr",0xffffffff);
    poVar9 = (ostream *)android::base::LogMessage::stream();
    poVar9 = std::__put_character_sequence<char,std::char_traits<char>>(poVar9,"Do Powerhint: ",0xe)
    ;
    uVar6 = *(ulong *)(param_1 + 8);
    psVar1 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar1 = param_1 + 1;
      uVar6 = (ulong)((byte)*param_1 >> 1);
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar9,(char *)psVar1,uVar6);
    android::base::LogMessage::~LogMessage(aLStack_50);
    *puVar8 = uVar2;
  }
  uVar6 = ValidateHint(this,param_1);
  if ((uVar6 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    this_00 = *(NodeLooperThread **)this;
    pp_Var7 = std::
              __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
              ::__find_equal<std::string>
                        ((__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                          *)(this + 8),(__tree_end_node **)aLStack_50,param_1);
    uVar5 = NodeLooperThread::Request(this_00,*pp_Var7 + 0x38,param_1);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar5 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118244  DoHint  size=392

/* android::perfmgr::HintManager::DoHint(std::string const&, std::chrono::duration<long long,
   std::ratio<1l, 1000l> >) */

uint __thiscall
android::perfmgr::HintManager::DoHint(HintManager *this,string *param_1,longlong param_3)

{
  __tree_end_node *p_Var1;
  string *psVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  __tree_node_base **pp_Var8;
  undefined4 *puVar9;
  ostream *poVar10;
  __tree_end_node *local_60;
  __tree_end_node *local_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  iVar5 = android::base::GetMinimumLogSeverity();
  if (iVar5 < 1) {
    puVar9 = (undefined4 *)__errno();
    uVar3 = *puVar9;
    android::base::LogMessage::LogMessage
              ((LogMessage *)&local_60,"vendor/oculus/services/power/perfmgr/HintManager.cc",0x39,0,
               0,"libperfmgr",0xffffffff);
    poVar10 = (ostream *)android::base::LogMessage::stream();
    poVar10 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar10,"Do Powerhint: ",0xe);
    uVar7 = *(ulong *)(param_1 + 8);
    psVar2 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar2 = param_1 + 1;
      uVar7 = (ulong)((byte)*param_1 >> 1);
    }
    poVar10 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar10,(char *)psVar2,uVar7);
    poVar10 = std::__put_character_sequence<char,std::char_traits<char>>(poVar10," for ",5);
    poVar10 = (ostream *)std::ostream::operator<<(poVar10,param_3);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar10,"ms",2);
    android::base::LogMessage::~LogMessage((LogMessage *)&local_60);
    *puVar9 = uVar3;
  }
  uVar7 = ValidateHint(this,param_1);
  if ((uVar7 & 1) == 0) {
    uVar6 = 0;
  }
  else {
    pp_Var8 = std::
              __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
              ::__find_equal<std::string>
                        ((__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                          *)(this + 8),&local_60,param_1);
    std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>::vector
              ((vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>> *)
               &local_60,*pp_Var8 + 0x38);
    for (p_Var1 = local_60; p_Var1 != local_58; p_Var1 = p_Var1 + 0x18) {
      *(longlong *)(p_Var1 + 0x10) = param_3;
    }
    uVar6 = NodeLooperThread::Request(*(NodeLooperThread **)this,(vector *)&local_60,param_1);
    if (local_60 != (__tree_end_node *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6 & 1;
}


// ==== 001183cc  vector  size=128

/* std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction>
   >::vector(std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction>
   > const&) */

void __thiscall
std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>::vector
          (vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>> *this,
          vector *param_1)

{
  size_t __n;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,(*(long *)(param_1 + 8) - *(long *)param_1 >> 3) * -0x5555555555555555);
    __n = *(long *)(param_1 + 8) - (long)*(void **)param_1;
    if (0 < (long)__n) {
      memcpy(*(void **)(this + 8),*(void **)param_1,__n);
      *(ulong *)(this + 8) = *(long *)(this + 8) + (__n / 0x18) * 0x18;
    }
  }
  return;
}


// ==== 0011844c  EndHint  size=288

/* android::perfmgr::HintManager::EndHint(std::string const&) */

uint __thiscall android::perfmgr::HintManager::EndHint(HintManager *this,string *param_1)

{
  string *psVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  __tree_node_base **pp_Var7;
  undefined4 *puVar8;
  ostream *poVar9;
  NodeLooperThread *this_00;
  LogMessage aLStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar4 = android::base::GetMinimumLogSeverity();
  if (iVar4 < 1) {
    puVar8 = (undefined4 *)__errno();
    uVar2 = *puVar8;
    android::base::LogMessage::LogMessage
              (aLStack_50,"vendor/oculus/services/power/perfmgr/HintManager.cc",0x45,0,0,
               "libperfmgr",0xffffffff);
    poVar9 = (ostream *)android::base::LogMessage::stream();
    poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar9,"End Powerhint: ",0xf);
    uVar6 = *(ulong *)(param_1 + 8);
    psVar1 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar1 = param_1 + 1;
      uVar6 = (ulong)((byte)*param_1 >> 1);
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar9,(char *)psVar1,uVar6);
    android::base::LogMessage::~LogMessage(aLStack_50);
    *puVar8 = uVar2;
  }
  uVar6 = ValidateHint(this,param_1);
  if ((uVar6 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    this_00 = *(NodeLooperThread **)this;
    pp_Var7 = std::
              __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
              ::__find_equal<std::string>
                        ((__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                          *)(this + 8),(__tree_end_node **)aLStack_50,param_1);
    uVar5 = NodeLooperThread::Cancel(this_00,*pp_Var7 + 0x38,param_1);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar5 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011856c  IsRunning  size=16

/* android::perfmgr::HintManager::IsRunning() const */

void __thiscall android::perfmgr::HintManager::IsRunning(HintManager *this)

{
  if (*(long *)this != 0) {
    android::Thread::isRunning();
    return;
  }
  return;
}


// ==== 0011857c  GetHints  size=200

/* android::perfmgr::HintManager::GetHints() const */

void android::perfmgr::HintManager::GetHints(void)

{
  long in_x0;
  string *this;
  vector<std::string,std::allocator<std::string>> *in_x8;
  string *psVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  if (*(long **)(in_x0 + 8) != (long *)(in_x0 + 0x10)) {
    psVar1 = (string *)0x0;
    this = (string *)0x0;
    plVar5 = *(long **)(in_x0 + 8);
    while( true ) {
      if (this == psVar1) {
        std::vector<std::string,std::allocator<std::string>>::
        __push_back_slow_path<std::string_const&>(in_x8,(string *)(plVar5 + 4));
      }
      else {
        std::string::string(this,(string *)(plVar5 + 4));
        *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 0x18;
      }
      plVar2 = (long *)plVar5[1];
      if ((long *)plVar5[1] == (long *)0x0) {
        plVar2 = plVar5 + 2;
        plVar3 = (long *)*plVar2;
        if ((long *)*plVar3 != plVar5) {
          do {
            lVar4 = *plVar2;
            plVar2 = (long *)(lVar4 + 0x10);
            plVar3 = (long *)*plVar2;
          } while (*plVar3 != lVar4);
        }
      }
      else {
        do {
          plVar3 = plVar2;
          plVar2 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      if (plVar3 == (long *)(in_x0 + 0x10)) break;
      this = *(string **)(in_x8 + 8);
      psVar1 = *(string **)(in_x8 + 0x10);
      plVar5 = plVar3;
    }
  }
  return;
}


// ==== 00118644  GetValuesByNode  size=284

/* android::perfmgr::HintManager::GetValuesByNode(std::string const&) const */

void android::perfmgr::HintManager::GetValuesByNode(string *param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  string *psVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  string *in_x1;
  vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
  *in_x8;
  LogMessage aLStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  psVar5 = (string *)
           std::
           __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
           ::find<std::string>((__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                                *)(param_1 + 0x20),in_x1);
  if (param_1 + 0x28 == psVar5) {
    iVar4 = android::base::GetMinimumLogSeverity();
    if (iVar4 < 4) {
      puVar6 = (undefined4 *)__errno();
      uVar2 = *puVar6;
      android::base::LogMessage::LogMessage
                (aLStack_50,"vendor/oculus/services/power/perfmgr/HintManager.cc",0x58,0,3,
                 "libperfmgr",0xffffffff);
      poVar7 = (ostream *)android::base::LogMessage::stream();
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar7,"Requested node ",0xf);
      uVar1 = *(ulong *)(in_x1 + 8);
      psVar5 = *(string **)(in_x1 + 0x10);
      if (((byte)*in_x1 & 1) == 0) {
        psVar5 = in_x1 + 1;
        uVar1 = (ulong)((byte)*in_x1 >> 1);
      }
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar7,(char *)psVar5,uVar1);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar7," does not exist",0xf);
      android::base::LogMessage::~LogMessage(aLStack_50);
      *puVar6 = uVar2;
    }
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
  }
  else {
    std::
    vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
    ::vector(in_x8,psVar5 + 0x38);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118760  vector  size=112

/* std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue>
   >::vector(std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > const&) */

void __thiscall
std::
vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
::vector(vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
         *this,vector *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,(*(long *)(param_1 + 8) - *(long *)param_1 >> 4) * -0x5555555555555555);
    __construct_at_end<android::perfmgr::HintManager::NodeValue*>
              ((NodeValue *)this,*(NodeValue **)param_1,*(ulong *)(param_1 + 8));
    return;
  }
  return;
}


// ==== 001187d0  DumpToFd  size=496

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::perfmgr::HintManager::DumpToFd(int) */

void __thiscall android::perfmgr::HintManager::DumpToFd(HintManager *this,int param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  void *__dest;
  ulong uVar9;
  undefined4 *puVar10;
  ostream *poVar11;
  LogMessage aLStack_88 [8];
  ulong local_80;
  undefined8 uStack_78;
  char *local_70;
  ulong local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  __dest = operator_new(0x60);
  uStack_58 = _UNK_00111c78;
  local_60 = _DAT_00111c70;
  local_50 = __dest;
  memcpy(__dest,
         "========== Begin perfmgr nodes ==========\nNode Name\tNode Path\tCurrent Index\tCurrent Value\n"
         ,0x5a);
  *(undefined1 *)((long)__dest + 0x5a) = 0;
  uVar9 = android::base::WriteStringToFd((string *)&local_60,param_1);
  if (((uVar9 & 1) == 0) && (iVar8 = android::base::GetMinimumLogSeverity(), iVar8 < 5)) {
    puVar10 = (undefined4 *)__errno();
    uVar1 = *puVar10;
    android::base::LogMessage::LogMessage
              ((LogMessage *)&local_80,"vendor/oculus/services/power/perfmgr/HintManager.cc",0x66,0,
               4,"libperfmgr",0xffffffff);
    poVar11 = (ostream *)android::base::LogMessage::stream();
    poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar11,"Failed to dump fd: ",0x13);
    std::ostream::operator<<(poVar11,param_1);
    android::base::LogMessage::~LogMessage((LogMessage *)&local_80);
    *puVar10 = uVar1;
  }
  NodeLooperThread::DumpToFd(*(NodeLooperThread **)this,param_1);
  local_70 = (char *)operator_new(0x30);
  uStack_78 = _UNK_00111c68;
  local_80 = _DAT_00111c60;
  uVar7 = s____________End_perfmgr_nodes_____0011165e._34_8_;
  uVar6 = s____________End_perfmgr_nodes_____0011165e._16_8_;
  uVar5 = s____________End_perfmgr_nodes_____0011165e._0_8_;
  uVar3 = CONCAT62(s____________End_perfmgr_nodes_____0011165e._26_6_,
                   s____________End_perfmgr_nodes_____0011165e._24_2_);
  uVar4 = CONCAT26(s____________End_perfmgr_nodes_____0011165e._32_2_,
                   s____________End_perfmgr_nodes_____0011165e._26_6_);
  *(undefined8 *)(local_70 + 8) = s____________End_perfmgr_nodes_____0011165e._8_8_;
  *(undefined8 *)local_70 = uVar5;
  *(undefined8 *)(local_70 + 0x18) = uVar3;
  *(undefined8 *)(local_70 + 0x10) = uVar6;
  *(undefined8 *)(local_70 + 0x22) = uVar7;
  *(undefined8 *)(local_70 + 0x1a) = uVar4;
  local_70[0x2a] = '\0';
  uVar9 = android::base::WriteStringToFd((string *)&local_80,param_1);
  if (((uVar9 & 1) == 0) && (iVar8 = android::base::GetMinimumLogSeverity(), iVar8 < 5)) {
    puVar10 = (undefined4 *)__errno();
    uVar1 = *puVar10;
    android::base::LogMessage::LogMessage
              (aLStack_88,"vendor/oculus/services/power/perfmgr/HintManager.cc",0x6b,0,4,
               "libperfmgr",0xffffffff);
    poVar11 = (ostream *)android::base::LogMessage::stream();
    poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar11,"Failed to dump fd: ",0x13);
    std::ostream::operator<<(poVar11,param_1);
    android::base::LogMessage::~LogMessage(aLStack_88);
    *puVar10 = uVar1;
  }
  fsync(param_1);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001189c0  GetFromJSON  size=956

/* android::perfmgr::HintManager::GetFromJSON(std::string const&) */

void __thiscall android::perfmgr::HintManager::GetFromJSON(HintManager *this,string *param_1)

{
  ulong uVar1;
  HintManager *pHVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  NodeLooperThread *pNVar6;
  HintManager *pHVar7;
  undefined4 *puVar8;
  ostream *poVar9;
  string *extraout_x1;
  vector *pvVar10;
  undefined8 *in_x8;
  undefined1 auVar11 [16];
  long local_d0;
  long lStack_c8;
  undefined8 local_c0;
  NodeLooperThread *local_b8;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  a_Stack_b0 [8];
  __tree_node *local_a8;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  a_Stack_98 [8];
  __tree_node *local_90;
  long local_88;
  long local_80;
  long lStack_78;
  undefined8 local_70;
  ulong local_68 [2];
  void *local_58;
  NodeLooperThread *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  pvVar10 = (vector *)0x0;
  local_68[1] = 0;
  local_58 = (void *)0x0;
  local_68[0] = 0;
  auVar11 = android::base::ReadFileToString((string *)this,(string *)local_68,false);
  if ((auVar11 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    iVar5 = android::base::GetMinimumLogSeverity();
    if (iVar5 < 5) {
      puVar8 = (undefined4 *)__errno();
      uVar3 = *puVar8;
      android::base::LogMessage::LogMessage
                ((LogMessage *)&local_80,"vendor/oculus/services/power/perfmgr/HintManager.cc",0x74,
                 0,4,"libperfmgr",0xffffffff);
      poVar9 = (ostream *)android::base::LogMessage::stream();
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"Failed to read JSON config from ",0x20);
      uVar1 = *(ulong *)(this + 8);
      pHVar7 = *(HintManager **)(this + 0x10);
      if (((byte)*this & 1) == 0) {
        pHVar7 = this + 1;
        uVar1 = (ulong)((byte)*this >> 1);
      }
      std::__put_character_sequence<char,std::char_traits<char>>(poVar9,(char *)pHVar7,uVar1);
      android::base::LogMessage::~LogMessage((LogMessage *)&local_80);
      *puVar8 = uVar3;
    }
    *in_x8 = 0;
  }
  else {
    ParseNodes((HintManager *)local_68,auVar11._8_8_);
    if (local_80 == lStack_78) {
      iVar5 = android::base::GetMinimumLogSeverity();
      if (iVar5 < 5) {
        puVar8 = (undefined4 *)__errno();
        uVar3 = *puVar8;
        android::base::LogMessage::LogMessage
                  ((LogMessage *)a_Stack_98,"vendor/oculus/services/power/perfmgr/HintManager.cc",
                   0x7a,0,4,"libperfmgr",0xffffffff);
        poVar9 = (ostream *)android::base::LogMessage::stream();
        poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar9,"Failed to parse Nodes section from ",0x23);
        uVar1 = *(ulong *)(this + 8);
        pHVar7 = *(HintManager **)(this + 0x10);
        if (((byte)*this & 1) == 0) {
          pHVar7 = this + 1;
          uVar1 = (ulong)((byte)*this >> 1);
        }
        std::__put_character_sequence<char,std::char_traits<char>>(poVar9,(char *)pHVar7,uVar1);
        android::base::LogMessage::~LogMessage((LogMessage *)a_Stack_98);
        *puVar8 = uVar3;
      }
      *in_x8 = 0;
    }
    else {
      ParseActions((HintManager *)local_68,(string *)&local_80,pvVar10);
      if (local_88 == 0) {
        iVar5 = android::base::GetMinimumLogSeverity();
        if (iVar5 < 5) {
          puVar8 = (undefined4 *)__errno();
          uVar3 = *puVar8;
          android::base::LogMessage::LogMessage
                    ((LogMessage *)a_Stack_b0,"vendor/oculus/services/power/perfmgr/HintManager.cc",
                     0x81,0,4,"libperfmgr",0xffffffff);
          poVar9 = (ostream *)android::base::LogMessage::stream();
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar9,"Failed to parse Actions section from ",0x25);
          uVar1 = *(ulong *)(this + 8);
          pHVar7 = *(HintManager **)(this + 0x10);
          if (((byte)*this & 1) == 0) {
            pHVar7 = this + 1;
            uVar1 = (ulong)((byte)*this >> 1);
          }
          std::__put_character_sequence<char,std::char_traits<char>>(poVar9,(char *)pHVar7,uVar1);
          android::base::LogMessage::~LogMessage((LogMessage *)a_Stack_b0);
          *puVar8 = uVar3;
        }
        *in_x8 = 0;
      }
      else {
        ParseValues((HintManager *)local_68,extraout_x1);
        pNVar6 = (NodeLooperThread *)operator_new(0x108);
        lStack_c8 = lStack_78;
        local_d0 = local_80;
        local_80 = 0;
        lStack_78 = 0;
        local_c0 = local_70;
        local_70 = 0;
        NodeLooperThread::NodeLooperThread(pNVar6,&local_d0);
        local_b8 = pNVar6;
        android::RefBase::incStrong(pNVar6 + *(long *)(*(long *)pNVar6 + -0x18));
        std::
        __vector_base<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
        ::~__vector_base((__vector_base<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
                          *)&local_d0);
        pHVar7 = (HintManager *)operator_new(0x38);
        local_50 = local_b8;
        local_b8 = (NodeLooperThread *)0x0;
        HintManager(pHVar7,&local_50,a_Stack_98,a_Stack_b0);
        if (local_50 != (NodeLooperThread *)0x0) {
          android::RefBase::decStrong(local_50 + *(long *)(*(long *)local_50 + -0x18));
        }
        iVar5 = android::base::GetMinimumLogSeverity();
        if (iVar5 < 3) {
          puVar8 = (undefined4 *)__errno();
          uVar3 = *puVar8;
          android::base::LogMessage::LogMessage
                    ((LogMessage *)&local_50,"vendor/oculus/services/power/perfmgr/HintManager.cc",
                     0x89,0,2,"libperfmgr",0xffffffff);
          poVar9 = (ostream *)android::base::LogMessage::stream();
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar9,"Initialized HintManager from JSON config: ",0x2a);
          uVar1 = *(ulong *)(this + 8);
          pHVar2 = *(HintManager **)(this + 0x10);
          if (((byte)*this & 1) == 0) {
            pHVar2 = this + 1;
            uVar1 = (ulong)((byte)*this >> 1);
          }
          std::__put_character_sequence<char,std::char_traits<char>>(poVar9,(char *)pHVar2,uVar1);
          android::base::LogMessage::~LogMessage((LogMessage *)&local_50);
          *puVar8 = uVar3;
        }
        *in_x8 = pHVar7;
        if (local_b8 != (NodeLooperThread *)0x0) {
          android::RefBase::decStrong
                    ((void *)((long)local_b8 + *(long *)(*(long *)local_b8 + -0x18)));
        }
        std::
        __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
        ::destroy(a_Stack_b0,local_a8);
      }
      std::
      __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
      ::destroy(a_Stack_98,local_90);
    }
    std::
    __vector_base<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
    ::~__vector_base((__vector_base<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
                      *)&local_80);
  }
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118d7c  ParseNodes  size=5556

/* android::perfmgr::HintManager::ParseNodes(std::string const&) */

void __thiscall android::perfmgr::HintManager::ParseNodes(HintManager *this,string *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  Value *pVVar13;
  undefined4 *puVar14;
  ostream *poVar15;
  long *plVar16;
  ulonglong uVar17;
  long *plVar18;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  vector<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
  *in_x8;
  ulong uVar19;
  uint uVar20;
  long *plVar21;
  ulonglong uVar22;
  bool local_288 [4];
  bool local_284 [4];
  ulonglong local_280;
  ulong local_278;
  char *local_270;
  LogMessage aLStack_268 [40];
  __tree_node **local_240;
  __tree_node *local_238;
  undefined8 uStack_230;
  long local_228;
  undefined8 *local_220;
  undefined8 *puStack_218;
  byte local_210 [8];
  ulong local_208;
  char *local_200;
  string local_1f8 [8];
  ulong local_1f0;
  char *local_1e8;
  string local_1e0 [8];
  ulong local_1d8;
  char *local_1d0;
  Value aVStack_1c8 [40];
  Value aVStack_1a0 [40];
  __tree_node **local_178;
  __tree_node *local_170;
  undefined8 uStack_168;
  __tree_node **local_160;
  __tree_node *local_158;
  undefined8 local_150;
  long *local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  Reader aRStack_130 [48];
  __deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> a_Stack_100 [48];
  byte local_d0;
  void *local_c0;
  byte local_90;
  void *local_80;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  local_160 = &local_158;
  local_158 = (__tree_node *)0x0;
  local_178 = &local_170;
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  local_150 = 0;
  local_170 = (__tree_node *)0x0;
  uStack_168 = 0;
  Json::Value::Value(aVStack_1a0,0);
  Json::Reader::Reader(aRStack_130);
  uVar12 = Json::Reader::parse(aRStack_130,(string *)this,aVStack_1a0,true);
  if ((uVar12 & 1) == 0) {
    iVar9 = android::base::GetMinimumLogSeverity();
    if (iVar9 < 5) {
      puVar14 = (undefined4 *)__errno();
      uVar2 = *puVar14;
      android::base::LogMessage::LogMessage
                ((LogMessage *)aVStack_1c8,"vendor/oculus/services/power/perfmgr/HintManager.cc",
                 0x9c,0,4,"libperfmgr",0xffffffff);
      poVar15 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar15,"Failed to parse JSON config",0x1b);
      android::base::LogMessage::~LogMessage((LogMessage *)aVStack_1c8);
      *puVar14 = uVar2;
    }
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::
    ~__deque_base(a_Stack_100);
    std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
              ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)aRStack_130);
    Json::Value::~Value(aVStack_1a0);
    std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
              ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_178,
               local_170);
    std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
              ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_160,
               local_158);
  }
  else {
    pVVar13 = (Value *)Json::Value::operator[](aVStack_1a0,"Nodes");
    Json::Value::Value(aVStack_1c8,pVVar13);
    iVar9 = Json::Value::size(aVStack_1c8);
    if (iVar9 != 0) {
      bVar7 = false;
      uVar20 = 0;
      do {
        pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
        Json::Value::operator[](pVVar13,"Name");
        Json::Value::asString();
        iVar9 = android::base::GetMinimumLogSeverity();
        if (iVar9 < 1) {
          puVar14 = (undefined4 *)__errno();
          uVar2 = *puVar14;
          android::base::LogMessage::LogMessage
                    (aLStack_268,"vendor/oculus/services/power/perfmgr/HintManager.cc",0xa3,0,0,
                     "libperfmgr",0xffffffff);
          poVar15 = (ostream *)android::base::LogMessage::stream();
          poVar15 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"Node[",5);
          poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
          poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar15,"]\'s Name: ",10);
          pcVar1 = (char *)((ulong)local_1e0 | 1);
          uVar12 = (ulong)((byte)local_1e0[0] >> 1);
          if (((byte)local_1e0[0] & 1) != 0) {
            pcVar1 = local_1d0;
            uVar12 = local_1d8;
          }
          std::__put_character_sequence<char,std::char_traits<char>>(poVar15,pcVar1,uVar12);
          android::base::LogMessage::~LogMessage(aLStack_268);
          *puVar14 = uVar2;
        }
        uVar12 = (ulong)((byte)local_1e0[0] >> 1);
        if (((byte)local_1e0[0] & 1) != 0) {
          uVar12 = local_1d8;
        }
        if (uVar12 == 0) {
          iVar9 = android::base::GetMinimumLogSeverity();
          if (iVar9 < 5) {
            puVar14 = (undefined4 *)__errno();
            uVar2 = *puVar14;
            android::base::LogMessage::LogMessage
                      (aLStack_268,"vendor/oculus/services/power/perfmgr/HintManager.cc",0xa5,0,4,
                       "libperfmgr",0xffffffff);
            poVar15 = (ostream *)android::base::LogMessage::stream();
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15,"Failed to read ",0xf);
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"Node[",5);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
            std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"]\'s Name",8);
            android::base::LogMessage::~LogMessage(aLStack_268);
            *puVar14 = uVar2;
          }
          plVar18 = *(long **)in_x8;
          plVar21 = *(long **)(in_x8 + 8);
          while (plVar21 != plVar18) {
            plVar21 = plVar21 + -1;
            plVar16 = (long *)*plVar21;
            *plVar21 = 0;
            if (plVar16 != (long *)0x0) {
              (**(code **)(*plVar16 + 8))();
            }
          }
LAB_00119084:
          *(long **)(in_x8 + 8) = plVar18;
          bVar5 = true;
          bVar7 = true;
        }
        else {
          std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
          __emplace_unique_key_args<std::string,std::string_const&>
                    ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                     &local_160,local_1e0,local_1e0);
          if ((extraout_x1 & 0xff) == 0) {
            iVar9 = android::base::GetMinimumLogSeverity();
            if (iVar9 < 5) {
              puVar14 = (undefined4 *)__errno();
              uVar2 = *puVar14;
              android::base::LogMessage::LogMessage
                        (aLStack_268,"vendor/oculus/services/power/perfmgr/HintManager.cc",0xad,0,4,
                         "libperfmgr",0xffffffff);
              poVar15 = (ostream *)android::base::LogMessage::stream();
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"Duplicate Node[",0xf);
              poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
              std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"]\'s Name",8);
              android::base::LogMessage::~LogMessage(aLStack_268);
              *puVar14 = uVar2;
            }
            plVar18 = *(long **)in_x8;
            plVar21 = *(long **)(in_x8 + 8);
            while (plVar21 != plVar18) {
              plVar21 = plVar21 + -1;
              plVar16 = (long *)*plVar21;
              *plVar21 = 0;
              if (plVar16 != (long *)0x0) {
                (**(code **)(*plVar16 + 8))();
              }
            }
            goto LAB_00119084;
          }
          pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
          Json::Value::operator[](pVVar13,"Path");
          Json::Value::asString();
          iVar9 = android::base::GetMinimumLogSeverity();
          if (iVar9 < 1) {
            puVar14 = (undefined4 *)__errno();
            uVar2 = *puVar14;
            android::base::LogMessage::LogMessage
                      (aLStack_268,"vendor/oculus/services/power/perfmgr/HintManager.cc",0xb3,0,0,
                       "libperfmgr",0xffffffff);
            poVar15 = (ostream *)android::base::LogMessage::stream();
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"Node[",5);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15,"]\'s Path: ",10);
            pcVar1 = (char *)((ulong)local_1f8 | 1);
            uVar12 = (ulong)((byte)local_1f8[0] >> 1);
            if (((byte)local_1f8[0] & 1) != 0) {
              pcVar1 = local_1e8;
              uVar12 = local_1f0;
            }
            std::__put_character_sequence<char,std::char_traits<char>>(poVar15,pcVar1,uVar12);
            android::base::LogMessage::~LogMessage(aLStack_268);
            *puVar14 = uVar2;
          }
          uVar12 = (ulong)((byte)local_1f8[0] >> 1);
          if (((byte)local_1f8[0] & 1) != 0) {
            uVar12 = local_1f0;
          }
          if (uVar12 == 0) {
            iVar9 = android::base::GetMinimumLogSeverity();
            if (iVar9 < 5) {
              puVar14 = (undefined4 *)__errno();
              uVar2 = *puVar14;
              android::base::LogMessage::LogMessage
                        (aLStack_268,"vendor/oculus/services/power/perfmgr/HintManager.cc",0xb5,0,4,
                         "libperfmgr",0xffffffff);
              poVar15 = (ostream *)android::base::LogMessage::stream();
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"Failed to read ",0xf);
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"Node[",5);
              poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
              std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"]\'s Path",8);
              android::base::LogMessage::~LogMessage(aLStack_268);
              *puVar14 = uVar2;
            }
            plVar18 = *(long **)in_x8;
            plVar21 = *(long **)(in_x8 + 8);
            while (plVar21 != plVar18) {
              plVar21 = plVar21 + -1;
              plVar16 = (long *)*plVar21;
              *plVar21 = 0;
              if (plVar16 != (long *)0x0) {
                (**(code **)(*plVar16 + 8))();
              }
            }
LAB_00119108:
            *(long **)(in_x8 + 8) = plVar18;
            bVar5 = true;
            bVar7 = true;
          }
          else {
            std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            __emplace_unique_key_args<std::string,std::string_const&>
                      ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                       &local_178,local_1f8,local_1f8);
            if ((extraout_x1_00 & 0xff) == 0) {
              iVar9 = android::base::GetMinimumLogSeverity();
              if (iVar9 < 5) {
                puVar14 = (undefined4 *)__errno();
                uVar2 = *puVar14;
                android::base::LogMessage::LogMessage
                          (aLStack_268,"vendor/oculus/services/power/perfmgr/HintManager.cc",0xbd,0,
                           4,"libperfmgr",0xffffffff);
                poVar15 = (ostream *)android::base::LogMessage::stream();
                poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar15,"Duplicate Node[",0xf);
                poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"]\'s Path",8);
                android::base::LogMessage::~LogMessage(aLStack_268);
                *puVar14 = uVar2;
              }
              plVar18 = *(long **)in_x8;
              plVar21 = *(long **)(in_x8 + 8);
              while (plVar21 != plVar18) {
                plVar21 = plVar21 + -1;
                plVar16 = (long *)*plVar21;
                *plVar21 = 0;
                if (plVar16 != (long *)0x0) {
                  (**(code **)(*plVar16 + 8))();
                }
              }
              goto LAB_00119108;
            }
            pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
            Json::Value::operator[](pVVar13,"Type");
            Json::Value::asString();
            iVar9 = android::base::GetMinimumLogSeverity();
            if (iVar9 < 1) {
              puVar14 = (undefined4 *)__errno();
              uVar2 = *puVar14;
              android::base::LogMessage::LogMessage
                        (aLStack_268,"vendor/oculus/services/power/perfmgr/HintManager.cc",0xc4,0,0,
                         "libperfmgr",0xffffffff);
              poVar15 = (ostream *)android::base::LogMessage::stream();
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"Node[",5);
              poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"]\'s Type: ",10);
              pcVar1 = (char *)((ulong)local_210 | 1);
              uVar12 = (ulong)(local_210[0] >> 1);
              if ((local_210[0] & 1) != 0) {
                pcVar1 = local_200;
                uVar12 = local_208;
              }
              std::__put_character_sequence<char,std::char_traits<char>>(poVar15,pcVar1,uVar12);
              android::base::LogMessage::~LogMessage(aLStack_268);
              *puVar14 = uVar2;
            }
            uVar19 = (ulong)(local_210[0] >> 1);
            uVar12 = uVar19;
            if ((local_210[0] & 1) != 0) {
              uVar12 = local_208;
            }
            if (uVar12 == 4) {
              iVar9 = std::string::compare((ulong)local_210,0,(char *)0xffffffffffffffff,0x110c20);
              if (iVar9 == 0) goto LAB_0011914c;
              uVar19 = (ulong)(local_210[0] >> 1);
LAB_00119528:
              if ((local_210[0] & 1) != 0) {
                uVar19 = local_208;
              }
              if ((uVar19 == 8) &&
                 (iVar9 = std::string::compare
                                    ((ulong)local_210,0,(char *)0xffffffffffffffff,0x1118e7),
                 iVar9 == 0)) {
                bVar5 = false;
                goto LAB_00119150;
              }
              iVar9 = android::base::GetMinimumLogSeverity();
              if (iVar9 < 5) {
                puVar14 = (undefined4 *)__errno();
                uVar2 = *puVar14;
                android::base::LogMessage::LogMessage
                          (aLStack_268,"vendor/oculus/services/power/perfmgr/HintManager.cc",0xcd,0,
                           4,"libperfmgr",0xffffffff);
                poVar15 = (ostream *)android::base::LogMessage::stream();
                poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar15,"Invalid Node[",0xd);
                poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                std::__put_character_sequence<char,std::char_traits<char>>
                          (poVar15,"]\'s Type: only File and Property supported.",0x2b);
                android::base::LogMessage::~LogMessage(aLStack_268);
                *puVar14 = uVar2;
              }
              plVar18 = *(long **)in_x8;
              plVar21 = *(long **)(in_x8 + 8);
              while (plVar21 != plVar18) {
                plVar21 = plVar21 + -1;
                plVar16 = (long *)*plVar21;
                *plVar21 = 0;
                if (plVar16 != (long *)0x0) {
                  (**(code **)(*plVar16 + 8))();
                }
              }
              *(long **)(in_x8 + 8) = plVar18;
              bVar5 = true;
              bVar7 = true;
            }
            else {
              if (uVar12 != 0) goto LAB_00119528;
              iVar9 = android::base::GetMinimumLogSeverity();
              if (iVar9 < 5) {
                puVar14 = (undefined4 *)__errno();
                uVar2 = *puVar14;
                android::base::LogMessage::LogMessage
                          (aLStack_268,"vendor/oculus/services/power/perfmgr/HintManager.cc",0xc6,0,
                           4,"libperfmgr",0xffffffff);
                poVar15 = (ostream *)android::base::LogMessage::stream();
                poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar15,"Failed to read ",0xf);
                poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar15,"Node[",5);
                poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                std::__put_character_sequence<char,std::char_traits<char>>
                          (poVar15,"]\'s Type, set to \'File\' as default",0x22);
                android::base::LogMessage::~LogMessage(aLStack_268);
                *puVar14 = uVar2;
              }
LAB_0011914c:
              bVar5 = true;
LAB_00119150:
              local_220 = (undefined8 *)0x0;
              puStack_218 = (undefined8 *)0x0;
              local_228 = 0;
              local_238 = (__tree_node *)0x0;
              uStack_230 = 0;
              local_240 = &local_238;
              pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
              pVVar13 = (Value *)Json::Value::operator[](pVVar13,"Values");
              Json::Value::Value((Value *)aLStack_268,pVVar13);
              iVar9 = Json::Value::size((Value *)aLStack_268);
              if (iVar9 != 0) {
                uVar11 = 0;
                do {
                  Json::Value::operator[]((Value *)aLStack_268,uVar11);
                  Json::Value::asString();
                  iVar9 = android::base::GetMinimumLogSeverity();
                  if (iVar9 < 1) {
                    puVar14 = (undefined4 *)__errno();
                    uVar2 = *puVar14;
                    android::base::LogMessage::LogMessage
                              ((LogMessage *)&local_148,
                               "vendor/oculus/services/power/perfmgr/HintManager.cc",0xd7,0,0,
                               "libperfmgr",0xffffffff);
                    poVar15 = (ostream *)android::base::LogMessage::stream();
                    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                        (poVar15,"Node[",5);
                    poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                        (poVar15,"]\'s Value[",10);
                    poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar11);
                    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                        (poVar15,"]: ",3);
                    pcVar1 = (char *)((ulong)&local_280 | 1);
                    uVar12 = local_280 >> 1 & 0x7f;
                    if ((local_280 & 1) != 0) {
                      pcVar1 = local_270;
                      uVar12 = local_278;
                    }
                    std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar15,pcVar1,uVar12);
                    android::base::LogMessage::~LogMessage((LogMessage *)&local_148);
                    *puVar14 = uVar2;
                  }
                  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                  __emplace_unique_key_args<std::string,std::string_const&>
                            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                              *)&local_240,(string *)&local_280,(string *)&local_280);
                  puVar8 = local_220;
                  if ((extraout_x1_01 & 1) == 0) {
                    iVar9 = android::base::GetMinimumLogSeverity();
                    if (iVar9 < 5) {
                      puVar14 = (undefined4 *)__errno();
                      uVar2 = *puVar14;
                      android::base::LogMessage::LogMessage
                                ((LogMessage *)&local_148,
                                 "vendor/oculus/services/power/perfmgr/HintManager.cc",0xda,0,4,
                                 "libperfmgr",0xffffffff);
                      poVar15 = (ostream *)android::base::LogMessage::stream();
                      poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                          (poVar15,"Duplicate value parsed in Node[",0x1f);
                      poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                      poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                          (poVar15,"]\'s Value[",10);
                      poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar11);
                      std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"]",1);
                      android::base::LogMessage::~LogMessage((LogMessage *)&local_148);
                      *puVar14 = uVar2;
                    }
                    plVar18 = *(long **)in_x8;
                    plVar21 = *(long **)(in_x8 + 8);
                    while (plVar21 != plVar18) {
                      plVar21 = plVar21 + -1;
                      plVar16 = (long *)*plVar21;
                      *plVar21 = 0;
                      if (plVar16 != (long *)0x0) {
                        (**(code **)(*plVar16 + 8))();
                      }
                    }
LAB_00119200:
                    *(long **)(in_x8 + 8) = plVar18;
                    bVar6 = true;
                    bVar7 = true;
                  }
                  else {
                    if (bVar5) {
                      uVar12 = local_280 >> 1 & 0x7f;
                      if ((local_280 & 1) != 0) {
                        uVar12 = local_278;
                      }
                      if (uVar12 == 0) {
                        iVar9 = android::base::GetMinimumLogSeverity();
                        if (iVar9 < 5) {
                          puVar14 = (undefined4 *)__errno();
                          uVar2 = *puVar14;
                          android::base::LogMessage::LogMessage
                                    ((LogMessage *)&local_148,
                                     "vendor/oculus/services/power/perfmgr/HintManager.cc",0xdf,0,4,
                                     "libperfmgr",0xffffffff);
                          poVar15 = (ostream *)android::base::LogMessage::stream();
                          poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                              (poVar15,"Failed to read Node[",0x14);
                          poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                          poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                              (poVar15,"]\'s Value[",10);
                          poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar11);
                          std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"]",1);
                          android::base::LogMessage::~LogMessage((LogMessage *)&local_148);
                          *puVar14 = uVar2;
                        }
                        plVar18 = *(long **)in_x8;
                        plVar21 = *(long **)(in_x8 + 8);
                        while (plVar21 != plVar18) {
                          plVar21 = plVar21 + -1;
                          plVar16 = (long *)*plVar21;
                          *plVar21 = 0;
                          if (plVar16 != (long *)0x0) {
                            (**(code **)(*plVar16 + 8))();
                          }
                        }
                        goto LAB_00119200;
                      }
                    }
                    if (local_220 < puStack_218) {
                      std::string::string((string *)&local_148,(string *)&local_280);
                      puVar8[5] = 0;
                      puVar8[1] = uStack_140;
                      *puVar8 = local_148;
                      puVar8[4] = 0;
                      puVar8[2] = local_138;
                      puVar8[3] = puVar8 + 4;
                      local_220 = local_220 + 6;
                    }
                    else {
                      std::
                      vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
                      ::__emplace_back_slow_path<std::string&>
                                ((vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
                                  *)&local_228,(string *)&local_280);
                    }
                    bVar6 = false;
                  }
                  if ((local_280 & 1) != 0) {
                    operator_delete(local_270);
                  }
                  if (bVar6) {
                    bVar5 = true;
                    goto LAB_00119f44;
                  }
                  uVar11 = uVar11 + 1;
                  uVar10 = Json::Value::size((Value *)aLStack_268);
                } while (uVar11 < uVar10);
              }
              lVar3 = (long)local_220 - local_228;
              if (lVar3 == 0) {
                iVar9 = android::base::GetMinimumLogSeverity();
                if (iVar9 < 5) {
                  puVar14 = (undefined4 *)__errno();
                  uVar2 = *puVar14;
                  android::base::LogMessage::LogMessage
                            ((LogMessage *)&local_148,
                             "vendor/oculus/services/power/perfmgr/HintManager.cc",0xe6,0,4,
                             "libperfmgr",0xffffffff);
                  poVar15 = (ostream *)android::base::LogMessage::stream();
                  poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                      (poVar15,"Failed to read Node[",0x14);
                  poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                  std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar15,"]\'s Values",10);
                  android::base::LogMessage::~LogMessage((LogMessage *)&local_148);
                  *puVar14 = uVar2;
                }
                plVar18 = *(long **)in_x8;
                plVar21 = *(long **)(in_x8 + 8);
                while (plVar21 != plVar18) {
                  plVar21 = plVar21 + -1;
                  plVar16 = (long *)*plVar21;
                  *plVar21 = 0;
                  if (plVar16 != (long *)0x0) {
                    (**(code **)(*plVar16 + 8))();
                  }
                }
LAB_00119678:
                *(long **)(in_x8 + 8) = plVar18;
                bVar5 = true;
                bVar7 = true;
              }
              else {
                pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
                pVVar13 = (Value *)Json::Value::operator[](pVVar13,"DefaultIndex");
                uVar12 = Json::Value::empty(pVVar13);
                if ((uVar12 & 1) == 0) {
                  pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
                  pVVar13 = (Value *)Json::Value::operator[](pVVar13,"DefaultIndex");
                  uVar12 = Json::Value::isUInt64(pVVar13);
                  if ((uVar12 & 1) == 0) goto LAB_001195a0;
                  pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
                  pVVar13 = (Value *)Json::Value::operator[](pVVar13,"DefaultIndex");
                  uVar17 = Json::Value::asUInt64(pVVar13);
                }
                else {
LAB_001195a0:
                  uVar17 = (lVar3 >> 4) * -0x5555555555555555 - 1;
                  iVar9 = android::base::GetMinimumLogSeverity();
                  if (iVar9 < 3) {
                    puVar14 = (undefined4 *)__errno();
                    uVar2 = *puVar14;
                    android::base::LogMessage::LogMessage
                              ((LogMessage *)&local_148,
                               "vendor/oculus/services/power/perfmgr/HintManager.cc",0xed,0,2,
                               "libperfmgr",0xffffffff);
                    poVar15 = (ostream *)android::base::LogMessage::stream();
                    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                        (poVar15,"Failed to read Node[",0x14);
                    poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                        (poVar15,"]\'s DefaultIndex, set to last index: ",0x25);
                    std::ostream::operator<<(poVar15,uVar17);
                    android::base::LogMessage::~LogMessage((LogMessage *)&local_148);
                    *puVar14 = uVar2;
                  }
                }
                uVar22 = ((long)local_220 - local_228 >> 4) * -0x5555555555555555 - 1;
                iVar9 = android::base::GetMinimumLogSeverity();
                if (uVar22 < uVar17) {
                  if (iVar9 < 5) {
                    puVar14 = (undefined4 *)__errno();
                    uVar2 = *puVar14;
                    android::base::LogMessage::LogMessage
                              ((LogMessage *)&local_148,
                               "vendor/oculus/services/power/perfmgr/HintManager.cc",0xf4,0,4,
                               "libperfmgr",0xffffffff);
                    poVar15 = (ostream *)android::base::LogMessage::stream();
                    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                        (poVar15,"Node[",5);
                    poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                        (poVar15,"]\'s DefaultIndex out of bound, max value index: "
                                         ,0x30);
                    std::ostream::operator<<(poVar15,uVar22);
                    android::base::LogMessage::~LogMessage((LogMessage *)&local_148);
                    *puVar14 = uVar2;
                  }
                  plVar18 = *(long **)in_x8;
                  plVar21 = *(long **)(in_x8 + 8);
                  while (plVar21 != plVar18) {
                    plVar21 = plVar21 + -1;
                    plVar16 = (long *)*plVar21;
                    *plVar21 = 0;
                    if (plVar16 != (long *)0x0) {
                      (**(code **)(*plVar16 + 8))();
                    }
                  }
                  goto LAB_00119678;
                }
                if (iVar9 < 1) {
                  puVar14 = (undefined4 *)__errno();
                  uVar2 = *puVar14;
                  android::base::LogMessage::LogMessage
                            ((LogMessage *)&local_148,
                             "vendor/oculus/services/power/perfmgr/HintManager.cc",0xf9,0,0,
                             "libperfmgr",0xffffffff);
                  poVar15 = (ostream *)android::base::LogMessage::stream();
                  poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                      (poVar15,"Node[",5);
                  poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                  poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                      (poVar15,"]\'s DefaultIndex: ",0x12);
                  std::ostream::operator<<(poVar15,uVar17);
                  android::base::LogMessage::~LogMessage((LogMessage *)&local_148);
                  *puVar14 = uVar2;
                }
                local_284[0] = false;
                pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
                pVVar13 = (Value *)Json::Value::operator[](pVVar13,"ResetOnInit");
                uVar12 = Json::Value::empty(pVVar13);
                if ((uVar12 & 1) == 0) {
                  pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
                  pVVar13 = (Value *)Json::Value::operator[](pVVar13,"ResetOnInit");
                  uVar12 = Json::Value::isBool(pVVar13);
                  if ((uVar12 & 1) == 0) goto LAB_00119700;
                  pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
                  pVVar13 = (Value *)Json::Value::operator[](pVVar13,"ResetOnInit");
                  local_284[0] = (bool)Json::Value::asBool(pVVar13);
                  local_284[0] = (bool)(local_284[0] & 1);
                }
                else {
LAB_00119700:
                  iVar9 = android::base::GetMinimumLogSeverity();
                  if (iVar9 < 3) {
                    puVar14 = (undefined4 *)__errno();
                    uVar2 = *puVar14;
                    android::base::LogMessage::LogMessage
                              ((LogMessage *)&local_148,
                               "vendor/oculus/services/power/perfmgr/HintManager.cc",0xfd,0,2,
                               "libperfmgr",0xffffffff);
                    poVar15 = (ostream *)android::base::LogMessage::stream();
                    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                        (poVar15,"Failed to read Node[",0x14);
                    poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                    std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar15,"]\'s ResetOnInit, set to \'false\'",0x1f);
                    android::base::LogMessage::~LogMessage((LogMessage *)&local_148);
                    *puVar14 = uVar2;
                  }
                }
                iVar9 = android::base::GetMinimumLogSeverity();
                if (iVar9 < 1) {
                  puVar14 = (undefined4 *)__errno();
                  uVar2 = *puVar14;
                  android::base::LogMessage::LogMessage
                            ((LogMessage *)&local_148,
                             "vendor/oculus/services/power/perfmgr/HintManager.cc",0x101,0,0,
                             "libperfmgr",0xffffffff);
                  poVar15 = (ostream *)android::base::LogMessage::stream();
                  poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                      (poVar15,"Node[",5);
                  poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                  poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                      (poVar15,"]\'s ResetOnInit: ",0x11);
                  *(uint *)(poVar15 + *(long *)(*(long *)poVar15 + -0x18) + 8) =
                       *(uint *)(poVar15 + *(long *)(*(long *)poVar15 + -0x18) + 8) | 1;
                  plVar18 = (long *)std::ostream::operator<<(poVar15,local_284[0]);
                  *(uint *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 8) =
                       *(uint *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 8) & 0xfffffffe;
                  android::base::LogMessage::~LogMessage((LogMessage *)&local_148);
                  *puVar14 = uVar2;
                  if (bVar5) goto LAB_0011971c;
LAB_00119ecc:
                  local_280 = uVar17;
                  std::
                  make_unique<android::perfmgr::PropertyNode,std::string&,std::string&,std::vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>&,unsigned_long,bool&>
                            (local_1e0,local_1f8,(vector *)&local_228,&local_280,local_284);
                  plVar18 = local_148;
                  if (*(undefined8 **)(in_x8 + 8) < *(undefined8 **)(in_x8 + 0x10)) {
                    local_148 = (long *)0x0;
                    **(undefined8 **)(in_x8 + 8) = plVar18;
                    *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 8;
                  }
                  else {
                    std::
                    vector<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
                    ::
                    __emplace_back_slow_path<std::unique_ptr<android::perfmgr::PropertyNode,std::default_delete<android::perfmgr::PropertyNode>>>
                              (in_x8,(unique_ptr *)&local_148);
                  }
                }
                else {
                  if (!bVar5) goto LAB_00119ecc;
LAB_0011971c:
                  local_288[0] = false;
                  pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
                  pVVar13 = (Value *)Json::Value::operator[](pVVar13,"HoldFd");
                  uVar12 = Json::Value::empty(pVVar13);
                  if ((uVar12 & 1) == 0) {
                    pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
                    pVVar13 = (Value *)Json::Value::operator[](pVVar13,"HoldFd");
                    uVar12 = Json::Value::isBool(pVVar13);
                    if ((uVar12 & 1) == 0) goto LAB_00119784;
                    pVVar13 = (Value *)Json::Value::operator[](aVStack_1c8,uVar20);
                    pVVar13 = (Value *)Json::Value::operator[](pVVar13,"HoldFd");
                    local_288[0] = (bool)Json::Value::asBool(pVVar13);
                    local_288[0] = (bool)(local_288[0] & 1);
                  }
                  else {
LAB_00119784:
                    iVar9 = android::base::GetMinimumLogSeverity();
                    if (iVar9 < 3) {
                      puVar14 = (undefined4 *)__errno();
                      uVar2 = *puVar14;
                      android::base::LogMessage::LogMessage
                                ((LogMessage *)&local_148,
                                 "vendor/oculus/services/power/perfmgr/HintManager.cc",0x107,0,2,
                                 "libperfmgr",0xffffffff);
                      poVar15 = (ostream *)android::base::LogMessage::stream();
                      poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                          (poVar15,"Failed to read Node[",0x14);
                      poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                      std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15,"]\'s HoldFd, set to \'false\'",0x1a);
                      android::base::LogMessage::~LogMessage((LogMessage *)&local_148);
                      *puVar14 = uVar2;
                    }
                  }
                  iVar9 = android::base::GetMinimumLogSeverity();
                  if (iVar9 < 1) {
                    puVar14 = (undefined4 *)__errno();
                    uVar2 = *puVar14;
                    android::base::LogMessage::LogMessage
                              ((LogMessage *)&local_148,
                               "vendor/oculus/services/power/perfmgr/HintManager.cc",0x10b,0,0,
                               "libperfmgr",0xffffffff);
                    poVar15 = (ostream *)android::base::LogMessage::stream();
                    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                        (poVar15,"Node[",5);
                    poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar20);
                    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                        (poVar15,"]\'s HoldFd: ",0xc);
                    *(uint *)(poVar15 + *(long *)(*(long *)poVar15 + -0x18) + 8) =
                         *(uint *)(poVar15 + *(long *)(*(long *)poVar15 + -0x18) + 8) | 1;
                    plVar18 = (long *)std::ostream::operator<<(poVar15,local_288[0]);
                    *(uint *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 8) =
                         *(uint *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 8) & 0xfffffffe;
                    android::base::LogMessage::~LogMessage((LogMessage *)&local_148);
                    *puVar14 = uVar2;
                  }
                  local_280 = uVar17;
                  std::
                  make_unique<android::perfmgr::FileNode,std::string&,std::string&,std::vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>&,unsigned_long,bool&,bool&>
                            (local_1e0,local_1f8,(vector *)&local_228,&local_280,local_284,local_288
                            );
                  plVar18 = local_148;
                  if (*(undefined8 **)(in_x8 + 8) < *(undefined8 **)(in_x8 + 0x10)) {
                    local_148 = (long *)0x0;
                    **(undefined8 **)(in_x8 + 8) = plVar18;
                    *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 8;
                  }
                  else {
                    std::
                    vector<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
                    ::
                    __emplace_back_slow_path<std::unique_ptr<android::perfmgr::FileNode,std::default_delete<android::perfmgr::FileNode>>>
                              (in_x8,(unique_ptr *)&local_148);
                  }
                }
                plVar18 = local_148;
                local_148 = (long *)0x0;
                if (plVar18 != (long *)0x0) {
                  (**(code **)(*plVar18 + 8))();
                }
                bVar5 = false;
              }
LAB_00119f44:
              Json::Value::~Value((Value *)aLStack_268);
              std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
                        ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                         &local_240,local_238);
              std::
              __vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
              ::~__vector_base((__vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
                                *)&local_228);
            }
            if ((local_210[0] & 1) != 0) {
              operator_delete(local_200);
            }
          }
          if (((byte)local_1f8[0] & 1) != 0) {
            operator_delete(local_1e8);
          }
        }
        if (((byte)local_1e0[0] & 1) != 0) {
          operator_delete(local_1d0);
        }
        if (bVar5) goto LAB_0011a1cc;
        uVar20 = uVar20 + 1;
        uVar11 = Json::Value::size(aVStack_1c8);
      } while (uVar20 < uVar11);
    }
    iVar9 = android::base::GetMinimumLogSeverity();
    if (iVar9 < 3) {
      puVar14 = (undefined4 *)__errno();
      uVar2 = *puVar14;
      android::base::LogMessage::LogMessage
                (aLStack_268,"vendor/oculus/services/power/perfmgr/HintManager.cc",0x115,0,2,
                 "libperfmgr",0xffffffff);
      poVar15 = (ostream *)android::base::LogMessage::stream();
      poVar15 = (ostream *)
                std::ostream::operator<<(poVar15,*(long *)(in_x8 + 8) - *(long *)in_x8 >> 3);
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar15," Nodes parsed successfully",0x1a);
      android::base::LogMessage::~LogMessage(aLStack_268);
      *puVar14 = uVar2;
    }
    bVar7 = true;
LAB_0011a1cc:
    Json::Value::~Value(aVStack_1c8);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::
    ~__deque_base(a_Stack_100);
    std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
              ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)aRStack_130);
    Json::Value::~Value(aVStack_1a0);
    std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
              ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_178,
               local_170);
    std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
              ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_160,
               local_158);
    if (!bVar7) {
      std::
      __vector_base<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
      ::~__vector_base((__vector_base<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
                        *)in_x8);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011a330  ParseActions  size=3688

/* android::perfmgr::HintManager::ParseActions(std::string const&,
   std::vector<std::unique_ptr<android::perfmgr::Node, std::default_delete<android::perfmgr::Node>
   >, std::allocator<std::unique_ptr<android::perfmgr::Node,
   std::default_delete<android::perfmgr::Node> > > > const&) */

void __thiscall
android::perfmgr::HintManager::ParseActions(HintManager *this,string *param_1,vector *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  Value *pVVar9;
  long lVar10;
  __tree_node **pp_Var11;
  ulong uVar12;
  string *psVar13;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var14;
  undefined8 *puVar15;
  void *pvVar16;
  undefined4 *puVar17;
  ostream *poVar18;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *in_x8;
  char *pcVar19;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var20;
  string *psVar21;
  uint uVar22;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var23;
  ulong local_218;
  string *local_210;
  ulong local_208;
  char *local_200;
  string *local_1f8;
  string local_1f0 [8];
  ulong local_1e8;
  char *local_1e0;
  piecewise_construct_t *local_1d8;
  ulong local_1d0;
  char *local_1c8;
  __tree_node **local_1c0;
  __tree_node *local_1b8;
  undefined8 uStack_1b0;
  Value aVStack_1a8 [40];
  Value aVStack_180 [48];
  string *local_150;
  Reader aRStack_148 [48];
  __deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> a_Stack_118 [48];
  byte local_e8;
  void *local_d8;
  byte local_a8;
  void *local_98;
  string *local_88;
  ulong uStack_80;
  string *local_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  p_Var23 = in_x8 + 8;
  *(undefined8 *)p_Var23 = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
    **)in_x8 = p_Var23;
  Json::Value::Value(aVStack_180,0);
  Json::Reader::Reader(aRStack_148);
  uVar8 = Json::Reader::parse(aRStack_148,(string *)this,aVStack_180,true);
  if ((uVar8 & 1) == 0) {
    iVar6 = android::base::GetMinimumLogSeverity();
    if (iVar6 < 5) {
      puVar17 = (undefined4 *)__errno();
      uVar2 = *puVar17;
      android::base::LogMessage::LogMessage
                ((LogMessage *)aVStack_1a8,"vendor/oculus/services/power/perfmgr/HintManager.cc",
                 0x128,0,4,"libperfmgr",0xffffffff);
      poVar18 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar18,"Failed to parse JSON config",0x1b);
      android::base::LogMessage::~LogMessage((LogMessage *)aVStack_1a8);
      *puVar17 = uVar2;
    }
  }
  else {
    pVVar9 = (Value *)Json::Value::operator[](aVStack_180,"Actions");
    Json::Value::Value(aVStack_1a8,pVVar9);
    local_1b8 = (__tree_node *)0x0;
    uStack_1b0 = 0;
    lVar10 = *(long *)param_1;
    local_1c0 = &local_1b8;
    if (*(long *)(param_1 + 8) != lVar10) {
      uVar8 = 0;
      do {
        local_1d8 = (piecewise_construct_t *)Node::GetName(*(Node **)(lVar10 + uVar8 * 8));
        lVar10 = std::
                 __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                 ::
                 __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                           ((string *)&local_1c0,local_1d8,(tuple *)&DAT_00111c80,
                            (tuple *)&local_1d8);
        *(ulong *)(lVar10 + 0x38) = uVar8;
        lVar10 = *(long *)param_1;
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)(*(long *)(param_1 + 8) - lVar10 >> 3));
    }
    iVar6 = Json::Value::size(aVStack_1a8);
    if (iVar6 == 0) {
      uVar8 = 0;
    }
    else {
      pcVar19 = (char *)((ulong)local_1f0 | 1);
      bVar5 = false;
      uVar8 = 0;
      uVar22 = 0;
      do {
        pVVar9 = (Value *)Json::Value::operator[](aVStack_1a8,uVar22);
        Json::Value::operator[](pVVar9,"PowerHint");
        Json::Value::asString();
        iVar6 = android::base::GetMinimumLogSeverity();
        if (iVar6 < 1) {
          puVar17 = (undefined4 *)__errno();
          uVar2 = *puVar17;
          android::base::LogMessage::LogMessage
                    ((LogMessage *)local_1f0,"vendor/oculus/services/power/perfmgr/HintManager.cc",
                     0x136,0,0,"libperfmgr",0xffffffff);
          poVar18 = (ostream *)android::base::LogMessage::stream();
          poVar18 = std::__put_character_sequence<char,std::char_traits<char>>(poVar18,"Action[",7);
          poVar18 = (ostream *)std::ostream::operator<<(poVar18,uVar22);
          poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar18,"]\'s PowerHint: ",0xf);
          pcVar1 = (char *)((ulong)&local_1d8 | 1);
          uVar12 = (ulong)local_1d8 >> 1 & 0x7f;
          if (((ulong)local_1d8 & 1) != 0) {
            pcVar1 = local_1c8;
            uVar12 = local_1d0;
          }
          std::__put_character_sequence<char,std::char_traits<char>>(poVar18,pcVar1,uVar12);
          android::base::LogMessage::~LogMessage((LogMessage *)local_1f0);
          *puVar17 = uVar2;
        }
        uVar12 = (ulong)local_1d8 >> 1 & 0x7f;
        if (((ulong)local_1d8 & 1) != 0) {
          uVar12 = local_1d0;
        }
        if (uVar12 == 0) {
          iVar6 = android::base::GetMinimumLogSeverity();
          if (iVar6 < 5) {
            puVar17 = (undefined4 *)__errno();
            uVar2 = *puVar17;
            android::base::LogMessage::LogMessage
                      ((LogMessage *)local_1f0,"vendor/oculus/services/power/perfmgr/HintManager.cc"
                       ,0x138,0,4,"libperfmgr",0xffffffff);
            poVar18 = (ostream *)android::base::LogMessage::stream();
            poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar18,"Failed to read ",0xf);
            poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar18,"Action[",7);
            poVar18 = (ostream *)std::ostream::operator<<(poVar18,uVar22);
            std::__put_character_sequence<char,std::char_traits<char>>(poVar18,"]\'s PowerHint",0xd)
            ;
            android::base::LogMessage::~LogMessage((LogMessage *)local_1f0);
            *puVar17 = uVar2;
          }
          std::
          __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
          ::destroy(in_x8,*(__tree_node **)(in_x8 + 8));
          *(undefined8 *)(in_x8 + 8) = 0;
          *(undefined8 *)(in_x8 + 0x10) = 0;
          *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
            **)in_x8 = p_Var23;
          bVar4 = true;
          bVar5 = true;
        }
        else {
          pVVar9 = (Value *)Json::Value::operator[](aVStack_1a8,uVar22);
          Json::Value::operator[](pVVar9,"Node");
          Json::Value::asString();
          iVar6 = android::base::GetMinimumLogSeverity();
          if (iVar6 < 1) {
            puVar17 = (undefined4 *)__errno();
            uVar2 = *puVar17;
            android::base::LogMessage::LogMessage
                      ((LogMessage *)&local_210,
                       "vendor/oculus/services/power/perfmgr/HintManager.cc",0x13f,0,0,"libperfmgr",
                       0xffffffff);
            poVar18 = (ostream *)android::base::LogMessage::stream();
            poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar18,"Action[",7);
            poVar18 = (ostream *)std::ostream::operator<<(poVar18,uVar22);
            poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar18,"]\'s Node: ",10);
            pcVar1 = pcVar19;
            uVar12 = (ulong)((byte)local_1f0[0] >> 1);
            if (((byte)local_1f0[0] & 1) != 0) {
              pcVar1 = local_1e0;
              uVar12 = local_1e8;
            }
            std::__put_character_sequence<char,std::char_traits<char>>(poVar18,pcVar1,uVar12);
            android::base::LogMessage::~LogMessage((LogMessage *)&local_210);
            *puVar17 = uVar2;
          }
          pp_Var11 = (__tree_node **)
                     std::
                     __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                     ::find<std::string>((__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                                          *)&local_1c0,local_1f0);
          if (&local_1b8 == pp_Var11) {
            iVar6 = android::base::GetMinimumLogSeverity();
            if (iVar6 < 5) {
              puVar17 = (undefined4 *)__errno();
              uVar2 = *puVar17;
              android::base::LogMessage::LogMessage
                        ((LogMessage *)&local_210,
                         "vendor/oculus/services/power/perfmgr/HintManager.cc",0x143,0,4,
                         "libperfmgr",0xffffffff);
              poVar18 = (ostream *)android::base::LogMessage::stream();
              poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar18,"Failed to find ",0xf);
              poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar18,"Action[",7);
              poVar18 = (ostream *)std::ostream::operator<<(poVar18,uVar22);
              poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar18,"]\'s Node from Nodes section: [",0x1e);
              pcVar1 = pcVar19;
              uVar12 = (ulong)((byte)local_1f0[0] >> 1);
              if (((byte)local_1f0[0] & 1) != 0) {
                pcVar1 = local_1e0;
                uVar12 = local_1e8;
              }
              poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar18,pcVar1,uVar12);
              std::__put_character_sequence<char,std::char_traits<char>>(poVar18,"]",1);
              android::base::LogMessage::~LogMessage((LogMessage *)&local_210);
              *puVar17 = uVar2;
            }
            std::
            __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
            ::destroy(in_x8,*(__tree_node **)(in_x8 + 8));
            *(undefined8 *)(in_x8 + 8) = 0;
            *(undefined8 *)(in_x8 + 0x10) = 0;
            *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
              **)in_x8 = p_Var23;
            bVar4 = true;
            bVar5 = true;
          }
          else {
            local_210 = local_1f0;
            lVar10 = std::
                     __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                     ::
                     __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                               ((string *)&local_1c0,(piecewise_construct_t *)local_1f0,
                                (tuple *)&DAT_00111c80,(tuple *)&local_210);
            local_1f8 = *(string **)(lVar10 + 0x38);
            pVVar9 = (Value *)Json::Value::operator[](aVStack_1a8,uVar22);
            Json::Value::operator[](pVVar9,"Value");
            Json::Value::asString();
            iVar6 = android::base::GetMinimumLogSeverity();
            if (iVar6 < 1) {
              puVar17 = (undefined4 *)__errno();
              uVar2 = *puVar17;
              android::base::LogMessage::LogMessage
                        ((LogMessage *)&local_88,
                         "vendor/oculus/services/power/perfmgr/HintManager.cc",0x14b,0,0,
                         "libperfmgr",0xffffffff);
              poVar18 = (ostream *)android::base::LogMessage::stream();
              poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar18,"Action[",7);
              poVar18 = (ostream *)std::ostream::operator<<(poVar18,uVar22);
              poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar18,"]\'s Value: ",0xb);
              pcVar1 = (char *)((ulong)&local_210 | 1);
              uVar12 = (ulong)local_210 >> 1 & 0x7f;
              if (((ulong)local_210 & 1) != 0) {
                pcVar1 = local_200;
                uVar12 = local_208;
              }
              std::__put_character_sequence<char,std::char_traits<char>>(poVar18,pcVar1,uVar12);
              android::base::LogMessage::~LogMessage((LogMessage *)&local_88);
              *puVar17 = uVar2;
            }
            local_218 = 0;
            uVar12 = Node::GetValueIndex(*(Node **)(*(long *)param_1 + (long)local_1f8 * 8),
                                         (string *)&local_210,&local_218);
            iVar6 = android::base::GetMinimumLogSeverity();
            if ((uVar12 & 1) == 0) {
              if (iVar6 < 5) {
                puVar17 = (undefined4 *)__errno();
                uVar2 = *puVar17;
                android::base::LogMessage::LogMessage
                          ((LogMessage *)&local_88,
                           "vendor/oculus/services/power/perfmgr/HintManager.cc",0x14f,0,4,
                           "libperfmgr",0xffffffff);
                poVar18 = (ostream *)android::base::LogMessage::stream();
                poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar18,"Failed to read Action[",0x16);
                poVar18 = (ostream *)std::ostream::operator<<(poVar18,uVar22);
                std::__put_character_sequence<char,std::char_traits<char>>(poVar18,"]\'s Value",9);
                android::base::LogMessage::~LogMessage((LogMessage *)&local_88);
                *puVar17 = uVar2;
              }
              iVar6 = android::base::GetMinimumLogSeverity();
              if (iVar6 < 5) {
                puVar17 = (undefined4 *)__errno();
                uVar2 = *puVar17;
                android::base::LogMessage::LogMessage
                          ((LogMessage *)&local_88,
                           "vendor/oculus/services/power/perfmgr/HintManager.cc",0x150,0,4,
                           "libperfmgr",0xffffffff);
                poVar18 = (ostream *)android::base::LogMessage::stream();
                poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar18,"Action[",7);
                poVar18 = (ostream *)std::ostream::operator<<(poVar18,uVar22);
                poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar18,"]\'s Value ",10);
                pcVar1 = (char *)((ulong)&local_210 | 1);
                uVar12 = (ulong)local_210 >> 1 & 0x7f;
                if (((ulong)local_210 & 1) != 0) {
                  pcVar1 = local_200;
                  uVar12 = local_208;
                }
                poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar18,pcVar1,uVar12);
                poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar18," is not defined in Node[",0x18);
                pcVar1 = pcVar19;
                uVar12 = (ulong)((byte)local_1f0[0] >> 1);
                if (((byte)local_1f0[0] & 1) != 0) {
                  pcVar1 = local_1e0;
                  uVar12 = local_1e8;
                }
                poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar18,pcVar1,uVar12);
                std::__put_character_sequence<char,std::char_traits<char>>(poVar18,"]",1);
                android::base::LogMessage::~LogMessage((LogMessage *)&local_88);
                *puVar17 = uVar2;
              }
LAB_0011a7d4:
              std::
              __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
              ::destroy(in_x8,*(__tree_node **)(in_x8 + 8));
LAB_0011a7e0:
              *(undefined8 *)(in_x8 + 8) = 0;
              *(undefined8 *)(in_x8 + 0x10) = 0;
              *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                **)in_x8 = p_Var23;
              bVar4 = true;
              bVar5 = true;
            }
            else {
              if (iVar6 < 1) {
                puVar17 = (undefined4 *)__errno();
                uVar2 = *puVar17;
                android::base::LogMessage::LogMessage
                          ((LogMessage *)&local_88,
                           "vendor/oculus/services/power/perfmgr/HintManager.cc",0x155,0,0,
                           "libperfmgr",0xffffffff);
                poVar18 = (ostream *)android::base::LogMessage::stream();
                poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar18,"Action[",7);
                poVar18 = (ostream *)std::ostream::operator<<(poVar18,uVar22);
                poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar18,"]\'s ValueIndex: ",0x10);
                std::ostream::operator<<(poVar18,local_218);
                android::base::LogMessage::~LogMessage((LogMessage *)&local_88);
                *puVar17 = uVar2;
              }
              pVVar9 = (Value *)Json::Value::operator[](aVStack_1a8,uVar22);
              pVVar9 = (Value *)Json::Value::operator[](pVVar9,"Duration");
              uVar12 = Json::Value::empty(pVVar9);
              if ((uVar12 & 1) != 0) {
LAB_0011a7c8:
                iVar6 = android::base::GetMinimumLogSeverity();
                if (iVar6 < 5) {
                  puVar17 = (undefined4 *)__errno();
                  uVar2 = *puVar17;
                  android::base::LogMessage::LogMessage
                            ((LogMessage *)&local_88,
                             "vendor/oculus/services/power/perfmgr/HintManager.cc",0x159,0,4,
                             "libperfmgr",0xffffffff);
                  poVar18 = (ostream *)android::base::LogMessage::stream();
                  poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                      (poVar18,"Failed to read Action[",0x16);
                  poVar18 = (ostream *)std::ostream::operator<<(poVar18,uVar22);
                  std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar18,"]\'s Duration",0xc);
                  android::base::LogMessage::~LogMessage((LogMessage *)&local_88);
                  *puVar17 = uVar2;
                }
                goto LAB_0011a7d4;
              }
              pVVar9 = (Value *)Json::Value::operator[](aVStack_1a8,uVar22);
              pVVar9 = (Value *)Json::Value::operator[](pVVar9,"Duration");
              uVar12 = Json::Value::isUInt64(pVVar9);
              if ((uVar12 & 1) == 0) goto LAB_0011a7c8;
              pVVar9 = (Value *)Json::Value::operator[](aVStack_1a8,uVar22);
              pVVar9 = (Value *)Json::Value::operator[](pVVar9,"Duration");
              psVar13 = (string *)Json::Value::asUInt64(pVVar9);
              iVar6 = android::base::GetMinimumLogSeverity();
              if (iVar6 < 1) {
                puVar17 = (undefined4 *)__errno();
                uVar2 = *puVar17;
                android::base::LogMessage::LogMessage
                          ((LogMessage *)&local_88,
                           "vendor/oculus/services/power/perfmgr/HintManager.cc",0x15f,0,0,
                           "libperfmgr",0xffffffff);
                poVar18 = (ostream *)android::base::LogMessage::stream();
                poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar18,"Action[",7);
                poVar18 = (ostream *)std::ostream::operator<<(poVar18,uVar22);
                poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar18,"]\'s Duration: ",0xe);
                std::ostream::operator<<(poVar18,(ulonglong)psVar13);
                android::base::LogMessage::~LogMessage((LogMessage *)&local_88);
                *puVar17 = uVar2;
              }
              p_Var14 = (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                         *)std::
                           __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                           ::find<std::string>(in_x8,(string *)&local_1d8);
              if (p_Var23 != p_Var14) {
                local_88 = (string *)&local_1d8;
                lVar10 = std::
                         __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                         ::
                         __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                                   ((string *)in_x8,(piecewise_construct_t *)&local_1d8,
                                    (tuple *)&DAT_00111c80,(tuple *)&local_88);
                puVar15 = *(undefined8 **)(lVar10 + 0x38);
                do {
                  if (puVar15 == *(undefined8 **)(lVar10 + 0x40)) {
                    local_88 = (string *)&local_1d8;
                    lVar10 = std::
                             __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                             ::
                             __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                                       ((string *)in_x8,(piecewise_construct_t *)&local_1d8,
                                        (tuple *)&DAT_00111c80,(tuple *)&local_88);
                    puVar15 = *(undefined8 **)(lVar10 + 0x40);
                    local_88 = psVar13;
                    if (puVar15 < *(undefined8 **)(lVar10 + 0x48)) {
                      puVar15[2] = psVar13;
                      *puVar15 = local_1f8;
                      puVar15[1] = local_218;
                      *(long *)(lVar10 + 0x40) = *(long *)(lVar10 + 0x40) + 0x18;
                    }
                    else {
                      std::
                      vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>
                      ::
                      __emplace_back_slow_path<unsigned_long&,unsigned_long&,std::chrono::duration<long_long,std::ratio<1l,1000l>>>
                                ((vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>
                                  *)(lVar10 + 0x38),(ulong *)&local_1f8,&local_218,
                                 (duration *)&local_88);
                    }
                    goto LAB_0011a8e0;
                  }
                  psVar21 = (string *)*puVar15;
                  puVar15 = puVar15 + 3;
                } while (psVar21 != local_1f8);
                iVar6 = android::base::GetMinimumLogSeverity();
                if (iVar6 < 5) {
                  puVar17 = (undefined4 *)__errno();
                  uVar2 = *puVar17;
                  android::base::LogMessage::LogMessage
                            ((LogMessage *)&local_88,
                             "vendor/oculus/services/power/perfmgr/HintManager.cc",0x167,0,4,
                             "libperfmgr",0xffffffff);
                  poVar18 = (ostream *)android::base::LogMessage::stream();
                  poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                                      (poVar18,"Action[",7);
                  poVar18 = (ostream *)std::ostream::operator<<(poVar18,uVar22);
                  std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar18,"]\'s NodeIndex is duplicated with another Action",0x2f);
                  android::base::LogMessage::~LogMessage((LogMessage *)&local_88);
                  *puVar17 = uVar2;
                }
                std::
                __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                ::destroy(in_x8,*(__tree_node **)(in_x8 + 8));
                goto LAB_0011a7e0;
              }
              local_88 = local_1f8;
              uStack_80 = local_218;
              local_78 = psVar13;
              puVar15 = (undefined8 *)operator_new(0x18);
              puVar15[1] = uStack_80;
              *puVar15 = local_88;
              puVar15[2] = local_78;
              local_150 = (string *)&local_1d8;
              lVar10 = std::
                       __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                       ::
                       __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                                 ((string *)in_x8,(piecewise_construct_t *)&local_1d8,
                                  (tuple *)&DAT_00111c80,(tuple *)&local_150);
              pvVar16 = *(void **)(lVar10 + 0x38);
              if (pvVar16 != (void *)0x0) {
                *(void **)(lVar10 + 0x40) = pvVar16;
                operator_delete(pvVar16);
                *(undefined8 *)(lVar10 + 0x38) = 0;
                *(undefined8 *)(lVar10 + 0x40) = 0;
                *(undefined8 *)(lVar10 + 0x48) = 0;
              }
              *(undefined8 **)(lVar10 + 0x38) = puVar15;
              *(undefined8 **)(lVar10 + 0x40) = puVar15 + 3;
              *(undefined8 **)(lVar10 + 0x48) = puVar15 + 3;
LAB_0011a8e0:
              bVar4 = false;
              uVar8 = uVar8 + 1;
            }
            if (((ulong)local_210 & 1) != 0) {
              operator_delete(local_200);
            }
          }
          if (((byte)local_1f0[0] & 1) != 0) {
            operator_delete(local_1e0);
          }
        }
        if (((ulong)local_1d8 & 1) != 0) {
          operator_delete(local_1c8);
        }
        if (bVar4) {
          std::
          __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
          ::destroy((__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                     *)&local_1c0,local_1b8);
          Json::Value::~Value(aVStack_1a8);
          if ((local_a8 & 1) != 0) {
            operator_delete(local_98);
          }
          if ((local_e8 & 1) != 0) {
            operator_delete(local_d8);
          }
          std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::
          ~__deque_base(a_Stack_118);
          std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
                    ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)aRStack_148);
          Json::Value::~Value(aVStack_180);
          if (!bVar5) {
            std::
            __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
            ::destroy(in_x8,*(__tree_node **)(in_x8 + 8));
          }
          goto LAB_0011b09c;
        }
        uVar22 = uVar22 + 1;
        uVar7 = Json::Value::size(aVStack_1a8);
      } while (uVar22 < uVar7);
    }
    iVar6 = android::base::GetMinimumLogSeverity();
    if (iVar6 < 3) {
      puVar17 = (undefined4 *)__errno();
      uVar2 = *puVar17;
      android::base::LogMessage::LogMessage
                ((LogMessage *)&local_1d8,"vendor/oculus/services/power/perfmgr/HintManager.cc",
                 0x173,0,2,"libperfmgr",0xffffffff);
      poVar18 = (ostream *)android::base::LogMessage::stream();
      poVar18 = (ostream *)std::ostream::operator<<(poVar18,uVar8);
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar18," Actions parsed successfully",0x1c);
      android::base::LogMessage::~LogMessage((LogMessage *)&local_1d8);
      *puVar17 = uVar2;
    }
    p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                **)in_x8;
    while (p_Var14 != p_Var23) {
      iVar6 = android::base::GetMinimumLogSeverity();
      if (iVar6 < 3) {
        puVar17 = (undefined4 *)__errno();
        uVar2 = *puVar17;
        android::base::LogMessage::LogMessage
                  ((LogMessage *)&local_1d8,"vendor/oculus/services/power/perfmgr/HintManager.cc",
                   0x176,0,2,"libperfmgr",0xffffffff);
        poVar18 = (ostream *)android::base::LogMessage::stream();
        poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar18,"PowerHint ",10);
        uVar8 = *(ulong *)(p_Var14 + 0x28);
        p_Var20 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                    **)(p_Var14 + 0x30);
        if (((byte)p_Var14[0x20] & 1) == 0) {
          p_Var20 = p_Var14 + 0x21;
          uVar8 = (ulong)((byte)p_Var14[0x20] >> 1);
        }
        poVar18 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar18,(char *)p_Var20,uVar8);
        poVar18 = std::__put_character_sequence<char,std::char_traits<char>>(poVar18," has ",5);
        poVar18 = (ostream *)
                  std::ostream::operator<<
                            (poVar18,(*(long *)(p_Var14 + 0x40) - *(long *)(p_Var14 + 0x38) >> 3) *
                                     -0x5555555555555555);
        std::__put_character_sequence<char,std::char_traits<char>>(poVar18," actions parsed",0xf);
        android::base::LogMessage::~LogMessage((LogMessage *)&local_1d8);
        *puVar17 = uVar2;
      }
      p_Var20 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                  **)(p_Var14 + 8);
      if (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
            **)(p_Var14 + 8) ==
          (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
           *)0x0) {
        p_Var20 = p_Var14 + 0x10;
        bVar5 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                  **)*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                       **)p_Var20 != p_Var14;
        p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                    **)p_Var20;
        if (bVar5) {
          do {
            lVar10 = *(long *)p_Var20;
            p_Var20 = (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                       *)(lVar10 + 0x10);
            p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                        **)p_Var20;
          } while (*(long *)p_Var14 != lVar10);
        }
      }
      else {
        do {
          p_Var14 = p_Var20;
          p_Var20 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                      **)p_Var14;
        } while (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                   **)p_Var14 !=
                 (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                  *)0x0);
      }
    }
    std::
    __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
    ::destroy((__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
               *)&local_1c0,local_1b8);
    Json::Value::~Value(aVStack_1a8);
  }
  if ((local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  if ((local_e8 & 1) != 0) {
    operator_delete(local_d8);
  }
  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base
            (a_Stack_118);
  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
            ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)aRStack_148);
  Json::Value::~Value(aVStack_180);
LAB_0011b09c:
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b198  ParseValues  size=1000

/* android::perfmgr::HintManager::ParseValues(std::string const&) */

void __thiscall android::perfmgr::HintManager::ParseValues(HintManager *this,string *param_1)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  Value *pVVar7;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var8;
  long lVar9;
  undefined4 *puVar10;
  ostream *poVar11;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *in_x8;
  uint uVar12;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var13;
  string *local_210;
  long lStack_208;
  void *local_200;
  ulong local_1f8;
  long lStack_1f0;
  void *local_1e8;
  string local_1d8 [16];
  void *local_1c8;
  string local_1c0 [16];
  void *local_1b0;
  string local_1a8 [8];
  ulong local_1a0;
  void *local_198;
  Value aVStack_190 [40];
  Value aVStack_168 [48];
  string *local_138;
  Reader aRStack_130 [48];
  __deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> a_Stack_100 [48];
  byte local_d0;
  void *local_c0;
  byte local_90;
  void *local_80;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  p_Var13 = in_x8 + 8;
  *(undefined8 *)p_Var13 = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
    **)in_x8 = p_Var13;
  Json::Value::Value(aVStack_168,0);
  Json::Reader::Reader(aRStack_130);
  uVar6 = Json::Reader::parse(aRStack_130,(string *)this,aVStack_168,true);
  if ((uVar6 & 1) == 0) {
    iVar4 = android::base::GetMinimumLogSeverity();
    if (iVar4 < 5) {
      puVar10 = (undefined4 *)__errno();
      uVar2 = *puVar10;
      android::base::LogMessage::LogMessage
                ((LogMessage *)&local_210,"vendor/oculus/services/power/perfmgr/HintManager.cc",
                 0x18a,0,4,"libperfmgr",0xffffffff);
      poVar11 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar11,"Failed to parse JSON config",0x1b);
      android::base::LogMessage::~LogMessage((LogMessage *)&local_210);
      *puVar10 = uVar2;
    }
  }
  else {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_168,"Actions");
    Json::Value::Value(aVStack_190,pVVar7);
    iVar4 = Json::Value::size(aVStack_190);
    if (iVar4 != 0) {
      uVar12 = 0;
      do {
        pVVar7 = (Value *)Json::Value::operator[](aVStack_190,uVar12);
        Json::Value::operator[](pVVar7,"PowerHint");
        Json::Value::asString();
        uVar6 = (ulong)((byte)local_1a8[0] >> 1);
        if (((byte)local_1a8[0] & 1) != 0) {
          uVar6 = local_1a0;
        }
        if (uVar6 == 0) {
          iVar4 = android::base::GetMinimumLogSeverity();
          if (iVar4 < 5) {
            puVar10 = (undefined4 *)__errno();
            uVar2 = *puVar10;
            android::base::LogMessage::LogMessage
                      ((LogMessage *)&local_210,
                       "vendor/oculus/services/power/perfmgr/HintManager.cc",0x192,0,4,"libperfmgr",
                       0xffffffff);
            poVar11 = (ostream *)android::base::LogMessage::stream();
            std::__put_character_sequence<char,std::char_traits<char>>
                      (poVar11,"Found empty or private hint type",0x20);
            android::base::LogMessage::~LogMessage((LogMessage *)&local_210);
            *puVar10 = uVar2;
          }
        }
        else {
          pVVar7 = (Value *)Json::Value::operator[](aVStack_190,uVar12);
          Json::Value::operator[](pVVar7,"Node");
          Json::Value::asString();
          pVVar7 = (Value *)Json::Value::operator[](aVStack_190,uVar12);
          Json::Value::operator[](pVVar7,"Value");
          Json::Value::asString();
          p_Var8 = (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                    *)std::
                      __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                      ::find<std::string>(in_x8,local_1c0);
          if (p_Var13 == p_Var8) {
            lStack_208 = 0;
            local_200 = (void *)0x0;
            local_210 = (string *)0x0;
            local_138 = local_1c0;
            lVar9 = std::
                    __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                    ::
                    __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                              ((string *)in_x8,(piecewise_construct_t *)local_1c0,
                               (tuple *)&DAT_00111c80,(tuple *)&local_138);
            std::
            vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
            ::__vdeallocate((vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
                             *)(lVar9 + 0x38));
            *(long *)(lVar9 + 0x40) = lStack_208;
            *(string **)(lVar9 + 0x38) = local_210;
            *(void **)(lVar9 + 0x48) = local_200;
            lStack_208 = 0;
            local_200 = (void *)0x0;
            local_210 = (string *)0x0;
            std::
            __vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
            ::~__vector_base((__vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
                              *)&local_210);
          }
          local_210 = local_1c0;
          lVar9 = std::
                  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                  ::
                  __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                            ((string *)in_x8,(piecewise_construct_t *)local_1c0,
                             (tuple *)&DAT_00111c80,(tuple *)&local_210);
          std::string::string((string *)&local_210,local_1a8);
          std::string::string((string *)&local_1f8,local_1d8);
          plVar1 = *(long **)(lVar9 + 0x40);
          if (plVar1 < *(long **)(lVar9 + 0x48)) {
            plVar1[2] = (long)local_200;
            plVar1[1] = lStack_208;
            *plVar1 = (long)local_210;
            lStack_208 = 0;
            local_200 = (void *)0x0;
            local_210 = (string *)0x0;
            plVar1[5] = (long)local_1e8;
            plVar1[4] = lStack_1f0;
            plVar1[3] = local_1f8;
            lStack_1f0 = 0;
            local_1e8 = (void *)0x0;
            local_1f8 = 0;
            *(long *)(lVar9 + 0x40) = *(long *)(lVar9 + 0x40) + 0x30;
          }
          else {
            std::
            vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
            ::__push_back_slow_path<android::perfmgr::HintManager::NodeValue>
                      ((vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
                        *)(lVar9 + 0x38),(NodeValue *)&local_210);
            if ((local_1f8 & 1) != 0) {
              operator_delete(local_1e8);
            }
          }
          if (((ulong)local_210 & 1) != 0) {
            operator_delete(local_200);
          }
          if (((byte)local_1d8[0] & 1) != 0) {
            operator_delete(local_1c8);
          }
          if (((byte)local_1c0[0] & 1) != 0) {
            operator_delete(local_1b0);
          }
        }
        if (((byte)local_1a8[0] & 1) != 0) {
          operator_delete(local_198);
        }
        uVar12 = uVar12 + 1;
        uVar5 = Json::Value::size(aVStack_190);
      } while (uVar12 < uVar5);
    }
    Json::Value::~Value(aVStack_190);
  }
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base
            (a_Stack_100);
  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
            ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)aRStack_130);
  Json::Value::~Value(aVStack_168);
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b580  NodeLooperThread  size=228

/* android::perfmgr::NodeLooperThread::NodeLooperThread(std::vector<std::unique_ptr<android::perfmgr::Node,
   std::default_delete<android::perfmgr::Node> >,
   std::allocator<std::unique_ptr<android::perfmgr::Node,
   std::default_delete<android::perfmgr::Node> > > >) */

void __thiscall
android::perfmgr::NodeLooperThread::NodeLooperThread(NodeLooperThread *this,undefined8 *param_2)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  pthread_condattr_t apStack_40 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0xf8));
  android::Thread::Thread((Thread *)this,(bool)((char)PTR_VTT_0012f4c0 + '\b'));
  puVar2 = PTR_vtable_0012f4c8;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined **)this = puVar2 + 0x18;
  *(undefined **)(this + 0xf8) = puVar2 + 0x88;
  *(undefined8 *)(this + 0x88) = *param_2;
  *(undefined8 *)(this + 0x90) = param_2[1];
  *(undefined8 *)(this + 0x98) = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  pthread_condattr_init(apStack_40);
  pthread_condattr_setclock(apStack_40,1);
  pthread_cond_init((pthread_cond_t *)(this + 0xa0),apStack_40);
  pthread_condattr_destroy(apStack_40);
  iVar3 = pthread_mutex_init((pthread_mutex_t *)(this + 0xd0),(pthread_mutexattr_t *)0x0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0011b664  make_unique<android::perfmgr::FileNode,std::string&,std::string&,std::vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>&,unsigned_long,bool&,bool&>  size=248

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__unique_if<android::perfmgr::FileNode>::__unique_single
   std::make_unique<android::perfmgr::FileNode, std::string&, std::string&,
   std::vector<android::perfmgr::RequestGroup, std::allocator<android::perfmgr::RequestGroup> >&,
   unsigned long, bool&, bool&>(std::string&, std::string&,
   std::vector<android::perfmgr::RequestGroup, std::allocator<android::perfmgr::RequestGroup> >&,
   unsigned long&&, bool&, bool&) */

void std::
     make_unique<android::perfmgr::FileNode,std::string&,std::string&,std::vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>&,unsigned_long,bool&,bool&>
               (string *param_1,string *param_2,vector *param_3,ulong *param_4,bool *param_5,
               bool *param_6)

{
  long lVar1;
  FileNode *pFVar2;
  undefined8 *in_x8;
  vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
  avStack_b0 [24];
  string local_98 [16];
  void *local_88;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pFVar2 = (FileNode *)operator_new(0x78);
  std::string::string(local_80,param_1);
  std::string::string(local_98,param_2);
  vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>::vector
            (avStack_b0,param_3);
  android::perfmgr::FileNode::FileNode
            (pFVar2,local_80,local_98,avStack_b0,*param_4,*param_5,*param_6);
  *in_x8 = pFVar2;
  __vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>::
  ~__vector_base((__vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
                  *)avStack_b0);
  if (((byte)local_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b75c  make_unique<android::perfmgr::PropertyNode,std::string&,std::string&,std::vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>&,unsigned_long,bool&>  size=232

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__unique_if<android::perfmgr::PropertyNode>::__unique_single
   std::make_unique<android::perfmgr::PropertyNode, std::string&, std::string&,
   std::vector<android::perfmgr::RequestGroup, std::allocator<android::perfmgr::RequestGroup> >&,
   unsigned long, bool&>(std::string&, std::string&, std::vector<android::perfmgr::RequestGroup,
   std::allocator<android::perfmgr::RequestGroup> >&, unsigned long&&, bool&) */

void std::
     make_unique<android::perfmgr::PropertyNode,std::string&,std::string&,std::vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>&,unsigned_long,bool&>
               (string *param_1,string *param_2,vector *param_3,ulong *param_4,bool *param_5)

{
  long lVar1;
  PropertyNode *pPVar2;
  undefined8 *in_x8;
  vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
  avStack_a0 [24];
  string local_88 [16];
  void *local_78;
  string local_70 [16];
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pPVar2 = (PropertyNode *)operator_new(0x70);
  std::string::string(local_70,param_1);
  std::string::string(local_88,param_2);
  vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>::vector
            (avStack_a0,param_3);
  android::perfmgr::PropertyNode::PropertyNode
            (pPVar2,local_70,local_88,avStack_a0,*param_4,*param_5);
  *in_x8 = pPVar2;
  __vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>::
  ~__vector_base((__vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
                  *)avStack_a0);
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b844  destroy  size=76

/* std::__tree<std::__value_type<std::string, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > >
   >::destroy(std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
::destroy(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
          *this,__tree_node *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (__tree_node *)0x0) {
    destroy(this,*(__tree_node **)param_1);
    uVar1 = destroy(this,*(__tree_node **)(param_1 + 8));
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,void*>>>
    ::
    __destroy<std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>
              (uVar1,this + 8,param_1 + 0x20);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0011b890  __destroy<std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>  size=60

/* void std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*> >
   >::__destroy<std::pair<std::string const, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > >(std::integral_constant<bool,
   false>, std::allocator<std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*> >&, std::pair<std::string
   const, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,void*>>>
     ::
     __destroy<std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>
               (undefined8 param_1,undefined8 param_2,byte *param_3)

{
  __vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
  ::~__vector_base((__vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
                    *)(param_3 + 0x18));
  if ((*param_3 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x10));
  return;
}


// ==== 0011b8cc  destroy  size=76

/* std::__tree<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > > >
   >::destroy(std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
::destroy(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
          *this,__tree_node *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (__tree_node *)0x0) {
    destroy(this,*(__tree_node **)param_1);
    uVar1 = destroy(this,*(__tree_node **)(param_1 + 8));
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,void*>>>
    ::
    __destroy<std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>
              (uVar1,this + 8,param_1 + 0x20);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0011b918  __destroy<std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>  size=68

/* void std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   void*> > >::__destroy<std::pair<std::string const, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > > >(std::integral_constant<bool, false>,
   std::allocator<std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   void*> >&, std::pair<std::string const, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,void*>>>
     ::
     __destroy<std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>
               (undefined8 param_1,undefined8 param_2,byte *param_3)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_3 + 0x18);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_3 + 0x20) = pvVar1;
    operator_delete(pvVar1);
  }
  if ((*param_3 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x10));
  return;
}


// ==== 0011b95c  destroy  size=80

/* std::__tree<std::string, std::less<std::string >, std::allocator<std::string >
   >::destroy(std::__tree_node<std::string, void*>*) */

void __thiscall
std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
          (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *this,
          __tree_node *param_1)

{
  if (param_1 != (__tree_node *)0x0) {
    destroy(this,*(__tree_node **)param_1);
    destroy(this,*(__tree_node **)(param_1 + 8));
    if (((byte)param_1[0x20] & 1) != 0) {
      operator_delete(*(void **)(param_1 + 0x30));
    }
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0011b9ac  ~__deque_base  size=72

/* std::__deque_base<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::~__deque_base() */

void __thiscall
std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base
          (__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  clear(this);
  puVar1 = *(undefined8 **)(this + 0x10);
  for (puVar2 = *(undefined8 **)(this + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::~__split_buffer
            ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *)
             this);
  return;
}


// ==== 0011b9f4  clear  size=300

/* std::__deque_base<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo> >::clear() */

void __thiscall
std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::clear
          (__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  puVar1 = *(undefined8 **)(this + 8);
  puVar3 = *(undefined8 **)(this + 0x10);
  if (puVar3 != puVar1) {
    uVar4 = *(ulong *)(this + 0x20);
    lVar6 = puVar1[uVar4 / 0x49] + (uVar4 % 0x49) * 0x38;
    lVar5 = puVar1[(*(long *)(this + 0x28) + uVar4) / 0x49] +
            ((*(long *)(this + 0x28) + uVar4) % 0x49) * 0x38;
    if (lVar5 != lVar6) {
      plVar7 = puVar1 + uVar4 / 0x49;
      do {
        if ((*(byte *)(lVar6 + 0x18) & 1) != 0) {
          operator_delete(*(void **)(lVar6 + 0x28));
        }
        lVar6 = lVar6 + 0x38;
        if (lVar6 - *plVar7 == 0xff8) {
          plVar7 = plVar7 + 1;
          lVar6 = *plVar7;
        }
      } while (lVar5 != lVar6);
      puVar1 = *(undefined8 **)(this + 8);
      puVar3 = *(undefined8 **)(this + 0x10);
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  lVar6 = (long)puVar3 - (long)puVar1;
  while (uVar4 = lVar6 >> 3, 2 < uVar4) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(this + 8) + 8);
    *(undefined8 **)(this + 8) = puVar1;
    lVar6 = *(long *)(this + 0x10) - (long)puVar1;
  }
  if (uVar4 == 1) {
    uVar2 = 0x24;
  }
  else {
    if (uVar4 != 2) {
      return;
    }
    uVar2 = 0x49;
  }
  *(undefined8 *)(this + 0x20) = uVar2;
  return;
}


// ==== 0011bb20  ~__split_buffer  size=48

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::~__split_buffer() */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
~__split_buffer(__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10) - *(long *)(this + 8);
  if (lVar1 != 0) {
    *(ulong *)(this + 0x10) = *(long *)(this + 0x10) + (lVar1 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011bb50  ~__deque_base  size=72

/* std::__deque_base<Json::Value*, std::allocator<Json::Value*> >::~__deque_base() */

void __thiscall
std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
          (__deque_base<Json::Value*,std::allocator<Json::Value*>> *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  clear(this);
  puVar1 = *(undefined8 **)(this + 0x10);
  for (puVar2 = *(undefined8 **)(this + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  __split_buffer<Json::Value**,std::allocator<Json::Value**>>::~__split_buffer
            ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this);
  return;
}


// ==== 0011bb98  clear  size=224

/* std::__deque_base<Json::Value*, std::allocator<Json::Value*> >::clear() */

void __thiscall
std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::clear
          (__deque_base<Json::Value*,std::allocator<Json::Value*>> *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  
  puVar1 = *(undefined8 **)(this + 8);
  lVar3 = *(long *)(this + 0x10) - (long)puVar1;
  if (lVar3 != 0) {
    uVar5 = *(ulong *)(this + 0x20);
    plVar4 = (long *)((long)puVar1 + (uVar5 >> 6 & 0x3fffffffffffff8));
    lVar6 = *plVar4 + (uVar5 & 0x1ff) * 8;
    while (*(long *)((long)puVar1 + (*(long *)(this + 0x28) + uVar5 >> 6 & 0x3fffffffffffff8)) +
           (*(long *)(this + 0x28) + uVar5 & 0x1ff) * 8 != lVar6) {
      lVar6 = lVar6 + 8;
      if (lVar6 - *plVar4 == 0x1000) {
        plVar4 = plVar4 + 1;
        lVar6 = *plVar4;
      }
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  while (uVar5 = lVar3 >> 3, 2 < uVar5) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(this + 8) + 8);
    *(undefined8 **)(this + 8) = puVar1;
    lVar3 = *(long *)(this + 0x10) - (long)puVar1;
  }
  if (uVar5 == 1) {
    uVar2 = 0x100;
  }
  else {
    if (uVar5 != 2) {
      return;
    }
    uVar2 = 0x200;
  }
  *(undefined8 *)(this + 0x20) = uVar2;
  return;
}


// ==== 0011bc78  ~__split_buffer  size=48

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::~__split_buffer() */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::~__split_buffer
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10) - *(long *)(this + 8);
  if (lVar1 != 0) {
    *(ulong *)(this + 0x10) = *(long *)(this + 0x10) + (lVar1 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011bca8  destroy  size=80

/* std::__tree<std::__value_type<std::string, unsigned long>, std::__map_value_compare<std::string,
   std::__value_type<std::string, unsigned long>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, unsigned long> >
   >::destroy(std::__tree_node<std::__value_type<std::string, unsigned long>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
::destroy(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
          *this,__tree_node *param_1)

{
  if (param_1 != (__tree_node *)0x0) {
    destroy(this,*(__tree_node **)param_1);
    destroy(this,*(__tree_node **)(param_1 + 8));
    if (((byte)param_1[0x20] & 1) != 0) {
      operator_delete(*(void **)(param_1 + 0x30));
    }
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0011bcf8  ~__vector_base  size=120

/* std::__vector_base<std::unique_ptr<android::perfmgr::Node,
   std::default_delete<android::perfmgr::Node> >,
   std::allocator<std::unique_ptr<android::perfmgr::Node,
   std::default_delete<android::perfmgr::Node> > > >::~__vector_base() */

void __thiscall
std::
__vector_base<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
::~__vector_base(__vector_base<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
                 *this)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar2 = *(long **)this;
  if (plVar2 == (long *)0x0) {
    return;
  }
  plVar3 = *(long **)(this + 8);
  plVar1 = plVar2;
  if (plVar3 != plVar2) {
    do {
      plVar3 = plVar3 + -1;
      plVar1 = (long *)*plVar3;
      *plVar3 = 0;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
      }
    } while (plVar2 != plVar3);
    plVar1 = *(long **)this;
  }
  *(long **)(this + 8) = plVar2;
  operator_delete(plVar1);
  return;
}


// ==== 0011bd70  find<std::string>  size=268

/* std::__tree_const_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::__tree_node<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, void*>*, long>
   std::__tree<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > > > >::find<std::string >(std::string const&)
   const */

__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
::find<std::string>(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                    *this,string *param_1)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  string *__s2;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  _Var4;
  uint uVar5;
  int iVar6;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *__s1;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var8;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var9;
  
  p_Var7 = this + 8;
  p_Var9 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
             **)p_Var7;
  if (p_Var9 != (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                 *)0x0) {
    uVar3 = *(ulong *)(param_1 + 8);
    __s2 = *(string **)(param_1 + 0x10);
    p_Var8 = p_Var7;
    if (((byte)*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
      uVar3 = (ulong)((byte)*param_1 >> 1);
    }
    do {
      _Var4 = p_Var9[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var9 + 0x28);
      }
      sVar2 = uVar3;
      if (uVar1 <= uVar3) {
        sVar2 = uVar1;
      }
      if (sVar2 == 0) {
LAB_0011bde8:
        uVar5 = (uint)(uVar3 < uVar1);
        if (uVar1 < uVar3) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        __s1 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                 **)(p_Var9 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          __s1 = p_Var9 + 0x21;
        }
        uVar5 = memcmp(__s1,__s2,sVar2);
        if (uVar5 == 0) goto LAB_0011bde8;
      }
      if ((int)uVar5 >= 0) {
        p_Var8 = p_Var9;
      }
      p_Var9 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                 **)(p_Var9 + (ulong)((int)uVar5 < 0) * 8);
    } while (p_Var9 != (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                        *)0x0);
    if (p_Var8 != p_Var7) {
      _Var4 = p_Var8[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var8 + 0x28);
      }
      sVar2 = uVar1;
      if (uVar3 <= uVar1) {
        sVar2 = uVar3;
      }
      if (sVar2 != 0) {
        p_Var9 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                   **)(p_Var8 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          p_Var9 = p_Var8 + 0x21;
        }
        iVar6 = memcmp(__s2,p_Var9,sVar2);
        if (iVar6 != 0) {
          if (iVar6 < 0) {
            return p_Var7;
          }
          return p_Var8;
        }
      }
      if (uVar1 <= uVar3) {
        return p_Var8;
      }
    }
  }
  return p_Var7;
}


// ==== 0011be7c  __find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > > >
   >::__find_equal<std::string >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string
   const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
           *this,__tree_end_node **param_1,string *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  string *__s1;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var5;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var6;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                 *)0x0) {
    *param_1 = (__tree_end_node *)p_Var5;
    return (__tree_node_base **)p_Var5;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(string **)(param_2 + 0x10);
  p_Var5 = this + 8;
  if (((byte)*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)((byte)*param_2 >> 1);
  }
  do {
    while( true ) {
      p_Var7 = p_Var6;
      _Var3 = p_Var7[0x20];
      uVar1 = (ulong)((byte)_Var3 >> 1);
      if (((byte)_Var3 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var7 + 0x28);
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_0011bf14;
LAB_0011bf2c:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_0011bf4c;
      if (-1 < iVar4) goto LAB_0011bf68;
LAB_0011bf54:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
           *)0x0) {
LAB_0011bf68:
        *param_1 = (__tree_end_node *)p_Var7;
        return (__tree_node_base **)p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                    **)(p_Var7 + 0x30);
        goto LAB_0011bf2c;
      }
LAB_0011bf4c:
      if (uVar2 <= uVar1) goto LAB_0011bf68;
      goto LAB_0011bf54;
    }
LAB_0011bf14:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
         *)0x0) {
      *param_1 = (__tree_end_node *)p_Var7;
      return (__tree_node_base **)p_Var7;
    }
  } while( true );
}


// ==== 0011bfa0  __vallocate  size=80

/* std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction>
   >::__vallocate(unsigned long) */

void __thiscall
std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>::__vallocate
          (vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>> *this,
          ulong param_1)

{
  void *pvVar1;
  
  if (param_1 < 0xaaaaaaaaaaaaaab) {
    pvVar1 = operator_new(param_1 * 0x18);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 0x18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0011bff0  __push_back_slow_path<std::string_const&>  size=336

/* void std::vector<std::string, std::allocator<std::string > >::__push_back_slow_path<std::string
   const&>(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string_const&>
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_60;
  long local_58;
  string *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = uVar4 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
  uVar6 = 0xaaaaaaaaaaaaaaa;
  if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
     (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
    uVar6 = uVar5;
  }
  __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,uVar4,
             (allocator *)(this + 0x10));
  std::string::string(local_50,param_1);
  psVar2 = local_50 + 0x18;
  local_60 = *(long *)this;
  local_50 = *(string **)(this + 8);
  if (local_50 != (string *)local_60) {
    do {
      uVar9 = *(undefined8 *)((long)local_50 + -0x10);
      uVar8 = *(undefined8 *)((long)local_50 + -0x18);
      *(undefined8 *)(local_58 + -8) = *(undefined8 *)((long)local_50 + -8);
      *(undefined8 *)(local_58 + -0x10) = uVar9;
      *(undefined8 *)(local_58 + -0x18) = uVar8;
      *(undefined8 *)((long)local_50 + -0x10) = 0;
      *(undefined8 *)((long)local_50 + -8) = 0;
      *(undefined8 *)((long)local_50 + -0x18) = 0;
      local_50 = (string *)((long)local_50 + -0x18);
      local_58 = local_58 + -0x18;
    } while ((string *)local_60 != local_50);
    local_60 = *(long *)this;
    local_50 = *(string **)(this + 8);
  }
  *(long *)this = local_58;
  *(string **)(this + 8) = psVar2;
  uVar8 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = local_48;
  local_58 = local_60;
  local_48 = uVar8;
  __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011c140  __split_buffer  size=116

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__split_buffer(unsigned long,
   unsigned long, std::allocator<std::string >&) */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this,ulong param_1,
          ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x18);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x18);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x18);
  return;
}


// ==== 0011c1b4  ~__split_buffer  size=56

/* std::__split_buffer<std::string, std::allocator<std::string >&>::~__split_buffer() */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this)

{
  __destruct_at_end(this,*(string **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011c1ec  __destruct_at_end  size=84

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__destruct_at_end(std::string*)
    */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end
          (__split_buffer<std::string,std::allocator<std::string>&> *this,string *param_1)

{
  string *psVar1;
  string *psVar2;
  
  psVar2 = *(string **)(this + 0x10);
  while (psVar1 = psVar2, psVar1 != param_1) {
    *(string **)(this + 0x10) = psVar1 + -0x18;
    psVar2 = psVar1 + -0x18;
    if (((byte)psVar1[-0x18] & 1) != 0) {
      operator_delete(*(void **)(psVar1 + -8));
      psVar2 = *(string **)(this + 0x10);
    }
  }
  return;
}


// ==== 0011c240  find<std::string>  size=268

/* std::__tree_const_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*>*, long>
   std::__tree<std::__value_type<std::string, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > > >::find<std::string >(std::string
   const&) const */

__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
::find<std::string>(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                    *this,string *param_1)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  string *__s2;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  _Var4;
  uint uVar5;
  int iVar6;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *__s1;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var8;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var9;
  
  p_Var7 = this + 8;
  p_Var9 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
             **)p_Var7;
  if (p_Var9 != (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                 *)0x0) {
    uVar3 = *(ulong *)(param_1 + 8);
    __s2 = *(string **)(param_1 + 0x10);
    p_Var8 = p_Var7;
    if (((byte)*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
      uVar3 = (ulong)((byte)*param_1 >> 1);
    }
    do {
      _Var4 = p_Var9[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var9 + 0x28);
      }
      sVar2 = uVar3;
      if (uVar1 <= uVar3) {
        sVar2 = uVar1;
      }
      if (sVar2 == 0) {
LAB_0011c2b8:
        uVar5 = (uint)(uVar3 < uVar1);
        if (uVar1 < uVar3) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        __s1 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                 **)(p_Var9 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          __s1 = p_Var9 + 0x21;
        }
        uVar5 = memcmp(__s1,__s2,sVar2);
        if (uVar5 == 0) goto LAB_0011c2b8;
      }
      if ((int)uVar5 >= 0) {
        p_Var8 = p_Var9;
      }
      p_Var9 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                 **)(p_Var9 + (ulong)((int)uVar5 < 0) * 8);
    } while (p_Var9 != (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                        *)0x0);
    if (p_Var8 != p_Var7) {
      _Var4 = p_Var8[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var8 + 0x28);
      }
      sVar2 = uVar1;
      if (uVar3 <= uVar1) {
        sVar2 = uVar3;
      }
      if (sVar2 != 0) {
        p_Var9 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                   **)(p_Var8 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          p_Var9 = p_Var8 + 0x21;
        }
        iVar6 = memcmp(__s2,p_Var9,sVar2);
        if (iVar6 != 0) {
          if (iVar6 < 0) {
            return p_Var7;
          }
          return p_Var8;
        }
      }
      if (uVar1 <= uVar3) {
        return p_Var8;
      }
    }
  }
  return p_Var7;
}


// ==== 0011c34c  ~__vector_base  size=116

/* std::__vector_base<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> >::~__vector_base() */

void __thiscall
std::
__vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
::~__vector_base(__vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
                 *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)this;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar2 = *(void **)(this + 8);
  pvVar1 = pvVar3;
  if (pvVar2 != pvVar3) {
    do {
      pvVar2 = (void *)((long)pvVar2 + -0x30);
      allocator_traits<std::allocator<android::perfmgr::HintManager::NodeValue>>::
      __destroy<android::perfmgr::HintManager::NodeValue>();
    } while (pvVar3 != pvVar2);
    pvVar1 = *(void **)this;
  }
  *(void **)(this + 8) = pvVar3;
  operator_delete(pvVar1);
  return;
}


// ==== 0011c3c0  __destroy<android::perfmgr::HintManager::NodeValue>  size=68

/* void std::allocator_traits<std::allocator<android::perfmgr::HintManager::NodeValue>
   >::__destroy<android::perfmgr::HintManager::NodeValue>(std::integral_constant<bool, true>,
   std::allocator<android::perfmgr::HintManager::NodeValue>&,
   android::perfmgr::HintManager::NodeValue*) */

void std::allocator_traits<std::allocator<android::perfmgr::HintManager::NodeValue>>::
     __destroy<android::perfmgr::HintManager::NodeValue>
               (undefined8 param_1,undefined8 param_2,byte *param_3)

{
  if ((param_3[0x18] & 1) != 0) {
    operator_delete(*(void **)(param_3 + 0x28));
  }
  if ((*param_3 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x10));
  return;
}


// ==== 0011c404  __vallocate  size=80

/* std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> >::__vallocate(unsigned long) */

void __thiscall
std::
vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
::__vallocate(vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
              *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 < 0x555555555555556) {
    pvVar1 = operator_new(param_1 * 0x30);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 0x30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0011c454  __construct_at_end<android::perfmgr::HintManager::NodeValue*>  size=104

/* std::enable_if<__is_forward_iterator<android::perfmgr::HintManager::NodeValue*>::value,
   void>::type std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue>
   >::__construct_at_end<android::perfmgr::HintManager::NodeValue*>(android::perfmgr::HintManager::NodeValue*,
   android::perfmgr::HintManager::NodeValue*, unsigned long) */

void std::
     vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
     ::__construct_at_end<android::perfmgr::HintManager::NodeValue*>
               (NodeValue *param_1,NodeValue *param_2,ulong param_3)

{
  string *this;
  
  if (param_2 != (NodeValue *)param_3) {
    this = *(string **)(param_1 + 8);
    do {
      std::string::string(this,(string *)param_2);
      std::string::string(this + 0x18,(string *)param_2 + 0x18);
      param_2 = (NodeValue *)((string *)param_2 + 0x30);
      this = (string *)(*(long *)(param_1 + 8) + 0x30);
      *(string **)(param_1 + 8) = this;
    } while (param_2 != (NodeValue *)param_3);
  }
  return;
}


// ==== 0011c4bc  HintManager  size=96

/* android::perfmgr::HintManager::HintManager(android::sp<android::perfmgr::NodeLooperThread>,
   std::map<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > > > > const&, std::map<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > > >&) */

void __thiscall
android::perfmgr::HintManager::HintManager
          (HintManager *this,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  *(undefined8 *)this = *param_2;
  *param_2 = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(HintManager **)(this + 8) = this + 0x10;
  std::
  map<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  ::
  insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,void*>*,long>>>
            ((map<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
              *)(this + 8),*param_3,param_3 + 1);
  *(undefined8 *)(this + 0x28) = 0;
  *(HintManager **)(this + 0x20) = this + 0x28;
  *(undefined8 *)(this + 0x30) = 0;
  std::
  map<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  ::
  insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,void*>*,long>>>
            ((map<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
              *)(this + 0x20),*param_4,param_4 + 1);
  return;
}


// ==== 0011c51c  insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,void*>*,long>>>  size=160

/* void std::map<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > > >
   >::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::__tree_node<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, void*>*, long> >
   >(std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::__tree_node<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, void*>*, long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::__tree_node<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, void*>*, long> >) */

void __thiscall
std::
map<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
::
insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,void*>*,long>>>
          (map<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
           *this,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (param_2 != param_3) {
    do {
      __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
      ::
      __emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>const&>
                ((__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                  *)this,this + 8,param_2 + 4,param_2 + 4);
      plVar1 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar1 = param_2 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != param_2) {
          do {
            lVar3 = *plVar1;
            plVar1 = (long *)(lVar3 + 0x10);
            plVar2 = (long *)*plVar1;
          } while (*plVar2 != lVar3);
        }
      }
      else {
        do {
          plVar2 = plVar1;
          plVar1 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      param_2 = plVar2;
    } while (plVar2 != param_3);
  }
  return;
}


// ==== 0011c5bc  __emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>const&>  size=176

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0011c5f4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::__tree_iterator<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   void*>*, long> std::__tree<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > > >
   >::__emplace_hint_unique_key_args<std::string, std::pair<std::string const,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >
   const&>(std::__tree_const_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::__tree_node<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, void*>*, long>, std::string const&,
   std::pair<std::string const, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > > const&) */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
::
__emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>const&>
          (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
           *this,undefined8 param_2,undefined8 param_3,string *param_4)

{
  long lVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  undefined1 auStack_58 [8];
  __tree_end_node *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pp_Var2 = __find_equal<std::string>(this,param_2,&local_50,auStack_58,param_3);
  p_Var3 = *pp_Var2;
  if (p_Var3 == (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)operator_new(0x50);
    std::string::string((string *)(p_Var3 + 0x20),param_4);
    vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>::vector
              ((vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>> *)
               (p_Var3 + 0x38),param_4 + 0x18);
    __insert_node_at(this,local_50,pp_Var2,p_Var3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return p_Var3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c66c  __find_equal<std::string>  size=728

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > > >
   >::__find_equal<std::string >(std::__tree_const_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::__tree_node<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, void*>*, long>,
   std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::__tree_node_base<void*>*&,
   std::string const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
           *this,__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                 *param_2,__tree_end_node **param_3,
          __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
          *param_4,string *param_5)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  _Var4;
  string sVar5;
  bool bVar6;
  int iVar7;
  __tree_node_base **pp_Var8;
  long lVar9;
  string *psVar10;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var11;
  string *__s2;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var12;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var13;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var14;
  
  if (this + 8 == param_2) {
LAB_0011c718:
    p_Var12 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                **)param_2;
    p_Var14 = param_2;
    if (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
          **)this != param_2) {
      p_Var11 = p_Var12;
      p_Var13 = param_2;
      if (p_Var12 ==
          (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
           *)0x0) {
        do {
          p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                      **)(p_Var13 + 0x10);
          bVar6 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                    **)p_Var14 == p_Var13;
          p_Var13 = p_Var14;
        } while (bVar6);
      }
      else {
        do {
          p_Var14 = p_Var11;
          p_Var11 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                      **)(p_Var14 + 8);
        } while (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                   **)(p_Var14 + 8) !=
                 (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                  *)0x0);
      }
      _Var4 = p_Var14[0x20];
      sVar5 = *param_5;
      uVar2 = (ulong)((byte)sVar5 >> 1);
      if (((byte)sVar5 & 1) != 0) {
        uVar2 = *(ulong *)(param_5 + 8);
      }
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var14 + 0x28);
      }
      sVar3 = uVar2;
      if (uVar1 <= uVar2) {
        sVar3 = uVar1;
      }
      if (sVar3 != 0) {
        p_Var11 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                    **)(p_Var14 + 0x30);
        psVar10 = *(string **)(param_5 + 0x10);
        if (((byte)_Var4 & 1) == 0) {
          p_Var11 = p_Var14 + 0x21;
        }
        if (((byte)sVar5 & 1) == 0) {
          psVar10 = param_5 + 1;
        }
        iVar7 = memcmp(p_Var11,psVar10,sVar3);
        if (iVar7 != 0) {
          if (-1 < iVar7) goto LAB_0011c800;
          goto LAB_0011c830;
        }
      }
      if (uVar2 <= uVar1) goto LAB_0011c800;
    }
LAB_0011c830:
    p_Var11 = param_2;
    if (p_Var12 ==
        (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
         *)0x0) goto LAB_0011c84c;
    param_4 = p_Var14 + 8;
LAB_0011c83c:
    *param_3 = (__tree_end_node *)p_Var14;
  }
  else {
    _Var4 = param_2[0x20];
    sVar5 = *param_5;
    uVar2 = (ulong)((byte)_Var4 >> 1);
    if (((byte)_Var4 & 1) != 0) {
      uVar2 = *(ulong *)(param_2 + 0x28);
    }
    uVar1 = (ulong)((byte)sVar5 >> 1);
    if (((byte)sVar5 & 1) != 0) {
      uVar1 = *(ulong *)(param_5 + 8);
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 == 0) {
LAB_0011c710:
      if (uVar1 < uVar2) goto LAB_0011c718;
      if (sVar3 != 0) {
        p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                    **)(param_2 + 0x30);
        __s2 = *(string **)(param_5 + 0x10);
        goto LAB_0011c754;
      }
LAB_0011c874:
      if (uVar2 < uVar1) {
LAB_0011c87c:
        p_Var11 = param_2 + 8;
        p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                    **)p_Var11;
        if (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
              **)p_Var11 ==
            (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
             *)0x0) {
          p_Var14 = param_2 + 0x10;
          param_4 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                      **)p_Var14;
          if (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                **)param_4 != param_2) {
            do {
              lVar9 = *(long *)p_Var14;
              p_Var14 = (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                         *)(lVar9 + 0x10);
              param_4 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                          **)p_Var14;
            } while (*(long *)param_4 != lVar9);
          }
        }
        else {
          do {
            param_4 = p_Var14;
            p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                        **)param_4;
          } while (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                     **)param_4 !=
                   (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                    *)0x0);
        }
        if (param_4 != this + 8) {
          _Var4 = param_4[0x20];
          uVar2 = (ulong)((byte)_Var4 >> 1);
          if (((byte)_Var4 & 1) != 0) {
            uVar2 = *(ulong *)(param_4 + 0x28);
          }
          sVar3 = uVar2;
          if (uVar1 <= uVar2) {
            sVar3 = uVar1;
          }
          if (sVar3 != 0) {
            psVar10 = *(string **)(param_5 + 0x10);
            p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                        **)(param_4 + 0x30);
            if (((byte)sVar5 & 1) == 0) {
              psVar10 = param_5 + 1;
            }
            if (((byte)_Var4 & 1) == 0) {
              p_Var14 = param_4 + 0x21;
            }
            iVar7 = memcmp(psVar10,p_Var14,sVar3);
            if (iVar7 != 0) {
              if (-1 < iVar7) goto LAB_0011c800;
              goto LAB_0011c928;
            }
          }
          if (uVar2 <= uVar1) {
LAB_0011c800:
            pp_Var8 = __find_equal<std::string>(this,param_3,param_5);
            return pp_Var8;
          }
        }
LAB_0011c928:
        p_Var14 = param_4;
        if (*(long *)(param_2 + 8) == 0) {
LAB_0011c84c:
          *param_3 = (__tree_end_node *)param_2;
          return (__tree_node_base **)p_Var11;
        }
        goto LAB_0011c83c;
      }
    }
    else {
      __s2 = *(string **)(param_5 + 0x10);
      p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                  **)(param_2 + 0x30);
      psVar10 = __s2;
      if (((byte)sVar5 & 1) == 0) {
        psVar10 = param_5 + 1;
      }
      p_Var12 = p_Var14;
      if (((byte)_Var4 & 1) == 0) {
        p_Var12 = param_2 + 0x21;
      }
      iVar7 = memcmp(psVar10,p_Var12,sVar3);
      if (iVar7 == 0) goto LAB_0011c710;
      if (iVar7 < 0) goto LAB_0011c718;
LAB_0011c754:
      if (((byte)_Var4 & 1) == 0) {
        p_Var14 = param_2 + 0x21;
      }
      if (((byte)sVar5 & 1) == 0) {
        __s2 = param_5 + 1;
      }
      iVar7 = memcmp(p_Var14,__s2,sVar3);
      if (iVar7 == 0) goto LAB_0011c874;
      if (iVar7 < 0) goto LAB_0011c87c;
    }
    *param_3 = (__tree_end_node *)param_2;
    *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
      **)param_4 = param_2;
  }
  return (__tree_node_base **)param_4;
}


// ==== 0011c944  __insert_node_at  size=84

/* std::__tree<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
::__insert_node_at(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(__tree_end_node **)(param_3 + 0x10) = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = *param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 0011c998  __tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  __tree_node_base _Var1;
  __tree_node_base *p_Var2;
  __tree_node_base *p_Var3;
  long *plVar4;
  long lVar5;
  __tree_node_base *p_Var6;
  
  _Var1 = (__tree_node_base)(param_2 == param_1);
  param_2[0x18] = _Var1;
  do {
    if (((bool)_Var1) ||
       (p_Var3 = *(__tree_node_base **)(param_2 + 0x10), p_Var3[0x18] != (__tree_node_base)0x0)) {
      return;
    }
    p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
    p_Var6 = *(__tree_node_base **)p_Var2;
    if (p_Var6 == p_Var3) {
      if ((*(long *)(p_Var2 + 8) == 0) ||
         (p_Var6 = (__tree_node_base *)(*(long *)(p_Var2 + 8) + 0x18),
         *p_Var6 != (__tree_node_base)0x0)) {
        if (*(__tree_node_base **)p_Var3 != param_2) {
          p_Var6 = *(__tree_node_base **)(p_Var3 + 8);
          lVar5 = *(long *)p_Var6;
          *(long *)(p_Var3 + 8) = lVar5;
          if (lVar5 != 0) {
            *(__tree_node_base **)(lVar5 + 0x10) = p_Var3;
            p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
          }
          *(__tree_node_base **)(p_Var6 + 0x10) = p_Var2;
          (*(undefined8 **)(p_Var3 + 0x10))
          [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = p_Var6;
          *(__tree_node_base **)p_Var6 = p_Var3;
          *(__tree_node_base **)(p_Var3 + 0x10) = p_Var6;
          p_Var2 = *(__tree_node_base **)(p_Var6 + 0x10);
          p_Var3 = p_Var6;
        }
        p_Var3[0x18] = (__tree_node_base)0x1;
        plVar4 = *(long **)p_Var2;
        p_Var2[0x18] = (__tree_node_base)0x0;
        lVar5 = plVar4[1];
        *(long *)p_Var2 = lVar5;
        if (lVar5 != 0) {
          *(__tree_node_base **)(lVar5 + 0x10) = p_Var2;
        }
        plVar4[2] = *(long *)(p_Var2 + 0x10);
        (*(undefined8 **)(p_Var2 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var2 + 0x10) != p_Var2] = plVar4;
        plVar4[1] = (long)p_Var2;
LAB_0011cb28:
        *(long **)(p_Var2 + 0x10) = plVar4;
        return;
      }
    }
    else if ((p_Var6 == (__tree_node_base *)0x0) ||
            (p_Var6 = p_Var6 + 0x18, *p_Var6 != (__tree_node_base)0x0)) {
      if (*(__tree_node_base **)p_Var3 == param_2) {
        lVar5 = *(long *)(param_2 + 8);
        *(long *)p_Var3 = lVar5;
        if (lVar5 != 0) {
          *(__tree_node_base **)(lVar5 + 0x10) = p_Var3;
          p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
        }
        *(__tree_node_base **)(param_2 + 0x10) = p_Var2;
        (*(undefined8 **)(p_Var3 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = param_2;
        *(__tree_node_base **)(param_2 + 8) = p_Var3;
        *(__tree_node_base **)(p_Var3 + 0x10) = param_2;
        p_Var2 = *(__tree_node_base **)(param_2 + 0x10);
        p_Var3 = param_2;
      }
      p_Var3[0x18] = (__tree_node_base)0x1;
      plVar4 = *(long **)(p_Var2 + 8);
      p_Var2[0x18] = (__tree_node_base)0x0;
      lVar5 = *plVar4;
      *(long *)(p_Var2 + 8) = lVar5;
      if (lVar5 != 0) {
        *(__tree_node_base **)(lVar5 + 0x10) = p_Var2;
      }
      plVar4[2] = *(long *)(p_Var2 + 0x10);
      (*(undefined8 **)(p_Var2 + 0x10))
      [(__tree_node_base *)**(undefined8 **)(p_Var2 + 0x10) != p_Var2] = plVar4;
      *plVar4 = (long)p_Var2;
      goto LAB_0011cb28;
    }
    _Var1 = (__tree_node_base)(p_Var2 == param_1);
    p_Var3[0x18] = (__tree_node_base)0x1;
    p_Var2[0x18] = _Var1;
    *p_Var6 = (__tree_node_base)0x1;
    param_2 = p_Var2;
  } while( true );
}


// ==== 0011cb30  insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,void*>*,long>>>  size=160

/* void std::map<std::string, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > >
   >::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*>*, long> >
   >(std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*>*, long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*>*, long> >) */

void __thiscall
std::
map<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
::
insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,void*>*,long>>>
          (map<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
           *this,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (param_2 != param_3) {
    do {
      __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
      ::
      __emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>const&>
                ((__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                  *)this,this + 8,param_2 + 4,param_2 + 4);
      plVar1 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar1 = param_2 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != param_2) {
          do {
            lVar3 = *plVar1;
            plVar1 = (long *)(lVar3 + 0x10);
            plVar2 = (long *)*plVar1;
          } while (*plVar2 != lVar3);
        }
      }
      else {
        do {
          plVar2 = plVar1;
          plVar1 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      param_2 = plVar2;
    } while (plVar2 != param_3);
  }
  return;
}


// ==== 0011cbd0  __emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>const&>  size=176

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0011cc08 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::__tree_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*>*, long>
   std::__tree<std::__value_type<std::string, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > >
   >::__emplace_hint_unique_key_args<std::string, std::pair<std::string const,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >
   const&>(std::__tree_const_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*>*, long>, std::string const&,
   std::pair<std::string const, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > const&) */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
::
__emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>const&>
          (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
           *this,undefined8 param_2,undefined8 param_3,string *param_4)

{
  long lVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  undefined1 auStack_58 [8];
  __tree_end_node *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pp_Var2 = __find_equal<std::string>(this,param_2,&local_50,auStack_58,param_3);
  p_Var3 = *pp_Var2;
  if (p_Var3 == (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)operator_new(0x50);
    std::string::string((string *)(p_Var3 + 0x20),param_4);
    vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
    ::vector((vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
              *)(p_Var3 + 0x38),param_4 + 0x18);
    __insert_node_at(this,local_50,pp_Var2,p_Var3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return p_Var3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011cc80  __find_equal<std::string>  size=728

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > > >::__find_equal<std::string
   >(std::__tree_const_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*>*, long>,
   std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::__tree_node_base<void*>*&,
   std::string const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
           *this,__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                 *param_2,__tree_end_node **param_3,
          __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
          *param_4,string *param_5)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  _Var4;
  string sVar5;
  bool bVar6;
  int iVar7;
  __tree_node_base **pp_Var8;
  long lVar9;
  string *psVar10;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var11;
  string *__s2;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var12;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var13;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var14;
  
  if (this + 8 == param_2) {
LAB_0011cd2c:
    p_Var12 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                **)param_2;
    p_Var14 = param_2;
    if (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
          **)this != param_2) {
      p_Var11 = p_Var12;
      p_Var13 = param_2;
      if (p_Var12 ==
          (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
           *)0x0) {
        do {
          p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                      **)(p_Var13 + 0x10);
          bVar6 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                    **)p_Var14 == p_Var13;
          p_Var13 = p_Var14;
        } while (bVar6);
      }
      else {
        do {
          p_Var14 = p_Var11;
          p_Var11 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                      **)(p_Var14 + 8);
        } while (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                   **)(p_Var14 + 8) !=
                 (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                  *)0x0);
      }
      _Var4 = p_Var14[0x20];
      sVar5 = *param_5;
      uVar2 = (ulong)((byte)sVar5 >> 1);
      if (((byte)sVar5 & 1) != 0) {
        uVar2 = *(ulong *)(param_5 + 8);
      }
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var14 + 0x28);
      }
      sVar3 = uVar2;
      if (uVar1 <= uVar2) {
        sVar3 = uVar1;
      }
      if (sVar3 != 0) {
        p_Var11 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                    **)(p_Var14 + 0x30);
        psVar10 = *(string **)(param_5 + 0x10);
        if (((byte)_Var4 & 1) == 0) {
          p_Var11 = p_Var14 + 0x21;
        }
        if (((byte)sVar5 & 1) == 0) {
          psVar10 = param_5 + 1;
        }
        iVar7 = memcmp(p_Var11,psVar10,sVar3);
        if (iVar7 != 0) {
          if (-1 < iVar7) goto LAB_0011ce14;
          goto LAB_0011ce44;
        }
      }
      if (uVar2 <= uVar1) goto LAB_0011ce14;
    }
LAB_0011ce44:
    p_Var11 = param_2;
    if (p_Var12 ==
        (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
         *)0x0) goto LAB_0011ce60;
    param_4 = p_Var14 + 8;
LAB_0011ce50:
    *param_3 = (__tree_end_node *)p_Var14;
  }
  else {
    _Var4 = param_2[0x20];
    sVar5 = *param_5;
    uVar2 = (ulong)((byte)_Var4 >> 1);
    if (((byte)_Var4 & 1) != 0) {
      uVar2 = *(ulong *)(param_2 + 0x28);
    }
    uVar1 = (ulong)((byte)sVar5 >> 1);
    if (((byte)sVar5 & 1) != 0) {
      uVar1 = *(ulong *)(param_5 + 8);
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 == 0) {
LAB_0011cd24:
      if (uVar1 < uVar2) goto LAB_0011cd2c;
      if (sVar3 != 0) {
        p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                    **)(param_2 + 0x30);
        __s2 = *(string **)(param_5 + 0x10);
        goto LAB_0011cd68;
      }
LAB_0011ce88:
      if (uVar2 < uVar1) {
LAB_0011ce90:
        p_Var11 = param_2 + 8;
        p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                    **)p_Var11;
        if (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
              **)p_Var11 ==
            (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
             *)0x0) {
          p_Var14 = param_2 + 0x10;
          param_4 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                      **)p_Var14;
          if (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                **)param_4 != param_2) {
            do {
              lVar9 = *(long *)p_Var14;
              p_Var14 = (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                         *)(lVar9 + 0x10);
              param_4 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                          **)p_Var14;
            } while (*(long *)param_4 != lVar9);
          }
        }
        else {
          do {
            param_4 = p_Var14;
            p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                        **)param_4;
          } while (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                     **)param_4 !=
                   (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                    *)0x0);
        }
        if (param_4 != this + 8) {
          _Var4 = param_4[0x20];
          uVar2 = (ulong)((byte)_Var4 >> 1);
          if (((byte)_Var4 & 1) != 0) {
            uVar2 = *(ulong *)(param_4 + 0x28);
          }
          sVar3 = uVar2;
          if (uVar1 <= uVar2) {
            sVar3 = uVar1;
          }
          if (sVar3 != 0) {
            psVar10 = *(string **)(param_5 + 0x10);
            p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                        **)(param_4 + 0x30);
            if (((byte)sVar5 & 1) == 0) {
              psVar10 = param_5 + 1;
            }
            if (((byte)_Var4 & 1) == 0) {
              p_Var14 = param_4 + 0x21;
            }
            iVar7 = memcmp(psVar10,p_Var14,sVar3);
            if (iVar7 != 0) {
              if (-1 < iVar7) goto LAB_0011ce14;
              goto LAB_0011cf3c;
            }
          }
          if (uVar2 <= uVar1) {
LAB_0011ce14:
            pp_Var8 = __find_equal<std::string>(this,param_3,param_5);
            return pp_Var8;
          }
        }
LAB_0011cf3c:
        p_Var14 = param_4;
        if (*(long *)(param_2 + 8) == 0) {
LAB_0011ce60:
          *param_3 = (__tree_end_node *)param_2;
          return (__tree_node_base **)p_Var11;
        }
        goto LAB_0011ce50;
      }
    }
    else {
      __s2 = *(string **)(param_5 + 0x10);
      p_Var14 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                  **)(param_2 + 0x30);
      psVar10 = __s2;
      if (((byte)sVar5 & 1) == 0) {
        psVar10 = param_5 + 1;
      }
      p_Var12 = p_Var14;
      if (((byte)_Var4 & 1) == 0) {
        p_Var12 = param_2 + 0x21;
      }
      iVar7 = memcmp(psVar10,p_Var12,sVar3);
      if (iVar7 == 0) goto LAB_0011cd24;
      if (iVar7 < 0) goto LAB_0011cd2c;
LAB_0011cd68:
      if (((byte)_Var4 & 1) == 0) {
        p_Var14 = param_2 + 0x21;
      }
      if (((byte)sVar5 & 1) == 0) {
        __s2 = param_5 + 1;
      }
      iVar7 = memcmp(p_Var14,__s2,sVar3);
      if (iVar7 == 0) goto LAB_0011ce88;
      if (iVar7 < 0) goto LAB_0011ce90;
    }
    *param_3 = (__tree_end_node *)param_2;
    *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
      **)param_4 = param_2;
  }
  return (__tree_node_base **)param_4;
}


// ==== 0011cf58  __insert_node_at  size=84

/* std::__tree<std::__value_type<std::string, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
::__insert_node_at(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(__tree_end_node **)(param_3 + 0x10) = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = *param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 0011cfac  __find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > > >::__find_equal<std::string
   >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
           *this,__tree_end_node **param_1,string *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  string *__s1;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var5;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var6;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                 *)0x0) {
    *param_1 = (__tree_end_node *)p_Var5;
    return (__tree_node_base **)p_Var5;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(string **)(param_2 + 0x10);
  p_Var5 = this + 8;
  if (((byte)*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)((byte)*param_2 >> 1);
  }
  do {
    while( true ) {
      p_Var7 = p_Var6;
      _Var3 = p_Var7[0x20];
      uVar1 = (ulong)((byte)_Var3 >> 1);
      if (((byte)_Var3 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var7 + 0x28);
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_0011d044;
LAB_0011d05c:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_0011d07c;
      if (-1 < iVar4) goto LAB_0011d098;
LAB_0011d084:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
           *)0x0) {
LAB_0011d098:
        *param_1 = (__tree_end_node *)p_Var7;
        return (__tree_node_base **)p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                    **)(p_Var7 + 0x30);
        goto LAB_0011d05c;
      }
LAB_0011d07c:
      if (uVar2 <= uVar1) goto LAB_0011d098;
      goto LAB_0011d084;
    }
LAB_0011d044:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
         *)0x0) {
      *param_1 = (__tree_end_node *)p_Var7;
      return (__tree_node_base **)p_Var7;
    }
  } while( true );
}


// ==== 0011d0d0  __emplace_unique_key_args<std::string,std::string_const&>  size=172

/* std::pair<std::__tree_iterator<std::string, std::__tree_node<std::string, void*>*, long>, bool>
   std::__tree<std::string, std::less<std::string >, std::allocator<std::string >
   >::__emplace_unique_key_args<std::string, std::string const&>(std::string const&, std::string
   const&) */

__tree_node_base * __thiscall
std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
__emplace_unique_key_args<std::string,std::string_const&>
          (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *this,
          string *param_1,string *param_2)

{
  bool bVar1;
  long lVar2;
  __tree_node_base **pp_Var3;
  __tree_node_base *p_Var4;
  __tree_end_node *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pp_Var3 = __find_equal<std::string>(this,&local_50,param_1);
  p_Var4 = *pp_Var3;
  bVar1 = p_Var4 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var4 = (__tree_node_base *)operator_new(0x38);
    std::string::string((string *)(p_Var4 + 0x20),param_2);
    pp_Var3 = (__tree_node_base **)__insert_node_at(this,local_50,pp_Var3,p_Var4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pp_Var3,bVar1);
  }
  return p_Var4;
}


// ==== 0011d17c  __find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::string, std::less<std::string >,
   std::allocator<std::string > >::__find_equal<std::string
   >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string const&) */

__tree_node_base ** __thiscall
std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
__find_equal<std::string>
          (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *this,
          __tree_end_node **param_1,string *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  string *__s1;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> _Var3;
  int iVar4;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var5;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var6;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var7;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var5;
  if (p_Var6 == (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0) {
    *param_1 = (__tree_end_node *)p_Var5;
    return (__tree_node_base **)p_Var5;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(string **)(param_2 + 0x10);
  p_Var5 = this + 8;
  if (((byte)*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)((byte)*param_2 >> 1);
  }
  do {
    while( true ) {
      p_Var7 = p_Var6;
      _Var3 = p_Var7[0x20];
      uVar1 = (ulong)((byte)_Var3 >> 1);
      if (((byte)_Var3 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var7 + 0x28);
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                 (p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_0011d214;
LAB_0011d22c:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_0011d24c;
      if (-1 < iVar4) goto LAB_0011d268;
LAB_0011d254:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var5;
      if (*(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var5 ==
          (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0) {
LAB_0011d268:
        *param_1 = (__tree_end_node *)p_Var7;
        return (__tree_node_base **)p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                   (p_Var7 + 0x30);
        goto LAB_0011d22c;
      }
LAB_0011d24c:
      if (uVar2 <= uVar1) goto LAB_0011d268;
      goto LAB_0011d254;
    }
LAB_0011d214:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var7;
    if (*(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var7 ==
        (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0) {
      *param_1 = (__tree_end_node *)p_Var7;
      return (__tree_node_base **)p_Var7;
    }
  } while( true );
}


// ==== 0011d2a0  __insert_node_at  size=84

/* std::__tree<std::string, std::less<std::string >, std::allocator<std::string >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::__insert_node_at
          (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *this,
          __tree_end_node *param_1,__tree_node_base **param_2,__tree_node_base *param_3)

{
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(__tree_end_node **)(param_3 + 0x10) = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = *param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 0011d2f4  __emplace_back_slow_path<std::string&>  size=272

/* void std::vector<android::perfmgr::RequestGroup, std::allocator<android::perfmgr::RequestGroup>
   >::__emplace_back_slow_path<std::string&>(std::string&) */

void __thiscall
std::vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>::
__emplace_back_slow_path<std::string&>
          (vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
           *this,string *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  __split_buffer<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>&>
  a_Stack_78 [16];
  undefined8 *local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 4) * -0x5555555555555555;
  uVar1 = uVar4 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar7 = *(long *)(this + 0x10) - *(long *)this >> 4;
  uVar6 = 0x555555555555555;
  if (((ulong)(lVar7 * -0x5555555555555555) < 0x2aaaaaaaaaaaaaa) &&
     (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
    uVar6 = uVar5;
  }
  __split_buffer<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>&>::
  __split_buffer(a_Stack_78,uVar6,uVar4,(allocator *)(this + 0x10));
  puVar3 = local_68;
  std::string::string((string *)&local_50,param_1);
  puVar3[5] = 0;
  puVar3[1] = uStack_48;
  *puVar3 = local_50;
  puVar3[4] = 0;
  puVar3[2] = local_40;
  puVar3[3] = puVar3 + 4;
  local_68 = local_68 + 6;
  __swap_out_circular_buffer(this,(__split_buffer *)a_Stack_78);
  __split_buffer<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>&>::
  ~__split_buffer(a_Stack_78);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011d404  __split_buffer  size=116

/* std::__split_buffer<android::perfmgr::RequestGroup,
   std::allocator<android::perfmgr::RequestGroup>&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<android::perfmgr::RequestGroup>&) */

void __thiscall
std::__split_buffer<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>&>
::__split_buffer(__split_buffer<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>&>
                 *this,ulong param_1,ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x555555555555555 < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x30);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x30);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x30);
  return;
}


// ==== 0011d478  __swap_out_circular_buffer  size=100

/* std::vector<android::perfmgr::RequestGroup, std::allocator<android::perfmgr::RequestGroup>
   >::__swap_out_circular_buffer(std::__split_buffer<android::perfmgr::RequestGroup,
   std::allocator<android::perfmgr::RequestGroup>&>&) */

void __thiscall
std::vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>::
__swap_out_circular_buffer
          (vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
           *this,__split_buffer *param_1)

{
  undefined8 uVar1;
  
  allocator_traits<std::allocator<android::perfmgr::RequestGroup>>::
  __construct_backward<android::perfmgr::RequestGroup*>
            ((allocator *)(this + 0x10),*(RequestGroup **)this,*(RequestGroup **)(this + 8),
             (RequestGroup **)(param_1 + 8));
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0011d4dc  ~__split_buffer  size=52

/* std::__split_buffer<android::perfmgr::RequestGroup,
   std::allocator<android::perfmgr::RequestGroup>&>::~__split_buffer() */

void __thiscall
std::__split_buffer<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>&>
::~__split_buffer(__split_buffer<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>&>
                  *this)

{
  clear(this);
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011d510  __construct_backward<android::perfmgr::RequestGroup*>  size=136

/* void std::allocator_traits<std::allocator<android::perfmgr::RequestGroup>
   >::__construct_backward<android::perfmgr::RequestGroup*>(std::allocator<android::perfmgr::RequestGroup>&,
   android::perfmgr::RequestGroup*, android::perfmgr::RequestGroup*,
   android::perfmgr::RequestGroup*&) */

void std::allocator_traits<std::allocator<android::perfmgr::RequestGroup>>::
     __construct_backward<android::perfmgr::RequestGroup*>
               (allocator *param_1,RequestGroup *param_2,RequestGroup *param_3,
               RequestGroup **param_4)

{
  RequestGroup *pRVar1;
  string *psVar2;
  
  if (param_3 != param_2) {
    pRVar1 = *param_4;
    do {
      psVar2 = (string *)(param_3 + -0x30);
      std::string::string((string *)(pRVar1 + -0x30),psVar2);
      *(undefined8 *)(pRVar1 + -0x10) = 0;
      *(RequestGroup **)(pRVar1 + -0x18) = pRVar1 + -0x10;
      *(undefined8 *)(pRVar1 + -8) = 0;
      map<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
      ::
      insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__tree_node<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,void*>*,long>>>
                ((map<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                  *)(pRVar1 + -0x18),*(undefined8 *)(param_3 + -0x18),param_3 + -0x10);
      pRVar1 = *param_4 + -0x30;
      *param_4 = pRVar1;
      param_3 = (RequestGroup *)psVar2;
    } while (param_2 != (RequestGroup *)psVar2);
  }
  return;
}


// ==== 0011d598  insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__tree_node<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,void*>*,long>>>  size=160

/* void std::map<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > >, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > > >
   >::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__tree_node<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, void*>*, long> >
   >(std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__tree_node<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, void*>*, long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__tree_node<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, void*>*, long> >) */

void __thiscall
std::
map<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
::
insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__tree_node<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,void*>*,long>>>
          (map<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
           *this,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (param_2 != param_3) {
    do {
      __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
      ::
      __emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>const&>
                ((__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                  *)this,this + 8,param_2 + 4,param_2 + 4);
      plVar1 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar1 = param_2 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != param_2) {
          do {
            lVar3 = *plVar1;
            plVar1 = (long *)(lVar3 + 0x10);
            plVar2 = (long *)*plVar1;
          } while (*plVar2 != lVar3);
        }
      }
      else {
        do {
          plVar2 = plVar1;
          plVar1 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      param_2 = plVar2;
    } while (plVar2 != param_3);
  }
  return;
}


// ==== 0011d638  __emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>const&>  size=172

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0011d670 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::__tree_iterator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__tree_node<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, void*>*, long> std::__tree<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > > > >::__emplace_hint_unique_key_args<std::string,
   std::pair<std::string const, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > >
   const&>(std::__tree_const_iterator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__tree_node<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, void*>*, long>, std::string const&, std::pair<std::string
   const, std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > > const&) */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
::
__emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>const&>
          (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
           *this,undefined8 param_2,undefined8 param_3,string *param_4)

{
  long lVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  undefined1 auStack_58 [8];
  __tree_end_node *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pp_Var2 = __find_equal<std::string>(this,param_2,&local_50,auStack_58,param_3);
  p_Var3 = *pp_Var2;
  if (p_Var3 == (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)operator_new(0x40);
    std::string::string((string *)(p_Var3 + 0x20),param_4);
    *(undefined8 *)(p_Var3 + 0x38) = *(undefined8 *)(param_4 + 0x18);
    __insert_node_at(this,local_50,pp_Var2,p_Var3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return p_Var3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d6e4  __find_equal<std::string>  size=728

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > > > >::__find_equal<std::string
   >(std::__tree_const_iterator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__tree_node<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, void*>*, long>,
   std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::__tree_node_base<void*>*&,
   std::string const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
           *this,__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                 *param_2,__tree_end_node **param_3,
          __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
          *param_4,string *param_5)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  _Var4;
  string sVar5;
  bool bVar6;
  int iVar7;
  __tree_node_base **pp_Var8;
  long lVar9;
  string *psVar10;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *p_Var11;
  string *__s2;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *p_Var12;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *p_Var13;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *p_Var14;
  
  if (this + 8 == param_2) {
LAB_0011d790:
    p_Var12 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                **)param_2;
    p_Var14 = param_2;
    if (*(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
          **)this != param_2) {
      p_Var11 = p_Var12;
      p_Var13 = param_2;
      if (p_Var12 ==
          (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
           *)0x0) {
        do {
          p_Var14 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                      **)(p_Var13 + 0x10);
          bVar6 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                    **)p_Var14 == p_Var13;
          p_Var13 = p_Var14;
        } while (bVar6);
      }
      else {
        do {
          p_Var14 = p_Var11;
          p_Var11 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                      **)(p_Var14 + 8);
        } while (*(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                   **)(p_Var14 + 8) !=
                 (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                  *)0x0);
      }
      _Var4 = p_Var14[0x20];
      sVar5 = *param_5;
      uVar2 = (ulong)((byte)sVar5 >> 1);
      if (((byte)sVar5 & 1) != 0) {
        uVar2 = *(ulong *)(param_5 + 8);
      }
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var14 + 0x28);
      }
      sVar3 = uVar2;
      if (uVar1 <= uVar2) {
        sVar3 = uVar1;
      }
      if (sVar3 != 0) {
        p_Var11 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                    **)(p_Var14 + 0x30);
        psVar10 = *(string **)(param_5 + 0x10);
        if (((byte)_Var4 & 1) == 0) {
          p_Var11 = p_Var14 + 0x21;
        }
        if (((byte)sVar5 & 1) == 0) {
          psVar10 = param_5 + 1;
        }
        iVar7 = memcmp(p_Var11,psVar10,sVar3);
        if (iVar7 != 0) {
          if (-1 < iVar7) goto LAB_0011d878;
          goto LAB_0011d8a8;
        }
      }
      if (uVar2 <= uVar1) goto LAB_0011d878;
    }
LAB_0011d8a8:
    p_Var11 = param_2;
    if (p_Var12 ==
        (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
         *)0x0) goto LAB_0011d8c4;
    param_4 = p_Var14 + 8;
LAB_0011d8b4:
    *param_3 = (__tree_end_node *)p_Var14;
  }
  else {
    _Var4 = param_2[0x20];
    sVar5 = *param_5;
    uVar2 = (ulong)((byte)_Var4 >> 1);
    if (((byte)_Var4 & 1) != 0) {
      uVar2 = *(ulong *)(param_2 + 0x28);
    }
    uVar1 = (ulong)((byte)sVar5 >> 1);
    if (((byte)sVar5 & 1) != 0) {
      uVar1 = *(ulong *)(param_5 + 8);
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 == 0) {
LAB_0011d788:
      if (uVar1 < uVar2) goto LAB_0011d790;
      if (sVar3 != 0) {
        p_Var14 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                    **)(param_2 + 0x30);
        __s2 = *(string **)(param_5 + 0x10);
        goto LAB_0011d7cc;
      }
LAB_0011d8ec:
      if (uVar2 < uVar1) {
LAB_0011d8f4:
        p_Var11 = param_2 + 8;
        p_Var14 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                    **)p_Var11;
        if (*(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
              **)p_Var11 ==
            (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
             *)0x0) {
          p_Var14 = param_2 + 0x10;
          param_4 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                      **)p_Var14;
          if (*(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                **)param_4 != param_2) {
            do {
              lVar9 = *(long *)p_Var14;
              p_Var14 = (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                         *)(lVar9 + 0x10);
              param_4 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                          **)p_Var14;
            } while (*(long *)param_4 != lVar9);
          }
        }
        else {
          do {
            param_4 = p_Var14;
            p_Var14 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                        **)param_4;
          } while (*(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                     **)param_4 !=
                   (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                    *)0x0);
        }
        if (param_4 != this + 8) {
          _Var4 = param_4[0x20];
          uVar2 = (ulong)((byte)_Var4 >> 1);
          if (((byte)_Var4 & 1) != 0) {
            uVar2 = *(ulong *)(param_4 + 0x28);
          }
          sVar3 = uVar2;
          if (uVar1 <= uVar2) {
            sVar3 = uVar1;
          }
          if (sVar3 != 0) {
            psVar10 = *(string **)(param_5 + 0x10);
            p_Var14 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                        **)(param_4 + 0x30);
            if (((byte)sVar5 & 1) == 0) {
              psVar10 = param_5 + 1;
            }
            if (((byte)_Var4 & 1) == 0) {
              p_Var14 = param_4 + 0x21;
            }
            iVar7 = memcmp(psVar10,p_Var14,sVar3);
            if (iVar7 != 0) {
              if (-1 < iVar7) goto LAB_0011d878;
              goto LAB_0011d9a0;
            }
          }
          if (uVar2 <= uVar1) {
LAB_0011d878:
            pp_Var8 = __find_equal<std::string>(this,param_3,param_5);
            return pp_Var8;
          }
        }
LAB_0011d9a0:
        p_Var14 = param_4;
        if (*(long *)(param_2 + 8) == 0) {
LAB_0011d8c4:
          *param_3 = (__tree_end_node *)param_2;
          return (__tree_node_base **)p_Var11;
        }
        goto LAB_0011d8b4;
      }
    }
    else {
      __s2 = *(string **)(param_5 + 0x10);
      p_Var14 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                  **)(param_2 + 0x30);
      psVar10 = __s2;
      if (((byte)sVar5 & 1) == 0) {
        psVar10 = param_5 + 1;
      }
      p_Var12 = p_Var14;
      if (((byte)_Var4 & 1) == 0) {
        p_Var12 = param_2 + 0x21;
      }
      iVar7 = memcmp(psVar10,p_Var12,sVar3);
      if (iVar7 == 0) goto LAB_0011d788;
      if (iVar7 < 0) goto LAB_0011d790;
LAB_0011d7cc:
      if (((byte)_Var4 & 1) == 0) {
        p_Var14 = param_2 + 0x21;
      }
      if (((byte)sVar5 & 1) == 0) {
        __s2 = param_5 + 1;
      }
      iVar7 = memcmp(p_Var14,__s2,sVar3);
      if (iVar7 == 0) goto LAB_0011d8ec;
      if (iVar7 < 0) goto LAB_0011d8f4;
    }
    *param_3 = (__tree_end_node *)param_2;
    *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
      **)param_4 = param_2;
  }
  return (__tree_node_base **)param_4;
}


// ==== 0011d9bc  __insert_node_at  size=84

/* std::__tree<std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
::__insert_node_at(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(__tree_end_node **)(param_3 + 0x10) = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = *param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 0011da10  __find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > > > >::__find_equal<std::string
   >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
           *this,__tree_end_node **param_1,string *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  string *__s1;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *p_Var5;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *p_Var6;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                 *)0x0) {
    *param_1 = (__tree_end_node *)p_Var5;
    return (__tree_node_base **)p_Var5;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(string **)(param_2 + 0x10);
  p_Var5 = this + 8;
  if (((byte)*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)((byte)*param_2 >> 1);
  }
  do {
    while( true ) {
      p_Var7 = p_Var6;
      _Var3 = p_Var7[0x20];
      uVar1 = (ulong)((byte)_Var3 >> 1);
      if (((byte)_Var3 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var7 + 0x28);
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_0011daa8;
LAB_0011dac0:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_0011dae0;
      if (-1 < iVar4) goto LAB_0011dafc;
LAB_0011dae8:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
           *)0x0) {
LAB_0011dafc:
        *param_1 = (__tree_end_node *)p_Var7;
        return (__tree_node_base **)p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                    **)(p_Var7 + 0x30);
        goto LAB_0011dac0;
      }
LAB_0011dae0:
      if (uVar2 <= uVar1) goto LAB_0011dafc;
      goto LAB_0011dae8;
    }
LAB_0011daa8:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
         *)0x0) {
      *param_1 = (__tree_end_node *)p_Var7;
      return (__tree_node_base **)p_Var7;
    }
  } while( true );
}


// ==== 0011db34  clear  size=68

/* std::__split_buffer<android::perfmgr::RequestGroup,
   std::allocator<android::perfmgr::RequestGroup>&>::clear() */

void __thiscall
std::__split_buffer<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>&>
::clear(__split_buffer<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>&>
        *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(RequestGroup **)(this + 0x10) = (RequestGroup *)(lVar2 + -0x30);
    allocator<android::perfmgr::RequestGroup>::destroy
              (*(allocator<android::perfmgr::RequestGroup> **)(this + 0x20),
               (RequestGroup *)(lVar2 + -0x30));
    lVar2 = *(long *)(this + 0x10);
  }
  return;
}


// ==== 0011db78  vector  size=112

/* std::vector<android::perfmgr::RequestGroup, std::allocator<android::perfmgr::RequestGroup>
   >::vector(std::vector<android::perfmgr::RequestGroup,
   std::allocator<android::perfmgr::RequestGroup> > const&) */

void __thiscall
std::vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>::vector
          (vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
           *this,vector *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,(*(long *)(param_1 + 8) - *(long *)param_1 >> 4) * -0x5555555555555555);
    __construct_at_end<android::perfmgr::RequestGroup*>
              ((RequestGroup *)this,*(RequestGroup **)param_1,*(ulong *)(param_1 + 8));
    return;
  }
  return;
}


// ==== 0011dbe8  __vallocate  size=80

/* std::vector<android::perfmgr::RequestGroup, std::allocator<android::perfmgr::RequestGroup>
   >::__vallocate(unsigned long) */

void __thiscall
std::vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>::
__vallocate(vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
            *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 < 0x555555555555556) {
    pvVar1 = operator_new(param_1 * 0x30);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 0x30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0011dc38  __construct_at_end<android::perfmgr::RequestGroup*>  size=124

/* std::enable_if<__is_forward_iterator<android::perfmgr::RequestGroup*>::value, void>::type
   std::vector<android::perfmgr::RequestGroup, std::allocator<android::perfmgr::RequestGroup>
   >::__construct_at_end<android::perfmgr::RequestGroup*>(android::perfmgr::RequestGroup*,
   android::perfmgr::RequestGroup*, unsigned long) */

void std::vector<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>::
     __construct_at_end<android::perfmgr::RequestGroup*>
               (RequestGroup *param_1,RequestGroup *param_2,ulong param_3)

{
  string *this;
  
  if (param_2 != (RequestGroup *)param_3) {
    this = *(string **)(param_1 + 8);
    do {
      std::string::string(this,(string *)param_2);
      *(undefined8 *)(this + 0x20) = 0;
      *(string **)(this + 0x18) = this + 0x20;
      *(undefined8 *)(this + 0x28) = 0;
      map<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
      ::
      insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__tree_node<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,void*>*,long>>>
                ((map<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                  *)(this + 0x18),*(undefined8 *)((string *)param_2 + 0x18),(string *)param_2 + 0x20
                );
      param_2 = (RequestGroup *)((string *)param_2 + 0x30);
      this = (string *)(*(long *)(param_1 + 8) + 0x30);
      *(string **)(param_1 + 8) = this;
    } while (param_2 != (RequestGroup *)param_3);
  }
  return;
}


// ==== 0011dcb4  __emplace_back_slow_path<std::unique_ptr<android::perfmgr::FileNode,std::default_delete<android::perfmgr::FileNode>>>  size=336

/* void std::vector<std::unique_ptr<android::perfmgr::Node,
   std::default_delete<android::perfmgr::Node> >,
   std::allocator<std::unique_ptr<android::perfmgr::Node,
   std::default_delete<android::perfmgr::Node> > >
   >::__emplace_back_slow_path<std::unique_ptr<android::perfmgr::FileNode,
   std::default_delete<android::perfmgr::FileNode> > >(std::unique_ptr<android::perfmgr::FileNode,
   std::default_delete<android::perfmgr::FileNode> >&&) */

void __thiscall
std::
vector<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
::
__emplace_back_slow_path<std::unique_ptr<android::perfmgr::FileNode,std::default_delete<android::perfmgr::FileNode>>>
          (vector<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
           *this,unique_ptr *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  vector<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
  *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar8 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar9 = lVar8 + 1;
  if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar5 >> 3) < 0xfffffffffffffff) {
    uVar6 = lVar5 >> 2;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    local_58 = 0;
    if (uVar9 == 0) {
      pvVar2 = (void *)0x0;
      goto LAB_0011dd50;
    }
    if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar9 = 0x1fffffffffffffff;
  }
  local_58 = 0;
  pvVar2 = operator_new(uVar9 << 3);
LAB_0011dd50:
  puVar3 = (undefined8 *)((long)pvVar2 + lVar8 * 8);
  uVar4 = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  puVar7 = puVar3 + 1;
  *puVar3 = uVar4;
  local_70 = *(undefined8 **)this;
  local_60 = *(undefined8 **)(this + 8);
  if (local_60 != local_70) {
    do {
      local_60 = local_60 + -1;
      uVar4 = *local_60;
      *local_60 = 0;
      puVar3[-1] = uVar4;
      puVar3 = puVar3 + -1;
    } while (local_70 != local_60);
    local_70 = *(undefined8 **)this;
    local_60 = *(undefined8 **)(this + 8);
  }
  *(undefined8 **)this = puVar3;
  *(undefined8 **)(this + 8) = puVar7;
  local_58 = *(undefined8 *)(this + 0x10);
  *(void **)(this + 0x10) = (void *)((long)pvVar2 + uVar9 * 8);
  local_68 = local_70;
  __split_buffer<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>&>
  ::~__split_buffer((__split_buffer<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>&>
                     *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011de04  ~__split_buffer  size=100

/* std::__split_buffer<std::unique_ptr<android::perfmgr::Node,
   std::default_delete<android::perfmgr::Node> >,
   std::allocator<std::unique_ptr<android::perfmgr::Node,
   std::default_delete<android::perfmgr::Node> > >&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>&>
::~__split_buffer(__split_buffer<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>&>
                  *this)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  lVar1 = *(long *)(this + 8);
  lVar3 = *(long *)(this + 0x10);
  while (lVar3 != lVar1) {
    *(long *)(this + 0x10) = lVar3 + -8;
    plVar2 = *(long **)(lVar3 + -8);
    *(undefined8 *)(lVar3 + -8) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    lVar3 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011de68  __emplace_back_slow_path<std::unique_ptr<android::perfmgr::PropertyNode,std::default_delete<android::perfmgr::PropertyNode>>>  size=336

/* void std::vector<std::unique_ptr<android::perfmgr::Node,
   std::default_delete<android::perfmgr::Node> >,
   std::allocator<std::unique_ptr<android::perfmgr::Node,
   std::default_delete<android::perfmgr::Node> > >
   >::__emplace_back_slow_path<std::unique_ptr<android::perfmgr::PropertyNode,
   std::default_delete<android::perfmgr::PropertyNode> >
   >(std::unique_ptr<android::perfmgr::PropertyNode,
   std::default_delete<android::perfmgr::PropertyNode> >&&) */

void __thiscall
std::
vector<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
::
__emplace_back_slow_path<std::unique_ptr<android::perfmgr::PropertyNode,std::default_delete<android::perfmgr::PropertyNode>>>
          (vector<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
           *this,unique_ptr *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  vector<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
  *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar8 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar9 = lVar8 + 1;
  if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar5 >> 3) < 0xfffffffffffffff) {
    uVar6 = lVar5 >> 2;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    local_58 = 0;
    if (uVar9 == 0) {
      pvVar2 = (void *)0x0;
      goto LAB_0011df04;
    }
    if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar9 = 0x1fffffffffffffff;
  }
  local_58 = 0;
  pvVar2 = operator_new(uVar9 << 3);
LAB_0011df04:
  puVar3 = (undefined8 *)((long)pvVar2 + lVar8 * 8);
  uVar4 = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  puVar7 = puVar3 + 1;
  *puVar3 = uVar4;
  local_70 = *(undefined8 **)this;
  local_60 = *(undefined8 **)(this + 8);
  if (local_60 != local_70) {
    do {
      local_60 = local_60 + -1;
      uVar4 = *local_60;
      *local_60 = 0;
      puVar3[-1] = uVar4;
      puVar3 = puVar3 + -1;
    } while (local_70 != local_60);
    local_70 = *(undefined8 **)this;
    local_60 = *(undefined8 **)(this + 8);
  }
  *(undefined8 **)this = puVar3;
  *(undefined8 **)(this + 8) = puVar7;
  local_58 = *(undefined8 *)(this + 0x10);
  *(void **)(this + 0x10) = (void *)((long)pvVar2 + uVar9 * 8);
  local_68 = local_70;
  __split_buffer<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>&>
  ::~__split_buffer((__split_buffer<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>&>
                     *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011dfb8  __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>  size=176

/* std::pair<std::__tree_iterator<std::__value_type<std::string, unsigned long>,
   std::__tree_node<std::__value_type<std::string, unsigned long>, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, unsigned long>, std::__map_value_compare<std::string,
   std::__value_type<std::string, unsigned long>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, unsigned long> >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string const&>, std::tuple<> >(std::string const&, std::piecewise_construct_t
   const&, std::tuple<std::string const&>&&, std::tuple<>&&) */

__tree_node_base *
std::
__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
::
__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
          (string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  long lVar2;
  __tree_node_base **pp_Var3;
  __tree_node_base *p_Var4;
  __tree_end_node *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pp_Var3 = __find_equal<std::string>
                      ((__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                        *)param_1,&local_50,(string *)param_2);
  p_Var4 = *pp_Var3;
  bVar1 = p_Var4 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var4 = (__tree_node_base *)operator_new(0x40);
    std::string::string((string *)(p_Var4 + 0x20),*(string **)param_4);
    *(undefined8 *)(p_Var4 + 0x38) = 0;
    pp_Var3 = (__tree_node_base **)
              __insert_node_at((__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                                *)param_1,local_50,pp_Var3,p_Var4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pp_Var3,bVar1);
  }
  return p_Var4;
}


// ==== 0011e068  __find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string, unsigned long>,
   std::__map_value_compare<std::string, std::__value_type<std::string, unsigned long>,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string, unsigned long> >
   >::__find_equal<std::string >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string
   const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
           *this,__tree_end_node **param_1,string *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  string *__s1;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *p_Var5;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *p_Var6;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *p_Var7;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                 *)0x0) {
    *param_1 = (__tree_end_node *)p_Var5;
    return (__tree_node_base **)p_Var5;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(string **)(param_2 + 0x10);
  p_Var5 = this + 8;
  if (((byte)*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)((byte)*param_2 >> 1);
  }
  do {
    while( true ) {
      p_Var7 = p_Var6;
      _Var3 = p_Var7[0x20];
      uVar1 = (ulong)((byte)_Var3 >> 1);
      if (((byte)_Var3 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var7 + 0x28);
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_0011e100;
LAB_0011e118:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_0011e138;
      if (-1 < iVar4) goto LAB_0011e154;
LAB_0011e140:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
           *)0x0) {
LAB_0011e154:
        *param_1 = (__tree_end_node *)p_Var7;
        return (__tree_node_base **)p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                    **)(p_Var7 + 0x30);
        goto LAB_0011e118;
      }
LAB_0011e138:
      if (uVar2 <= uVar1) goto LAB_0011e154;
      goto LAB_0011e140;
    }
LAB_0011e100:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
         *)0x0) {
      *param_1 = (__tree_end_node *)p_Var7;
      return (__tree_node_base **)p_Var7;
    }
  } while( true );
}


// ==== 0011e18c  __insert_node_at  size=84

/* std::__tree<std::__value_type<std::string, unsigned long>, std::__map_value_compare<std::string,
   std::__value_type<std::string, unsigned long>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, unsigned long> >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
::__insert_node_at(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(__tree_end_node **)(param_3 + 0x10) = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = *param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 0011e1e0  find<std::string>  size=268

/* std::__tree_iterator<std::__value_type<std::string, unsigned long>,
   std::__tree_node<std::__value_type<std::string, unsigned long>, void*>*, long>
   std::__tree<std::__value_type<std::string, unsigned long>, std::__map_value_compare<std::string,
   std::__value_type<std::string, unsigned long>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, unsigned long> > >::find<std::string >(std::string
   const&) */

__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
* __thiscall
std::
__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
::find<std::string>(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                    *this,string *param_1)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  string *__s2;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  _Var4;
  uint uVar5;
  int iVar6;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *__s1;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *p_Var7;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *p_Var8;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *p_Var9;
  
  p_Var7 = this + 8;
  p_Var9 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
             **)p_Var7;
  if (p_Var9 != (__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                 *)0x0) {
    uVar3 = *(ulong *)(param_1 + 8);
    __s2 = *(string **)(param_1 + 0x10);
    p_Var8 = p_Var7;
    if (((byte)*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
      uVar3 = (ulong)((byte)*param_1 >> 1);
    }
    do {
      _Var4 = p_Var9[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var9 + 0x28);
      }
      sVar2 = uVar3;
      if (uVar1 <= uVar3) {
        sVar2 = uVar1;
      }
      if (sVar2 == 0) {
LAB_0011e258:
        uVar5 = (uint)(uVar3 < uVar1);
        if (uVar1 < uVar3) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        __s1 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                 **)(p_Var9 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          __s1 = p_Var9 + 0x21;
        }
        uVar5 = memcmp(__s1,__s2,sVar2);
        if (uVar5 == 0) goto LAB_0011e258;
      }
      if ((int)uVar5 >= 0) {
        p_Var8 = p_Var9;
      }
      p_Var9 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                 **)(p_Var9 + (ulong)((int)uVar5 < 0) * 8);
    } while (p_Var9 != (__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                        *)0x0);
    if (p_Var8 != p_Var7) {
      _Var4 = p_Var8[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var8 + 0x28);
      }
      sVar2 = uVar1;
      if (uVar3 <= uVar1) {
        sVar2 = uVar3;
      }
      if (sVar2 != 0) {
        p_Var9 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                   **)(p_Var8 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          p_Var9 = p_Var8 + 0x21;
        }
        iVar6 = memcmp(__s2,p_Var9,sVar2);
        if (iVar6 != 0) {
          if (iVar6 < 0) {
            return p_Var7;
          }
          return p_Var8;
        }
      }
      if (uVar1 <= uVar3) {
        return p_Var8;
      }
    }
  }
  return p_Var7;
}


// ==== 0011e2ec  find<std::string>  size=268

/* std::__tree_iterator<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   void*>*, long> std::__tree<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > > >
   >::find<std::string >(std::string const&) */

__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
::find<std::string>(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                    *this,string *param_1)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  string *__s2;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  _Var4;
  uint uVar5;
  int iVar6;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *__s1;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var8;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  *p_Var9;
  
  p_Var7 = this + 8;
  p_Var9 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
             **)p_Var7;
  if (p_Var9 != (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                 *)0x0) {
    uVar3 = *(ulong *)(param_1 + 8);
    __s2 = *(string **)(param_1 + 0x10);
    p_Var8 = p_Var7;
    if (((byte)*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
      uVar3 = (ulong)((byte)*param_1 >> 1);
    }
    do {
      _Var4 = p_Var9[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var9 + 0x28);
      }
      sVar2 = uVar3;
      if (uVar1 <= uVar3) {
        sVar2 = uVar1;
      }
      if (sVar2 == 0) {
LAB_0011e364:
        uVar5 = (uint)(uVar3 < uVar1);
        if (uVar1 < uVar3) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        __s1 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                 **)(p_Var9 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          __s1 = p_Var9 + 0x21;
        }
        uVar5 = memcmp(__s1,__s2,sVar2);
        if (uVar5 == 0) goto LAB_0011e364;
      }
      if ((int)uVar5 >= 0) {
        p_Var8 = p_Var9;
      }
      p_Var9 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                 **)(p_Var9 + (ulong)((int)uVar5 < 0) * 8);
    } while (p_Var9 != (__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                        *)0x0);
    if (p_Var8 != p_Var7) {
      _Var4 = p_Var8[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var8 + 0x28);
      }
      sVar2 = uVar1;
      if (uVar3 <= uVar1) {
        sVar2 = uVar3;
      }
      if (sVar2 != 0) {
        p_Var9 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                   **)(p_Var8 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          p_Var9 = p_Var8 + 0x21;
        }
        iVar6 = memcmp(__s2,p_Var9,sVar2);
        if (iVar6 != 0) {
          if (iVar6 < 0) {
            return p_Var7;
          }
          return p_Var8;
        }
      }
      if (uVar1 <= uVar3) {
        return p_Var8;
      }
    }
  }
  return p_Var7;
}


// ==== 0011e3f8  __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>  size=180

/* std::pair<std::__tree_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   std::__tree_node<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > > > >::__emplace_unique_key_args<std::string,
   std::piecewise_construct_t const&, std::tuple<std::string const&>, std::tuple<> >(std::string
   const&, std::piecewise_construct_t const&, std::tuple<std::string const&>&&, std::tuple<>&&) */

__tree_node_base *
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
::
__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
          (string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  long lVar2;
  __tree_node_base **pp_Var3;
  __tree_node_base *p_Var4;
  __tree_end_node *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pp_Var3 = __find_equal<std::string>
                      ((__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                        *)param_1,&local_50,(string *)param_2);
  p_Var4 = *pp_Var3;
  bVar1 = p_Var4 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var4 = (__tree_node_base *)operator_new(0x50);
    std::string::string((string *)(p_Var4 + 0x20),*(string **)param_4);
    *(undefined8 *)(p_Var4 + 0x38) = 0;
    *(undefined8 *)(p_Var4 + 0x40) = 0;
    *(undefined8 *)(p_Var4 + 0x48) = 0;
    pp_Var3 = (__tree_node_base **)
              __insert_node_at((__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
                                *)param_1,local_50,pp_Var3,p_Var4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pp_Var3,bVar1);
  }
  return p_Var4;
}


// ==== 0011e4ac  __emplace_back_slow_path<unsigned_long&,unsigned_long&,std::chrono::duration<long_long,std::ratio<1l,1000l>>>  size=320

/* void std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction>
   >::__emplace_back_slow_path<unsigned long&, unsigned long&, std::chrono::duration<long long,
   std::ratio<1l, 1000l> > >(unsigned long&, unsigned long&, std::chrono::duration<long long,
   std::ratio<1l, 1000l> >&&) */

void __thiscall
std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>::
__emplace_back_slow_path<unsigned_long&,unsigned_long&,std::chrono::duration<long_long,std::ratio<1l,1000l>>>
          (vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>> *this,
          ulong *param_1,ulong *param_2,duration *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *local_70;
  long local_68;
  ulong *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar6 = uVar2 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = *(long *)(this + 0x10) - *(long *)this >> 3;
  uVar4 = 0xaaaaaaaaaaaaaaa;
  if (((ulong)(lVar5 * -0x5555555555555555) < 0x555555555555555) &&
     (uVar3 = lVar5 * 0x5555555555555556, uVar4 = uVar6, uVar6 <= uVar3)) {
    uVar4 = uVar3;
  }
  __split_buffer<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>&>::
  __split_buffer((__split_buffer<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>&>
                  *)&local_70,uVar4,uVar2,(allocator *)(this + 0x10));
  uVar6 = *param_2;
  uVar2 = *(ulong *)param_3;
  *local_60 = *param_1;
  local_60[1] = uVar6;
  local_60[2] = uVar2;
  local_60 = local_60 + 3;
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  if ((long)local_60 - local_68 != 0) {
    local_60 = local_60 + ((((long)local_60 - local_68) - 0x18U) / 0x18 ^ 0xffffffffffffffff) * 3;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011e5ec  __split_buffer  size=116

/* std::__split_buffer<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction>&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<android::perfmgr::NodeAction>&) */

void __thiscall
std::__split_buffer<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>&>::
__split_buffer(__split_buffer<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>&>
               *this,ulong param_1,ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x18);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x18);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x18);
  return;
}


// ==== 0011e660  __swap_out_circular_buffer  size=120

/* std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction>
   >::__swap_out_circular_buffer(std::__split_buffer<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction>&>&) */

void __thiscall
std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>::
__swap_out_circular_buffer
          (vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>> *this,
          __split_buffer *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(*(long *)(param_1 + 8) - __n);
  *(void **)(param_1 + 8) = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = *(void **)(param_1 + 8);
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0011e6d8  find<std::string>  size=268

/* std::__tree_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*>*, long>
   std::__tree<std::__value_type<std::string, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > > >::find<std::string >(std::string
   const&) */

__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
::find<std::string>(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                    *this,string *param_1)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  string *__s2;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  _Var4;
  uint uVar5;
  int iVar6;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *__s1;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var8;
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  *p_Var9;
  
  p_Var7 = this + 8;
  p_Var9 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
             **)p_Var7;
  if (p_Var9 != (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                 *)0x0) {
    uVar3 = *(ulong *)(param_1 + 8);
    __s2 = *(string **)(param_1 + 0x10);
    p_Var8 = p_Var7;
    if (((byte)*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
      uVar3 = (ulong)((byte)*param_1 >> 1);
    }
    do {
      _Var4 = p_Var9[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var9 + 0x28);
      }
      sVar2 = uVar3;
      if (uVar1 <= uVar3) {
        sVar2 = uVar1;
      }
      if (sVar2 == 0) {
LAB_0011e750:
        uVar5 = (uint)(uVar3 < uVar1);
        if (uVar1 < uVar3) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        __s1 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                 **)(p_Var9 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          __s1 = p_Var9 + 0x21;
        }
        uVar5 = memcmp(__s1,__s2,sVar2);
        if (uVar5 == 0) goto LAB_0011e750;
      }
      if ((int)uVar5 >= 0) {
        p_Var8 = p_Var9;
      }
      p_Var9 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                 **)(p_Var9 + (ulong)((int)uVar5 < 0) * 8);
    } while (p_Var9 != (__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                        *)0x0);
    if (p_Var8 != p_Var7) {
      _Var4 = p_Var8[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var8 + 0x28);
      }
      sVar2 = uVar1;
      if (uVar3 <= uVar1) {
        sVar2 = uVar3;
      }
      if (sVar2 != 0) {
        p_Var9 = *(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                   **)(p_Var8 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          p_Var9 = p_Var8 + 0x21;
        }
        iVar6 = memcmp(__s2,p_Var9,sVar2);
        if (iVar6 != 0) {
          if (iVar6 < 0) {
            return p_Var7;
          }
          return p_Var8;
        }
      }
      if (uVar1 <= uVar3) {
        return p_Var8;
      }
    }
  }
  return p_Var7;
}


// ==== 0011e7e4  __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>  size=180

/* std::pair<std::__tree_iterator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string const&>, std::tuple<> >(std::string const&, std::piecewise_construct_t
   const&, std::tuple<std::string const&>&&, std::tuple<>&&) */

__tree_node_base *
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
::
__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
          (string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  long lVar2;
  __tree_node_base **pp_Var3;
  __tree_node_base *p_Var4;
  __tree_end_node *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pp_Var3 = __find_equal<std::string>
                      ((__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                        *)param_1,&local_50,(string *)param_2);
  p_Var4 = *pp_Var3;
  bVar1 = p_Var4 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var4 = (__tree_node_base *)operator_new(0x50);
    std::string::string((string *)(p_Var4 + 0x20),*(string **)param_4);
    *(undefined8 *)(p_Var4 + 0x38) = 0;
    *(undefined8 *)(p_Var4 + 0x40) = 0;
    *(undefined8 *)(p_Var4 + 0x48) = 0;
    pp_Var3 = (__tree_node_base **)
              __insert_node_at((__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
                                *)param_1,local_50,pp_Var3,p_Var4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pp_Var3,bVar1);
  }
  return p_Var4;
}


// ==== 0011e898  __vdeallocate  size=112

/* std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> >::__vdeallocate() */

void __thiscall
std::
vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
::__vdeallocate(vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
                *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)this;
  if (pvVar3 != (void *)0x0) {
    pvVar2 = *(void **)(this + 8);
    pvVar1 = pvVar3;
    if (pvVar2 != pvVar3) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0x30);
        allocator_traits<std::allocator<android::perfmgr::HintManager::NodeValue>>::
        __destroy<android::perfmgr::HintManager::NodeValue>();
      } while (pvVar3 != pvVar2);
      pvVar1 = *(void **)this;
    }
    *(void **)(this + 8) = pvVar3;
    operator_delete(pvVar1);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  return;
}


// ==== 0011e908  __push_back_slow_path<android::perfmgr::HintManager::NodeValue>  size=280

/* void std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue>
   >::__push_back_slow_path<android::perfmgr::HintManager::NodeValue>(android::perfmgr::HintManager::NodeValue&&)
    */

void __thiscall
std::
vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
::__push_back_slow_path<android::perfmgr::HintManager::NodeValue>
          (vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
           *this,NodeValue *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  __split_buffer<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>&>
  a_Stack_60 [16];
  undefined8 *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar3 = (*(long *)(this + 8) - *(long *)this >> 4) * -0x5555555555555555;
  uVar1 = uVar3 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar6 = *(long *)(this + 0x10) - *(long *)this >> 4;
  uVar5 = 0x555555555555555;
  if (((ulong)(lVar6 * -0x5555555555555555) < 0x2aaaaaaaaaaaaaa) &&
     (uVar4 = lVar6 * 0x5555555555555556, uVar5 = uVar1, uVar1 <= uVar4)) {
    uVar5 = uVar4;
  }
  __split_buffer<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>&>
  ::__split_buffer(a_Stack_60,uVar5,uVar3,(allocator *)(this + 0x10));
  uVar8 = *(undefined8 *)(param_1 + 8);
  uVar7 = *(undefined8 *)param_1;
  local_50[2] = *(undefined8 *)(param_1 + 0x10);
  local_50[1] = uVar8;
  *local_50 = uVar7;
  uVar8 = *(undefined8 *)(param_1 + 0x20);
  uVar7 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = 0;
  local_50[5] = *(undefined8 *)(param_1 + 0x28);
  local_50[4] = uVar8;
  local_50[3] = uVar7;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  local_50 = local_50 + 6;
  __swap_out_circular_buffer(this,(__split_buffer *)a_Stack_60);
  __split_buffer<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>&>
  ::~__split_buffer(a_Stack_60);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011ea20  __split_buffer  size=116

/* std::__split_buffer<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue>&>::__split_buffer(unsigned long,
   unsigned long, std::allocator<android::perfmgr::HintManager::NodeValue>&) */

void __thiscall
std::
__split_buffer<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>&>
::__split_buffer(__split_buffer<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>&>
                 *this,ulong param_1,ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x555555555555555 < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x30);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x30);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x30);
  return;
}


// ==== 0011ea94  __swap_out_circular_buffer  size=152

/* std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue>
   >::__swap_out_circular_buffer(std::__split_buffer<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue>&>&) */

void __thiscall
std::
vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
::__swap_out_circular_buffer
          (vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
           *this,__split_buffer *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  lVar1 = *(long *)this;
  lVar4 = *(long *)(this + 8);
  if (lVar4 == lVar1) {
    lVar3 = *(long *)(param_1 + 8);
  }
  else {
    lVar3 = *(long *)(param_1 + 8);
    do {
      uVar5 = *(undefined8 *)(lVar4 + -0x28);
      uVar2 = *(undefined8 *)(lVar4 + -0x30);
      *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar4 + -0x20);
      *(undefined8 *)(lVar3 + -0x28) = uVar5;
      *(undefined8 *)(lVar3 + -0x30) = uVar2;
      uVar5 = *(undefined8 *)(lVar4 + -0x10);
      uVar2 = *(undefined8 *)(lVar4 + -0x18);
      *(undefined8 *)(lVar4 + -0x28) = 0;
      *(undefined8 *)(lVar4 + -0x20) = 0;
      *(undefined8 *)(lVar4 + -0x30) = 0;
      *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar4 + -8);
      *(undefined8 *)(lVar3 + -0x10) = uVar5;
      *(undefined8 *)(lVar3 + -0x18) = uVar2;
      *(undefined8 *)(lVar4 + -0x10) = 0;
      *(undefined8 *)(lVar4 + -8) = 0;
      *(undefined8 *)(lVar4 + -0x18) = 0;
      lVar4 = lVar4 + -0x30;
      lVar3 = *(long *)(param_1 + 8) + -0x30;
      *(long *)(param_1 + 8) = lVar3;
    } while (lVar1 != lVar4);
    lVar1 = *(long *)this;
  }
  *(long *)this = lVar3;
  *(long *)(param_1 + 8) = lVar1;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0011eb2c  ~__split_buffer  size=52

/* std::__split_buffer<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue>&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>&>
::~__split_buffer(__split_buffer<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>&>
                  *this)

{
  clear(this);
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011eb60  clear  size=68

/* std::__split_buffer<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue>&>::clear() */

void __thiscall
std::
__split_buffer<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>&>
::clear(__split_buffer<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>&>
        *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(long *)(this + 0x10) = lVar2 + -0x30;
    allocator_traits<std::allocator<android::perfmgr::HintManager::NodeValue>>::
    __destroy<android::perfmgr::HintManager::NodeValue>();
    lVar2 = *(long *)(this + 0x10);
  }
  return;
}


// ==== 0011eba4  Node  size=156

/* android::perfmgr::Node::Node(std::string, std::string,
   std::vector<android::perfmgr::RequestGroup, std::allocator<android::perfmgr::RequestGroup> >,
   unsigned long, bool) */

void __thiscall
android::perfmgr::Node::Node
          (Node *this,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,long param_5,
          byte param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined **)this = PTR_vtable_0012f4a0 + 0x10;
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(this + 0x18) = param_2[2];
  *(undefined8 *)(this + 0x10) = uVar2;
  *(undefined8 *)(this + 8) = uVar1;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  uVar2 = param_3[1];
  uVar1 = *param_3;
  *(undefined8 *)(this + 0x30) = param_3[2];
  *(undefined8 *)(this + 0x28) = uVar2;
  *(undefined8 *)(this + 0x20) = uVar1;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x38) = *param_4;
  *(undefined8 *)(this + 0x40) = param_4[1];
  *(undefined8 *)(this + 0x48) = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  *(long *)(this + 0x50) = param_5;
  this[0x58] = (Node)(param_6 & 1);
  if ((param_6 & 1) != 0) {
    param_5 = (*(long *)(this + 0x40) - *(long *)(this + 0x38) >> 4) * -0x5555555555555555;
  }
  *(long *)(this + 0x60) = param_5;
  *(undefined4 *)(this + 0x68) = 0;
  return;
}


// ==== 0011ec40  AddRequest  size=312

/* android::perfmgr::Node::AddRequest(unsigned long, std::string const&,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > >) */

void __thiscall
android::perfmgr::Node::AddRequest(Node *this,ulong param_1,undefined8 param_2,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  ostream *poVar6;
  ulong uVar7;
  LogMessage aLStack_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar7 = (*(long *)(this + 0x40) - *(long *)(this + 0x38) >> 4) * -0x5555555555555555;
  if (uVar7 < param_1 || uVar7 - param_1 == 0) {
    iVar3 = android::base::GetMinimumLogSeverity();
    if (iVar3 < 5) {
      puVar5 = (undefined4 *)__errno();
      uVar1 = *puVar5;
      android::base::LogMessage::LogMessage
                (aLStack_50,"vendor/oculus/services/power/perfmgr/Node.cc",0x2f,0,4,"libperfmgr",
                 0xffffffff);
      poVar6 = (ostream *)android::base::LogMessage::stream();
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar6,"Value index out of bound: ",0x1a);
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,param_1);
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6," ,size: ",8);
      std::ostream::operator<<
                (poVar6,(*(long *)(this + 0x40) - *(long *)(this + 0x38) >> 4) * -0x5555555555555555
                );
      android::base::LogMessage::~LogMessage(aLStack_50);
      uVar4 = 0;
      *puVar5 = uVar1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    RequestGroup::AddRequest
              ((RequestGroup *)(*(long *)(this + 0x38) + param_1 * 0x30),param_2,param_4);
    uVar4 = 1;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0011ed78  RemoveRequest  size=92

/* android::perfmgr::Node::RemoveRequest(std::string const&) */

uint __thiscall android::perfmgr::Node::RemoveRequest(Node *this,string *param_1)

{
  RequestGroup *pRVar1;
  uint uVar2;
  RequestGroup *this_00;
  uint uVar3;
  
  this_00 = *(RequestGroup **)(this + 0x38);
  pRVar1 = *(RequestGroup **)(this + 0x40);
  if (this_00 == pRVar1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    do {
      uVar2 = RequestGroup::RemoveRequest(this_00,param_1);
      this_00 = this_00 + 0x30;
      uVar3 = uVar3 | uVar2;
    } while (pRVar1 != this_00);
  }
  return uVar3 & 1;
}


// ==== 0011edd4  GetName  size=8

/* android::perfmgr::Node::GetName() const */

Node * __thiscall android::perfmgr::Node::GetName(Node *this)

{
  return this + 8;
}


// ==== 0011eddc  GetPath  size=8

/* android::perfmgr::Node::GetPath() const */

Node * __thiscall android::perfmgr::Node::GetPath(Node *this)

{
  return this + 0x20;
}


// ==== 0011ede4  GetValueIndex  size=284

/* android::perfmgr::Node::GetValueIndex(std::string const&, unsigned long*) const */

undefined8 __thiscall
android::perfmgr::Node::GetValueIndex(Node *this,string *param_1,ulong *param_2)

{
  string *__s2;
  size_t __n;
  size_t sVar1;
  string sVar2;
  string sVar3;
  int iVar4;
  string *psVar5;
  string *__s1;
  size_t sVar6;
  ulong uVar7;
  
  if (*(long *)(this + 0x40) != *(long *)(this + 0x38)) {
    uVar7 = 0;
    do {
      psVar5 = (string *)RequestGroup::GetRequestValue();
      sVar2 = *psVar5;
      sVar3 = *param_1;
      sVar6 = (size_t)((byte)sVar2 >> 1);
      __n = sVar6;
      if (((byte)sVar2 & 1) != 0) {
        __n = *(size_t *)(psVar5 + 8);
      }
      sVar1 = (ulong)((byte)sVar3 >> 1);
      if (((byte)sVar3 & 1) != 0) {
        sVar1 = *(size_t *)(param_1 + 8);
      }
      if (__n == sVar1) {
        __s1 = *(string **)(psVar5 + 0x10);
        if (((byte)sVar2 & 1) == 0) {
          __s1 = psVar5 + 1;
        }
        __s2 = param_1 + 1;
        if (((byte)sVar3 & 1) != 0) {
          __s2 = *(string **)(param_1 + 0x10);
        }
        if (((byte)sVar2 & 1) == 0) {
          while( true ) {
            if (__n == 0) goto LAB_0011eee0;
            psVar5 = psVar5 + 1;
            if (*psVar5 != *__s2) break;
            sVar6 = sVar6 - 1;
            __s2 = __s2 + 1;
            __n = sVar6;
          }
        }
        else if ((__n == 0) || (iVar4 = memcmp(__s1,__s2,__n), iVar4 == 0)) {
LAB_0011eee0:
          *param_2 = uVar7;
          return 1;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (ulong)((*(long *)(this + 0x40) - *(long *)(this + 0x38) >> 4) *
                            -0x5555555555555555));
  }
  return 0;
}


// ==== 0011ef00  GetDefaultIndex  size=8

/* android::perfmgr::Node::GetDefaultIndex() const */

undefined8 __thiscall android::perfmgr::Node::GetDefaultIndex(Node *this)

{
  return *(undefined8 *)(this + 0x50);
}


// ==== 0011ef08  GetResetOnInit  size=8

/* android::perfmgr::Node::GetResetOnInit() const */

Node __thiscall android::perfmgr::Node::GetResetOnInit(Node *this)

{
  return this[0x58];
}


// ==== 0011ef10  GetValues  size=124

/* android::perfmgr::Node::GetValues() const */

void android::perfmgr::Node::GetValues(void)

{
  long lVar1;
  long lVar2;
  long in_x0;
  string *psVar3;
  vector<std::string,std::allocator<std::string>> *in_x8;
  
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  lVar2 = *(long *)(in_x0 + 0x40);
  for (lVar1 = *(long *)(in_x0 + 0x38); lVar1 != lVar2; lVar1 = lVar1 + 0x30) {
    psVar3 = (string *)RequestGroup::GetRequestValue();
    if (*(string **)(in_x8 + 8) < *(string **)(in_x8 + 0x10)) {
      std::string::string(*(string **)(in_x8 + 8),psVar3);
      *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 0x18;
    }
    else {
      std::vector<std::string,std::allocator<std::string>>::
      __emplace_back_slow_path<std::string_const&>(in_x8,psVar3);
    }
  }
  return;
}


// ==== 0011ef8c  __emplace_back_slow_path<std::string_const&>  size=336

/* void std::vector<std::string, std::allocator<std::string >
   >::__emplace_back_slow_path<std::string const&>(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__emplace_back_slow_path<std::string_const&>
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_60;
  long local_58;
  string *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = uVar4 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
  uVar6 = 0xaaaaaaaaaaaaaaa;
  if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
     (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
    uVar6 = uVar5;
  }
  __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,uVar4,
             (allocator *)(this + 0x10));
  std::string::string(local_50,param_1);
  psVar2 = local_50 + 0x18;
  local_60 = *(long *)this;
  local_50 = *(string **)(this + 8);
  if (local_50 != (string *)local_60) {
    do {
      uVar9 = *(undefined8 *)((long)local_50 + -0x10);
      uVar8 = *(undefined8 *)((long)local_50 + -0x18);
      *(undefined8 *)(local_58 + -8) = *(undefined8 *)((long)local_50 + -8);
      *(undefined8 *)(local_58 + -0x10) = uVar9;
      *(undefined8 *)(local_58 + -0x18) = uVar8;
      *(undefined8 *)((long)local_50 + -0x10) = 0;
      *(undefined8 *)((long)local_50 + -8) = 0;
      *(undefined8 *)((long)local_50 + -0x18) = 0;
      local_50 = (string *)((long)local_50 + -0x18);
      local_58 = local_58 + -0x18;
    } while ((string *)local_60 != local_50);
    local_60 = *(long *)this;
    local_50 = *(string **)(this + 8);
  }
  *(long *)this = local_58;
  *(string **)(this + 8) = psVar2;
  uVar8 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = local_48;
  local_58 = local_60;
  local_48 = uVar8;
  __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011f0dc  Request  size=676

/* android::perfmgr::NodeLooperThread::Request(std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > const&, std::string const&) */

uint __thiscall
android::perfmgr::NodeLooperThread::Request(NodeLooperThread *this,vector *param_1,string *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined4 *puVar9;
  ostream *poVar10;
  uint uVar11;
  long lVar12;
  LogMessage aLStack_70 [8];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar7 = android::Thread::exitPending();
  if ((uVar7 & 1) == 0) {
    uVar7 = android::Thread::isRunning();
    if (((uVar7 & 1) == 0) && (iVar5 = android::base::GetMinimumLogSeverity(), iVar5 < 7)) {
      puVar9 = (undefined4 *)__errno();
      uVar3 = *puVar9;
      android::base::LogMessage::LogMessage
                (aLStack_70,"vendor/oculus/services/power/perfmgr/NodeLooperThread.cc",0x23,0,6,
                 "libperfmgr",0xffffffff);
      poVar10 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar10,"NodeLooperThread stopped, abort...",0x22);
      android::base::LogMessage::~LogMessage(aLStack_70);
      *puVar9 = uVar3;
    }
    pthread_mutex_lock((pthread_mutex_t *)(this + 0xd0));
    puVar2 = *(ulong **)(param_1 + 8);
    uVar11 = 1;
    for (puVar1 = *(ulong **)param_1; puVar1 != puVar2; puVar1 = puVar1 + 3) {
      if (*puVar1 < (ulong)(*(long *)(this + 0x90) - *(long *)(this + 0x88) >> 3)) {
        lVar12 = 0x7fffffffffffffff;
        if (puVar1[2] != 0) {
          lVar8 = std::chrono::steady_clock::now();
          if ((long)puVar1[2] < (0x7fffffffffffffff - lVar8) / 1000000) {
            lVar12 = lVar8 + puVar1[2] * 1000000;
          }
        }
        uVar6 = Node::AddRequest(*(Node **)(*(long *)(this + 0x88) + *puVar1 * 8),puVar1[1],param_2,
                                 lVar12);
        uVar11 = uVar11 & uVar6;
      }
      else {
        iVar5 = android::base::GetMinimumLogSeverity();
        if (iVar5 < 5) {
          puVar9 = (undefined4 *)__errno();
          uVar3 = *puVar9;
          android::base::LogMessage::LogMessage
                    (aLStack_70,"vendor/oculus/services/power/perfmgr/NodeLooperThread.cc",0x2a,0,4,
                     "libperfmgr",0xffffffff);
          poVar10 = (ostream *)android::base::LogMessage::stream();
          poVar10 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar10,"Node index out of bound: ",0x19);
          poVar10 = (ostream *)std::ostream::operator<<(poVar10,*puVar1);
          poVar10 = std::__put_character_sequence<char,std::char_traits<char>>(poVar10," ,size: ",8)
          ;
          std::ostream::operator<<(poVar10,*(long *)(this + 0x90) - *(long *)(this + 0x88) >> 3);
          android::base::LogMessage::~LogMessage(aLStack_70);
          uVar11 = 0;
          *puVar9 = uVar3;
        }
        else {
          uVar11 = 0;
        }
      }
    }
    pthread_cond_signal((pthread_cond_t *)(this + 0xa0));
    uVar6 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd0));
    uVar7 = (ulong)uVar6;
  }
  else {
    uVar7 = android::base::GetMinimumLogSeverity();
    if ((int)uVar7 < 4) {
      puVar9 = (undefined4 *)__errno();
      uVar3 = *puVar9;
      android::base::LogMessage::LogMessage
                (aLStack_70,"vendor/oculus/services/power/perfmgr/NodeLooperThread.cc",0x1f,0,3,
                 "libperfmgr",0xffffffff);
      poVar10 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar10,"NodeLooperThread is exiting",0x1b);
      uVar7 = android::base::LogMessage::~LogMessage(aLStack_70);
      uVar11 = 0;
      *puVar9 = uVar3;
    }
    else {
      uVar11 = 0;
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return uVar11;
}


// ==== 0011f380  Cancel  size=624

/* android::perfmgr::NodeLooperThread::Cancel(std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > const&, std::string const&) */

undefined4 __thiscall
android::perfmgr::NodeLooperThread::Cancel(NodeLooperThread *this,vector *param_1,string *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ostream *poVar9;
  undefined4 uVar10;
  LogMessage aLStack_70 [8];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar7 = android::Thread::exitPending();
  if ((uVar7 & 1) == 0) {
    uVar7 = android::Thread::isRunning();
    if (((uVar7 & 1) == 0) && (iVar5 = android::base::GetMinimumLogSeverity(), iVar5 < 7)) {
      puVar8 = (undefined4 *)__errno();
      uVar10 = *puVar8;
      android::base::LogMessage::LogMessage
                (aLStack_70,"vendor/oculus/services/power/perfmgr/NodeLooperThread.cc",0x48,0,6,
                 "libperfmgr",0xffffffff);
      poVar9 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar9,"NodeLooperThread stopped, abort...",0x22);
      android::base::LogMessage::~LogMessage(aLStack_70);
      *puVar8 = uVar10;
    }
    pthread_mutex_lock((pthread_mutex_t *)(this + 0xd0));
    puVar2 = *(ulong **)(param_1 + 8);
    uVar10 = 1;
    for (puVar1 = *(ulong **)param_1; puVar1 != puVar2; puVar1 = puVar1 + 3) {
      if (*puVar1 < (ulong)(*(long *)(this + 0x90) - *(long *)(this + 0x88) >> 3)) {
        Node::RemoveRequest(*(Node **)(*(long *)(this + 0x88) + *puVar1 * 8),param_2);
      }
      else {
        iVar5 = android::base::GetMinimumLogSeverity();
        if (iVar5 < 5) {
          puVar8 = (undefined4 *)__errno();
          uVar3 = *puVar8;
          android::base::LogMessage::LogMessage
                    (aLStack_70,"vendor/oculus/services/power/perfmgr/NodeLooperThread.cc",0x4f,0,4,
                     "libperfmgr",0xffffffff);
          poVar9 = (ostream *)android::base::LogMessage::stream();
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar9,"Node index out of bound: ",0x19);
          poVar9 = (ostream *)std::ostream::operator<<(poVar9,*puVar1);
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>(poVar9," ,size: ",8);
          std::ostream::operator<<(poVar9,*(long *)(this + 0x90) - *(long *)(this + 0x88) >> 3);
          android::base::LogMessage::~LogMessage(aLStack_70);
          uVar10 = 0;
          *puVar8 = uVar3;
        }
        else {
          uVar10 = 0;
        }
      }
    }
    pthread_cond_signal((pthread_cond_t *)(this + 0xa0));
    uVar6 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd0));
    uVar7 = (ulong)uVar6;
  }
  else {
    uVar7 = android::base::GetMinimumLogSeverity();
    if ((int)uVar7 < 4) {
      puVar8 = (undefined4 *)__errno();
      uVar3 = *puVar8;
      android::base::LogMessage::LogMessage
                (aLStack_70,"vendor/oculus/services/power/perfmgr/NodeLooperThread.cc",0x44,0,3,
                 "libperfmgr",0xffffffff);
      poVar9 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar9,"NodeLooperThread is exiting",0x1b);
      uVar7 = android::base::LogMessage::~LogMessage(aLStack_70);
      uVar10 = 0;
      *puVar8 = uVar3;
    }
    else {
      uVar10 = 0;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 0011f5f0  DumpToFd  size=96

/* android::perfmgr::NodeLooperThread::DumpToFd(int) */

int __thiscall android::perfmgr::NodeLooperThread::DumpToFd(NodeLooperThread *this,int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xd0));
  puVar1 = *(undefined8 **)(this + 0x90);
  for (puVar3 = *(undefined8 **)(this + 0x88); puVar3 != puVar1; puVar3 = puVar3 + 1) {
    (**(code **)(*(long *)*puVar3 + 0x18))((long *)*puVar3,param_1);
  }
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd0));
  return iVar2;
}


// ==== 0011f650  threadLoop  size=512

/* android::perfmgr::NodeLooperThread::threadLoop() */

undefined8 __thiscall android::perfmgr::NodeLooperThread::threadLoop(NodeLooperThread *this)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  undefined8 *puVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined4 *puVar7;
  ostream *poVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  timespec local_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  __mutex = (pthread_mutex_t *)(this + 0xd0);
  pthread_mutex_lock(__mutex);
  puVar2 = *(undefined8 **)(this + 0x90);
  puVar10 = *(undefined8 **)(this + 0x88);
  if (*(undefined8 **)(this + 0x88) != puVar2) {
    do {
      puVar9 = puVar10 + 1;
      (**(code **)(*(long *)*puVar10 + 0x10))((long *)*puVar10,0);
      puVar10 = puVar9;
    } while (puVar2 != puVar9);
    puVar2 = *(undefined8 **)(this + 0x90);
    if (*(undefined8 **)(this + 0x88) != puVar2) {
      lVar11 = 0x7fffffffffffffff;
      puVar10 = *(undefined8 **)(this + 0x88);
      do {
        puVar9 = puVar10 + 1;
        lVar6 = (**(code **)(*(long *)*puVar10 + 0x10))((long *)*puVar10,1);
        if (lVar6 <= lVar11) {
          lVar11 = lVar6;
        }
        puVar10 = puVar9;
      } while (puVar2 != puVar9);
      lVar6 = lVar11 * 1000000;
      if (0x8637bd05af5 < lVar11) {
        lVar6 = 0x7fffffffffffffff;
      }
      goto LAB_0011f70c;
    }
  }
  lVar6 = 0x7fffffffffffffff;
LAB_0011f70c:
  iVar5 = android::base::GetMinimumLogSeverity();
  if (iVar5 < 1) {
    puVar7 = (undefined4 *)__errno();
    uVar3 = *puVar7;
    android::base::LogMessage::LogMessage
              ((LogMessage *)&local_58,"vendor/oculus/services/power/perfmgr/NodeLooperThread.cc",
               0x73,0,0,"libperfmgr",0xffffffff);
    poVar8 = (ostream *)android::base::LogMessage::stream();
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar8,"NodeLooperThread will wait for ",0x1f);
    poVar8 = (ostream *)std::ostream::operator<<(poVar8,lVar6);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"ns",2);
    android::base::LogMessage::~LogMessage((LogMessage *)&local_58);
    *puVar7 = uVar3;
  }
  clock_gettime(1,&local_58);
  lVar11 = lVar6 / 1000000000;
  local_58.tv_nsec = local_58.tv_nsec + lVar6 % 1000000000;
  if (999999999 < local_58.tv_nsec) {
    local_58.tv_nsec = local_58.tv_nsec + -1000000000;
    lVar11 = lVar11 + 1;
  }
  lVar6 = local_58.tv_sec + lVar11;
  bVar1 = local_58.tv_sec <= 0x7fffffffffffffff - lVar11;
  local_58.tv_sec = 0x7fffffffffffffff;
  if (bVar1) {
    local_58.tv_sec = lVar6;
  }
  pthread_cond_timedwait((pthread_cond_t *)(this + 0xa0),__mutex,&local_58);
  iVar5 = pthread_mutex_unlock(__mutex);
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return 1;
}


// ==== 0011f850  onFirstRef  size=296

/* android::perfmgr::NodeLooperThread::onFirstRef() */

void __thiscall android::perfmgr::NodeLooperThread::onFirstRef(NodeLooperThread *this)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  ostream *poVar5;
  char *pcVar6;
  ulong uVar7;
  undefined4 uVar8;
  LogMessage aLStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = (**(code **)(*(long *)this + 0x10))(this,"NodeLooperThread",0xffffffec,0);
  iVar3 = android::base::GetMinimumLogSeverity();
  if (iVar2 == 0) {
    if (2 < iVar3) goto LAB_0011f8f4;
    puVar4 = (undefined4 *)__errno();
    uVar8 = *puVar4;
    android::base::LogMessage::LogMessage
              (aLStack_40,"vendor/oculus/services/power/perfmgr/NodeLooperThread.cc",0x7d,0,2,
               "libperfmgr",0xffffffff);
    poVar5 = (ostream *)android::base::LogMessage::stream();
    pcVar6 = "NodeLooperThread started";
    uVar7 = 0x18;
  }
  else {
    if (4 < iVar3) goto LAB_0011f8f4;
    puVar4 = (undefined4 *)__errno();
    uVar8 = *puVar4;
    android::base::LogMessage::LogMessage
              (aLStack_40,"vendor/oculus/services/power/perfmgr/NodeLooperThread.cc",0x7b,0,4,
               "libperfmgr",0xffffffff);
    poVar5 = (ostream *)android::base::LogMessage::stream();
    pcVar6 = "NodeLooperThread start fail";
    uVar7 = 0x1b;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar6,uVar7);
  android::base::LogMessage::~LogMessage(aLStack_40);
  *puVar4 = uVar8;
LAB_0011f8f4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f978  onFirstRef  size=16

/* virtual thunk to android::perfmgr::NodeLooperThread::onFirstRef() */

void __thiscall android::perfmgr::NodeLooperThread::onFirstRef(NodeLooperThread *this)

{
  onFirstRef(this + *(long *)(*(long *)this + -0x20));
  return;
}


// ==== 0011f988  Stop  size=336

/* android::perfmgr::NodeLooperThread::Stop() */

void __thiscall android::perfmgr::NodeLooperThread::Stop(NodeLooperThread *this)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ostream *poVar6;
  LogMessage aLStack_40 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar4 = android::Thread::isRunning();
  if ((uVar4 & 1) != 0) {
    iVar3 = android::base::GetMinimumLogSeverity();
    if (iVar3 < 3) {
      puVar5 = (undefined4 *)__errno();
      uVar1 = *puVar5;
      android::base::LogMessage::LogMessage
                (aLStack_40,"vendor/oculus/services/power/perfmgr/NodeLooperThread.cc",0x83,0,2,
                 "libperfmgr",0xffffffff);
      poVar6 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar6,"NodeLooperThread stopping",0x19);
      android::base::LogMessage::~LogMessage(aLStack_40);
      *puVar5 = uVar1;
    }
    pthread_mutex_lock((pthread_mutex_t *)(this + 0xd0));
    pthread_cond_signal((pthread_cond_t *)(this + 0xa0));
    android::Thread::requestExit();
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd0));
    android::Thread::join();
    iVar3 = android::base::GetMinimumLogSeverity();
    if (iVar3 < 3) {
      puVar5 = (undefined4 *)__errno();
      uVar1 = *puVar5;
      android::base::LogMessage::LogMessage
                (aLStack_40,"vendor/oculus/services/power/perfmgr/NodeLooperThread.cc",0x8a,0,2,
                 "libperfmgr",0xffffffff);
      poVar6 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar6,"NodeLooperThread stopped",0x18);
      android::base::LogMessage::~LogMessage(aLStack_40);
      *puVar5 = uVar1;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fad8  ~NodeLooperThread  size=44

/* android::perfmgr::NodeLooperThread::~NodeLooperThread() */

void __thiscall android::perfmgr::NodeLooperThread::~NodeLooperThread(NodeLooperThread *this)

{
  ~NodeLooperThread(this);
  android::RefBase::~RefBase((RefBase *)(this + 0xf8));
  return;
}


// ==== 0011fb04  ~NodeLooperThread  size=52

/* android::perfmgr::NodeLooperThread::~NodeLooperThread() */

void __thiscall android::perfmgr::NodeLooperThread::~NodeLooperThread(NodeLooperThread *this)

{
  ~NodeLooperThread(this);
  android::RefBase::~RefBase((RefBase *)(this + 0xf8));
  operator_delete(this);
  return;
}


// ==== 0011fb38  ~NodeLooperThread  size=56

/* virtual thunk to android::perfmgr::NodeLooperThread::~NodeLooperThread() */

void __thiscall android::perfmgr::NodeLooperThread::~NodeLooperThread(NodeLooperThread *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~NodeLooperThread(this + lVar1);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0xf8));
  return;
}


// ==== 0011fb70  ~NodeLooperThread  size=16

/* virtual thunk to android::perfmgr::NodeLooperThread::~NodeLooperThread() */

void __thiscall android::perfmgr::NodeLooperThread::~NodeLooperThread(NodeLooperThread *this)

{
  ~NodeLooperThread(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0011fb80  ~NodeLooperThread  size=88

/* android::perfmgr::NodeLooperThread::~NodeLooperThread() */

void __thiscall android::perfmgr::NodeLooperThread::~NodeLooperThread(NodeLooperThread *this)

{
  long *in_x1;
  long lVar1;
  
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[3];
  Stop(this);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xd0));
  pthread_cond_destroy((pthread_cond_t *)(this + 0xa0));
  std::
  __vector_base<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
  ::~__vector_base((__vector_base<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>,std::allocator<std::unique_ptr<android::perfmgr::Node,std::default_delete<android::perfmgr::Node>>>>
                    *)(this + 0x88));
  android::Thread::~Thread((Thread *)this);
  return;
}


// ==== 0011fbd8  PropertyNode  size=244

/* android::perfmgr::PropertyNode::PropertyNode(std::string, std::string,
   std::vector<android::perfmgr::RequestGroup, std::allocator<android::perfmgr::RequestGroup> >,
   unsigned long, bool) */

void __thiscall
android::perfmgr::PropertyNode::PropertyNode
          (PropertyNode *this,ulong *param_2,ulong *param_3,undefined8 *param_4,undefined8 param_5,
          uint param_6)

{
  long lVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (void *)param_2[2];
  uStack_48 = param_2[1];
  local_50 = *param_2;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  local_60 = (void *)param_3[2];
  uStack_68 = param_3[1];
  local_70 = *param_3;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
  uStack_88 = param_4[1];
  local_90 = *param_4;
  local_80 = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  Node::Node((Node *)this,&local_50,&local_70,&local_90,param_5,param_6 & 1);
  std::__vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
  ::~__vector_base((__vector_base<android::perfmgr::RequestGroup,std::allocator<android::perfmgr::RequestGroup>>
                    *)&local_90);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  *(undefined **)this = PTR_vtable_0012f4d0 + 0x10;
  if ((param_6 & 1) != 0) {
    Update(SUB81(this,0));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fccc  Update  size=424

/* android::perfmgr::PropertyNode::Update(bool) */

void android::perfmgr::PropertyNode::Update(bool param_1)

{
  char *pcVar1;
  string *psVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  string *psVar8;
  undefined4 *puVar9;
  ostream *poVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  LogMessage aLStack_58 [8];
  undefined8 local_50;
  long local_48;
  
  uVar6 = (ulong)param_1;
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar14 = *(ulong *)(uVar6 + 0x50);
  local_50 = 0x7fffffffffffffff;
  lVar11 = *(long *)(uVar6 + 0x38);
  uVar15 = uVar14;
  if (*(long *)(uVar6 + 0x40) != lVar11) {
    lVar13 = 0;
    uVar12 = 0;
    do {
      uVar7 = RequestGroup::GetExpireTime((RequestGroup *)(lVar11 + lVar13),(duration *)&local_50);
      uVar15 = uVar12;
      if ((uVar7 & 1) != 0) break;
      lVar11 = *(long *)(uVar6 + 0x38);
      uVar12 = uVar12 + 1;
      lVar13 = lVar13 + 0x30;
      uVar15 = uVar14;
    } while (uVar12 < (ulong)((*(long *)(uVar6 + 0x40) - lVar11 >> 4) * -0x5555555555555555));
  }
  if (uVar15 != *(ulong *)(uVar6 + 0x60)) {
    psVar8 = (string *)RequestGroup::GetRequestValue();
    uVar14 = android::base::SetProperty((string *)(uVar6 + 0x20),psVar8);
    if ((uVar14 & 1) == 0) {
      iVar5 = android::base::GetMinimumLogSeverity();
      if (iVar5 < 4) {
        puVar9 = (undefined4 *)__errno();
        uVar3 = *puVar9;
        android::base::LogMessage::LogMessage
                  (aLStack_58,"vendor/oculus/services/power/perfmgr/PropertyNode.cc",0x40,0,3,
                   "libperfmgr",0xffffffff);
        poVar10 = (ostream *)android::base::LogMessage::stream();
        poVar10 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar10,"Failed to set property to : ",0x1c);
        uVar15 = *(ulong *)(uVar6 + 0x28);
        pcVar1 = *(char **)(uVar6 + 0x30);
        if ((*(byte *)(uVar6 + 0x20) & 1) == 0) {
          pcVar1 = (char *)(uVar6 + 0x21);
          uVar15 = (ulong)(*(byte *)(uVar6 + 0x20) >> 1);
        }
        poVar10 = std::__put_character_sequence<char,std::char_traits<char>>(poVar10,pcVar1,uVar15);
        poVar10 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar10," with value: ",0xd);
        uVar15 = *(ulong *)(psVar8 + 8);
        psVar2 = *(string **)(psVar8 + 0x10);
        if (((byte)*psVar8 & 1) == 0) {
          psVar2 = psVar8 + 1;
          uVar15 = (ulong)((byte)*psVar8 >> 1);
        }
        std::__put_character_sequence<char,std::char_traits<char>>(poVar10,(char *)psVar2,uVar15);
        android::base::LogMessage::~LogMessage(aLStack_58);
        *puVar9 = uVar3;
      }
    }
    else {
      *(ulong *)(uVar6 + 0x60) = uVar15;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_50);
}


// ==== 0011fe74  DumpToFd  size=372

/* android::perfmgr::PropertyNode::DumpToFd(int) const */

void __thiscall android::perfmgr::PropertyNode::DumpToFd(PropertyNode *this,int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  PropertyNode *pPVar8;
  PropertyNode *pPVar9;
  LogMessage aLStack_70 [8];
  ulong local_68 [2];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_68[1] = 0;
  local_58 = (void *)0x0;
  local_68[0] = 0;
  android::base::GetProperty((string *)(this + 0x20),(string *)local_68);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (((byte)this[8] & 1) == 0) {
    pPVar8 = this + 9;
  }
  else {
    pPVar8 = *(PropertyNode **)(this + 0x18);
  }
  if (((byte)*(string *)(this + 0x20) & 1) == 0) {
    pPVar9 = this + 0x21;
  }
  else {
    pPVar9 = *(PropertyNode **)(this + 0x30);
  }
  pvVar1 = (void *)((ulong)local_50 | 1);
  if ((local_50[0] & 1) != 0) {
    pvVar1 = local_40;
  }
  android::base::StringPrintf
            ("%s\t%s\t%zu\t%s\n",local_68,pPVar8,pPVar9,*(undefined8 *)(this + 0x60),pvVar1);
  uVar5 = android::base::WriteStringToFd((string *)local_68,param_1);
  if (((uVar5 & 1) == 0) && (iVar4 = android::base::GetMinimumLogSeverity(), iVar4 < 5)) {
    puVar6 = (undefined4 *)__errno();
    uVar2 = *puVar6;
    android::base::LogMessage::LogMessage
              (aLStack_70,"vendor/oculus/services/power/perfmgr/PropertyNode.cc",0x52,0,4,
               "libperfmgr",0xffffffff);
    poVar7 = (ostream *)android::base::LogMessage::stream();
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar7,"Failed to dump fd: ",0x13);
    std::ostream::operator<<(poVar7,param_1);
    android::base::LogMessage::~LogMessage(aLStack_70);
    *puVar6 = uVar2;
  }
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ffe8  ~PropertyNode  size=36

/* android::perfmgr::PropertyNode::~PropertyNode() */

void __thiscall android::perfmgr::PropertyNode::~PropertyNode(PropertyNode *this)

{
  Node::~Node((Node *)this);
  operator_delete(this);
  return;
}


// ==== 0012000c  AddRequest  size=240

/* android::perfmgr::RequestGroup::AddRequest(std::string const&,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > >) */

void __thiscall
android::perfmgr::RequestGroup::AddRequest(RequestGroup *this,string *param_1,long param_3)

{
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *this_00;
  long lVar1;
  RequestGroup *pRVar2;
  long lVar3;
  undefined8 uVar4;
  long local_50 [2];
  string *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
             *)(this + 0x18);
  local_50[0] = param_3;
  pRVar2 = (RequestGroup *)
           std::
           __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
           ::find<std::string>(this_00,param_1);
  if (this + 0x20 == pRVar2) {
    std::
    __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
    ::
    __emplace_unique_key_args<std::string,std::string_const&,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>&>
              (this_00,param_1,param_1,(time_point *)local_50);
    uVar4 = 1;
  }
  else {
    local_40 = param_1;
    lVar3 = std::
            __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
            ::
            __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                      ((string *)this_00,(piecewise_construct_t *)param_1,(tuple *)&DAT_00111c81,
                       (tuple *)&local_40);
    if (*(long *)(lVar3 + 0x38) < local_50[0]) {
      local_40 = param_1;
      lVar3 = std::
              __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
              ::
              __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                        ((string *)this_00,(piecewise_construct_t *)param_1,(tuple *)&DAT_00111c81,
                         (tuple *)&local_40);
      uVar4 = 0;
      *(long *)(lVar3 + 0x38) = local_50[0];
    }
    else {
      uVar4 = 0;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 001200fc  RemoveRequest  size=32

/* android::perfmgr::RequestGroup::RemoveRequest(std::string const&) */

bool __thiscall android::perfmgr::RequestGroup::RemoveRequest(RequestGroup *this,string *param_1)

{
  ulong uVar1;
  
  uVar1 = std::
          __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
          ::__erase_unique<std::string>
                    ((__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                      *)(this + 0x18),param_1);
  return uVar1 != 0;
}


// ==== 0012011c  GetRequestValue  size=4

/* android::perfmgr::RequestGroup::GetRequestValue() const */

void android::perfmgr::RequestGroup::GetRequestValue(void)

{
  return;
}


// ==== 00120120  GetExpireTime  size=264

/* android::perfmgr::RequestGroup::GetExpireTime(std::chrono::duration<long long, std::ratio<1l,
   1000l> >*) */

undefined4 __thiscall
android::perfmgr::RequestGroup::GetExpireTime(RequestGroup *this,duration *param_1)

{
  long *plVar1;
  long lVar2;
  RequestGroup *pRVar3;
  RequestGroup *pRVar4;
  RequestGroup *pRVar5;
  long lVar6;
  undefined4 uVar7;
  long local_38;
  
  lVar2 = std::chrono::steady_clock::now();
  *(undefined8 *)param_1 = 0x7fffffffffffffff;
  pRVar4 = *(RequestGroup **)(this + 0x18);
  if (this + 0x20 == pRVar4) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      local_38 = (*(long *)(pRVar4 + 0x38) - lVar2) / 1000000;
      if (*(long *)(pRVar4 + 0x38) - lVar2 < 1000000) {
        pRVar3 = (RequestGroup *)
                 std::
                 __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                 ::erase((__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                          *)(this + 0x18));
      }
      else {
        plVar1 = (long *)param_1;
        if (local_38 <= *(long *)param_1) {
          plVar1 = &local_38;
        }
        *(long *)param_1 = *plVar1;
        pRVar5 = *(RequestGroup **)(pRVar4 + 8);
        if (*(RequestGroup **)(pRVar4 + 8) == (RequestGroup *)0x0) {
          pRVar5 = pRVar4 + 0x10;
          pRVar3 = *(RequestGroup **)pRVar5;
          if (*(RequestGroup **)pRVar3 != pRVar4) {
            do {
              lVar6 = *(long *)pRVar5;
              pRVar5 = (RequestGroup *)(lVar6 + 0x10);
              pRVar3 = *(RequestGroup **)pRVar5;
            } while (*(long *)pRVar3 != lVar6);
          }
        }
        else {
          do {
            pRVar3 = pRVar5;
            pRVar5 = *(RequestGroup **)pRVar3;
          } while (*(RequestGroup **)pRVar3 != (RequestGroup *)0x0);
        }
        uVar7 = 1;
      }
      pRVar4 = pRVar3;
    } while (this + 0x20 != pRVar3);
  }
  return uVar7;
}


// ==== 00120228  find<std::string>  size=268

/* std::__tree_iterator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__tree_node<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, void*>*, long> std::__tree<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > > > >::find<std::string >(std::string const&) */

__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
::find<std::string>(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                    *this,string *param_1)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  string *__s2;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  _Var4;
  uint uVar5;
  int iVar6;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *__s1;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *p_Var8;
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *p_Var9;
  
  p_Var7 = this + 8;
  p_Var9 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
             **)p_Var7;
  if (p_Var9 != (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                 *)0x0) {
    uVar3 = *(ulong *)(param_1 + 8);
    __s2 = *(string **)(param_1 + 0x10);
    p_Var8 = p_Var7;
    if (((byte)*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
      uVar3 = (ulong)((byte)*param_1 >> 1);
    }
    do {
      _Var4 = p_Var9[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var9 + 0x28);
      }
      sVar2 = uVar3;
      if (uVar1 <= uVar3) {
        sVar2 = uVar1;
      }
      if (sVar2 == 0) {
LAB_001202a0:
        uVar5 = (uint)(uVar3 < uVar1);
        if (uVar1 < uVar3) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        __s1 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                 **)(p_Var9 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          __s1 = p_Var9 + 0x21;
        }
        uVar5 = memcmp(__s1,__s2,sVar2);
        if (uVar5 == 0) goto LAB_001202a0;
      }
      if ((int)uVar5 >= 0) {
        p_Var8 = p_Var9;
      }
      p_Var9 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                 **)(p_Var9 + (ulong)((int)uVar5 < 0) * 8);
    } while (p_Var9 != (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                        *)0x0);
    if (p_Var8 != p_Var7) {
      _Var4 = p_Var8[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var8 + 0x28);
      }
      sVar2 = uVar1;
      if (uVar3 <= uVar1) {
        sVar2 = uVar3;
      }
      if (sVar2 != 0) {
        p_Var9 = *(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                   **)(p_Var8 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          p_Var9 = p_Var8 + 0x21;
        }
        iVar6 = memcmp(__s2,p_Var9,sVar2);
        if (iVar6 != 0) {
          if (iVar6 < 0) {
            return p_Var7;
          }
          return p_Var8;
        }
      }
      if (uVar1 <= uVar3) {
        return p_Var8;
      }
    }
  }
  return p_Var7;
}


// ==== 00120334  __emplace_unique_key_args<std::string,std::string_const&,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>&>  size=184

/* std::pair<std::__tree_iterator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__tree_node<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > > >
   >::__emplace_unique_key_args<std::string, std::string const&,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > >&>(std::string const&, std::string const&,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > >&) */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
::
__emplace_unique_key_args<std::string,std::string_const&,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>&>
          (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
           *this,string *param_1,string *param_2,time_point *param_3)

{
  bool bVar1;
  long lVar2;
  __tree_node_base **pp_Var3;
  __tree_node_base *p_Var4;
  __tree_end_node *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pp_Var3 = __find_equal<std::string>(this,&local_50,param_1);
  p_Var4 = *pp_Var3;
  bVar1 = p_Var4 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var4 = (__tree_node_base *)operator_new(0x40);
    std::string::string((string *)(p_Var4 + 0x20),param_2);
    *(undefined8 *)(p_Var4 + 0x38) = *(undefined8 *)param_3;
    pp_Var3 = (__tree_node_base **)__insert_node_at(this,local_50,pp_Var3,p_Var4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pp_Var3,bVar1);
  }
  return p_Var4;
}


// ==== 001203ec  __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>  size=176

/* std::pair<std::__tree_iterator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__tree_node<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > > >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string const&>, std::tuple<> >(std::string const&, std::piecewise_construct_t
   const&, std::tuple<std::string const&>&&, std::tuple<>&&) */

__tree_node_base *
std::
__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
::
__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
          (string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  long lVar2;
  __tree_node_base **pp_Var3;
  __tree_node_base *p_Var4;
  __tree_end_node *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pp_Var3 = __find_equal<std::string>
                      ((__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                        *)param_1,&local_50,(string *)param_2);
  p_Var4 = *pp_Var3;
  bVar1 = p_Var4 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var4 = (__tree_node_base *)operator_new(0x40);
    std::string::string((string *)(p_Var4 + 0x20),*(string **)param_4);
    *(undefined8 *)(p_Var4 + 0x38) = 0;
    pp_Var3 = (__tree_node_base **)
              __insert_node_at((__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
                                *)param_1,local_50,pp_Var3,p_Var4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pp_Var3,bVar1);
  }
  return p_Var4;
}


// ==== 0012049c  __erase_unique<std::string>  size=68

/* unsigned long std::__tree<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > > > >::__erase_unique<std::string >(std::string const&) */

ulong __thiscall
std::
__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
::__erase_unique<std::string>
          (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
           *this,string *param_1)

{
  __tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
  *p_Var1;
  
  p_Var1 = (__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
            *)find<std::string>(this,param_1);
  if (this + 8 != p_Var1) {
    erase(this,p_Var1);
  }
  return (ulong)(this + 8 != p_Var1);
}


// ==== 001204e0  erase  size=64

/* std::__tree<std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::chrono::time_point<std::chrono::steady_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000000l> > > > >
   >::erase(std::__tree_const_iterator<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, std::__tree_node<std::__value_type<std::string,
   std::chrono::time_point<std::chrono::steady_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000000l> > > >, void*>*, long>) */

undefined8 __thiscall
std::
__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
::erase(__tree<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>>>>
        *this,__tree_node *param_2)

{
  undefined8 uVar1;
  
  uVar1 = __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::__remove_node_pointer
                    ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                      *)this,param_2);
  if (((byte)param_2[0x20] & 1) != 0) {
    operator_delete(*(void **)(param_2 + 0x30));
  }
  operator_delete(param_2);
  return uVar1;
}


// ==== 00120520  __remove_node_pointer  size=132

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__remove_node_pointer(std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>,
   void*>*) */

long * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__remove_node_pointer
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,__tree_node *param_1)

{
  long *plVar1;
  __tree_node *p_Var2;
  long lVar3;
  long *plVar4;
  
  plVar1 = *(long **)(param_1 + 8);
  if (*(long **)(param_1 + 8) == (long *)0x0) {
    p_Var2 = param_1 + 0x10;
    plVar4 = *(long **)p_Var2;
    if ((__tree_node *)*plVar4 != param_1) {
      do {
        lVar3 = *(long *)p_Var2;
        p_Var2 = (__tree_node *)(lVar3 + 0x10);
        plVar4 = *(long **)p_Var2;
      } while (*plVar4 != lVar3);
    }
  }
  else {
    do {
      plVar4 = plVar1;
      plVar1 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
  if (*(__tree_node **)this == param_1) {
    *(long **)this = plVar4;
  }
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + -1;
  __tree_remove<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),(__tree_node_base *)param_1);
  return plVar4;
}


// ==== 001205a4  __tree_remove<std::__tree_node_base<void*>*>  size=948

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__tree_remove<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_remove<std::__tree_node_base<void*>*>
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  __tree_node_base _Var1;
  bool bVar2;
  undefined8 *puVar3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  __tree_node_base *p_Var6;
  long *plVar7;
  __tree_node_base *p_Var8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  p_Var5 = *(__tree_node_base **)param_2;
  p_Var6 = param_2;
  if (p_Var5 == (__tree_node_base *)0x0) {
LAB_001205c4:
    p_Var5 = *(__tree_node_base **)(p_Var6 + 8);
    if (p_Var5 != (__tree_node_base *)0x0) goto LAB_001205d8;
    bVar2 = false;
  }
  else {
    p_Var4 = *(__tree_node_base **)(param_2 + 8);
    if (*(__tree_node_base **)(param_2 + 8) != (__tree_node_base *)0x0) {
      do {
        p_Var6 = p_Var4;
        p_Var4 = *(__tree_node_base **)p_Var6;
      } while (*(__tree_node_base **)p_Var6 != (__tree_node_base *)0x0);
      goto LAB_001205c4;
    }
LAB_001205d8:
    bVar2 = true;
    *(undefined8 *)(p_Var5 + 0x10) = *(undefined8 *)(p_Var6 + 0x10);
  }
  puVar3 = *(undefined8 **)(p_Var6 + 0x10);
  if ((__tree_node_base *)*puVar3 == p_Var6) {
    *puVar3 = p_Var5;
    if (p_Var6 == param_1) {
      p_Var4 = (__tree_node_base *)0x0;
      param_1 = p_Var5;
      goto LAB_00120618;
    }
    puVar3 = (undefined8 *)(*(long *)(p_Var6 + 0x10) + 8);
  }
  else {
    puVar3[1] = p_Var5;
    puVar3 = *(undefined8 **)(p_Var6 + 0x10);
  }
  p_Var4 = (__tree_node_base *)*puVar3;
LAB_00120618:
  _Var1 = p_Var6[0x18];
  p_Var8 = param_1;
  if (p_Var6 != param_2) {
    lVar11 = *(long *)(param_2 + 0x10);
    *(long *)(p_Var6 + 0x10) = lVar11;
    *(__tree_node_base **)
     (lVar11 + (ulong)((__tree_node_base *)**(undefined8 **)(param_2 + 0x10) != param_2) * 8) =
         p_Var6;
    lVar11 = *(long *)param_2;
    *(long *)p_Var6 = lVar11;
    *(__tree_node_base **)(lVar11 + 0x10) = p_Var6;
    lVar11 = *(long *)(param_2 + 8);
    *(long *)(p_Var6 + 8) = lVar11;
    if (lVar11 != 0) {
      *(__tree_node_base **)(lVar11 + 0x10) = p_Var6;
    }
    p_Var8 = p_Var6;
    if (param_1 != param_2) {
      p_Var8 = param_1;
    }
    p_Var6[0x18] = param_2[0x18];
  }
  if ((_Var1 != (__tree_node_base)0x0) && (p_Var8 != (__tree_node_base *)0x0)) {
    if (!bVar2) {
      while( true ) {
        puVar3 = *(undefined8 **)(p_Var4 + 0x10);
        p_Var6 = p_Var8;
        if ((__tree_node_base *)*puVar3 == p_Var4) break;
        if (p_Var4[0x18] == (__tree_node_base)0x0) {
          p_Var4[0x18] = (__tree_node_base)0x1;
          *(undefined1 *)(puVar3 + 3) = 0;
          lVar11 = *(long *)(p_Var4 + 0x10);
          plVar9 = *(long **)(lVar11 + 8);
          lVar10 = *plVar9;
          *(long *)(lVar11 + 8) = lVar10;
          if (lVar10 != 0) {
            *(long *)(lVar10 + 0x10) = lVar11;
          }
          plVar9[2] = *(long *)(lVar11 + 0x10);
          (*(long **)(lVar11 + 0x10))[**(long **)(lVar11 + 0x10) != lVar11] = (long)plVar9;
          *plVar9 = lVar11;
          *(long **)(lVar11 + 0x10) = plVar9;
          p_Var6 = p_Var4;
          if (p_Var8 != *(__tree_node_base **)p_Var4) {
            p_Var6 = p_Var8;
          }
          p_Var4 = *(__tree_node_base **)(*(__tree_node_base **)p_Var4 + 8);
        }
        lVar11 = *(long *)p_Var4;
        if ((lVar11 != 0) && (*(char *)(lVar11 + 0x18) == '\0')) {
          lVar10 = *(long *)(p_Var4 + 8);
          if (lVar10 != 0) goto LAB_001207f4;
LAB_001207fc:
          *(undefined1 *)(lVar11 + 0x18) = 1;
          p_Var6 = *(__tree_node_base **)p_Var4;
          p_Var4[0x18] = (__tree_node_base)0x0;
          lVar11 = *(long *)(p_Var6 + 8);
          *(long *)p_Var4 = lVar11;
          if (lVar11 != 0) {
            *(__tree_node_base **)(lVar11 + 0x10) = p_Var4;
          }
          *(undefined8 *)(p_Var6 + 0x10) = *(undefined8 *)(p_Var4 + 0x10);
          (*(undefined8 **)(p_Var4 + 0x10))
          [(__tree_node_base *)**(undefined8 **)(p_Var4 + 0x10) != p_Var4] = p_Var6;
          *(__tree_node_base **)(p_Var6 + 8) = p_Var4;
          *(__tree_node_base **)(p_Var4 + 0x10) = p_Var6;
          p_Var4 = p_Var6;
LAB_001208fc:
          p_Var4[0x18] = *(__tree_node_base *)(*(long *)(p_Var4 + 0x10) + 0x18);
          *(undefined1 *)(*(long *)(p_Var4 + 0x10) + 0x18) = 1;
          *(undefined1 *)(*(long *)(p_Var4 + 8) + 0x18) = 1;
          plVar9 = *(long **)(p_Var4 + 0x10);
          plVar7 = (long *)plVar9[1];
          lVar11 = *plVar7;
          plVar9[1] = lVar11;
          if (lVar11 != 0) {
            *(long **)(lVar11 + 0x10) = plVar9;
          }
          plVar7[2] = plVar9[2];
          ((undefined8 *)plVar9[2])[*(long **)plVar9[2] != plVar9] = plVar7;
          *plVar7 = (long)plVar9;
LAB_00120950:
          plVar9[2] = (long)plVar7;
          return;
        }
        lVar10 = *(long *)(p_Var4 + 8);
        if ((lVar10 != 0) && (*(char *)(lVar10 + 0x18) == '\0')) {
LAB_001207f4:
          if (*(char *)(lVar10 + 0x18) != '\0') goto LAB_001207fc;
          goto LAB_001208fc;
        }
        p_Var8 = *(__tree_node_base **)(p_Var4 + 0x10);
        p_Var4[0x18] = (__tree_node_base)0x0;
        p_Var5 = p_Var6;
        if (p_Var8 == p_Var6) goto LAB_001207e0;
LAB_001207b0:
        p_Var5 = p_Var8;
        if (p_Var8[0x18] == (__tree_node_base)0x0) goto LAB_001207e0;
        p_Var4 = (__tree_node_base *)
                 (*(undefined8 **)(p_Var8 + 0x10))
                 [(__tree_node_base *)**(undefined8 **)(p_Var8 + 0x10) == p_Var8];
        p_Var8 = p_Var6;
      }
      if (p_Var4[0x18] == (__tree_node_base)0x0) {
        p_Var4[0x18] = (__tree_node_base)0x1;
        *(undefined1 *)(puVar3 + 3) = 0;
        plVar9 = *(long **)(p_Var4 + 0x10);
        lVar11 = *plVar9;
        lVar10 = *(long *)(lVar11 + 8);
        *plVar9 = lVar10;
        if (lVar10 != 0) {
          *(long **)(lVar10 + 0x10) = plVar9;
        }
        *(long *)(lVar11 + 0x10) = plVar9[2];
        ((undefined8 *)plVar9[2])[*(long **)plVar9[2] != plVar9] = lVar11;
        *(long **)(lVar11 + 8) = plVar9;
        plVar9[2] = lVar11;
        p_Var6 = p_Var4;
        if (p_Var8 != *(__tree_node_base **)(p_Var4 + 8)) {
          p_Var6 = p_Var8;
        }
        p_Var4 = *(__tree_node_base **)*(__tree_node_base **)(p_Var4 + 8);
      }
      lVar11 = *(long *)p_Var4;
      if ((lVar11 == 0) || (*(char *)(lVar11 + 0x18) != '\0')) {
        lVar10 = *(long *)(p_Var4 + 8);
        if ((lVar10 == 0) || (*(char *)(lVar10 + 0x18) != '\0')) {
          p_Var8 = *(__tree_node_base **)(p_Var4 + 0x10);
          p_Var4[0x18] = (__tree_node_base)0x0;
          p_Var5 = p_Var8;
          if (p_Var8 != p_Var6) goto LAB_001207b0;
LAB_001207e0:
          p_Var5[0x18] = (__tree_node_base)0x1;
          return;
        }
        if (lVar11 != 0) {
          if (*(char *)(lVar11 + 0x18) == '\0') goto LAB_001208a0;
          lVar10 = *(long *)(p_Var4 + 8);
        }
        *(undefined1 *)(lVar10 + 0x18) = 1;
        p_Var6 = *(__tree_node_base **)(p_Var4 + 8);
        p_Var4[0x18] = (__tree_node_base)0x0;
        lVar11 = *(long *)p_Var6;
        *(long *)(p_Var4 + 8) = lVar11;
        if (lVar11 != 0) {
          *(__tree_node_base **)(lVar11 + 0x10) = p_Var4;
        }
        *(undefined8 *)(p_Var6 + 0x10) = *(undefined8 *)(p_Var4 + 0x10);
        (*(undefined8 **)(p_Var4 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var4 + 0x10) != p_Var4] = p_Var6;
        *(__tree_node_base **)p_Var6 = p_Var4;
        *(__tree_node_base **)(p_Var4 + 0x10) = p_Var6;
        p_Var4 = p_Var6;
      }
LAB_001208a0:
      p_Var4[0x18] = *(__tree_node_base *)(*(long *)(p_Var4 + 0x10) + 0x18);
      *(undefined1 *)(*(long *)(p_Var4 + 0x10) + 0x18) = 1;
      *(undefined1 *)(*(long *)p_Var4 + 0x18) = 1;
      plVar9 = *(long **)(p_Var4 + 0x10);
      plVar7 = (long *)*plVar9;
      lVar11 = plVar7[1];
      *plVar9 = lVar11;
      if (lVar11 != 0) {
        *(long **)(lVar11 + 0x10) = plVar9;
      }
      plVar7[2] = plVar9[2];
      ((undefined8 *)plVar9[2])[*(long **)plVar9[2] != plVar9] = plVar7;
      plVar7[1] = (long)plVar9;
      goto LAB_00120950;
    }
    p_Var5[0x18] = (__tree_node_base)0x1;
  }
  return;
}


// ==== 00120958  Features  size=12

/* Json::Features::Features() */

void __thiscall Json::Features::Features(Features *this)

{
  *(undefined4 *)this = 1;
  return;
}


// ==== 00120964  all  size=8

/* Json::Features::all() */

undefined8 Json::Features::all(void)

{
  return 1;
}


// ==== 0012096c  strictMode  size=8

/* Json::Features::strictMode() */

undefined8 Json::Features::strictMode(void)

{
  return 0x100;
}


// ==== 00120974  Reader  size=52

/* Json::Reader::Reader() */

void __thiscall Json::Reader::Reader(Reader *this)

{
  memset(this,0,0xb8);
  *(undefined4 *)(this + 0xb8) = 1;
  this[0xbc] = (Reader)0x0;
  return;
}


// ==== 001209a8  Reader  size=56

/* Json::Reader::Reader(Json::Features const&) */

void __thiscall Json::Reader::Reader(Reader *this,Features *param_1)

{
  undefined4 uVar1;
  
  memset(this,0,0xb8);
  uVar1 = *(undefined4 *)param_1;
  this[0xbc] = (Reader)0x0;
  *(undefined4 *)(this + 0xb8) = uVar1;
  return;
}


// ==== 001209e0  parse  size=96

/* Json::Reader::parse(std::string const&, Json::Value&, bool) */

void __thiscall Json::Reader::parse(Reader *this,string *param_1,Value *param_2,bool param_3)

{
  Reader *pRVar1;
  ulong uVar2;
  
  std::string::operator=((string *)(this + 0x60),param_1);
  if (((byte)this[0x60] & 1) == 0) {
    pRVar1 = this + 0x61;
    uVar2 = (ulong)((byte)this[0x60] >> 1);
  }
  else {
    uVar2 = *(ulong *)(this + 0x68);
    pRVar1 = *(Reader **)(this + 0x70);
  }
  parse(this,(char *)pRVar1,(char *)(pRVar1 + uVar2),param_2,param_3);
  return;
}


// ==== 00120a40  parse  size=380

/* Json::Reader::parse(char const*, char const*, Json::Value&, bool) */

uint __thiscall
Json::Reader::parse(Reader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  Reader *pRVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  string local_88 [16];
  void *local_78;
  Value *local_70;
  char *local_68;
  char *pcStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pRVar1 = this + 0xa0;
  *(char **)(this + 0x78) = param_1;
  *(char **)(this + 0x80) = param_2;
  *(char **)(this + 0x88) = param_1;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  this[0xbc] = (Reader)(this[0xb8] != (Reader)0x0 && param_4);
  std::string::assign((char *)pRVar1);
  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::clear
            ((__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
             (this + 0x30));
  while (*(long *)(this + 0x28) != 0) {
    std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
  }
  local_70 = param_3;
  std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
            ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_70);
  uVar3 = readValue(this);
  skipCommentTokens(this,(Token *)&local_70);
  if (this[0xbc] != (Reader)0x0) {
    if (((byte)*pRVar1 & 1) == 0) {
      if ((byte)*pRVar1 >> 1 == 0) goto LAB_00120b24;
    }
    else if (*(long *)(this + 0xa8) == 0) goto LAB_00120b24;
    Value::setComment(param_3,pRVar1,2);
  }
LAB_00120b24:
  if (((this[0xb9] != (Reader)0x0) && (uVar4 = Value::isArray(param_3), (uVar4 & 1) == 0)) &&
     (uVar4 = Value::isObject(param_3), (uVar4 & 1) == 0)) {
    local_70 = (Value *)CONCAT44(local_70._4_4_,0xd);
    local_68 = param_1;
    pcStack_60 = param_2;
    std::string::string<decltype(nullptr)>
              (local_88,"A valid JSON document must be either an array or an object value.");
    addError(this,local_88,(Token *)&local_70,(char *)0x0);
    if (((byte)local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    uVar3 = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}


// ==== 00120bbc  parse  size=156

/* Json::Reader::parse(std::istream&, Json::Value&, bool) */

uint __thiscall Json::Reader::parse(Reader *this,istream *param_1,Value *param_2,bool param_3)

{
  long lVar1;
  uint uVar2;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50[1] = 0;
  local_40 = (void *)0x0;
  local_50[0] = 0;
  std::getline<char,std::char_traits<char>,std::allocator<char>>(param_1,(string *)local_50,-1);
  uVar2 = parse(this,(string *)local_50,param_2,param_3);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00120c58  getline<char,std::char_traits<char>,std::allocator<char>>  size=320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::string&, char) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,string *param_2,char param_3)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  sentry local_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::istream::sentry::sentry(local_50,param_1,true);
  if (local_50[0] != (sentry)0x0) {
    if (((byte)*param_2 & 1) == 0) {
      *(undefined2 *)param_2 = 0;
    }
    else {
      **(undefined1 **)(param_2 + 0x10) = 0;
      *(undefined8 *)(param_2 + 8) = 0;
    }
    do {
      plVar4 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x28);
      pbVar1 = (byte *)plVar4[3];
      if (pbVar1 == (byte *)plVar4[4]) {
        uVar3 = (**(code **)(*plVar4 + 0x50))();
        if (uVar3 == 0xffffffff) goto LAB_00120d50;
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if (((uVar3 & 0xff) == (uint)(byte)param_3) ||
         ((std::string::push_back((char)param_2), ((byte)*param_2 & 1) != 0 &&
          (*(long *)(param_2 + 8) == -0x11)))) goto LAB_00120d50;
    } while( true );
  }
LAB_00120d68:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00120d50:
  std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
  goto LAB_00120d68;
}


// ==== 00120d98  readValue  size=1260

/* Json::Reader::readValue() */

uint __thiscall Json::Reader::readValue(Reader *this)

{
  Reader RVar1;
  long lVar2;
  uint uVar3;
  Value *this_00;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  Reader *pRVar7;
  Reader *pRVar8;
  undefined4 local_108 [2];
  long local_100;
  long local_f8;
  string local_f0 [16];
  void *local_e0;
  Value aVStack_d8 [40];
  Value aVStack_b0 [40];
  Value aVStack_88 [40];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  skipCommentTokens(this,(Token *)local_108);
  if (this[0xbc] != (Reader)0x0) {
    pRVar8 = this + 0xa0;
    RVar1 = *pRVar8;
    if (((byte)RVar1 & 1) == 0) {
      if ((byte)RVar1 >> 1 != 0) {
LAB_00120de0:
        if (((byte)RVar1 & 1) == 0) {
          pRVar7 = this + 0xa1;
          uVar4 = (ulong)((byte)RVar1 >> 1);
        }
        else {
          pRVar7 = *(Reader **)(this + 0xb0);
          uVar4 = *(ulong *)(this + 0xa8);
        }
        do {
          uVar5 = uVar4;
          if (uVar5 == 0) goto LAB_00120e48;
        } while (((byte)pRVar7[uVar5 - 1] < 0x10) &&
                (uVar4 = uVar5 - 1, (1 << (ulong)((byte)pRVar7[uVar5 - 1] & 0x1f) & 0x2400U) != 0));
        if (uVar5 - 1 == 0xffffffffffffffff) {
LAB_00120e48:
          if (((byte)RVar1 & 1) == 0) {
            *(undefined2 *)pRVar8 = 0;
          }
          else {
            **(undefined1 **)(this + 0xb0) = 0;
            *(undefined8 *)(this + 0xa8) = 0;
          }
        }
        else {
          std::string::erase((ulong)pRVar8,uVar5);
        }
        uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
        Value::setComment(*(undefined8 *)
                           (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                           (uVar4 & 0x1ff) * 8),pRVar8,0);
        std::string::assign((char *)pRVar8);
      }
    }
    else if (*(long *)(this + 0xa8) != 0) goto LAB_00120de0;
  }
  switch(local_108[0]) {
  case 1:
    uVar3 = readObject(this,(Token *)local_108);
    goto LAB_00120f24;
  default:
switchD_00120ec4_caseD_2:
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    std::string::string<decltype(nullptr)>
              (local_f0,"Syntax error: value, object or array expected.");
    addError(this,local_f0,(Token *)local_108,(char *)0x0);
    if (((byte)local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    uVar3 = 0;
    goto LAB_00121258;
  case 3:
    uVar3 = readArray(this,(Token *)local_108);
LAB_00120f24:
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8));
    local_f8 = *(long *)(this + 0x88);
LAB_0012120c:
    Value::setOffsetLimit
              (*(Value **)(lVar6 + (uVar4 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    break;
  case 5:
    uVar3 = decodeString(this,(Token *)local_108);
    break;
  case 6:
    uVar3 = decodeNumber(this,(Token *)local_108);
    break;
  case 7:
    uVar3 = 1;
    Value::Value(aVStack_60,true);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                      (uVar4 & 0x1ff) * 8),aVStack_60);
    Value::~Value(aVStack_60);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8));
    goto LAB_0012120c;
  case 8:
    Value::Value(aVStack_88,false);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                      (uVar4 & 0x1ff) * 8),aVStack_88);
    this_00 = aVStack_88;
    goto LAB_00120f88;
  case 9:
    Value::Value(aVStack_b0,0);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                      (uVar4 & 0x1ff) * 8),aVStack_b0);
    this_00 = aVStack_b0;
LAB_00120f88:
    Value::~Value(this_00);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8));
LAB_00121090:
    Value::setOffsetLimit
              (*(Value **)(lVar6 + (uVar4 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    uVar3 = 1;
    break;
  case 10:
    if (this[0xba] == (Reader)0x0) goto switchD_00120ec4_caseD_2;
    *(long *)(this + 0x88) = *(long *)(this + 0x88) + -1;
    Value::Value(aVStack_d8,0);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                      (uVar4 & 0x1ff) * 8),aVStack_d8);
    Value::~Value(aVStack_d8);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),*(long *)(this + 0x88) + ~*(ulong *)(this + 0x78));
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8));
    local_f8 = *(long *)(this + 0x88);
    goto LAB_00121090;
  }
  if (this[0xbc] != (Reader)0x0) {
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(this + 0x88);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    *(undefined8 *)(this + 0x98) =
         *(undefined8 *)
          (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) + (uVar4 & 0x1ff) * 8);
  }
LAB_00121258:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121284  skipCommentTokens  size=84

/* Json::Reader::skipCommentTokens(Json::Reader::Token&) */

void __thiscall Json::Reader::skipCommentTokens(Reader *this,Token *param_1)

{
  if (this[0xb8] != (Reader)0x0) {
    do {
      readToken(this,param_1);
    } while (*(int *)param_1 == 0xc);
    return;
  }
  readToken(this,param_1);
  return;
}


// ==== 001212d8  addError  size=148

/* Json::Reader::addError(std::string const&, Json::Reader::Token&, char const*) */

undefined8 __thiscall
Json::Reader::addError(Reader *this,string *param_1,Token *param_2,char *param_3)

{
  long lVar1;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong local_58 [2];
  void *local_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58[1] = 0;
  local_48 = (void *)0x0;
  local_60 = *(undefined8 *)(param_2 + 0x10);
  uStack_68 = *(undefined8 *)(param_2 + 8);
  local_70 = *(undefined8 *)param_2;
  local_58[0] = 0;
  std::string::operator=((string *)local_58,param_1);
  local_40 = param_3;
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x30)
             ,(ErrorInfo *)&local_70);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012136c  string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  size_t __n;
  string *__dest;
  ulong uVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_001213e8;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_001213e8:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 00121404  currentValue  size=40

/* Json::Reader::currentValue() */

undefined8 __thiscall Json::Reader::currentValue(Reader *this)

{
  ulong uVar1;
  
  uVar1 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  return *(undefined8 *)
          (*(long *)(*(long *)(this + 8) + (uVar1 >> 6 & 0x3fffffffffffff8)) + (uVar1 & 0x1ff) * 8);
}


// ==== 0012142c  readObject  size=920

/* Json::Reader::readObject(Json::Reader::Token&) */

undefined4 __thiscall Json::Reader::readObject(Reader *this,Token *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  int local_f8 [6];
  Value local_e0 [16];
  undefined1 *local_d0;
  Value *local_c8;
  ulong uStack_c0;
  undefined1 *local_b8;
  int local_b0 [4];
  undefined1 *local_a0;
  Value aVStack_88 [40];
  Value *local_60;
  ulong uStack_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0;
  local_50 = (undefined1 *)0x0;
  local_60 = (Value *)0x0;
  Value::Value(aVStack_88,7);
  uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::operator=(*(Value **)
                    (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                    (uVar3 & 0x1ff) * 8),aVStack_88);
  Value::~Value(aVStack_88);
  uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::setOffsetStart
            (*(Value **)
              (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
              (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
  do {
    do {
      readToken(this,(Token *)local_f8);
      iVar2 = local_f8[0];
    } while (local_f8[0] == 0xc);
    if (local_f8[0] == 2) {
      uVar3 = (ulong)local_60 >> 1 & 0x7f;
      if (((ulong)local_60 & 1) != 0) {
        uVar3 = uStack_58;
      }
      if (uVar3 != 0) {
        std::string::assign((char *)&local_60);
LAB_001216a8:
        std::string::string<decltype(nullptr)>
                  ((string *)local_b0,"Missing \'}\' or object member name");
        addError(this,(string *)local_b0,(Token *)local_f8,(char *)0x0);
        recoverFromError(this,2);
        local_b8 = local_a0;
joined_r0x001216dc:
        if (((byte)local_b0[0]._0_1_ & 1) != 0) {
LAB_00121764:
          operator_delete(local_b8);
        }
LAB_00121768:
        uVar4 = 0;
        goto LAB_0012176c;
      }
      break;
    }
    std::string::assign((char *)&local_60);
    if (iVar2 == 6) {
      if (this[0xbb] == (Reader)0x0) goto LAB_001216a8;
      Value::Value((Value *)local_b0,0);
      uVar3 = decodeNumber(this,(Token *)local_f8,(Value *)local_b0);
      if ((uVar3 & 1) != 0) {
        Value::asString();
        if (((ulong)local_60 & 1) != 0) {
          *local_50 = 0;
          uStack_58 = 0;
          if (((ulong)local_60 & 1) != 0) {
            operator_delete(local_50);
          }
        }
        uStack_58 = uStack_c0;
        local_60 = local_c8;
        local_50 = local_b8;
        Value::~Value((Value *)local_b0);
        goto LAB_001215b4;
      }
      recoverFromError(this,2);
      Value::~Value((Value *)local_b0);
      goto LAB_00121768;
    }
    if (iVar2 != 5) goto LAB_001216a8;
    uVar3 = decodeString(this,(Token *)local_f8,(string *)&local_60);
    if ((uVar3 & 1) == 0) {
LAB_00121670:
      recoverFromError(this,2);
      goto LAB_00121768;
    }
LAB_001215b4:
    readToken(this,(Token *)local_b0);
    if (local_b0[0] != 0xb) {
      std::string::string<decltype(nullptr)>
                ((string *)&local_c8,"Missing \':\' after object member name");
      addError(this,(string *)&local_c8,(Token *)local_b0,(char *)0x0);
      recoverFromError(this,2);
      if (((ulong)local_c8 & 1) == 0) goto LAB_00121768;
      goto LAB_00121764;
    }
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    local_c8 = (Value *)Value::operator[](*(Value **)
                                           (*(long *)(*(long *)(this + 8) +
                                                     (uVar3 >> 6 & 0x3fffffffffffff8)) +
                                           (uVar3 & 0x1ff) * 8),(string *)&local_60);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_c8);
    uVar3 = readValue(this);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
    if ((uVar3 & 1) == 0) goto LAB_00121670;
    readToken(this,(Token *)&local_c8);
    if ((0xc < (uint)local_c8) || ((1 << (ulong)((uint)local_c8 & 0x1f) & 0x1404U) == 0)) {
      std::string::string<decltype(nullptr)>
                ((string *)local_e0,"Missing \',\' or \'}\' in object declaration");
      addError(this,(string *)local_e0,(Token *)&local_c8,(char *)0x0);
      recoverFromError(this,2);
      local_b8 = local_d0;
      local_b0[0]._0_1_ = local_e0[0];
      goto joined_r0x001216dc;
    }
    while ((uint)local_c8 == 0xc) {
      readToken(this,(Token *)&local_c8);
    }
  } while ((uint)local_c8 != 2);
  uVar4 = 1;
LAB_0012176c:
  if (((ulong)local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001217c4  readArray  size=516

/* Json::Reader::readArray(Json::Reader::Token&) */

void __thiscall Json::Reader::readArray(Reader *this,Token *param_1)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte bVar6;
  int iVar7;
  string local_90 [16];
  void *local_80;
  Value *local_78 [3];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,6);
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::operator=(*(Value **)
                    (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                    (uVar5 & 0x1ff) * 8),aVStack_60);
  Value::~Value(aVStack_60);
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::setOffsetStart
            (*(Value **)
              (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
              (uVar5 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
  pbVar1 = *(byte **)(this + 0x88);
  pbVar3 = pbVar1;
  while (pbVar1 != *(byte **)(this + 0x80)) {
    bVar6 = *pbVar1;
    if ((0x20 < bVar6) || ((1L << ((ulong)bVar6 & 0x3f) & 0x100002600U) == 0)) goto LAB_001218a8;
    pbVar1 = pbVar1 + 1;
    *(byte **)(this + 0x88) = pbVar1;
    pbVar3 = *(byte **)(this + 0x80);
  }
  bVar6 = *pbVar3;
LAB_001218a8:
  if (bVar6 == 0x5d) {
    readToken(this,(Token *)local_78);
LAB_0012198c:
    uVar4 = 1;
  }
  else {
    iVar7 = 0;
    do {
      uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
      local_78[0] = (Value *)Value::operator[](*(Value **)
                                                (*(long *)(*(long *)(this + 8) +
                                                          (uVar5 >> 6 & 0x3fffffffffffff8)) +
                                                (uVar5 & 0x1ff) * 8),iVar7);
      std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
                ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,local_78);
      uVar5 = readValue(this);
      std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
                ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
      if ((uVar5 & 1) == 0) {
        recoverFromError(this,4);
        goto LAB_00121984;
      }
      iVar7 = iVar7 + 1;
      do {
        readToken(this,(Token *)local_78);
      } while ((int)local_78[0] == 0xc);
      if ((int)local_78[0] == 4) goto LAB_0012198c;
    } while ((int)local_78[0] == 10);
    std::string::string<decltype(nullptr)>(local_90,"Missing \',\' or \']\' in array declaration");
    addError(this,local_90,(Token *)local_78,(char *)0x0);
    recoverFromError(this,4);
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
LAB_00121984:
    uVar4 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 001219c8  decodeNumber  size=300

/* Json::Reader::decodeNumber(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeNumber(Reader *this,Token *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Value aVStack_88 [40];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,0);
  uVar3 = decodeNumber(this,param_1,aVStack_60);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_88,aVStack_60);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),aVStack_88);
    Value::~Value(aVStack_88);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 0x10) - *(long *)(this + 0x78));
  }
  Value::~Value(aVStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121af4  decodeString  size=300

/* Json::Reader::decodeString(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeString(Reader *this,Token *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Value aVStack_78 [40];
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50[1] = 0;
  local_40 = (void *)0x0;
  local_50[0] = 0;
  uVar3 = decodeString(this,param_1,(string *)local_50);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_78,(string *)local_50);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),aVStack_78);
    Value::~Value(aVStack_78);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 0x10) - *(long *)(this + 0x78));
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar1;
}


// ==== 00121c20  readToken  size=680

/* Json::Reader::readToken(Json::Reader::Token&) */

undefined8 __thiscall Json::Reader::readToken(Reader *this,Token *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  
  pbVar3 = *(byte **)(this + 0x88);
  while (((pbVar3 != *(byte **)(this + 0x80) && (*pbVar3 < 0x21)) &&
         ((1L << ((ulong)*pbVar3 & 0x3f) & 0x100002600U) != 0))) {
    pbVar3 = pbVar3 + 1;
    *(byte **)(this + 0x88) = pbVar3;
  }
  *(byte **)(param_1 + 8) = pbVar3;
  pbVar3 = *(byte **)(this + 0x88);
  if (pbVar3 == *(byte **)(this + 0x80)) {
LAB_00121df4:
    *(undefined4 *)param_1 = 0;
    goto LAB_00121e84;
  }
  *(byte **)(this + 0x88) = pbVar3 + 1;
  bVar4 = *pbVar3;
  if (0x5a < bVar4) {
    if (bVar4 < 0x6e) {
      if (bVar4 == 0x5b) {
        uVar7 = 3;
      }
      else {
        if (bVar4 != 0x5d) {
          if (bVar4 == 0x66) {
            *(undefined4 *)param_1 = 8;
            lVar8 = *(long *)(this + 0x88);
            if (3 < *(long *)(this + 0x80) - lVar8) {
              lVar9 = 3;
              do {
                if (lVar9 == -1) {
                  lVar8 = lVar8 + 4;
                  goto LAB_00121ec0;
                }
                pcVar1 = (char *)(lVar8 + lVar9);
                pcVar2 = &UNK_00111977 + lVar9;
                lVar9 = lVar9 + -1;
              } while (*pcVar1 == *pcVar2);
            }
          }
          goto switchD_00121cb8_caseD_23;
        }
        uVar7 = 4;
      }
    }
    else {
      if (bVar4 < 0x7b) {
        if (bVar4 == 0x6e) {
          *(undefined4 *)param_1 = 9;
          lVar8 = *(long *)(this + 0x88);
          if (2 < *(long *)(this + 0x80) - lVar8) {
            lVar9 = 2;
            do {
              if (lVar9 == -1) goto LAB_00121eb4;
              pcVar1 = (char *)(lVar8 + lVar9);
              pcVar2 = &UNK_001118f0 + lVar9;
              lVar9 = lVar9 + -1;
            } while (*pcVar1 == *pcVar2);
          }
        }
        else if (bVar4 == 0x74) {
          *(undefined4 *)param_1 = 7;
          lVar8 = *(long *)(this + 0x88);
          if (2 < *(long *)(this + 0x80) - lVar8) {
            lVar9 = 2;
            do {
              if (lVar9 == -1) goto LAB_00121eb4;
              pcVar1 = (char *)(lVar8 + lVar9);
              pcVar2 = &UNK_00110c3e + lVar9;
              lVar9 = lVar9 + -1;
            } while (*pcVar1 == *pcVar2);
          }
        }
        goto switchD_00121cb8_caseD_23;
      }
      if (bVar4 == 0x7d) {
        uVar7 = 2;
      }
      else {
        if (bVar4 != 0x7b) goto switchD_00121cb8_caseD_23;
        uVar7 = 1;
      }
    }
    goto LAB_00121e80;
  }
  switch(bVar4) {
  case 0x22:
    *(undefined4 *)param_1 = 5;
    uVar6 = readString(this);
    goto joined_r0x00121e2c;
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2e:
    break;
  case 0x2c:
    uVar7 = 10;
    goto LAB_00121e80;
  case 0x2d:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    *(undefined4 *)param_1 = 6;
    pbVar3 = *(byte **)(this + 0x88);
    while ((pbVar3 != *(byte **)(this + 0x80) &&
           ((*pbVar3 - 0x30 < 10 ||
            ((uVar5 = *pbVar3 - 0x2b, uVar5 < 0x3b &&
             ((1L << ((ulong)uVar5 & 0x3f) & 0x40000000400000dU) != 0))))))) {
      pbVar3 = pbVar3 + 1;
      *(byte **)(this + 0x88) = pbVar3;
    }
    goto LAB_00121e84;
  case 0x2f:
    *(undefined4 *)param_1 = 0xc;
    uVar6 = readComment(this);
joined_r0x00121e2c:
    if ((uVar6 & 1) != 0) goto LAB_00121e84;
    break;
  case 0x3a:
    uVar7 = 0xb;
    goto LAB_00121e80;
  default:
    if (bVar4 == 0) goto LAB_00121df4;
  }
switchD_00121cb8_caseD_23:
  uVar7 = 0xd;
LAB_00121e80:
  *(undefined4 *)param_1 = uVar7;
LAB_00121e84:
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x88);
  return 1;
LAB_00121eb4:
  lVar8 = lVar8 + 3;
LAB_00121ec0:
  *(long *)(this + 0x88) = lVar8;
  goto LAB_00121e84;
}


// ==== 00121ec8  expectToken  size=176

/* Json::Reader::expectToken(Json::Reader::TokenType, Json::Reader::Token&, char const*) */

void __thiscall Json::Reader::expectToken(Reader *this,int param_2,Token *param_3,char *param_4)

{
  long lVar1;
  undefined8 uVar2;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  readToken(this,param_3);
  if (*(int *)param_3 == param_2) {
    uVar2 = 1;
  }
  else {
    std::string::string<decltype(nullptr)>(local_60,param_4);
    addError(this,local_60,param_3,(char *)0x0);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
    uVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00121f78  skipSpaces  size=68

/* Json::Reader::skipSpaces() */

void __thiscall Json::Reader::skipSpaces(Reader *this)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(this + 0x88);
  while (((pbVar1 != *(byte **)(this + 0x80) && (*pbVar1 < 0x21)) &&
         ((1L << ((ulong)*pbVar1 & 0x3f) & 0x100002600U) != 0))) {
    pbVar1 = pbVar1 + 1;
    *(byte **)(this + 0x88) = pbVar1;
  }
  return;
}


// ==== 00121fbc  getNextChar  size=36

/* Json::Reader::getNextChar() */

undefined1 __thiscall Json::Reader::getNextChar(Reader *this)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(this + 0x88);
  if (puVar1 != *(undefined1 **)(this + 0x80)) {
    *(undefined1 **)(this + 0x88) = puVar1 + 1;
    return *puVar1;
  }
  return 0;
}


// ==== 00121fe0  readString  size=100

/* Json::Reader::readString() */

bool __thiscall Json::Reader::readString(Reader *this)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar1 = *(char **)(this + 0x80);
  pcVar3 = *(char **)(this + 0x88);
  if (*(char **)(this + 0x88) == pcVar1) {
    cVar2 = '\0';
  }
  else {
    do {
      pcVar4 = pcVar3 + 1;
      *(char **)(this + 0x88) = pcVar4;
      cVar2 = *pcVar3;
      if (cVar2 == '\\') {
        if (pcVar4 == pcVar1) {
          cVar2 = '\\';
          break;
        }
        pcVar4 = pcVar3 + 2;
        *(char **)(this + 0x88) = pcVar4;
      }
      else if (cVar2 == '\"') break;
      pcVar3 = pcVar4;
    } while (pcVar4 != pcVar1);
  }
  return cVar2 == '\"';
}


// ==== 00122044  readComment  size=296

/* Json::Reader::readComment() */

undefined8 __thiscall Json::Reader::readComment(Reader *this)

{
  char cVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar4 = *(char **)(this + 0x88);
  if (pcVar4 == *(char **)(this + 0x80)) {
LAB_00122140:
    uVar5 = 0;
  }
  else {
    *(char **)(this + 0x88) = pcVar4 + 1;
    cVar1 = *pcVar4;
    if (cVar1 == '*') {
      uVar3 = readCStyleComment(this);
      if ((uVar3 & 1) == 0) goto LAB_00122140;
    }
    else {
      if (cVar1 != '/') goto LAB_00122140;
      pcVar7 = *(char **)(this + 0x80) + ~(ulong)pcVar4;
      pcVar6 = pcVar4 + 1;
      while (pcVar7 != (char *)0x0) {
        *(char **)(this + 0x88) = pcVar6 + 1;
        cVar2 = *pcVar6;
        if ((cVar2 == '\r') || (pcVar7 = pcVar7 + -1, pcVar6 = pcVar6 + 1, cVar2 == '\n')) break;
      }
    }
    if (this[0xbc] != (Reader)0x0) {
      pcVar7 = *(char **)(this + 0x90);
      pcVar4 = pcVar4 + -1;
      if (pcVar7 == (char *)0x0) {
LAB_00122148:
        uVar5 = 0;
      }
      else {
        if (pcVar7 < pcVar4) {
          do {
            if ((*pcVar7 == '\n') || (*pcVar7 == '\r')) goto LAB_00122148;
            pcVar7 = pcVar7 + 1;
          } while (pcVar4 != pcVar7);
        }
        if ((cVar1 == '*') && (pcVar7 = pcVar4, pcVar4 < *(char **)(this + 0x88))) {
          do {
            uVar5 = 0;
            if ((*pcVar7 == '\n') || (*pcVar7 == '\r')) goto LAB_0012214c;
            pcVar7 = pcVar7 + 1;
          } while (*(char **)(this + 0x88) != pcVar7);
        }
        uVar5 = 1;
      }
LAB_0012214c:
      addComment(this,pcVar4,*(undefined8 *)(this + 0x88),uVar5);
    }
    uVar5 = 1;
  }
  return uVar5;
}


// ==== 0012216c  readNumber  size=84

/* Json::Reader::readNumber() */

void __thiscall Json::Reader::readNumber(Reader *this)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = *(byte **)(this + 0x88);
  while ((pbVar1 != *(byte **)(this + 0x80) &&
         ((*pbVar1 - 0x30 < 10 ||
          ((uVar2 = *pbVar1 - 0x2b, uVar2 < 0x3b &&
           ((1L << ((ulong)uVar2 & 0x3f) & 0x40000000400000dU) != 0))))))) {
    pbVar1 = pbVar1 + 1;
    *(byte **)(this + 0x88) = pbVar1;
  }
  return;
}


// ==== 001221c0  match  size=80

/* Json::Reader::match(char const*, int) */

undefined8 __thiscall Json::Reader::match(Reader *this,char *param_1,int param_2)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = *(long *)(this + 0x88);
  if ((long)param_2 <= *(long *)(this + 0x80) - lVar2) {
    lVar4 = (long)param_2;
    do {
      if (lVar4 == 0) {
        *(long *)(this + 0x88) = lVar2 + param_2;
        return 1;
      }
      pcVar1 = (char *)(lVar2 + -1 + lVar4);
      lVar3 = lVar4 + -1;
      lVar4 = lVar4 + -1;
    } while (*pcVar1 == param_1[lVar3]);
  }
  return 0;
}


// ==== 00122210  readCStyleComment  size=92

/* Json::Reader::readCStyleComment() */

bool __thiscall Json::Reader::readCStyleComment(Reader *this)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = *(char **)(this + 0x80);
  pcVar1 = *(char **)(this + 0x88);
  if (*(char **)(this + 0x88) != pcVar2) {
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
      *(char **)(this + 0x88) = pcVar1;
      if ((*pcVar3 == '*') && (*pcVar1 == '/')) break;
    } while (pcVar2 != pcVar1);
    if (pcVar2 != pcVar1) {
      *(char **)(this + 0x88) = pcVar3 + 2;
      return *pcVar1 == '/';
    }
  }
  return false;
}


// ==== 0012226c  readCppStyleComment  size=56

/* Json::Reader::readCppStyleComment() */

undefined8 __thiscall Json::Reader::readCppStyleComment(Reader *this)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  
  lVar2 = *(long *)(this + 0x80) - (long)*(char **)(this + 0x88);
  pcVar3 = *(char **)(this + 0x88);
  while( true ) {
    if (lVar2 == 0) {
      return 1;
    }
    *(char **)(this + 0x88) = pcVar3 + 1;
    cVar1 = *pcVar3;
    if (cVar1 == '\r') break;
    lVar2 = lVar2 + -1;
    pcVar3 = pcVar3 + 1;
    if (cVar1 == '\n') {
      return 1;
    }
  }
  return 1;
}


// ==== 001222a4  addComment  size=392

/* Json::Reader::addComment(char const*, char const*, Json::CommentPlacement) */

void __thiscall
Json::Reader::addComment(Reader *this,undefined1 *param_1,undefined1 *param_2,int param_4)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong local_60;
  ulong local_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_4 == 1) {
    uVar5 = *(undefined8 *)(this + 0x98);
    uVar7 = (long)param_2 - (long)param_1;
    local_58 = 0;
    local_50 = (undefined1 *)0x0;
    local_60 = 0;
    if (0xffffffffffffffef < uVar7) {
LAB_00122420:
      local_50 = (undefined1 *)0x0;
      local_58 = 0;
      local_60 = 0;
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar7 < 0x17) {
      local_60 = (ulong)(byte)((int)uVar7 << 1);
      puVar2 = (undefined1 *)((ulong)&local_60 | 1);
    }
    else {
      uVar6 = uVar7 + 0x10 & 0xfffffffffffffff0;
      puVar2 = (undefined1 *)operator_new(uVar6);
      local_60 = uVar6 | 1;
      local_58 = uVar7;
      local_50 = puVar2;
    }
    puVar3 = puVar2;
    if (param_1 != param_2) {
      do {
        puVar4 = param_1 + 1;
        puVar2 = puVar3 + 1;
        *puVar3 = *param_1;
        puVar3 = puVar2;
        param_1 = puVar4;
      } while (param_2 != puVar4);
    }
    *puVar2 = 0;
    Value::setComment(uVar5,&local_60,1);
  }
  else {
    uVar7 = (long)param_2 - (long)param_1;
    local_58 = 0;
    local_50 = (undefined1 *)0x0;
    local_60 = 0;
    if (0xffffffffffffffef < uVar7) goto LAB_00122420;
    if (uVar7 < 0x17) {
      uVar6 = 0;
      local_60 = (ulong)(byte)((int)uVar7 << 1);
      puVar2 = (undefined1 *)((ulong)&local_60 | 1);
    }
    else {
      uVar6 = uVar7 + 0x10 & 0xfffffffffffffff0;
      puVar2 = (undefined1 *)operator_new(uVar6);
      uVar6 = uVar6 | 1;
      local_60 = uVar6;
      local_58 = uVar7;
      local_50 = puVar2;
    }
    puVar3 = puVar2;
    if (param_1 != param_2) {
      do {
        puVar4 = param_1 + 1;
        puVar2 = puVar3 + 1;
        *puVar3 = *param_1;
        puVar3 = puVar2;
        param_1 = puVar4;
      } while (param_2 != puVar4);
    }
    *puVar2 = 0;
    puVar2 = (undefined1 *)((ulong)&local_60 | 1);
    if ((uVar6 & 1) != 0) {
      puVar2 = local_50;
    }
    std::string::append((char *)(this + 0xa0),(ulong)puVar2);
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012242c  decodeString  size=892

/* Json::Reader::decodeString(Json::Reader::Token&, std::string&) */

void __thiscall Json::Reader::decodeString(Reader *this,Token *param_1,string *param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint local_7c;
  char *local_78;
  ulong local_70 [2];
  undefined1 *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  std::string::reserve((ulong)param_2);
  pcVar9 = (char *)(*(long *)(param_1 + 8) + 1);
  pcVar10 = (char *)(*(long *)(param_1 + 0x10) + -1);
  local_78 = pcVar9;
  if (pcVar9 != pcVar10) {
    puVar12 = (undefined1 *)((ulong)local_70 | 1);
    do {
      local_78 = pcVar9 + 1;
      if (*pcVar9 != '\\') {
        if (*pcVar9 != '\"') goto LAB_001224b8;
        break;
      }
      if (local_78 == pcVar10) {
        std::string::string<decltype(nullptr)>((string *)local_70,"Empty escape sequence in string")
        ;
LAB_00122760:
        addError(this,(string *)local_70,param_1,pcVar10);
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
        }
LAB_00122774:
        uVar8 = 0;
        goto LAB_00122778;
      }
      pcVar1 = pcVar9 + 2;
      bVar4 = pcVar9[1];
      local_78 = pcVar1;
      if (bVar4 < 0x62) {
        if (((bVar4 != 0x22) && (bVar4 != 0x2f)) && (bVar4 != 0x5c)) goto switchD_00122524_caseD_6f;
        goto LAB_001224b8;
      }
      switch(bVar4) {
      case 0x6e:
        break;
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x73:
switchD_00122524_caseD_6f:
        std::string::string<decltype(nullptr)>((string *)local_70,"Bad escape sequence in string");
        pcVar10 = pcVar1;
        goto LAB_00122760;
      case 0x72:
        break;
      case 0x74:
        break;
      case 0x75:
        uVar7 = decodeUnicodeCodePoint(this,param_1,&local_78,pcVar10,&local_7c);
        uVar11 = local_7c;
        if ((uVar7 & 1) == 0) goto LAB_00122774;
        local_70[0] = 0;
        local_70[1] = 0;
        local_60 = (undefined1 *)0x0;
        if (local_7c < 0x80) {
          std::string::resize((ulong)local_70,'\x01');
          bVar6 = (local_70[0] & 1) == 0;
LAB_001226cc:
          puVar3 = puVar12;
          if (!bVar6) {
            puVar3 = local_60;
          }
          *puVar3 = (char)uVar11;
        }
        else {
          bVar4 = (byte)local_7c;
          if (local_7c < 0x800) {
            std::string::resize((ulong)local_70,'\x02');
            bVar6 = (local_70[0] & 1) == 0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            uVar11 = uVar11 >> 6 & 0x1f | 0xffffffc0;
            puVar3[1] = bVar4 & 0x3f | 0x80;
            goto LAB_001226cc;
          }
          if (local_7c >> 0x10 == 0) {
            std::string::resize((ulong)local_70,'\x03');
            bVar6 = (local_70[0] & 1) == 0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[2] = bVar4 & 0x3f | 0x80;
            uVar2 = uVar11 >> 6;
            uVar11 = uVar11 >> 0xc & 0xf | 0xffffffe0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[1] = (byte)uVar2 & 0x3f | 0x80;
            goto LAB_001226cc;
          }
          if (local_7c >> 0x10 < 0x11) {
            std::string::resize((ulong)local_70,'\x04');
            bVar6 = (local_70[0] & 1) == 0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[3] = bVar4 & 0x3f | 0x80;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[2] = (byte)(uVar11 >> 6) & 0x3f | 0x80;
            uVar2 = uVar11 >> 0xc;
            uVar11 = uVar11 >> 0x12 & 7 | 0xfffffff0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[1] = (byte)uVar2 & 0x3f | 0x80;
            goto LAB_001226cc;
          }
        }
        puVar3 = puVar12;
        if ((local_70[0] & 1) != 0) {
          puVar3 = local_60;
        }
        std::string::append((char *)param_2,(ulong)puVar3);
        pcVar9 = local_78;
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
          pcVar9 = local_78;
        }
        goto LAB_001224c0;
      default:
        if ((bVar4 != 0x62) && (bVar4 != 0x66)) goto switchD_00122524_caseD_6f;
      }
LAB_001224b8:
      pcVar9 = local_78;
      std::string::push_back((char)param_2);
LAB_001224c0:
    } while (pcVar9 != pcVar10);
  }
  uVar8 = 1;
LAB_00122778:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 001227a8  recoverFromError  size=96

/* Json::Reader::recoverFromError(Json::Reader::TokenType) */

undefined8 __thiscall Json::Reader::recoverFromError(Reader *this,int param_2)

{
  undefined8 uVar1;
  int local_48 [6];
  
  uVar1 = *(undefined8 *)(this + 0x58);
  do {
    readToken(this,(Token *)local_48);
    if (local_48[0] == param_2) break;
  } while (local_48[0] != 0);
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::resize
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x30)
             ,(long)(int)uVar1);
  return 0;
}


// ==== 00122808  decodeNumber  size=812

/* Json::Reader::decodeNumber(Json::Reader::Token&, Json::Value&) */

ulong __thiscall Json::Reader::decodeNumber(Reader *this,Token *param_1,Value *param_2)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  byte *pbVar6;
  Value *this_00;
  ulong *puVar7;
  ulonglong uVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
  Value aVStack_120 [40];
  Value aVStack_f8 [40];
  Value aVStack_d0 [40];
  ulong local_a8;
  ulong local_a0;
  byte *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  this_00 = aVStack_120;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pbVar12 = *(byte **)(param_1 + 8);
  pbVar1 = *(byte **)(param_1 + 0x10);
  if (pbVar12 != pbVar1) {
    lVar9 = 0;
    bVar4 = false;
    do {
      if (bVar4) {
LAB_00122880:
        bVar4 = true;
      }
      else {
        uVar2 = pbVar12[lVar9] - 0x2b;
        if (uVar2 < 0x3b) {
          if ((1L << ((ulong)uVar2 & 0x3f) & 0x400000004000009U) != 0) goto LAB_00122880;
          if ((ulong)uVar2 != 2) goto LAB_001228a8;
          bVar4 = lVar9 != 0;
        }
        else {
LAB_001228a8:
          bVar4 = false;
        }
      }
      lVar9 = lVar9 + 1;
    } while ((long)pbVar1 - (long)pbVar12 != lVar9);
    if (bVar4) {
LAB_001228b4:
      uVar5 = decodeDouble(this,param_1,param_2);
      if (*(long *)(lVar3 + 0x28) == local_58) {
        return (ulong)((uint)uVar5 & 1);
      }
      goto LAB_00122b28;
    }
  }
  uVar5 = *(ulong *)PTR_maxLargestUInt_0012f4e0;
  pbVar6 = pbVar12;
  if (*pbVar12 == 0x2d) {
    uVar5 = -*(long *)PTR_minLargestInt_0012f4d8;
    pbVar6 = pbVar12 + 1;
  }
  if (pbVar6 < pbVar1) {
    uVar8 = 0;
LAB_00122934:
    pbVar10 = pbVar6 + 1;
    uVar2 = *pbVar6 - 0x30;
    if (9 < uVar2) {
      uVar5 = (long)pbVar1 - (long)pbVar12;
      local_a0 = 0;
      local_98 = (byte *)0x0;
      local_a8 = 0;
      if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar5 < 0x17) {
        local_a8 = (ulong)(byte)((int)uVar5 << 1);
        pbVar6 = (byte *)((ulong)&local_a8 | 1);
      }
      else {
        uVar11 = uVar5 + 0x10 & 0xfffffffffffffff0;
        pbVar6 = (byte *)operator_new(uVar11);
        local_a8 = uVar11 | 1;
        local_98 = pbVar6;
        local_a0 = uVar5;
      }
      for (; pbVar12 != pbVar1; pbVar12 = pbVar12 + 1) {
        *pbVar6 = *pbVar12;
        pbVar6 = pbVar6 + 1;
      }
      *pbVar6 = 0;
      puVar7 = (ulong *)std::string::insert((ulong)&local_a8,(char *)0x0);
      uStack_88 = puVar7[1];
      local_90 = *puVar7;
      local_80 = (void *)puVar7[2];
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7 = (ulong *)std::string::append((char *)&local_90);
      uStack_68 = puVar7[1];
      local_70 = *puVar7;
      local_60 = (void *)puVar7[2];
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      addError(this,(string *)&local_70,param_1,(char *)0x0);
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      if ((local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      if ((local_a8 & 1) != 0) {
        operator_delete(local_98);
      }
      uVar5 = 0;
      goto LAB_00122afc;
    }
    if ((uVar8 < uVar5 / 10) ||
       (((pbVar1 + -1 == pbVar6 && (uVar8 <= uVar5 / 10)) && ((ulong)uVar2 <= uVar5 % 10))))
    goto LAB_00122964;
    goto LAB_001228b4;
  }
  uVar8 = 0;
LAB_0012297c:
  if (*pbVar12 == 0x2d) {
    Value::Value(aVStack_d0,-uVar8);
    Value::operator=(param_2,aVStack_d0);
    this_00 = aVStack_d0;
  }
  else if ((ulong)(long)*(int *)PTR_maxInt_0012f4e8 < uVar8) {
    Value::Value(aVStack_120,uVar8);
    Value::operator=(param_2,aVStack_120);
  }
  else {
    Value::Value(aVStack_f8,uVar8);
    Value::operator=(param_2,aVStack_f8);
    this_00 = aVStack_f8;
  }
  Value::~Value(this_00);
  uVar5 = 1;
LAB_00122afc:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return uVar5;
  }
LAB_00122b28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
LAB_00122964:
  uVar8 = (ulong)uVar2 + uVar8 * 10;
  pbVar6 = pbVar10;
  if (pbVar1 <= pbVar10) goto LAB_0012297c;
  goto LAB_00122934;
}


// ==== 00122b34  addErrorAndRecover  size=56

/* Json::Reader::addErrorAndRecover(std::string const&, Json::Reader::Token&,
   Json::Reader::TokenType) */

undefined8 __thiscall
Json::Reader::addErrorAndRecover(Reader *this,string *param_1,Token *param_2,undefined4 param_4)

{
  addError(this,param_1,param_2,(char *)0x0);
  recoverFromError(this,param_4);
  return 0;
}


// ==== 00122b6c  decodeDouble  size=720

/* Json::Reader::decodeDouble(Json::Reader::Token&, Json::Value&) */

void __thiscall Json::Reader::decodeDouble(Reader *this,Token *param_1,Value *param_2)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong *puVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  undefined4 local_e4;
  Value aVStack_e0 [40];
  ulong local_b8;
  ulong local_b0;
  char *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  double local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_88 = 0.0;
  pcVar8 = *(char **)(param_1 + 8);
  pcVar1 = *(char **)(param_1 + 0x10);
  uVar9 = (long)pcVar1 - (long)pcVar8;
  iVar3 = (int)uVar9;
  if (iVar3 < 0) {
    std::string::string<decltype(nullptr)>((string *)&local_80,"Unable to parse token length");
    addError(this,(string *)&local_80,param_1,(char *)0x0);
    pcVar8 = local_70;
    uVar9 = local_80;
  }
  else {
    local_e4 = 0x666c25;
    if (iVar3 < 0x21) {
      __memcpy_chk(&local_80,pcVar8,(long)iVar3,0x21);
      *(undefined1 *)((long)&local_80 + (long)iVar3) = 0;
      iVar3 = sscanf((char *)&local_80,(char *)&local_e4,&local_88);
    }
    else {
      uStack_78 = 0;
      local_70 = (char *)0x0;
      local_80 = 0;
      if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar9 < 0x17) {
        local_80 = (ulong)(byte)(iVar3 << 1);
        pcVar5 = (char *)((ulong)&local_80 | 1);
        uVar9 = 0;
      }
      else {
        uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
        pcVar5 = (char *)operator_new(uVar7);
        local_80 = uVar7 | 1;
        local_70 = pcVar5;
        uStack_78 = uVar9;
        uVar9 = local_80;
      }
      for (; pcVar8 != pcVar1; pcVar8 = pcVar8 + 1) {
        *pcVar5 = *pcVar8;
        pcVar5 = pcVar5 + 1;
      }
      *pcVar5 = '\0';
      pcVar8 = (char *)((ulong)&local_80 | 1);
      if ((uVar9 & 1) != 0) {
        pcVar8 = local_70;
      }
      iVar3 = sscanf(pcVar8,(char *)&local_e4,&local_88);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
    }
    if (iVar3 == 1) {
      Value::Value(aVStack_e0,local_88);
      Value::operator=(param_2,aVStack_e0);
      Value::~Value(aVStack_e0);
      uVar4 = 1;
      goto LAB_00122dfc;
    }
    pcVar8 = *(char **)(param_1 + 8);
    pcVar1 = *(char **)(param_1 + 0x10);
    local_b0 = 0;
    local_a8 = (char *)0x0;
    local_b8 = 0;
    uVar9 = (long)pcVar1 - (long)pcVar8;
    if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar9 < 0x17) {
      local_b8 = (ulong)(byte)((int)uVar9 << 1);
      pcVar5 = (char *)((ulong)&local_b8 | 1);
    }
    else {
      uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
      pcVar5 = (char *)operator_new(uVar7);
      local_b8 = uVar7 | 1;
      local_a8 = pcVar5;
      local_b0 = uVar9;
    }
    for (; pcVar8 != pcVar1; pcVar8 = pcVar8 + 1) {
      *pcVar5 = *pcVar8;
      pcVar5 = pcVar5 + 1;
    }
    *pcVar5 = '\0';
    puVar6 = (ulong *)std::string::insert((ulong)&local_b8,(char *)0x0);
    uStack_98 = puVar6[1];
    local_a0 = *puVar6;
    local_90 = (void *)puVar6[2];
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6 = (ulong *)std::string::append((char *)&local_a0);
    uStack_78 = puVar6[1];
    local_80 = *puVar6;
    local_70 = (char *)puVar6[2];
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    addError(this,(string *)&local_80,param_1,(char *)0x0);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    pcVar8 = local_a8;
    uVar9 = local_b8;
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
      pcVar8 = local_a8;
      uVar9 = local_b8;
    }
  }
  if ((uVar9 & 1) != 0) {
    operator_delete(pcVar8);
  }
  uVar4 = 0;
LAB_00122dfc:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00122e3c  decodeDouble  size=300

/* Json::Reader::decodeDouble(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeDouble(Reader *this,Token *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Value aVStack_88 [40];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,0);
  uVar3 = decodeDouble(this,param_1,aVStack_60);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_88,aVStack_60);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),aVStack_88);
    Value::~Value(aVStack_88);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 0x10) - *(long *)(this + 0x78));
  }
  Value::~Value(aVStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122f68  decodeUnicodeCodePoint  size=308

/* Json::Reader::decodeUnicodeCodePoint(Json::Reader::Token&, char const*&, char const*, unsigned
   int&) */

void __thiscall
Json::Reader::decodeUnicodeCodePoint
          (Reader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint local_64;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,param_4);
  if ((uVar2 & 1) != 0) {
    if (*param_4 >> 10 != 0x36) {
LAB_00123030:
      uVar3 = 1;
      goto LAB_00123070;
    }
    pcVar4 = *param_2;
    if ((long)param_3 - (long)pcVar4 < 6) {
      pcVar4 = "additional six characters expected to parse unicode surrogate pair.";
    }
    else {
      *param_2 = pcVar4 + 1;
      if ((*pcVar4 == '\\') && (*param_2 = pcVar4 + 2, pcVar4[1] == 'u')) {
        uVar2 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,&local_64);
        if ((uVar2 & 1) == 0) goto LAB_0012306c;
        *param_4 = (local_64 & 0x3ff | (*param_4 & 0x3ff) << 10) + 0x10000;
        goto LAB_00123030;
      }
      pcVar4 = "expecting another \\u token to begin the second half of a unicode surrogate pair";
    }
    std::string::string<decltype(nullptr)>(local_60,pcVar4);
    addError(this,local_60,param_1,*param_2);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
LAB_0012306c:
  uVar3 = 0;
LAB_00123070:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0012309c  decodeUnicodeEscapeSequence  size=352

/* Json::Reader::decodeUnicodeEscapeSequence(Json::Reader::Token&, char const*&, char const*,
   unsigned int&) */

undefined8 __thiscall
Json::Reader::decodeUnicodeEscapeSequence
          (Reader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((long)param_3 - (long)*param_2 < 4) {
    std::string::string<decltype(nullptr)>
              (local_50,"Bad unicode escape sequence in string: four digits expected.");
    addError(this,local_50,param_1,*param_2);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    if (*(long *)(lVar3 + 0x28) != local_38) {
LAB_001231f8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar4 = 0;
  }
  else {
    iVar5 = 4;
    *param_4 = 0;
    do {
      pbVar6 = (byte *)*param_2;
      *param_2 = (char *)(pbVar6 + 1);
      bVar2 = *pbVar6;
      uVar1 = *param_4;
      *param_4 = uVar1 * 0x10;
      if (bVar2 - 0x30 < 10) {
        iVar7 = -0x30;
      }
      else if (bVar2 - 0x61 < 6) {
        iVar7 = -0x57;
      }
      else {
        if (5 < bVar2 - 0x41) {
          std::string::string<decltype(nullptr)>
                    (local_50,"Bad unicode escape sequence in string: hexadecimal digit expected.");
          addError(this,local_50,param_1,*param_2);
          if (((byte)local_50[0] & 1) != 0) {
            operator_delete(local_40);
          }
          uVar4 = 0;
          goto LAB_001231d4;
        }
        iVar7 = -0x37;
      }
      iVar5 = iVar5 + -1;
      *param_4 = uVar1 * 0x10 + (uint)bVar2 + iVar7;
    } while (iVar5 != 0);
    uVar4 = 1;
LAB_001231d4:
    if (*(long *)(lVar3 + 0x28) != local_38) goto LAB_001231f8;
  }
  return uVar4;
}


// ==== 001231fc  push_back  size=212

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::push_back(Json::Reader::ErrorInfo const&) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ErrorInfo *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar2 = *(long *)(this + 8);
  lVar3 = *(long *)(this + 0x10);
  uVar1 = 0;
  if (lVar3 - lVar2 != 0) {
    uVar1 = (lVar3 - lVar2 >> 3) * 0x49 - 1;
  }
  uVar4 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (uVar1 == uVar4) {
    __add_back_capacity(this);
    lVar2 = *(long *)(this + 8);
    lVar3 = *(long *)(this + 0x10);
    uVar4 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  if (lVar3 == lVar2) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)(*(long *)(lVar2 + (uVar4 / 0x49) * 8) + (uVar4 % 0x49) * 0x38);
  }
  uVar7 = *(undefined8 *)(param_1 + 8);
  uVar6 = *(undefined8 *)param_1;
  puVar5[2] = *(undefined8 *)(param_1 + 0x10);
  puVar5[1] = uVar7;
  *puVar5 = uVar6;
  std::string::string((string *)(puVar5 + 3),(string *)(param_1 + 0x18));
  puVar5[6] = *(undefined8 *)(param_1 + 0x30);
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 001232d0  resize  size=196

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo> >::resize(unsigned
   long) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::resize
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ulong param_1)

{
  long lVar1;
  ulong uVar2;
  long *local_38;
  long lStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = *(ulong *)(this + 0x28);
  if (uVar2 < param_1) {
    __append(this,param_1 - uVar2);
  }
  else if (param_1 < uVar2) {
    local_38 = (long *)(*(long *)(this + 8) + (*(ulong *)(this + 0x20) / 0x49) * 8);
    if (*(long *)(this + 0x10) == *(long *)(this + 8)) {
      lStack_30 = 0;
    }
    else {
      lStack_30 = *local_38 + (*(ulong *)(this + 0x20) % 0x49) * 0x38;
    }
    __deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
    ::operator+=((__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
                  *)&local_38,param_1);
    __erase_to_end(this,local_38,lStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00123394  getLocationLineAndColumn  size=136

/* Json::Reader::getLocationLineAndColumn(char const*, int&, int&) const */

void __thiscall
Json::Reader::getLocationLineAndColumn(Reader *this,char *param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = *(char **)(this + 0x78);
  *param_2 = 0;
  if (pcVar5 < param_1) {
    iVar2 = 0;
    pcVar6 = pcVar5;
    do {
      iVar3 = (int)pcVar5;
      if (pcVar6 == *(char **)(this + 0x80)) break;
      pcVar4 = pcVar6 + 1;
      pcVar1 = pcVar4;
      if (*pcVar6 == '\n') {
LAB_001233e0:
        pcVar5 = pcVar1;
        iVar2 = iVar2 + 1;
        *param_2 = iVar2;
        pcVar4 = pcVar5;
      }
      else if (*pcVar6 == '\r') {
        pcVar1 = pcVar6 + 2;
        if (pcVar6[1] != '\n') {
          pcVar1 = pcVar4;
        }
        goto LAB_001233e0;
      }
      iVar3 = (int)pcVar5;
      pcVar6 = pcVar4;
    } while (pcVar4 < param_1);
  }
  else {
    iVar3 = (int)pcVar5;
  }
  *param_3 = ((int)param_1 - iVar3) + 1;
  *param_2 = *param_2 + 1;
  return;
}


// ==== 0012341c  getLocationLineAndColumn  size=104

/* Json::Reader::getLocationLineAndColumn(char const*) const */

void Json::Reader::getLocationLineAndColumn(char *param_1)

{
  long lVar1;
  char *in_x1;
  ulong extraout_x1;
  int *piVar2;
  string *in_x8;
  int local_64;
  int iStack_60;
  char acStack_5c [52];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  piVar2 = &iStack_60;
  getLocationLineAndColumn((Reader *)param_1,in_x1,piVar2,&local_64);
  snprintf(acStack_5c,extraout_x1,(char *)piVar2);
  std::string::string<decltype(nullptr)>(in_x8,acStack_5c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00123484  snprintf  size=156

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,ulong param_2,char *param_3,...)

{
  long lVar1;
  int iVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x33,"Line %d, Column %d",&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00123520  getFormatedErrorMessages  size=4

/* Json::Reader::getFormatedErrorMessages() const */

void Json::Reader::getFormatedErrorMessages(void)

{
  (*(code *)PTR_getFormattedErrorMessages_0012fc70)();
  return;
}


// ==== 00123524  getFormattedErrorMessages  size=812

/* Json::Reader::getFormattedErrorMessages() const */

void Json::Reader::getFormattedErrorMessages(void)

{
  long lVar1;
  void *pvVar2;
  char *in_x0;
  ulong *puVar3;
  char *in_x8;
  long lVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long *plVar9;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  in_x8[0] = '\0';
  in_x8[1] = '\0';
  in_x8[2] = '\0';
  in_x8[3] = '\0';
  in_x8[4] = '\0';
  in_x8[5] = '\0';
  in_x8[6] = '\0';
  in_x8[7] = '\0';
  in_x8[8] = '\0';
  in_x8[9] = '\0';
  in_x8[10] = '\0';
  in_x8[0xb] = '\0';
  in_x8[0xc] = '\0';
  in_x8[0xd] = '\0';
  in_x8[0xe] = '\0';
  in_x8[0xf] = '\0';
  in_x8[0x10] = '\0';
  in_x8[0x11] = '\0';
  in_x8[0x12] = '\0';
  in_x8[0x13] = '\0';
  in_x8[0x14] = '\0';
  in_x8[0x15] = '\0';
  in_x8[0x16] = '\0';
  in_x8[0x17] = '\0';
  uVar5 = *(ulong *)(in_x0 + 0x50);
  lVar4 = *(long *)(in_x0 + 0x38);
  lVar6 = *(long *)(in_x0 + 0x40);
  plVar9 = (long *)(lVar4 + (uVar5 / 0x49) * 8);
  if (lVar6 == lVar4) {
    lVar8 = 0;
  }
  else {
    lVar8 = *plVar9 + (uVar5 % 0x49) * 0x38;
  }
  pvVar7 = (void *)((ulong)&local_80 | 1);
  while( true ) {
    if (lVar6 == lVar4) {
      lVar4 = 0;
    }
    else {
      lVar4 = *(long *)(lVar4 + ((uVar5 + *(long *)(in_x0 + 0x58)) / 0x49) * 8) +
              ((uVar5 + *(long *)(in_x0 + 0x58)) % 0x49) * 0x38;
    }
    if (lVar8 == lVar4) break;
    getLocationLineAndColumn(in_x0);
    puVar3 = (ulong *)std::string::insert((ulong)local_b8,(char *)0x0);
    uStack_98 = puVar3[1];
    local_a0 = *puVar3;
    local_90 = (void *)puVar3[2];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3 = (ulong *)std::string::append((char *)&local_a0);
    uStack_78 = puVar3[1];
    local_80 = *puVar3;
    local_70 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    pvVar2 = pvVar7;
    if ((local_80 & 1) != 0) {
      pvVar2 = local_70;
    }
    std::string::append(in_x8,(ulong)pvVar2);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
    std::operator+("  ",(string *)(lVar8 + 0x18));
    puVar3 = (ulong *)std::string::append((char *)&local_a0);
    uStack_78 = puVar3[1];
    local_80 = *puVar3;
    local_70 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    pvVar2 = pvVar7;
    if ((local_80 & 1) != 0) {
      pvVar2 = local_70;
    }
    std::string::append(in_x8,(ulong)pvVar2);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (*(long *)(lVar8 + 0x30) != 0) {
      getLocationLineAndColumn(in_x0);
      puVar3 = (ulong *)std::string::insert((ulong)local_b8,(char *)0x0);
      uStack_98 = puVar3[1];
      local_a0 = *puVar3;
      local_90 = (void *)puVar3[2];
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3 = (ulong *)std::string::append((char *)&local_a0);
      uStack_78 = puVar3[1];
      local_80 = *puVar3;
      local_70 = (void *)puVar3[2];
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      pvVar2 = pvVar7;
      if ((local_80 & 1) != 0) {
        pvVar2 = local_70;
      }
      std::string::append(in_x8,(ulong)pvVar2);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
    }
    lVar8 = lVar8 + 0x38;
    if (lVar8 - *plVar9 == 0xff8) {
      plVar9 = plVar9 + 1;
      lVar8 = *plVar9;
    }
    uVar5 = *(ulong *)(in_x0 + 0x50);
    lVar4 = *(long *)(in_x0 + 0x38);
    lVar6 = *(long *)(in_x0 + 0x40);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00123850  getStructuredErrors  size=408

/* Json::Reader::getStructuredErrors() const */

void Json::Reader::getStructuredErrors(void)

{
  long *plVar1;
  long lVar2;
  long in_x0;
  vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>> *in_x8;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long local_90;
  long lStack_88;
  ulong local_80 [2];
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  uVar4 = *(ulong *)(in_x0 + 0x50);
  lVar3 = *(long *)(in_x0 + 0x38);
  lVar5 = *(long *)(in_x0 + 0x40);
  plVar6 = (long *)(lVar3 + (uVar4 / 0x49) * 8);
  if (lVar5 == lVar3) {
    lVar7 = 0;
  }
  else {
    lVar7 = *plVar6 + (uVar4 % 0x49) * 0x38;
  }
  while( true ) {
    if (lVar5 == lVar3) {
      lVar3 = 0;
    }
    else {
      uVar4 = uVar4 + *(long *)(in_x0 + 0x58);
      lVar3 = *(long *)(lVar3 + (uVar4 / 0x49) * 8) + (uVar4 % 0x49) * 0x38;
    }
    if (lVar7 == lVar3) break;
    local_80[0] = 0;
    local_80[1] = 0;
    local_70 = (void *)0x0;
    local_90 = *(long *)(lVar7 + 8) - *(long *)(in_x0 + 0x78);
    lStack_88 = *(long *)(lVar7 + 0x10) - *(long *)(in_x0 + 0x78);
    std::string::operator=((string *)local_80,(string *)(lVar7 + 0x18));
    plVar1 = *(long **)(in_x8 + 8);
    if (plVar1 == *(long **)(in_x8 + 0x10)) {
      std::vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>::
      __push_back_slow_path<Json::Reader::StructuredError_const&>
                (in_x8,(StructuredError *)&local_90);
    }
    else {
      plVar1[1] = lStack_88;
      *plVar1 = local_90;
      std::string::string((string *)(plVar1 + 2),(string *)local_80);
      *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 0x28;
    }
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    lVar7 = lVar7 + 0x38;
    if (lVar7 - *plVar6 == 0xff8) {
      plVar6 = plVar6 + 1;
      lVar7 = *plVar6;
    }
    uVar4 = *(ulong *)(in_x0 + 0x50);
    lVar3 = *(long *)(in_x0 + 0x38);
    lVar5 = *(long *)(in_x0 + 0x40);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001239e8  pushError  size=244

/* Json::Reader::pushError(Json::Value const&, std::string const&) */

void __thiscall Json::Reader::pushError(Reader *this,Value *param_1,string *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 local_80 [2];
  long local_78;
  long lStack_70;
  ulong local_68 [2];
  void *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 0x78);
  lVar5 = *(long *)(this + 0x80);
  uVar2 = Value::getOffsetStart(param_1);
  if (((ulong)(lVar5 - lVar4) < uVar2) ||
     (uVar2 = Value::getOffsetLimit(param_1), (ulong)(lVar5 - lVar4) < uVar2)) {
    uVar3 = 0;
  }
  else {
    lVar5 = *(long *)(this + 0x78);
    lVar4 = Value::getOffsetStart(param_1);
    lVar6 = *(long *)(this + 0x80);
    lStack_70 = Value::getOffsetLimit(param_1);
    lStack_70 = lVar6 + lStack_70;
    local_68[1] = 0;
    local_58 = (void *)0x0;
    local_80[0] = 0xd;
    local_68[0] = 0;
    local_78 = lVar5 + lVar4;
    std::string::operator=((string *)local_68,param_2);
    local_50 = 0;
    std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
              ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
               (this + 0x30),(ErrorInfo *)local_80);
    if ((local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    uVar3 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00123adc  pushError  size=288

/* Json::Reader::pushError(Json::Value const&, std::string const&, Json::Value const&) */

void __thiscall Json::Reader::pushError(Reader *this,Value *param_1,string *param_2,Value *param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined4 local_90 [2];
  long local_88;
  long lStack_80;
  ulong local_78 [2];
  void *local_68;
  long local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar5 = *(long *)(this + 0x80) - *(long *)(this + 0x78);
  uVar2 = Value::getOffsetStart(param_1);
  if (((uVar5 < uVar2) || (uVar2 = Value::getOffsetLimit(param_1), uVar5 < uVar2)) ||
     (uVar2 = Value::getOffsetLimit(param_3), uVar5 < uVar2)) {
    uVar3 = 0;
  }
  else {
    lVar6 = *(long *)(this + 0x78);
    lVar4 = Value::getOffsetStart(param_1);
    lVar7 = *(long *)(this + 0x78);
    lStack_80 = Value::getOffsetLimit(param_1);
    lStack_80 = lVar7 + lStack_80;
    local_78[1] = 0;
    local_68 = (void *)0x0;
    local_90[0] = 0xd;
    local_78[0] = 0;
    local_88 = lVar6 + lVar4;
    std::string::operator=((string *)local_78,param_2);
    lVar4 = *(long *)(this + 0x78);
    local_60 = Value::getOffsetStart(param_3);
    local_60 = lVar4 + local_60;
    std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
              ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
               (this + 0x30),(ErrorInfo *)local_90);
    if ((local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    uVar3 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00123bfc  good  size=16

/* Json::Reader::good() const */

bool __thiscall Json::Reader::good(Reader *this)

{
  return *(long *)(this + 0x58) == 0;
}


// ==== 00123c0c  operator>>  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::TEMPNAMEPLACEHOLDERVALUE(std::istream&, Json::Value&) */

istream * Json::operator>>(istream *param_1,Value *param_2)

{
  long lVar1;
  ulong uVar2;
  FILE *__stream;
  string local_110 [16];
  ulong local_100;
  Reader aRStack_f8 [48];
  __deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> a_Stack_c8 [48];
  byte local_98;
  void *local_88;
  byte local_58;
  void *local_48;
  undefined4 local_40;
  undefined1 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memset(aRStack_f8,0,0xb8);
  local_40 = 1;
  local_3c = 0;
  uVar2 = Reader::parse(aRStack_f8,param_1,param_2,true);
  if ((uVar2 & 1) == 0) {
    __stream = *(FILE **)PTR_stderr_0012f4f0;
    Reader::getFormattedErrorMessages();
    uVar2 = (ulong)local_110 | 1;
    if (((byte)local_110[0] & 1) != 0) {
      uVar2 = local_100;
    }
    fprintf(__stream,"Error from reader: %s",uVar2);
    std::string::~string(local_110);
    uRam00000000000002a2._0_1_ = s_reader_error_0011123b[8];
    DAT_000002a3 = s_reader_error_0011123b[9];
    DAT_000002a4 = s_reader_error_0011123b[10];
    DAT_000002a5 = s_reader_error_0011123b[0xb];
    DAT_000002a6 = s_reader_error_0011123b[0xc];
    DAT_0000029a = s_reader_error_0011123b[0];
    DAT_0000029a_1._0_1_ = s_reader_error_0011123b[1];
    DAT_0000029a_1._1_1_ = s_reader_error_0011123b[2];
    DAT_0000029a_1._2_1_ = s_reader_error_0011123b[3];
    DAT_0000029a_1._3_1_ = s_reader_error_0011123b[4];
    DAT_0000029f = s_reader_error_0011123b[5];
    DAT_0000029f_1._0_1_ = s_reader_error_0011123b[6];
    DAT_0000029f_1._1_1_ = s_reader_error_0011123b[7];
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base
            (a_Stack_c8);
  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
            ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)aRStack_f8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00123d38  pop_back  size=96

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::pop_back() */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
          (deque<Json::Value*,std::allocator<Json::Value*>> *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(this + 0x28);
  lVar3 = *(long *)(this + 0x10) - *(long *)(this + 8);
  lVar1 = 0;
  if (lVar3 != 0) {
    lVar1 = lVar3 * 0x40 + -1;
  }
  *(long *)(this + 0x28) = lVar2 + -1;
  if (0x3ff < (ulong)(lVar1 - (lVar2 + -1 + *(long *)(this + 0x20)))) {
    operator_delete(*(void **)(*(long *)(this + 0x10) + -8));
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + -8;
  }
  return;
}


// ==== 00123d98  push_back  size=124

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::push_back(Json::Value*&&) */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
          (deque<Json::Value*,std::allocator<Json::Value*>> *this,Value **param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)(this + 8);
  uVar1 = 0;
  if (*(long *)(this + 0x10) - lVar2 != 0) {
    uVar1 = (*(long *)(this + 0x10) - lVar2) * 0x40 - 1;
  }
  uVar3 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (uVar1 == uVar3) {
    __add_back_capacity(this);
    lVar2 = *(long *)(this + 8);
    uVar3 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  *(Value **)(*(long *)(lVar2 + (uVar3 >> 6 & 0x3fffffffffffff8)) + (uVar3 & 0x1ff) * 8) = *param_1;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 00123e14  __add_back_capacity  size=428

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::__add_back_capacity() */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::__add_back_capacity
          (deque<Json::Value*,std::allocator<Json::Value*>> *this)

{
  long lVar1;
  Value **ppVVar2;
  ulong uVar3;
  Value ***pppVVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  Value ***pppVVar8;
  Value **local_68;
  Value **local_60;
  Value **ppVStack_58;
  Value **local_50;
  Value **ppVStack_48;
  deque<Json::Value*,std::allocator<Json::Value*>> *pdStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(this + 0x20) < 0x200) {
    uVar7 = *(long *)(this + 0x10) - *(long *)(this + 8) >> 3;
    lVar6 = *(long *)(this + 0x18) - *(long *)this;
    if ((ulong)(lVar6 >> 3) <= uVar7) {
      uVar3 = lVar6 >> 2;
      if (lVar6 == 0) {
        uVar3 = 1;
      }
      pdStack_40 = this + 0x18;
      ppVStack_48 = (Value **)0x0;
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_60 = (Value **)operator_new(uVar3 << 3);
      ppVStack_58 = local_60 + uVar7;
      ppVStack_48 = local_60 + uVar3;
      local_50 = ppVStack_58;
      local_68 = (Value **)operator_new(0x1000);
      __split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *)&local_60,&local_68
                );
      pppVVar4 = *(Value ****)(this + 8);
      pppVVar8 = *(Value ****)(this + 0x10);
      if (pppVVar8 != pppVVar4) {
        do {
          pppVVar8 = pppVVar8 + -1;
          __split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_front
                    ((__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *)&local_60,
                     pppVVar8);
          pppVVar4 = *(Value ****)(this + 8);
        } while (pppVVar8 != pppVVar4);
        pppVVar8 = *(Value ****)(this + 0x10);
      }
      ppVVar2 = *(Value ***)this;
      *(Value ***)(this + 8) = ppVStack_58;
      *(Value ***)this = local_60;
      uVar5 = *(undefined8 *)(this + 0x18);
      *(Value ***)(this + 0x18) = ppVStack_48;
      *(Value ***)(this + 0x10) = local_50;
      local_50 = (Value **)pppVVar8;
      if (pppVVar4 != pppVVar8) {
        local_50 = (Value **)
                   (pppVVar8 +
                   ((ulong)((long)pppVVar8 + (-8 - (long)pppVVar4)) >> 3 ^ 0xffffffffffffffff));
      }
      local_60 = ppVVar2;
      ppVStack_58 = (Value **)pppVVar4;
      ppVStack_48 = (Value **)uVar5;
      if (ppVVar2 != (Value **)0x0) {
        operator_delete(ppVVar2);
      }
      goto LAB_00123e64;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = (Value **)operator_new(0x1000);
      __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
      goto LAB_00123e64;
    }
    local_60 = (Value **)operator_new(0x1000);
    __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_front
              ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
    local_60 = (Value **)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x200;
    local_60 = (Value **)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
            ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
LAB_00123e64:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00123fc0  push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_back(Json::Value**
   const&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,Value ***param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  size_t __n;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar3 = *(undefined8 **)(this + 0x10);
  puVar9 = puVar3;
  if (puVar3 == *(undefined8 **)(this + 0x18)) {
    puVar8 = *(undefined8 **)this;
    __src = *(undefined8 **)(this + 8);
    if (__src < puVar8 || (long)__src - (long)puVar8 == 0) {
      lVar1 = (long)*(undefined8 **)(this + 0x18) - (long)puVar8;
      uVar6 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar6 = 1;
      }
      if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar4 = operator_new(uVar6 << 3);
      puVar2 = (undefined8 *)((long)pvVar4 + (uVar6 & 0x7ffffffffffffffc) * 2);
      puVar7 = puVar2;
      puVar9 = puVar2;
      if (__src != puVar3) {
        do {
          puVar8 = __src + 1;
          puVar9 = puVar7 + 1;
          *puVar7 = *__src;
          puVar7 = puVar9;
          __src = puVar8;
        } while (puVar3 != puVar8);
        puVar8 = *(undefined8 **)this;
      }
      *(void **)this = pvVar4;
      *(undefined8 **)(this + 8) = puVar2;
      *(undefined8 **)(this + 0x10) = puVar9;
      *(void **)(this + 0x18) = (void *)((long)pvVar4 + uVar6 * 8);
      if (puVar8 != (undefined8 *)0x0) {
        operator_delete(puVar8);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
    }
    else {
      lVar5 = (long)__src - (long)puVar8 >> 3;
      lVar1 = lVar5 + 2;
      if (-1 < lVar5 + 1) {
        lVar1 = lVar5 + 1;
      }
      __n = (long)puVar3 - (long)__src;
      puVar9 = __src + -(lVar1 >> 1);
      if (__n != 0) {
        memmove(puVar9,__src,__n);
        __src = *(undefined8 **)(this + 8);
      }
      puVar9 = puVar9 + ((long)__n >> 3);
      *(undefined8 **)(this + 8) = __src + -(lVar1 >> 1);
      *(undefined8 **)(this + 0x10) = puVar9;
    }
  }
  *puVar9 = *param_1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 8;
  return;
}


// ==== 001240e0  push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_back(Json::Value**&&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,Value ***param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  size_t __n;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar3 = *(undefined8 **)(this + 0x10);
  puVar9 = puVar3;
  if (puVar3 == *(undefined8 **)(this + 0x18)) {
    puVar8 = *(undefined8 **)this;
    __src = *(undefined8 **)(this + 8);
    if (__src < puVar8 || (long)__src - (long)puVar8 == 0) {
      lVar1 = (long)*(undefined8 **)(this + 0x18) - (long)puVar8;
      uVar6 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar6 = 1;
      }
      if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar4 = operator_new(uVar6 << 3);
      puVar2 = (undefined8 *)((long)pvVar4 + (uVar6 & 0x7ffffffffffffffc) * 2);
      puVar7 = puVar2;
      puVar9 = puVar2;
      if (__src != puVar3) {
        do {
          puVar8 = __src + 1;
          puVar9 = puVar7 + 1;
          *puVar7 = *__src;
          puVar7 = puVar9;
          __src = puVar8;
        } while (puVar3 != puVar8);
        puVar8 = *(undefined8 **)this;
      }
      *(void **)this = pvVar4;
      *(undefined8 **)(this + 8) = puVar2;
      *(undefined8 **)(this + 0x10) = puVar9;
      *(void **)(this + 0x18) = (void *)((long)pvVar4 + uVar6 * 8);
      if (puVar8 != (undefined8 *)0x0) {
        operator_delete(puVar8);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
    }
    else {
      lVar5 = (long)__src - (long)puVar8 >> 3;
      lVar1 = lVar5 + 2;
      if (-1 < lVar5 + 1) {
        lVar1 = lVar5 + 1;
      }
      __n = (long)puVar3 - (long)__src;
      puVar9 = __src + -(lVar1 >> 1);
      if (__n != 0) {
        memmove(puVar9,__src,__n);
        __src = *(undefined8 **)(this + 8);
      }
      puVar9 = puVar9 + ((long)__n >> 3);
      *(undefined8 **)(this + 8) = __src + -(lVar1 >> 1);
      *(undefined8 **)(this + 0x10) = puVar9;
    }
  }
  *puVar9 = *param_1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 8;
  return;
}


// ==== 00124200  push_front  size=280

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_front(Json::Value**&&)
    */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_front
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,Value ***param_1)

{
  long lVar1;
  size_t __n;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  __src = *(undefined8 **)(this + 8);
  puVar8 = __src;
  if (__src == *(undefined8 **)this) {
    puVar9 = *(undefined8 **)(this + 0x10);
    puVar8 = *(undefined8 **)(this + 0x18);
    if (puVar9 < puVar8) {
      lVar3 = (long)puVar8 - (long)puVar9 >> 3;
      lVar1 = lVar3 + 2;
      if (-1 < lVar3 + 1) {
        lVar1 = lVar3 + 1;
      }
      __n = (long)puVar9 - (long)__src;
      puVar8 = puVar9 + (lVar1 >> 1);
      if (__n != 0) {
        puVar8 = (undefined8 *)((long)puVar8 - __n);
        memmove(puVar8,__src,__n);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar9 + (lVar1 >> 1);
    }
    else {
      lVar1 = (long)puVar8 - (long)*(undefined8 **)this;
      uVar4 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar4 = 1;
      }
      if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar2 = operator_new(uVar4 << 3);
      puVar8 = (undefined8 *)((long)pvVar2 + (uVar4 * 2 + 6 & 0xfffffffffffffff8));
      puVar5 = puVar8;
      puVar6 = puVar8;
      if (__src != puVar9) {
        do {
          puVar7 = __src + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = *__src;
          puVar5 = puVar6;
          __src = puVar7;
        } while (puVar9 != puVar7);
        __src = *(undefined8 **)this;
      }
      *(void **)this = pvVar2;
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar6;
      *(void **)(this + 0x18) = (void *)((long)pvVar2 + uVar4 * 8);
      if (__src != (undefined8 *)0x0) {
        operator_delete(__src);
        puVar8 = *(undefined8 **)(this + 8);
      }
    }
  }
  puVar8[-1] = *param_1;
  *(long *)(this + 8) = *(long *)(this + 8) + -8;
  return;
}


// ==== 00124318  push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**>&>::push_back(Json::Value**&&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *this,Value ***param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  size_t __n;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar3 = *(undefined8 **)(this + 0x10);
  puVar9 = puVar3;
  if (puVar3 == *(undefined8 **)(this + 0x18)) {
    puVar8 = *(undefined8 **)this;
    __src = *(undefined8 **)(this + 8);
    if (__src < puVar8 || (long)__src - (long)puVar8 == 0) {
      lVar1 = (long)*(undefined8 **)(this + 0x18) - (long)puVar8;
      uVar6 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar6 = 1;
      }
      if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar4 = operator_new(uVar6 << 3);
      puVar2 = (undefined8 *)((long)pvVar4 + (uVar6 & 0x7ffffffffffffffc) * 2);
      puVar7 = puVar2;
      puVar9 = puVar2;
      if (__src != puVar3) {
        do {
          puVar8 = __src + 1;
          puVar9 = puVar7 + 1;
          *puVar7 = *__src;
          puVar7 = puVar9;
          __src = puVar8;
        } while (puVar3 != puVar8);
        puVar8 = *(undefined8 **)this;
      }
      *(void **)this = pvVar4;
      *(undefined8 **)(this + 8) = puVar2;
      *(undefined8 **)(this + 0x10) = puVar9;
      *(void **)(this + 0x18) = (void *)((long)pvVar4 + uVar6 * 8);
      if (puVar8 != (undefined8 *)0x0) {
        operator_delete(puVar8);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
    }
    else {
      lVar5 = (long)__src - (long)puVar8 >> 3;
      lVar1 = lVar5 + 2;
      if (-1 < lVar5 + 1) {
        lVar1 = lVar5 + 1;
      }
      __n = (long)puVar3 - (long)__src;
      puVar9 = __src + -(lVar1 >> 1);
      if (__n != 0) {
        memmove(puVar9,__src,__n);
        __src = *(undefined8 **)(this + 8);
      }
      puVar9 = puVar9 + ((long)__n >> 3);
      *(undefined8 **)(this + 8) = __src + -(lVar1 >> 1);
      *(undefined8 **)(this + 0x10) = puVar9;
    }
  }
  *puVar9 = *param_1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 8;
  return;
}


// ==== 00124438  push_front  size=280

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**>&>::push_front(Json::Value**
   const&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_front
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *this,Value ***param_1)

{
  long lVar1;
  size_t __n;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  __src = *(undefined8 **)(this + 8);
  puVar8 = __src;
  if (__src == *(undefined8 **)this) {
    puVar9 = *(undefined8 **)(this + 0x10);
    puVar8 = *(undefined8 **)(this + 0x18);
    if (puVar9 < puVar8) {
      lVar3 = (long)puVar8 - (long)puVar9 >> 3;
      lVar1 = lVar3 + 2;
      if (-1 < lVar3 + 1) {
        lVar1 = lVar3 + 1;
      }
      __n = (long)puVar9 - (long)__src;
      puVar8 = puVar9 + (lVar1 >> 1);
      if (__n != 0) {
        puVar8 = (undefined8 *)((long)puVar8 - __n);
        memmove(puVar8,__src,__n);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar9 + (lVar1 >> 1);
    }
    else {
      lVar1 = (long)puVar8 - (long)*(undefined8 **)this;
      uVar4 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar4 = 1;
      }
      if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar2 = operator_new(uVar4 << 3);
      puVar8 = (undefined8 *)((long)pvVar2 + (uVar4 * 2 + 6 & 0xfffffffffffffff8));
      puVar5 = puVar8;
      puVar6 = puVar8;
      if (__src != puVar9) {
        do {
          puVar7 = __src + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = *__src;
          puVar5 = puVar6;
          __src = puVar7;
        } while (puVar9 != puVar7);
        __src = *(undefined8 **)this;
      }
      *(void **)this = pvVar2;
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar6;
      *(void **)(this + 0x18) = (void *)((long)pvVar2 + uVar4 * 8);
      if (__src != (undefined8 *)0x0) {
        operator_delete(__src);
        puVar8 = *(undefined8 **)(this + 8);
      }
    }
  }
  puVar8[-1] = *param_1;
  *(long *)(this + 8) = *(long *)(this + 8) + -8;
  return;
}


// ==== 00124550  __add_back_capacity  size=428

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__add_back_capacity() */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

{
  long lVar1;
  ErrorInfo *pEVar2;
  ulong uVar3;
  ErrorInfo **ppEVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ErrorInfo **ppEVar8;
  ErrorInfo *local_68;
  ErrorInfo *local_60;
  ErrorInfo *pEStack_58;
  ErrorInfo *local_50;
  ErrorInfo *pEStack_48;
  deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *pdStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(this + 0x20) < 0x49) {
    uVar7 = *(long *)(this + 0x10) - *(long *)(this + 8) >> 3;
    lVar6 = *(long *)(this + 0x18) - *(long *)this;
    if ((ulong)(lVar6 >> 3) <= uVar7) {
      uVar3 = lVar6 >> 2;
      if (lVar6 == 0) {
        uVar3 = 1;
      }
      pdStack_40 = this + 0x18;
      pEStack_48 = (ErrorInfo *)0x0;
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_60 = (ErrorInfo *)operator_new(uVar3 << 3);
      pEStack_58 = local_60 + uVar7 * 8;
      pEStack_48 = local_60 + uVar3 * 8;
      local_50 = pEStack_58;
      local_68 = (ErrorInfo *)operator_new(0xff8);
      __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_back
                ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                  *)&local_60,&local_68);
      ppEVar4 = *(ErrorInfo ***)(this + 8);
      ppEVar8 = *(ErrorInfo ***)(this + 0x10);
      if (ppEVar8 != ppEVar4) {
        do {
          ppEVar8 = ppEVar8 + -1;
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                      *)&local_60,ppEVar8);
          ppEVar4 = *(ErrorInfo ***)(this + 8);
        } while (ppEVar8 != ppEVar4);
        ppEVar8 = *(ErrorInfo ***)(this + 0x10);
      }
      pEVar2 = *(ErrorInfo **)this;
      *(ErrorInfo **)(this + 8) = pEStack_58;
      *(ErrorInfo **)this = local_60;
      uVar5 = *(undefined8 *)(this + 0x18);
      *(ErrorInfo **)(this + 0x18) = pEStack_48;
      *(ErrorInfo **)(this + 0x10) = local_50;
      local_50 = (ErrorInfo *)ppEVar8;
      if (ppEVar4 != ppEVar8) {
        local_50 = (ErrorInfo *)
                   (ppEVar8 +
                   ((ulong)((long)ppEVar8 + (-8 - (long)ppEVar4)) >> 3 ^ 0xffffffffffffffff));
      }
      local_60 = pEVar2;
      pEStack_58 = (ErrorInfo *)ppEVar4;
      pEStack_48 = (ErrorInfo *)uVar5;
      if (pEVar2 != (ErrorInfo *)0x0) {
        operator_delete(pEVar2);
      }
      goto LAB_001245a0;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = (ErrorInfo *)operator_new(0xff8);
      __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_back
                ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                  *)this,&local_60);
      goto LAB_001245a0;
    }
    local_60 = (ErrorInfo *)operator_new(0xff8);
    __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_front
              ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *)
               this,&local_60);
    local_60 = (ErrorInfo *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x49;
    local_60 = (ErrorInfo *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
            ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,
             (Value ***)&local_60);
LAB_001245a0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001246fc  push_back  size=288

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::push_back(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_back
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *this,
          ErrorInfo **param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  size_t __n;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar3 = *(undefined8 **)(this + 0x10);
  puVar9 = puVar3;
  if (puVar3 == *(undefined8 **)(this + 0x18)) {
    puVar8 = *(undefined8 **)this;
    __src = *(undefined8 **)(this + 8);
    if (__src < puVar8 || (long)__src - (long)puVar8 == 0) {
      lVar1 = (long)*(undefined8 **)(this + 0x18) - (long)puVar8;
      uVar6 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar6 = 1;
      }
      if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar4 = operator_new(uVar6 << 3);
      puVar2 = (undefined8 *)((long)pvVar4 + (uVar6 & 0x7ffffffffffffffc) * 2);
      puVar7 = puVar2;
      puVar9 = puVar2;
      if (__src != puVar3) {
        do {
          puVar8 = __src + 1;
          puVar9 = puVar7 + 1;
          *puVar7 = *__src;
          puVar7 = puVar9;
          __src = puVar8;
        } while (puVar3 != puVar8);
        puVar8 = *(undefined8 **)this;
      }
      *(void **)this = pvVar4;
      *(undefined8 **)(this + 8) = puVar2;
      *(undefined8 **)(this + 0x10) = puVar9;
      *(void **)(this + 0x18) = (void *)((long)pvVar4 + uVar6 * 8);
      if (puVar8 != (undefined8 *)0x0) {
        operator_delete(puVar8);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
    }
    else {
      lVar5 = (long)__src - (long)puVar8 >> 3;
      lVar1 = lVar5 + 2;
      if (-1 < lVar5 + 1) {
        lVar1 = lVar5 + 1;
      }
      __n = (long)puVar3 - (long)__src;
      puVar9 = __src + -(lVar1 >> 1);
      if (__n != 0) {
        memmove(puVar9,__src,__n);
        __src = *(undefined8 **)(this + 8);
      }
      puVar9 = puVar9 + ((long)__n >> 3);
      *(undefined8 **)(this + 8) = __src + -(lVar1 >> 1);
      *(undefined8 **)(this + 0x10) = puVar9;
    }
  }
  *puVar9 = *param_1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 8;
  return;
}


// ==== 0012481c  push_front  size=280

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::push_front(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_front
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *this,
          ErrorInfo **param_1)

{
  long lVar1;
  size_t __n;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  __src = *(undefined8 **)(this + 8);
  puVar8 = __src;
  if (__src == *(undefined8 **)this) {
    puVar9 = *(undefined8 **)(this + 0x10);
    puVar8 = *(undefined8 **)(this + 0x18);
    if (puVar9 < puVar8) {
      lVar3 = (long)puVar8 - (long)puVar9 >> 3;
      lVar1 = lVar3 + 2;
      if (-1 < lVar3 + 1) {
        lVar1 = lVar3 + 1;
      }
      __n = (long)puVar9 - (long)__src;
      puVar8 = puVar9 + (lVar1 >> 1);
      if (__n != 0) {
        puVar8 = (undefined8 *)((long)puVar8 - __n);
        memmove(puVar8,__src,__n);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar9 + (lVar1 >> 1);
    }
    else {
      lVar1 = (long)puVar8 - (long)*(undefined8 **)this;
      uVar4 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar4 = 1;
      }
      if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar2 = operator_new(uVar4 << 3);
      puVar8 = (undefined8 *)((long)pvVar2 + (uVar4 * 2 + 6 & 0xfffffffffffffff8));
      puVar5 = puVar8;
      puVar6 = puVar8;
      if (__src != puVar9) {
        do {
          puVar7 = __src + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = *__src;
          puVar5 = puVar6;
          __src = puVar7;
        } while (puVar9 != puVar7);
        __src = *(undefined8 **)this;
      }
      *(void **)this = pvVar2;
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar6;
      *(void **)(this + 0x18) = (void *)((long)pvVar2 + uVar4 * 8);
      if (__src != (undefined8 *)0x0) {
        operator_delete(__src);
        puVar8 = *(undefined8 **)(this + 8);
      }
    }
  }
  puVar8[-1] = *param_1;
  *(long *)(this + 8) = *(long *)(this + 8) + -8;
  return;
}


// ==== 00124934  push_back  size=288

/* std::__split_buffer<Json::Reader::ErrorInfo*,
   std::allocator<Json::Reader::ErrorInfo*>&>::push_back(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_back
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&> *this,
          ErrorInfo **param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  size_t __n;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar3 = *(undefined8 **)(this + 0x10);
  puVar9 = puVar3;
  if (puVar3 == *(undefined8 **)(this + 0x18)) {
    puVar8 = *(undefined8 **)this;
    __src = *(undefined8 **)(this + 8);
    if (__src < puVar8 || (long)__src - (long)puVar8 == 0) {
      lVar1 = (long)*(undefined8 **)(this + 0x18) - (long)puVar8;
      uVar6 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar6 = 1;
      }
      if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar4 = operator_new(uVar6 << 3);
      puVar2 = (undefined8 *)((long)pvVar4 + (uVar6 & 0x7ffffffffffffffc) * 2);
      puVar7 = puVar2;
      puVar9 = puVar2;
      if (__src != puVar3) {
        do {
          puVar8 = __src + 1;
          puVar9 = puVar7 + 1;
          *puVar7 = *__src;
          puVar7 = puVar9;
          __src = puVar8;
        } while (puVar3 != puVar8);
        puVar8 = *(undefined8 **)this;
      }
      *(void **)this = pvVar4;
      *(undefined8 **)(this + 8) = puVar2;
      *(undefined8 **)(this + 0x10) = puVar9;
      *(void **)(this + 0x18) = (void *)((long)pvVar4 + uVar6 * 8);
      if (puVar8 != (undefined8 *)0x0) {
        operator_delete(puVar8);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
    }
    else {
      lVar5 = (long)__src - (long)puVar8 >> 3;
      lVar1 = lVar5 + 2;
      if (-1 < lVar5 + 1) {
        lVar1 = lVar5 + 1;
      }
      __n = (long)puVar3 - (long)__src;
      puVar9 = __src + -(lVar1 >> 1);
      if (__n != 0) {
        memmove(puVar9,__src,__n);
        __src = *(undefined8 **)(this + 8);
      }
      puVar9 = puVar9 + ((long)__n >> 3);
      *(undefined8 **)(this + 8) = __src + -(lVar1 >> 1);
      *(undefined8 **)(this + 0x10) = puVar9;
    }
  }
  *puVar9 = *param_1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 8;
  return;
}


// ==== 00124a54  push_front  size=280

/* std::__split_buffer<Json::Reader::ErrorInfo*,
   std::allocator<Json::Reader::ErrorInfo*>&>::push_front(Json::Reader::ErrorInfo* const&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_front
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&> *this,
          ErrorInfo **param_1)

{
  long lVar1;
  size_t __n;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  __src = *(undefined8 **)(this + 8);
  puVar8 = __src;
  if (__src == *(undefined8 **)this) {
    puVar9 = *(undefined8 **)(this + 0x10);
    puVar8 = *(undefined8 **)(this + 0x18);
    if (puVar9 < puVar8) {
      lVar3 = (long)puVar8 - (long)puVar9 >> 3;
      lVar1 = lVar3 + 2;
      if (-1 < lVar3 + 1) {
        lVar1 = lVar3 + 1;
      }
      __n = (long)puVar9 - (long)__src;
      puVar8 = puVar9 + (lVar1 >> 1);
      if (__n != 0) {
        puVar8 = (undefined8 *)((long)puVar8 - __n);
        memmove(puVar8,__src,__n);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar9 + (lVar1 >> 1);
    }
    else {
      lVar1 = (long)puVar8 - (long)*(undefined8 **)this;
      uVar4 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar4 = 1;
      }
      if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar2 = operator_new(uVar4 << 3);
      puVar8 = (undefined8 *)((long)pvVar2 + (uVar4 * 2 + 6 & 0xfffffffffffffff8));
      puVar5 = puVar8;
      puVar6 = puVar8;
      if (__src != puVar9) {
        do {
          puVar7 = __src + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = *__src;
          puVar5 = puVar6;
          __src = puVar7;
        } while (puVar9 != puVar7);
        __src = *(undefined8 **)this;
      }
      *(void **)this = pvVar2;
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar6;
      *(void **)(this + 0x18) = (void *)((long)pvVar2 + uVar4 * 8);
      if (__src != (undefined8 *)0x0) {
        operator_delete(__src);
        puVar8 = *(undefined8 **)(this + 8);
      }
    }
  }
  puVar8[-1] = *param_1;
  *(long *)(this + 8) = *(long *)(this + 8) + -8;
  return;
}


// ==== 00124b6c  __append  size=232

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo> >::__append(unsigned
   long) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__append
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ulong param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  lVar2 = *(long *)(this + 8);
  lVar4 = *(long *)(this + 0x10);
  lVar1 = 0;
  if (lVar4 - lVar2 != 0) {
    lVar1 = (lVar4 - lVar2 >> 3) * 0x49 + -1;
  }
  uVar7 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (lVar1 - uVar7 < param_1) {
    __add_back_capacity(this,param_1 - (lVar1 - uVar7));
    lVar2 = *(long *)(this + 8);
    lVar4 = *(long *)(this + 0x10);
    uVar7 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  plVar3 = (long *)(lVar2 + (uVar7 / 0x49) * 8);
  if (lVar4 == lVar2) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)(*plVar3 + (uVar7 % 0x49) * 0x38);
  }
  if (param_1 != 0) {
    do {
      puVar5[6] = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      puVar5[5] = 0;
      puVar5[4] = 0;
      puVar6 = puVar5 + 7;
      puVar5[1] = 0;
      *puVar5 = 0;
      param_1 = param_1 - 1;
      if ((long)puVar6 - *plVar3 == 0xff8) {
        plVar3 = plVar3 + 1;
        puVar6 = (undefined8 *)*plVar3;
      }
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      puVar5 = puVar6;
    } while (param_1 != 0);
  }
  return;
}


// ==== 00124c54  __erase_to_end  size=600

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__erase_to_end(std::__deque_iterator<Json::Reader::ErrorInfo, Json::Reader::ErrorInfo const*,
   Json::Reader::ErrorInfo const&, Json::Reader::ErrorInfo const* const*, long, 73l>) */

void std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__erase_to_end
               (long param_1,long *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *local_58;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ulong *)(param_1 + 0x20);
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = uVar1 + *(long *)(param_1 + 0x28);
  plVar8 = (long *)(lVar3 + (uVar4 / 0x49) * 8);
  if (*(long *)(param_1 + 0x10) == lVar3) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar8 + (uVar4 % 0x49) * 0x38;
  }
  if (lVar6 != param_3) {
    lVar5 = param_3 - *param_2 >> 3;
    lVar7 = ((long)plVar8 - (long)param_2 >> 3) * 0x49 + (lVar6 - *plVar8 >> 3) * 0x6db6db6db6db6db7
            + lVar5 * -0x6db6db6db6db6db7;
    if (0 < lVar7) {
      local_58 = (long *)(lVar3 + (uVar1 / 0x49) * 8);
      if (*(long *)(param_1 + 0x10) == lVar3) {
        local_50 = 0;
      }
      else {
        local_50 = *local_58 + (uVar1 % 0x49) * 0x38;
      }
      if (param_3 == local_50) {
        lVar3 = 0;
      }
      else {
        lVar3 = ((long)param_2 - (long)local_58 >> 3) * 0x49 + lVar5 * 0x6db6db6db6db6db7 +
                (local_50 - *local_58 >> 3) * -0x6db6db6db6db6db7;
      }
      __deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
      ::operator+=((__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
                    *)&local_58,lVar3);
      plVar8 = local_58;
      lVar3 = local_50;
      while (lVar3 != lVar6) {
        if ((*(byte *)(lVar3 + 0x18) & 1) != 0) {
          operator_delete(*(void **)(lVar3 + 0x28));
        }
        lVar3 = lVar3 + 0x38;
        if (lVar3 - *plVar8 == 0xff8) {
          plVar8 = plVar8 + 1;
          lVar3 = *plVar8;
        }
      }
      lVar6 = *(long *)(param_1 + 0x10);
      lVar5 = lVar6 - *(long *)(param_1 + 8);
      lVar7 = *(long *)(param_1 + 0x28) - lVar7;
      lVar3 = 0;
      if (lVar5 != 0) {
        lVar3 = (lVar5 >> 3) * 0x49 + -1;
      }
      *(long *)(param_1 + 0x28) = lVar7;
      uVar4 = lVar3 - (lVar7 + *(long *)(param_1 + 0x20));
      while (0x91 < uVar4) {
        operator_delete(*(void **)(lVar6 + -8));
        lVar6 = *(long *)(param_1 + 0x10) + -8;
        lVar7 = lVar6 - *(long *)(param_1 + 8);
        lVar3 = 0;
        if (lVar7 != 0) {
          lVar3 = (lVar7 >> 3) * 0x49 + -1;
        }
        *(long *)(param_1 + 0x10) = lVar6;
        uVar4 = lVar3 - (*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20));
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00124eac  __add_back_capacity  size=1012

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__add_back_capacity(unsigned long) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ulong param_1)

{
  undefined8 *puVar1;
  size_t __n;
  long lVar2;
  ErrorInfo *pEVar3;
  ErrorInfo *pEVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ErrorInfo *pEVar11;
  ulong uVar12;
  ErrorInfo *pEVar13;
  ErrorInfo *local_98;
  ErrorInfo *local_90;
  ErrorInfo *pEStack_88;
  ErrorInfo *local_80;
  ErrorInfo *pEStack_78;
  deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *pdStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar1 = *(undefined8 **)(this + 8);
  uVar8 = *(ulong *)(this + 0x20);
  lVar6 = *(long *)(this + 0x10) - (long)puVar1;
  if (lVar6 == 0) {
    param_1 = param_1 + 1;
  }
  uVar10 = param_1 / 0x49;
  if (param_1 % 0x49 != 0) {
    uVar10 = uVar10 + 1;
  }
  uVar12 = uVar10;
  if (uVar8 / 0x49 <= uVar10) {
    uVar12 = uVar8 / 0x49;
  }
  uVar10 = uVar10 - uVar12;
  if (uVar10 == 0) {
    *(ulong *)(this + 0x20) = uVar8 + uVar12 * -0x49;
    if (uVar12 != 0) {
      local_90 = (ErrorInfo *)*puVar1;
      *(undefined8 **)(this + 8) = puVar1 + 1;
      __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,
                 (Value ***)&local_90);
      if (uVar12 != 1) {
        lVar6 = -uVar12;
        do {
          lVar6 = lVar6 + 1;
          local_90 = (ErrorInfo *)**(undefined8 **)(this + 8);
          *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
          __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                    ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,
                     (Value ***)&local_90);
        } while (lVar6 != -1);
      }
    }
  }
  else {
    lVar9 = *(long *)(this + 0x18) - *(long *)this;
    lVar6 = lVar6 >> 3;
    if ((ulong)((lVar9 >> 3) - lVar6) < uVar10) {
      uVar5 = lVar9 >> 2;
      pdStack_70 = this + 0x18;
      uVar8 = lVar6 + uVar10;
      if (lVar6 + uVar10 <= uVar5) {
        uVar8 = uVar5;
      }
      pEStack_78 = (ErrorInfo *)0x0;
      if (uVar8 == 0) {
        local_90 = (ErrorInfo *)0x0;
      }
      else {
        if (uVar8 >> 0x3d != 0) {
LAB_00125298:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_90 = (ErrorInfo *)operator_new(uVar8 << 3);
      }
      pEStack_78 = local_90 + uVar8 * 8;
      pEStack_88 = local_90 + (lVar6 - uVar12) * 8;
      local_80 = pEStack_88;
      do {
        local_98 = (ErrorInfo *)operator_new(0xff8);
        __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
        push_back((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                   *)&local_90,&local_98);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      if (uVar12 == 0) {
        pEVar13 = *(ErrorInfo **)(this + 8);
      }
      else {
        pEVar13 = *(ErrorInfo **)(this + 8);
        uVar8 = uVar12;
        do {
          pEVar3 = local_80;
          pEVar11 = pEStack_88;
          pEVar4 = local_90;
          if (local_80 == pEStack_78) {
            if (pEStack_88 < local_90 || (long)pEStack_88 - (long)local_90 == 0) {
              uVar10 = (long)pEStack_78 - (long)local_90 >> 2;
              if ((long)pEStack_78 - (long)local_90 == 0) {
                uVar10 = 1;
              }
              if (uVar10 >> 0x3d != 0) goto LAB_00125298;
              local_90 = (ErrorInfo *)operator_new(uVar10 << 3);
              pEStack_88 = local_90 + (uVar10 & 0x7ffffffffffffffc) * 2;
              pEStack_78 = local_90 + uVar10 * 8;
              local_80 = pEStack_88;
              for (; pEVar11 != pEVar3; pEVar11 = pEVar11 + 8) {
                *(ErrorInfo **)local_80 = *(ErrorInfo **)pEVar11;
                local_80 = local_80 + 8;
              }
              if (pEVar4 != (ErrorInfo *)0x0) {
                operator_delete(pEVar4);
              }
            }
            else {
              lVar9 = (long)pEStack_88 - (long)local_90 >> 3;
              lVar6 = lVar9 + 2;
              if (-1 < lVar9 + 1) {
                lVar6 = lVar9 + 1;
              }
              __n = (long)pEStack_78 - (long)pEStack_88;
              pEVar11 = pEStack_88 + (lVar6 >> 1) * -8;
              if (__n != 0) {
                memmove(pEVar11,pEStack_88,__n);
              }
              local_80 = pEVar11 + ((long)__n >> 3) * 8;
              pEStack_88 = pEStack_88 + (lVar6 >> 1) * -8;
            }
          }
          uVar8 = uVar8 - 1;
          *(ErrorInfo **)local_80 = *(ErrorInfo **)pEVar13;
          local_80 = local_80 + 8;
          pEVar13 = (ErrorInfo *)(*(long *)(this + 8) + 8);
          *(ErrorInfo **)(this + 8) = pEVar13;
        } while (uVar8 != 0);
      }
      pEVar11 = *(ErrorInfo **)(this + 0x10);
      if (pEVar11 != pEVar13) {
        do {
          pEVar11 = pEVar11 + -8;
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                      *)&local_90,(ErrorInfo **)pEVar11);
          pEVar13 = *(ErrorInfo **)(this + 8);
        } while (pEVar11 != pEVar13);
        pEVar11 = *(ErrorInfo **)(this + 0x10);
      }
      pEVar4 = *(ErrorInfo **)this;
      *(ErrorInfo **)(this + 8) = pEStack_88;
      *(ErrorInfo **)this = local_90;
      uVar7 = *(undefined8 *)(this + 0x18);
      *(ErrorInfo **)(this + 0x18) = pEStack_78;
      *(ErrorInfo **)(this + 0x10) = local_80;
      *(ulong *)(this + 0x20) = *(long *)(this + 0x20) + uVar12 * -0x49;
      local_80 = pEVar11;
      if (pEVar13 != pEVar11) {
        local_80 = pEVar11 + ((ulong)(pEVar11 + (-8 - (long)pEVar13)) >> 3 ^ 0xffffffffffffffff) * 8
        ;
      }
      local_90 = pEVar4;
      pEStack_88 = pEVar13;
      pEStack_78 = (ErrorInfo *)uVar7;
      if (pEVar4 != (ErrorInfo *)0x0) {
        operator_delete(pEVar4);
      }
    }
    else {
      if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
        do {
          local_90 = (ErrorInfo *)operator_new(0xff8);
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
          push_back((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                     *)this,&local_90);
          uVar10 = uVar10 - 1;
          if (uVar10 == 0) goto LAB_00125060;
        } while (*(long *)(this + 0x18) != *(long *)(this + 0x10));
      }
      uVar8 = uVar10;
      if (uVar10 == 0) {
LAB_00125060:
        lVar6 = *(long *)(this + 0x20);
      }
      else {
        do {
          local_90 = (ErrorInfo *)operator_new(0xff8);
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                      *)this,&local_90);
          uVar8 = uVar8 - 1;
          lVar6 = 0x48;
          if (*(long *)(this + 0x10) - *(long *)(this + 8) != 8) {
            lVar6 = 0x49;
          }
          lVar6 = lVar6 + *(long *)(this + 0x20);
          *(long *)(this + 0x20) = lVar6;
        } while (uVar8 != 0);
        uVar12 = uVar10 + uVar12;
      }
      *(ulong *)(this + 0x20) = lVar6 + uVar12 * -0x49;
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        local_90 = (ErrorInfo *)**(undefined8 **)(this + 8);
        *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
        __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                  ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,
                   (Value ***)&local_90);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001252a0  operator+=  size=204

/* std::__deque_iterator<Json::Reader::ErrorInfo, Json::Reader::ErrorInfo*,
   Json::Reader::ErrorInfo&, Json::Reader::ErrorInfo**, long, 73l>::TEMPNAMEPLACEHOLDERVALUE(long)
    */

void __thiscall
std::
__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
::operator+=(__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
             *this,long param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  if (param_1 != 0) {
    plVar1 = *(long **)this;
    uVar3 = param_1 + (*(long *)(this + 8) - *plVar1 >> 3) * 0x6db6db6db6db6db7;
    if ((long)uVar3 < 1) {
      lVar4 = 0x48 - uVar3;
      lVar2 = SUB168(SEXT816(lVar4) * SEXT816(-0x70381c0e070381c1),8);
      lVar2 = (lVar2 >> 5) - (lVar2 >> 0x3f);
      *(long **)this = plVar1 + lVar2;
      lVar2 = plVar1[lVar2];
      uVar3 = ((lVar4 / 0x49) * 0x49 - lVar4) + 0x48;
    }
    else {
      *(long **)this = plVar1 + uVar3 / 0x49;
      lVar2 = plVar1[uVar3 / 0x49];
      uVar3 = uVar3 % 0x49;
    }
    *(ulong *)(this + 8) = lVar2 + uVar3 * 0x38;
  }
  return;
}


// ==== 0012536c  __push_back_slow_path<Json::Reader::StructuredError_const&>  size=356

/* void std::vector<Json::Reader::StructuredError, std::allocator<Json::Reader::StructuredError>
   >::__push_back_slow_path<Json::Reader::StructuredError const&>(Json::Reader::StructuredError
   const&) */

void __thiscall
std::vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>::
__push_back_slow_path<Json::Reader::StructuredError_const&>
          (vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>> *this
          ,StructuredError *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_60;
  long local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x3333333333333333;
  uVar1 = uVar4 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
  uVar6 = 0x666666666666666;
  if (((ulong)(lVar7 * -0x3333333333333333) < 0x333333333333333) &&
     (uVar5 = lVar7 * -0x6666666666666666, uVar6 = uVar1, uVar1 <= uVar5)) {
    uVar6 = uVar5;
  }
  __split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
  __split_buffer((__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                  *)&local_60,uVar6,uVar4,(allocator *)(this + 0x10));
  uVar8 = *(undefined8 *)param_1;
  local_50[1] = *(undefined8 *)(param_1 + 8);
  *local_50 = uVar8;
  std::string::string((string *)(local_50 + 2),(string *)(param_1 + 0x10));
  puVar2 = local_50 + 5;
  local_60 = *(long *)this;
  local_50 = *(undefined8 **)(this + 8);
  if (local_50 != (undefined8 *)local_60) {
    do {
      uVar8 = *(undefined8 *)((long)local_50 + -0x28);
      *(undefined8 *)(local_58 + -0x20) = *(undefined8 *)((long)local_50 + -0x20);
      *(undefined8 *)(local_58 + -0x28) = uVar8;
      uVar9 = *(undefined8 *)((long)local_50 + -0x10);
      uVar8 = *(undefined8 *)((long)local_50 + -0x18);
      *(undefined8 *)(local_58 + -8) = *(undefined8 *)((long)local_50 + -8);
      *(undefined8 *)(local_58 + -0x10) = uVar9;
      *(undefined8 *)(local_58 + -0x18) = uVar8;
      *(undefined8 *)((long)local_50 + -0x10) = 0;
      *(undefined8 *)((long)local_50 + -8) = 0;
      *(undefined8 *)((long)local_50 + -0x18) = 0;
      local_50 = (undefined8 *)((long)local_50 + -0x28);
      local_58 = local_58 + -0x28;
    } while ((undefined8 *)local_60 != local_50);
    local_60 = *(long *)this;
    local_50 = *(undefined8 **)(this + 8);
  }
  *(long *)this = local_58;
  *(undefined8 **)(this + 8) = puVar2;
  uVar8 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = local_48;
  local_58 = local_60;
  local_48 = uVar8;
  __split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
  ~__split_buffer((__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                   *)&local_60);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001254d0  __split_buffer  size=116

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<Json::Reader::StructuredError>&) */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
__split_buffer(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
               *this,ulong param_1,ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x666666666666666 < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x28);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x28);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x28);
  return;
}


// ==== 00125544  ~__split_buffer  size=56

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::~__split_buffer() */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
~__split_buffer(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                *this)

{
  __destruct_at_end(this,*(StructuredError **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0012557c  __destruct_at_end  size=84

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::__destruct_at_end(Json::Reader::StructuredError*)
    */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
__destruct_at_end(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                  *this,StructuredError *param_1)

{
  StructuredError *pSVar1;
  StructuredError *pSVar2;
  
  pSVar2 = *(StructuredError **)(this + 0x10);
  while (pSVar1 = pSVar2, pSVar1 != param_1) {
    *(StructuredError **)(this + 0x10) = pSVar1 + -0x28;
    pSVar2 = pSVar1 + -0x28;
    if (((byte)pSVar1[-0x18] & 1) != 0) {
      operator_delete(*(void **)(pSVar1 + -8));
      pSVar2 = *(StructuredError **)(this + 0x10);
    }
  }
  return;
}


// ==== 001255d0  ValueIteratorBase  size=16

/* Json::ValueIteratorBase::ValueIteratorBase() */

void __thiscall Json::ValueIteratorBase::ValueIteratorBase(ValueIteratorBase *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueIteratorBase)0x1;
  return;
}


// ==== 001255e0  ValueIteratorBase  size=16

/* Json::ValueIteratorBase::ValueIteratorBase(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall
Json::ValueIteratorBase::ValueIteratorBase(ValueIteratorBase *this,__map_iterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = (ValueIteratorBase)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 001255f0  deref  size=12

/* Json::ValueIteratorBase::deref() const */

long __thiscall Json::ValueIteratorBase::deref(ValueIteratorBase *this)

{
  return *(long *)this + 0x30;
}


// ==== 001255fc  increment  size=4

/* Json::ValueIteratorBase::increment() */

void __thiscall Json::ValueIteratorBase::increment(ValueIteratorBase *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)this;
  plVar1 = *(long **)(lVar3 + 8);
  if (*(long **)(lVar3 + 8) == (long *)0x0) {
    while( true ) {
      plVar2 = *(long **)(lVar3 + 0x10);
      if (*plVar2 == lVar3) break;
      lVar3 = *(long *)(lVar3 + 0x10);
    }
  }
  else {
    do {
      plVar2 = plVar1;
      plVar1 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
  *(long **)this = plVar2;
  return;
}


// ==== 00125600  decrement  size=56

/* Json::ValueIteratorBase::decrement() */

void __thiscall Json::ValueIteratorBase::decrement(ValueIteratorBase *this)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  plVar4 = (long *)**(long **)this;
  plVar2 = *(long **)this;
  if (plVar4 == (long *)0x0) {
    do {
      plVar3 = (long *)plVar2[2];
      bVar1 = (long *)*plVar3 == plVar2;
      plVar2 = plVar3;
    } while (bVar1);
  }
  else {
    do {
      plVar3 = plVar4;
      plVar4 = (long *)plVar3[1];
    } while ((long *)plVar3[1] != (long *)0x0);
  }
  *(long **)this = plVar3;
  return;
}


// ==== 00125638  computeDistance  size=136

/* Json::ValueIteratorBase::computeDistance(Json::ValueIteratorBase const&) const */

int __thiscall
Json::ValueIteratorBase::computeDistance(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  if ((this[8] == (ValueIteratorBase)0x0) || (param_1[8] == (ValueIteratorBase)0x0)) {
    if (*(long **)param_1 != *(long **)this) {
      iVar1 = 0;
      plVar2 = *(long **)this;
      do {
        iVar1 = iVar1 + 1;
        plVar3 = (long *)plVar2[1];
        if ((long *)plVar2[1] == (long *)0x0) {
          plVar3 = plVar2 + 2;
          plVar4 = (long *)*plVar3;
          if ((long *)*plVar4 != plVar2) {
            do {
              lVar5 = *plVar3;
              plVar3 = (long *)(lVar5 + 0x10);
              plVar4 = (long *)*plVar3;
            } while (*plVar4 != lVar5);
          }
        }
        else {
          do {
            plVar4 = plVar3;
            plVar3 = (long *)*plVar4;
          } while ((long *)*plVar4 != (long *)0x0);
        }
        plVar2 = plVar4;
      } while (*(long **)param_1 != plVar4);
      return iVar1;
    }
  }
  return 0;
}


// ==== 001256c0  isEqual  size=44

/* Json::ValueIteratorBase::isEqual(Json::ValueIteratorBase const&) const */

bool __thiscall Json::ValueIteratorBase::isEqual(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  if (this[8] != (ValueIteratorBase)0x0) {
    return param_1[8] != (ValueIteratorBase)0x0;
  }
  return *(long *)this == *(long *)param_1;
}


// ==== 001256ec  copy  size=20

/* Json::ValueIteratorBase::copy(Json::ValueIteratorBase const&) */

void __thiscall Json::ValueIteratorBase::copy(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  this[8] = param_1[8];
  return;
}


// ==== 00125700  key  size=196

/* Json::ValueIteratorBase::key() const */

void Json::ValueIteratorBase::key(void)

{
  long lVar1;
  long *in_x0;
  ushort uVar2;
  Value *in_x8;
  char *local_48;
  uint local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Value::CZString::CZString((CZString *)&local_48,(CZString *)(*in_x0 + 0x20));
  if (local_48 == (char *)0x0) {
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x20) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    *(ulong *)in_x8 = (ulong)local_40;
    uVar2 = *(ushort *)(in_x8 + 8) & 0xfe00 | 2;
  }
  else {
    if (local_40 != 0) {
      Value::Value(in_x8,local_48);
      if (local_40 == 1) {
        free(local_48);
      }
      goto LAB_0012579c;
    }
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x20) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    *(char **)in_x8 = local_48;
    uVar2 = *(ushort *)(in_x8 + 8) & 0xfe00 | 4;
  }
  *(ushort *)(in_x8 + 8) = uVar2;
LAB_0012579c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001257c4  c_str  size=8

/* Json::Value::CZString::c_str() const */

undefined8 __thiscall Json::Value::CZString::c_str(CZString *this)

{
  return *(undefined8 *)this;
}


// ==== 001257cc  isStaticString  size=16

/* Json::Value::CZString::isStaticString() const */

bool __thiscall Json::Value::CZString::isStaticString(CZString *this)

{
  return *(int *)(this + 8) == 0;
}


// ==== 001257dc  index  size=8

/* Json::Value::CZString::index() const */

undefined4 __thiscall Json::Value::CZString::index(CZString *this)

{
  return *(undefined4 *)(this + 8);
}


// ==== 001257e4  index  size=112

/* Json::ValueIteratorBase::index() const */

void __thiscall Json::ValueIteratorBase::index(ValueIteratorBase *this)

{
  long lVar1;
  void *local_38;
  int local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  Value::CZString::CZString((CZString *)&local_38,(CZString *)(*(long *)this + 0x20));
  if (local_38 != (void *)0x0) {
    if (local_30 == 1) {
      free(local_38);
    }
    local_30 = -1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_30);
}


// ==== 00125854  memberName  size=28

/* Json::ValueIteratorBase::memberName() const */

undefined * __thiscall Json::ValueIteratorBase::memberName(ValueIteratorBase *this)

{
  undefined *puVar1;
  
  puVar1 = &DAT_00111a6f;
  if (*(undefined **)(*(long *)this + 0x20) != (undefined *)0x0) {
    puVar1 = *(undefined **)(*(long *)this + 0x20);
  }
  return puVar1;
}


// ==== 00125870  ValueConstIterator  size=16

/* Json::ValueConstIterator::ValueConstIterator() */

void __thiscall Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueConstIterator)0x1;
  return;
}


// ==== 00125880  ValueConstIterator  size=16

/* Json::ValueConstIterator::ValueConstIterator(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall
Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this,__map_iterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = (ValueConstIterator)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 00125890  operator=  size=20

/* Json::ValueConstIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIteratorBase const&) */

void __thiscall
Json::ValueConstIterator::operator=(ValueConstIterator *this,ValueIteratorBase *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  this[8] = *(ValueConstIterator *)(param_1 + 8);
  return;
}


// ==== 001258a4  ValueIterator  size=16

/* Json::ValueIterator::ValueIterator() */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueIterator)0x1;
  return;
}


// ==== 001258b4  ValueIterator  size=16

/* Json::ValueIterator::ValueIterator(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,__map_iterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = (ValueIterator)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 001258c4  ValueIterator  size=20

/* Json::ValueIterator::ValueIterator(Json::ValueConstIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,ValueConstIterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = *(ValueIterator *)(param_1 + 8);
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 001258d8  ValueIterator  size=20

/* Json::ValueIterator::ValueIterator(Json::ValueIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,ValueIterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = param_1[8];
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 001258ec  operator=  size=20

/* Json::ValueIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIterator const&) */

void __thiscall Json::ValueIterator::operator=(ValueIterator *this,ValueIterator *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  this[8] = param_1[8];
  return;
}


// ==== 00125900  CommentInfo  size=8

/* Json::Value::CommentInfo::CommentInfo() */

void __thiscall Json::Value::CommentInfo::CommentInfo(CommentInfo *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 00125908  ~CommentInfo  size=16

/* Json::Value::CommentInfo::~CommentInfo() */

void __thiscall Json::Value::CommentInfo::~CommentInfo(CommentInfo *this)

{
  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
    return;
  }
  return;
}


// ==== 00125918  setComment  size=212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::CommentInfo::setComment(char const*) */

void __thiscall Json::Value::CommentInfo::setComment(CommentInfo *this,char *param_1)

{
  uint uVar1;
  size_t sVar2;
  void *__dest;
  
  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
  }
  if ((*param_1 != '\0') && (*param_1 != '/')) {
    uRam00000000000002cb._0_1_ = s_in_Json__Value__setComment____Co_00111490[0x31];
    uRam00000000000002cb._1_1_ = s_in_Json__Value__setComment____Co_00111490[0x32];
    uRam00000000000002cb._2_1_ = s_in_Json__Value__setComment____Co_00111490[0x33];
    uRam00000000000002cb._3_1_ = s_in_Json__Value__setComment____Co_00111490[0x34];
    uRam00000000000002cb._4_1_ = s_in_Json__Value__setComment____Co_00111490[0x35];
    uRam00000000000002cb._5_1_ = s_in_Json__Value__setComment____Co_00111490[0x36];
    uRam00000000000002cb._6_1_ = s_in_Json__Value__setComment____Co_00111490[0x37];
    uRam00000000000002cb._7_1_ = s_in_Json__Value__setComment____Co_00111490[0x38];
    DAT_000002ca = s_in_Json__Value__setComment____Co_00111490[0x30];
    cRam00000000000002c2 = s_in_Json__Value__setComment____Co_00111490[0x28];
    DAT_000002c3 = s_in_Json__Value__setComment____Co_00111490[0x29];
    DAT_000002c3_1._0_1_ = s_in_Json__Value__setComment____Co_00111490[0x2a];
    DAT_000002c3_1._1_1_ = s_in_Json__Value__setComment____Co_00111490[0x2b];
    DAT_000002c6 = s_in_Json__Value__setComment____Co_00111490[0x2c];
    DAT_000002c7 = s_in_Json__Value__setComment____Co_00111490[0x2d];
    DAT_000002c3_1._4_1_ = s_in_Json__Value__setComment____Co_00111490[0x2e];
    DAT_000002c3_1._5_1_ = s_in_Json__Value__setComment____Co_00111490[0x2f];
    DAT_000002ba = s_in_Json__Value__setComment____Co_00111490[0x20];
    DAT_000002ba_1._0_1_ = s_in_Json__Value__setComment____Co_00111490[0x21];
    DAT_000002ba_1._1_1_ = s_in_Json__Value__setComment____Co_00111490[0x22];
    DAT_000002ba_1._2_1_ = s_in_Json__Value__setComment____Co_00111490[0x23];
    DAT_000002ba_1._3_1_ = s_in_Json__Value__setComment____Co_00111490[0x24];
    DAT_000002ba_1._4_1_ = s_in_Json__Value__setComment____Co_00111490[0x25];
    DAT_000002ba_1._5_1_ = s_in_Json__Value__setComment____Co_00111490[0x26];
    DAT_000002ba_1._6_1_ = s_in_Json__Value__setComment____Co_00111490[0x27];
    uRam00000000000002b2._0_1_ = s_in_Json__Value__setComment____Co_00111490[0x18];
    uRam00000000000002b2._1_1_ = s_in_Json__Value__setComment____Co_00111490[0x19];
    uRam00000000000002b2._2_1_ = s_in_Json__Value__setComment____Co_00111490[0x1a];
    uRam00000000000002b2._3_1_ = s_in_Json__Value__setComment____Co_00111490[0x1b];
    uRam00000000000002b2._4_1_ = s_in_Json__Value__setComment____Co_00111490[0x1c];
    uRam00000000000002b2._5_1_ = s_in_Json__Value__setComment____Co_00111490[0x1d];
    DAT_000002b8 = s_in_Json__Value__setComment____Co_00111490[0x1e];
    DAT_000002b9 = s_in_Json__Value__setComment____Co_00111490[0x1f];
    DAT_000002aa = s_in_Json__Value__setComment____Co_00111490[0x10];
    DAT_000002aa_1._0_1_ = s_in_Json__Value__setComment____Co_00111490[0x11];
    DAT_000002aa_1._1_1_ = s_in_Json__Value__setComment____Co_00111490[0x12];
    DAT_000002aa_1._2_1_ = s_in_Json__Value__setComment____Co_00111490[0x13];
    DAT_000002aa_1._3_1_ = s_in_Json__Value__setComment____Co_00111490[0x14];
    DAT_000002aa_1._4_1_ = s_in_Json__Value__setComment____Co_00111490[0x15];
    DAT_000002aa_1._5_1_ = s_in_Json__Value__setComment____Co_00111490[0x16];
    DAT_000002aa_1._6_1_ = s_in_Json__Value__setComment____Co_00111490[0x17];
    uRam00000000000002a2._0_1_ = s_in_Json__Value__setComment____Co_00111490[8];
    DAT_000002a3 = s_in_Json__Value__setComment____Co_00111490[9];
    DAT_000002a4 = s_in_Json__Value__setComment____Co_00111490[10];
    DAT_000002a5 = s_in_Json__Value__setComment____Co_00111490[0xb];
    DAT_000002a6 = s_in_Json__Value__setComment____Co_00111490[0xc];
    DAT_000002a7 = s_in_Json__Value__setComment____Co_00111490[0xd];
    DAT_000002a8 = s_in_Json__Value__setComment____Co_00111490[0xe];
    DAT_000002a9 = s_in_Json__Value__setComment____Co_00111490[0xf];
    DAT_0000029a = s_in_Json__Value__setComment____Co_00111490[0];
    DAT_0000029a_1._0_1_ = s_in_Json__Value__setComment____Co_00111490[1];
    DAT_0000029a_1._1_1_ = s_in_Json__Value__setComment____Co_00111490[2];
    DAT_0000029a_1._2_1_ = s_in_Json__Value__setComment____Co_00111490[3];
    DAT_0000029a_1._3_1_ = s_in_Json__Value__setComment____Co_00111490[4];
    DAT_0000029f = s_in_Json__Value__setComment____Co_00111490[5];
    DAT_0000029a_1._5_1_ = s_in_Json__Value__setComment____Co_00111490[6];
    DAT_0000029a_1._6_1_ = s_in_Json__Value__setComment____Co_00111490[7];
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  sVar2 = strlen(param_1);
  uVar1 = (uint)sVar2;
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 001259ec  CZString  size=12

/* Json::Value::CZString::CZString(unsigned int) */

void __thiscall Json::Value::CZString::CZString(CZString *this,uint param_1)

{
  *(undefined8 *)this = 0;
  *(uint *)(this + 8) = param_1;
  return;
}


// ==== 001259f8  CZString  size=152

/* Json::Value::CZString::CZString(char const*, Json::Value::CZString::DuplicationPolicy) */

void __thiscall Json::Value::CZString::CZString(CZString *this,char *param_1,int param_3)

{
  uint uVar1;
  size_t sVar2;
  char *__dest;
  
  __dest = param_1;
  if (param_3 == 1) {
    sVar2 = strlen(param_1);
    uVar1 = (uint)sVar2;
    if (0x7ffffffd < uVar1) {
      uVar1 = 0x7ffffffe;
    }
    __dest = (char *)malloc((ulong)(uVar1 + 1));
    if (__dest == (char *)0x0) {
      memcpy(&DAT_0000029a,
             "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    memcpy(__dest,param_1,(ulong)uVar1);
    __dest[uVar1] = '\0';
  }
  *(char **)this = __dest;
  *(int *)(this + 8) = param_3;
  return;
}


// ==== 00125a90  CZString  size=180

/* Json::Value::CZString::CZString(Json::Value::CZString const&) */

void __thiscall Json::Value::CZString::CZString(CZString *this,CZString *param_1)

{
  uint uVar1;
  size_t sVar2;
  char *__dest;
  char *__s;
  
  __s = *(char **)param_1;
  __dest = __s;
  if ((*(int *)(param_1 + 8) != 0) && (__s != (char *)0x0)) {
    sVar2 = strlen(__s);
    uVar1 = (uint)sVar2;
    if (0x7ffffffd < uVar1) {
      uVar1 = 0x7ffffffe;
    }
    __dest = (char *)malloc((ulong)(uVar1 + 1));
    if (__dest == (char *)0x0) {
      memcpy(&DAT_0000029a,
             "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    memcpy(__dest,__s,(ulong)uVar1);
    __dest[uVar1] = '\0';
  }
  *(char **)this = __dest;
  uVar1 = *(uint *)(param_1 + 8);
  if (*(long *)param_1 != 0) {
    uVar1 = (uint)(uVar1 != 0);
  }
  *(uint *)(this + 8) = uVar1;
  return;
}


// ==== 00125b44  ~CZString  size=32

/* Json::Value::CZString::~CZString() */

void __thiscall Json::Value::CZString::~CZString(CZString *this)

{
  if ((*(void **)this != (void *)0x0) && (*(int *)(this + 8) == 1)) {
    free(*(void **)this);
    return;
  }
  return;
}


// ==== 00125b64  swap  size=36

/* Json::Value::CZString::swap(Json::Value::CZString&) */

void __thiscall Json::Value::CZString::swap(CZString *this,CZString *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = uVar2;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 00125b88  operator=  size=36

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString) */

void __thiscall Json::Value::CZString::operator=(CZString *this,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = *param_2;
  *param_2 = uVar2;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}


// ==== 00125bac  operator<  size=60

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

uint __thiscall Json::Value::CZString::operator<(CZString *this,CZString *param_1)

{
  uint uVar1;
  
  if (*(char **)this == (char *)0x0) {
    uVar1 = (uint)(*(uint *)(this + 8) < *(uint *)(param_1 + 8));
  }
  else {
    uVar1 = strcmp(*(char **)this,*(char **)param_1);
    uVar1 = uVar1 >> 0x1f;
  }
  return uVar1;
}


// ==== 00125be8  operator==  size=60

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

bool __thiscall Json::Value::CZString::operator==(CZString *this,CZString *param_1)

{
  bool bVar1;
  int iVar2;
  
  if (*(char **)this == (char *)0x0) {
    bVar1 = *(int *)(this + 8) == *(int *)(param_1 + 8);
  }
  else {
    iVar2 = strcmp(*(char **)this,*(char **)param_1);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


// ==== 00125c24  Value  size=132

/* Json::Value::Value(Json::ValueType) */

void __thiscall Json::Value::Value(Value *this,undefined4 param_2)

{
  undefined8 *puVar1;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | (ushort)param_2 & 0xff;
  *(undefined8 *)(this + 0x10) = 0;
  switch(param_2) {
  case 1:
  case 2:
  case 3:
  case 4:
    *(undefined8 *)this = 0;
    break;
  case 5:
    *this = (Value)0x0;
    break;
  case 6:
  case 7:
    puVar1 = (undefined8 *)operator_new(0x18);
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = puVar1 + 1;
    *(undefined8 **)this = puVar1;
  }
  return;
}


// ==== 00125ca8  initBasic  size=40

/* Json::Value::initBasic(Json::ValueType, bool) */

void __thiscall Json::Value::initBasic(Value *this,ushort param_2,ushort param_3)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = param_2 & 0xff | (param_3 & 1) << 8 | *(ushort *)(this + 8) & 0xfe00;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ==== 00125cd0  Value  size=36

/* Json::Value::Value(int) */

void __thiscall Json::Value::Value(Value *this,int param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 1;
  *(long *)this = (long)param_1;
  return;
}


// ==== 00125cf4  Value  size=36

/* Json::Value::Value(unsigned int) */

void __thiscall Json::Value::Value(Value *this,uint param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 2;
  *(ulong *)this = (ulong)param_1;
  return;
}


// ==== 00125d18  Value  size=32

/* Json::Value::Value(long long) */

void __thiscall Json::Value::Value(Value *this,longlong param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(longlong *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 1;
  return;
}


// ==== 00125d38  Value  size=32

/* Json::Value::Value(unsigned long long) */

void __thiscall Json::Value::Value(Value *this,ulonglong param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ulonglong *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 2;
  return;
}


// ==== 00125d58  Value  size=32

/* Json::Value::Value(double) */

void __thiscall Json::Value::Value(Value *this,double param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(double *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 3;
  return;
}


// ==== 00125d78  Value  size=152

/* Json::Value::Value(char const*) */

void __thiscall Json::Value::Value(Value *this,char *param_1)

{
  uint uVar1;
  size_t sVar2;
  void *__dest;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 0x104;
  *(undefined8 *)(this + 0x10) = 0;
  sVar2 = strlen(param_1);
  uVar1 = (uint)sVar2;
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00125e10  Value  size=164

/* Json::Value::Value(char const*, char const*) */

void __thiscall Json::Value::Value(Value *this,char *param_1,char *param_2)

{
  uint uVar1;
  void *__dest;
  size_t sVar2;
  
  *(undefined8 *)(this + 0x20) = 0;
  uVar1 = (int)param_2 - (int)param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 0x104;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  if (uVar1 == 0xffffffff) {
    sVar2 = strlen(param_1);
    uVar1 = (uint)sVar2;
  }
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00125eb4  Value  size=184

/* Json::Value::Value(std::string const&) */

void __thiscall Json::Value::Value(Value *this,string *param_1)

{
  uint uVar1;
  void *__dest;
  string *__s;
  size_t sVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 0x104;
  uVar1 = *(uint *)(param_1 + 8);
  __s = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __s = param_1 + 1;
    uVar1 = (uint)((byte)*param_1 >> 1);
  }
  if (uVar1 == 0xffffffff) {
    sVar2 = strlen((char *)__s);
    uVar1 = (uint)sVar2;
  }
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,__s,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00125f6c  Value  size=36

/* Json::Value::Value(Json::StaticString const&) */

void __thiscall Json::Value::Value(Value *this,StaticString *param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 4;
  *(undefined8 *)this = *(undefined8 *)param_1;
  return;
}


// ==== 00125f90  Value  size=40

/* Json::Value::Value(bool) */

void __thiscall Json::Value::Value(Value *this,bool param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 5;
  *this = (Value)param_1;
  return;
}


// ==== 00125fb8  Value  size=372

/* Json::Value::Value(Json::Value const&) */

void __thiscall Json::Value::Value(Value *this,Value *param_1)

{
  Value VVar1;
  uint uVar2;
  map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *pmVar3;
  size_t sVar4;
  void *__dest;
  undefined8 *puVar5;
  ushort uVar6;
  char *__s;
  long lVar7;
  
  VVar1 = param_1[8];
  *(undefined8 *)(this + 0x10) = 0;
  uVar6 = *(ushort *)(this + 8) & 0xfe00 | (ushort)(byte)VVar1;
  *(ushort *)(this + 8) = uVar6;
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  if ((byte)VVar1 < 8) {
    uVar2 = 1 << (ulong)((byte)VVar1 & 0x1f);
    if ((uVar2 & 0x2f) == 0) {
      if ((uVar2 & 0xc0) == 0) {
        __s = *(char **)param_1;
        if (__s == (char *)0x0) {
          *(undefined8 *)this = 0;
        }
        else {
          sVar4 = strlen(__s);
          uVar2 = (uint)sVar4;
          if (0x7ffffffd < uVar2) {
            uVar2 = 0x7ffffffe;
          }
          __dest = malloc((ulong)(uVar2 + 1));
          if (__dest == (void *)0x0) {
            memcpy(&DAT_0000029a,
                   "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",
                   0x4f);
                    /* WARNING: Subroutine does not return */
            exit(0x7b);
          }
          memcpy(__dest,__s,(ulong)uVar2);
          *(undefined1 *)((long)__dest + (ulong)uVar2) = 0;
          *(void **)this = __dest;
          uVar6 = *(ushort *)(this + 8) | 0x100;
        }
        *(ushort *)(this + 8) = uVar6;
      }
      else {
        pmVar3 = (map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                  *)operator_new(0x18);
        puVar5 = *(undefined8 **)param_1;
        *(undefined8 *)(pmVar3 + 8) = 0;
        *(undefined8 *)(pmVar3 + 0x10) = 0;
        *(map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          **)pmVar3 = pmVar3 + 8;
        std::
        map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
        ::
        insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
                  (pmVar3,*puVar5,puVar5 + 1);
        *(map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          **)this = pmVar3;
      }
    }
    else {
      *(undefined8 *)this = *(undefined8 *)param_1;
    }
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    puVar5 = (undefined8 *)operator_new__(0x20);
    lVar7 = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *puVar5 = 3;
    puVar5[1] = 0;
    *(undefined8 **)(this + 0x10) = puVar5 + 1;
    do {
      if (*(char **)(*(long *)(param_1 + 0x10) + lVar7) != (char *)0x0) {
        CommentInfo::setComment
                  ((CommentInfo *)(*(long *)(this + 0x10) + lVar7),
                   *(char **)(*(long *)(param_1 + 0x10) + lVar7));
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != 0x18);
  }
  return;
}


// ==== 0012612c  ~Value  size=156

/* Json::Value::~Value() */

void __thiscall Json::Value::~Value(Value *this)

{
  uint uVar1;
  long *plVar2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *this_00;
  long lVar3;
  
  uVar1 = *(ushort *)(this + 8) & 0xff;
  if (uVar1 - 6 < 2) {
    this_00 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                **)this;
    if (this_00 !=
        (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
         *)0x0) {
      std::
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::destroy(this_00,*(__tree_node **)(this_00 + 8));
      operator_delete(this_00);
    }
  }
  else if ((uVar1 == 4) && ((*(ushort *)(this + 8) >> 8 & 1) != 0)) {
    free(*(void **)this);
  }
  if (*(long *)(this + 0x10) != 0) {
    plVar2 = (long *)(*(long *)(this + 0x10) + -8);
    if (*plVar2 != 0) {
      lVar3 = *plVar2 << 3;
      do {
        if (*(void **)((long)plVar2 + lVar3) != (void *)0x0) {
          free(*(void **)((long)plVar2 + lVar3));
        }
        lVar3 = lVar3 + -8;
      } while (lVar3 != 0);
    }
    operator_delete__(plVar2);
    return;
  }
  return;
}


// ==== 001261c8  operator=  size=36

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value) */

Value * __thiscall Json::Value::operator=(Value *this,Value *param_2)

{
  swap(this,param_2);
  return this;
}


// ==== 001261ec  swap  size=112

/* Json::Value::swap(Json::Value&) */

void __thiscall Json::Value::swap(Value *this,Value *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined2 *)(this + 8);
  this[8] = param_1[8];
  param_1[8] = SUB21(uVar1,0);
  uVar3 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = uVar3;
  uVar2 = *(ushort *)(this + 8);
  *(ushort *)(this + 8) = *(ushort *)(param_1 + 8) & 0x100 | uVar2 & 0xfeff;
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xfeff | uVar2 & 0x100;
  uVar3 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  return;
}


// ==== 0012625c  type  size=8

/* Json::Value::type() const */

Value __thiscall Json::Value::type(Value *this)

{
  return this[8];
}


// ==== 00126264  compare  size=64

/* Json::Value::compare(Json::Value const&) const */

uint __thiscall Json::Value::compare(Value *this,Value *param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = operator<(this,param_1);
  if ((uVar2 & 1) == 0) {
    uVar1 = operator<(param_1,this);
    uVar1 = uVar1 & 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ==== 001262a4  operator<  size=320

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<(Value *this,Value *param_1)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  char *__s2;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *__s1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = (uint)(byte)this[8] - (uint)(byte)param_1[8];
  if (uVar3 != 0) {
LAB_001262d0:
    uVar3 = uVar3 >> 0x1f;
    goto LAB_001262d4;
  }
  switch((uint)(byte)this[8]) {
  case 1:
    uVar3 = (uint)(*(long *)this < *(long *)param_1);
    break;
  case 2:
    bVar2 = *(ulong *)param_1 <= *(ulong *)this;
    goto LAB_00126384;
  case 3:
    uVar3 = (uint)(*(double *)this < *(double *)param_1);
    break;
  case 4:
    __s1 = *(char **)this;
    __s2 = *(char **)param_1;
    if (__s1 == (char *)0x0) {
      uVar3 = (uint)(__s2 != (char *)0x0);
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return uVar3;
      }
      goto LAB_001263e0;
    }
    uVar3 = 0;
    if ((__s1 != (char *)0x0) && (__s2 != (char *)0x0)) {
      uVar3 = strcmp(__s1,__s2);
      uVar3 = uVar3 >> 0x1f;
    }
    break;
  case 5:
    bVar2 = (byte)*param_1 <= (byte)*this;
LAB_00126384:
    uVar3 = (uint)!bVar2;
    break;
  case 6:
  case 7:
    puVar5 = *(undefined8 **)this;
    puVar4 = *(undefined8 **)param_1;
    uVar3 = *(int *)(puVar5 + 2) - *(int *)(puVar4 + 2);
    if (uVar3 != 0) goto LAB_001262d0;
    bVar2 = std::
            __lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
                      (*puVar5,puVar5 + 1,*puVar4,puVar4 + 1,auStack_30);
    uVar3 = (uint)bVar2;
    break;
  default:
    uVar3 = 0;
  }
LAB_001262d4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3;
  }
LAB_001263e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 001263e4  operator>  size=16

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

void __thiscall Json::Value::operator>(Value *this,Value *param_1)

{
  operator<(param_1,this);
  return;
}


// ==== 001263f4  operator<=  size=40

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<=(Value *this,Value *param_1)

{
  uint uVar1;
  
  uVar1 = operator<(param_1,this);
  return ~uVar1 & 1;
}


// ==== 0012641c  operator>=  size=28

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator>=(Value *this,Value *param_1)

{
  uint uVar1;
  
  uVar1 = operator<(this,param_1);
  return ~uVar1 & 1;
}


// ==== 00126438  operator==  size=472

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

bool __thiscall Json::Value::operator==(Value *this,Value *param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  char *__s2;
  long *plVar4;
  char *__s1;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  
  if (((*(ushort *)(this + 8) ^ *(ushort *)(param_1 + 8)) & 0xff) != 0) {
switchD_0012649c_caseD_0:
    return false;
  }
  bVar1 = true;
  switch(*(ushort *)(this + 8) & 0xff) {
  case 0:
    break;
  case 1:
  case 2:
    bVar1 = *(long *)this == *(long *)param_1;
    break;
  case 3:
    bVar1 = *(double *)this == *(double *)param_1;
    break;
  case 4:
    __s1 = *(char **)this;
    __s2 = *(char **)param_1;
    if (__s1 != __s2) {
      if (__s1 == (char *)0x0) {
        return false;
      }
      if (__s2 != (char *)0x0) {
        iVar2 = strcmp(__s1,__s2);
        return iVar2 == 0;
      }
      return false;
    }
    goto LAB_00126608;
  case 5:
    bVar1 = *this == *param_1;
    break;
  case 6:
  case 7:
    puVar8 = *(undefined8 **)this;
    if (puVar8[2] != (*(undefined8 **)param_1)[2]) {
      return false;
    }
    if ((long *)*puVar8 != puVar8 + 1) {
      plVar4 = (long *)*puVar8;
      plVar9 = (long *)**(undefined8 **)param_1;
      while( true ) {
        if ((char *)plVar4[4] == (char *)0x0) {
          if ((int)plVar4[5] != (int)plVar9[5]) {
            return false;
          }
        }
        else {
          iVar2 = strcmp((char *)plVar4[4],(char *)plVar9[4]);
          if (iVar2 != 0) {
            return false;
          }
        }
        uVar3 = operator==((Value *)(plVar4 + 6),(Value *)(plVar9 + 6));
        if ((uVar3 & 1) == 0) break;
        plVar6 = (long *)plVar4[1];
        if ((long *)plVar4[1] == (long *)0x0) {
          plVar6 = plVar4 + 2;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar5 != plVar4) {
            do {
              lVar7 = *plVar6;
              plVar6 = (long *)(lVar7 + 0x10);
              plVar5 = (long *)*plVar6;
            } while (*plVar5 != lVar7);
          }
        }
        else {
          do {
            plVar5 = plVar6;
            plVar6 = (long *)*plVar5;
          } while ((long *)*plVar5 != (long *)0x0);
        }
        plVar4 = (long *)plVar9[1];
        if ((long *)plVar9[1] == (long *)0x0) {
          plVar4 = plVar9 + 2;
          plVar6 = (long *)*plVar4;
          if ((long *)*plVar6 != plVar9) {
            do {
              lVar7 = *plVar4;
              plVar4 = (long *)(lVar7 + 0x10);
              plVar6 = (long *)*plVar4;
            } while (*plVar6 != lVar7);
          }
        }
        else {
          do {
            plVar6 = plVar4;
            plVar4 = (long *)*plVar6;
          } while ((long *)*plVar6 != (long *)0x0);
        }
        plVar4 = plVar5;
        plVar9 = plVar6;
        if (plVar5 == puVar8 + 1) {
          return true;
        }
      }
      return false;
    }
LAB_00126608:
    bVar1 = true;
    break;
  default:
    goto switchD_0012649c_caseD_0;
  }
  return bVar1;
}


// ==== 00126610  operator!=  size=28

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator!=(Value *this,Value *param_1)

{
  uint uVar1;
  
  uVar1 = operator==(this,param_1);
  return ~uVar1 & 1;
}


// ==== 0012662c  asCString  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asCString() const */

undefined8 __thiscall Json::Value::asCString(Value *this)

{
  if (this[8] == (Value)0x4) {
    return *(undefined8 *)this;
  }
  uRam00000000000002c2 = s_in_Json__Value__asCString____req_00110e2d._40_8_;
  _DAT_000002ba = s_in_Json__Value__asCString____req_00110e2d._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__asCString____req_00110e2d._24_8_;
  _DAT_000002aa = s_in_Json__Value__asCString____req_00110e2d._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__asCString____req_00110e2d._8_8_;
  _DAT_0000029a = s_in_Json__Value__asCString____req_00110e2d._0_8_;
  _DAT_000002ca = 0x65;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00126688  asString  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asString() const */

void Json::Value::asString(void)

{
  double *in_x0;
  ulonglong in_x1;
  char *pcVar1;
  string *in_x8;
  
  switch(*(char *)(in_x0 + 1)) {
  case '\0':
    pcVar1 = "";
    break;
  case '\x01':
    valueToString((Json *)*in_x0,in_x1);
    return;
  case '\x02':
    valueToString((Json *)*in_x0,in_x1);
    return;
  case '\x03':
    valueToString(*in_x0);
    return;
  case '\x04':
    pcVar1 = "";
    if ((char *)*in_x0 != (char *)0x0) {
      pcVar1 = (char *)*in_x0;
    }
    break;
  case '\x05':
    pcVar1 = "false";
    if (*(char *)in_x0 != '\0') {
      pcVar1 = "true";
    }
    break;
  default:
    uRam00000000000002b2 = s_Type_is_not_convertible_to_strin_001114ce._24_8_;
    _DAT_000002aa = s_Type_is_not_convertible_to_strin_001114ce._16_8_;
    uRam00000000000002a2 = s_Type_is_not_convertible_to_strin_001114ce._8_8_;
    _DAT_0000029a = s_Type_is_not_convertible_to_strin_001114ce._0_8_;
    _DAT_000002ba = 0x67;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  std::string::string<decltype(nullptr)>(in_x8,pcVar1);
  return;
}


// ==== 00126754  asInt  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asInt() const */

uint __thiscall Json::Value::asInt(Value *this)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    uVar2 = isInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT44(s_LargestInt_out_of_Int_range_00110d0c._16_4_,
                       s_LargestInt_out_of_Int_range_00110d0c._12_4_);
      uRam00000000000002a2 =
           CONCAT44(s_LargestInt_out_of_Int_range_00110d0c._12_4_,
                    s_LargestInt_out_of_Int_range_00110d0c._8_4_);
      puVar3 = (undefined8 *)&DAT_000002a6;
      uVar6 = s_LargestInt_out_of_Int_range_00110d0c._20_8_;
      _DAT_0000029a = s_LargestInt_out_of_Int_range_00110d0c._0_8_;
LAB_00126868:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    goto LAB_001267e8;
  case (Value)0x2:
    uVar2 = isInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT53(s_LargestUInt_out_of_Int_range_00111a79._16_5_,
                       s_LargestUInt_out_of_Int_range_00111a79._13_3_);
      uRam00000000000002a2 =
           CONCAT35(s_LargestUInt_out_of_Int_range_00111a79._13_3_,
                    s_LargestUInt_out_of_Int_range_00111a79._8_5_);
      puVar3 = (undefined8 *)&DAT_000002a7;
      uVar6 = s_LargestUInt_out_of_Int_range_00111a79._21_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int_range_00111a79._0_8_;
      goto LAB_00126868;
    }
LAB_001267e8:
    uVar1 = *(uint *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((DAT_00111ce0 < dVar4) || (dVar4 < -2147483648.0)) {
      _DAT_000002aa = s_double_out_of_Int_range_001118c1._16_8_;
      uRam00000000000002a2 = s_double_out_of_Int_range_001118c1._8_8_;
      _DAT_0000029a = s_double_out_of_Int_range_001118c1._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    uVar1 = (uint)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_Int__00111516._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int__00111516._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int__00111516._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int__00111516._0_8_;
    DAT_000002ba = 0;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (uint)(byte)*this;
  }
  return uVar1;
}


// ==== 0012687c  isInt  size=144

/* Json::Value::isInt() const */

bool __thiscall Json::Value::isInt(Value *this)

{
  Value VVar1;
  bool bVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    bVar2 = false;
    if ((-2147483648.0 <= dVar3) && (dVar3 <= DAT_00111ce0)) {
      dVar3 = modf(dVar3,&dStack_18);
      bVar2 = dVar3 == 0.0;
    }
  }
  else if (VVar1 == (Value)0x2) {
    bVar2 = *(ulong *)this >> 0x1f == 0;
  }
  else if (VVar1 == (Value)0x1) {
    bVar2 = *(long *)this == (long)(int)*(long *)this;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


// ==== 0012690c  asUInt  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asUInt() const */

uint __thiscall Json::Value::asUInt(Value *this)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    uVar2 = isUInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT53(s_LargestInt_out_of_UInt_range_001110f3._16_5_,
                       s_LargestInt_out_of_UInt_range_001110f3._13_3_);
      uRam00000000000002a2 =
           CONCAT35(s_LargestInt_out_of_UInt_range_001110f3._13_3_,
                    s_LargestInt_out_of_UInt_range_001110f3._8_5_);
      puVar3 = (undefined8 *)&DAT_000002a7;
      uVar6 = s_LargestInt_out_of_UInt_range_001110f3._21_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt_range_001110f3._0_8_;
LAB_00126a0c:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    goto LAB_00126998;
  case (Value)0x2:
    uVar2 = isUInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT62(s_LargestUInt_out_of_UInt_range_00110f80._16_6_,
                       s_LargestUInt_out_of_UInt_range_00110f80._14_2_);
      uRam00000000000002a2 =
           CONCAT26(s_LargestUInt_out_of_UInt_range_00110f80._14_2_,
                    s_LargestUInt_out_of_UInt_range_00110f80._8_6_);
      puVar3 = (undefined8 *)&DAT_000002a8;
      uVar6 = s_LargestUInt_out_of_UInt_range_00110f80._22_8_;
      _DAT_0000029a = s_LargestUInt_out_of_UInt_range_00110f80._0_8_;
      goto LAB_00126a0c;
    }
LAB_00126998:
    uVar1 = *(uint *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((DAT_00111cd0 < dVar4) || (dVar4 < 0.0)) {
      uVar5 = CONCAT17(s_double_out_of_UInt_range_00111176[0x10],
                       s_double_out_of_UInt_range_00111176._9_7_);
      uRam00000000000002a2 =
           CONCAT71(s_double_out_of_UInt_range_00111176._9_7_,s_double_out_of_UInt_range_00111176[8]
                   );
      puVar3 = (undefined8 *)&DAT_000002a3;
      uVar6 = s_double_out_of_UInt_range_00111176._17_8_;
      _DAT_0000029a = s_double_out_of_UInt_range_00111176._0_8_;
      goto LAB_00126a0c;
    }
    uVar1 = (uint)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_UInt_00110d28._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_UInt_00110d28._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_UInt_00110d28._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_UInt_00110d28._0_8_;
    _DAT_000002ba = 0x2e;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (uint)(byte)*this;
  }
  return uVar1;
}


// ==== 00126a20  isUInt  size=120

/* Json::Value::isUInt() const */

bool __thiscall Json::Value::isUInt(Value *this)

{
  Value VVar1;
  bool bVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    bVar2 = false;
    if ((0.0 <= dVar3) && (dVar3 <= DAT_00111cd0)) {
      dVar3 = modf(dVar3,&dStack_18);
      bVar2 = dVar3 == 0.0;
    }
  }
  else if ((VVar1 == (Value)0x2) || (VVar1 == (Value)0x1)) {
    bVar2 = *(int *)(this + 4) == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


// ==== 00126a98  asInt64  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asInt64() const */

ulong __thiscall Json::Value::asInt64(Value *this)

{
  ulong uVar1;
  undefined8 *puVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x2:
    uVar1 = isInt64(this);
    if ((uVar1 & 1) == 0) {
      uVar4 = CONCAT71(s_LargestUInt_out_of_Int64_range_001110c2._16_7_,
                       s_LargestUInt_out_of_Int64_range_001110c2[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestUInt_out_of_Int64_range_001110c2[0xf],
                    s_LargestUInt_out_of_Int64_range_001110c2._8_7_);
      puVar2 = (undefined8 *)&DAT_000002a9;
      uVar5 = s_LargestUInt_out_of_Int64_range_001110c2._23_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int64_range_001110c2._0_8_;
LAB_00126b80:
      puVar2[1] = uVar5;
      *puVar2 = uVar4;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
  case (Value)0x1:
    uVar1 = *(ulong *)this;
    break;
  case (Value)0x3:
    dVar3 = *(double *)this;
    if ((9.223372036854776e+18 < dVar3) || (dVar3 < -9.223372036854776e+18)) {
      uVar4 = CONCAT26(s_double_out_of_Int64_range_00110d4a._16_2_,
                       s_double_out_of_Int64_range_00110d4a._10_6_);
      uRam00000000000002a2 =
           CONCAT62(s_double_out_of_Int64_range_00110d4a._10_6_,
                    s_double_out_of_Int64_range_00110d4a._8_2_);
      puVar2 = (undefined8 *)&DAT_000002a4;
      uVar5 = s_double_out_of_Int64_range_00110d4a._18_8_;
      _DAT_0000029a = s_double_out_of_Int64_range_00110d4a._0_8_;
      goto LAB_00126b80;
    }
    uVar1 = (ulong)dVar3;
    break;
  default:
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_Int6_001118f4._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int6_001118f4._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int6_001118f4._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int6_001118f4._0_8_;
    _DAT_000002b9 = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (ulong)(byte)*this;
  }
  return uVar1;
}


// ==== 00126b94  isInt64  size=140

/* Json::Value::isInt64() const */

uint __thiscall Json::Value::isInt64(Value *this)

{
  Value VVar1;
  uint uVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x1) {
    uVar2 = 1;
  }
  else if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    uVar2 = 0;
    if ((-9.223372036854776e+18 <= dVar3) && (dVar3 < 9.223372036854776e+18)) {
      dVar3 = modf(dVar3,&dStack_18);
      uVar2 = (uint)(dVar3 == 0.0);
    }
  }
  else if (VVar1 == (Value)0x2) {
    uVar2 = (uint)((ulong)*(undefined8 *)this >> 0x3f) ^ 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00126c20  asUInt64  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asUInt64() const */

ulong __thiscall Json::Value::asUInt64(Value *this)

{
  ulong uVar1;
  undefined8 *puVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    uVar1 = isUInt64(this);
    if ((uVar1 & 1) == 0) {
      uVar4 = CONCAT71(s_LargestInt_out_of_UInt64_range_001119ed._16_7_,
                       s_LargestInt_out_of_UInt64_range_001119ed[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestInt_out_of_UInt64_range_001119ed[0xf],
                    s_LargestInt_out_of_UInt64_range_001119ed._8_7_);
      puVar2 = (undefined8 *)&DAT_000002a9;
      uVar5 = s_LargestInt_out_of_UInt64_range_001119ed._23_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt64_range_001119ed._0_8_;
LAB_00126d00:
      puVar2[1] = uVar5;
      *puVar2 = uVar4;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
  case (Value)0x2:
    uVar1 = *(ulong *)this;
    break;
  case (Value)0x3:
    dVar3 = *(double *)this;
    if ((1.8446744073709552e+19 < dVar3) || (dVar3 < 0.0)) {
      uVar4 = CONCAT35(s_double_out_of_UInt64_range_00111a0c._16_3_,
                       s_double_out_of_UInt64_range_00111a0c._11_5_);
      uRam00000000000002a2 =
           CONCAT53(s_double_out_of_UInt64_range_00111a0c._11_5_,
                    s_double_out_of_UInt64_range_00111a0c._8_3_);
      puVar2 = (undefined8 *)&DAT_000002a5;
      uVar5 = s_double_out_of_UInt64_range_00111a0c._19_8_;
      _DAT_0000029a = s_double_out_of_UInt64_range_00111a0c._0_8_;
      goto LAB_00126d00;
    }
    uVar1 = (ulong)dVar3;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_UInt_00110d64._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_UInt_00110d64._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_UInt_00110d64._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_UInt_00110d64._0_8_;
    _DAT_000002ba = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (ulong)(byte)*this;
  }
  return uVar1;
}


// ==== 00126d14  isUInt64  size=132

/* Json::Value::isUInt64() const */

uint __thiscall Json::Value::isUInt64(Value *this)

{
  Value VVar1;
  uint uVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    uVar2 = 0;
    if ((0.0 <= dVar3) && (dVar3 < 1.8446744073709552e+19)) {
      dVar3 = modf(dVar3,&dStack_18);
      uVar2 = (uint)(dVar3 == 0.0);
    }
  }
  else if (VVar1 == (Value)0x2) {
    uVar2 = 1;
  }
  else if (VVar1 == (Value)0x1) {
    uVar2 = (uint)((ulong)*(undefined8 *)this >> 0x3f) ^ 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00126d98  asLargestInt  size=4

/* Json::Value::asLargestInt() const */

void Json::Value::asLargestInt(void)

{
  (*(code *)PTR_asInt64_0012fdc8)();
  return;
}


// ==== 00126d9c  asLargestUInt  size=4

/* Json::Value::asLargestUInt() const */

void Json::Value::asLargestUInt(void)

{
  (*(code *)PTR_asUInt64_0012f788)();
  return;
}


// ==== 00126da0  asDouble  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asDouble() const */

undefined1  [16] __thiscall Json::Value::asDouble(Value *this)

{
  double dVar1;
  undefined1 auVar2 [16];
  
  dVar1 = 0.0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    dVar1 = (double)*(long *)this;
    break;
  case (Value)0x2:
    dVar1 = (double)NEON_ucvtf(*(undefined8 *)this);
    break;
  case (Value)0x3:
    dVar1 = *(double *)this;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_doub_00110ee9._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_doub_00110ee9._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_doub_00110ee9._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_doub_00110ee9._0_8_;
    _DAT_000002ba = 0x2e656c;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    dVar1 = 0.0;
    if (*this != (Value)0x0) {
      dVar1 = 1.0;
    }
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = dVar1;
  return auVar2;
}


// ==== 00126e40  asFloat  size=164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asFloat() const */

float __thiscall Json::Value::asFloat(Value *this)

{
  float fVar1;
  
  fVar1 = 0.0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    fVar1 = (float)*(long *)this;
    break;
  case (Value)0x2:
    fVar1 = (float)*(ulong *)this;
    break;
  case (Value)0x3:
    fVar1 = (float)*(double *)this;
    break;
  default:
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_floa_00111110._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_floa_00111110._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_floa_00111110._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_floa_00111110._0_8_;
    _DAT_000002b9 = 0x2e7461;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    fVar1 = 0.0;
    if (*this != (Value)0x0) {
      fVar1 = 1.0;
    }
  }
  return fVar1;
}


// ==== 00126ee4  asBool  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asBool() const */

bool __thiscall Json::Value::asBool(Value *this)

{
  bool bVar1;
  
  bVar1 = false;
  switch(this[8]) {
  case (Value)0x0:
    goto switchD_00126f14_caseD_0;
  case (Value)0x1:
  case (Value)0x2:
    bVar1 = *(long *)this == 0;
    break;
  case (Value)0x3:
    bVar1 = *(double *)this == 0.0;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_bool_0011197c._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_bool_0011197c._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_bool_0011197c._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_bool_0011197c._0_8_;
    _DAT_000002ba = 0x2e;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    bVar1 = *this == (Value)0x0;
  }
  bVar1 = !bVar1;
switchD_00126f14_caseD_0:
  return bVar1;
}


// ==== 00126f74  isConvertibleTo  size=632

/* Json::Value::isConvertibleTo(Json::ValueType) const */

uint __thiscall Json::Value::isConvertibleTo(Value *this,undefined4 param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  Value VVar5;
  uint uVar6;
  double dVar7;
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  switch(param_2) {
  case 0:
    uVar4 = isNumeric(this);
    if (((uVar4 & 1) != 0) && (dVar7 = (double)asDouble(this), dVar7 == 0.0)) break;
    if (this[8] == (Value)0x4) {
      asString();
      uVar4 = (ulong)(local_50[0] >> 1);
      if ((local_50[0] & 1) != 0) {
        uVar4 = local_48;
      }
      if (uVar4 != 0) {
        bVar2 = true;
        goto LAB_0012719c;
      }
      iVar3 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x111a6f);
      bVar2 = true;
      uVar6 = 1;
      if (iVar3 != 0) goto LAB_0012719c;
LAB_001271d4:
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
    }
    else {
      if ((this[8] == (Value)0x5) && (*this == (Value)0x0)) break;
      bVar2 = false;
LAB_0012719c:
      VVar5 = this[8];
      if (((VVar5 == (Value)0x7) || (VVar5 == (Value)0x6)) && (*(long *)(*(long *)this + 0x10) == 0)
         ) {
        uVar6 = 1;
      }
      else {
        uVar6 = (uint)(VVar5 == (Value)0x0);
      }
      if (bVar2) goto LAB_001271d4;
    }
    goto LAB_00127120;
  case 1:
    uVar4 = isInt(this);
    if (((uVar4 & 1) == 0) &&
       (((VVar5 = this[8], VVar5 != (Value)0x3 || (DAT_00111ce0 < *(double *)this)) ||
        (*(double *)this < -2147483648.0)))) {
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return (uint)(VVar5 == (Value)0x5 || VVar5 == (Value)0x0);
      }
      goto LAB_001271e8;
    }
    break;
  case 2:
    uVar4 = isUInt(this);
    if (((uVar4 & 1) == 0) &&
       (((VVar5 = this[8], VVar5 != (Value)0x3 || (DAT_00111cd0 < *(double *)this)) ||
        (*(double *)this < 0.0)))) {
LAB_00127004:
      bVar2 = VVar5 == (Value)0x5;
      goto LAB_001270d8;
    }
    break;
  case 3:
  case 5:
    uVar4 = isNumeric(this);
    if ((uVar4 & 1) == 0) {
      VVar5 = this[8];
      goto LAB_00127004;
    }
    break;
  case 4:
    uVar4 = isNumeric(this);
    if ((uVar4 & 1) == 0) {
      if ((*(ushort *)(this + 8) & 0xff) < 6) {
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return 0x31U >> (ulong)(*(ushort *)(this + 8) & 0x1f) & 1;
        }
        goto LAB_001271e8;
      }
      goto switchD_00126fb8_default;
    }
    break;
  case 6:
    VVar5 = this[8];
    bVar2 = VVar5 == (Value)0x6;
    goto LAB_001270d8;
  case 7:
    VVar5 = this[8];
    bVar2 = VVar5 == (Value)0x7;
LAB_001270d8:
    uVar6 = (uint)(byte)(bVar2 | VVar5 == (Value)0x0);
    goto LAB_00127120;
  default:
switchD_00126fb8_default:
    uVar6 = 0;
    goto LAB_00127120;
  }
  uVar6 = 1;
LAB_00127120:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar6;
  }
LAB_001271e8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001271ec  isNumeric  size=68

/* Json::Value::isNumeric() const */

undefined8 __thiscall Json::Value::isNumeric(Value *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = isInt64(this);
  if (((uVar1 & 1) == 0) && (uVar1 = isUInt64(this), (uVar1 & 1) == 0)) {
    uVar2 = isDouble(this);
    return uVar2;
  }
  return 1;
}


// ==== 00127230  size  size=108

/* Json::Value::size() const */

int __thiscall Json::Value::size(Value *this)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  if (this[8] == (Value)0x7) {
    return *(int *)(*(long *)this + 0x10);
  }
  if ((this[8] == (Value)0x6) && (*(long *)(*(long *)this + 0x10) != 0)) {
    plVar2 = (long *)(*(long *)this + 8);
    plVar4 = (long *)*plVar2;
    if (plVar4 == (long *)0x0) {
      do {
        plVar3 = (long *)plVar2[2];
        bVar1 = (long *)*plVar3 == plVar2;
        plVar2 = plVar3;
      } while (bVar1);
    }
    else {
      do {
        plVar3 = plVar4;
        plVar4 = (long *)plVar3[1];
      } while ((long *)plVar3[1] != (long *)0x0);
    }
    return (int)plVar3[5] + 1;
  }
  return 0;
}


// ==== 0012729c  empty  size=72

/* Json::Value::empty() const */

bool __thiscall Json::Value::empty(Value *this)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if (((byte)this[8] < 8) && ((1 << (ulong)((byte)this[8] & 0x1f) & 0xc1U) != 0)) {
    iVar2 = size(this);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


// ==== 001272e4  isNull  size=16

/* Json::Value::isNull() const */

bool __thiscall Json::Value::isNull(Value *this)

{
  return this[8] == (Value)0x0;
}


// ==== 001272f4  isArray  size=16

/* Json::Value::isArray() const */

bool __thiscall Json::Value::isArray(Value *this)

{
  return this[8] == (Value)0x6;
}


// ==== 00127304  isObject  size=16

/* Json::Value::isObject() const */

bool __thiscall Json::Value::isObject(Value *this)

{
  return this[8] == (Value)0x7;
}


// ==== 00127314  operator!  size=16

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE() const */

bool __thiscall Json::Value::operator!(Value *this)

{
  return this[8] == (Value)0x0;
}


// ==== 00127324  clear  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::clear() */

void __thiscall Json::Value::clear(Value *this)

{
  ushort uVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *this_00;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  
  uVar1 = *(ushort *)(this + 8);
  if ((1 < (uVar1 & 0xff) - 6) && ((uVar1 & 0xff) != 0)) {
    uRam00000000000002c2 = s_in_Json__Value__clear____require_001116fc._40_8_;
    _DAT_000002ba = s_in_Json__Value__clear____require_001116fc._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__clear____require_001116fc._24_8_;
    _DAT_000002aa = s_in_Json__Value__clear____require_001116fc._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__clear____require_001116fc._8_8_;
    _DAT_0000029a = s_in_Json__Value__clear____require_001116fc._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  if ((uVar1 & 0xfe) == 6) {
    this_00 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                **)this;
    p_Var2 = this_00 + 8;
    std::
    __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
    ::destroy(this_00,*(__tree_node **)p_Var2);
    *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      **)this_00 = p_Var2;
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(undefined8 *)p_Var2 = 0;
  }
  return;
}


// ==== 001273b4  resize  size=340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::resize(unsigned int) */

void __thiscall Json::Value::resize(Value *this,uint param_1)

{
  ushort uVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 local_70;
  ushort local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  void *local_48;
  uint local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(this + 8);
  if ((uVar1 & 0xff) == 0) {
    local_60 = 0;
    puVar4 = (undefined8 *)operator_new(0x18);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = puVar4 + 1;
    local_70 = *(undefined8 *)this;
    local_68 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar4;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 6;
    uStack_50 = *(undefined8 *)(this + 0x20);
    local_58 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_70);
  }
  else if ((uVar1 & 0xff) != 6) {
    uRam00000000000002c0 = s_in_Json__Value__resize____requir_001117df._38_8_;
    _DAT_000002ba = s_in_Json__Value__resize____requir_001117df._32_6_;
    uRam00000000000002b2 = s_in_Json__Value__resize____requir_001117df._24_6_;
    _DAT_000002b8 = s_in_Json__Value__resize____requir_001117df._30_2_;
    _DAT_000002aa = s_in_Json__Value__resize____requir_001117df._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__resize____requir_001117df._8_8_;
    _DAT_0000029a = s_in_Json__Value__resize____requir_001117df._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  uVar3 = size(this);
  if (param_1 == 0) {
    clear(this);
  }
  else if (uVar3 < param_1) {
    operator[](this,param_1 - 1);
  }
  else if (param_1 < uVar3) {
    do {
      local_48 = (void *)0x0;
      local_40 = param_1;
      std::
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::__erase_unique<Json::Value::CZString>
                (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)this,(CZString *)&local_48);
      if ((local_48 != (void *)0x0) && (local_40 == 1)) {
        free(local_48);
      }
      param_1 = param_1 + 1;
    } while (uVar3 != param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00127508  operator[]  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](unsigned int) */

undefined8 * __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  ushort uVar1;
  long lVar2;
  char *__ptr;
  int iVar3;
  long lVar4;
  __tree_end_node *p_Var5;
  undefined8 *puVar6;
  undefined8 local_b8;
  ushort local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_90;
  int local_88;
  Value aVStack_80 [40];
  char *local_58;
  uint local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(this + 8);
  if ((uVar1 & 0xff) == 0) {
    local_a8 = 0;
    puVar6 = (undefined8 *)operator_new(0x18);
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = puVar6 + 1;
    local_b8 = *(undefined8 *)this;
    local_b0 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar6;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 6;
    uStack_98 = *(undefined8 *)(this + 0x20);
    local_a0 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_b8);
  }
  else if ((uVar1 & 0xff) != 6) {
    uRam00000000000002ce = s_in_Json__Value__operator___Array_00110f9e._52_8_;
    _DAT_000002ca = s_in_Json__Value__operator___Array_00110f9e._48_4_;
    uRam00000000000002c2 = s_in_Json__Value__operator___Array_00110f9e._40_4_;
    _DAT_000002c6 = s_in_Json__Value__operator___Array_00110f9e._44_4_;
    _DAT_000002ba = s_in_Json__Value__operator___Array_00110f9e._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__operator___Array_00110f9e._24_8_;
    _DAT_000002aa = s_in_Json__Value__operator___Array_00110f9e._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__operator___Array_00110f9e._8_8_;
    _DAT_0000029a = s_in_Json__Value__operator___Array_00110f9e._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  local_58 = (char *)0x0;
  p_Var5 = (__tree_end_node *)
           (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
              **)this + 8);
  local_50 = param_1;
  lVar4 = std::
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::__lower_bound<Json::Value::CZString>
                    (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       **)this,(CZString *)&local_58,*(__tree_node **)p_Var5,p_Var5);
  __ptr = local_58;
  if (*(long *)this + 8 != lVar4) {
    puVar6 = (undefined8 *)(lVar4 + 0x20);
    if ((char *)*puVar6 == (char *)0x0) {
      if (*(uint *)(lVar4 + 0x28) == local_50) goto joined_r0x00127698;
    }
    else {
      iVar3 = strcmp((char *)*puVar6,local_58);
      if (iVar3 == 0) goto joined_r0x00127698;
    }
  }
  CZString::CZString((CZString *)&local_90,(CZString *)&local_58);
  Value(aVStack_80,(Value *)&DAT_00111d22);
  lVar4 = std::
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::
          __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                    (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       **)this,lVar4,&local_90,&local_90);
  puVar6 = (undefined8 *)(lVar4 + 0x20);
  ~Value(aVStack_80);
  __ptr = local_58;
  if ((local_90 != (void *)0x0) && (local_88 == 1)) {
    free(local_90);
    __ptr = local_58;
  }
joined_r0x00127698:
  if ((__ptr != (char *)0x0) && (local_50 == 1)) {
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar6 + 2;
}


// ==== 001276e0  operator[]  size=72

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](int) */

void __thiscall Json::Value::operator[](Value *this,int param_1)

{
  if (-1 < param_1) {
    operator[](this,param_1);
    return;
  }
  uRam00000000000002d2 = s_in_Json__Value__operator___int_i_00111a96._56_8_;
  _DAT_000002ca = s_in_Json__Value__operator___int_i_00111a96._48_8_;
  uRam00000000000002c2 = s_in_Json__Value__operator___int_i_00111a96._40_8_;
  _DAT_000002ba = s_in_Json__Value__operator___int_i_00111a96._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__operator___int_i_00111a96._24_8_;
  _DAT_000002aa = s_in_Json__Value__operator___int_i_00111a96._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__operator___int_i_00111a96._8_8_;
  _DAT_0000029a = s_in_Json__Value__operator___int_i_00111a96._0_8_;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00127728  operator[]  size=200

/* Json::Value::operator[](unsigned int) const */

undefined * __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  void *local_48;
  uint local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = &DAT_00111d22;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x6) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](ArrayIndex)const: requires arrayValue",0x41);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_48 = (void *)0x0;
    local_40 = param_1;
    lVar2 = std::
            __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            ::find<Json::Value::CZString>
                      (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         **)this,(CZString *)&local_48);
    if (*(long *)this + 8 != lVar2) {
      puVar3 = (undefined *)(lVar2 + 0x30);
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return puVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001277f0  operator[]  size=44

/* Json::Value::operator[](int) const */

void __thiscall Json::Value::operator[](Value *this,int param_1)

{
  if (-1 < param_1) {
    operator[](this,param_1);
    return;
  }
  memcpy(&DAT_0000029a,"in Json::Value::operator[](int index) const: index cannot be negative",0x46)
  ;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 0012781c  operator[]  size=8

/* Json::Value::operator[](char const*) */

void __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  resolveReference(this,param_1,false);
  return;
}


// ==== 00127824  resolveReference  size=480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::resolveReference(char const*, bool) */

undefined8 * __thiscall Json::Value::resolveReference(Value *this,char *param_1,bool param_2)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  __tree_end_node *p_Var5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 local_b8;
  ushort local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_90;
  int local_88;
  Value aVStack_80 [40];
  char *local_58;
  int local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(this + 8);
  if ((uVar1 & 0xff) == 0) {
    local_a8 = 0;
    puVar7 = (undefined8 *)operator_new(0x18);
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = puVar7 + 1;
    local_b8 = *(undefined8 *)this;
    local_b0 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar7;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 7;
    uStack_98 = *(undefined8 *)(this + 0x20);
    local_a0 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_b8);
  }
  else if ((uVar1 & 0xff) != 7) {
    uRam00000000000002cb = s_in_Json__Value__resolveReference_0011137f._49_8_;
    DAT_000002ca = s_in_Json__Value__resolveReference_0011137f[0x30];
    cRam00000000000002c2 = s_in_Json__Value__resolveReference_0011137f[0x28];
    _DAT_000002c3 = s_in_Json__Value__resolveReference_0011137f._41_7_;
    _DAT_000002ba = s_in_Json__Value__resolveReference_0011137f._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__resolveReference_0011137f._24_8_;
    _DAT_000002aa = s_in_Json__Value__resolveReference_0011137f._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__resolveReference_0011137f._8_8_;
    _DAT_0000029a = s_in_Json__Value__resolveReference_0011137f._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  uVar6 = 0;
  if (!param_2) {
    uVar6 = 2;
  }
  CZString::CZString((CZString *)&local_58,param_1,uVar6);
  p_Var5 = (__tree_end_node *)
           (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
              **)this + 8);
  lVar4 = std::
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::__lower_bound<Json::Value::CZString>
                    (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       **)this,(CZString *)&local_58,*(__tree_node **)p_Var5,p_Var5);
  if (*(long *)this + 8 != lVar4) {
    puVar7 = (undefined8 *)(lVar4 + 0x20);
    if ((char *)*puVar7 == (char *)0x0) {
      if (*(int *)(lVar4 + 0x28) == local_50) goto LAB_001279bc;
    }
    else {
      iVar3 = strcmp((char *)*puVar7,local_58);
      if (iVar3 == 0) goto LAB_001279bc;
    }
  }
  CZString::CZString((CZString *)&local_90,(CZString *)&local_58);
  Value(aVStack_80,(Value *)&DAT_00111d22);
  lVar4 = std::
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::
          __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                    (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       **)this,lVar4,&local_90,&local_90);
  puVar7 = (undefined8 *)(lVar4 + 0x20);
  ~Value(aVStack_80);
  if ((local_90 != (void *)0x0) && (local_88 == 1)) {
    free(local_90);
  }
LAB_001279bc:
  if ((local_58 != (char *)0x0) && (local_50 == 1)) {
    free(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar7 + 2;
}


// ==== 00127a04  get  size=56

/* Json::Value::get(unsigned int, Json::Value const&) const */

void Json::Value::get(uint param_1,Value *param_2)

{
  Value *pVVar1;
  Value *in_x2;
  Value *in_x8;
  
  pVVar1 = (Value *)operator[]((Value *)(ulong)param_1,(uint)param_2);
  if (pVVar1 != (Value *)&DAT_00111d22) {
    in_x2 = pVVar1;
  }
  Value(in_x8,in_x2);
  return;
}


// ==== 00127a3c  isValidIndex  size=40

/* Json::Value::isValidIndex(unsigned int) const */

bool __thiscall Json::Value::isValidIndex(Value *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = size(this);
  return param_1 < uVar1;
}


// ==== 00127a64  operator[]  size=200

/* Json::Value::operator[](char const*) const */

undefined * __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  char *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = &DAT_00111d22;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x7) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](char const*)const: requires objectValue",0x43
            );
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_40 = 0;
    local_48 = param_1;
    lVar2 = std::
            __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            ::find<Json::Value::CZString>
                      (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         **)this,(CZString *)&local_48);
    if (*(long *)this + 8 != lVar2) {
      puVar3 = (undefined *)(lVar2 + 0x30);
    }
    if ((local_48 != (char *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return puVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00127b2c  operator[]  size=24

/* Json::Value::operator[](std::string const&) */

void __thiscall Json::Value::operator[](Value *this,string *param_1)

{
  string *psVar1;
  
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  resolveReference(this,(char *)psVar1,false);
  return;
}


// ==== 00127b44  operator[]  size=20

/* Json::Value::operator[](std::string const&) const */

void __thiscall Json::Value::operator[](Value *this,string *param_1)

{
  string *psVar1;
  
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  operator[](this,(char *)psVar1);
  return;
}


// ==== 00127b58  operator[]  size=12

/* Json::Value::operator[](Json::StaticString const&) */

void __thiscall Json::Value::operator[](Value *this,StaticString *param_1)

{
  resolveReference(this,*(char **)param_1,true);
  return;
}


// ==== 00127b64  append  size=160

/* Json::Value::append(Json::Value const&) */

undefined8 * __thiscall Json::Value::append(Value *this,Value *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_48;
  ushort local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  
  Value((Value *)&local_48,param_1);
  uVar4 = size(this);
  puVar5 = (undefined8 *)operator[](this,uVar4);
  uVar1 = *(ushort *)(puVar5 + 1);
  uVar6 = *puVar5;
  *puVar5 = local_48;
  uVar2 = local_40 & 0x100;
  uVar3 = local_40 & 0xff;
  local_40 = local_40 & 0xfe00 | uVar1 & 0xff | uVar1 & 0x100;
  *(ushort *)(puVar5 + 1) = uVar1 & 0xfe00 | uVar3 | uVar2;
  uVar8 = puVar5[4];
  uVar7 = puVar5[3];
  puVar5[4] = uStack_28;
  puVar5[3] = local_30;
  local_48 = uVar6;
  local_30 = uVar7;
  uStack_28 = uVar8;
  ~Value((Value *)&local_48);
  return puVar5;
}


// ==== 00127c04  get  size=56

/* Json::Value::get(char const*, Json::Value const&) const */

void Json::Value::get(char *param_1,Value *param_2)

{
  Value *pVVar1;
  Value *in_x2;
  Value *in_x8;
  
  pVVar1 = (Value *)operator[]((Value *)param_1,(char *)param_2);
  if (pVVar1 != (Value *)&DAT_00111d22) {
    in_x2 = pVVar1;
  }
  Value(in_x8,in_x2);
  return;
}


// ==== 00127c3c  get  size=72

/* Json::Value::get(std::string const&, Json::Value const&) const */

void Json::Value::get(string *param_1,Value *param_2)

{
  Value *in_x2;
  Value *in_x8;
  Value *pVVar1;
  
  pVVar1 = *(Value **)(param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    pVVar1 = param_2 + 1;
  }
  pVVar1 = (Value *)operator[]((Value *)param_1,(char *)pVVar1);
  if (pVVar1 != (Value *)&DAT_00111d22) {
    in_x2 = pVVar1;
  }
  Value(in_x8,in_x2);
  return;
}


// ==== 00127c84  removeMember  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::removeMember(char const*) */

void Json::Value::removeMember(char *param_1)

{
  long lVar1;
  long lVar2;
  void *in_x1;
  Value *in_x8;
  Value aVStack_70 [40];
  void *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1[8] == '\0') {
    Value(in_x8,(Value *)&DAT_00111d22);
  }
  else {
    if (param_1[8] != '\a') {
      _DAT_000002ca = s_in_Json__Value__removeMember____r_001111b3._48_5_;
      uRam00000000000002c2 = s_in_Json__Value__removeMember____r_001111b3._40_5_;
      _DAT_000002c7 = s_in_Json__Value__removeMember____r_001111b3._45_3_;
      _DAT_000002ba = s_in_Json__Value__removeMember____r_001111b3._32_8_;
      uRam00000000000002b2 = s_in_Json__Value__removeMember____r_001111b3._24_8_;
      _DAT_000002aa = s_in_Json__Value__removeMember____r_001111b3._16_8_;
      uRam00000000000002a2 = s_in_Json__Value__removeMember____r_001111b3._8_8_;
      _DAT_0000029a = s_in_Json__Value__removeMember____r_001111b3._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_40 = 0;
    local_48 = in_x1;
    lVar2 = std::
            __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            ::find<Json::Value::CZString>
                      (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         **)param_1,(CZString *)&local_48);
    if (*(long *)param_1 + 8 == lVar2) {
      Value(in_x8,(Value *)&DAT_00111d22);
    }
    else {
      Value(aVStack_70,(Value *)(lVar2 + 0x30));
      std::
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::erase(*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                **)param_1,lVar2);
      Value(in_x8,aVStack_70);
      ~Value(aVStack_70);
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00127db4  removeMember  size=20

/* Json::Value::removeMember(std::string const&) */

void Json::Value::removeMember(string *param_1)

{
  removeMember((char *)param_1);
  return;
}


// ==== 00127dc8  isMember  size=36

/* Json::Value::isMember(char const*) const */

bool __thiscall Json::Value::isMember(Value *this,char *param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)operator[](this,param_1);
  return puVar1 != &DAT_00111d22;
}


// ==== 00127dec  isMember  size=52

/* Json::Value::isMember(std::string const&) const */

bool __thiscall Json::Value::isMember(Value *this,string *param_1)

{
  undefined *puVar1;
  string *psVar2;
  
  psVar2 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar2 = param_1 + 1;
  }
  puVar1 = (undefined *)operator[](this,(char *)psVar2);
  return puVar1 != &DAT_00111d22;
}


// ==== 00127e20  getMemberNames  size=412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::getMemberNames() const */

void Json::Value::getMemberNames(void)

{
  long lVar1;
  undefined8 uVar2;
  ulong *puVar3;
  bool bVar4;
  long *in_x0;
  undefined8 *in_x8;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong local_68;
  ulong uStack_60;
  void *local_58;
  undefined8 local_50;
  ulong *puStack_48;
  ulong *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((char)in_x0[1] == '\0') {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
  }
  else {
    if ((char)in_x0[1] != '\a') {
      uRam00000000000002ce = s_in_Json__Value__getMemberNames___00111917._52_8_;
      _DAT_000002ca = s_in_Json__Value__getMemberNames___00111917._48_4_;
      uRam00000000000002c2 = s_in_Json__Value__getMemberNames___00111917._40_4_;
      _DAT_000002c6 = s_in_Json__Value__getMemberNames___00111917._44_4_;
      _DAT_000002ba = s_in_Json__Value__getMemberNames___00111917._32_8_;
      uRam00000000000002b2 = s_in_Json__Value__getMemberNames___00111917._24_8_;
      _DAT_000002aa = s_in_Json__Value__getMemberNames___00111917._16_8_;
      uRam00000000000002a2 = s_in_Json__Value__getMemberNames___00111917._8_8_;
      _DAT_0000029a = s_in_Json__Value__getMemberNames___00111917._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    puStack_48 = (ulong *)0x0;
    local_40 = (ulong *)0x0;
    local_50 = 0;
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)&local_50,
               *(ulong *)(*in_x0 + 0x10));
    puVar7 = (undefined8 *)*in_x0;
    plVar8 = (long *)*puVar7;
    while (puVar3 = puStack_48, uVar2 = local_50, plVar8 != puVar7 + 1) {
      std::string::string<decltype(nullptr)>((string *)&local_68,(char *)plVar8[4]);
      if (puStack_48 < local_40) {
        puStack_48[2] = (ulong)local_58;
        puStack_48[1] = uStack_60;
        *puStack_48 = local_68;
        uStack_60 = 0;
        local_58 = (void *)0x0;
        local_68 = 0;
        puStack_48 = puStack_48 + 3;
      }
      else {
        std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                  ((vector<std::string,std::allocator<std::string>> *)&local_50,(string *)&local_68)
        ;
        if ((local_68 & 1) != 0) {
          operator_delete(local_58);
        }
      }
      plVar5 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar5 = plVar8 + 2;
        bVar4 = *(long **)*plVar5 != plVar8;
        plVar8 = (long *)*plVar5;
        if (bVar4) {
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            plVar8 = (long *)*plVar5;
          } while (*plVar8 != lVar6);
        }
      }
      else {
        do {
          plVar8 = plVar5;
          plVar5 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
    }
    local_50 = 0;
    puStack_48 = (ulong *)0x0;
    in_x8[1] = puVar3;
    *in_x8 = uVar2;
    in_x8[2] = local_40;
    local_40 = (ulong *)0x0;
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00127fbc  reserve  size=244

/* std::vector<std::string, std::allocator<std::string > >::reserve(unsigned long) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::reserve
          (vector<std::string,std::allocator<std::string>> *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_50;
  long local_48;
  long local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ulong)((*(long *)(this + 0x10) - *(long *)this >> 3) * -0x5555555555555555) < param_1) {
    __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_50,param_1,
               (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555,
               (allocator *)(this + 0x10));
    local_50 = *(long *)this;
    lVar2 = *(long *)(this + 8);
    if (lVar2 != local_50) {
      do {
        uVar4 = *(undefined8 *)(lVar2 + -0x10);
        uVar3 = *(undefined8 *)(lVar2 + -0x18);
        *(undefined8 *)(local_48 + -8) = *(undefined8 *)(lVar2 + -8);
        *(undefined8 *)(local_48 + -0x10) = uVar4;
        *(undefined8 *)(local_48 + -0x18) = uVar3;
        *(undefined8 *)(lVar2 + -0x10) = 0;
        *(undefined8 *)(lVar2 + -8) = 0;
        *(undefined8 *)(lVar2 + -0x18) = 0;
        lVar2 = lVar2 + -0x18;
        local_48 = local_48 + -0x18;
      } while (local_50 != lVar2);
      local_50 = *(long *)this;
      lVar2 = *(long *)(this + 8);
    }
    *(long *)this = local_48;
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = uStack_38;
    *(long *)(this + 8) = local_40;
    local_48 = local_50;
    local_40 = lVar2;
    uStack_38 = uVar3;
    __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001280b0  isBool  size=16

/* Json::Value::isBool() const */

bool __thiscall Json::Value::isBool(Value *this)

{
  return this[8] == (Value)0x5;
}


// ==== 001280c0  isIntegral  size=56

/* Json::Value::isIntegral() const */

undefined8 __thiscall Json::Value::isIntegral(Value *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = isInt64(this);
  if ((uVar1 & 1) != 0) {
    return 1;
  }
  uVar2 = isUInt64(this);
  return uVar2;
}


// ==== 001280f8  isDouble  size=68

/* Json::Value::isDouble() const */

undefined8 __thiscall Json::Value::isDouble(Value *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((this[8] != (Value)0x3) && (uVar1 = isInt64(this), (uVar1 & 1) == 0)) {
    uVar2 = isUInt64(this);
    return uVar2;
  }
  return 1;
}


// ==== 0012813c  isString  size=16

/* Json::Value::isString() const */

bool __thiscall Json::Value::isString(Value *this)

{
  return this[8] == (Value)0x4;
}


// ==== 0012814c  setComment  size=88

/* Json::Value::setComment(char const*, Json::CommentPlacement) */

void __thiscall Json::Value::setComment(Value *this,char *param_1,uint param_3)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x10);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)operator_new__(0x20);
    *puVar1 = 3;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
    *(undefined8 **)(this + 0x10) = puVar1;
  }
  CommentInfo::setComment((CommentInfo *)(puVar1 + param_3),param_1);
  return;
}


// ==== 001281a4  setComment  size=20

/* Json::Value::setComment(std::string const&, Json::CommentPlacement) */

void Json::Value::setComment(Value *param_1,byte *param_2)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  setComment(param_1,pbVar1);
  return;
}


// ==== 001281b8  hasComment  size=32

/* Json::Value::hasComment(Json::CommentPlacement) const */

bool __thiscall Json::Value::hasComment(Value *this,uint param_2)

{
  if (*(long *)(this + 0x10) != 0) {
    return *(long *)(*(long *)(this + 0x10) + (ulong)param_2 * 8) != 0;
  }
  return false;
}


// ==== 001281d8  getComment  size=36

/* Json::Value::getComment(Json::CommentPlacement) const */

void Json::Value::getComment(string *param_1,long param_2,ulong param_3)

{
  char *pcVar1;
  
  if ((*(long *)(param_2 + 0x10) != 0) &&
     (pcVar1 = *(char **)(*(long *)(param_2 + 0x10) + (param_3 & 0xffffffff) * 8),
     pcVar1 != (char *)0x0)) {
    std::string::string<decltype(nullptr)>(param_1,pcVar1);
    return;
  }
  std::string::string<decltype(nullptr)>(param_1,"");
  return;
}


// ==== 001281fc  setOffsetStart  size=8

/* Json::Value::setOffsetStart(unsigned long) */

void __thiscall Json::Value::setOffsetStart(Value *this,ulong param_1)

{
  *(ulong *)(this + 0x18) = param_1;
  return;
}


// ==== 00128204  setOffsetLimit  size=8

/* Json::Value::setOffsetLimit(unsigned long) */

void __thiscall Json::Value::setOffsetLimit(Value *this,ulong param_1)

{
  *(ulong *)(this + 0x20) = param_1;
  return;
}


// ==== 0012820c  getOffsetStart  size=8

/* Json::Value::getOffsetStart() const */

undefined8 __thiscall Json::Value::getOffsetStart(Value *this)

{
  return *(undefined8 *)(this + 0x18);
}


// ==== 00128214  getOffsetLimit  size=8

/* Json::Value::getOffsetLimit() const */

undefined8 __thiscall Json::Value::getOffsetLimit(Value *this)

{
  return *(undefined8 *)(this + 0x20);
}


// ==== 0012821c  toStyledString  size=112

/* Json::Value::toStyledString() const */

void Json::Value::toStyledString(void)

{
  long lVar1;
  StyledWriter aSStack_98 [96];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  StyledWriter::StyledWriter(aSStack_98);
  StyledWriter::write((Value *)aSStack_98);
  StyledWriter::~StyledWriter(aSStack_98);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012828c  ~StyledWriter  size=88

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  *(undefined **)this = PTR_vtable_0012f4f8 + 0x10;
  if (((byte)this[0x38] & 1) != 0) {
    operator_delete(*(void **)(this + 0x48));
  }
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 8));
  Writer::~Writer((Writer *)this);
  return;
}


// ==== 001282e4  begin  size=48

/* Json::Value::begin() const */

undefined1  [16] __thiscall Json::Value::begin(Value *this)

{
  undefined1 auVar1 [16];
  
  if (((*(ushort *)(this + 8) & 0xfe) == 6) && (*(ulong **)this != (ulong *)0x0)) {
    auVar1._0_8_ = **(ulong **)this;
    auVar1._8_8_ = 0;
    return auVar1;
  }
  return ZEXT816(1) << 0x40;
}


// ==== 00128314  end  size=48

/* Json::Value::end() const */

undefined1  [16] __thiscall Json::Value::end(Value *this)

{
  undefined1 auVar1 [16];
  
  if (((*(ushort *)(this + 8) & 0xfe) == 6) && (*(long *)this != 0)) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = *(long *)this + 8;
    return auVar1;
  }
  return ZEXT816(1) << 0x40;
}


// ==== 00128344  begin  size=56

/* Json::Value::begin() */

void Json::Value::begin(void)

{
  long *in_x0;
  undefined8 *in_x8;
  undefined1 uVar1;
  
  if (((*(ushort *)(in_x0 + 1) & 0xfe) == 6) && ((undefined8 *)*in_x0 != (undefined8 *)0x0)) {
    uVar1 = 0;
    *in_x8 = *(undefined8 *)*in_x0;
  }
  else {
    uVar1 = 1;
    *in_x8 = 0;
  }
  *(undefined1 *)(in_x8 + 1) = uVar1;
  return;
}


// ==== 0012837c  end  size=56

/* Json::Value::end() */

void Json::Value::end(void)

{
  long *in_x0;
  long *in_x8;
  undefined1 uVar1;
  
  if (((*(ushort *)(in_x0 + 1) & 0xfe) == 6) && (*in_x0 != 0)) {
    uVar1 = 0;
    *in_x8 = *in_x0 + 8;
  }
  else {
    uVar1 = 1;
    *in_x8 = 0;
  }
  *(undefined1 *)(in_x8 + 1) = uVar1;
  return;
}


// ==== 001283b4  PathArgument  size=12

/* Json::PathArgument::PathArgument() */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ==== 001283c0  PathArgument  size=20

/* Json::PathArgument::PathArgument(unsigned int) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,uint param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(uint *)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x1c) = 1;
  return;
}


// ==== 001283d4  PathArgument  size=44

/* Json::PathArgument::PathArgument(char const*) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,char *param_1)

{
  std::string::string<decltype(nullptr)>((string *)this,param_1);
  *(undefined8 *)(this + 0x18) = DAT_00111cd8;
  return;
}


// ==== 00128400  PathArgument  size=60

/* Json::PathArgument::PathArgument(std::string const&) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,string *param_1)

{
  string *psVar1;
  
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  std::string::string<decltype(nullptr)>((string *)this,(char *)psVar1);
  *(undefined8 *)(this + 0x18) = DAT_00111cd8;
  return;
}


// ==== 0012843c  Path  size=376

/* Json::Path::Path(std::string const&, Json::PathArgument const&, Json::PathArgument const&,
   Json::PathArgument const&, Json::PathArgument const&, Json::PathArgument const&) */

void __thiscall
Json::Path::Path(Path *this,string *param_1,PathArgument *param_2,PathArgument *param_3,
                PathArgument *param_4,PathArgument *param_5,PathArgument *param_6)

{
  long lVar1;
  PathArgument *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  local_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  local_78 = param_2;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  __push_back_slow_path<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_70,&local_78);
  if (local_68 < local_60) {
    *local_68 = param_3;
    local_68 = local_68 + 1;
  }
  else {
    local_78 = param_3;
    std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
    __push_back_slow_path<Json::PathArgument_const*>
              ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
               &local_70,&local_78);
  }
  if (local_68 < local_60) {
    *local_68 = param_4;
    local_68 = local_68 + 1;
  }
  else {
    local_78 = param_4;
    std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
    __push_back_slow_path<Json::PathArgument_const*>
              ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
               &local_70,&local_78);
  }
  if (local_68 < local_60) {
    *local_68 = param_5;
    local_68 = local_68 + 1;
  }
  else {
    local_78 = param_5;
    std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
    __push_back_slow_path<Json::PathArgument_const*>
              ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
               &local_70,&local_78);
  }
  local_78 = param_6;
  if (local_68 < local_60) {
    *local_68 = param_6;
    local_68 = local_68 + 1;
  }
  else {
    std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
    __push_back_slow_path<Json::PathArgument_const*>
              ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
               &local_70,&local_78);
  }
  makePath(this,param_1,(vector *)&local_70);
  if (local_70 != (undefined8 *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001285b4  makePath  size=824

/* Json::Path::makePath(std::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&) */

void __thiscall Json::Path::makePath(Path *this,string *param_1,vector *param_2)

{
  string *psVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  string *psVar5;
  string sVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  string *psVar10;
  int iVar11;
  string *psVar12;
  ulong uVar13;
  string *psVar14;
  ulong uVar15;
  undefined8 local_b8;
  ulong local_b0;
  ulong local_a8;
  string *local_a0;
  ulong local_98;
  ulong uStack_90;
  void *local_88;
  undefined8 local_80;
  long local_78;
  
  uVar8 = DAT_00111cd8;
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  uVar2 = *(ulong *)(param_1 + 8);
  psVar5 = *(string **)(param_1 + 0x10);
  local_b8 = *(undefined8 *)param_2;
  if (((byte)*param_1 & 1) == 0) {
    psVar5 = param_1 + 1;
    uVar2 = (ulong)((byte)*param_1 >> 1);
  }
  if (uVar2 != 0) {
    psVar1 = psVar5 + uVar2;
    psVar14 = psVar5;
    do {
      sVar6 = *psVar14;
      if (sVar6 == (string)0x25) {
        addPathInArg(this,0x25,param_2,&local_b8,2);
LAB_00128690:
        psVar12 = psVar14 + 1;
      }
      else {
        if (sVar6 == (string)0x2e) goto LAB_00128690;
        if (sVar6 == (string)0x5b) {
          psVar12 = psVar14 + 1;
          sVar6 = *psVar12;
          if ((byte)sVar6 == 0x25) {
            addPathInArg(this,0x5b,param_2,&local_b8,1);
          }
          else {
            if (psVar12 == psVar1) {
              iVar11 = 0;
              psVar12 = psVar1;
            }
            else if ((byte)sVar6 - 0x30 < 10) {
              iVar11 = 0;
              psVar14 = psVar14 + 2;
              do {
                psVar10 = psVar14;
                iVar11 = iVar11 * 10 + (uint)(byte)sVar6 + -0x30;
                psVar12 = psVar1;
                if (psVar1 == psVar10) break;
                sVar6 = *psVar10;
                psVar14 = psVar10 + 1;
                psVar12 = psVar10;
              } while ((byte)sVar6 - 0x30 < 10);
            }
            else {
              iVar11 = 0;
            }
            uStack_90 = 0;
            local_88 = (void *)0x0;
            local_98 = 0;
            local_80 = CONCAT44(1,iVar11);
            puVar3 = *(undefined8 **)(this + 8);
            if (puVar3 < *(undefined8 **)(this + 0x10)) {
              puVar3[2] = 0;
              puVar3[1] = 0;
              *puVar3 = 0;
              uStack_90 = 0;
              local_88 = (void *)0x0;
              local_98 = 0;
              puVar3[3] = local_80;
              *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
            }
            else {
              std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
              __push_back_slow_path<Json::PathArgument>
                        ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                         (PathArgument *)&local_98);
              if ((local_98 & 1) != 0) {
                operator_delete(local_88);
              }
            }
          }
          if (psVar12 != psVar1) {
            psVar12 = psVar12 + 1;
          }
        }
        else {
          psVar12 = psVar1;
          if (psVar14 != psVar1) {
            lVar9 = __strchr_chk(&DAT_001112c0,sVar6,3);
            for (psVar10 = psVar14;
                (psVar12 = psVar10, lVar9 == 0 &&
                (psVar12 = psVar1, psVar5 + (uVar2 - 1) != psVar10)); psVar10 = psVar10 + 1) {
              lVar9 = __strchr_chk(&DAT_001112c0,psVar10[1],3);
            }
          }
          uVar15 = (long)psVar12 - (long)psVar14;
          local_a8 = 0;
          local_a0 = (string *)0x0;
          local_b0 = 0;
          if (0xffffffffffffffef < uVar15) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (uVar15 < 0x17) {
            local_b0 = (ulong)(byte)((int)uVar15 << 1);
            psVar10 = (string *)((ulong)&local_b0 | 1);
            uVar15 = 0;
          }
          else {
            uVar13 = uVar15 + 0x10 & 0xfffffffffffffff0;
            psVar10 = (string *)operator_new(uVar13);
            local_b0 = uVar13 | 1;
            local_a0 = psVar10;
            local_a8 = uVar15;
            uVar15 = local_b0;
          }
          for (; psVar14 != psVar12; psVar14 = psVar14 + 1) {
            *psVar10 = *psVar14;
            psVar10 = psVar10 + 1;
          }
          *psVar10 = (string)0x0;
          psVar14 = (string *)((ulong)&local_b0 | 1);
          if ((uVar15 & 1) != 0) {
            psVar14 = local_a0;
          }
          std::string::string<decltype(nullptr)>((string *)&local_98,(char *)psVar14);
          local_80 = uVar8;
          puVar4 = *(ulong **)(this + 8);
          if (puVar4 < *(ulong **)(this + 0x10)) {
            puVar4[2] = (ulong)local_88;
            puVar4[1] = uStack_90;
            *puVar4 = local_98;
            uStack_90 = 0;
            local_88 = (void *)0x0;
            local_98 = 0;
            puVar4[3] = uVar8;
            *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
          }
          else {
            std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
            __push_back_slow_path<Json::PathArgument>
                      ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                       (PathArgument *)&local_98);
            if ((local_98 & 1) != 0) {
              operator_delete(local_88);
            }
          }
          if ((local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
        }
      }
      psVar14 = psVar12;
    } while (psVar12 != psVar1);
  }
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001288ec  addPathInArg  size=136

/* Json::Path::addPathInArg(std::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&, std::__wrap_iter<Json::PathArgument const*
   const*>&, Json::PathArgument::Kind) */

void __thiscall
Json::Path::addPathInArg(Path *this,undefined8 param_2_00,long param_2,long *param_3,int param_5)

{
  string *this_00;
  string *psVar1;
  
  if (((undefined8 *)*param_3 != *(undefined8 **)(param_2 + 8)) &&
     (psVar1 = *(string **)*param_3, *(int *)(psVar1 + 0x1c) == param_5)) {
    this_00 = *(string **)(this + 8);
    if (this_00 == *(string **)(this + 0x10)) {
      std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
      __push_back_slow_path<Json::PathArgument_const&>
                ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                 (PathArgument *)psVar1);
      return;
    }
    std::string::string(this_00,psVar1);
    *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(psVar1 + 0x18);
    *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
  }
  return;
}


// ==== 00128974  invalidPath  size=4

/* Json::Path::invalidPath(std::string const&, int) */

void Json::Path::invalidPath(string *param_1,int param_2)

{
  return;
}


// ==== 00128978  resolve  size=112

/* Json::Path::resolve(Json::Value const&) const */

void __thiscall Json::Path::resolve(Path *this,Value *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)this;
  if (pbVar2 != *(byte **)(this + 8)) {
    do {
      if (*(int *)(pbVar2 + 0x1c) == 2) {
        pbVar1 = *(byte **)(pbVar2 + 0x10);
        if ((*pbVar2 & 1) == 0) {
          pbVar1 = pbVar2 + 1;
        }
        param_1 = (Value *)Value::operator[](param_1,(char *)pbVar1);
      }
      else if (*(int *)(pbVar2 + 0x1c) == 1) {
        param_1 = (Value *)Value::operator[](param_1,*(uint *)(pbVar2 + 0x18));
      }
      pbVar2 = pbVar2 + 0x20;
    } while (pbVar2 != *(byte **)(this + 8));
  }
  return;
}


// ==== 001289e8  resolve  size=240

/* Json::Path::resolve(Json::Value const&, Json::Value const&) const */

void Json::Path::resolve(Value *param_1,Value *param_2)

{
  uint uVar1;
  uint uVar2;
  Value *this;
  Value *in_x2;
  Value *in_x8;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)param_1;
  this = param_2;
  if (pbVar4 != *(byte **)(param_1 + 8)) {
    do {
      param_2 = in_x2;
      if (*(int *)(pbVar4 + 0x1c) == 2) {
        if (this[8] != (Value)0x7) break;
        pbVar3 = *(byte **)(pbVar4 + 0x10);
        if ((*pbVar4 & 1) == 0) {
          pbVar3 = pbVar4 + 1;
        }
        this = (Value *)Value::operator[](this,(char *)pbVar3);
        if (this == (Value *)&DAT_00111d22) break;
      }
      else if (*(int *)(pbVar4 + 0x1c) == 1) {
        if (this[8] != (Value)0x6) break;
        uVar1 = *(uint *)(pbVar4 + 0x18);
        uVar2 = Value::size(this);
        if (uVar2 <= uVar1) break;
        this = (Value *)Value::operator[](this,uVar1);
      }
      param_2 = this;
      pbVar4 = pbVar4 + 0x20;
      this = param_2;
    } while (pbVar4 != *(byte **)(param_1 + 8));
  }
  Value::Value(in_x8,param_2);
  return;
}


// ==== 00128ad8  make  size=116

/* Json::Path::make(Json::Value&) const */

void __thiscall Json::Path::make(Path *this,Value *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)this;
  if (pbVar2 != *(byte **)(this + 8)) {
    do {
      if (*(int *)(pbVar2 + 0x1c) == 2) {
        pbVar1 = *(byte **)(pbVar2 + 0x10);
        if ((*pbVar2 & 1) == 0) {
          pbVar1 = pbVar2 + 1;
        }
        param_1 = (Value *)Value::resolveReference(param_1,(char *)pbVar1,false);
      }
      else if (*(int *)(pbVar2 + 0x1c) == 1) {
        param_1 = (Value *)Value::operator[](param_1,*(uint *)(pbVar2 + 0x18));
      }
      pbVar2 = pbVar2 + 0x20;
    } while (pbVar2 != *(byte **)(this + 8));
  }
  return;
}


// ==== 00128b4c  destroy  size=76

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::destroy(std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::destroy(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          *this,__tree_node *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (__tree_node *)0x0) {
    destroy(this,*(__tree_node **)param_1);
    uVar1 = destroy(this,*(__tree_node **)(param_1 + 8));
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
    ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>(uVar1,this + 8,param_1 + 0x20);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00128b98  __destroy<std::pair<Json::Value::CZString_const,Json::Value>>  size=68

/* void 
   std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,
   Json::Value>, void*> > >::__destroy<std::pair<Json::Value::CZString const, Json::Value>
   >(std::integral_constant<bool, false>,
   std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*> >&,
   std::pair<Json::Value::CZString const, Json::Value>*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
     ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>
               (undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  Json::Value::~Value((Value *)(param_3 + 2));
  if (((void *)*param_3 != (void *)0x0) && (*(int *)(param_3 + 1) == 1)) {
    free((void *)*param_3);
    return;
  }
  return;
}


// ==== 00128bdc  ~__vector_base  size=56

/* std::__vector_base<std::string, std::allocator<std::string > >::~__vector_base() */

void __thiscall
std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
          (__vector_base<std::string,std::allocator<std::string>> *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00128c14  clear  size=84

/* std::__vector_base<std::string, std::allocator<std::string > >::clear() */

void __thiscall
std::__vector_base<std::string,std::allocator<std::string>>::clear
          (__vector_base<std::string,std::allocator<std::string>> *this)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar1 = *(byte **)this;
  pbVar3 = *(byte **)(this + 8);
  while (pbVar2 = pbVar3, pbVar2 != pbVar1) {
    pbVar3 = pbVar2 + -0x18;
    if ((*pbVar3 & 1) != 0) {
      operator_delete(*(void **)(pbVar2 + -8));
    }
  }
  *(byte **)(this + 8) = pbVar1;
  return;
}


// ==== 00128c68  operator++  size=60

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::
__tree_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>
::operator++(__tree_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>
             *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)this;
  plVar1 = *(long **)(lVar3 + 8);
  if (*(long **)(lVar3 + 8) == (long *)0x0) {
    while( true ) {
      plVar2 = *(long **)(lVar3 + 0x10);
      if (*plVar2 == lVar3) break;
      lVar3 = *(long *)(lVar3 + 0x10);
    }
  }
  else {
    do {
      plVar2 = plVar1;
      plVar1 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
  *(long **)this = plVar2;
  return;
}


// ==== 00128ca4  insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=160

/* void std::map<Json::Value::CZString, Json::Value, std::less<Json::Value::CZString>,
   std::allocator<std::pair<Json::Value::CZString const, Json::Value> >
   >::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >
   >(std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >) */

void __thiscall
std::
map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::
insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
          (map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *this,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (param_2 != param_3) {
    do {
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::
      __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                  *)this,this + 8,param_2 + 4,param_2 + 4);
      plVar1 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar1 = param_2 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != param_2) {
          do {
            lVar3 = *plVar1;
            plVar1 = (long *)(lVar3 + 0x10);
            plVar2 = (long *)*plVar1;
          } while (*plVar2 != lVar3);
        }
      }
      else {
        do {
          plVar2 = plVar1;
          plVar1 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      param_2 = plVar2;
    } while (plVar2 != param_3);
  }
  return;
}


// ==== 00128d44  __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>  size=192

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00128d7c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__emplace_hint_unique_key_args<Json::Value::CZString, std::pair<Json::Value::CZString const,
   Json::Value> const&>(std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long>, Json::Value::CZString const&, std::pair<Json::Value::CZString const, Json::Value> const&)
    */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::
__emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,undefined8 param_2,undefined8 param_3,CZString *param_4)

{
  long lVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  undefined1 auStack_70 [8];
  __tree_end_node *local_68;
  __tree_node_base *local_60;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Stack_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pp_Var2 = __find_equal<Json::Value::CZString>(this,param_2,&local_68,auStack_70,param_3);
  p_Var3 = *pp_Var2;
  if (p_Var3 == (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)operator_new(0x58);
    local_60 = p_Var3;
    p_Stack_58 = this + 8;
    Json::Value::CZString::CZString((CZString *)(p_Var3 + 0x20),param_4);
    Json::Value::Value((Value *)(p_Var3 + 0x30),(Value *)(param_4 + 0x10));
    p_Var3 = local_60;
    local_50 = 1;
    __insert_node_at(this,local_68,pp_Var2,local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return p_Var3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00128e04  __find_equal<Json::Value::CZString>  size=496

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__find_equal<Json::Value::CZString>(std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long>, std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::__tree_node_base<void*>*&,
   Json::Value::CZString const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__find_equal<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *param_2,__tree_end_node **param_3,__tree_node_base **param_4,CZString *param_5)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  bool bVar2;
  int iVar3;
  __tree_node_base **pp_Var4;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var5;
  long lVar6;
  char *__s1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var7;
  char *__s2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var8;
  
  if (this + 8 == param_2) {
LAB_00128e98:
    p_Var8 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
               **)param_2;
    p_Var5 = param_2;
    if (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          **)this != param_2) {
      p_Var1 = p_Var8;
      p_Var7 = param_2;
      if (p_Var8 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     *)0x0) {
        do {
          p_Var5 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)(p_Var7 + 0x10);
          bVar2 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    **)p_Var5 == p_Var7;
          p_Var7 = p_Var5;
        } while (bVar2);
      }
      else {
        do {
          p_Var5 = p_Var1;
          p_Var1 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)(p_Var5 + 8);
        } while (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)(p_Var5 + 8) !=
                 (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                  *)0x0);
      }
      if (*(char **)(p_Var5 + 0x20) == (char *)0x0) {
        if (*(uint *)(param_5 + 8) <= *(uint *)(p_Var5 + 0x28)) goto LAB_00128fb0;
      }
      else {
        iVar3 = strcmp(*(char **)(p_Var5 + 0x20),*(char **)param_5);
        if (-1 < iVar3) goto LAB_00128fb0;
      }
    }
    if (p_Var8 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   *)0x0) {
      *param_3 = (__tree_end_node *)param_2;
    }
    else {
      *param_3 = (__tree_end_node *)p_Var5;
      param_2 = p_Var5 + 8;
    }
  }
  else {
    __s1 = *(char **)param_5;
    if (__s1 == (char *)0x0) {
      if (*(uint *)(param_5 + 8) < *(uint *)(param_2 + 0x28)) goto LAB_00128e98;
      __s2 = *(char **)(param_2 + 0x20);
      if (__s2 == (char *)0x0) goto LAB_00128f28;
LAB_00128e5c:
      iVar3 = strcmp(__s2,__s1);
      if (-1 < iVar3) {
LAB_00128f38:
        *param_3 = (__tree_end_node *)param_2;
        *param_4 = (__tree_node_base *)param_2;
        return param_4;
      }
    }
    else {
      __s2 = *(char **)(param_2 + 0x20);
      iVar3 = strcmp(__s1,__s2);
      if (iVar3 < 0) goto LAB_00128e98;
      if (__s2 != (char *)0x0) goto LAB_00128e5c;
LAB_00128f28:
      if (*(uint *)(param_5 + 8) <= *(uint *)(param_2 + 0x28)) goto LAB_00128f38;
    }
    p_Var5 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
               **)(param_2 + 8);
    if (p_Var5 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   *)0x0) {
      p_Var5 = param_2 + 0x10;
      p_Var8 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            **)p_Var8 != param_2) {
        do {
          lVar6 = *(long *)p_Var5;
          p_Var5 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    *)(lVar6 + 0x10);
          p_Var8 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)p_Var5;
        } while (*(long *)p_Var8 != lVar6);
      }
    }
    else {
      do {
        p_Var8 = p_Var5;
        p_Var5 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)p_Var8;
      } while (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 **)p_Var8 !=
               (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                *)0x0);
    }
    if (p_Var8 != this + 8) {
      if (__s1 == (char *)0x0) {
        if (*(uint *)(p_Var8 + 0x28) <= *(uint *)(param_5 + 8)) goto LAB_00128fb0;
      }
      else {
        iVar3 = strcmp(__s1,*(char **)(p_Var8 + 0x20));
        if (-1 < iVar3) {
LAB_00128fb0:
          pp_Var4 = __find_equal<Json::Value::CZString>(this,param_3,param_5);
          return pp_Var4;
        }
      }
    }
    if (*(long *)(param_2 + 8) == 0) {
      *param_3 = (__tree_end_node *)param_2;
      param_2 = param_2 + 8;
    }
    else {
      *param_3 = (__tree_end_node *)p_Var8;
      param_2 = p_Var8;
    }
  }
  return (__tree_node_base **)param_2;
}


// ==== 00128ff4  __insert_node_at  size=84

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__insert_node_at(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(__tree_end_node **)(param_3 + 0x10) = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = *param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 00129048  __find_equal<Json::Value::CZString>  size=224

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__find_equal<Json::Value::CZString>(std::__tree_end_node<std::__tree_node_base<void*>*>*&,
   Json::Value::CZString const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__find_equal<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,__tree_end_node **param_1,CZString *param_2)

{
  int iVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  char *__s1;
  char *__s2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var3;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var4;
  
  p_Var2 = this + 8;
  p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
             **)p_Var2;
  if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *)0x0) {
    *param_1 = (__tree_end_node *)p_Var2;
  }
  else {
    __s1 = *(char **)param_2;
    p_Var2 = this + 8;
    if (__s1 == (char *)0x0) goto LAB_001290a8;
LAB_0012907c:
    __s2 = *(char **)(p_Var3 + 0x20);
    iVar1 = strcmp(__s1,__s2);
    if (iVar1 < 0) goto LAB_001290b8;
    if (__s2 == (char *)0x0) goto LAB_001290d0;
    while (iVar1 = strcmp(__s2,__s1), p_Var4 = p_Var3, iVar1 < 0) {
      while( true ) {
        p_Var2 = p_Var4 + 8;
        p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)p_Var2;
        if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       *)0x0) goto LAB_001290f8;
        while( true ) {
          if (__s1 != (char *)0x0) goto LAB_0012907c;
LAB_001290a8:
          if (*(uint *)(p_Var3 + 0x28) <= *(uint *)(param_2 + 8)) break;
LAB_001290b8:
          p_Var2 = p_Var3;
          p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)p_Var2;
          if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         *)0x0) {
            *param_1 = (__tree_end_node *)p_Var2;
            return (__tree_node_base **)p_Var2;
          }
        }
        __s2 = *(char **)(p_Var3 + 0x20);
        if (__s2 != (char *)0x0) break;
LAB_001290d0:
        p_Var4 = p_Var3;
        if (*(uint *)(param_2 + 8) <= *(uint *)(p_Var3 + 0x28)) goto LAB_001290f8;
      }
    }
LAB_001290f8:
    *param_1 = (__tree_end_node *)p_Var4;
  }
  return (__tree_node_base **)p_Var2;
}


// ==== 00129128  __lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=476

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::__lexicographical_compare<std::__less<std::pair<Json::Value::CZString const,
   Json::Value>, std::pair<Json::Value::CZString const, Json::Value> >&,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >
   >(std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >, std::__less<std::pair<Json::Value::CZString const, Json::Value>,
   std::pair<Json::Value::CZString const, Json::Value> >&) */

bool std::
     __lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
               (long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  char *__s2;
  char *pcVar7;
  
  if (param_3 != param_4) {
    do {
      if (param_1 == param_2) {
        return true;
      }
      pcVar7 = (char *)param_1[4];
      plVar3 = param_3 + 4;
      if (pcVar7 == (char *)0x0) {
        if (*(uint *)(param_1 + 5) < *(uint *)(param_3 + 5)) {
          return true;
        }
        __s2 = (char *)*plVar3;
        if (__s2 != (char *)0x0) goto LAB_00129184;
LAB_001291b0:
        if (*(uint *)(param_1 + 5) <= *(uint *)(param_3 + 5)) {
LAB_001291c0:
          uVar2 = Json::Value::operator<((Value *)(param_1 + 6),(Value *)(param_3 + 6));
          if ((uVar2 & 1) != 0) {
            return true;
          }
          __s2 = (char *)*plVar3;
          if (__s2 != (char *)0x0) goto LAB_001291d8;
        }
        if (*(uint *)(param_3 + 5) < *(uint *)(param_1 + 5)) {
          return false;
        }
        pcVar7 = (char *)param_1[4];
        __s2 = (char *)0x0;
        if (pcVar7 != (char *)0x0) goto LAB_001291f0;
LAB_00129220:
        if (*(uint *)(param_3 + 5) <= *(uint *)(param_1 + 5)) goto LAB_00129230;
      }
      else {
        __s2 = (char *)*plVar3;
        iVar1 = strcmp(pcVar7,__s2);
        if (iVar1 < 0) {
          return true;
        }
        if (__s2 == (char *)0x0) goto LAB_001291b0;
LAB_00129184:
        iVar1 = strcmp(__s2,pcVar7);
        if (-1 < iVar1) goto LAB_001291c0;
LAB_001291d8:
        pcVar7 = (char *)param_1[4];
        iVar1 = strcmp(__s2,pcVar7);
        if (iVar1 < 0) {
          return false;
        }
        if (pcVar7 == (char *)0x0) goto LAB_00129220;
LAB_001291f0:
        iVar1 = strcmp(pcVar7,__s2);
        if (-1 < iVar1) {
LAB_00129230:
          uVar2 = Json::Value::operator<((Value *)(param_3 + 6),(Value *)(param_1 + 6));
          if ((uVar2 & 1) != 0) {
            return false;
          }
        }
      }
      plVar3 = (long *)param_1[1];
      if ((long *)param_1[1] == (long *)0x0) {
        plVar3 = param_1 + 2;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar4 != param_1) {
          do {
            lVar6 = *plVar3;
            plVar3 = (long *)(lVar6 + 0x10);
            plVar4 = (long *)*plVar3;
          } while (*plVar4 != lVar6);
        }
      }
      else {
        do {
          plVar4 = plVar3;
          plVar3 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      plVar3 = (long *)param_3[1];
      if ((long *)param_3[1] == (long *)0x0) {
        plVar3 = param_3 + 2;
        plVar5 = (long *)*plVar3;
        if ((long *)*plVar5 != param_3) {
          do {
            lVar6 = *plVar3;
            plVar3 = (long *)(lVar6 + 0x10);
            plVar5 = (long *)*plVar3;
          } while (*plVar5 != lVar6);
        }
      }
      else {
        do {
          plVar5 = plVar3;
          plVar3 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      param_3 = plVar5;
      param_1 = plVar4;
    } while (plVar5 != param_4);
  }
  return false;
}


// ==== 00129304  __erase_unique<Json::Value::CZString>  size=68

/* unsigned long std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__erase_unique<Json::Value::CZString>(Json::Value::CZString const&) */

ulong __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__erase_unique<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,CZString *param_1)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  
  p_Var1 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)find<Json::Value::CZString>(this,param_1);
  if (this + 8 != p_Var1) {
    erase(this,p_Var1);
  }
  return (ulong)(this + 8 != p_Var1);
}


// ==== 00129348  find<Json::Value::CZString>  size=112

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::find<Json::Value::CZString>(Json::Value::CZString const&) */

__tree_end_node * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::find<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,CZString *param_1)

{
  int iVar1;
  __tree_end_node *p_Var2;
  __tree_end_node *p_Var3;
  
  p_Var3 = (__tree_end_node *)(this + 8);
  p_Var2 = (__tree_end_node *)
           __lower_bound<Json::Value::CZString>(this,param_1,*(__tree_node **)p_Var3,p_Var3);
  if (p_Var3 != p_Var2) {
    if (*(char **)param_1 == (char *)0x0) {
      if (*(uint *)(p_Var2 + 0x28) <= *(uint *)(param_1 + 8)) {
        return p_Var2;
      }
    }
    else {
      iVar1 = strcmp(*(char **)param_1,*(char **)(p_Var2 + 0x20));
      if (-1 < iVar1) {
        return p_Var2;
      }
    }
  }
  return p_Var3;
}


// ==== 001293b8  erase  size=72

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::erase(std::__tree_const_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>) */

undefined8 __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::erase(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
        *this,__tree_node *param_2)

{
  undefined8 uVar1;
  
  uVar1 = __remove_node_pointer(this,param_2);
  allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
  ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>(uVar1,this + 8,param_2 + 0x20);
  operator_delete(param_2);
  return uVar1;
}


// ==== 00129400  __lower_bound<Json::Value::CZString>  size=116

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__lower_bound<Json::Value::CZString>(Json::Value::CZString const&,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   std::__tree_end_node<std::__tree_node_base<void*>*>*) */

__tree_node * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__lower_bound<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,CZString *param_1,__tree_node *param_2,__tree_end_node *param_3)

{
  long lVar1;
  uint uVar2;
  
  if (param_2 != (__tree_node *)0x0) {
    do {
      if (*(char **)(param_2 + 0x20) == (char *)0x0) {
        uVar2 = (uint)(*(uint *)(param_2 + 0x28) < *(uint *)(param_1 + 8));
      }
      else {
        uVar2 = strcmp(*(char **)(param_2 + 0x20),*(char **)param_1);
        uVar2 = uVar2 >> 0x1f;
      }
      lVar1 = 8;
      if (uVar2 == 0) {
        lVar1 = 0;
        param_3 = (__tree_end_node *)param_2;
      }
      param_2 = *(__tree_node **)(param_2 + lVar1);
    } while (param_2 != (__tree_node *)0x0);
  }
  return (__tree_node *)param_3;
}


// ==== 00129474  __push_back_slow_path<std::string>  size=352

/* void std::vector<std::string, std::allocator<std::string > >::__push_back_slow_path<std::string
   >(std::string&&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_60;
  long local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = uVar4 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
  uVar6 = 0xaaaaaaaaaaaaaaa;
  if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
     (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
    uVar6 = uVar5;
  }
  __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,uVar4,
             (allocator *)(this + 0x10));
  uVar9 = *(undefined8 *)(param_1 + 8);
  uVar8 = *(undefined8 *)param_1;
  local_50[2] = *(undefined8 *)(param_1 + 0x10);
  local_50[1] = uVar9;
  *local_50 = uVar8;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  puVar2 = local_50 + 3;
  local_60 = *(long *)this;
  local_50 = *(undefined8 **)(this + 8);
  if (local_50 != (undefined8 *)local_60) {
    do {
      uVar9 = *(undefined8 *)((long)local_50 + -0x10);
      uVar8 = *(undefined8 *)((long)local_50 + -0x18);
      *(undefined8 *)(local_58 + -8) = *(undefined8 *)((long)local_50 + -8);
      *(undefined8 *)(local_58 + -0x10) = uVar9;
      *(undefined8 *)(local_58 + -0x18) = uVar8;
      *(undefined8 *)((long)local_50 + -0x10) = 0;
      *(undefined8 *)((long)local_50 + -8) = 0;
      *(undefined8 *)((long)local_50 + -0x18) = 0;
      local_50 = (undefined8 *)((long)local_50 + -0x18);
      local_58 = local_58 + -0x18;
    } while ((undefined8 *)local_60 != local_50);
    local_60 = *(long *)this;
    local_50 = *(undefined8 **)(this + 8);
  }
  *(long *)this = local_58;
  *(undefined8 **)(this + 8) = puVar2;
  uVar8 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = local_48;
  local_58 = local_60;
  local_48 = uVar8;
  __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001295d4  __push_back_slow_path<Json::PathArgument_const*>  size=284

/* void std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*>
   >::__push_back_slow_path<Json::PathArgument const*>(Json::PathArgument const*&&) */

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
__push_back_slow_path<Json::PathArgument_const*>
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
          PathArgument **param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_58;
  vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 3) < 0xfffffffffffffff) {
    uVar3 = lVar2 >> 2;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_00129660;
    }
    if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x1fffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 3);
LAB_00129660:
  local_68 = (undefined8 *)((long)local_70 + lVar4 * 8);
  local_58 = (void *)((long)local_70 + uVar5 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001296f0  __swap_out_circular_buffer  size=120

/* std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*>
   >::__swap_out_circular_buffer(std::__split_buffer<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*>&>&) */

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
__swap_out_circular_buffer
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
          __split_buffer *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(*(long *)(param_1 + 8) - __n);
  *(void **)(param_1 + 8) = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = *(void **)(param_1 + 8);
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00129768  __push_back_slow_path<Json::PathArgument>  size=276

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__push_back_slow_path<Json::PathArgument>(Json::PathArgument&&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
__push_back_slow_path<Json::PathArgument>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,PathArgument *param_1
          )

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  void *local_58;
  vector<Json::PathArgument,std::allocator<Json::PathArgument>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 5;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 5) < 0x3ffffffffffffff) {
    uVar3 = lVar2 >> 4;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_001297f4;
    }
    if (uVar5 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x7ffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 5);
LAB_001297f4:
  puStack_68 = (undefined8 *)((long)local_70 + lVar4 * 0x20);
  local_58 = (void *)((long)local_70 + uVar5 * 0x20);
  uVar7 = *(undefined8 *)(param_1 + 8);
  uVar6 = *(undefined8 *)param_1;
  local_60 = puStack_68 + 4;
  puStack_68[2] = *(undefined8 *)(param_1 + 0x10);
  puStack_68[1] = uVar7;
  *puStack_68 = uVar6;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = 0;
  puStack_68[3] = *(undefined8 *)(param_1 + 0x18);
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  __split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
            ((__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012987c  __swap_out_circular_buffer  size=136

/* std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__swap_out_circular_buffer(std::__split_buffer<Json::PathArgument,
   std::allocator<Json::PathArgument>&>&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::__swap_out_circular_buffer
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,
          __split_buffer *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar2 = *(long *)this;
  lVar5 = *(long *)(this + 8);
  if (lVar5 == lVar2) {
    lVar4 = *(long *)(param_1 + 8);
  }
  else {
    lVar4 = *(long *)(param_1 + 8);
    do {
      uVar6 = *(undefined8 *)(lVar5 + -0x18);
      uVar3 = *(undefined8 *)(lVar5 + -0x20);
      *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar5 + -0x10);
      *(undefined8 *)(lVar4 + -0x18) = uVar6;
      *(undefined8 *)(lVar4 + -0x20) = uVar3;
      puVar1 = (undefined8 *)(lVar5 + -8);
      *(undefined8 *)(lVar5 + -0x18) = 0;
      *(undefined8 *)(lVar5 + -0x10) = 0;
      *(undefined8 *)(lVar5 + -0x20) = 0;
      lVar5 = lVar5 + -0x20;
      *(undefined8 *)(lVar4 + -8) = *puVar1;
      lVar4 = *(long *)(param_1 + 8) + -0x20;
      *(long *)(param_1 + 8) = lVar4;
    } while (lVar2 != lVar5);
    lVar2 = *(long *)this;
  }
  *(long *)this = lVar4;
  *(long *)(param_1 + 8) = lVar2;
  uVar3 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00129904  ~__split_buffer  size=56

/* std::__split_buffer<Json::PathArgument, std::allocator<Json::PathArgument>&>::~__split_buffer()
    */

void __thiscall
std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
          (__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *this)

{
  __destruct_at_end(this,*(PathArgument **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0012993c  __destruct_at_end  size=84

/* std::__split_buffer<Json::PathArgument,
   std::allocator<Json::PathArgument>&>::__destruct_at_end(Json::PathArgument*) */

void __thiscall
std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::__destruct_at_end
          (__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *this,
          PathArgument *param_1)

{
  PathArgument *pPVar1;
  PathArgument *pPVar2;
  
  pPVar2 = *(PathArgument **)(this + 0x10);
  while (pPVar1 = pPVar2, pPVar1 != param_1) {
    *(PathArgument **)(this + 0x10) = pPVar1 + -0x20;
    pPVar2 = pPVar1 + -0x20;
    if (((byte)pPVar1[-0x20] & 1) != 0) {
      operator_delete(*(void **)(pPVar1 + -0x10));
      pPVar2 = *(PathArgument **)(this + 0x10);
    }
  }
  return;
}


// ==== 00129990  __push_back_slow_path<Json::PathArgument_const&>  size=264

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__push_back_slow_path<Json::PathArgument const&>(Json::PathArgument const&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
__push_back_slow_path<Json::PathArgument_const&>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,PathArgument *param_1
          )

{
  string *this_00;
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  string *psStack_68;
  string *local_60;
  void *local_58;
  vector<Json::PathArgument,std::allocator<Json::PathArgument>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 5;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 5) < 0x3ffffffffffffff) {
    uVar3 = lVar2 >> 4;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_00129a1c;
    }
    if (uVar5 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x7ffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 5);
LAB_00129a1c:
  this_00 = (string *)((long)local_70 + lVar4 * 0x20);
  local_58 = (void *)((long)local_70 + uVar5 * 0x20);
  psStack_68 = this_00;
  std::string::string(this_00,(string *)param_1);
  local_60 = this_00 + 0x20;
  *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  __split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
            ((__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00129a98  valueToString  size=160

/* Json::valueToString(long long) */

void __thiscall Json::valueToString(Json *this,longlong param_1)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  string *in_x8;
  Json *pJVar5;
  byte local_2e [6];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pJVar5 = (Json *)-(long)this;
  if (-1 < (long)this) {
    pJVar5 = this;
  }
  local_2e[2] = 0;
  pbVar3 = local_2e + 1;
  do {
    pbVar4 = pbVar3;
    pbVar3 = pbVar4 + -1;
    *pbVar4 = (char)pJVar5 + (char)(Json *)((ulong)pJVar5 / 10) * -10 | 0x30;
    bVar1 = (Json *)0x9 < pJVar5;
    pJVar5 = (Json *)((ulong)pJVar5 / 10);
  } while (bVar1);
  if ((long)this < 0) {
    *pbVar3 = 0x2d;
    pbVar4 = pbVar3;
  }
  std::string::string<decltype(nullptr)>(in_x8,(char *)pbVar4);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00129b38  valueToString  size=132

/* Json::valueToString(unsigned long long) */

void __thiscall Json::valueToString(Json *this,ulonglong param_1)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  string *in_x8;
  byte local_2d [5];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pbVar3 = local_2d + 1;
  local_2d[1] = 0;
  do {
    pbVar3 = pbVar3 + -1;
    *pbVar3 = (char)this + (char)(Json *)((ulong)this / 10) * -10 | 0x30;
    bVar1 = (Json *)0x9 < this;
    this = (Json *)((ulong)this / 10);
  } while (bVar1);
  std::string::string<decltype(nullptr)>(in_x8,(char *)pbVar3);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00129bbc  valueToString  size=8

/* Json::valueToString(int) */

void __thiscall Json::valueToString(Json *this,int param_1)

{
  valueToString((Json *)(long)(int)this,(ulong)(uint)param_1);
  return;
}


// ==== 00129bc4  valueToString  size=136

/* Json::valueToString(unsigned int) */

void __thiscall Json::valueToString(Json *this,uint param_1)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  string *in_x8;
  ulong uVar4;
  byte local_2d [5];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pbVar3 = local_2d + 1;
  local_2d[1] = 0;
  uVar4 = (ulong)this & 0xffffffff;
  do {
    pbVar3 = pbVar3 + -1;
    *pbVar3 = (char)uVar4 + (char)(uVar4 / 10) * -10 | 0x30;
    bVar1 = 9 < uVar4;
    uVar4 = uVar4 / 10;
  } while (bVar1);
  std::string::string<decltype(nullptr)>(in_x8,(char *)pbVar3);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00129c4c  valueToString  size=232

/* Json::valueToString(double) */

void Json::valueToString(double param_1)

{
  long lVar1;
  int iVar2;
  ulong in_x1;
  char *in_x2;
  char *pcVar3;
  string *in_x8;
  long lVar4;
  char local_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ABS(param_1) == INFINITY) || (NAN(ABS(param_1)))) {
    if (NAN(param_1)) {
      pcVar3 = "null";
    }
    else if (0.0 <= param_1) {
      pcVar3 = "1e+9999";
    }
    else {
      pcVar3 = "-1e+9999";
    }
    iVar2 = snprintf(local_48,in_x1,in_x2,pcVar3);
  }
  else {
    iVar2 = snprintf(local_48,in_x1,in_x2,"%.16g");
  }
  if (0 < iVar2) {
    lVar4 = (long)iVar2;
    pcVar3 = local_48;
    do {
      if (*pcVar3 == ',') {
        *pcVar3 = '.';
      }
      lVar4 = lVar4 + -1;
      pcVar3 = pcVar3 + 1;
    } while (lVar4 != 0);
  }
  std::string::string<decltype(nullptr)>(in_x8,local_48);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00129d34  snprintf  size=152

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,ulong param_2,char *param_3,...)

{
  long lVar1;
  int iVar2;
  char *in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x20,in_x3,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00129dcc  valueToString  size=32

/* Json::valueToString(bool) */

void __thiscall Json::valueToString(Json *this,bool param_1)

{
  char *pcVar1;
  string *in_x8;
  
  pcVar1 = "true";
  if (((ulong)this & 1) == 0) {
    pcVar1 = "false";
  }
  std::string::string<decltype(nullptr)>(in_x8,pcVar1);
  return;
}


// ==== 00129dec  valueToQuotedString  size=1060

/* Json::valueToQuotedString(char const*) */

void __thiscall Json::valueToQuotedString(Json *this,char *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  void *pvVar4;
  Json JVar5;
  long lVar6;
  char *pcVar7;
  ostream *this_00;
  undefined8 *puVar8;
  uint uVar9;
  string *in_x8;
  Json *pJVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_1b0 [16];
  void *local_1a0;
  ulong local_198;
  undefined8 uStack_190;
  void *local_188;
  undefined *local_180;
  undefined *puStack_178;
  void *local_170;
  byte local_138;
  undefined8 uStack_130;
  void *local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110 [17];
  undefined8 local_88;
  undefined4 local_80;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  if (this != (Json *)0x0) {
    pcVar7 = strpbrk((char *)this,"\"\\\b\f\n\r\t");
    pJVar10 = this;
    if (pcVar7 == (char *)0x0) {
      do {
        JVar5 = *pJVar10;
        if ((byte)JVar5 == 0) {
          std::string::string<decltype(nullptr)>((string *)&local_198,"\"");
          puVar8 = (undefined8 *)std::string::append((char *)&local_198);
          puStack_178 = (undefined *)puVar8[1];
          local_180 = (undefined *)*puVar8;
          local_170 = (void *)puVar8[2];
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8 = (undefined8 *)std::string::append((char *)&local_180);
          uVar12 = puVar8[1];
          uVar11 = *puVar8;
          *(undefined8 *)(in_x8 + 0x10) = puVar8[2];
          *(undefined8 *)(in_x8 + 8) = uVar12;
          *(undefined8 *)in_x8 = uVar11;
          puVar8[1] = 0;
          puVar8[2] = 0;
          *puVar8 = 0;
          if (((ulong)local_180 & 1) != 0) {
            operator_delete(local_170);
          }
          if ((local_198 & 1) != 0) {
            operator_delete(local_188);
          }
          goto LAB_0012a15c;
        }
        pJVar10 = pJVar10 + 1;
      } while (0x1e < (byte)JVar5 - 1);
    }
    strlen((char *)this);
    uStack_190 = 0;
    local_188 = (void *)0x0;
    local_198 = 0;
    std::string::reserve((ulong)&local_198);
    std::string::append((char *)&local_198);
    puVar1 = PTR_vtable_0012f500 + 0x10;
    do {
      uVar9 = (uint)(byte)*this;
      switch(*this) {
      case (Json)0x0:
        goto switchD_00129f0c_caseD_0;
      case (Json)0x1:
      case (Json)0x2:
      case (Json)0x3:
      case (Json)0x4:
      case (Json)0x5:
      case (Json)0x6:
      case (Json)0x7:
      case (Json)0xb:
        goto switchD_00129f0c_caseD_1;
      case (Json)0x8:
        break;
      case (Json)0x9:
        break;
      case (Json)0xa:
        break;
      case (Json)0xc:
        break;
      case (Json)0xd:
        break;
      default:
        if ((uVar9 == 0x22) || (uVar9 == 0x5c)) break;
        goto switchD_00129f0c_caseD_1;
      }
      std::string::append((char *)&local_198);
LAB_0012a110:
      this = this + 1;
    } while( true );
  }
  std::string::string<decltype(nullptr)>(in_x8,"");
LAB_0012a15c:
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
switchD_00129f0c_caseD_1:
  if (uVar9 - 1 < 0x1f) {
    local_180 = PTR_construction_vtable_0012f510 + 0x18;
    local_110[0] = PTR_construction_vtable_0012f510 + 0x40;
    std::ios_base::init((ios *)local_110);
    local_80 = 0xffffffff;
    local_88 = 0;
    puVar2 = PTR_vtable_0012f518 + 0x18;
    puVar3 = PTR_vtable_0012f518 + 0x40;
    local_180 = puVar2;
    local_110[0] = puVar3;
    std::streambuf::streambuf((streambuf *)&puStack_178);
    uStack_130 = 0;
    local_138 = 0;
    uStack_120 = 0;
    local_128 = (void *)0x0;
    local_118 = 0x10;
    puStack_178 = puVar1;
    this_00 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)&local_180,"\\u",2);
    *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) =
         *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) & 0xffffffb5 | 8;
    *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) =
         *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) | 0x4000;
    *(undefined4 *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 0x90) = 0x30;
    *(undefined8 *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 0x18) = 4;
    std::ostream::operator<<(this_00,(uint)(byte)*this);
    std::stringbuf::str();
    pvVar4 = (void *)((ulong)local_1b0 | 1);
    if ((local_1b0[0] & 1) != 0) {
      pvVar4 = local_1a0;
    }
    std::string::append((char *)&local_198,(ulong)pvVar4);
    if ((local_1b0[0] & 1) != 0) {
      operator_delete(local_1a0);
    }
    puStack_178 = PTR_vtable_0012f500 + 0x10;
    local_180 = puVar2;
    local_110[0] = puVar3;
    if ((local_138 & 1) != 0) {
      operator_delete(local_128);
    }
    std::streambuf::~streambuf((streambuf *)&puStack_178);
    std::ostream::~ostream((ostream *)&local_180);
    std::ios::~ios((ios *)local_110);
  }
  else {
    std::string::push_back((char)&local_198);
  }
  goto LAB_0012a110;
switchD_00129f0c_caseD_0:
  std::string::append((char *)&local_198);
  *(undefined8 *)(in_x8 + 8) = uStack_190;
  *(ulong *)in_x8 = local_198;
  *(void **)(in_x8 + 0x10) = local_188;
  goto LAB_0012a15c;
}


// ==== 0012a210  ~ostringstream  size=132

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_0012f518 + 0x40;
  puVar2 = PTR_vtable_0012f500 + 0x10;
  *(undefined **)this = PTR_vtable_0012f518 + 0x18;
  *(undefined **)(this + 0x70) = puVar1;
  *(undefined **)(this + 8) = puVar2;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0x70));
  return;
}


// ==== 0012a294  ~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(Writer *this)

{
  return;
}


// ==== 0012a298  ~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(Writer *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12a29c);
  (*pcVar1)();
}


// ==== 0012a29c  FastWriter  size=28

/* Json::FastWriter::FastWriter() */

void __thiscall Json::FastWriter::FastWriter(FastWriter *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_0012f520;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1f) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ==== 0012a2b8  enableYAMLCompatibility  size=12

/* Json::FastWriter::enableYAMLCompatibility() */

void __thiscall Json::FastWriter::enableYAMLCompatibility(FastWriter *this)

{
  this[0x20] = (FastWriter)0x1;
  return;
}


// ==== 0012a2c4  dropNullPlaceholders  size=12

/* Json::FastWriter::dropNullPlaceholders() */

void __thiscall Json::FastWriter::dropNullPlaceholders(FastWriter *this)

{
  this[0x21] = (FastWriter)0x1;
  return;
}


// ==== 0012a2d0  omitEndingLineFeed  size=12

/* Json::FastWriter::omitEndingLineFeed() */

void __thiscall Json::FastWriter::omitEndingLineFeed(FastWriter *this)

{
  this[0x22] = (FastWriter)0x1;
  return;
}


// ==== 0012a2dc  write  size=108

/* Json::FastWriter::write(Json::Value const&) */

void Json::FastWriter::write(Value *param_1)

{
  string *psVar1;
  Value *in_x1;
  string *in_x8;
  
  psVar1 = (string *)(param_1 + 8);
  std::string::assign((char *)psVar1);
  writeValue((FastWriter *)param_1,in_x1);
  if (param_1[0x22] == (Value)0x0) {
    std::string::append((char *)psVar1);
  }
  std::string::string(in_x8,psVar1);
  return;
}


// ==== 0012a348  writeValue  size=828

/* Json::FastWriter::writeValue(Json::Value const&) */

void __thiscall Json::FastWriter::writeValue(FastWriter *this,Value *param_1)

{
  bool bVar1;
  FastWriter *pFVar2;
  long lVar3;
  void *pvVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  Json *this_00;
  Value *pVVar8;
  ulong uVar9;
  byte *pbVar10;
  char *extraout_x1;
  char *pcVar11;
  char *extraout_x1_00;
  char *extraout_x1_01;
  string *psVar12;
  string *psVar13;
  int iVar14;
  double dVar15;
  undefined1 auVar16 [16];
  string local_90 [16];
  void *local_80;
  __vector_base<std::string,std::allocator<std::string>> local_78;
  undefined7 uStack_77;
  string *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar6 = Value::type(param_1);
  switch(uVar6) {
  case 0:
    if (this[0x21] == (FastWriter)0x0) {
      std::string::append((char *)(this + 8));
    }
    goto switchD_0012a3a0_default;
  case 1:
    auVar16 = Value::asLargestInt();
    valueToString(auVar16._0_8_,auVar16._8_8_);
    break;
  case 2:
    uVar9 = Value::asLargestUInt();
    pbVar10 = local_60;
    local_60[0] = 0;
    do {
      pbVar10 = pbVar10 + -1;
      *pbVar10 = (char)uVar9 + (char)(uVar9 / 10) * -10 | 0x30;
      bVar1 = 9 < uVar9;
      uVar9 = uVar9 / 10;
    } while (bVar1);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar10);
    pvVar4 = (void *)((ulong)local_90 | 1);
    if (((byte)local_90[0] & 1) != 0) {
      pvVar4 = local_80;
    }
    std::string::append((char *)(this + 8),(ulong)pvVar4);
    if (((byte)local_90[0] & 1) == 0) goto switchD_0012a3a0_default;
    goto LAB_0012a5e4;
  case 3:
    dVar15 = (double)Value::asDouble(param_1);
    valueToString(dVar15);
    break;
  case 4:
    auVar16 = Value::asCString(param_1);
    valueToQuotedString(auVar16._0_8_,auVar16._8_8_);
    break;
  case 5:
    uVar9 = Value::asBool(param_1);
    pcVar11 = "true";
    if ((uVar9 & 1) == 0) {
      pcVar11 = "false";
    }
    std::string::string<decltype(nullptr)>((string *)&local_78,pcVar11);
    break;
  case 6:
    cVar5 = (char)this + '\b';
    std::string::push_back(cVar5);
    iVar7 = Value::size(param_1);
    if (0 < iVar7) {
      iVar14 = 0;
      do {
        if (iVar14 != 0) {
          std::string::push_back(cVar5);
        }
        pVVar8 = (Value *)Value::operator[](param_1,iVar14);
        writeValue(this,pVVar8);
        iVar14 = iVar14 + 1;
      } while (iVar7 != iVar14);
    }
    std::string::push_back(cVar5);
    goto switchD_0012a3a0_default;
  case 7:
    Value::getMemberNames();
    pFVar2 = this + 8;
    cVar5 = (char)pFVar2;
    std::string::push_back(cVar5);
    psVar12 = (string *)CONCAT71(uStack_77,local_78);
    if (psVar12 != local_70) {
      pcVar11 = extraout_x1;
      psVar13 = psVar12;
      while( true ) {
        if (psVar13 != psVar12) {
          std::string::push_back(cVar5);
          pcVar11 = extraout_x1_00;
        }
        if (((byte)*psVar13 & 1) == 0) {
          this_00 = (Json *)(psVar13 + 1);
        }
        else {
          this_00 = *(Json **)(psVar13 + 0x10);
        }
        valueToQuotedString(this_00,pcVar11);
        pvVar4 = (void *)((ulong)local_90 | 1);
        if (((byte)local_90[0] & 1) != 0) {
          pvVar4 = local_80;
        }
        std::string::append((char *)pFVar2,(ulong)pvVar4);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::string::append((char *)pFVar2);
        pVVar8 = (Value *)Value::operator[](param_1,psVar13);
        writeValue(this,pVVar8);
        psVar13 = psVar13 + 0x18;
        if (psVar13 == local_70) break;
        psVar12 = (string *)CONCAT71(uStack_77,local_78);
        pcVar11 = extraout_x1_01;
      }
    }
    std::string::push_back(cVar5);
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base(&local_78);
  default:
    goto switchD_0012a3a0_default;
  }
  pvVar4 = (void *)((ulong)&local_78 | 1);
  if (((byte)local_78 & 1) != 0) {
    pvVar4 = local_68;
  }
  std::string::append((char *)(this + 8),(ulong)pvVar4);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_0012a5e4:
    operator_delete(local_80);
  }
switchD_0012a3a0_default:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012a684  StyledWriter  size=60

/* Json::StyledWriter::StyledWriter() */

void __thiscall Json::StyledWriter::StyledWriter(StyledWriter *this)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  uVar2 = DAT_00111ce8;
  puVar1 = PTR_vtable_0012f4f8 + 0x10;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined **)this = puVar1;
  *(undefined8 *)(this + 0x50) = uVar2;
  this[0x58] = (StyledWriter)0x0;
  return;
}


// ==== 0012a6c0  write  size=152

/* Json::StyledWriter::write(Json::Value const&) */

void Json::StyledWriter::write(Value *param_1)

{
  string *psVar1;
  Value *in_x1;
  string *in_x8;
  
  psVar1 = (string *)(param_1 + 0x20);
  std::string::assign((char *)psVar1);
  param_1[0x58] = (Value)0x0;
  std::string::assign((char *)(param_1 + 0x38));
  writeCommentBeforeValue((StyledWriter *)param_1,in_x1);
  writeValue((StyledWriter *)param_1,in_x1);
  writeCommentAfterValueOnSameLine((StyledWriter *)param_1,in_x1);
  std::string::append((char *)psVar1);
  std::string::string(in_x8,psVar1);
  return;
}


// ==== 0012a758  writeCommentBeforeValue  size=332

/* Json::StyledWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeCommentBeforeValue(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  long lVar2;
  char *pcVar3;
  bool bVar4;
  ulong uVar5;
  string *extraout_x1;
  char *pcVar6;
  StyledWriter local_78 [16];
  void *local_68;
  byte local_60 [8];
  ulong local_58;
  char *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = Value::hasComment(param_1,0);
  if ((uVar5 & 1) != 0) {
    pSVar1 = this + 0x20;
    std::string::append((char *)pSVar1);
    writeIndent(this);
    Value::getComment(local_78,param_1,0);
    normalizeEOL(local_78,extraout_x1);
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    bVar4 = (local_60[0] & 1) != 0;
    uVar5 = (ulong)(local_60[0] >> 1);
    if (bVar4) {
      uVar5 = local_58;
    }
    if (uVar5 != 0) {
      pcVar6 = (char *)((ulong)local_60 | 1);
      if (bVar4) {
        pcVar6 = local_50;
      }
      do {
        std::string::push_back((char)pSVar1);
        if ((*pcVar6 == '\n') && (pcVar6[1] == '/')) {
          writeIndent(this);
        }
        pcVar6 = pcVar6 + 1;
        uVar5 = (ulong)(local_60[0] >> 1);
        pcVar3 = (char *)((ulong)local_60 | 1);
        if ((local_60[0] & 1) != 0) {
          uVar5 = local_58;
          pcVar3 = local_50;
        }
      } while (pcVar6 != pcVar3 + uVar5);
    }
    std::string::append((char *)pSVar1);
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012a8a4  writeValue  size=748

/* Json::StyledWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeValue(StyledWriter *this,Value *param_1)

{
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  Value *pVVar4;
  Json *this_00;
  ulong uVar5;
  byte *pbVar6;
  char *extraout_x1;
  char *pcVar7;
  string *psVar8;
  double dVar9;
  undefined1 auVar10 [16];
  string local_90 [16];
  void *local_80;
  string local_78;
  undefined7 uStack_77;
  string *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar3 = Value::type(param_1);
  switch(uVar3) {
  case 0:
    pcVar7 = "null";
    goto LAB_0012aac0;
  case 1:
    auVar10 = Value::asLargestInt();
    valueToString(auVar10._0_8_,auVar10._8_8_);
    break;
  case 2:
    uVar5 = Value::asLargestUInt();
    pbVar6 = local_60;
    local_60[0] = 0;
    do {
      pbVar6 = pbVar6 + -1;
      *pbVar6 = (char)uVar5 + (char)(uVar5 / 10) * -10 | 0x30;
      bVar1 = 9 < uVar5;
      uVar5 = uVar5 / 10;
    } while (bVar1);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar6);
    pushValue(this,local_90);
    if (((byte)local_90[0] & 1) == 0) goto switchD_0012a8fc_default;
    goto LAB_0012aae0;
  case 3:
    dVar9 = (double)Value::asDouble(param_1);
    valueToString(dVar9);
    break;
  case 4:
    auVar10 = Value::asCString(param_1);
    valueToQuotedString(auVar10._0_8_,auVar10._8_8_);
    break;
  case 5:
    uVar5 = Value::asBool(param_1);
    pcVar7 = "true";
    if ((uVar5 & 1) == 0) {
      pcVar7 = "false";
    }
LAB_0012aac0:
    std::string::string<decltype(nullptr)>(&local_78,pcVar7);
    break;
  case 6:
    writeArrayValue(this,param_1);
    goto switchD_0012a8fc_default;
  case 7:
    Value::getMemberNames();
    if ((string *)CONCAT71(uStack_77,local_78) == local_70) {
      std::string::string<decltype(nullptr)>(local_90,"{}");
      pushValue(this,local_90);
    }
    else {
      std::string::string<decltype(nullptr)>(local_90,"{");
      writeWithIndent(this,local_90);
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      indent(this);
      psVar8 = (string *)CONCAT71(uStack_77,local_78);
      while( true ) {
        pVVar4 = (Value *)Value::operator[](param_1,psVar8);
        writeCommentBeforeValue(this,pVVar4);
        if (((byte)*psVar8 & 1) == 0) {
          this_00 = (Json *)(psVar8 + 1);
        }
        else {
          this_00 = *(Json **)(psVar8 + 0x10);
        }
        valueToQuotedString(this_00,extraout_x1);
        writeWithIndent(this,local_90);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::string::append((char *)(this + 0x20));
        writeValue(this,pVVar4);
        psVar8 = psVar8 + 0x18;
        if (psVar8 == local_70) break;
        std::string::push_back((char)(this + 0x20));
        writeCommentAfterValueOnSameLine(this,pVVar4);
      }
      writeCommentAfterValueOnSameLine(this,pVVar4);
      unindent(this);
      std::string::string<decltype(nullptr)>(local_90,"}");
      writeWithIndent(this,local_90);
    }
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_78);
  default:
    goto switchD_0012a8fc_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_0012aae0:
    operator_delete(local_80);
  }
switchD_0012a8fc_default:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012ab90  writeCommentAfterValueOnSameLine  size=412

/* Json::StyledWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledWriter::writeCommentAfterValueOnSameLine(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  ulong *puVar5;
  string *extraout_x1;
  string *extraout_x1_00;
  StyledWriter local_80 [16];
  void *local_70;
  StyledWriter local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar4 = Value::hasComment(param_1,1);
  if ((uVar4 & 1) != 0) {
    Value::getComment(local_80,param_1,1);
    normalizeEOL(local_80,extraout_x1);
    puVar5 = (ulong *)std::string::insert((ulong)local_68,(char *)0x0);
    uStack_48 = puVar5[1];
    local_50 = *puVar5;
    local_40 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      pvVar3 = local_40;
    }
    std::string::append((char *)(this + 0x20),(ulong)pvVar3);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  uVar4 = Value::hasComment(param_1,2);
  if ((uVar4 & 1) != 0) {
    pSVar1 = this + 0x20;
    std::string::append((char *)pSVar1);
    Value::getComment(local_68,param_1,2);
    normalizeEOL(local_68,extraout_x1_00);
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      pvVar3 = local_40;
    }
    std::string::append((char *)pSVar1,(ulong)pvVar3);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::string::append((char *)pSVar1);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012ad2c  pushValue  size=116

/* Json::StyledWriter::pushValue(std::string const&) */

void __thiscall Json::StyledWriter::pushValue(StyledWriter *this,string *param_1)

{
  string *psVar1;
  
  if (this[0x58] == (StyledWriter)0x0) {
    psVar1 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar1 = param_1 + 1;
    }
    std::string::append((char *)(this + 0x20),(ulong)psVar1);
  }
  else {
    if (*(string **)(this + 0x10) == *(string **)(this + 0x18)) {
      std::vector<std::string,std::allocator<std::string>>::
      __push_back_slow_path<std::string_const&>
                ((vector<std::string,std::allocator<std::string>> *)(this + 8),param_1);
      return;
    }
    std::string::string(*(string **)(this + 0x10),param_1);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 0x18;
  }
  return;
}


// ==== 0012ada0  writeArrayValue  size=552

/* Json::StyledWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeArrayValue(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  Value *pVVar9;
  long lVar10;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar7 = Value::size(param_1);
  if (uVar7 == 0) {
    std::string::string<decltype(nullptr)>(local_80,"[]");
    pushValue(this,local_80);
  }
  else {
    uVar8 = isMultineArray(this,param_1);
    if ((uVar8 & 1) == 0) {
      pSVar1 = this + 0x20;
      std::string::append((char *)pSVar1);
      lVar10 = 0;
      do {
        if (lVar10 != 0) {
          std::string::append((char *)pSVar1);
        }
        pbVar2 = (byte *)(*(long *)(this + 8) + lVar10);
        pbVar5 = *(byte **)(pbVar2 + 0x10);
        if ((*pbVar2 & 1) == 0) {
          pbVar5 = pbVar2 + 1;
        }
        std::string::append((char *)pSVar1,(ulong)pbVar5);
        lVar10 = lVar10 + 0x18;
      } while ((ulong)uVar7 * 0x18 - lVar10 != 0);
      std::string::append((char *)pSVar1);
      goto LAB_0012af94;
    }
    std::string::string<decltype(nullptr)>(local_80,"[");
    writeWithIndent(this,local_80);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    indent(this);
    lVar3 = *(long *)(this + 8);
    lVar4 = *(long *)(this + 0x10);
    lVar10 = 0;
    uVar8 = 0;
    while( true ) {
      pVVar9 = (Value *)Value::operator[](param_1,(uint)uVar8);
      writeCommentBeforeValue(this,pVVar9);
      if (lVar3 == lVar4) {
        writeIndent(this);
        writeValue(this,pVVar9);
      }
      else {
        writeWithIndent(this,(string *)(*(long *)(this + 8) + lVar10));
      }
      if (uVar7 - 1 == uVar8) break;
      std::string::push_back((char)this + ' ');
      writeCommentAfterValueOnSameLine(this,pVVar9);
      uVar8 = uVar8 + 1;
      lVar10 = lVar10 + 0x18;
    }
    writeCommentAfterValueOnSameLine(this,pVVar9);
    unindent(this);
    std::string::string<decltype(nullptr)>(local_80,"]");
    writeWithIndent(this,local_80);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0012af94:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012afc8  writeWithIndent  size=64

/* Json::StyledWriter::writeWithIndent(std::string const&) */

void __thiscall Json::StyledWriter::writeWithIndent(StyledWriter *this,string *param_1)

{
  string *psVar1;
  
  writeIndent(this);
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  std::string::append((char *)(this + 0x20),(ulong)psVar1);
  return;
}


// ==== 0012b008  indent  size=248

/* Json::StyledWriter::indent() */

void __thiscall Json::StyledWriter::indent(StyledWriter *this)

{
  uint uVar1;
  long lVar2;
  size_t __n;
  void *pvVar3;
  ulong uVar4;
  undefined8 local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)(this + 0x54);
  __n = (size_t)(int)uVar1;
  local_58 = 0;
  local_50 = (void *)0x0;
  local_60 = 0;
  if (0xffffffef < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar1 < 0x17) {
    pvVar3 = (void *)((ulong)&local_60 | 1);
    local_60 = (ulong)(byte)(uVar1 << 1);
    if (uVar1 == 0) goto LAB_0012b098;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
  }
  memset(pvVar3,0x20,__n);
LAB_0012b098:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = local_50;
  if ((local_60 & 1) == 0) {
    pvVar3 = (void *)((long)&local_60 + 1);
  }
  std::string::append((char *)(this + 0x38),(ulong)pvVar3);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012b100  unindent  size=40

/* Json::StyledWriter::unindent() */

void __thiscall Json::StyledWriter::unindent(StyledWriter *this)

{
  StyledWriter SVar1;
  byte bVar2;
  
  SVar1 = this[0x38];
  if (((byte)SVar1 & 1) == 0) {
    bVar2 = (byte)SVar1 >> 1;
  }
  else {
    bVar2 = (byte)*(undefined8 *)(this + 0x40);
  }
  std::string::resize((ulong)(this + 0x38),bVar2 - (char)*(undefined4 *)(this + 0x54));
  return;
}


// ==== 0012b128  isMultineArray  size=348

/* Json::StyledWriter::isMultineArray(Json::Value const&) */

bool __thiscall Json::StyledWriter::isMultineArray(StyledWriter *this,Value *param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  Value *pVVar5;
  ulong uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  
  uVar3 = Value::size(param_1);
  iVar9 = *(int *)(this + 0x50);
  bVar2 = iVar9 <= (int)(uVar3 * 3);
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 8));
  if ((0 < (int)uVar3) && ((int)(uVar3 * 3) < iVar9)) {
    iVar9 = 0;
    do {
      pVVar5 = (Value *)Value::operator[](param_1,iVar9);
      if (bVar2) {
        return true;
      }
      uVar6 = Value::isArray(pVVar5);
      if (((uVar6 & 1) == 0) && (uVar6 = Value::isObject(pVVar5), (uVar6 & 1) == 0)) {
        bVar2 = false;
      }
      else {
        iVar4 = Value::size(pVVar5);
        bVar2 = iVar4 != 0;
      }
      iVar9 = iVar9 + 1;
    } while ((iVar9 < (int)uVar3) && (!bVar2));
  }
  bVar8 = true;
  if (!bVar2) {
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)(this + 8),(long)(int)uVar3);
    this[0x58] = (StyledWriter)0x1;
    iVar9 = uVar3 * 2 + 2;
    if (0 < (int)uVar3) {
      lVar10 = 0;
      uVar6 = 0;
      do {
        pVVar5 = (Value *)Value::operator[](param_1,(int)uVar6);
        writeValue(this,pVVar5);
        bVar1 = *(byte *)(*(long *)(this + 8) + lVar10);
        if ((bVar1 & 1) == 0) {
          uVar7 = (uint)(bVar1 >> 1);
        }
        else {
          uVar7 = (uint)*(undefined8 *)(*(long *)(this + 8) + lVar10 + 8);
        }
        uVar6 = uVar6 + 1;
        iVar9 = iVar9 + uVar7;
        lVar10 = lVar10 + 0x18;
      } while (uVar3 != uVar6);
    }
    this[0x58] = (StyledWriter)0x0;
    bVar8 = *(int *)(this + 0x50) <= iVar9;
  }
  return bVar8;
}


// ==== 0012b284  writeIndent  size=152

/* Json::StyledWriter::writeIndent() */

void __thiscall Json::StyledWriter::writeIndent(StyledWriter *this)

{
  StyledWriter SVar1;
  ulong uVar2;
  StyledWriter *pSVar3;
  StyledWriter *pSVar4;
  
  pSVar4 = this + 0x20;
  SVar1 = *pSVar4;
  if (((byte)SVar1 & 1) == 0) {
    if ((byte)SVar1 >> 1 == 0) goto LAB_0012b2ec;
  }
  else if (*(long *)(this + 0x28) == 0) goto LAB_0012b2ec;
  if (((byte)SVar1 & 1) == 0) {
    uVar2 = (ulong)((byte)SVar1 >> 1);
    pSVar3 = this + 0x21;
  }
  else {
    uVar2 = *(ulong *)(this + 0x28);
    pSVar3 = *(StyledWriter **)(this + 0x30);
  }
  if (pSVar3[uVar2 - 1] != (StyledWriter)0xa) {
    if (pSVar3[uVar2 - 1] == (StyledWriter)0x20) {
      return;
    }
    std::string::push_back((char)pSVar4);
  }
LAB_0012b2ec:
  pSVar3 = this + 0x39;
  if (((byte)this[0x38] & 1) != 0) {
    pSVar3 = *(StyledWriter **)(this + 0x48);
  }
  std::string::append((char *)pSVar4,(ulong)pSVar3);
  return;
}


// ==== 0012b31c  normalizeEOL  size=168

/* Json::StyledWriter::normalizeEOL(std::string const&) */

void __thiscall Json::StyledWriter::normalizeEOL(StyledWriter *this,string *param_1)

{
  ulong uVar1;
  StyledWriter *pSVar2;
  undefined8 *in_x8;
  StyledWriter *pSVar3;
  StyledWriter *pSVar4;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  std::string::reserve((ulong)in_x8);
  uVar1 = *(ulong *)(this + 8);
  pSVar2 = *(StyledWriter **)(this + 0x10);
  if (((byte)*this & 1) == 0) {
    pSVar2 = this + 1;
    uVar1 = (ulong)((byte)*this >> 1);
  }
  if (uVar1 != 0) {
    pSVar3 = pSVar2;
    do {
      pSVar4 = pSVar3 + 1;
      if ((*pSVar3 == (StyledWriter)0xd) && (pSVar4 = pSVar3 + 2, pSVar3[1] != (StyledWriter)0xa)) {
        pSVar4 = pSVar3 + 1;
      }
      std::string::push_back((char)in_x8);
      pSVar3 = pSVar4;
    } while (pSVar4 != pSVar2 + uVar1);
  }
  return;
}


// ==== 0012b3c4  hasCommentForValue  size=84

/* Json::StyledWriter::hasCommentForValue(Json::Value const&) */

undefined8 __thiscall Json::StyledWriter::hasCommentForValue(StyledWriter *this,Value *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = Value::hasComment(param_1,0);
  if (((uVar1 & 1) == 0) && (uVar1 = Value::hasComment(param_1,1), (uVar1 & 1) == 0)) {
    uVar2 = Value::hasComment(param_1,2);
    return uVar2;
  }
  return 1;
}


// ==== 0012b418  StyledStreamWriter  size=64

/* Json::StyledStreamWriter::StyledStreamWriter(std::string) */

void __thiscall
Json::StyledStreamWriter::StyledStreamWriter(StyledStreamWriter *this,string *param_2)

{
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0x38) = 0x4a;
  std::string::string((string *)(this + 0x40),param_2);
  this[0x58] = (StyledStreamWriter)0x0;
  return;
}


// ==== 0012b458  write  size=116

/* Json::StyledStreamWriter::write(std::ostream&, Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::write(StyledStreamWriter *this,ostream *param_1,Value *param_2)

{
  *(ostream **)(this + 0x18) = param_1;
  this[0x58] = (StyledStreamWriter)0x0;
  std::string::assign((char *)(this + 0x20));
  writeCommentBeforeValue(this,param_2);
  writeValue(this,param_2);
  writeCommentAfterValueOnSameLine(this,param_2);
  std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// ==== 0012b4cc  writeCommentBeforeValue  size=220

/* Json::StyledStreamWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeCommentBeforeValue(StyledStreamWriter *this,Value *param_1)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  string *extraout_x1;
  ostream *poVar4;
  StyledStreamWriter local_68 [16];
  void *local_58;
  byte local_50 [8];
  ulong local_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = Value::hasComment(param_1,0);
  if ((uVar3 & 1) != 0) {
    poVar4 = *(ostream **)(this + 0x18);
    Value::getComment(local_68,param_1,0);
    normalizeEOL(local_68,extraout_x1);
    uVar3 = (ulong)(local_50[0] >> 1);
    pcVar2 = (char *)((ulong)local_50 | 1);
    if ((local_50[0] & 1) != 0) {
      uVar3 = local_48;
      pcVar2 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar4,pcVar2,uVar3);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012b5a8  writeValue  size=788

/* Json::StyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeValue(StyledStreamWriter *this,Value *param_1)

{
  bool bVar1;
  long lVar2;
  StyledStreamWriter *pSVar3;
  undefined4 uVar4;
  Value *pVVar5;
  Json *this_00;
  ulong uVar6;
  byte *pbVar7;
  char *extraout_x1;
  char *pcVar8;
  string *psVar9;
  double dVar10;
  undefined1 auVar11 [16];
  string local_90 [16];
  void *local_80;
  string local_78;
  undefined7 uStack_77;
  string *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar4 = Value::type(param_1);
  switch(uVar4) {
  case 0:
    pcVar8 = "null";
    goto LAB_0012b7ec;
  case 1:
    auVar11 = Value::asLargestInt();
    valueToString(auVar11._0_8_,auVar11._8_8_);
    break;
  case 2:
    uVar6 = Value::asLargestUInt();
    pbVar7 = local_60;
    local_60[0] = 0;
    do {
      pbVar7 = pbVar7 + -1;
      *pbVar7 = (char)uVar6 + (char)(uVar6 / 10) * -10 | 0x30;
      bVar1 = 9 < uVar6;
      uVar6 = uVar6 / 10;
    } while (bVar1);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar7);
    pushValue(this,local_90);
    if (((byte)local_90[0] & 1) == 0) goto switchD_0012b600_default;
    goto LAB_0012b80c;
  case 3:
    dVar10 = (double)Value::asDouble(param_1);
    valueToString(dVar10);
    break;
  case 4:
    auVar11 = Value::asCString(param_1);
    valueToQuotedString(auVar11._0_8_,auVar11._8_8_);
    break;
  case 5:
    uVar6 = Value::asBool(param_1);
    pcVar8 = "true";
    if ((uVar6 & 1) == 0) {
      pcVar8 = "false";
    }
LAB_0012b7ec:
    std::string::string<decltype(nullptr)>(&local_78,pcVar8);
    break;
  case 6:
    writeArrayValue(this,param_1);
    goto switchD_0012b600_default;
  case 7:
    Value::getMemberNames();
    if ((string *)CONCAT71(uStack_77,local_78) == local_70) {
      std::string::string<decltype(nullptr)>(local_90,"{}");
      pushValue(this,local_90);
    }
    else {
      std::string::string<decltype(nullptr)>(local_90,"{");
      writeWithIndent(this,local_90);
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      pSVar3 = this + 0x41;
      if (((byte)this[0x40] & 1) != 0) {
        pSVar3 = *(StyledStreamWriter **)(this + 0x50);
      }
      std::string::append((char *)(this + 0x20),(ulong)pSVar3);
      psVar9 = (string *)CONCAT71(uStack_77,local_78);
      while( true ) {
        pVVar5 = (Value *)Value::operator[](param_1,psVar9);
        writeCommentBeforeValue(this,pVVar5);
        if (((byte)*psVar9 & 1) == 0) {
          this_00 = (Json *)(psVar9 + 1);
        }
        else {
          this_00 = *(Json **)(psVar9 + 0x10);
        }
        valueToQuotedString(this_00,extraout_x1);
        writeWithIndent(this,local_90);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::__put_character_sequence<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18)," : ",3);
        writeValue(this,pVVar5);
        psVar9 = psVar9 + 0x18;
        if (psVar9 == local_70) break;
        std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),",",1)
        ;
        writeCommentAfterValueOnSameLine(this,pVVar5);
      }
      writeCommentAfterValueOnSameLine(this,pVVar5);
      unindent(this);
      std::string::string<decltype(nullptr)>(local_90,"}");
      writeWithIndent(this,local_90);
    }
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_78);
  default:
    goto switchD_0012b600_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_0012b80c:
    operator_delete(local_80);
  }
switchD_0012b600_default:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012b8bc  writeCommentAfterValueOnSameLine  size=420

/* Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(StyledStreamWriter *this,Value *param_1)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  ulong *puVar4;
  string *extraout_x1;
  string *extraout_x1_00;
  ostream *poVar5;
  StyledStreamWriter local_80 [16];
  void *local_70;
  StyledStreamWriter local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = Value::hasComment(param_1,1);
  if ((uVar3 & 1) != 0) {
    poVar5 = *(ostream **)(this + 0x18);
    Value::getComment(local_80,param_1,1);
    normalizeEOL(local_80,extraout_x1);
    puVar4 = (ulong *)std::string::insert((ulong)local_68,(char *)0x0);
    uStack_48 = puVar4[1];
    local_50 = *puVar4;
    local_40 = (char *)puVar4[2];
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    uVar3 = local_50 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar3 = uStack_48;
      pcVar2 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar2,uVar3);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  uVar3 = Value::hasComment(param_1,2);
  if ((uVar3 & 1) != 0) {
    std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
    poVar5 = *(ostream **)(this + 0x18);
    Value::getComment(local_68,param_1,2);
    normalizeEOL(local_68,extraout_x1_00);
    uVar3 = local_50 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar3 = uStack_48;
      pcVar2 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar2,uVar3);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012ba60  pushValue  size=116

/* Json::StyledStreamWriter::pushValue(std::string const&) */

void __thiscall Json::StyledStreamWriter::pushValue(StyledStreamWriter *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  
  if (this[0x58] == (StyledStreamWriter)0x0) {
    uVar1 = *(ulong *)(param_1 + 8);
    psVar2 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar2 = param_1 + 1;
      uVar1 = (ulong)((byte)*param_1 >> 1);
    }
    std::__put_character_sequence<char,std::char_traits<char>>
              (*(ostream **)(this + 0x18),(char *)psVar2,uVar1);
  }
  else {
    if (*(string **)(this + 8) == *(string **)(this + 0x10)) {
      std::vector<std::string,std::allocator<std::string>>::
      __push_back_slow_path<std::string_const&>
                ((vector<std::string,std::allocator<std::string>> *)this,param_1);
      return;
    }
    std::string::string(*(string **)(this + 8),param_1);
    *(long *)(this + 8) = *(long *)(this + 8) + 0x18;
  }
  return;
}


// ==== 0012bad4  writeArrayValue  size=596

/* Json::StyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeArrayValue(StyledStreamWriter *this,Value *param_1)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  StyledStreamWriter *pSVar6;
  uint uVar7;
  ulong uVar8;
  Value *pVVar9;
  long lVar10;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = Value::size(param_1);
  if (uVar7 == 0) {
    std::string::string<decltype(nullptr)>(local_80,"[]");
    pushValue(this,local_80);
  }
  else {
    uVar8 = isMultineArray(this,param_1);
    if ((uVar8 & 1) == 0) {
      std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"[ ",2);
      lVar10 = 0;
      do {
        if (lVar10 != 0) {
          std::__put_character_sequence<char,std::char_traits<char>>
                    (*(ostream **)(this + 0x18),", ",2);
        }
        pbVar1 = (byte *)(*(long *)this + lVar10);
        uVar8 = *(ulong *)(pbVar1 + 8);
        pbVar4 = *(byte **)(pbVar1 + 0x10);
        if ((*pbVar1 & 1) == 0) {
          pbVar4 = pbVar1 + 1;
          uVar8 = (ulong)(*pbVar1 >> 1);
        }
        std::__put_character_sequence<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18),(char *)pbVar4,uVar8);
        lVar10 = lVar10 + 0x18;
      } while ((ulong)uVar7 * 0x18 - lVar10 != 0);
      std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18)," ]",2);
      goto LAB_0012bcf4;
    }
    std::string::string<decltype(nullptr)>(local_80,"[");
    writeWithIndent(this,local_80);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    pSVar6 = this + 0x41;
    if (((byte)this[0x40] & 1) != 0) {
      pSVar6 = *(StyledStreamWriter **)(this + 0x50);
    }
    std::string::append((char *)(this + 0x20),(ulong)pSVar6);
    lVar2 = *(long *)this;
    lVar3 = *(long *)(this + 8);
    lVar10 = 0;
    uVar8 = 0;
    while( true ) {
      pVVar9 = (Value *)Value::operator[](param_1,(uint)uVar8);
      writeCommentBeforeValue(this,pVVar9);
      if (lVar2 == lVar3) {
        writeIndent(this);
        writeValue(this,pVVar9);
      }
      else {
        writeWithIndent(this,(string *)(*(long *)this + lVar10));
      }
      if (uVar7 - 1 == uVar8) break;
      std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),",",1);
      writeCommentAfterValueOnSameLine(this,pVVar9);
      uVar8 = uVar8 + 1;
      lVar10 = lVar10 + 0x18;
    }
    writeCommentAfterValueOnSameLine(this,pVVar9);
    unindent(this);
    std::string::string<decltype(nullptr)>(local_80,"]");
    writeWithIndent(this,local_80);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0012bcf4:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012bd28  writeWithIndent  size=64

/* Json::StyledStreamWriter::writeWithIndent(std::string const&) */

void __thiscall Json::StyledStreamWriter::writeWithIndent(StyledStreamWriter *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  bool bVar3;
  
  writeIndent(this);
  psVar2 = *(string **)(param_1 + 0x10);
  bVar3 = ((byte)*param_1 & 1) == 0;
  if (bVar3) {
    psVar2 = param_1 + 1;
  }
  uVar1 = (ulong)((byte)*param_1 >> 1);
  if (!bVar3) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  std::__put_character_sequence<char,std::char_traits<char>>
            (*(ostream **)(this + 0x18),(char *)psVar2,uVar1);
  return;
}


// ==== 0012bd68  indent  size=40

/* Json::StyledStreamWriter::indent() */

void __thiscall Json::StyledStreamWriter::indent(StyledStreamWriter *this)

{
  StyledStreamWriter *pSVar1;
  
  pSVar1 = this + 0x41;
  if (((byte)this[0x40] & 1) != 0) {
    pSVar1 = *(StyledStreamWriter **)(this + 0x50);
  }
  std::string::append((char *)(this + 0x20),(ulong)pSVar1);
  return;
}


// ==== 0012bd90  unindent  size=56

/* Json::StyledStreamWriter::unindent() */

void __thiscall Json::StyledStreamWriter::unindent(StyledStreamWriter *this)

{
  StyledStreamWriter SVar1;
  byte bVar2;
  byte bVar3;
  
  SVar1 = this[0x20];
  if (((byte)SVar1 & 1) == 0) {
    bVar3 = (byte)SVar1 >> 1;
  }
  else {
    bVar3 = (byte)*(undefined8 *)(this + 0x28);
  }
  if (((byte)this[0x40] & 1) == 0) {
    bVar2 = (byte)this[0x40] >> 1;
  }
  else {
    bVar2 = (byte)*(undefined8 *)(this + 0x48);
  }
  std::string::resize((ulong)(this + 0x20),bVar3 - bVar2);
  return;
}


// ==== 0012bdc8  isMultineArray  size=336

/* Json::StyledStreamWriter::isMultineArray(Json::Value const&) */

bool __thiscall Json::StyledStreamWriter::isMultineArray(StyledStreamWriter *this,Value *param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  Value *pVVar5;
  ulong uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  
  uVar3 = Value::size(param_1);
  iVar9 = *(int *)(this + 0x38);
  bVar2 = iVar9 <= (int)(uVar3 * 3);
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)this);
  if ((0 < (int)uVar3) && ((int)(uVar3 * 3) < iVar9)) {
    iVar9 = 0;
    do {
      pVVar5 = (Value *)Value::operator[](param_1,iVar9);
      if (bVar2) {
        return true;
      }
      uVar6 = Value::isArray(pVVar5);
      if (((uVar6 & 1) == 0) && (uVar6 = Value::isObject(pVVar5), (uVar6 & 1) == 0)) {
        bVar2 = false;
      }
      else {
        iVar4 = Value::size(pVVar5);
        bVar2 = iVar4 != 0;
      }
      iVar9 = iVar9 + 1;
    } while ((iVar9 < (int)uVar3) && (!bVar2));
  }
  bVar8 = true;
  if (!bVar2) {
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)this,(long)(int)uVar3);
    iVar9 = uVar3 * 2 + 2;
    this[0x58] = (StyledStreamWriter)0x1;
    if (0 < (int)uVar3) {
      lVar10 = 0;
      uVar6 = 0;
      do {
        pVVar5 = (Value *)Value::operator[](param_1,(int)uVar6);
        writeValue(this,pVVar5);
        bVar1 = *(byte *)(*(long *)this + lVar10);
        if ((bVar1 & 1) == 0) {
          uVar7 = (uint)(bVar1 >> 1);
        }
        else {
          uVar7 = (uint)*(undefined8 *)(*(long *)this + lVar10 + 8);
        }
        uVar6 = uVar6 + 1;
        iVar9 = iVar9 + uVar7;
        lVar10 = lVar10 + 0x18;
      } while (uVar3 != uVar6);
    }
    this[0x58] = (StyledStreamWriter)0x0;
    bVar8 = *(int *)(this + 0x38) <= iVar9;
  }
  return bVar8;
}


// ==== 0012bf18  writeIndent  size=124

/* Json::StyledStreamWriter::writeIndent() */

void __thiscall Json::StyledStreamWriter::writeIndent(StyledStreamWriter *this)

{
  ulong uVar1;
  long lVar2;
  StyledStreamWriter *pSVar3;
  ostream *poVar4;
  char local_2c [4];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_2c[0] = '\n';
  poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                     (*(ostream **)(this + 0x18),local_2c,1);
  uVar1 = (ulong)((byte)this[0x20] >> 1);
  pSVar3 = this + 0x21;
  if (((byte)this[0x20] & 1) != 0) {
    uVar1 = *(ulong *)(this + 0x28);
    pSVar3 = *(StyledStreamWriter **)(this + 0x30);
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar4,(char *)pSVar3,uVar1);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012bf94  normalizeEOL  size=168

/* Json::StyledStreamWriter::normalizeEOL(std::string const&) */

void __thiscall Json::StyledStreamWriter::normalizeEOL(StyledStreamWriter *this,string *param_1)

{
  ulong uVar1;
  StyledStreamWriter *pSVar2;
  undefined8 *in_x8;
  StyledStreamWriter *pSVar3;
  StyledStreamWriter *pSVar4;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  std::string::reserve((ulong)in_x8);
  uVar1 = *(ulong *)(this + 8);
  pSVar2 = *(StyledStreamWriter **)(this + 0x10);
  if (((byte)*this & 1) == 0) {
    pSVar2 = this + 1;
    uVar1 = (ulong)((byte)*this >> 1);
  }
  if (uVar1 != 0) {
    pSVar3 = pSVar2;
    do {
      pSVar4 = pSVar3 + 1;
      if ((*pSVar3 == (StyledStreamWriter)0xd) &&
         (pSVar4 = pSVar3 + 2, pSVar3[1] != (StyledStreamWriter)0xa)) {
        pSVar4 = pSVar3 + 1;
      }
      std::string::push_back((char)in_x8);
      pSVar3 = pSVar4;
    } while (pSVar4 != pSVar2 + uVar1);
  }
  return;
}


// ==== 0012c03c  hasCommentForValue  size=84

/* Json::StyledStreamWriter::hasCommentForValue(Json::Value const&) */

undefined8 __thiscall
Json::StyledStreamWriter::hasCommentForValue(StyledStreamWriter *this,Value *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = Value::hasComment(param_1,0);
  if (((uVar1 & 1) == 0) && (uVar1 = Value::hasComment(param_1,1), (uVar1 & 1) == 0)) {
    uVar2 = Value::hasComment(param_1,2);
    return uVar2;
  }
  return 1;
}


// ==== 0012c090  operator<<  size=184

/* Json::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, Json::Value const&) */

ostream * Json::operator<<(ostream *param_1,Value *param_2)

{
  long lVar1;
  string local_b8 [16];
  void *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  string asStack_60 [24];
  undefined1 local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_b8,"\t");
  local_70 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  local_68 = 0x4a;
  std::string::string(asStack_60,local_b8);
  local_48 = 0;
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  StyledStreamWriter::write((StyledStreamWriter *)&local_a0,param_1,param_2);
  StyledStreamWriter::~StyledStreamWriter((StyledStreamWriter *)&local_a0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012c148  ~StyledStreamWriter  size=64

/* Json::StyledStreamWriter::~StyledStreamWriter() */

void __thiscall Json::StyledStreamWriter::~StyledStreamWriter(StyledStreamWriter *this)

{
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)this);
  return;
}


// ==== 0012c188  ~FastWriter  size=36

/* Json::FastWriter::~FastWriter() */

void __thiscall Json::FastWriter::~FastWriter(FastWriter *this)

{
  *(undefined **)this = PTR_vtable_0012f520 + 0x10;
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 0012c1ac  ~FastWriter  size=64

/* Json::FastWriter::~FastWriter() */

void __thiscall Json::FastWriter::~FastWriter(FastWriter *this)

{
  *(undefined **)this = PTR_vtable_0012f520 + 0x10;
  if (((byte)this[8] & 1) != 0) {
    operator_delete(*(void **)(this + 0x18));
  }
  operator_delete(this);
  return;
}


// ==== 0012c1ec  ~StyledWriter  size=36

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  ~StyledWriter(this);
  operator_delete(this);
  return;
}


// ==== 0012c210  ~ostringstream  size=140

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0012f518 + 0x40;
  puVar2 = PTR_vtable_0012f500 + 0x10;
  *(undefined **)this_00 = PTR_vtable_0012f518 + 0x18;
  *(undefined **)(this_00 + 0x70) = puVar1;
  *(undefined **)(this_00 + 8) = puVar2;
  if (((byte)this_00[0x48] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 8));
  std::ostream::~ostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x70));
  return;
}


// ==== 0012c29c  ~ostringstream  size=140

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_0012f518 + 0x40;
  puVar2 = PTR_vtable_0012f500 + 0x10;
  *(undefined **)this = PTR_vtable_0012f518 + 0x18;
  *(undefined **)(this + 0x70) = puVar1;
  *(undefined **)(this + 8) = puVar2;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0x70));
  operator_delete(this);
  return;
}


// ==== 0012c328  ~ostringstream  size=148

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0012f518 + 0x40;
  puVar2 = PTR_vtable_0012f500 + 0x10;
  *(undefined **)this_00 = PTR_vtable_0012f518 + 0x18;
  *(undefined **)(this_00 + 0x70) = puVar1;
  *(undefined **)(this_00 + 8) = puVar2;
  if (((byte)this_00[0x48] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 8));
  std::ostream::~ostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x70));
  operator_delete(this_00);
  return;
}


// ==== 0012c3bc  ~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_0012f500 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 0012c3fc  ~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_0012f500 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 0012c444  seekoff  size=244

/* std::stringbuf::seekoff(long long, std::ios_base::seekdir, unsigned int) */

undefined1  [16] __thiscall
std::stringbuf::seekoff(stringbuf *this,long param_1,int param_3,uint param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  stringbuf *psVar6;
  long lVar7;
  long lVar8;
  
  uVar5 = *(ulong *)(this + 0x30);
  uVar4 = *(ulong *)(this + 0x58);
  if (*(ulong *)(this + 0x58) < uVar5) {
    *(ulong *)(this + 0x58) = uVar5;
    uVar4 = uVar5;
  }
  if (((param_4 & 0x18) != 0) && ((param_3 != 1 || ((param_4 & 0x18) != 0x18)))) {
    if (uVar4 == 0) {
      lVar7 = 0;
      if (param_3 != 0) goto LAB_0012c4a8;
LAB_0012c494:
      lVar8 = 0;
    }
    else {
      if (((byte)this[0x40] & 1) == 0) {
        psVar6 = this + 0x41;
      }
      else {
        psVar6 = *(stringbuf **)(this + 0x50);
      }
      lVar7 = uVar4 - (long)psVar6;
      if (param_3 == 0) goto LAB_0012c494;
LAB_0012c4a8:
      lVar8 = lVar7;
      if (param_3 != 2) {
        if (param_3 != 1) goto LAB_0012c504;
        if ((param_4 >> 3 & 1) == 0) {
          lVar8 = uVar5 - *(long *)(this + 0x28);
        }
        else {
          lVar8 = *(long *)(this + 0x18) - *(long *)(this + 0x10);
        }
      }
    }
    uVar1 = lVar8 + param_1;
    uVar3 = 0xffffffffffffffff;
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_0012c508;
    if ((uVar1 == 0) ||
       ((((param_4 >> 3 & 1) == 0 || (*(long *)(this + 0x18) != 0)) &&
        (((param_4 >> 4 & 1) == 0 || (uVar5 != 0)))))) {
      if ((param_4 >> 3 & 1) != 0) {
        *(ulong *)(this + 0x18) = *(long *)(this + 0x10) + uVar1;
        *(ulong *)(this + 0x20) = uVar4;
      }
      uVar3 = uVar1;
      if ((param_4 >> 4 & 1) != 0) {
        *(long *)(this + 0x30) = *(long *)(this + 0x28) + (long)(int)uVar1;
      }
      goto LAB_0012c508;
    }
  }
LAB_0012c504:
  uVar3 = 0xffffffffffffffff;
LAB_0012c508:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 0012c538  seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0012c548. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_3,0);
  return;
}


// ==== 0012c54c  underflow  size=80

/* std::stringbuf::underflow() */

ulong __thiscall std::stringbuf::underflow(stringbuf *this)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(this + 0x30);
  pbVar1 = *(byte **)(this + 0x58);
  if (*(byte **)(this + 0x58) < pbVar2) {
    *(byte **)(this + 0x58) = pbVar2;
    pbVar1 = pbVar2;
  }
  if (((byte)this[0x60] >> 3 & 1) != 0) {
    pbVar2 = *(byte **)(this + 0x20);
    if (*(byte **)(this + 0x20) < pbVar1) {
      *(byte **)(this + 0x20) = pbVar1;
      pbVar2 = pbVar1;
    }
    if (*(byte **)(this + 0x18) < pbVar2) {
      return (ulong)**(byte **)(this + 0x18);
    }
  }
  return 0xffffffff;
}


// ==== 0012c59c  pbackfail  size=112

/* std::stringbuf::pbackfail(int) */

int __thiscall std::stringbuf::pbackfail(stringbuf *this,int param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(this + 0x30);
  uVar1 = *(ulong *)(this + 0x58);
  if (*(ulong *)(this + 0x58) < uVar2) {
    *(ulong *)(this + 0x58) = uVar2;
    uVar1 = uVar2;
  }
  uVar2 = *(ulong *)(this + 0x18);
  if (*(ulong *)(this + 0x10) < uVar2) {
    if (param_1 == -1) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      return 0;
    }
    if ((((byte)this[0x60] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar2 - 1) == (param_1 & 0xffU))) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      *(char *)(uVar2 - 1) = (char)param_1;
      return param_1;
    }
  }
  return -1;
}


// ==== 0012c60c  overflow  size=384

/* std::stringbuf::overflow(int) */

ulong __thiscall std::stringbuf::overflow(stringbuf *this,int param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  stringbuf *psVar5;
  stringbuf *psVar6;
  stringbuf *psVar7;
  stringbuf *psVar8;
  long lVar9;
  long lVar10;
  stringbuf *local_58;
  
  if (param_1 == -1) {
    uVar3 = 0;
  }
  else {
    psVar8 = *(stringbuf **)(this + 0x30);
    psVar5 = *(stringbuf **)(this + 0x38);
    lVar1 = *(long *)(this + 0x10);
    lVar2 = *(long *)(this + 0x18);
    if (psVar8 == psVar5) {
      if (((byte)this[0x60] >> 4 & 1) == 0) {
        return 0xffffffff;
      }
      lVar9 = *(long *)(this + 0x28);
      lVar10 = *(long *)(this + 0x58);
      psVar5 = this + 0x40;
      std::string::push_back((char)psVar5);
      if (((byte)this[0x40] & 1) == 0) {
        cVar4 = '\x16';
      }
      else {
        cVar4 = ((byte)*(undefined8 *)psVar5 & 0xfe) - 1;
      }
      std::string::resize((ulong)psVar5,cVar4);
      if (((byte)*psVar5 & 1) == 0) {
        psVar7 = this + 0x41;
        uVar3 = (ulong)((byte)*psVar5 >> 1);
      }
      else {
        uVar3 = *(ulong *)(this + 0x48);
        psVar7 = *(stringbuf **)(this + 0x50);
      }
      psVar5 = psVar7 + uVar3;
      psVar8 = psVar7 + ((long)psVar8 - lVar9);
      psVar6 = psVar7 + (lVar10 - lVar9);
      *(stringbuf **)(this + 0x30) = psVar8;
      *(stringbuf **)(this + 0x38) = psVar5;
      *(stringbuf **)(this + 0x28) = psVar7;
      *(stringbuf **)(this + 0x58) = psVar6;
    }
    else {
      psVar6 = *(stringbuf **)(this + 0x58);
    }
    local_58 = psVar8 + 1;
    psVar7 = this + 0x58;
    if (psVar6 <= local_58) {
      psVar7 = (stringbuf *)&local_58;
    }
    psVar7 = *(stringbuf **)psVar7;
    *(stringbuf **)(this + 0x58) = psVar7;
    if (((byte)this[0x60] >> 3 & 1) != 0) {
      if (((byte)this[0x40] & 1) == 0) {
        psVar6 = this + 0x41;
      }
      else {
        psVar6 = *(stringbuf **)(this + 0x50);
      }
      *(stringbuf **)(this + 0x10) = psVar6;
      *(stringbuf **)(this + 0x18) = psVar6 + (lVar2 - lVar1);
      *(stringbuf **)(this + 0x20) = psVar7;
    }
    if (psVar8 == psVar5) {
                    /* WARNING: Could not recover jumptable at 0x0012c788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(long *)this + 0x68))(this,param_1 & 0xff);
      return uVar3;
    }
    uVar3 = (ulong)(param_1 & 0xff);
    *(stringbuf **)(this + 0x30) = local_58;
    *psVar8 = SUB41(param_1,0);
  }
  return uVar3;
}


// ==== 0012c78c  str  size=312

/* std::stringbuf::str() const */

void std::stringbuf::str(void)

{
  long in_x0;
  ulong *in_x8;
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  
  if ((*(uint *)(in_x0 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(in_x0 + 0x60) >> 3 & 1) == 0) {
      *in_x8 = 0;
      in_x8[1] = 0;
      in_x8[2] = 0;
      return;
    }
    puVar3 = *(undefined1 **)(in_x0 + 0x10);
    puVar4 = *(undefined1 **)(in_x0 + 0x20);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar5 = (long)puVar4 - (long)puVar3;
    if (0xffffffffffffffef < uVar5) {
LAB_0012c8bc:
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)operator_new(uVar2);
      in_x8[1] = uVar5;
      in_x8[2] = (ulong)puVar1;
      *in_x8 = uVar2 | 1;
    }
    for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
      *puVar1 = *puVar3;
      puVar1 = puVar1 + 1;
    }
  }
  else {
    puVar4 = *(undefined1 **)(in_x0 + 0x30);
    puVar3 = *(undefined1 **)(in_x0 + 0x58);
    if (*(undefined1 **)(in_x0 + 0x58) < puVar4) {
      *(undefined1 **)(in_x0 + 0x58) = puVar4;
      puVar3 = puVar4;
    }
    puVar4 = *(undefined1 **)(in_x0 + 0x28);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar5 = (long)puVar3 - (long)puVar4;
    if (0xffffffffffffffef < uVar5) goto LAB_0012c8bc;
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)operator_new(uVar2);
      in_x8[1] = uVar5;
      in_x8[2] = (ulong)puVar1;
      *in_x8 = uVar2 | 1;
    }
    for (; puVar4 != puVar3; puVar4 = puVar4 + 1) {
      *puVar1 = *puVar4;
      puVar1 = puVar1 + 1;
    }
  }
  *puVar1 = 0;
  return;
}


// ==== 0012c8d0  FUN_0012c8d0  size=20

void FUN_0012c8d0(void)

{
  (*(code *)PTR_0012f538)();
  return;
}

