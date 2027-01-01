// cxx-runtime-and-libs part 60 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004c1bcc  FUN_004c1bcc  [none]
//   004c811c  FUN_004c811c  [none]
//   004c8840  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::vfunction1  [class]
//   004c8884  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::vfunction2  [class]
//   004c88d0  FUN_004c88d0  [none]
//   004c8f78  FUN_004c8f78  [none]
//   004c8fa8  FUN_004c8fa8  [none]
//   004c8fec  FUN_004c8fec  [none]
//   004c9028  FUN_004c9028  [none]
//   004c9078  FUN_004c9078  [none]
//   004c90a8  FUN_004c90a8  [none]
//   004c90ec  FUN_004c90ec  [none]
//   004c9128  FUN_004c9128  [none]
//   004c9178  FUN_004c9178  [none]
//   004c97c0  FUN_004c97c0  [none]
//   004c9b24  FUN_004c9b24  [none]
//   004c9e0c  FUN_004c9e0c  [none]
//   004ca0f4  FUN_004ca0f4  [none]
//   004ca3dc  FUN_004ca3dc  [none]
//   004ca6c4  FUN_004ca6c4  [none]
//   004ca9ac  FUN_004ca9ac  [none]
//   004cac94  FUN_004cac94  [none]
//   004caf68  FUN_004caf68  [none]
//   004cb23c  FUN_004cb23c  [none]
//   004cb968  FUN_004cb968  [none]
//   004cbc54  FUN_004cbc54  [none]
//   004cc050  FUN_004cc050  [none]
//   004cc3f8  FUN_004cc3f8  [none]
//   004cc7a0  FUN_004cc7a0  [none]
//   004ccb48  FUN_004ccb48  [none]
//   004ccef0  FUN_004ccef0  [none]
//   004cd298  FUN_004cd298  [none]
//   004cd640  FUN_004cd640  [none]
//   004cd9d0  FUN_004cd9d0  [none]
//   004cdd60  FUN_004cdd60  [none]
//   004cf054  FUN_004cf054  [none]
//   004cfbd8  FUN_004cfbd8  [none]
//   004d0aac  FUN_004d0aac  [none]
//   004d2c64  FUN_004d2c64  [none]
//   004d41c8  FUN_004d41c8  [none]
//   004d60c8  FUN_004d60c8  [none]
//   004d6178  FUN_004d6178  [none]
//   004d7b78  FUN_004d7b78  [none]
//   004d922c  FUN_004d922c  [none]
//   004d9950  FUN_004d9950  [none]
//   004db35c  FUN_004db35c  [none]
//   004db47c  FUN_004db47c  [none]
//   004dbcc8  FUN_004dbcc8  [none]
//   004de08c  FUN_004de08c  [none]
//   004de300  FUN_004de300  [none]
//   004de5a0  FUN_004de5a0  [none]
//   004de928  FUN_004de928  [none]
//   004deafc  FUN_004deafc  [none]
//   004ded4c  FUN_004ded4c  [none]
//   004df6f4  FUN_004df6f4  [none]
//   004df874  FUN_004df874  [none]
//   004df9c8  FUN_004df9c8  [none]
//   004dfb30  FUN_004dfb30  [none]
//   004dfcc0  FUN_004dfcc0  [none]
//   004dfe14  FUN_004dfe14  [none]
//   004e058c  FUN_004e058c  [none]
//   004e080c  FUN_004e080c  [none]
//   004e0e98  FUN_004e0e98  [none]
//   004e1154  FUN_004e1154  [none]
//   004e1208  FUN_004e1208  [none]
//   004e1434  FUN_004e1434  [none]

// ==== 004c1bcc  FUN_004c1bcc  size=180

long * FUN_004c1bcc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ios_base *this;
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  uint *puVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  locale alStack_28 [8];
  sentry local_18 [4];
  uint local_14;
  
  uVar2 = 0;
  local_14 = 0;
  std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::sentry::sentry
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_18,param_9,0,
             param_12,param_13,param_14,param_15,param_16);
  if (local_18[0] != (sentry)0x0) {
                    /* try { // try from 004c1c08 to 004c1c0f has its CatchHandler @ 004c1c80 */
    auVar5 = std::__ndk1::ios_base::getloc(alStack_28,(long)param_9 + *(long *)(*param_9 + -0x18));
                    /* try { // try from 004c1c10 to 004c1c47 has its CatchHandler @ 004c1c88 */
    plVar1 = (long *)std::__ndk1::locale::use_facet
                               (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                alStack_28,(id *)PTR_id_00524698,uVar2,param_12,param_13,param_14,
                                param_15,param_16);
    lVar3 = (long)param_9 + *(long *)(*param_9 + -0x18);
    puVar4 = &local_14;
    uVar2 = 0;
    (**(code **)(*plVar1 + 0x68))(plVar1,*(undefined8 *)(lVar3 + 0x28));
    std::__ndk1::locale::~locale(alStack_28);
    this = (ios_base *)((long)param_9 + *(long *)(*param_9 + -0x18));
    std::__ndk1::ios_base::clear
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
               (ulong)(*(uint *)(this + 0x20) | local_14),uVar2,lVar3,puVar4,param_10,param_15,
               param_16);
  }
  return param_9;
}


// ==== 004c811c  FUN_004c811c  size=44

void FUN_004c811c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  bad_cast *this;
  undefined1 extraout_q0 [16];
  
  this = (bad_cast *)
         __cxa_allocate_exception(8,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  std::bad_cast::bad_cast(this);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_005246d8,PTR__bad_cast_005246e0,param_12,param_13,param_14,param_15,
              param_16);
}


// ==== 004c8840  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::vfunction1  size=68

bool __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
vfunction1(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this)

{
  long lVar1;
  bool bVar2;
  
  lVar1 = (this->data).offset_0x38;
  this->vftablePtr =
       (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *)
       (PTR_vtable_00522d60 + 0x10);
  if ((lVar1 & 1) != 0) {
    operator_delete((void *)(this->data).offset_0x48);
  }
  this->vftablePtr =
       (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *)
       (PTR_vtable_00524668 + 0x10);
  bVar2 = locale::~locale((locale *)&this->data);
  return bVar2;
}


// ==== 004c8884  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::vfunction2  size=76

void __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
vfunction2(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this)

{
  long lVar1;
  
  lVar1 = (this->data).offset_0x38;
  this->vftablePtr =
       (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *)
       (PTR_vtable_00522d60 + 0x10);
  if ((lVar1 & 1) != 0) {
    operator_delete((void *)(this->data).offset_0x48);
  }
  this->vftablePtr =
       (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *)
       (PTR_vtable_00524668 + 0x10);
  locale::~locale((locale *)&this->data);
  operator_delete(this);
  return;
}


// ==== 004c88d0  FUN_004c88d0  size=20

void FUN_004c88d0(long *param_1,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x004c88e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))(param_1,param_3,0);
  return;
}


// ==== 004c8f78  FUN_004c8f78  size=48

void FUN_004c8f78(undefined8 *param_1)

{
  ios_base_vftable *piVar1;
  
  piVar1 = (ios_base_vftable *)(PTR_vtable_005234d0 + 0x40);
  *param_1 = PTR_vtable_005234d0 + 0x18;
  ((ios_base *)(param_1 + 0x17))->vftablePtr = piVar1;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::
  ~basic_filebuf<char,std::__ndk1::char_traits<char>>
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0x17));
  return;
}


// ==== 004c8fa8  FUN_004c8fa8  size=68

void FUN_004c8fa8(undefined8 *param_1)

{
  ios_base_vftable *piVar1;
  
  piVar1 = (ios_base_vftable *)(PTR_vtable_005234d0 + 0x40);
  *param_1 = PTR_vtable_005234d0 + 0x18;
  ((ios_base *)(param_1 + 0x17))->vftablePtr = piVar1;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::
  ~basic_filebuf<char,std::__ndk1::char_traits<char>>
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0x17));
  operator_delete(param_1);
  return;
}


// ==== 004c8fec  FUN_004c8fec  size=60

void FUN_004c8fec(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_vtable_005234d0 + 0x18;
  plVar2 = (long *)((long)param_1 + *(long *)(*param_1 + -0x18));
  ((ios_base *)(plVar2 + 0x17))->vftablePtr = (ios_base_vftable *)(PTR_vtable_005234d0 + 0x40);
  *plVar2 = (long)puVar1;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::
  ~basic_filebuf<char,std::__ndk1::char_traits<char>>
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(plVar2 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(plVar2 + 0x17));
  return;
}


// ==== 004c9028  FUN_004c9028  size=80

void FUN_004c9028(long *param_1)

{
  ios_base_vftable *piVar1;
  long *this;
  
  piVar1 = (ios_base_vftable *)(PTR_vtable_005234d0 + 0x40);
  this = (long *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *this = (long)(PTR_vtable_005234d0 + 0x18);
  ((ios_base *)(this + 0x17))->vftablePtr = piVar1;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::
  ~basic_filebuf<char,std::__ndk1::char_traits<char>>
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(this + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(this + 0x17));
  operator_delete(this);
  return;
}


// ==== 004c9078  FUN_004c9078  size=48

void FUN_004c9078(undefined8 *param_1)

{
  ios_base_vftable *piVar1;
  
  piVar1 = (ios_base_vftable *)(PTR_vtable_005246e8 + 0x40);
  *param_1 = PTR_vtable_005246e8 + 0x18;
  ((ios_base *)(param_1 + 0x16))->vftablePtr = piVar1;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::
  ~basic_filebuf<char,std::__ndk1::char_traits<char>>
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 1));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0x16));
  return;
}


// ==== 004c90a8  FUN_004c90a8  size=68

void FUN_004c90a8(undefined8 *param_1)

{
  ios_base_vftable *piVar1;
  
  piVar1 = (ios_base_vftable *)(PTR_vtable_005246e8 + 0x40);
  *param_1 = PTR_vtable_005246e8 + 0x18;
  ((ios_base *)(param_1 + 0x16))->vftablePtr = piVar1;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::
  ~basic_filebuf<char,std::__ndk1::char_traits<char>>
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 1));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0x16));
  operator_delete(param_1);
  return;
}


// ==== 004c90ec  FUN_004c90ec  size=60

void FUN_004c90ec(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_vtable_005246e8 + 0x18;
  plVar2 = (long *)((long)param_1 + *(long *)(*param_1 + -0x18));
  ((ios_base *)(plVar2 + 0x16))->vftablePtr = (ios_base_vftable *)(PTR_vtable_005246e8 + 0x40);
  *plVar2 = (long)puVar1;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::
  ~basic_filebuf<char,std::__ndk1::char_traits<char>>
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(plVar2 + 1));
  std::__ndk1::ios_base::~ios_base((ios_base *)(plVar2 + 0x16));
  return;
}


// ==== 004c9128  FUN_004c9128  size=80

void FUN_004c9128(long *param_1)

{
  ios_base_vftable *piVar1;
  long *this;
  
  piVar1 = (ios_base_vftable *)(PTR_vtable_005246e8 + 0x40);
  this = (long *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *this = (long)(PTR_vtable_005246e8 + 0x18);
  ((ios_base *)(this + 0x16))->vftablePtr = piVar1;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::
  ~basic_filebuf<char,std::__ndk1::char_traits<char>>
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(this + 1));
  std::__ndk1::ios_base::~ios_base((ios_base *)(this + 0x16));
  operator_delete(this);
  return;
}


// ==== 004c9178  FUN_004c9178  size=164

bool FUN_004c9178(undefined8 *param_1,long *param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  
  plVar3 = (long *)*param_1;
  if ((plVar3 != (long *)0x0) && (plVar3[3] == plVar3[4])) {
    iVar1 = (**(code **)(*plVar3 + 0x48))(plVar3);
    if (iVar1 == -1) {
      plVar3 = (long *)0x0;
      *param_1 = 0;
    }
    else {
      plVar3 = (long *)*param_1;
    }
  }
  plVar2 = (long *)*param_2;
  if ((plVar2 != (long *)0x0) && (plVar2[3] == plVar2[4])) {
    iVar1 = (**(code **)(*plVar2 + 0x48))();
    if (iVar1 == -1) {
      plVar2 = (long *)0x0;
      *param_2 = 0;
    }
    else {
      plVar2 = (long *)*param_2;
    }
  }
  return (plVar3 != (long *)0x0) != (plVar2 == (long *)0x0);
}


// ==== 004c97c0  FUN_004c97c0  size=824

byte * FUN_004c97c0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   long *param_9,long param_10,byte *param_11,byte *param_12,long *param_13,
                   uint *param_14,ulong param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  char *__ptr;
  long *plVar5;
  undefined8 extraout_x1;
  byte *pbVar6;
  uint *puVar7;
  ulong uVar8;
  byte *pbVar9;
  char *pcVar10;
  long lVar11;
  ulong __size;
  long lVar12;
  char *pcVar13;
  undefined1 extraout_q0 [16];
  long local_d8;
  char local_cc [100];
  long local_68;
  
  lVar1 = tpidr_el0;
  __size = ((long)param_12 - (long)param_11 >> 3) * -0x5555555555555555;
  local_68 = *(long *)(lVar1 + 0x28);
  local_d8 = param_10;
  if (__size < 0x65) {
    __ptr = (char *)0x0;
    pcVar13 = local_cc;
  }
  else {
    pbVar6 = param_11;
    pbVar9 = param_12;
    plVar5 = param_13;
    puVar7 = param_14;
    uVar8 = param_15;
    __ptr = (char *)malloc(__size);
    pcVar13 = __ptr;
    if (__ptr == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc
                (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,extraout_x1,
                 pbVar6,pbVar9,plVar5,puVar7,uVar8,param_16);
    }
  }
  if (param_11 == param_12) {
    lVar12 = 0;
  }
  else {
    lVar12 = 0;
    pbVar6 = param_11;
    pcVar10 = pcVar13;
    do {
      uVar8 = (ulong)(*pbVar6 >> 1);
      if ((*pbVar6 & 1) != 0) {
        uVar8 = *(ulong *)(pbVar6 + 8);
      }
      if (uVar8 == 0) {
        __size = __size - 1;
        lVar12 = lVar12 + 1;
        *pcVar10 = '\x02';
      }
      else {
        *pcVar10 = '\x01';
      }
      pcVar10 = pcVar10 + 1;
      pbVar6 = pbVar6 + 0x18;
    } while (pbVar6 != param_12);
  }
  lVar11 = 0;
                    /* try { // try from 004c98ac to 004c98b7 has its CatchHandler @ 004c9b04 */
  while ((bVar2 = FUN_004c9178(param_9,&local_d8), !bVar2 && (__size != 0))) {
    plVar5 = (long *)*param_9;
    if ((byte *)plVar5[3] == (byte *)plVar5[4]) {
                    /* try { // try from 004c98e4 to 004c9903 has its CatchHandler @ 004c9b00 */
      uVar4 = (**(code **)(*plVar5 + 0x48))();
    }
    else {
      uVar4 = (uint)*(byte *)plVar5[3];
    }
    if ((param_15 & 1) == 0) {
      uVar4 = (**(code **)(*param_13 + 0x18))(param_13,uVar4);
    }
    if (param_11 != param_12) {
      bVar2 = false;
      pbVar6 = param_11;
      pcVar10 = pcVar13;
      do {
        if (*pcVar10 == '\x01') {
          pbVar9 = *(byte **)(pbVar6 + 0x10);
          if ((*pbVar6 & 1) == 0) {
            pbVar9 = pbVar6 + 1;
          }
          bVar3 = pbVar9[lVar11];
          if ((param_15 & 1) == 0) {
                    /* try { // try from 004c9944 to 004c994f has its CatchHandler @ 004c9b08 */
            bVar3 = (**(code **)(*param_13 + 0x18))(param_13);
          }
          if ((uVar4 & 0xff) == (uint)bVar3) {
            uVar8 = (ulong)(*pbVar6 >> 1);
            if ((*pbVar6 & 1) != 0) {
              uVar8 = *(ulong *)(pbVar6 + 8);
            }
            if (uVar8 == lVar11 + 1U) {
              __size = __size - 1;
              lVar12 = lVar12 + 1;
              bVar2 = true;
              *pcVar10 = '\x02';
            }
            else {
              bVar2 = true;
            }
          }
          else {
            __size = __size - 1;
            *pcVar10 = '\0';
          }
        }
        pbVar6 = pbVar6 + 0x18;
        pcVar10 = pcVar10 + 1;
      } while (pbVar6 != param_12);
      if (bVar2) {
        plVar5 = (long *)*param_9;
        if (plVar5[3] == plVar5[4]) {
                    /* try { // try from 004c99ec to 004c99ef has its CatchHandler @ 004c9afc */
          (**(code **)(*plVar5 + 0x50))();
        }
        else {
          plVar5[3] = plVar5[3] + 1;
        }
        if ((1 < lVar12 + __size) && (param_11 != param_12)) {
          pbVar6 = param_11;
          pcVar10 = pcVar13;
          do {
            if (*pcVar10 == '\x02') {
              uVar8 = (ulong)(*pbVar6 >> 1);
              if ((*pbVar6 & 1) != 0) {
                uVar8 = *(ulong *)(pbVar6 + 8);
              }
              if (uVar8 != lVar11 + 1U) {
                lVar12 = lVar12 + -1;
                *pcVar10 = '\0';
              }
            }
            pbVar6 = pbVar6 + 0x18;
            pcVar10 = pcVar10 + 1;
          } while (pbVar6 != param_12);
        }
      }
    }
    lVar11 = lVar11 + 1;
  }
                    /* try { // try from 004c9a58 to 004c9a63 has its CatchHandler @ 004c9af8 */
  bVar2 = FUN_004c9178(param_9,&local_d8);
  if (bVar2) {
    *param_14 = *param_14 | 2;
  }
  for (; param_11 != param_12; param_11 = param_11 + 0x18) {
    if (*pcVar13 == '\x02') goto joined_r0x004c9aa8;
    pcVar13 = pcVar13 + 1;
  }
  *param_14 = *param_14 | 4;
  param_11 = param_12;
joined_r0x004c9aa8:
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004c9b24  FUN_004c9b24  size=684

long * FUN_004c9b24(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long param_11,__num_get<char> *param_12,
                   uint *param_13,longlong *param_14,byte *param_15,uint *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  char cVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint *puVar9;
  longlong *plVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar14 [16];
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  byte local_9c [4];
  long local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar11 = *(uint *)(param_12 + 8) & 0x4a;
  if (uVar11 == 0) {
    uVar11 = 0;
  }
  else if (uVar11 == 0x40) {
    uVar11 = 8;
  }
  else if (uVar11 == 8) {
    uVar11 = 0x10;
  }
  else {
    uVar11 = 10;
  }
  puVar9 = param_13;
  plVar10 = param_14;
  local_98 = param_11;
  local_90 = param_10;
  std::__ndk1::__num_get<char>::__stage2_int_prep
            (local_b8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_84,local_9c,param_12,param_13,param_14,param_15,param_16);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
                    /* try { // try from 004c9bb8 to 004c9bcb has its CatchHandler @ 004c9dd0 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,0);
  pcVar13 = (char *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pcVar12 = pcVar13;
  local_d8 = pcVar13;
  if ((local_d0 & 1) != 0) {
    pcVar12 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 004c9bf8 to 004c9c03 has its CatchHandler @ 004c9ddc */
  while (bVar5 = FUN_004c9178(&local_90,&local_98), !bVar5) {
    uVar2 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar2 = local_c8;
    }
    if (local_d8 == pcVar12 + uVar2) {
                    /* try { // try from 004c9c30 to 004c9c5f has its CatchHandler @ 004c9dd8 */
      auVar14 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                resize(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_d0,uVar2 << 1,0);
      uVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar1,0);
      pcVar12 = pcVar13;
      if ((local_d0 & 1) != 0) {
        pcVar12 = local_c0;
      }
      local_d8 = pcVar12 + uVar2;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
                    /* try { // try from 004c9c98 to 004c9ceb has its CatchHandler @ 004c9ddc */
      cVar6 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar6 = *(char *)local_90[3];
    }
    plVar10 = (longlong *)(ulong)local_9c[0];
    puVar9 = &local_184;
    param_15 = local_b8;
    param_16 = local_178;
    uVar7 = std::__ndk1::__num_get<char>::__stage2_int_loop
                      (cVar6,uVar11,pcVar12,(long *)&local_d8,(int *)puVar9,local_9c[0],param_15,
                       (long)param_16,&local_180,(long)auStack_84);
    if ((int)uVar7 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar2 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar2 = local_b0;
  }
  if ((uVar2 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004c9d30 to 004c9d63 has its CatchHandler @ 004c9dd4 */
  lVar8 = FUN_004e6fb4(pcVar12,local_d8,param_13,(ulong)uVar11,puVar9,plVar10,param_15,param_16);
  *param_14 = lVar8;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_13);
  bVar5 = FUN_004c9178(&local_90,&local_98);
  plVar4 = local_90;
  if (bVar5) {
    *param_13 = *param_13 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004c9e0c  FUN_004c9e0c  size=684

long * FUN_004c9e0c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long param_11,__num_get<char> *param_12,
                   uint *param_13,longlong *param_14,byte *param_15,uint *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  char cVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint *puVar9;
  longlong *plVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar14 [16];
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  byte local_9c [4];
  long local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar11 = *(uint *)(param_12 + 8) & 0x4a;
  if (uVar11 == 0) {
    uVar11 = 0;
  }
  else if (uVar11 == 0x40) {
    uVar11 = 8;
  }
  else if (uVar11 == 8) {
    uVar11 = 0x10;
  }
  else {
    uVar11 = 10;
  }
  puVar9 = param_13;
  plVar10 = param_14;
  local_98 = param_11;
  local_90 = param_10;
  std::__ndk1::__num_get<char>::__stage2_int_prep
            (local_b8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_84,local_9c,param_12,param_13,param_14,param_15,param_16);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
                    /* try { // try from 004c9ea0 to 004c9eb3 has its CatchHandler @ 004ca0b8 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,0);
  pcVar13 = (char *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pcVar12 = pcVar13;
  local_d8 = pcVar13;
  if ((local_d0 & 1) != 0) {
    pcVar12 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 004c9ee0 to 004c9eeb has its CatchHandler @ 004ca0c4 */
  while (bVar5 = FUN_004c9178(&local_90,&local_98), !bVar5) {
    uVar2 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar2 = local_c8;
    }
    if (local_d8 == pcVar12 + uVar2) {
                    /* try { // try from 004c9f18 to 004c9f47 has its CatchHandler @ 004ca0c0 */
      auVar14 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                resize(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_d0,uVar2 << 1,0);
      uVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar1,0);
      pcVar12 = pcVar13;
      if ((local_d0 & 1) != 0) {
        pcVar12 = local_c0;
      }
      local_d8 = pcVar12 + uVar2;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
                    /* try { // try from 004c9f80 to 004c9fd3 has its CatchHandler @ 004ca0c4 */
      cVar6 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar6 = *(char *)local_90[3];
    }
    plVar10 = (longlong *)(ulong)local_9c[0];
    puVar9 = &local_184;
    param_15 = local_b8;
    param_16 = local_178;
    uVar7 = std::__ndk1::__num_get<char>::__stage2_int_loop
                      (cVar6,uVar11,pcVar12,(long *)&local_d8,(int *)puVar9,local_9c[0],param_15,
                       (long)param_16,&local_180,(long)auStack_84);
    if ((int)uVar7 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar2 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar2 = local_b0;
  }
  if ((uVar2 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004ca018 to 004ca04b has its CatchHandler @ 004ca0bc */
  lVar8 = FUN_004e6fb4(pcVar12,local_d8,param_13,(ulong)uVar11,puVar9,plVar10,param_15,param_16);
  *param_14 = lVar8;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_13);
  bVar5 = FUN_004c9178(&local_90,&local_98);
  plVar4 = local_90;
  if (bVar5) {
    *param_13 = *param_13 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004ca0f4  FUN_004ca0f4  size=684

long * FUN_004ca0f4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long param_11,__num_get<char> *param_12,
                   uint *param_13,undefined2 *param_14,byte *param_15,uint *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  uint *puVar9;
  undefined2 *puVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar14 [16];
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  byte local_9c [4];
  long local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar11 = *(uint *)(param_12 + 8) & 0x4a;
  if (uVar11 == 0) {
    uVar11 = 0;
  }
  else if (uVar11 == 0x40) {
    uVar11 = 8;
  }
  else if (uVar11 == 8) {
    uVar11 = 0x10;
  }
  else {
    uVar11 = 10;
  }
  puVar9 = param_13;
  puVar10 = param_14;
  local_98 = param_11;
  local_90 = param_10;
  std::__ndk1::__num_get<char>::__stage2_int_prep
            (local_b8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_84,local_9c,param_12,param_13,param_14,param_15,param_16);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
                    /* try { // try from 004ca188 to 004ca19b has its CatchHandler @ 004ca3a0 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,0);
  pcVar13 = (char *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pcVar12 = pcVar13;
  local_d8 = pcVar13;
  if ((local_d0 & 1) != 0) {
    pcVar12 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 004ca1c8 to 004ca1d3 has its CatchHandler @ 004ca3ac */
  while (bVar5 = FUN_004c9178(&local_90,&local_98), !bVar5) {
    uVar2 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar2 = local_c8;
    }
    if (local_d8 == pcVar12 + uVar2) {
                    /* try { // try from 004ca200 to 004ca22f has its CatchHandler @ 004ca3a8 */
      auVar14 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                resize(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_d0,uVar2 << 1,0);
      uVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar1,0);
      pcVar12 = pcVar13;
      if ((local_d0 & 1) != 0) {
        pcVar12 = local_c0;
      }
      local_d8 = pcVar12 + uVar2;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
                    /* try { // try from 004ca268 to 004ca2bb has its CatchHandler @ 004ca3ac */
      cVar6 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar6 = *(char *)local_90[3];
    }
    puVar10 = (undefined2 *)(ulong)local_9c[0];
    puVar9 = &local_184;
    param_15 = local_b8;
    param_16 = local_178;
    uVar8 = std::__ndk1::__num_get<char>::__stage2_int_loop
                      (cVar6,uVar11,pcVar12,(long *)&local_d8,(int *)puVar9,local_9c[0],param_15,
                       (long)param_16,&local_180,(long)auStack_84);
    if ((int)uVar8 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar2 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar2 = local_b0;
  }
  if ((uVar2 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004ca300 to 004ca333 has its CatchHandler @ 004ca3a4 */
  iVar7 = FUN_004e7064(pcVar12,local_d8,param_13,(ulong)uVar11,puVar9,puVar10,param_15,param_16);
  *param_14 = (short)iVar7;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_13);
  bVar5 = FUN_004c9178(&local_90,&local_98);
  plVar4 = local_90;
  if (bVar5) {
    *param_13 = *param_13 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004ca3dc  FUN_004ca3dc  size=684

long * FUN_004ca3dc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long param_11,__num_get<char> *param_12,
                   uint *param_13,int *param_14,byte *param_15,uint *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar14 [16];
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  byte local_9c [4];
  long local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar11 = *(uint *)(param_12 + 8) & 0x4a;
  if (uVar11 == 0) {
    uVar11 = 0;
  }
  else if (uVar11 == 0x40) {
    uVar11 = 8;
  }
  else if (uVar11 == 8) {
    uVar11 = 0x10;
  }
  else {
    uVar11 = 10;
  }
  puVar9 = param_13;
  piVar10 = param_14;
  local_98 = param_11;
  local_90 = param_10;
  std::__ndk1::__num_get<char>::__stage2_int_prep
            (local_b8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_84,local_9c,param_12,param_13,param_14,param_15,param_16);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
                    /* try { // try from 004ca470 to 004ca483 has its CatchHandler @ 004ca688 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,0);
  pcVar13 = (char *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pcVar12 = pcVar13;
  local_d8 = pcVar13;
  if ((local_d0 & 1) != 0) {
    pcVar12 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 004ca4b0 to 004ca4bb has its CatchHandler @ 004ca694 */
  while (bVar5 = FUN_004c9178(&local_90,&local_98), !bVar5) {
    uVar2 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar2 = local_c8;
    }
    if (local_d8 == pcVar12 + uVar2) {
                    /* try { // try from 004ca4e8 to 004ca517 has its CatchHandler @ 004ca690 */
      auVar14 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                resize(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_d0,uVar2 << 1,0);
      uVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar1,0);
      pcVar12 = pcVar13;
      if ((local_d0 & 1) != 0) {
        pcVar12 = local_c0;
      }
      local_d8 = pcVar12 + uVar2;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
                    /* try { // try from 004ca550 to 004ca5a3 has its CatchHandler @ 004ca694 */
      cVar6 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar6 = *(char *)local_90[3];
    }
    piVar10 = (int *)(ulong)local_9c[0];
    puVar9 = &local_184;
    param_15 = local_b8;
    param_16 = local_178;
    uVar8 = std::__ndk1::__num_get<char>::__stage2_int_loop
                      (cVar6,uVar11,pcVar12,(long *)&local_d8,(int *)puVar9,local_9c[0],param_15,
                       (long)param_16,&local_180,(long)auStack_84);
    if ((int)uVar8 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar2 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar2 = local_b0;
  }
  if ((uVar2 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004ca5e8 to 004ca61b has its CatchHandler @ 004ca68c */
  iVar7 = FUN_004e7148(pcVar12,local_d8,param_13,(ulong)uVar11,puVar9,piVar10,param_15,param_16);
  *param_14 = iVar7;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_13);
  bVar5 = FUN_004c9178(&local_90,&local_98);
  plVar4 = local_90;
  if (bVar5) {
    *param_13 = *param_13 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004ca6c4  FUN_004ca6c4  size=684

long * FUN_004ca6c4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long param_11,__num_get<char> *param_12,
                   uint *param_13,ulonglong *param_14,byte *param_15,uint *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  char cVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  uint *puVar9;
  ulonglong *puVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar14 [16];
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  byte local_9c [4];
  long local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar11 = *(uint *)(param_12 + 8) & 0x4a;
  if (uVar11 == 0) {
    uVar11 = 0;
  }
  else if (uVar11 == 0x40) {
    uVar11 = 8;
  }
  else if (uVar11 == 8) {
    uVar11 = 0x10;
  }
  else {
    uVar11 = 10;
  }
  puVar9 = param_13;
  puVar10 = param_14;
  local_98 = param_11;
  local_90 = param_10;
  std::__ndk1::__num_get<char>::__stage2_int_prep
            (local_b8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_84,local_9c,param_12,param_13,param_14,param_15,param_16);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
                    /* try { // try from 004ca758 to 004ca76b has its CatchHandler @ 004ca970 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,0);
  pcVar13 = (char *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pcVar12 = pcVar13;
  local_d8 = pcVar13;
  if ((local_d0 & 1) != 0) {
    pcVar12 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 004ca798 to 004ca7a3 has its CatchHandler @ 004ca97c */
  while (bVar5 = FUN_004c9178(&local_90,&local_98), !bVar5) {
    uVar2 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar2 = local_c8;
    }
    if (local_d8 == pcVar12 + uVar2) {
                    /* try { // try from 004ca7d0 to 004ca7ff has its CatchHandler @ 004ca978 */
      auVar14 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                resize(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_d0,uVar2 << 1,0);
      uVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar1,0);
      pcVar12 = pcVar13;
      if ((local_d0 & 1) != 0) {
        pcVar12 = local_c0;
      }
      local_d8 = pcVar12 + uVar2;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
                    /* try { // try from 004ca838 to 004ca88b has its CatchHandler @ 004ca97c */
      cVar6 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar6 = *(char *)local_90[3];
    }
    puVar10 = (ulonglong *)(ulong)local_9c[0];
    puVar9 = &local_184;
    param_15 = local_b8;
    param_16 = local_178;
    uVar7 = std::__ndk1::__num_get<char>::__stage2_int_loop
                      (cVar6,uVar11,pcVar12,(long *)&local_d8,(int *)puVar9,local_9c[0],param_15,
                       (long)param_16,&local_180,(long)auStack_84);
    if ((int)uVar7 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar2 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar2 = local_b0;
  }
  if ((uVar2 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004ca8d0 to 004ca903 has its CatchHandler @ 004ca974 */
  uVar8 = FUN_004e7228(pcVar12,local_d8,param_13,(ulong)uVar11,puVar9,puVar10,param_15,param_16);
  *param_14 = uVar8;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_13);
  bVar5 = FUN_004c9178(&local_90,&local_98);
  plVar4 = local_90;
  if (bVar5) {
    *param_13 = *param_13 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004ca9ac  FUN_004ca9ac  size=684

long * FUN_004ca9ac(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long param_11,__num_get<char> *param_12,
                   uint *param_13,ulonglong *param_14,byte *param_15,uint *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  char cVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  uint *puVar9;
  ulonglong *puVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar14 [16];
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  byte local_9c [4];
  long local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar11 = *(uint *)(param_12 + 8) & 0x4a;
  if (uVar11 == 0) {
    uVar11 = 0;
  }
  else if (uVar11 == 0x40) {
    uVar11 = 8;
  }
  else if (uVar11 == 8) {
    uVar11 = 0x10;
  }
  else {
    uVar11 = 10;
  }
  puVar9 = param_13;
  puVar10 = param_14;
  local_98 = param_11;
  local_90 = param_10;
  std::__ndk1::__num_get<char>::__stage2_int_prep
            (local_b8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_84,local_9c,param_12,param_13,param_14,param_15,param_16);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
                    /* try { // try from 004caa40 to 004caa53 has its CatchHandler @ 004cac58 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,0);
  pcVar13 = (char *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pcVar12 = pcVar13;
  local_d8 = pcVar13;
  if ((local_d0 & 1) != 0) {
    pcVar12 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 004caa80 to 004caa8b has its CatchHandler @ 004cac64 */
  while (bVar5 = FUN_004c9178(&local_90,&local_98), !bVar5) {
    uVar2 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar2 = local_c8;
    }
    if (local_d8 == pcVar12 + uVar2) {
                    /* try { // try from 004caab8 to 004caae7 has its CatchHandler @ 004cac60 */
      auVar14 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                resize(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_d0,uVar2 << 1,0);
      uVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar1,0);
      pcVar12 = pcVar13;
      if ((local_d0 & 1) != 0) {
        pcVar12 = local_c0;
      }
      local_d8 = pcVar12 + uVar2;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
                    /* try { // try from 004cab20 to 004cab73 has its CatchHandler @ 004cac64 */
      cVar6 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar6 = *(char *)local_90[3];
    }
    puVar10 = (ulonglong *)(ulong)local_9c[0];
    puVar9 = &local_184;
    param_15 = local_b8;
    param_16 = local_178;
    uVar7 = std::__ndk1::__num_get<char>::__stage2_int_loop
                      (cVar6,uVar11,pcVar12,(long *)&local_d8,(int *)puVar9,local_9c[0],param_15,
                       (long)param_16,&local_180,(long)auStack_84);
    if ((int)uVar7 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar2 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar2 = local_b0;
  }
  if ((uVar2 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004cabb8 to 004cabeb has its CatchHandler @ 004cac5c */
  uVar8 = FUN_004e7228(pcVar12,local_d8,param_13,(ulong)uVar11,puVar9,puVar10,param_15,param_16);
  *param_14 = uVar8;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_13);
  bVar5 = FUN_004c9178(&local_90,&local_98);
  plVar4 = local_90;
  if (bVar5) {
    *param_13 = *param_13 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004cac94  FUN_004cac94  size=664

long * FUN_004cac94(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long param_11,__num_get<char> *param_12,
                   byte **param_13,float *param_14,ulong param_15,byte *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long *plVar6;
  bool bVar7;
  char cVar8;
  undefined8 uVar9;
  byte *pbVar10;
  byte **ppbVar11;
  float *pfVar12;
  byte *pbVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar14;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  byte local_18c [4];
  char local_188 [4];
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  byte *local_d8;
  ulong local_d0;
  ulong local_c8;
  byte *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  byte local_a0 [4];
  byte local_9c [4];
  long local_98;
  long *local_90;
  undefined1 auStack_88 [32];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pbVar10 = local_a0;
  ppbVar11 = param_13;
  pfVar12 = param_14;
  local_98 = param_11;
  local_90 = param_10;
  std::__ndk1::__num_get<char>::__stage2_float_prep
            (local_b8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_88,local_9c,pbVar10,param_13,param_14,param_15,param_16);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (byte *)0x0;
                    /* try { // try from 004cacf0 to 004cad03 has its CatchHandler @ 004caf2c */
  auVar5._4_12_ = extraout_var;
  auVar5._0_4_ = extraout_s0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,0);
  pbVar13 = (byte *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    pbVar13 = local_c0;
  }
  local_188[0] = '\x01';
  local_18c[0] = 0x45;
  local_184 = 0;
  local_180 = local_178;
  local_d8 = pbVar13;
                    /* try { // try from 004cad44 to 004cad4f has its CatchHandler @ 004caf38 */
  while (bVar7 = FUN_004c9178(&local_90,&local_98), !bVar7) {
    uVar2 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar2 = local_c8;
    }
    if (local_d8 == pbVar13 + uVar2) {
                    /* try { // try from 004cad7c to 004cadab has its CatchHandler @ 004caf34 */
      auVar4._4_12_ = extraout_var_00;
      auVar4._0_4_ = extraout_s0_00;
      auVar5 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               resize(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_d0,uVar2 << 1,0);
      uVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar1,0);
      pbVar13 = (byte *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        pbVar13 = local_c0;
      }
      local_d8 = pbVar13 + uVar2;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
                    /* try { // try from 004cade4 to 004cae3b has its CatchHandler @ 004caf38 */
      cVar8 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar8 = *(char *)local_90[3];
    }
    param_15 = (ulong)local_a0[0];
    pfVar12 = (float *)(ulong)local_9c[0];
    ppbVar11 = &local_d8;
    param_16 = local_b8;
    pbVar10 = pbVar13;
    uVar9 = std::__ndk1::__num_get<char>::__stage2_float_loop
                      (cVar8,local_188,local_18c,pbVar13,(long *)ppbVar11,local_9c[0],local_a0[0],
                       param_16,(long)local_178,&local_180,(int *)&local_184,(long)auStack_88);
    if ((int)uVar9 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar2 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar2 = local_b0;
  }
  if ((uVar2 != 0 && local_188[0] != '\0') && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004cae8c to 004caebf has its CatchHandler @ 004caf30 */
  fVar14 = FUN_004e72fc((char *)pbVar13,(char *)local_d8,(undefined4 *)param_13,pbVar10,ppbVar11,
                        pfVar12,param_15,param_16);
  *param_14 = fVar14;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,(undefined4 *)param_13);
  bVar7 = FUN_004c9178(&local_90,&local_98);
  plVar6 = local_90;
  if (bVar7) {
    *(uint *)param_13 = *(uint *)param_13 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return plVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004caf68  FUN_004caf68  size=664

long * FUN_004caf68(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long param_11,__num_get<char> *param_12,
                   byte **param_13,double *param_14,ulong param_15,byte *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long *plVar6;
  bool bVar7;
  char cVar8;
  undefined8 uVar9;
  byte *pbVar10;
  byte **ppbVar11;
  double *pdVar12;
  byte *pbVar13;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  double dVar14;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  byte local_18c [4];
  char local_188 [4];
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  byte *local_d8;
  ulong local_d0;
  ulong local_c8;
  byte *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  byte local_a0 [4];
  byte local_9c [4];
  long local_98;
  long *local_90;
  undefined1 auStack_88 [32];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pbVar10 = local_a0;
  ppbVar11 = param_13;
  pdVar12 = param_14;
  local_98 = param_11;
  local_90 = param_10;
  std::__ndk1::__num_get<char>::__stage2_float_prep
            (local_b8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_88,local_9c,pbVar10,param_13,param_14,param_15,param_16);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (byte *)0x0;
                    /* try { // try from 004cafc4 to 004cafd7 has its CatchHandler @ 004cb200 */
  auVar5._8_8_ = extraout_var;
  auVar5._0_8_ = extraout_d0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,0);
  pbVar13 = (byte *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    pbVar13 = local_c0;
  }
  local_188[0] = '\x01';
  local_18c[0] = 0x45;
  local_184 = 0;
  local_180 = local_178;
  local_d8 = pbVar13;
                    /* try { // try from 004cb018 to 004cb023 has its CatchHandler @ 004cb20c */
  while (bVar7 = FUN_004c9178(&local_90,&local_98), !bVar7) {
    uVar2 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar2 = local_c8;
    }
    if (local_d8 == pbVar13 + uVar2) {
                    /* try { // try from 004cb050 to 004cb07f has its CatchHandler @ 004cb208 */
      auVar4._8_8_ = extraout_var_00;
      auVar4._0_8_ = extraout_d0_00;
      auVar5 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               resize(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_d0,uVar2 << 1,0);
      uVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar1,0);
      pbVar13 = (byte *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        pbVar13 = local_c0;
      }
      local_d8 = pbVar13 + uVar2;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
                    /* try { // try from 004cb0b8 to 004cb10f has its CatchHandler @ 004cb20c */
      cVar8 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar8 = *(char *)local_90[3];
    }
    param_15 = (ulong)local_a0[0];
    pdVar12 = (double *)(ulong)local_9c[0];
    ppbVar11 = &local_d8;
    param_16 = local_b8;
    pbVar10 = pbVar13;
    uVar9 = std::__ndk1::__num_get<char>::__stage2_float_loop
                      (cVar8,local_188,local_18c,pbVar13,(long *)ppbVar11,local_9c[0],local_a0[0],
                       param_16,(long)local_178,&local_180,(int *)&local_184,(long)auStack_88);
    if ((int)uVar9 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar2 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar2 = local_b0;
  }
  if ((uVar2 != 0 && local_188[0] != '\0') && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004cb160 to 004cb193 has its CatchHandler @ 004cb204 */
  dVar14 = FUN_004e73a8((char *)pbVar13,(char *)local_d8,(undefined4 *)param_13,pbVar10,ppbVar11,
                        pdVar12,param_15,param_16);
  *param_14 = dVar14;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,(undefined4 *)param_13);
  bVar7 = FUN_004c9178(&local_90,&local_98);
  plVar6 = local_90;
  if (bVar7) {
    *(uint *)param_13 = *(uint *)param_13 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return plVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004cb23c  FUN_004cb23c  size=664

long * FUN_004cb23c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long param_11,__num_get<char> *param_12,
                   byte **param_13,double *param_14,ulong param_15,byte *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long *plVar6;
  bool bVar7;
  char cVar8;
  undefined8 uVar9;
  byte *pbVar10;
  byte **ppbVar11;
  double *pdVar12;
  byte *pbVar13;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  double dVar14;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  double extraout_var_01;
  byte local_18c [4];
  char local_188 [4];
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  byte *local_d8;
  ulong local_d0;
  ulong local_c8;
  byte *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  byte local_a0 [4];
  byte local_9c [4];
  long local_98;
  long *local_90;
  undefined1 auStack_88 [32];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pbVar10 = local_a0;
  ppbVar11 = param_13;
  pdVar12 = param_14;
  local_98 = param_11;
  local_90 = param_10;
  std::__ndk1::__num_get<char>::__stage2_float_prep
            (local_b8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_88,local_9c,pbVar10,param_13,param_14,param_15,param_16);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (byte *)0x0;
                    /* try { // try from 004cb298 to 004cb2ab has its CatchHandler @ 004cb4d4 */
  auVar5._8_8_ = extraout_var;
  auVar5._0_8_ = extraout_d0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,0);
  pbVar13 = (byte *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    pbVar13 = local_c0;
  }
  local_188[0] = '\x01';
  local_18c[0] = 0x45;
  local_184 = 0;
  local_180 = local_178;
  local_d8 = pbVar13;
                    /* try { // try from 004cb2ec to 004cb2f7 has its CatchHandler @ 004cb4e0 */
  while (bVar7 = FUN_004c9178(&local_90,&local_98), !bVar7) {
    uVar2 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar2 = local_c8;
    }
    if (local_d8 == pbVar13 + uVar2) {
                    /* try { // try from 004cb324 to 004cb353 has its CatchHandler @ 004cb4dc */
      auVar4._8_8_ = extraout_var_00;
      auVar4._0_8_ = extraout_d0_00;
      auVar5 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               resize(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_d0,uVar2 << 1,0);
      uVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar1,0);
      pbVar13 = (byte *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        pbVar13 = local_c0;
      }
      local_d8 = pbVar13 + uVar2;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
                    /* try { // try from 004cb38c to 004cb3e3 has its CatchHandler @ 004cb4e0 */
      cVar8 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar8 = *(char *)local_90[3];
    }
    param_15 = (ulong)local_a0[0];
    pdVar12 = (double *)(ulong)local_9c[0];
    ppbVar11 = &local_d8;
    param_16 = local_b8;
    pbVar10 = pbVar13;
    uVar9 = std::__ndk1::__num_get<char>::__stage2_float_loop
                      (cVar8,local_188,local_18c,pbVar13,(long *)ppbVar11,local_9c[0],local_a0[0],
                       param_16,(long)local_178,&local_180,(int *)&local_184,(long)auStack_88);
    if ((int)uVar9 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar2 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar2 = local_b0;
  }
  if ((uVar2 != 0 && local_188[0] != '\0') && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004cb434 to 004cb467 has its CatchHandler @ 004cb4d8 */
  dVar14 = FUN_004e7454((char *)pbVar13,(char *)local_d8,(undefined4 *)param_13,pbVar10,ppbVar11,
                        pdVar12,param_15,param_16);
  param_14[1] = extraout_var_01;
  *param_14 = dVar14;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,(undefined4 *)param_13);
  bVar7 = FUN_004c9178(&local_90,&local_98);
  plVar6 = local_90;
  if (bVar7) {
    *(uint *)param_13 = *(uint *)param_13 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return plVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004cb968  FUN_004cb968  size=152

int FUN_004cb968(char *param_1,__locale_t param_2,char *param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  __locale_t local_48;
  
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_48 = uselocale(param_2);
  uStack_58 = 0xffffff80ffffffd8;
  local_70 = (undefined1 *)register0x00000008;
  ppuStack_68 = &local_70;
  puStack_60 = auStack_a0;
  iVar1 = vsscanf(param_1,param_3,&local_70);
  FUN_004e6770(&local_48);
  return iVar1;
}


// ==== 004cbc54  FUN_004cbc54  size=976

byte * FUN_004cbc54(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   long *param_9,long *param_10,byte *param_11,byte *param_12,long *param_13,
                   uint *param_14,ulong param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  long *plVar7;
  undefined8 extraout_x1;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  ulong uVar11;
  char *pcVar12;
  long lVar13;
  ulong __size;
  long lVar14;
  undefined1 extraout_q0 [16];
  char *local_f8;
  char local_cc [100];
  long local_68;
  
  lVar1 = tpidr_el0;
  __size = ((long)param_12 - (long)param_11 >> 3) * -0x5555555555555555;
  local_68 = *(long *)(lVar1 + 0x28);
  if (__size < 0x65) {
    local_f8 = (char *)0x0;
    pcVar6 = local_cc;
  }
  else {
    pbVar8 = param_11;
    pbVar9 = param_12;
    plVar7 = param_13;
    puVar10 = param_14;
    uVar11 = param_15;
    pcVar6 = (char *)malloc(__size);
    local_f8 = pcVar6;
    if (pcVar6 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc
                (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,extraout_x1,
                 pbVar8,pbVar9,plVar7,puVar10,uVar11,param_16);
    }
  }
  if (param_11 == param_12) {
    lVar13 = 0;
  }
  else {
    lVar13 = 0;
    pbVar8 = param_11;
    pcVar12 = pcVar6;
    do {
      uVar11 = (ulong)(*pbVar8 >> 1);
      if ((*pbVar8 & 1) != 0) {
        uVar11 = *(ulong *)(pbVar8 + 8);
      }
      if (uVar11 == 0) {
        __size = __size - 1;
        lVar13 = lVar13 + 1;
        *pcVar12 = '\x02';
      }
      else {
        *pcVar12 = '\x01';
      }
      pcVar12 = pcVar12 + 1;
      pbVar8 = pbVar8 + 0x18;
    } while (pbVar8 != param_12);
  }
  lVar14 = 0;
  while( true ) {
                    /* try { // try from 004cbd48 to 004cbd83 has its CatchHandler @ 004cc030 */
    bVar3 = FUN_004e7504(param_9);
    if (param_10 == (long *)0x0) {
      bVar2 = true;
      plVar7 = param_10;
    }
    else {
      if ((int *)param_10[3] == (int *)param_10[4]) {
        iVar4 = (**(code **)(*param_10 + 0x48))(param_10);
      }
      else {
        iVar4 = *(int *)param_10[3];
      }
      bVar2 = iVar4 == -1;
      plVar7 = (long *)0x0;
      if (!bVar2) {
        plVar7 = param_10;
      }
    }
    param_10 = plVar7;
    if ((bVar3 == bVar2) || (__size == 0)) break;
    plVar7 = (long *)*param_9;
    if ((int *)plVar7[3] == (int *)plVar7[4]) {
                    /* try { // try from 004cbdc0 to 004cbde3 has its CatchHandler @ 004cc02c */
      iVar4 = (**(code **)(*plVar7 + 0x48))();
    }
    else {
      iVar4 = *(int *)plVar7[3];
    }
    if ((param_15 & 1) == 0) {
      iVar4 = (**(code **)(*param_13 + 0x38))(param_13,iVar4);
    }
    if (param_11 != param_12) {
      bVar3 = false;
      pcVar12 = pcVar6;
      pbVar8 = param_11;
      do {
        if (*pcVar12 == '\x01') {
          pbVar9 = pbVar8 + 4;
          if ((*pbVar8 & 1) != 0) {
            pbVar9 = *(byte **)(pbVar8 + 0x10);
          }
          iVar5 = *(int *)(pbVar9 + lVar14 * 4);
          if ((param_15 & 1) == 0) {
                    /* try { // try from 004cbe2c to 004cbe37 has its CatchHandler @ 004cc034 */
            iVar5 = (**(code **)(*param_13 + 0x38))(param_13);
          }
          if (iVar4 == iVar5) {
            uVar11 = (ulong)(*pbVar8 >> 1);
            if ((*pbVar8 & 1) != 0) {
              uVar11 = *(ulong *)(pbVar8 + 8);
            }
            if (uVar11 == lVar14 + 1U) {
              __size = __size - 1;
              lVar13 = lVar13 + 1;
              bVar3 = true;
              *pcVar12 = '\x02';
            }
            else {
              bVar3 = true;
            }
          }
          else {
            __size = __size - 1;
            *pcVar12 = '\0';
          }
        }
        pbVar8 = pbVar8 + 0x18;
        pcVar12 = pcVar12 + 1;
      } while (pbVar8 != param_12);
      if (bVar3) {
        plVar7 = (long *)*param_9;
        if (plVar7[3] == plVar7[4]) {
                    /* try { // try from 004cbed0 to 004cbed3 has its CatchHandler @ 004cc028 */
          (**(code **)(*plVar7 + 0x50))();
        }
        else {
          plVar7[3] = plVar7[3] + 4;
        }
        if ((1 < lVar13 + __size) && (param_11 != param_12)) {
          pbVar8 = param_11;
          pcVar12 = pcVar6;
          do {
            if (*pcVar12 == '\x02') {
              uVar11 = (ulong)(*pbVar8 >> 1);
              if ((*pbVar8 & 1) != 0) {
                uVar11 = *(ulong *)(pbVar8 + 8);
              }
              if (uVar11 != lVar14 + 1U) {
                lVar13 = lVar13 + -1;
                *pcVar12 = '\0';
              }
            }
            pbVar8 = pbVar8 + 0x18;
            pcVar12 = pcVar12 + 1;
          } while (pbVar8 != param_12);
        }
      }
    }
    lVar14 = lVar14 + 1;
  }
                    /* try { // try from 004cbf3c to 004cbf7f has its CatchHandler @ 004cc024 */
  bVar3 = FUN_004e7504(param_9);
  if (param_10 == (long *)0x0) {
    if (!bVar3) goto LAB_004cbfa0;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
      iVar4 = (**(code **)(*param_10 + 0x48))(param_10);
    }
    else {
      iVar4 = *(int *)param_10[3];
    }
    if (bVar3 != (iVar4 == -1)) goto LAB_004cbfa0;
  }
  *param_14 = *param_14 | 2;
LAB_004cbfa0:
  if (param_11 != param_12) {
    do {
      if (*pcVar6 == '\x02') {
        if (local_f8 == (char *)0x0) goto LAB_004cbfdc;
        goto LAB_004cbfd8;
      }
      param_11 = param_11 + 0x18;
      pcVar6 = pcVar6 + 1;
    } while (param_11 != param_12);
  }
  *param_14 = *param_14 | 4;
  param_11 = param_12;
  if (local_f8 != (char *)0x0) {
LAB_004cbfd8:
    free(local_f8);
  }
LAB_004cbfdc:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_11;
}


// ==== 004cc050  FUN_004cc050  size=876

long * FUN_004cc050(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long *param_11,__num_get<wchar_t> *param_12,
                   uint *param_13,longlong *param_14,byte *param_15,uint *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint *puVar8;
  longlong *plVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 extraout_q0 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  uint local_1b4;
  uint *local_1b0;
  uint local_1a8 [40];
  char *local_108;
  ulong local_100;
  ulong local_f8;
  char *local_f0;
  byte local_e8 [8];
  ulong local_e0;
  void *local_d8;
  undefined1 auStack_cc [104];
  uint local_64;
  
  uVar10 = *(uint *)(param_12 + 8) & 0x4a;
  if (uVar10 == 0) {
    uVar10 = 0;
  }
  else if (uVar10 == 0x40) {
    uVar10 = 8;
  }
  else if (uVar10 == 8) {
    uVar10 = 0x10;
  }
  else {
    uVar10 = 10;
  }
  puVar8 = param_13;
  plVar9 = param_14;
  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
            (local_e8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_cc,&local_64,param_12,param_13,param_14,param_15,param_16);
  local_100 = 0;
  local_f8 = 0;
  local_f0 = (char *)0x0;
                    /* try { // try from 004cc0dc to 004cc0ef has its CatchHandler @ 004cc3bc */
  auVar13 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                      (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_100,0x16,0);
  pcVar12 = (char *)((ulong)&local_100 | 1);
  local_1b0 = local_1a8;
  local_1b4 = 0;
  pcVar11 = pcVar12;
  local_108 = pcVar12;
  if ((local_100 & 1) != 0) {
    pcVar11 = local_f0;
    local_108 = local_f0;
  }
LAB_004cc11c:
  if (param_10 == (long *)0x0) {
    bVar4 = true;
    if (param_11 != (long *)0x0) goto LAB_004cc160;
LAB_004cc194:
    param_11 = (long *)0x0;
    if (bVar4) goto LAB_004cc284;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cc148 to 004cc183 has its CatchHandler @ 004cc3c8 */
      iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
      auVar13 = extraout_q0_00;
    }
    else {
      iVar5 = *(int *)param_10[3];
    }
    bVar4 = iVar5 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cc194;
LAB_004cc160:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
      auVar13 = extraout_q0_01;
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if (iVar5 == -1) goto LAB_004cc194;
    if (!bVar4) goto LAB_004cc284;
  }
  uVar2 = local_100 >> 1 & 0x7f;
  if ((local_100 & 1) != 0) {
    uVar2 = local_f8;
  }
  if (local_108 == pcVar11 + uVar2) {
                    /* try { // try from 004cc1c4 to 004cc1f3 has its CatchHandler @ 004cc3c4 */
    auVar13 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                        (auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_100,uVar2 << 1,0);
    uVar1 = 0x16;
    if ((local_100 & 1) != 0) {
      uVar1 = (local_100 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize(auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar1,0);
    pcVar11 = pcVar12;
    if ((local_100 & 1) != 0) {
      pcVar11 = local_f0;
    }
    local_108 = pcVar11 + uVar2;
  }
  if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cc228 to 004cc27f has its CatchHandler @ 004cc3c8 */
    iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
  }
  else {
    iVar5 = *(int *)param_10[3];
  }
  plVar9 = (longlong *)(ulong)local_64;
  puVar8 = &local_1b4;
  param_15 = local_e8;
  param_16 = local_1a8;
  uVar6 = std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
                    (iVar5,uVar10,pcVar11,(long *)&local_108,(int *)puVar8,local_64,param_15,
                     (long)param_16,&local_1b0,(long)auStack_cc);
  if ((int)uVar6 != 0) goto LAB_004cc284;
  if (param_10[3] == param_10[4]) {
    auVar13 = (**(code **)(*param_10 + 0x50))(param_10);
  }
  else {
    param_10[3] = param_10[3] + 4;
    auVar13 = extraout_q0_02;
  }
  goto LAB_004cc11c;
LAB_004cc284:
  uVar2 = (ulong)(local_e8[0] >> 1);
  if ((local_e8[0] & 1) != 0) {
    uVar2 = local_e0;
  }
  if ((uVar2 != 0) && ((long)local_1b0 - (long)local_1a8 < 0xa0)) {
    *local_1b0 = local_1b4;
    local_1b0 = local_1b0 + 1;
  }
                    /* try { // try from 004cc2c4 to 004cc35b has its CatchHandler @ 004cc3c0 */
  lVar7 = FUN_004e6fb4(pcVar11,local_108,param_13,(ulong)uVar10,puVar8,plVar9,param_15,param_16);
  *param_14 = lVar7;
  std::__ndk1::__check_grouping(local_e8,local_1a8,local_1b0,param_13);
  if (param_10 == (long *)0x0) {
    bVar4 = true;
    if (param_11 != (long *)0x0) goto LAB_004cc338;
LAB_004cc310:
    if (!bVar4) goto LAB_004cc378;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
      iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
    }
    else {
      iVar5 = *(int *)param_10[3];
    }
    bVar4 = iVar5 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cc310;
LAB_004cc338:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if (bVar4 != (iVar5 == -1)) goto LAB_004cc378;
  }
  *param_13 = *param_13 | 2;
LAB_004cc378:
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  return param_10;
}


// ==== 004cc3f8  FUN_004cc3f8  size=876

long * FUN_004cc3f8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long *param_11,__num_get<wchar_t> *param_12,
                   uint *param_13,longlong *param_14,byte *param_15,uint *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint *puVar8;
  longlong *plVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 extraout_q0 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  uint local_1b4;
  uint *local_1b0;
  uint local_1a8 [40];
  char *local_108;
  ulong local_100;
  ulong local_f8;
  char *local_f0;
  byte local_e8 [8];
  ulong local_e0;
  void *local_d8;
  undefined1 auStack_cc [104];
  uint local_64;
  
  uVar10 = *(uint *)(param_12 + 8) & 0x4a;
  if (uVar10 == 0) {
    uVar10 = 0;
  }
  else if (uVar10 == 0x40) {
    uVar10 = 8;
  }
  else if (uVar10 == 8) {
    uVar10 = 0x10;
  }
  else {
    uVar10 = 10;
  }
  puVar8 = param_13;
  plVar9 = param_14;
  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
            (local_e8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_cc,&local_64,param_12,param_13,param_14,param_15,param_16);
  local_100 = 0;
  local_f8 = 0;
  local_f0 = (char *)0x0;
                    /* try { // try from 004cc484 to 004cc497 has its CatchHandler @ 004cc764 */
  auVar13 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                      (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_100,0x16,0);
  pcVar12 = (char *)((ulong)&local_100 | 1);
  local_1b0 = local_1a8;
  local_1b4 = 0;
  pcVar11 = pcVar12;
  local_108 = pcVar12;
  if ((local_100 & 1) != 0) {
    pcVar11 = local_f0;
    local_108 = local_f0;
  }
LAB_004cc4c4:
  if (param_10 == (long *)0x0) {
    bVar4 = true;
    if (param_11 != (long *)0x0) goto LAB_004cc508;
LAB_004cc53c:
    param_11 = (long *)0x0;
    if (bVar4) goto LAB_004cc62c;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cc4f0 to 004cc52b has its CatchHandler @ 004cc770 */
      iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
      auVar13 = extraout_q0_00;
    }
    else {
      iVar5 = *(int *)param_10[3];
    }
    bVar4 = iVar5 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cc53c;
LAB_004cc508:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
      auVar13 = extraout_q0_01;
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if (iVar5 == -1) goto LAB_004cc53c;
    if (!bVar4) goto LAB_004cc62c;
  }
  uVar2 = local_100 >> 1 & 0x7f;
  if ((local_100 & 1) != 0) {
    uVar2 = local_f8;
  }
  if (local_108 == pcVar11 + uVar2) {
                    /* try { // try from 004cc56c to 004cc59b has its CatchHandler @ 004cc76c */
    auVar13 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                        (auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_100,uVar2 << 1,0);
    uVar1 = 0x16;
    if ((local_100 & 1) != 0) {
      uVar1 = (local_100 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize(auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar1,0);
    pcVar11 = pcVar12;
    if ((local_100 & 1) != 0) {
      pcVar11 = local_f0;
    }
    local_108 = pcVar11 + uVar2;
  }
  if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cc5d0 to 004cc627 has its CatchHandler @ 004cc770 */
    iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
  }
  else {
    iVar5 = *(int *)param_10[3];
  }
  plVar9 = (longlong *)(ulong)local_64;
  puVar8 = &local_1b4;
  param_15 = local_e8;
  param_16 = local_1a8;
  uVar6 = std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
                    (iVar5,uVar10,pcVar11,(long *)&local_108,(int *)puVar8,local_64,param_15,
                     (long)param_16,&local_1b0,(long)auStack_cc);
  if ((int)uVar6 != 0) goto LAB_004cc62c;
  if (param_10[3] == param_10[4]) {
    auVar13 = (**(code **)(*param_10 + 0x50))(param_10);
  }
  else {
    param_10[3] = param_10[3] + 4;
    auVar13 = extraout_q0_02;
  }
  goto LAB_004cc4c4;
LAB_004cc62c:
  uVar2 = (ulong)(local_e8[0] >> 1);
  if ((local_e8[0] & 1) != 0) {
    uVar2 = local_e0;
  }
  if ((uVar2 != 0) && ((long)local_1b0 - (long)local_1a8 < 0xa0)) {
    *local_1b0 = local_1b4;
    local_1b0 = local_1b0 + 1;
  }
                    /* try { // try from 004cc66c to 004cc703 has its CatchHandler @ 004cc768 */
  lVar7 = FUN_004e6fb4(pcVar11,local_108,param_13,(ulong)uVar10,puVar8,plVar9,param_15,param_16);
  *param_14 = lVar7;
  std::__ndk1::__check_grouping(local_e8,local_1a8,local_1b0,param_13);
  if (param_10 == (long *)0x0) {
    bVar4 = true;
    if (param_11 != (long *)0x0) goto LAB_004cc6e0;
LAB_004cc6b8:
    if (!bVar4) goto LAB_004cc720;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
      iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
    }
    else {
      iVar5 = *(int *)param_10[3];
    }
    bVar4 = iVar5 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cc6b8;
LAB_004cc6e0:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if (bVar4 != (iVar5 == -1)) goto LAB_004cc720;
  }
  *param_13 = *param_13 | 2;
LAB_004cc720:
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  return param_10;
}


// ==== 004cc7a0  FUN_004cc7a0  size=876

long * FUN_004cc7a0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long *param_11,__num_get<wchar_t> *param_12,
                   uint *param_13,undefined2 *param_14,byte *param_15,uint *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  uint *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 extraout_q0 [16];
  undefined1 auVar12 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  uint local_1b4;
  uint *local_1b0;
  uint local_1a8 [40];
  char *local_108;
  ulong local_100;
  ulong local_f8;
  char *local_f0;
  byte local_e8 [8];
  ulong local_e0;
  void *local_d8;
  undefined1 auStack_cc [104];
  uint local_64;
  
  uVar9 = *(uint *)(param_12 + 8) & 0x4a;
  if (uVar9 == 0) {
    uVar9 = 0;
  }
  else if (uVar9 == 0x40) {
    uVar9 = 8;
  }
  else if (uVar9 == 8) {
    uVar9 = 0x10;
  }
  else {
    uVar9 = 10;
  }
  puVar7 = param_13;
  puVar8 = param_14;
  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
            (local_e8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_cc,&local_64,param_12,param_13,param_14,param_15,param_16);
  local_100 = 0;
  local_f8 = 0;
  local_f0 = (char *)0x0;
                    /* try { // try from 004cc82c to 004cc83f has its CatchHandler @ 004ccb0c */
  auVar12 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                      (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_100,0x16,0);
  pcVar11 = (char *)((ulong)&local_100 | 1);
  local_1b0 = local_1a8;
  local_1b4 = 0;
  pcVar10 = pcVar11;
  local_108 = pcVar11;
  if ((local_100 & 1) != 0) {
    pcVar10 = local_f0;
    local_108 = local_f0;
  }
LAB_004cc86c:
  if (param_10 == (long *)0x0) {
    bVar4 = true;
    if (param_11 != (long *)0x0) goto LAB_004cc8b0;
LAB_004cc8e4:
    param_11 = (long *)0x0;
    if (bVar4) goto LAB_004cc9d4;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cc898 to 004cc8d3 has its CatchHandler @ 004ccb18 */
      iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
      auVar12 = extraout_q0_00;
    }
    else {
      iVar5 = *(int *)param_10[3];
    }
    bVar4 = iVar5 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cc8e4;
LAB_004cc8b0:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
      auVar12 = extraout_q0_01;
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if (iVar5 == -1) goto LAB_004cc8e4;
    if (!bVar4) goto LAB_004cc9d4;
  }
  uVar2 = local_100 >> 1 & 0x7f;
  if ((local_100 & 1) != 0) {
    uVar2 = local_f8;
  }
  if (local_108 == pcVar10 + uVar2) {
                    /* try { // try from 004cc914 to 004cc943 has its CatchHandler @ 004ccb14 */
    auVar12 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                        (auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_100,uVar2 << 1,0);
    uVar1 = 0x16;
    if ((local_100 & 1) != 0) {
      uVar1 = (local_100 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar1,0);
    pcVar10 = pcVar11;
    if ((local_100 & 1) != 0) {
      pcVar10 = local_f0;
    }
    local_108 = pcVar10 + uVar2;
  }
  if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cc978 to 004cc9cf has its CatchHandler @ 004ccb18 */
    iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
  }
  else {
    iVar5 = *(int *)param_10[3];
  }
  puVar8 = (undefined2 *)(ulong)local_64;
  puVar7 = &local_1b4;
  param_15 = local_e8;
  param_16 = local_1a8;
  uVar6 = std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
                    (iVar5,uVar9,pcVar10,(long *)&local_108,(int *)puVar7,local_64,param_15,
                     (long)param_16,&local_1b0,(long)auStack_cc);
  if ((int)uVar6 != 0) goto LAB_004cc9d4;
  if (param_10[3] == param_10[4]) {
    auVar12 = (**(code **)(*param_10 + 0x50))(param_10);
  }
  else {
    param_10[3] = param_10[3] + 4;
    auVar12 = extraout_q0_02;
  }
  goto LAB_004cc86c;
LAB_004cc9d4:
  uVar2 = (ulong)(local_e8[0] >> 1);
  if ((local_e8[0] & 1) != 0) {
    uVar2 = local_e0;
  }
  if ((uVar2 != 0) && ((long)local_1b0 - (long)local_1a8 < 0xa0)) {
    *local_1b0 = local_1b4;
    local_1b0 = local_1b0 + 1;
  }
                    /* try { // try from 004cca14 to 004ccaab has its CatchHandler @ 004ccb10 */
  iVar5 = FUN_004e7064(pcVar10,local_108,param_13,(ulong)uVar9,puVar7,puVar8,param_15,param_16);
  *param_14 = (short)iVar5;
  std::__ndk1::__check_grouping(local_e8,local_1a8,local_1b0,param_13);
  if (param_10 == (long *)0x0) {
    bVar4 = true;
    if (param_11 != (long *)0x0) goto LAB_004cca88;
LAB_004cca60:
    if (!bVar4) goto LAB_004ccac8;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
      iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
    }
    else {
      iVar5 = *(int *)param_10[3];
    }
    bVar4 = iVar5 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cca60;
LAB_004cca88:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if (bVar4 != (iVar5 == -1)) goto LAB_004ccac8;
  }
  *param_13 = *param_13 | 2;
LAB_004ccac8:
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  return param_10;
}


// ==== 004ccb48  FUN_004ccb48  size=876

long * FUN_004ccb48(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long *param_11,__num_get<wchar_t> *param_12,
                   uint *param_13,int *param_14,byte *param_15,uint *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 extraout_q0 [16];
  undefined1 auVar12 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  uint local_1b4;
  uint *local_1b0;
  uint local_1a8 [40];
  char *local_108;
  ulong local_100;
  ulong local_f8;
  char *local_f0;
  byte local_e8 [8];
  ulong local_e0;
  void *local_d8;
  undefined1 auStack_cc [104];
  uint local_64;
  
  uVar9 = *(uint *)(param_12 + 8) & 0x4a;
  if (uVar9 == 0) {
    uVar9 = 0;
  }
  else if (uVar9 == 0x40) {
    uVar9 = 8;
  }
  else if (uVar9 == 8) {
    uVar9 = 0x10;
  }
  else {
    uVar9 = 10;
  }
  puVar7 = param_13;
  piVar8 = param_14;
  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
            (local_e8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_cc,&local_64,param_12,param_13,param_14,param_15,param_16);
  local_100 = 0;
  local_f8 = 0;
  local_f0 = (char *)0x0;
                    /* try { // try from 004ccbd4 to 004ccbe7 has its CatchHandler @ 004cceb4 */
  auVar12 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                      (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_100,0x16,0);
  pcVar11 = (char *)((ulong)&local_100 | 1);
  local_1b0 = local_1a8;
  local_1b4 = 0;
  pcVar10 = pcVar11;
  local_108 = pcVar11;
  if ((local_100 & 1) != 0) {
    pcVar10 = local_f0;
    local_108 = local_f0;
  }
LAB_004ccc14:
  if (param_10 == (long *)0x0) {
    bVar4 = true;
    if (param_11 != (long *)0x0) goto LAB_004ccc58;
LAB_004ccc8c:
    param_11 = (long *)0x0;
    if (bVar4) goto LAB_004ccd7c;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004ccc40 to 004ccc7b has its CatchHandler @ 004ccec0 */
      iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
      auVar12 = extraout_q0_00;
    }
    else {
      iVar5 = *(int *)param_10[3];
    }
    bVar4 = iVar5 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004ccc8c;
LAB_004ccc58:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
      auVar12 = extraout_q0_01;
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if (iVar5 == -1) goto LAB_004ccc8c;
    if (!bVar4) goto LAB_004ccd7c;
  }
  uVar2 = local_100 >> 1 & 0x7f;
  if ((local_100 & 1) != 0) {
    uVar2 = local_f8;
  }
  if (local_108 == pcVar10 + uVar2) {
                    /* try { // try from 004cccbc to 004ccceb has its CatchHandler @ 004ccebc */
    auVar12 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                        (auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_100,uVar2 << 1,0);
    uVar1 = 0x16;
    if ((local_100 & 1) != 0) {
      uVar1 = (local_100 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar1,0);
    pcVar10 = pcVar11;
    if ((local_100 & 1) != 0) {
      pcVar10 = local_f0;
    }
    local_108 = pcVar10 + uVar2;
  }
  if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004ccd20 to 004ccd77 has its CatchHandler @ 004ccec0 */
    iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
  }
  else {
    iVar5 = *(int *)param_10[3];
  }
  piVar8 = (int *)(ulong)local_64;
  puVar7 = &local_1b4;
  param_15 = local_e8;
  param_16 = local_1a8;
  uVar6 = std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
                    (iVar5,uVar9,pcVar10,(long *)&local_108,(int *)puVar7,local_64,param_15,
                     (long)param_16,&local_1b0,(long)auStack_cc);
  if ((int)uVar6 != 0) goto LAB_004ccd7c;
  if (param_10[3] == param_10[4]) {
    auVar12 = (**(code **)(*param_10 + 0x50))(param_10);
  }
  else {
    param_10[3] = param_10[3] + 4;
    auVar12 = extraout_q0_02;
  }
  goto LAB_004ccc14;
LAB_004ccd7c:
  uVar2 = (ulong)(local_e8[0] >> 1);
  if ((local_e8[0] & 1) != 0) {
    uVar2 = local_e0;
  }
  if ((uVar2 != 0) && ((long)local_1b0 - (long)local_1a8 < 0xa0)) {
    *local_1b0 = local_1b4;
    local_1b0 = local_1b0 + 1;
  }
                    /* try { // try from 004ccdbc to 004cce53 has its CatchHandler @ 004cceb8 */
  iVar5 = FUN_004e7148(pcVar10,local_108,param_13,(ulong)uVar9,puVar7,piVar8,param_15,param_16);
  *param_14 = iVar5;
  std::__ndk1::__check_grouping(local_e8,local_1a8,local_1b0,param_13);
  if (param_10 == (long *)0x0) {
    bVar4 = true;
    if (param_11 != (long *)0x0) goto LAB_004cce30;
LAB_004cce08:
    if (!bVar4) goto LAB_004cce70;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
      iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
    }
    else {
      iVar5 = *(int *)param_10[3];
    }
    bVar4 = iVar5 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cce08;
LAB_004cce30:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if (bVar4 != (iVar5 == -1)) goto LAB_004cce70;
  }
  *param_13 = *param_13 | 2;
LAB_004cce70:
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  return param_10;
}


// ==== 004ccef0  FUN_004ccef0  size=876

long * FUN_004ccef0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long *param_11,__num_get<wchar_t> *param_12,
                   uint *param_13,ulonglong *param_14,byte *param_15,uint *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint *puVar8;
  ulonglong *puVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 extraout_q0 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  uint local_1b4;
  uint *local_1b0;
  uint local_1a8 [40];
  char *local_108;
  ulong local_100;
  ulong local_f8;
  char *local_f0;
  byte local_e8 [8];
  ulong local_e0;
  void *local_d8;
  undefined1 auStack_cc [104];
  uint local_64;
  
  uVar10 = *(uint *)(param_12 + 8) & 0x4a;
  if (uVar10 == 0) {
    uVar10 = 0;
  }
  else if (uVar10 == 0x40) {
    uVar10 = 8;
  }
  else if (uVar10 == 8) {
    uVar10 = 0x10;
  }
  else {
    uVar10 = 10;
  }
  puVar8 = param_13;
  puVar9 = param_14;
  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
            (local_e8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_cc,&local_64,param_12,param_13,param_14,param_15,param_16);
  local_100 = 0;
  local_f8 = 0;
  local_f0 = (char *)0x0;
                    /* try { // try from 004ccf7c to 004ccf8f has its CatchHandler @ 004cd25c */
  auVar13 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                      (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_100,0x16,0);
  pcVar12 = (char *)((ulong)&local_100 | 1);
  local_1b0 = local_1a8;
  local_1b4 = 0;
  pcVar11 = pcVar12;
  local_108 = pcVar12;
  if ((local_100 & 1) != 0) {
    pcVar11 = local_f0;
    local_108 = local_f0;
  }
LAB_004ccfbc:
  if (param_10 == (long *)0x0) {
    bVar4 = true;
    if (param_11 != (long *)0x0) goto LAB_004cd000;
LAB_004cd034:
    param_11 = (long *)0x0;
    if (bVar4) goto LAB_004cd124;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004ccfe8 to 004cd023 has its CatchHandler @ 004cd268 */
      iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
      auVar13 = extraout_q0_00;
    }
    else {
      iVar5 = *(int *)param_10[3];
    }
    bVar4 = iVar5 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cd034;
LAB_004cd000:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
      auVar13 = extraout_q0_01;
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if (iVar5 == -1) goto LAB_004cd034;
    if (!bVar4) goto LAB_004cd124;
  }
  uVar2 = local_100 >> 1 & 0x7f;
  if ((local_100 & 1) != 0) {
    uVar2 = local_f8;
  }
  if (local_108 == pcVar11 + uVar2) {
                    /* try { // try from 004cd064 to 004cd093 has its CatchHandler @ 004cd264 */
    auVar13 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                        (auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_100,uVar2 << 1,0);
    uVar1 = 0x16;
    if ((local_100 & 1) != 0) {
      uVar1 = (local_100 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize(auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar1,0);
    pcVar11 = pcVar12;
    if ((local_100 & 1) != 0) {
      pcVar11 = local_f0;
    }
    local_108 = pcVar11 + uVar2;
  }
  if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cd0c8 to 004cd11f has its CatchHandler @ 004cd268 */
    iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
  }
  else {
    iVar5 = *(int *)param_10[3];
  }
  puVar9 = (ulonglong *)(ulong)local_64;
  puVar8 = &local_1b4;
  param_15 = local_e8;
  param_16 = local_1a8;
  uVar6 = std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
                    (iVar5,uVar10,pcVar11,(long *)&local_108,(int *)puVar8,local_64,param_15,
                     (long)param_16,&local_1b0,(long)auStack_cc);
  if ((int)uVar6 != 0) goto LAB_004cd124;
  if (param_10[3] == param_10[4]) {
    auVar13 = (**(code **)(*param_10 + 0x50))(param_10);
  }
  else {
    param_10[3] = param_10[3] + 4;
    auVar13 = extraout_q0_02;
  }
  goto LAB_004ccfbc;
LAB_004cd124:
  uVar2 = (ulong)(local_e8[0] >> 1);
  if ((local_e8[0] & 1) != 0) {
    uVar2 = local_e0;
  }
  if ((uVar2 != 0) && ((long)local_1b0 - (long)local_1a8 < 0xa0)) {
    *local_1b0 = local_1b4;
    local_1b0 = local_1b0 + 1;
  }
                    /* try { // try from 004cd164 to 004cd1fb has its CatchHandler @ 004cd260 */
  uVar7 = FUN_004e7228(pcVar11,local_108,param_13,(ulong)uVar10,puVar8,puVar9,param_15,param_16);
  *param_14 = uVar7;
  std::__ndk1::__check_grouping(local_e8,local_1a8,local_1b0,param_13);
  if (param_10 == (long *)0x0) {
    bVar4 = true;
    if (param_11 != (long *)0x0) goto LAB_004cd1d8;
LAB_004cd1b0:
    if (!bVar4) goto LAB_004cd218;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
      iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
    }
    else {
      iVar5 = *(int *)param_10[3];
    }
    bVar4 = iVar5 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cd1b0;
LAB_004cd1d8:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if (bVar4 != (iVar5 == -1)) goto LAB_004cd218;
  }
  *param_13 = *param_13 | 2;
LAB_004cd218:
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  return param_10;
}


// ==== 004cd298  FUN_004cd298  size=876

long * FUN_004cd298(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long *param_11,__num_get<wchar_t> *param_12,
                   uint *param_13,ulonglong *param_14,byte *param_15,uint *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint *puVar8;
  ulonglong *puVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 extraout_q0 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  uint local_1b4;
  uint *local_1b0;
  uint local_1a8 [40];
  char *local_108;
  ulong local_100;
  ulong local_f8;
  char *local_f0;
  byte local_e8 [8];
  ulong local_e0;
  void *local_d8;
  undefined1 auStack_cc [104];
  uint local_64;
  
  uVar10 = *(uint *)(param_12 + 8) & 0x4a;
  if (uVar10 == 0) {
    uVar10 = 0;
  }
  else if (uVar10 == 0x40) {
    uVar10 = 8;
  }
  else if (uVar10 == 8) {
    uVar10 = 0x10;
  }
  else {
    uVar10 = 10;
  }
  puVar8 = param_13;
  puVar9 = param_14;
  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
            (local_e8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_cc,&local_64,param_12,param_13,param_14,param_15,param_16);
  local_100 = 0;
  local_f8 = 0;
  local_f0 = (char *)0x0;
                    /* try { // try from 004cd324 to 004cd337 has its CatchHandler @ 004cd604 */
  auVar13 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                      (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_100,0x16,0);
  pcVar12 = (char *)((ulong)&local_100 | 1);
  local_1b0 = local_1a8;
  local_1b4 = 0;
  pcVar11 = pcVar12;
  local_108 = pcVar12;
  if ((local_100 & 1) != 0) {
    pcVar11 = local_f0;
    local_108 = local_f0;
  }
LAB_004cd364:
  if (param_10 == (long *)0x0) {
    bVar4 = true;
    if (param_11 != (long *)0x0) goto LAB_004cd3a8;
LAB_004cd3dc:
    param_11 = (long *)0x0;
    if (bVar4) goto LAB_004cd4cc;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cd390 to 004cd3cb has its CatchHandler @ 004cd610 */
      iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
      auVar13 = extraout_q0_00;
    }
    else {
      iVar5 = *(int *)param_10[3];
    }
    bVar4 = iVar5 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cd3dc;
LAB_004cd3a8:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
      auVar13 = extraout_q0_01;
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if (iVar5 == -1) goto LAB_004cd3dc;
    if (!bVar4) goto LAB_004cd4cc;
  }
  uVar2 = local_100 >> 1 & 0x7f;
  if ((local_100 & 1) != 0) {
    uVar2 = local_f8;
  }
  if (local_108 == pcVar11 + uVar2) {
                    /* try { // try from 004cd40c to 004cd43b has its CatchHandler @ 004cd60c */
    auVar13 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                        (auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_100,uVar2 << 1,0);
    uVar1 = 0x16;
    if ((local_100 & 1) != 0) {
      uVar1 = (local_100 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize(auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar1,0);
    pcVar11 = pcVar12;
    if ((local_100 & 1) != 0) {
      pcVar11 = local_f0;
    }
    local_108 = pcVar11 + uVar2;
  }
  if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cd470 to 004cd4c7 has its CatchHandler @ 004cd610 */
    iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
  }
  else {
    iVar5 = *(int *)param_10[3];
  }
  puVar9 = (ulonglong *)(ulong)local_64;
  puVar8 = &local_1b4;
  param_15 = local_e8;
  param_16 = local_1a8;
  uVar6 = std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
                    (iVar5,uVar10,pcVar11,(long *)&local_108,(int *)puVar8,local_64,param_15,
                     (long)param_16,&local_1b0,(long)auStack_cc);
  if ((int)uVar6 != 0) goto LAB_004cd4cc;
  if (param_10[3] == param_10[4]) {
    auVar13 = (**(code **)(*param_10 + 0x50))(param_10);
  }
  else {
    param_10[3] = param_10[3] + 4;
    auVar13 = extraout_q0_02;
  }
  goto LAB_004cd364;
LAB_004cd4cc:
  uVar2 = (ulong)(local_e8[0] >> 1);
  if ((local_e8[0] & 1) != 0) {
    uVar2 = local_e0;
  }
  if ((uVar2 != 0) && ((long)local_1b0 - (long)local_1a8 < 0xa0)) {
    *local_1b0 = local_1b4;
    local_1b0 = local_1b0 + 1;
  }
                    /* try { // try from 004cd50c to 004cd5a3 has its CatchHandler @ 004cd608 */
  uVar7 = FUN_004e7228(pcVar11,local_108,param_13,(ulong)uVar10,puVar8,puVar9,param_15,param_16);
  *param_14 = uVar7;
  std::__ndk1::__check_grouping(local_e8,local_1a8,local_1b0,param_13);
  if (param_10 == (long *)0x0) {
    bVar4 = true;
    if (param_11 != (long *)0x0) goto LAB_004cd580;
LAB_004cd558:
    if (!bVar4) goto LAB_004cd5c0;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
      iVar5 = (**(code **)(*param_10 + 0x48))(param_10);
    }
    else {
      iVar5 = *(int *)param_10[3];
    }
    bVar4 = iVar5 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cd558;
LAB_004cd580:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if (bVar4 != (iVar5 == -1)) goto LAB_004cd5c0;
  }
  *param_13 = *param_13 | 2;
LAB_004cd5c0:
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  return param_10;
}


// ==== 004cd640  FUN_004cd640  size=852

long * FUN_004cd640(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long *param_11,__num_get<wchar_t> *param_12,
                   uint **param_13,float *param_14,ulong param_15,byte *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint **ppuVar9;
  float *pfVar10;
  uint *puVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  byte local_1d4 [4];
  char local_1d0 [4];
  uint local_1cc;
  uint *local_1c8;
  uint local_1c0 [40];
  uint *local_120;
  ulong local_118;
  ulong local_110;
  uint *local_108;
  byte local_100 [8];
  ulong local_f8;
  void *local_f0;
  uint local_e8;
  uint local_e4;
  undefined1 auStack_e0 [128];
  
  puVar8 = &local_e8;
  ppuVar9 = param_13;
  pfVar10 = param_14;
  std::__ndk1::__num_get<wchar_t>::__stage2_float_prep
            (local_100,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_e0,&local_e4,puVar8,param_13,param_14,param_15,param_16);
  local_118 = 0;
  local_110 = 0;
  local_108 = (uint *)0x0;
                    /* try { // try from 004cd690 to 004cd6a3 has its CatchHandler @ 004cd994 */
  auVar4._4_12_ = extraout_var;
  auVar4._0_4_ = extraout_s0;
  auVar13 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                      (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_118,0x16,0);
  puVar11 = (uint *)((ulong)&local_118 | 1);
  if ((local_118 & 1) != 0) {
    puVar11 = local_108;
  }
  local_1d0[0] = '\x01';
  local_1d4[0] = 0x45;
  local_1cc = 0;
  local_1c8 = local_1c0;
  local_120 = puVar11;
LAB_004cd6e4:
  if (param_10 == (long *)0x0) {
    bVar5 = true;
    if (param_11 != (long *)0x0) goto LAB_004cd728;
LAB_004cd75c:
    param_11 = (long *)0x0;
    if (bVar5) goto LAB_004cd850;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cd710 to 004cd74b has its CatchHandler @ 004cd9a0 */
      iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
      auVar13._4_12_ = extraout_var_00;
      auVar13._0_4_ = extraout_s0_00;
    }
    else {
      iVar6 = *(int *)param_10[3];
    }
    bVar5 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar5) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cd75c;
LAB_004cd728:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar6 = (**(code **)(*param_11 + 0x48))(param_11);
      auVar13._4_12_ = extraout_var_01;
      auVar13._0_4_ = extraout_s0_01;
    }
    else {
      iVar6 = *(int *)param_11[3];
    }
    if (iVar6 == -1) goto LAB_004cd75c;
    if (!bVar5) goto LAB_004cd850;
  }
  uVar2 = local_118 >> 1 & 0x7f;
  if ((local_118 & 1) != 0) {
    uVar2 = local_110;
  }
  if (local_120 == (uint *)((long)puVar11 + uVar2)) {
                    /* try { // try from 004cd78c to 004cd7bb has its CatchHandler @ 004cd99c */
    auVar4 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                       (auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_118,uVar2 << 1,0);
    uVar1 = 0x16;
    if ((local_118 & 1) != 0) {
      uVar1 = (local_118 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_118,uVar1,0);
    puVar11 = (uint *)((ulong)&local_118 | 1);
    if ((local_118 & 1) != 0) {
      puVar11 = local_108;
    }
    local_120 = (uint *)((long)puVar11 + uVar2);
  }
  if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cd7f0 to 004cd84b has its CatchHandler @ 004cd9a0 */
    iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
  }
  else {
    iVar6 = *(int *)param_10[3];
  }
  pfVar10 = (float *)(ulong)local_e4;
  param_15 = (ulong)local_e8;
  ppuVar9 = &local_120;
  param_16 = local_100;
  puVar8 = puVar11;
  uVar7 = std::__ndk1::__num_get<wchar_t>::__stage2_float_loop
                    (iVar6,local_1d0,local_1d4,(byte *)puVar11,(long *)ppuVar9,local_e4,local_e8,
                     param_16,(long)local_1c0,&local_1c8,(int *)&local_1cc,(long)auStack_e0);
  auVar13._4_12_ = extraout_var_02;
  auVar13._0_4_ = extraout_s0_02;
  if ((int)uVar7 != 0) goto LAB_004cd850;
  if (param_10[3] == param_10[4]) {
    auVar13 = (**(code **)(*param_10 + 0x50))(param_10);
  }
  else {
    param_10[3] = param_10[3] + 4;
  }
  goto LAB_004cd6e4;
LAB_004cd850:
  uVar2 = (ulong)(local_100[0] >> 1);
  if ((local_100[0] & 1) != 0) {
    uVar2 = local_f8;
  }
  if ((uVar2 != 0 && local_1d0[0] != '\0') && ((long)local_1c8 - (long)local_1c0 < 0xa0)) {
    *local_1c8 = local_1cc;
    local_1c8 = local_1c8 + 1;
  }
                    /* try { // try from 004cd8a0 to 004cd933 has its CatchHandler @ 004cd998 */
  fVar12 = FUN_004e72fc((char *)puVar11,(char *)local_120,(undefined4 *)param_13,puVar8,ppuVar9,
                        pfVar10,param_15,param_16);
  *param_14 = fVar12;
  std::__ndk1::__check_grouping(local_100,local_1c0,local_1c8,(undefined4 *)param_13);
  if (param_10 == (long *)0x0) {
    bVar5 = true;
    if (param_11 == (long *)0x0) goto LAB_004cd8e8;
LAB_004cd910:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar6 = (**(code **)(*param_11 + 0x48))(param_11);
    }
    else {
      iVar6 = *(int *)param_11[3];
    }
    if (bVar5 != (iVar6 == -1)) goto LAB_004cd950;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
      iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
    }
    else {
      iVar6 = *(int *)param_10[3];
    }
    bVar5 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar5) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 != (long *)0x0) goto LAB_004cd910;
LAB_004cd8e8:
    if (!bVar5) goto LAB_004cd950;
  }
  *(uint *)param_13 = *(uint *)param_13 | 2;
LAB_004cd950:
  if ((local_118 & 1) != 0) {
    operator_delete(local_108);
  }
  if ((local_100[0] & 1) != 0) {
    operator_delete(local_f0);
  }
  return param_10;
}


// ==== 004cd9d0  FUN_004cd9d0  size=852

long * FUN_004cd9d0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long *param_11,__num_get<wchar_t> *param_12,
                   uint **param_13,double *param_14,ulong param_15,byte *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint **ppuVar9;
  double *pdVar10;
  uint *puVar11;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  double dVar12;
  undefined8 extraout_var;
  undefined1 auVar13 [16];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  byte local_1d4 [4];
  char local_1d0 [4];
  uint local_1cc;
  uint *local_1c8;
  uint local_1c0 [40];
  uint *local_120;
  ulong local_118;
  ulong local_110;
  uint *local_108;
  byte local_100 [8];
  ulong local_f8;
  void *local_f0;
  uint local_e8;
  uint local_e4;
  undefined1 auStack_e0 [128];
  
  puVar8 = &local_e8;
  ppuVar9 = param_13;
  pdVar10 = param_14;
  std::__ndk1::__num_get<wchar_t>::__stage2_float_prep
            (local_100,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_e0,&local_e4,puVar8,param_13,param_14,param_15,param_16);
  local_118 = 0;
  local_110 = 0;
  local_108 = (uint *)0x0;
                    /* try { // try from 004cda20 to 004cda33 has its CatchHandler @ 004cdd24 */
  auVar4._8_8_ = extraout_var;
  auVar4._0_8_ = extraout_d0;
  auVar13 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                      (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_118,0x16,0);
  puVar11 = (uint *)((ulong)&local_118 | 1);
  if ((local_118 & 1) != 0) {
    puVar11 = local_108;
  }
  local_1d0[0] = '\x01';
  local_1d4[0] = 0x45;
  local_1cc = 0;
  local_1c8 = local_1c0;
  local_120 = puVar11;
LAB_004cda74:
  if (param_10 == (long *)0x0) {
    bVar5 = true;
    if (param_11 != (long *)0x0) goto LAB_004cdab8;
LAB_004cdaec:
    param_11 = (long *)0x0;
    if (bVar5) goto LAB_004cdbe0;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cdaa0 to 004cdadb has its CatchHandler @ 004cdd30 */
      iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
      auVar13._8_8_ = extraout_var_00;
      auVar13._0_8_ = extraout_d0_00;
    }
    else {
      iVar6 = *(int *)param_10[3];
    }
    bVar5 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar5) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cdaec;
LAB_004cdab8:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar6 = (**(code **)(*param_11 + 0x48))(param_11);
      auVar13._8_8_ = extraout_var_01;
      auVar13._0_8_ = extraout_d0_01;
    }
    else {
      iVar6 = *(int *)param_11[3];
    }
    if (iVar6 == -1) goto LAB_004cdaec;
    if (!bVar5) goto LAB_004cdbe0;
  }
  uVar2 = local_118 >> 1 & 0x7f;
  if ((local_118 & 1) != 0) {
    uVar2 = local_110;
  }
  if (local_120 == (uint *)((long)puVar11 + uVar2)) {
                    /* try { // try from 004cdb1c to 004cdb4b has its CatchHandler @ 004cdd2c */
    auVar4 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                       (auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_118,uVar2 << 1,0);
    uVar1 = 0x16;
    if ((local_118 & 1) != 0) {
      uVar1 = (local_118 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_118,uVar1,0);
    puVar11 = (uint *)((ulong)&local_118 | 1);
    if ((local_118 & 1) != 0) {
      puVar11 = local_108;
    }
    local_120 = (uint *)((long)puVar11 + uVar2);
  }
  if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cdb80 to 004cdbdb has its CatchHandler @ 004cdd30 */
    iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
  }
  else {
    iVar6 = *(int *)param_10[3];
  }
  pdVar10 = (double *)(ulong)local_e4;
  param_15 = (ulong)local_e8;
  ppuVar9 = &local_120;
  param_16 = local_100;
  puVar8 = puVar11;
  uVar7 = std::__ndk1::__num_get<wchar_t>::__stage2_float_loop
                    (iVar6,local_1d0,local_1d4,(byte *)puVar11,(long *)ppuVar9,local_e4,local_e8,
                     param_16,(long)local_1c0,&local_1c8,(int *)&local_1cc,(long)auStack_e0);
  auVar13._8_8_ = extraout_var_02;
  auVar13._0_8_ = extraout_d0_02;
  if ((int)uVar7 != 0) goto LAB_004cdbe0;
  if (param_10[3] == param_10[4]) {
    auVar13 = (**(code **)(*param_10 + 0x50))(param_10);
  }
  else {
    param_10[3] = param_10[3] + 4;
  }
  goto LAB_004cda74;
LAB_004cdbe0:
  uVar2 = (ulong)(local_100[0] >> 1);
  if ((local_100[0] & 1) != 0) {
    uVar2 = local_f8;
  }
  if ((uVar2 != 0 && local_1d0[0] != '\0') && ((long)local_1c8 - (long)local_1c0 < 0xa0)) {
    *local_1c8 = local_1cc;
    local_1c8 = local_1c8 + 1;
  }
                    /* try { // try from 004cdc30 to 004cdcc3 has its CatchHandler @ 004cdd28 */
  dVar12 = FUN_004e73a8((char *)puVar11,(char *)local_120,(undefined4 *)param_13,puVar8,ppuVar9,
                        pdVar10,param_15,param_16);
  *param_14 = dVar12;
  std::__ndk1::__check_grouping(local_100,local_1c0,local_1c8,(undefined4 *)param_13);
  if (param_10 == (long *)0x0) {
    bVar5 = true;
    if (param_11 == (long *)0x0) goto LAB_004cdc78;
LAB_004cdca0:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar6 = (**(code **)(*param_11 + 0x48))(param_11);
    }
    else {
      iVar6 = *(int *)param_11[3];
    }
    if (bVar5 != (iVar6 == -1)) goto LAB_004cdce0;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
      iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
    }
    else {
      iVar6 = *(int *)param_10[3];
    }
    bVar5 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar5) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 != (long *)0x0) goto LAB_004cdca0;
LAB_004cdc78:
    if (!bVar5) goto LAB_004cdce0;
  }
  *(uint *)param_13 = *(uint *)param_13 | 2;
LAB_004cdce0:
  if ((local_118 & 1) != 0) {
    operator_delete(local_108);
  }
  if ((local_100[0] & 1) != 0) {
    operator_delete(local_f0);
  }
  return param_10;
}


// ==== 004cdd60  FUN_004cdd60  size=852

long * FUN_004cdd60(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 param_9,long *param_10,long *param_11,__num_get<wchar_t> *param_12,
                   uint **param_13,double *param_14,ulong param_15,byte *param_16)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint **ppuVar9;
  double *pdVar10;
  uint *puVar11;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  double dVar12;
  undefined8 extraout_var;
  undefined1 auVar13 [16];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  double extraout_var_03;
  byte local_1d4 [4];
  char local_1d0 [4];
  uint local_1cc;
  uint *local_1c8;
  uint local_1c0 [40];
  uint *local_120;
  ulong local_118;
  ulong local_110;
  uint *local_108;
  byte local_100 [8];
  ulong local_f8;
  void *local_f0;
  uint local_e8;
  uint local_e4;
  undefined1 auStack_e0 [128];
  
  puVar8 = &local_e8;
  ppuVar9 = param_13;
  pdVar10 = param_14;
  std::__ndk1::__num_get<wchar_t>::__stage2_float_prep
            (local_100,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
             auStack_e0,&local_e4,puVar8,param_13,param_14,param_15,param_16);
  local_118 = 0;
  local_110 = 0;
  local_108 = (uint *)0x0;
                    /* try { // try from 004cddb0 to 004cddc3 has its CatchHandler @ 004ce0b4 */
  auVar4._8_8_ = extraout_var;
  auVar4._0_8_ = extraout_d0;
  auVar13 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                      (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_118,0x16,0);
  puVar11 = (uint *)((ulong)&local_118 | 1);
  if ((local_118 & 1) != 0) {
    puVar11 = local_108;
  }
  local_1d0[0] = '\x01';
  local_1d4[0] = 0x45;
  local_1cc = 0;
  local_1c8 = local_1c0;
  local_120 = puVar11;
LAB_004cde04:
  if (param_10 == (long *)0x0) {
    bVar5 = true;
    if (param_11 != (long *)0x0) goto LAB_004cde48;
LAB_004cde7c:
    param_11 = (long *)0x0;
    if (bVar5) goto LAB_004cdf70;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cde30 to 004cde6b has its CatchHandler @ 004ce0c0 */
      iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
      auVar13._8_8_ = extraout_var_00;
      auVar13._0_8_ = extraout_d0_00;
    }
    else {
      iVar6 = *(int *)param_10[3];
    }
    bVar5 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar5) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 == (long *)0x0) goto LAB_004cde7c;
LAB_004cde48:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar6 = (**(code **)(*param_11 + 0x48))(param_11);
      auVar13._8_8_ = extraout_var_01;
      auVar13._0_8_ = extraout_d0_01;
    }
    else {
      iVar6 = *(int *)param_11[3];
    }
    if (iVar6 == -1) goto LAB_004cde7c;
    if (!bVar5) goto LAB_004cdf70;
  }
  uVar2 = local_118 >> 1 & 0x7f;
  if ((local_118 & 1) != 0) {
    uVar2 = local_110;
  }
  if (local_120 == (uint *)((long)puVar11 + uVar2)) {
                    /* try { // try from 004cdeac to 004cdedb has its CatchHandler @ 004ce0bc */
    auVar4 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                       (auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_118,uVar2 << 1,0);
    uVar1 = 0x16;
    if ((local_118 & 1) != 0) {
      uVar1 = (local_118 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_118,uVar1,0);
    puVar11 = (uint *)((ulong)&local_118 | 1);
    if ((local_118 & 1) != 0) {
      puVar11 = local_108;
    }
    local_120 = (uint *)((long)puVar11 + uVar2);
  }
  if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004cdf10 to 004cdf6b has its CatchHandler @ 004ce0c0 */
    iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
  }
  else {
    iVar6 = *(int *)param_10[3];
  }
  pdVar10 = (double *)(ulong)local_e4;
  param_15 = (ulong)local_e8;
  ppuVar9 = &local_120;
  param_16 = local_100;
  puVar8 = puVar11;
  uVar7 = std::__ndk1::__num_get<wchar_t>::__stage2_float_loop
                    (iVar6,local_1d0,local_1d4,(byte *)puVar11,(long *)ppuVar9,local_e4,local_e8,
                     param_16,(long)local_1c0,&local_1c8,(int *)&local_1cc,(long)auStack_e0);
  auVar13._8_8_ = extraout_var_02;
  auVar13._0_8_ = extraout_d0_02;
  if ((int)uVar7 != 0) goto LAB_004cdf70;
  if (param_10[3] == param_10[4]) {
    auVar13 = (**(code **)(*param_10 + 0x50))(param_10);
  }
  else {
    param_10[3] = param_10[3] + 4;
  }
  goto LAB_004cde04;
LAB_004cdf70:
  uVar2 = (ulong)(local_100[0] >> 1);
  if ((local_100[0] & 1) != 0) {
    uVar2 = local_f8;
  }
  if ((uVar2 != 0 && local_1d0[0] != '\0') && ((long)local_1c8 - (long)local_1c0 < 0xa0)) {
    *local_1c8 = local_1cc;
    local_1c8 = local_1c8 + 1;
  }
                    /* try { // try from 004cdfc0 to 004ce053 has its CatchHandler @ 004ce0b8 */
  dVar12 = FUN_004e7454((char *)puVar11,(char *)local_120,(undefined4 *)param_13,puVar8,ppuVar9,
                        pdVar10,param_15,param_16);
  param_14[1] = extraout_var_03;
  *param_14 = dVar12;
  std::__ndk1::__check_grouping(local_100,local_1c0,local_1c8,(undefined4 *)param_13);
  if (param_10 == (long *)0x0) {
    bVar5 = true;
    if (param_11 == (long *)0x0) goto LAB_004ce008;
LAB_004ce030:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar6 = (**(code **)(*param_11 + 0x48))(param_11);
    }
    else {
      iVar6 = *(int *)param_11[3];
    }
    if (bVar5 != (iVar6 == -1)) goto LAB_004ce070;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
      iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
    }
    else {
      iVar6 = *(int *)param_10[3];
    }
    bVar5 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar5) {
      plVar3 = param_10;
    }
    param_10 = plVar3;
    if (param_11 != (long *)0x0) goto LAB_004ce030;
LAB_004ce008:
    if (!bVar5) goto LAB_004ce070;
  }
  *(uint *)param_13 = *(uint *)param_13 | 2;
LAB_004ce070:
  if ((local_118 & 1) != 0) {
    operator_delete(local_108);
  }
  if ((local_100[0] & 1) != 0) {
    operator_delete(local_f0);
  }
  return param_10;
}


// ==== 004cf054  FUN_004cf054  size=172

undefined4
FUN_004cf054(undefined8 param_1,undefined8 param_2,__locale_t param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_50;
  undefined1 *puStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  __locale_t local_28;
  
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_28 = uselocale(param_3);
  uStack_38 = 0xffffff80ffffffe0;
                    /* try { // try from 004cf0c0 to 004cf0db has its CatchHandler @ 004cf100 */
  local_50 = (undefined1 *)register0x00000008;
  puStack_48 = &stack0xffffffffffffff90;
  puStack_40 = &local_90;
  uVar1 = __vsnprintf_chk(param_1,param_2,0,0xffffffffffffffff,param_4,&local_50);
  FUN_004e6770(&local_28);
  return uVar1;
}


// ==== 004cfbd8  FUN_004cfbd8  size=152

int FUN_004cfbd8(char **param_1,__locale_t param_2,char *param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  __locale_t local_48;
  
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_48 = uselocale(param_2);
  uStack_58 = 0xffffff80ffffffd8;
                    /* try { // try from 004cfc40 to 004cfc4f has its CatchHandler @ 004cfc70 */
  local_70 = (undefined1 *)register0x00000008;
  ppuStack_68 = &local_70;
  puStack_60 = auStack_a0;
  iVar1 = vasprintf(param_1,param_3,&local_70);
  FUN_004e6770(&local_48);
  return iVar1;
}


// ==== 004d0aac  FUN_004d0aac  size=372

long * FUN_004d0aac(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   long *param_9,long param_10,ulong param_11,long param_12,long param_13,
                   undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long extraout_x1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  wchar_t __c;
  ulong uVar5;
  ulong uVar6;
  wchar_t *pwVar7;
  undefined1 extraout_q0 [16];
  ulong local_68;
  ulong local_60;
  wchar_t *local_58;
  
  __c = (wchar_t)param_14;
  if (param_9 == (long *)0x0) {
    return (long *)0x0;
  }
  lVar3 = param_12 - param_10 >> 2;
  uVar5 = *(long *)(param_13 + 0x18) - lVar3;
  uVar6 = param_11 - param_10;
  if (uVar5 == 0 || *(long *)(param_13 + 0x18) < lVar3) {
    uVar5 = 0;
  }
  uVar2 = param_11;
  lVar3 = param_12;
  lVar4 = param_13;
  if (0 < (long)uVar6) {
    uVar2 = uVar6 >> 2;
    uVar1 = (**(code **)(*param_9 + 0x60))(param_9);
    param_10 = extraout_x1;
    param_1 = extraout_q0;
    if (uVar1 != uVar6 >> 2) {
      return (long *)0x0;
    }
  }
  if (0 < (long)uVar5) {
    if (0x3fffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_68,param_10,
                 uVar2,lVar3,lVar4,param_14,param_15,param_16);
    }
    if (uVar5 < 5) {
      pwVar7 = (wchar_t *)((ulong)&local_68 | 4);
      local_68 = CONCAT71(local_68._1_7_,(char)((int)uVar5 << 1));
    }
    else {
      uVar6 = uVar5 + 4 & 0xfffffffffffffffc;
      pwVar7 = (wchar_t *)
               operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar6 << 2,param_10,uVar2,lVar3,lVar4,param_14,param_15,param_16);
      local_68 = uVar6 | 1;
      local_60 = uVar5;
      local_58 = pwVar7;
    }
                    /* try { // try from 004d0b64 to 004d0b73 has its CatchHandler @ 004d0c3c */
    wmemset(pwVar7,__c,uVar5);
    pwVar7[uVar5] = L'\0';
    pwVar7 = (wchar_t *)((ulong)&local_68 | 4);
    if ((local_68 & 1) != 0) {
      pwVar7 = local_58;
    }
                    /* try { // try from 004d0b98 to 004d0ba3 has its CatchHandler @ 004d0c20 */
    uVar6 = (**(code **)(*param_9 + 0x60))(param_9,pwVar7,uVar5);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    if (uVar6 != uVar5) {
      return (long *)0x0;
    }
  }
  uVar5 = param_12 - param_11;
  if ((0 < (long)uVar5) &&
     (uVar6 = (**(code **)(*param_9 + 0x60))(param_9,param_11,uVar5 >> 2), uVar6 != uVar5 >> 2)) {
    return (long *)0x0;
  }
  *(undefined8 *)(param_13 + 0x18) = 0;
  return param_9;
}


// ==== 004d2c64  FUN_004d2c64  size=476

int FUN_004d2c64(long *param_1,long param_2,uint *param_3,long *param_4,uint param_5)

{
  bool bVar1;
  byte bVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  long local_48;
  
  local_48 = param_2;
  bVar1 = FUN_004c9178(param_1,&local_48);
  if (bVar1) {
    iVar5 = 0;
    uVar4 = 6;
    goto LAB_004d2cec;
  }
  plVar3 = (long *)*param_1;
  if ((byte *)plVar3[3] == (byte *)plVar3[4]) {
    uVar4 = (**(code **)(*plVar3 + 0x48))();
    if ((uVar4 >> 7 & 1) == 0) goto LAB_004d2cd4;
  }
  else {
    bVar2 = *(byte *)plVar3[3];
    uVar4 = (uint)bVar2;
    if (-1 < (char)bVar2) {
LAB_004d2cd4:
      if (((uint)*(undefined8 *)(param_4[2] + (ulong)(uVar4 & 0xff) * 8) >> 6 & 1) != 0) {
        uVar4 = (**(code **)(*param_4 + 0x48))(param_4,uVar4,0);
        plVar3 = (long *)*param_1;
        if (plVar3[3] == plVar3[4]) {
          (**(code **)(*plVar3 + 0x50))(plVar3);
        }
        else {
          plVar3[3] = plVar3[3] + 1;
        }
        iVar5 = (uVar4 & 0xff) - 0x30;
        bVar1 = FUN_004c9178(param_1,&local_48);
        if ((!bVar1) && (1 < (int)param_5)) {
          do {
            plVar3 = (long *)*param_1;
            if ((byte *)plVar3[3] == (byte *)plVar3[4]) {
              uVar4 = (**(code **)(*plVar3 + 0x48))();
              if ((uVar4 >> 7 & 1) != 0) {
                return iVar5;
              }
            }
            else {
              bVar2 = *(byte *)plVar3[3];
              uVar4 = (uint)bVar2;
              if ((char)bVar2 < '\0') {
                return iVar5;
              }
            }
            if (((uint)*(undefined8 *)(param_4[2] + (ulong)(uVar4 & 0xff) * 8) >> 6 & 1) == 0) {
              return iVar5;
            }
            bVar2 = (**(code **)(*param_4 + 0x48))(param_4,uVar4,0);
            plVar3 = (long *)*param_1;
            if (plVar3[3] == plVar3[4]) {
              (**(code **)(*plVar3 + 0x50))(plVar3);
            }
            else {
              plVar3[3] = plVar3[3] + 1;
            }
            iVar5 = iVar5 * 10 + (uint)bVar2 + -0x30;
            bVar1 = FUN_004c9178(param_1,&local_48);
          } while ((!bVar1) && (bVar1 = 2 < param_5, param_5 = param_5 - 1, bVar1));
        }
        bVar1 = FUN_004c9178(param_1,&local_48);
        if (!bVar1) {
          return iVar5;
        }
        uVar4 = 2;
        goto LAB_004d2cec;
      }
    }
  }
  iVar5 = 0;
  uVar4 = 4;
LAB_004d2cec:
  *param_3 = *param_3 | uVar4;
  return iVar5;
}


// ==== 004d41c8  FUN_004d41c8  size=664

int FUN_004d41c8(long *param_1,long *param_2,uint *param_3,long *param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  
  bVar2 = FUN_004e7504(param_1);
  if (param_2 == (long *)0x0) {
    if (bVar2) goto LAB_004d425c;
    plVar10 = (long *)0x0;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar4 = *(int *)param_2[3];
    }
    plVar10 = (long *)0x0;
    if (iVar4 != -1) {
      plVar10 = param_2;
    }
    if (bVar2 == (iVar4 == -1)) {
LAB_004d425c:
      iVar4 = 0;
      uVar5 = 6;
      goto LAB_004d4438;
    }
  }
  plVar8 = (long *)*param_1;
  if ((undefined4 *)plVar8[3] == (undefined4 *)plVar8[4]) {
    uVar6 = (**(code **)(*plVar8 + 0x48))();
  }
  else {
    uVar6 = *(undefined4 *)plVar8[3];
  }
  uVar9 = (**(code **)(*param_4 + 0x18))(param_4,0x40,uVar6);
  if ((uVar9 & 1) == 0) {
    iVar4 = 0;
    uVar5 = 4;
  }
  else {
    uVar5 = (**(code **)(*param_4 + 0x68))(param_4,uVar6,0);
    plVar8 = (long *)*param_1;
    uVar5 = uVar5 & 0xff;
    if (plVar8[3] == plVar8[4]) {
      (**(code **)(*plVar8 + 0x50))(plVar8);
    }
    else {
      plVar8[3] = plVar8[3] + 4;
    }
    while( true ) {
      iVar4 = uVar5 - 0x30;
      bVar2 = FUN_004e7504(param_1);
      if (plVar10 == (long *)0x0) {
        bVar1 = true;
        plVar8 = plVar10;
      }
      else {
        if ((int *)plVar10[3] == (int *)plVar10[4]) {
          iVar7 = (**(code **)(*plVar10 + 0x48))(plVar10);
        }
        else {
          iVar7 = *(int *)plVar10[3];
        }
        bVar1 = iVar7 == -1;
        plVar8 = (long *)0x0;
        if (!bVar1) {
          plVar8 = plVar10;
        }
      }
      if ((bVar2 == bVar1) || (param_5 < 2)) break;
      plVar10 = (long *)*param_1;
      if ((undefined4 *)plVar10[3] == (undefined4 *)plVar10[4]) {
        uVar6 = (**(code **)(*plVar10 + 0x48))();
      }
      else {
        uVar6 = *(undefined4 *)plVar10[3];
      }
      uVar9 = (**(code **)(*param_4 + 0x18))(param_4,0x40,uVar6);
      if ((uVar9 & 1) == 0) {
        return iVar4;
      }
      bVar3 = (**(code **)(*param_4 + 0x68))(param_4,uVar6,0);
      plVar10 = (long *)*param_1;
      if (plVar10[3] == plVar10[4]) {
        (**(code **)(*plVar10 + 0x50))(plVar10);
      }
      else {
        plVar10[3] = plVar10[3] + 4;
      }
      param_5 = param_5 + -1;
      uVar5 = iVar4 * 10 + (uint)bVar3;
      plVar10 = plVar8;
    }
    bVar2 = FUN_004e7504(param_1);
    if (plVar8 == (long *)0x0) {
      if (!bVar2) {
        return iVar4;
      }
    }
    else {
      if ((int *)plVar8[3] == (int *)plVar8[4]) {
        iVar7 = (**(code **)(*plVar8 + 0x48))(plVar8);
      }
      else {
        iVar7 = *(int *)plVar8[3];
      }
      if (bVar2 != (iVar7 == -1)) {
        return iVar4;
      }
    }
    uVar5 = 2;
  }
LAB_004d4438:
  *param_3 = *param_3 | uVar5;
  return iVar4;
}


// ==== 004d60c8  FUN_004d60c8  size=176

void FUN_004d60c8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,long *param_10,long *param_11,undefined8 param_12,undefined8 param_13
                 ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *__ptr;
  ulong uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  void *pvVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar6;
  size_t __size;
  long lVar7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  __ptr = (void *)*param_9;
  lVar7 = *param_10;
  uVar1 = *param_11 - (long)__ptr;
  __size = uVar1 * 2;
  if (uVar1 == 0) {
    __size = 1;
  }
  if (0x7ffffffffffffffe < uVar1) {
    __size = 0xffffffffffffffff;
  }
  plVar6 = param_11;
  if ((code *)param_9[1] == std::__ndk1::__do_nothing) {
    pvVar5 = malloc(__size);
    uVar2 = extraout_x1_00;
    auVar3 = extraout_q0_00;
    puVar4 = PTR_free_00524710;
  }
  else {
    pvVar5 = realloc(__ptr,__size);
    uVar2 = extraout_x1;
    auVar3 = extraout_q0;
    puVar4 = PTR_free_00524710;
  }
  PTR_free_00524710 = puVar4;
  if (pvVar5 != (void *)0x0) {
    *param_9 = (long)pvVar5;
    param_9[1] = (long)puVar4;
    *param_10 = (long)pvVar5 + (lVar7 - (long)__ptr);
    *param_11 = *param_9 + __size;
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_alloc
            (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar2,plVar6,param_12,
             param_13,param_14,param_15,param_16);
}


// ==== 004d6178  FUN_004d6178  size=184

void FUN_004d6178(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,long *param_10,long *param_11,undefined8 param_12,undefined8 param_13
                 ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong __size;
  void *__ptr;
  ulong uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  void *pvVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar6;
  long lVar7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  __ptr = (void *)*param_9;
  lVar7 = *param_10;
  uVar1 = *param_11 - (long)__ptr;
  __size = 4;
  if (uVar1 != 0) {
    __size = uVar1 * 2;
  }
  if (0x7ffffffffffffffe < uVar1) {
    __size = 0xffffffffffffffff;
  }
  plVar6 = param_11;
  if ((code *)param_9[1] == std::__ndk1::__do_nothing) {
    pvVar5 = malloc(__size);
    uVar2 = extraout_x1_00;
    auVar3 = extraout_q0_00;
    puVar4 = PTR_free_00524710;
  }
  else {
    pvVar5 = realloc(__ptr,__size);
    uVar2 = extraout_x1;
    auVar3 = extraout_q0;
    puVar4 = PTR_free_00524710;
  }
  PTR_free_00524710 = puVar4;
  if (pvVar5 != (void *)0x0) {
    *param_9 = (long)pvVar5;
    param_9[1] = (long)puVar4;
    *param_10 = (long)pvVar5 + (lVar7 - (long)__ptr);
    *param_11 = *param_9 + (__size & 0xfffffffffffffffc);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_alloc
            (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar2,plVar6,param_12,
             param_13,param_14,param_15,param_16);
}


// ==== 004d7b78  FUN_004d7b78  size=120

void FUN_004d7b78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  __vsnprintf_chk(param_2,100,0,param_3,"%.0Lf",&local_50,param_8,param_9,param_1);
  return;
}


// ==== 004d922c  FUN_004d922c  size=1740

void __thiscall
FUN_004d922c(void *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
            undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
            undefined8 param_8,undefined8 *param_9,long param_10,undefined8 param_11,
            undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
            undefined8 param_16)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 in_q0 [16];
  undefined1 auVar4 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined1 extraout_q0_13 [16];
  undefined1 extraout_q0_14 [16];
  undefined1 extraout_q0_15 [16];
  undefined1 extraout_q0_16 [16];
  undefined1 extraout_q0_17 [16];
  undefined1 extraout_q0_18 [16];
  undefined1 extraout_q0_19 [16];
  undefined1 extraout_q0_20 [16];
  undefined1 extraout_q0_21 [16];
  undefined1 extraout_q0_22 [16];
  undefined1 extraout_q0_23 [16];
  undefined1 extraout_q0_24 [16];
  undefined1 extraout_q0_25 [16];
  undefined1 extraout_q0_26 [16];
  undefined1 extraout_q0_27 [16];
  undefined1 extraout_q0_28 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  *(__imp_vftable **)this = &std::__ndk1::locale::__imp::vftable;
  *(long *)((long)this + 8) = param_1._0_8_ + -1;
                    /* try { // try from 004d924c to 004d9257 has its CatchHandler @ 004d9900 */
  auVar4 = FUN_004d9950(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)((long)this + 0x10),
                        0x1e,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 004d925c to 004d926b has its CatchHandler @ 004d98f8 */
  FUN_002ca5f0(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)((long)this + 0x130),"C",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  puVar1 = PTR_vtable_00524728;
  *(undefined8 *)((long)this + 0x18) = *(undefined8 *)((long)this + 0x10);
  DAT_00564d50 = puVar1 + 0x10;
  DAT_00564d58 = 0;
                    /* try { // try from 004d928c to 004d98eb has its CatchHandler @ 004d9908 */
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524730);
  FUN_004db35c(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564d50,uVar2,param_2,param_3,param_4,param_5,param_6);
  DAT_00564d60 = PTR_vtable_00524738 + 0x10;
  DAT_00564d68 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524740);
  FUN_004db35c(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564d60,uVar2,param_2,param_3,param_4,param_5,param_6);
  uVar3 = 1;
  std::__ndk1::ctype<char>::ctype((ctype<char> *)&DAT_00564d70,0,(ctype<char>)0x0,1);
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00523140);
  FUN_004db35c(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564d70,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564d90 = PTR_vtable_00524748 + 0x10;
  DAT_00564d98 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524690);
  FUN_004db35c(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564d90,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564da0 = PTR_vtable_00524750 + 0x10;
  DAT_00564da8 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_005246d0);
  FUN_004db35c(extraout_q0_03,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564da0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  std::__ndk1::codecvt<wchar_t,char,mbstate_t>::codecvt
            ((codecvt<wchar_t,char,mbstate_t> *)&DAT_00564db0,1,uVar2,uVar3,param_3,param_4,param_5,
             param_6);
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524758);
  FUN_004db35c(extraout_q0_04,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564db0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564dd0 = PTR_vtable_00524760 + 0x10;
  DAT_00564dd8 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524768);
  FUN_004db35c(extraout_q0_05,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564dd0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564de0 = PTR_vtable_00524770 + 0x10;
  DAT_00564de8 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524140);
  FUN_004db35c(extraout_q0_06,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564de0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564df0 = PTR_vtable_00524778 + 0x10;
  DAT_00564df8 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524780);
  FUN_004db35c(extraout_q0_07,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564df0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564e00 = PTR_vtable_00524788 + 0x10;
  DAT_00564e08 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524790);
  FUN_004db35c(extraout_q0_08,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564e00,uVar2,uVar3,param_3,param_4,param_5,param_6);
  std::__ndk1::numpunct<char>::numpunct<char>((numpunct<char> *)&DAT_00564e10,1);
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_005245e8);
  FUN_004db35c(extraout_q0_09,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564e10,uVar2,uVar3,param_3,param_4,param_5,param_6);
  std::__ndk1::numpunct<wchar_t>::numpunct<wchar_t>((numpunct<wchar_t> *)&DAT_00564e40,1);
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524610);
  FUN_004db35c(extraout_q0_10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564e40,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564e70 = PTR_vtable_00524798 + 0x10;
  DAT_00564e78 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524680);
  FUN_004db35c(extraout_q0_11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564e70,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564e80 = PTR_vtable_005247a0 + 0x10;
  DAT_00564e88 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524698);
  FUN_004db35c(extraout_q0_12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564e80,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564e90 = PTR_vtable_005247a8 + 0x10;
  DAT_00564e98 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_005246a0);
  FUN_004db35c(extraout_q0_13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564e90,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564ea0 = PTR_vtable_005247b0 + 0x10;
  DAT_00564ea8 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_005246b0);
  FUN_004db35c(extraout_q0_14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564ea0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564eb0 = PTR_vtable_005247b8 + 0x10;
  DAT_00564eb8 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524708);
  FUN_004db35c(extraout_q0_15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564eb0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564ec0 = PTR_vtable_005247c0 + 0x10;
  DAT_00564ec8 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524700);
  FUN_004db35c(extraout_q0_16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564ec0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564ed0 = PTR_vtable_005247c8 + 0x10;
  DAT_00564ed8 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524720);
  FUN_004db35c(extraout_q0_17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564ed0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564ee0 = PTR_vtable_005247d0 + 0x10;
  DAT_00564ee8 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524718);
  FUN_004db35c(extraout_q0_18,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564ee0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564ef0 = PTR_vtable_005247d8 + 0x10;
  DAT_00564ef8 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_005247e0);
  FUN_004db35c(extraout_q0_19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564ef0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564f00 = PTR_vtable_005247e8 + 0x10;
  DAT_00564f08 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_005247f0);
  FUN_004db35c(extraout_q0_20,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564f00,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564f10 = PTR_vtable_005247f8 + 0x10;
  DAT_00564f18 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524800);
  FUN_004db35c(extraout_q0_21,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564f10,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564f20 = PTR_vtable_00524808 + 0x10;
  DAT_00564f28 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524810);
  FUN_004db35c(extraout_q0_22,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564f20,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564f30 = PTR_vtable_00524818 + 0x10;
  DAT_00564f40 = PTR_vtable_00524818 + 0x70;
  DAT_00564f38 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524820);
  FUN_004db35c(extraout_q0_23,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564f30,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564f50 = PTR_vtable_00524828 + 0x10;
  DAT_00564f60 = PTR_vtable_00524828 + 0x70;
  DAT_00564f58 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524830);
  FUN_004db35c(extraout_q0_24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564f50,uVar2,uVar3,param_3,param_4,param_5,param_6);
  std::__ndk1::locale::facet::facet
            ((facet *)&DAT_00564f70,1,uVar2,uVar3,param_3,param_4,param_5,param_6);
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524130);
  FUN_004db35c(extraout_q0_25,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564f70,uVar2,uVar3,param_3,param_4,param_5,param_6);
  std::__ndk1::locale::facet::facet
            ((facet *)&DAT_00564f90,1,uVar2,uVar3,param_3,param_4,param_5,param_6);
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524838);
  FUN_004db35c(extraout_q0_26,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564f90,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564fb0 = PTR_vtable_00524840 + 0x10;
  DAT_00564fb8 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524848);
  FUN_004db35c(extraout_q0_27,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564fb0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  DAT_00564fc0 = PTR_vtable_00524850 + 0x10;
  DAT_00564fc8 = 0;
  uVar2 = std::__ndk1::locale::id::__get((id *)PTR_id_00524858);
  FUN_004db35c(extraout_q0_28,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)&DAT_00564fc0,uVar2,uVar3,param_3,param_4,param_5,param_6);
  return;
}


// ==== 004d9950  FUN_004d9950  size=76

void FUN_004d9950(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *__s;
  
  *(undefined1 *)(param_9 + 0x22) = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  *param_9 = 0;
  if (param_10 != 0) {
                    /* try { // try from 004d9968 to 004d9973 has its CatchHandler @ 004d999c */
    FUN_004e68fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    __s = (void *)param_9[1];
    memset(__s,0,param_10 << 3);
    param_9[1] = (long)((long)__s + param_10 * 8);
  }
  return;
}


// ==== 004db35c  FUN_004db35c  size=92

__shared_count *
FUN_004db35c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9
            ,__shared_count *param_10,ulong param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  bool bVar1;
  __shared_count *this;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  
  uVar2 = param_11;
  auVar5 = std::__ndk1::__shared_count::__add_shared((__shared_count *)param_10);
  plVar4 = (long *)(param_9 + 0x10);
  lVar3 = *plVar4;
  if ((ulong)(*(long *)(param_9 + 0x18) - lVar3 >> 3) <= param_11) {
                    /* try { // try from 004db38c to 004db393 has its CatchHandler @ 004db3b8 */
    FUN_004db47c(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar4,param_11 + 1,
                 uVar2,param_12,param_13,param_14,param_15,param_16);
    lVar3 = *plVar4;
  }
  this = *(__shared_count **)(lVar3 + param_11 * 8);
  if (this != (__shared_count *)0x0) {
    bVar1 = std::__ndk1::__shared_count::__release_shared((__shared_count *)this);
    this = (__shared_count *)(ulong)bVar1;
    lVar3 = *plVar4;
  }
  *(__shared_count **)(lVar3 + param_11 * 8) = param_10;
  return this;
}


// ==== 004db47c  FUN_004db47c  size=44

void FUN_004db47c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  
  uVar1 = param_9[1] - *param_9 >> 3;
  if (uVar1 < param_10) {
    FUN_004e6c2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10 - uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  if (param_10 < uVar1) {
    param_9[1] = *param_9 + param_10 * 8;
  }
  return;
}


// ==== 004dbcc8  FUN_004dbcc8  size=56

void FUN_004dbcc8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  runtime_error *this;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  this = (runtime_error *)
         __cxa_allocate_exception
                   (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004dbce0 to 004dbce7 has its CatchHandler @ 004dbd00 */
  std::runtime_error::runtime_error
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9,
             param_11,param_12,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_005234b8,PTR__ConversionError_005234c0,param_12,param_13,param_14,
              param_15,param_16);
}


// ==== 004de08c  FUN_004de08c  size=536

undefined8
FUN_004de08c(long param_1,ushort *param_2,long *param_3,undefined1 *param_4,long param_5,
            long *param_6,ulong param_7,uint param_8)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  ushort *puVar5;
  byte *pbVar6;
  byte bVar7;
  
  *param_3 = param_1;
  *param_6 = (long)param_4;
  if ((param_8 >> 1 & 1) != 0) {
    if (param_5 - (long)param_4 < 3) {
      return 1;
    }
    *param_6 = (long)(param_4 + 1);
    *param_4 = 0xef;
    puVar4 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar4 + 1);
    *puVar4 = 0xbb;
    puVar4 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar4 + 1);
    *puVar4 = 0xbf;
  }
  puVar5 = (ushort *)*param_3;
  do {
    if (param_2 <= puVar5) {
      return 0;
    }
    uVar2 = *puVar5;
    if (param_7 < uVar2) {
      return 2;
    }
    if (uVar2 < 0x80) {
      pbVar6 = (byte *)*param_6;
      if (param_5 - (long)pbVar6 < 1) {
        return 1;
      }
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = (byte)uVar2;
    }
    else {
      if (uVar2 < 0x800) {
        pbVar6 = (byte *)*param_6;
        if (param_5 - (long)pbVar6 < 2) {
          return 1;
        }
        bVar7 = (byte)(uVar2 >> 6) | 0xc0;
      }
      else {
        if (0x1a < uVar2 >> 0xb) {
          if (uVar2 >> 10 < 0x37) {
            if ((long)param_2 - (long)puVar5 < 4) {
              return 1;
            }
            uVar3 = puVar5[1];
            if ((uVar3 & 0xfc00) != 0xdc00) {
              return 2;
            }
            if (param_5 - *param_6 < 4) {
              return 1;
            }
            if (param_7 < (((ulong)uVar2 & 0x3ff) << 10 | (ulong)uVar3 & 0x3ff) + 0x10000) {
              return 2;
            }
            *param_3 = (long)(puVar5 + 1);
            pbVar6 = (byte *)*param_6;
            uVar1 = (uVar2 >> 6 & 0xf) + 1;
            *param_6 = (long)(pbVar6 + 1);
            *pbVar6 = (byte)(uVar1 >> 2) | 0xf0;
            pbVar6 = (byte *)*param_6;
            *param_6 = (long)(pbVar6 + 1);
            *pbVar6 = (byte)((uVar1 & 3) << 4) | (byte)(uVar2 >> 2) & 0xf | 0x80;
            pbVar6 = (byte *)*param_6;
            *param_6 = (long)(pbVar6 + 1);
            *pbVar6 = (byte)((uVar2 & 3) << 4) | (byte)(uVar3 >> 6) & 0xf | 0x80;
            pbVar6 = (byte *)*param_6;
            *param_6 = (long)(pbVar6 + 1);
            *pbVar6 = (byte)uVar3 & 0x3f | 0x80;
            goto LAB_004de280;
          }
          if (uVar2 < 0xe000) {
            return 2;
          }
        }
        pbVar6 = (byte *)*param_6;
        if (param_5 - (long)pbVar6 < 3) {
          return 1;
        }
        *param_6 = (long)(pbVar6 + 1);
        *pbVar6 = (byte)(uVar2 >> 0xc) | 0xe0;
        pbVar6 = (byte *)*param_6;
        bVar7 = (byte)(uVar2 >> 6) & 0x3f | 0x80;
      }
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = bVar7;
      pbVar6 = (byte *)*param_6;
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = (byte)uVar2 & 0x3f | 0x80;
    }
LAB_004de280:
    puVar5 = (ushort *)(*param_3 + 2);
    *param_3 = (long)puVar5;
  } while( true );
}


// ==== 004de300  FUN_004de300  size=620

undefined8
FUN_004de300(long param_1,byte *param_2,long *param_3,long param_4,ushort *param_5,long *param_6,
            ulong param_7,uint param_8)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort *puVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  long lVar11;
  byte bVar12;
  ushort uVar13;
  ushort uVar14;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar10 = (byte *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (2 < (long)param_2 - (long)pbVar10)) && (*pbVar10 == 0xef)) &&
     ((pbVar10[1] == 0xbb && (pbVar10[2] == 0xbf)))) {
    pbVar10 = pbVar10 + 3;
    *param_3 = (long)pbVar10;
  }
  if (pbVar10 < param_2) {
    puVar6 = (ushort *)*param_6;
    do {
      if (param_5 <= puVar6) {
        return 1;
      }
      bVar3 = *pbVar10;
      uVar9 = (ulong)bVar3;
      if (param_7 < uVar9) {
        return 2;
      }
      if ((char)bVar3 < '\0') {
        if (bVar3 < 0xc2) {
          return 2;
        }
        uVar8 = (uint)bVar3;
        if (bVar3 < 0xe0) {
          if ((long)param_2 - (long)pbVar10 < 2) {
            return 1;
          }
          if ((pbVar10[1] & 0xc0) != 0x80) {
            return 2;
          }
          uVar9 = ((ulong)bVar3 & 0x1f) << 6 | (ulong)pbVar10[1] & 0x3f;
          if (param_7 < uVar9) {
            return 2;
          }
          lVar11 = 2;
          goto LAB_004de488;
        }
        if (bVar3 < 0xf0) {
          if ((long)param_2 - (long)pbVar10 < 3) {
            return 1;
          }
          bVar3 = pbVar10[1];
          if (uVar8 == 0xed) {
            bVar12 = bVar3 & 0xe0;
LAB_004de454:
            if (bVar12 != 0x80) {
              return 2;
            }
          }
          else {
            if (uVar8 != 0xe0) {
              bVar12 = bVar3 & 0xc0;
              goto LAB_004de454;
            }
            if ((bVar3 & 0xe0) != 0xa0) {
              return 2;
            }
          }
          if (((pbVar10[2] & 0xc0) != 0x80) ||
             (uVar1 = ((ulong)bVar3 & 0x3f) << 6, uVar2 = (ulong)pbVar10[2] & 0x3f,
             uVar9 = (ulong)uVar8 << 0xc | uVar1 | uVar2,
             param_7 < ((ulong)uVar8 << 0xc & 0xffc0 | uVar1 | uVar2))) {
            return 2;
          }
          lVar11 = 3;
          goto LAB_004de488;
        }
        if (0xf4 < uVar8) {
          return 2;
        }
        if ((long)param_2 - (long)pbVar10 < 4) {
          return 1;
        }
        bVar12 = pbVar10[1];
        bVar4 = pbVar10[2];
        bVar5 = pbVar10[3];
        uVar13 = (ushort)bVar12;
        if (uVar8 == 0xf4) {
          uVar14 = uVar13 & 0xf0;
LAB_004de4c0:
          if (uVar14 != 0x80) {
            return 2;
          }
        }
        else {
          if (uVar8 != 0xf0) {
            uVar14 = uVar13 & 0xc0;
            goto LAB_004de4c0;
          }
          if (0x2f < (uVar13 + 0x70 & 0xff)) {
            return 2;
          }
        }
        if ((bVar4 & 0xc0) != 0x80) {
          return 2;
        }
        if ((bVar5 & 0xc0) != 0x80) {
          return 2;
        }
        if ((long)param_5 - (long)puVar6 < 4) {
          return 1;
        }
        if (param_7 < (((ulong)bVar3 & 7) << 0x12 | ((ulong)bVar12 & 0x3f) << 0xc |
                       ((ulong)bVar4 & 0x3f) << 6 | (ulong)bVar5 & 0x3f)) {
          return 2;
        }
        *puVar6 = ((uVar13 & 0xf) << 2 | ((bVar3 & 7) << 2 | bVar12 >> 4 & 3) << 6 | bVar4 >> 4 & 3)
                  + 0x3fc0 | 0xd800;
        lVar7 = *param_6;
        lVar11 = 4;
        *param_6 = lVar7 + 2;
        *(ushort *)(lVar7 + 2) = bVar5 & 0x3f | (bVar4 & 0xf) << 6 | 0xdc00;
      }
      else {
        lVar11 = 1;
LAB_004de488:
        *puVar6 = (ushort)uVar9;
      }
      *param_3 = *param_3 + lVar11;
      puVar6 = (ushort *)(*param_6 + 2);
      *param_6 = (long)puVar6;
      pbVar10 = (byte *)*param_3;
    } while (pbVar10 < param_2);
  }
  return 0;
}


// ==== 004de5a0  FUN_004de5a0  size=512

int FUN_004de5a0(byte *param_1,byte *param_2,ulong param_3,ulong param_4,uint param_5)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  ulong uVar5;
  byte bVar6;
  
  pbVar4 = param_1;
  if ((((2 < (long)param_2 - (long)param_1) && ((param_5 >> 2 & 1) != 0)) && (*param_1 == 0xef)) &&
     (param_1[1] == 0xbb)) {
    lVar1 = 3;
    if (param_1[2] != 0xbf) {
      lVar1 = 0;
    }
    pbVar4 = param_1 + lVar1;
  }
  if ((pbVar4 < param_2) && (param_3 != 0)) {
    uVar5 = 0;
    while (bVar2 = *pbVar4, bVar2 <= param_4) {
      if ((char)bVar2 < '\0') {
        if (bVar2 < 0xc2) break;
        if (bVar2 < 0xe0) {
          if ((((long)param_2 - (long)pbVar4 < 2) || ((pbVar4[1] & 0xc0) != 0x80)) ||
             (param_4 < (((ulong)bVar2 & 0x1f) << 6 | (ulong)pbVar4[1] & 0x3f))) break;
          pbVar4 = pbVar4 + 2;
        }
        else if (bVar2 < 0xf0) {
          if ((long)param_2 - (long)pbVar4 < 3) break;
          bVar3 = pbVar4[1];
          if (bVar2 == 0xed) {
            bVar6 = bVar3 & 0xe0;
LAB_004de6f4:
            if (bVar6 != 0x80) break;
          }
          else {
            if (bVar2 != 0xe0) {
              bVar6 = bVar3 & 0xc0;
              goto LAB_004de6f4;
            }
            if ((bVar3 & 0xe0) != 0xa0) break;
          }
          if (((pbVar4[2] & 0xc0) != 0x80) ||
             (param_4 < (((ulong)bVar2 & 0xf) << 0xc | ((ulong)bVar3 & 0x3f) << 6 |
                        (ulong)pbVar4[2] & 0x3f))) break;
          pbVar4 = pbVar4 + 3;
        }
        else {
          if (((0xf4 < bVar2) || ((long)param_2 - (long)pbVar4 < 4)) || (param_3 - uVar5 < 2))
          break;
          bVar3 = pbVar4[1];
          if (bVar2 == 0xf4) {
            bVar6 = bVar3 & 0xf0;
LAB_004de738:
            if (bVar6 != 0x80) break;
          }
          else {
            if (bVar2 != 0xf0) {
              bVar6 = bVar3 & 0xc0;
              goto LAB_004de738;
            }
            if (0x2f < (byte)(bVar3 + 0x70)) break;
          }
          if ((((pbVar4[2] & 0xc0) != 0x80) || ((pbVar4[3] & 0xc0) != 0x80)) ||
             (param_4 < (((ulong)bVar2 & 7) << 0x12 | ((ulong)bVar3 & 0x3f) << 0xc |
                         ((ulong)pbVar4[2] & 0x3f) << 6 | (ulong)pbVar4[3] & 0x3f))) break;
          uVar5 = uVar5 + 1;
          pbVar4 = pbVar4 + 4;
        }
      }
      else {
        pbVar4 = pbVar4 + 1;
      }
      if ((param_2 <= pbVar4) || (uVar5 = uVar5 + 1, param_3 <= uVar5)) break;
    }
  }
  return (int)pbVar4 - (int)param_1;
}


// ==== 004de928  FUN_004de928  size=376

undefined8
FUN_004de928(long param_1,uint *param_2,long *param_3,undefined1 *param_4,long param_5,long *param_6
            ,ulong param_7,uint param_8)

{
  uint uVar1;
  undefined1 *puVar2;
  uint *puVar3;
  byte *pbVar4;
  byte bVar5;
  
  *param_3 = param_1;
  *param_6 = (long)param_4;
  if ((param_8 >> 1 & 1) != 0) {
    if (param_5 - (long)param_4 < 3) {
      return 1;
    }
    *param_6 = (long)(param_4 + 1);
    *param_4 = 0xef;
    puVar2 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar2 + 1);
    *puVar2 = 0xbb;
    puVar2 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar2 + 1);
    *puVar2 = 0xbf;
  }
  puVar3 = (uint *)*param_3;
  while( true ) {
    if (param_2 <= puVar3) {
      return 0;
    }
    uVar1 = *puVar3;
    if (uVar1 >> 0xb == 0x1b || param_7 < uVar1) break;
    if (uVar1 < 0x80) {
      pbVar4 = (byte *)*param_6;
      if (param_5 - (long)pbVar4 < 1) {
        return 1;
      }
      *param_6 = (long)(pbVar4 + 1);
      *pbVar4 = (byte)uVar1;
    }
    else {
      if (uVar1 < 0x800) {
        pbVar4 = (byte *)*param_6;
        if (param_5 - (long)pbVar4 < 2) {
          return 1;
        }
        bVar5 = (byte)(uVar1 >> 6) | 0xc0;
      }
      else {
        pbVar4 = (byte *)*param_6;
        if (uVar1 >> 0x10 == 0) {
          if (param_5 - (long)pbVar4 < 3) {
            return 1;
          }
          bVar5 = (byte)(uVar1 >> 0xc) | 0xe0;
        }
        else {
          if (param_5 - (long)pbVar4 < 4) {
            return 1;
          }
          *param_6 = (long)(pbVar4 + 1);
          *pbVar4 = (byte)(uVar1 >> 0x12) | 0xf0;
          pbVar4 = (byte *)*param_6;
          bVar5 = (byte)(uVar1 >> 0xc) & 0x3f | 0x80;
        }
        *param_6 = (long)(pbVar4 + 1);
        *pbVar4 = bVar5;
        pbVar4 = (byte *)*param_6;
        bVar5 = (byte)(uVar1 >> 6) & 0x3f | 0x80;
      }
      *param_6 = (long)(pbVar4 + 1);
      *pbVar4 = bVar5;
      pbVar4 = (byte *)*param_6;
      *param_6 = (long)(pbVar4 + 1);
      *pbVar4 = (byte)uVar1 & 0x3f | 0x80;
    }
    puVar3 = (uint *)(*param_3 + 4);
    *param_3 = (long)puVar3;
  }
  return 2;
}


// ==== 004deafc  FUN_004deafc  size=540

undefined8
FUN_004deafc(long param_1,byte *param_2,long *param_3,ulong param_4,undefined4 *param_5,
            ulong *param_6,ulong param_7,uint param_8)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte bVar7;
  ulong uVar8;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar6 = (byte *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (2 < (long)param_2 - (long)pbVar6)) && (*pbVar6 == 0xef)) &&
     ((pbVar6[1] == 0xbb && (pbVar6[2] == 0xbf)))) {
    pbVar6 = pbVar6 + 3;
    *param_3 = (long)pbVar6;
  }
  if (pbVar6 < param_2) {
    puVar5 = (undefined4 *)*param_6;
    do {
      if (param_5 <= puVar5) {
        return 1;
      }
      bVar3 = *pbVar6;
      uVar1 = (uint)bVar3;
      uVar8 = (ulong)uVar1;
      if ((char)bVar3 < '\0') {
        if (uVar1 < 0xc2) {
          return 2;
        }
        if (uVar1 < 0xe0) {
          if ((long)param_2 - (long)pbVar6 < 2) {
            return 1;
          }
          if ((pbVar6[1] & 0xc0) != 0x80) {
            return 2;
          }
          lVar4 = 2;
          uVar8 = ((ulong)bVar3 & 0x1f) << 6 | (ulong)pbVar6[1] & 0x3f;
          if (param_7 < uVar8) {
            return 2;
          }
        }
        else if (uVar1 < 0xf0) {
          if ((long)param_2 - (long)pbVar6 < 3) {
            return 1;
          }
          bVar2 = pbVar6[1];
          if (uVar1 == 0xed) {
            bVar7 = bVar2 & 0xe0;
LAB_004dec4c:
            if (bVar7 != 0x80) {
              return 2;
            }
          }
          else {
            if (uVar1 != 0xe0) {
              bVar7 = bVar2 & 0xc0;
              goto LAB_004dec4c;
            }
            if ((bVar2 & 0xe0) != 0xa0) {
              return 2;
            }
          }
          if (((pbVar6[2] & 0xc0) != 0x80) ||
             (uVar8 = ((ulong)bVar3 & 0xf) << 0xc | ((ulong)bVar2 & 0x3f) << 6 |
                      (ulong)pbVar6[2] & 0x3f, param_7 < uVar8)) {
            return 2;
          }
          lVar4 = 3;
        }
        else {
          if (0xf4 < uVar1) {
            return 2;
          }
          if ((long)param_2 - (long)pbVar6 < 4) {
            return 1;
          }
          bVar2 = pbVar6[1];
          if (uVar1 == 0xf4) {
            bVar7 = bVar2 & 0xf0;
LAB_004dec90:
            if (bVar7 != 0x80) {
              return 2;
            }
          }
          else {
            if (uVar1 != 0xf0) {
              bVar7 = bVar2 & 0xc0;
              goto LAB_004dec90;
            }
            if (0x2f < (byte)(bVar2 + 0x70)) {
              return 2;
            }
          }
          if ((pbVar6[2] & 0xc0) != 0x80) {
            return 2;
          }
          if ((pbVar6[3] & 0xc0) != 0x80) {
            return 2;
          }
          uVar8 = ((ulong)bVar3 & 7) << 0x12 | ((ulong)bVar2 & 0x3f) << 0xc |
                  ((ulong)pbVar6[2] & 0x3f) << 6 | (ulong)pbVar6[3] & 0x3f;
          if (param_7 < uVar8) {
            return 2;
          }
          lVar4 = 4;
        }
      }
      else {
        if (param_7 < bVar3) {
          return 2;
        }
        lVar4 = 1;
      }
      *puVar5 = (int)uVar8;
      *param_3 = *param_3 + lVar4;
      puVar5 = (undefined4 *)(*param_6 + 4);
      *param_6 = (ulong)puVar5;
      pbVar6 = (byte *)*param_3;
    } while (pbVar6 < param_2);
  }
  return 0;
}


// ==== 004ded4c  FUN_004ded4c  size=512

int FUN_004ded4c(byte *param_1,byte *param_2,ulong param_3,ulong param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  byte bVar7;
  
  pbVar4 = param_1;
  if ((((2 < (long)param_2 - (long)param_1) && ((param_5 >> 2 & 1) != 0)) && (*param_1 == 0xef)) &&
     (param_1[1] == 0xbb)) {
    lVar6 = 3;
    if (param_1[2] != 0xbf) {
      lVar6 = 0;
    }
    pbVar4 = param_1 + lVar6;
  }
  if ((pbVar4 < param_2) && (param_3 != 0)) {
    uVar5 = 1;
    do {
      bVar2 = *pbVar4;
      if ((char)bVar2 < '\0') {
        if (bVar2 < 0xc2) break;
        if (bVar2 < 0xe0) {
          if ((((long)param_2 - (long)pbVar4 < 2) || ((pbVar4[1] & 0xc0) != 0x80)) ||
             (param_4 < (((ulong)bVar2 & 0x1f) << 6 | (ulong)pbVar4[1] & 0x3f))) break;
          lVar6 = 2;
        }
        else if (bVar2 < 0xf0) {
          if ((long)param_2 - (long)pbVar4 < 3) break;
          bVar1 = pbVar4[1];
          if (bVar2 == 0xed) {
            bVar7 = bVar1 & 0xe0;
LAB_004dee9c:
            if (bVar7 != 0x80) break;
          }
          else {
            if (bVar2 != 0xe0) {
              bVar7 = bVar1 & 0xc0;
              goto LAB_004dee9c;
            }
            if ((bVar1 & 0xe0) != 0xa0) break;
          }
          if (((pbVar4[2] & 0xc0) != 0x80) ||
             (param_4 < (((ulong)bVar2 & 0xf) << 0xc | ((ulong)bVar1 & 0x3f) << 6 |
                        (ulong)pbVar4[2] & 0x3f))) break;
          lVar6 = 3;
        }
        else {
          if ((0xf4 < bVar2) || ((long)param_2 - (long)pbVar4 < 4)) break;
          bVar1 = pbVar4[1];
          if (bVar2 == 0xf4) {
            bVar7 = bVar1 & 0xf0;
LAB_004deee0:
            if (bVar7 != 0x80) break;
          }
          else {
            if (bVar2 != 0xf0) {
              bVar7 = bVar1 & 0xc0;
              goto LAB_004deee0;
            }
            if (0x2f < (byte)(bVar1 + 0x70)) break;
          }
          if ((((pbVar4[2] & 0xc0) != 0x80) || ((pbVar4[3] & 0xc0) != 0x80)) ||
             (param_4 < (((ulong)bVar2 & 7) << 0x12 | ((ulong)bVar1 & 0x3f) << 0xc |
                         ((ulong)pbVar4[2] & 0x3f) << 6 | (ulong)pbVar4[3] & 0x3f))) break;
          lVar6 = 4;
        }
      }
      else {
        if (param_4 < bVar2) break;
        lVar6 = 1;
      }
      pbVar4 = pbVar4 + lVar6;
      if ((param_2 <= pbVar4) || (bVar3 = param_3 <= uVar5, uVar5 = uVar5 + 1, bVar3)) break;
    } while( true );
  }
  return (int)pbVar4 - (int)param_1;
}


// ==== 004df6f4  FUN_004df6f4  size=284

undefined8
FUN_004df6f4(long param_1,uint *param_2,long *param_3,undefined1 *param_4,long param_5,long *param_6
            ,ulong param_7,uint param_8)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined1 *puVar4;
  uint *puVar5;
  byte *pbVar6;
  
  *param_3 = param_1;
  *param_6 = (long)param_4;
  if ((param_8 >> 1 & 1) != 0) {
    if (param_5 - (long)param_4 < 2) {
      return 1;
    }
    *param_6 = (long)(param_4 + 1);
    *param_4 = 0xfe;
    puVar4 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar4 + 1);
    *puVar4 = 0xff;
  }
  puVar5 = (uint *)*param_3;
  while( true ) {
    if (param_2 <= puVar5) {
      return 0;
    }
    uVar2 = *puVar5;
    if (uVar2 >> 0xb == 0x1b || param_7 < uVar2) break;
    pbVar6 = (byte *)*param_6;
    bVar3 = (byte)(uVar2 >> 8);
    if ((uVar2 & 0xffff0000) == 0) {
      if (param_5 - (long)pbVar6 < 2) {
        return 1;
      }
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = bVar3;
    }
    else {
      if (param_5 - (long)pbVar6 < 4) {
        return 1;
      }
      iVar1 = (uVar2 >> 10 & 0x7c0) + 0x3fc0;
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = (byte)((uint)iVar1 >> 8) | 0xd8;
      pbVar6 = (byte *)*param_6;
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = (byte)iVar1 | (byte)(uVar2 >> 10) & 0x3f;
      pbVar6 = (byte *)*param_6;
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = bVar3 & 3 | 0xdc;
    }
    puVar4 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar4 + 1);
    *puVar4 = (char)uVar2;
    puVar5 = (uint *)(*param_3 + 4);
    *param_3 = (long)puVar5;
  }
  return 2;
}


// ==== 004df874  FUN_004df874  size=284

bool FUN_004df874(long param_1,byte *param_2,long *param_3,ulong param_4,undefined4 *param_5,
                 ulong *param_6,ulong param_7,uint param_8)

{
  byte bVar1;
  ushort uVar2;
  ulong uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  ulong uVar6;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar4 = (byte *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (1 < (long)param_2 - (long)pbVar4)) && (*pbVar4 == 0xfe)) &&
     (pbVar4[1] == 0xff)) {
    pbVar4 = pbVar4 + 2;
    *param_3 = (long)pbVar4;
  }
  if (pbVar4 < param_2 + -1) {
    puVar5 = (undefined4 *)*param_6;
    do {
      if (param_5 <= puVar5) break;
      uVar2 = CONCAT11(*pbVar4,pbVar4[1]);
      uVar6 = (ulong)uVar2;
      bVar1 = *pbVar4 & 0xfc;
      if (bVar1 == 0xd8) {
        if ((long)param_2 - (long)pbVar4 < 4) {
          return true;
        }
        if ((pbVar4[2] & 0xfc) != 0xdc) {
          return true;
        }
        uVar6 = (((ulong)uVar2 & 0x3ff) << 10 | ((ulong)pbVar4[2] & 3) << 8 | (ulong)pbVar4[3]) +
                0x10000;
        if (param_7 < uVar6) {
          return true;
        }
        uVar3 = 4;
      }
      else {
        if (bVar1 == 0xdc) {
          return true;
        }
        uVar3 = 2;
        if (param_7 < uVar6) goto LAB_004df97c;
      }
      *puVar5 = (int)uVar6;
      *param_3 = *param_3 + uVar3;
      puVar5 = (undefined4 *)(*param_6 + 4);
      *param_6 = (ulong)puVar5;
      pbVar4 = (byte *)*param_3;
    } while (pbVar4 < param_2 + -1);
  }
  uVar3 = (ulong)(pbVar4 < param_2);
LAB_004df97c:
  return SUB81(uVar3,0);
}


// ==== 004df9c8  FUN_004df9c8  size=236

int FUN_004df9c8(byte *param_1,long param_2,ulong param_3,ulong param_4,uint param_5)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  byte *pbVar4;
  ulong uVar5;
  
  pbVar4 = param_1;
  if (((1 < param_2 - (long)param_1) && ((param_5 >> 2 & 1) != 0)) && (*param_1 == 0xfe)) {
    pbVar4 = param_1 + (ulong)(param_1[1] == 0xff) * 2;
  }
  if ((pbVar4 < (byte *)(param_2 + -1)) && (param_3 != 0)) {
    uVar5 = 1;
    do {
      uVar2 = CONCAT11(*pbVar4,pbVar4[1]);
      bVar1 = *pbVar4 & 0xfc;
      if (bVar1 == 0xd8) {
        if (((param_2 - (long)pbVar4 < 4) || ((pbVar4[2] & 0xfc) != 0xdc)) ||
           (param_4 < (((ulong)uVar2 & 0x3ff) << 10 | ((ulong)pbVar4[2] & 3) << 8 | (ulong)pbVar4[3]
                      ) + 0x10000)) break;
        pbVar4 = pbVar4 + 4;
      }
      else {
        if (bVar1 == 0xdc || param_4 < uVar2) break;
        pbVar4 = pbVar4 + 2;
      }
      if (((byte *)(param_2 + -1) <= pbVar4) || (bVar3 = param_3 <= uVar5, uVar5 = uVar5 + 1, bVar3)
         ) break;
    } while( true );
  }
  return (int)pbVar4 - (int)param_1;
}


// ==== 004dfb30  FUN_004dfb30  size=300

undefined8
FUN_004dfb30(long param_1,uint *param_2,long *param_3,undefined1 *param_4,long param_5,long *param_6
            ,ulong param_7,uint param_8)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined1 *puVar4;
  uint *puVar5;
  byte *pbVar6;
  
  *param_3 = param_1;
  *param_6 = (long)param_4;
  if ((param_8 >> 1 & 1) != 0) {
    if (param_5 - (long)param_4 < 2) {
      return 1;
    }
    *param_6 = (long)(param_4 + 1);
    *param_4 = 0xff;
    puVar4 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar4 + 1);
    *puVar4 = 0xfe;
  }
  puVar5 = (uint *)*param_3;
  while( true ) {
    if (param_2 <= puVar5) {
      return 0;
    }
    uVar2 = *puVar5;
    if (uVar2 >> 0xb == 0x1b || param_7 < uVar2) break;
    pbVar6 = (byte *)*param_6;
    bVar3 = (byte)(uVar2 >> 8);
    if ((uVar2 & 0xffff0000) == 0) {
      if (param_5 - (long)pbVar6 < 2) {
        return 1;
      }
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = (byte)uVar2;
      pbVar6 = (byte *)*param_6;
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = bVar3;
    }
    else {
      if (param_5 - (long)pbVar6 < 4) {
        return 1;
      }
      iVar1 = (uVar2 >> 10 & 0x7c0) + 0x3fc0;
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = (byte)iVar1 | (byte)(uVar2 >> 10) & 0x3f;
      pbVar6 = (byte *)*param_6;
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = (byte)((uint)iVar1 >> 8) | 0xd8;
      pbVar6 = (byte *)*param_6;
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = (byte)uVar2;
      pbVar6 = (byte *)*param_6;
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = bVar3 & 3 | 0xdc;
    }
    puVar5 = (uint *)(*param_3 + 4);
    *param_3 = (long)puVar5;
  }
  return 2;
}


// ==== 004dfcc0  FUN_004dfcc0  size=284

bool FUN_004dfcc0(long param_1,ushort *param_2,long *param_3,ulong param_4,undefined4 *param_5,
                 ulong *param_6,ulong param_7,uint param_8)

{
  byte bVar1;
  ulong uVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  
  *param_3 = param_1;
  *param_6 = param_4;
  puVar3 = (ushort *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (1 < (long)param_2 - (long)puVar3)) && ((char)*puVar3 == -1))
     && (*(char *)((long)puVar3 + 1) == -2)) {
    puVar3 = puVar3 + 1;
    *param_3 = (long)puVar3;
  }
  if (puVar3 < (ushort *)((long)param_2 + -1)) {
    puVar4 = (undefined4 *)*param_6;
    do {
      if (param_5 <= puVar4) break;
      uVar5 = (ulong)*puVar3;
      bVar1 = *(byte *)((long)puVar3 + 1) & 0xfc;
      if (bVar1 == 0xd8) {
        if ((long)param_2 - (long)puVar3 < 4) {
          return true;
        }
        if ((*(byte *)((long)puVar3 + 3) & 0xfc) != 0xdc) {
          return true;
        }
        uVar5 = (((ulong)*puVar3 & 0x3ff) << 10 |
                ((ulong)*(byte *)((long)puVar3 + 3) & 3) << 8 | (ulong)(byte)puVar3[1]) + 0x10000;
        if (param_7 < uVar5) {
          return true;
        }
        uVar2 = 4;
      }
      else {
        if (bVar1 == 0xdc) {
          return true;
        }
        uVar2 = 2;
        if (param_7 < uVar5) goto LAB_004dfdc8;
      }
      *puVar4 = (int)uVar5;
      *param_3 = *param_3 + uVar2;
      puVar4 = (undefined4 *)(*param_6 + 4);
      *param_6 = (ulong)puVar4;
      puVar3 = (ushort *)*param_3;
    } while (puVar3 < (ushort *)((long)param_2 + -1));
  }
  uVar2 = (ulong)(puVar3 < param_2);
LAB_004dfdc8:
  return SUB81(uVar2,0);
}


// ==== 004dfe14  FUN_004dfe14  size=236

int FUN_004dfe14(ushort *param_1,long param_2,ulong param_3,ulong param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  ushort *puVar3;
  ulong uVar4;
  
  puVar3 = param_1;
  if (((1 < param_2 - (long)param_1) && ((param_5 >> 2 & 1) != 0)) && ((char)*param_1 == -1)) {
    puVar3 = param_1 + (*(char *)((long)param_1 + 1) == -2);
  }
  if ((puVar3 < (ushort *)(param_2 + -1)) && (param_3 != 0)) {
    uVar4 = 1;
    do {
      bVar1 = *(byte *)((long)puVar3 + 1) & 0xfc;
      if (bVar1 == 0xd8) {
        if (((param_2 - (long)puVar3 < 4) || ((*(byte *)((long)puVar3 + 3) & 0xfc) != 0xdc)) ||
           (param_4 < (((ulong)*puVar3 & 0x3ff) << 10 |
                      ((ulong)*(byte *)((long)puVar3 + 3) & 3) << 8 | (ulong)(byte)puVar3[1]) +
                      0x10000)) break;
        puVar3 = puVar3 + 2;
      }
      else {
        if (bVar1 == 0xdc || param_4 < *puVar3) break;
        puVar3 = puVar3 + 1;
      }
      if (((ushort *)(param_2 + -1) <= puVar3) ||
         (bVar2 = param_3 <= uVar4, uVar4 = uVar4 + 1, bVar2)) break;
    } while( true );
  }
  return (int)puVar3 - (int)param_1;
}


// ==== 004e058c  FUN_004e058c  size=540

undefined8
FUN_004e058c(long param_1,uint *param_2,long *param_3,undefined1 *param_4,long param_5,long *param_6
            ,ulong param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint *puVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  
  *param_3 = param_1;
  *param_6 = (long)param_4;
  if ((param_8 >> 1 & 1) != 0) {
    if (param_5 - (long)param_4 < 3) {
      return 1;
    }
    *param_6 = (long)(param_4 + 1);
    *param_4 = 0xef;
    puVar3 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar3 + 1);
    *puVar3 = 0xbb;
    puVar3 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar3 + 1);
    *puVar3 = 0xbf;
  }
  puVar4 = (uint *)*param_3;
  do {
    if (param_2 <= puVar4) {
      return 0;
    }
    uVar1 = *puVar4;
    if (param_7 < ((ulong)uVar1 & 0xffff)) {
      return 2;
    }
    uVar7 = (uint)((ulong)uVar1 & 0xffff);
    if (uVar7 < 0x80) {
      pbVar5 = (byte *)*param_6;
      if (param_5 - (long)pbVar5 < 1) {
        return 1;
      }
      *param_6 = (long)(pbVar5 + 1);
      *pbVar5 = (byte)uVar1;
    }
    else {
      if (uVar7 < 0x800) {
        pbVar5 = (byte *)*param_6;
        if (param_5 - (long)pbVar5 < 2) {
          return 1;
        }
        bVar6 = (byte)(uVar1 >> 6) | 0xc0;
      }
      else {
        if (0x1a < uVar7 >> 0xb) {
          if (uVar7 >> 10 < 0x37) {
            if ((long)param_2 - (long)puVar4 < 8) {
              return 1;
            }
            uVar2 = puVar4[1];
            if ((uVar2 & 0xfc00) != 0xdc00) {
              return 2;
            }
            if (param_5 - *param_6 < 4) {
              return 1;
            }
            if (param_7 < ((ulong)(uVar7 << 10) & 0xffc00 | (ulong)uVar2 & 0x3ff) + 0x10000) {
              return 2;
            }
            *param_3 = (long)(puVar4 + 1);
            pbVar5 = (byte *)*param_6;
            uVar7 = (uVar1 >> 6 & 0xf) + 1;
            *param_6 = (long)(pbVar5 + 1);
            *pbVar5 = (byte)(uVar7 >> 2) | 0xf0;
            pbVar5 = (byte *)*param_6;
            *param_6 = (long)(pbVar5 + 1);
            *pbVar5 = (byte)(uVar1 >> 2) & 0xf | (byte)((uVar7 & 3) << 4) | 0x80;
            pbVar5 = (byte *)*param_6;
            *param_6 = (long)(pbVar5 + 1);
            *pbVar5 = (byte)((uVar1 & 3) << 4) | (byte)(uVar2 >> 6) & 0xf | 0x80;
            pbVar5 = (byte *)*param_6;
            *param_6 = (long)(pbVar5 + 1);
            *pbVar5 = (byte)uVar2 & 0x3f | 0x80;
            goto LAB_004e0784;
          }
          if (uVar7 < 0xe000) {
            return 2;
          }
        }
        pbVar5 = (byte *)*param_6;
        if (param_5 - (long)pbVar5 < 3) {
          return 1;
        }
        *param_6 = (long)(pbVar5 + 1);
        *pbVar5 = (byte)(uVar7 >> 0xc) | 0xe0;
        pbVar5 = (byte *)*param_6;
        bVar6 = (byte)(uVar1 >> 6) & 0x3f | 0x80;
      }
      *param_6 = (long)(pbVar5 + 1);
      *pbVar5 = bVar6;
      pbVar5 = (byte *)*param_6;
      *param_6 = (long)(pbVar5 + 1);
      *pbVar5 = (byte)uVar1 & 0x3f | 0x80;
    }
LAB_004e0784:
    puVar4 = (uint *)(*param_3 + 4);
    *param_3 = (long)puVar4;
  } while( true );
}


// ==== 004e080c  FUN_004e080c  size=616

undefined8
FUN_004e080c(long param_1,byte *param_2,long *param_3,long param_4,uint *param_5,long *param_6,
            ulong param_7,uint param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  long lVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar7 = (byte *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (2 < (long)param_2 - (long)pbVar7)) && (*pbVar7 == 0xef)) &&
     ((pbVar7[1] == 0xbb && (pbVar7[2] == 0xbf)))) {
    pbVar7 = pbVar7 + 3;
    *param_3 = (long)pbVar7;
  }
  if (pbVar7 < param_2) {
    puVar4 = (uint *)*param_6;
    do {
      if (param_5 <= puVar4) {
        return 1;
      }
      bVar1 = *pbVar7;
      uVar6 = (ulong)bVar1;
      if (param_7 < uVar6) {
        return 2;
      }
      if ((char)bVar1 < '\0') {
        if (bVar1 < 0xc2) {
          return 2;
        }
        if (bVar1 < 0xe0) {
          if ((long)param_2 - (long)pbVar7 < 2) {
            return 1;
          }
          if ((pbVar7[1] & 0xc0) != 0x80) {
            return 2;
          }
          uVar6 = ((ulong)bVar1 & 0x1f) << 6 | (ulong)pbVar7[1] & 0x3f;
          if (param_7 < uVar6) {
            return 2;
          }
          lVar8 = 2;
          goto LAB_004e0990;
        }
        if (bVar1 < 0xf0) {
          if ((long)param_2 - (long)pbVar7 < 3) {
            return 1;
          }
          bVar2 = pbVar7[1];
          if (bVar1 == 0xed) {
            bVar9 = bVar2 & 0xe0;
LAB_004e095c:
            if (bVar9 != 0x80) {
              return 2;
            }
          }
          else {
            if (bVar1 != 0xe0) {
              bVar9 = bVar2 & 0xc0;
              goto LAB_004e095c;
            }
            if ((bVar2 & 0xe0) != 0xa0) {
              return 2;
            }
          }
          if (((pbVar7[2] & 0xc0) != 0x80) ||
             (uVar6 = ((ulong)bVar1 & 0xf) << 0xc | ((ulong)bVar2 & 0x3f) << 6 |
                      (ulong)pbVar7[2] & 0x3f, param_7 < uVar6)) {
            return 2;
          }
          lVar8 = 3;
          goto LAB_004e0990;
        }
        if (0xf4 < bVar1) {
          return 2;
        }
        if ((long)param_2 - (long)pbVar7 < 4) {
          return 1;
        }
        bVar2 = pbVar7[1];
        bVar9 = pbVar7[2];
        bVar3 = pbVar7[3];
        uVar10 = (uint)bVar2;
        if (bVar1 == 0xf4) {
          uVar11 = uVar10 & 0xf0;
LAB_004e09c8:
          if (uVar11 != 0x80) {
            return 2;
          }
        }
        else {
          if (bVar1 != 0xf0) {
            uVar11 = uVar10 & 0xc0;
            goto LAB_004e09c8;
          }
          if (0x2f < (uVar10 + 0x70 & 0xff)) {
            return 2;
          }
        }
        if ((bVar9 & 0xc0) != 0x80) {
          return 2;
        }
        if ((bVar3 & 0xc0) != 0x80) {
          return 2;
        }
        if ((long)param_5 - (long)puVar4 < 8) {
          return 1;
        }
        if (param_7 < (((ulong)bVar1 & 7) << 0x12 | ((ulong)bVar2 & 0x3f) << 0xc |
                       ((ulong)bVar9 & 0x3f) << 6 | (ulong)bVar3 & 0x3f)) {
          return 2;
        }
        *puVar4 = ((uVar10 & 0xf) << 2 | ((bVar1 & 7) << 2 | bVar2 >> 4 & 3) << 6 | bVar9 >> 4 & 3)
                  - 0x40 | 0xd800;
        lVar5 = *param_6;
        lVar8 = 4;
        *param_6 = lVar5 + 4;
        *(uint *)(lVar5 + 4) = bVar3 & 0x3f | (bVar9 & 0xf) << 6 | 0xdc00;
      }
      else {
        lVar8 = 1;
LAB_004e0990:
        *puVar4 = (uint)uVar6;
      }
      *param_3 = *param_3 + lVar8;
      puVar4 = (uint *)(*param_6 + 4);
      *param_6 = (long)puVar4;
      pbVar7 = (byte *)*param_3;
    } while (pbVar7 < param_2);
  }
  return 0;
}


// ==== 004e0e98  FUN_004e0e98  size=144

void FUN_004e0e98(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ulong *param_9,wchar_t *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t __n;
  undefined8 extraout_x1;
  wchar_t *__s1;
  ulong uVar1;
  undefined1 extraout_q0 [16];
  
  __n = wcslen(param_10);
  if (0x3fffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 5) {
    __s1 = (wchar_t *)((long)param_9 + 4);
    *(char *)param_9 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_004e0f0c;
  }
  else {
    uVar1 = __n + 4 & 0xfffffffffffffffc;
    __s1 = (wchar_t *)
           operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        uVar1 << 2,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16
                       );
    param_9[1] = __n;
    param_9[2] = (ulong)__s1;
    *param_9 = uVar1 | 1;
  }
                    /* try { // try from 004e0efc to 004e0f0b has its CatchHandler @ 004e0f28 */
  wmemcpy(__s1,param_10,__n);
LAB_004e0f0c:
  __s1[__n] = L'\0';
  return;
}


// ==== 004e1154  FUN_004e1154  size=160

undefined8 FUN_004e1154(char *param_1,char *param_2,__locale_t param_3)

{
  bool bVar1;
  int iVar2;
  wchar_t local_2c;
  __locale_t local_28;
  
  if (*param_2 != '\0') {
    if (param_2[1] == '\0') {
      *param_1 = *param_2;
      return 1;
    }
    bVar1 = FUN_004e1434(&local_2c,param_2,param_3);
    if (bVar1) {
      local_28 = uselocale(param_3);
                    /* try { // try from 004e1194 to 004e119b has its CatchHandler @ 004e11f4 */
      iVar2 = wctob(local_2c);
      FUN_004e6770(&local_28);
      if (((iVar2 != -1) || (iVar2 = 0x20, local_2c == L'\x202f')) || (local_2c == L'\xa0')) {
        *param_1 = (char)iVar2;
        return 1;
      }
    }
  }
  return 0;
}


// ==== 004e1208  FUN_004e1208  size=24

void FUN_004e1208(undefined8 *param_1)

{
  if ((__locale_t)*param_1 != (__locale_t)0x0) {
                    /* try { // try from 004e1214 to 004e1217 has its CatchHandler @ 004e1220 */
    freelocale((__locale_t)*param_1);
  }
  return;
}


// ==== 004e1434  FUN_004e1434  size=148

bool FUN_004e1434(wchar_t *param_1,char *param_2,__locale_t param_3)

{
  bool bVar1;
  size_t sVar2;
  wchar_t local_3c;
  mbstate_t local_38;
  __locale_t local_28;
  
  if (*param_2 == '\0') {
    bVar1 = false;
  }
  else {
    local_38.__count = 0;
    local_38.__value = (_union_27)0x0;
    sVar2 = strlen(param_2);
    local_28 = uselocale(param_3);
                    /* try { // try from 004e1474 to 004e1487 has its CatchHandler @ 004e14c8 */
    sVar2 = mbrtowc(&local_3c,param_2,sVar2,&local_38);
    FUN_004e6770(&local_28);
    if (sVar2 < 0xfffffffffffffffe) {
      *param_1 = local_3c;
    }
    bVar1 = sVar2 < 0xfffffffffffffffe;
  }
  return bVar1;
}


