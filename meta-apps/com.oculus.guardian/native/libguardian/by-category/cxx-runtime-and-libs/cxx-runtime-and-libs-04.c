// cxx-runtime-and-libs part 4 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004388fc  WritePosefArrayToJson  [symbol]
//   00437b68  WritePosefToJson  [symbol]
//   00437c54  WritePosefToJson  [symbol]
//   0043795c  WriteQuatfToJson  [symbol]
//   00437b60  WriteQuatfToJson  [symbol]
//   004384e0  WriteRectfToJson  [symbol]
//   0043857c  WriteRectfToJson  [symbol]
//   004970e8  WriteToStringAndLog  [symbol]
//   00438584  WriteUint32ArrayToJson  [symbol]
//   00438688  WriteUint32ArrayToJson  [symbol]
//   00438a28  WriteVector3fArrayToJson  [symbol]
//   00438b80  WriteVector3fArrayToJson  [symbol]
//   004377cc  WriteVector3fToJson  [symbol]
//   00437954  WriteVector3fToJson  [symbol]
//   004a5814  Zero  [symbol]
//   002ca6f4  _INIT_0  [symbol]
//   002ca738  _INIT_1  [symbol]
//   002cd6ec  _INIT_10  [symbol]
//   004073f4  _INIT_100  [symbol]
//   00407690  _INIT_101  [symbol]
//   0040e8b4  _INIT_102  [symbol]
//   0040eb58  _INIT_103  [symbol]
//   004125d0  _INIT_104  [symbol]
//   0041286c  _INIT_105  [symbol]
//   00416bf0  _INIT_106  [symbol]
//   00416e8c  _INIT_107  [symbol]
//   00416ed8  _INIT_108  [symbol]
//   0041b3e8  _INIT_109  [symbol]
//   002cef14  _INIT_11  [symbol]
//   0041b6d0  _INIT_110  [symbol]
//   00420604  _INIT_111  [symbol]
//   00420e04  _INIT_112  [symbol]
//   00420b14  _INIT_113  [symbol]
//   0042b40c  _INIT_114  [symbol]
//   0042b720  _INIT_115  [symbol]
//   0042eddc  _INIT_116  [symbol]
//   0042f218  _INIT_117  [symbol]
//   004339d0  _INIT_118  [symbol]
//   00434f00  _INIT_119  [symbol]
//   002d7900  _INIT_12  [symbol]
//   00439284  _INIT_120  [symbol]
//   0043a018  _INIT_121  [symbol]
//   0043aa0c  _INIT_122  [symbol]
//   0043ace8  _INIT_123  [symbol]
//   0043c88c  _INIT_124  [symbol]
//   0043e030  _INIT_125  [symbol]
//   0043e3e4  _INIT_126  [symbol]
//   004510ec  _INIT_127  [symbol]
//   0045e850  _INIT_128  [symbol]
//   0045f040  _INIT_129  [symbol]
//   002d95a8  _INIT_13  [symbol]
//   00461168  _INIT_130  [symbol]
//   00464394  _INIT_131  [symbol]
//   004663b0  _INIT_132  [symbol]
//   0048fc70  _INIT_133  [symbol]
//   0048fe90  _INIT_134  [symbol]
//   0049c3d4  _INIT_135  [symbol]
//   0049d0e0  _INIT_136  [symbol]
//   0049d730  _INIT_137  [symbol]
//   004aa944  _INIT_138  [symbol]
//   00505f40  _INIT_139  [symbol]
//   002d99e4  _INIT_14  [symbol]
//   002dcd80  _INIT_15  [symbol]
//   002ddbbc  _INIT_16  [symbol]
//   002e7634  _INIT_17  [symbol]
//   002e8fc4  _INIT_18  [symbol]
//   002e9450  _INIT_19  [symbol]
//   002ca78c  _INIT_2  [symbol]
//   002ed894  _INIT_20  [symbol]
//   002ef6dc  _INIT_21  [symbol]
//   002f8ee4  _INIT_22  [symbol]
//   002fc3a4  _INIT_23  [symbol]
//   002fdb9c  _INIT_24  [symbol]
//   003007e8  _INIT_25  [symbol]
//   00302894  _INIT_26  [symbol]
//   00305200  _INIT_27  [symbol]
//   00308500  _INIT_28  [symbol]
//   00308d28  _INIT_29  [symbol]
//   002ca7e0  _INIT_3  [symbol]
//   00309538  _INIT_30  [symbol]
//   0030a4b0  _INIT_31  [symbol]
//   0030d3c0  _INIT_32  [symbol]
//   0030d848  _INIT_33  [symbol]

// ==== 004388fc  WritePosefArrayToJson  size=300

/* OVR::Guardian::JSONUtils::WritePosefArrayToJson(ksJson*, char const*,
   std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > > const&) */

void OVR::Guardian::JSONUtils::WritePosefArrayToJson(ksJson *param_1,char *param_2,vector *param_3)

{
  float *pfVar1;
  float *pfVar2;
  bool bVar3;
  long *plVar4;
  size_t sVar5;
  char *__dest;
  ksJson *pkVar6;
  
  if ((param_1 == (ksJson *)0x0) || (*(int *)(param_1 + 0x10) != 7)) {
    plVar4 = (long *)0x0;
    bVar3 = true;
  }
  else {
    plVar4 = (long *)FUN_002fb360();
    sVar5 = strlen(param_2);
    __dest = malloc(sVar5 + 1);
    *plVar4 = (long)__dest;
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_2);
      *(undefined1 *)(*plVar4 + sVar5) = 0;
    }
    FUN_002ff0c4(plVar4,0);
    bVar3 = false;
    *(undefined4 *)(plVar4 + 2) = 8;
  }
  pfVar2 = *(float **)(param_3 + 8);
                    /* catch() { ... } // from try @ 00438844 with catch @ 00438988 */
  for (pfVar1 = *(float **)param_3; pfVar1 != pfVar2; pfVar1 = pfVar1 + 7) {
    if ((bVar3) || ((int)plVar4[2] != 8)) {
      pkVar6 = (ksJson *)0x0;
    }
    else {
      pkVar6 = (ksJson *)FUN_002fb360(plVar4);
      if (pkVar6 != (ksJson *)0x0) {
        FUN_002ff0c4(pkVar6,0);
        *(undefined4 *)(pkVar6 + 0x10) = 7;
      }
    }
    WriteFloatArrayToJson(pkVar6,"Rotation",pfVar1,4);
    WriteFloatArrayToJson(pkVar6,"Translation",pfVar1 + 4,3);
  }
  return;
}


// ==== 00437b68  WritePosefToJson  size=216

/* OVR::Guardian::JSONUtils::WritePosefToJson(folly::dynamic&, char const*, OVR::Pose<float> const&)
    */

void OVR::Guardian::JSONUtils::WritePosefToJson(dynamic *param_1,char *param_2,Pose *param_3)

{
  long lVar1;
  size_t sVar2;
  dynamic *this;
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_98[0] = 5;
  local_78 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_70 = 0x3f800000;
  local_68[0] = 5;
  local_90 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0x3f800000;
  folly::dynamic::destroy((dynamic *)local_98);
  WriteQuatfToJson((dynamic *)local_68,"Rotation",(Quat *)param_3);
  WriteVector3fToJson((dynamic *)local_68,"Translation",(Vector3 *)(param_3 + 0x10));
  sVar2 = strlen(param_2);
  this = (dynamic *)folly::dynamic::operator[](param_1,param_2,param_2 + sVar2);
  folly::dynamic::operator=(this,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00437c54  WritePosefToJson  size=180

/* OVR::Guardian::JSONUtils::WritePosefToJson(ksJson*, char const*, OVR::Pose<float> const&) */

void OVR::Guardian::JSONUtils::WritePosefToJson(ksJson *param_1,char *param_2,Pose *param_3)

{
  ksJson *pkVar1;
  size_t sVar2;
  char *__dest;
  
  if ((param_1 == (ksJson *)0x0) || (*(int *)(param_1 + 0x10) != 7)) {
    pkVar1 = (ksJson *)0x0;
  }
  else {
    pkVar1 = (ksJson *)FUN_002fb360();
    sVar2 = strlen(param_2);
    __dest = malloc(sVar2 + 1);
    *(char **)pkVar1 = __dest;
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_2);
      *(undefined1 *)(*(long *)pkVar1 + sVar2) = 0;
    }
    FUN_002ff0c4(pkVar1,0);
    *(undefined4 *)(pkVar1 + 0x10) = 7;
  }
  WriteFloatArrayToJson(pkVar1,"Rotation",(float *)param_3,4);
  WriteFloatArrayToJson(pkVar1,"Translation",(float *)(param_3 + 0x10),3);
  return;
}


// ==== 0043795c  WriteQuatfToJson  size=136

/* OVR::Guardian::JSONUtils::WriteQuatfToJson(folly::dynamic&, char const*, OVR::Quat<float> const&)
    */

void OVR::Guardian::JSONUtils::WriteQuatfToJson(dynamic *param_1,char *param_2,Quat *param_3)

{
  long lVar1;
  float *in_x4;
  dynamic adStack_68 [48];
  long local_38;
  
                    /* try { // try from 00437960 to 00537aab has its CatchHandler @ 004377c4 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  folly::dynamic::array<float_const&,float_const&,float_const&,float_const&>
            ((dynamic *)param_3,(float *)(param_3 + 4),(float *)(param_3 + 8),
             (float *)(param_3 + 0xc),in_x4);
  WriteFloatArrayToJson(param_1,param_2,adStack_68,4);
  folly::dynamic::destroy(adStack_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00437b60  WriteQuatfToJson  size=8

/* OVR::Guardian::JSONUtils::WriteQuatfToJson(ksJson*, char const*, OVR::Quat<float> const&) */

void OVR::Guardian::JSONUtils::WriteQuatfToJson(ksJson *param_1,char *param_2,Quat *param_3)

{
  WriteFloatArrayToJson(param_1,param_2,(float *)param_3,4);
  return;
}


// ==== 004384e0  WriteRectfToJson  size=136

/* OVR::Guardian::JSONUtils::WriteRectfToJson(folly::dynamic&, char const*, OVR::Rect<float> const&)
    */

void OVR::Guardian::JSONUtils::WriteRectfToJson(dynamic *param_1,char *param_2,Rect *param_3)

{
  long lVar1;
  float *in_x4;
  dynamic adStack_68 [48];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  folly::dynamic::array<float_const&,float_const&,float_const&,float_const&>
            ((dynamic *)param_3,(float *)(param_3 + 4),(float *)(param_3 + 8),
             (float *)(param_3 + 0xc),in_x4);
                    /* catch() { ... } // from try @ 00438424 with catch @ 0043852c */
  WriteFloatArrayToJson(param_1,param_2,adStack_68,4);
  folly::dynamic::destroy(adStack_68);
                    /* try { // try from 0043854c to 005385ab has its CatchHandler @ 0043854c
                       catch() { ... } // from try @ 0043854c with catch @ 0043854c
                       catch() { ... } // from try @ 004385b8 with catch @ 0043854c */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043857c  WriteRectfToJson  size=8

/* OVR::Guardian::JSONUtils::WriteRectfToJson(ksJson*, char const*, OVR::Rect<float> const&) */

void OVR::Guardian::JSONUtils::WriteRectfToJson(ksJson *param_1,char *param_2,Rect *param_3)

{
  WriteFloatArrayToJson(param_1,param_2,(float *)param_3,4);
  return;
}


// ==== 004970e8  WriteToStringAndLog  size=80

/* google::LogMessage::WriteToStringAndLog() */

void __thiscall google::LogMessage::WriteToStringAndLog(LogMessage *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 8);
  if (*(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (lVar1 + 0x7640) !=
      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
                    /* try { // try from 00497104 to 00597107 has its CatchHandler @ 00497320 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(*(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (lVar1 + 0x7640),(char *)(lVar1 + *(long *)(lVar1 + 0x7688) + 4),
           (long)(int)(*(int *)(lVar1 + 0x7690) + ~(uint)*(long *)(lVar1 + 0x7688)));
  }
                    /* try { // try from 00497130 to 0059713f has its CatchHandler @ 0049731c */
  SendToLog(this);
  return;
}


// ==== 00438584  WriteUint32ArrayToJson  size=224

/* OVR::Guardian::JSONUtils::WriteUint32ArrayToJson(folly::dynamic&, char const*,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&) */

void OVR::Guardian::JSONUtils::WriteUint32ArrayToJson
               (dynamic *param_1,char *param_2,vector *param_3)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  ulong uVar4;
  size_t sVar5;
  dynamic *this;
  undefined8 local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 004385ac to 005385b7 has its CatchHandler @ 00438708 */
                    /* try { // try from 004385b8 to 00538727 has its CatchHandler @ 0043854c */
  local_78[0] = 1;
  local_68 = 0;
  uStack_60 = 0;
  local_70 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_a8 = 0;
  std::__ndk1::__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::~__vector_base
            ((__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)&local_a8);
  puVar2 = *(uint **)(param_3 + 8);
  for (puVar1 = *(uint **)param_3; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    local_a0 = (ulong)*puVar1;
    uVar4 = (ulong)local_a8 >> 0x20;
    local_a8 = CONCAT44((int)uVar4,4);
    folly::dynamic::push_back((dynamic *)local_78,(dynamic *)&local_a8);
    folly::dynamic::destroy((dynamic *)&local_a8);
  }
  sVar5 = strlen(param_2);
  this = (dynamic *)folly::dynamic::operator[](param_1,param_2,param_2 + sVar5);
  folly::dynamic::operator=(this,(dynamic *)local_78);
  folly::dynamic::destroy((dynamic *)local_78);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00438688  WriteUint32ArrayToJson  size=240

/* OVR::Guardian::JSONUtils::WriteUint32ArrayToJson(ksJson*, char const*,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&) */

void OVR::Guardian::JSONUtils::WriteUint32ArrayToJson(ksJson *param_1,char *param_2,vector *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  long *plVar5;
  size_t sVar6;
  char *__dest;
  long lVar7;
  
  if ((param_1 == (ksJson *)0x0) || (*(int *)(param_1 + 0x10) != 7)) {
                    /* catch() { ... } // from try @ 004385ac with catch @ 00438708 */
    plVar5 = (long *)0x0;
    bVar4 = true;
  }
  else {
    plVar5 = (long *)FUN_002fb360();
    sVar6 = strlen(param_2);
    __dest = malloc(sVar6 + 1);
    *plVar5 = (long)__dest;
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_2);
      *(undefined1 *)(*plVar5 + sVar6) = 0;
    }
    FUN_002ff0c4(plVar5,0);
    bVar4 = false;
    *(undefined4 *)(plVar5 + 2) = 8;
  }
  puVar2 = *(uint **)(param_3 + 8);
  for (puVar1 = *(uint **)param_3; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    if ((!bVar4) && ((int)plVar5[2] == 8)) {
      uVar3 = *puVar1;
      lVar7 = FUN_002fb360(plVar5);
      if (lVar7 != 0) {
        FUN_002ff0c4(lVar7,0);
        *(undefined4 *)(lVar7 + 0x10) = 4;
        *(ulong *)(lVar7 + 8) = (ulong)uVar3;
      }
    }
  }
  return;
}


// ==== 00438a28  WriteVector3fArrayToJson  size=300

/* OVR::Guardian::JSONUtils::WriteVector3fArrayToJson(folly::dynamic&, char const*,
   std::__ndk1::vector<OVR::Vector3<float>, std::__ndk1::allocator<OVR::Vector3<float> > > const&)
    */

void OVR::Guardian::JSONUtils::WriteVector3fArrayToJson
               (dynamic *param_1,char *param_2,vector *param_3)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  size_t sVar4;
  dynamic *this;
  undefined8 local_a8;
  double local_a0;
  undefined8 uStack_98;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_78[0] = 1;
  local_68 = 0;
  uStack_60 = 0;
  local_70 = 0;
  local_a0 = 0.0;
  uStack_98 = 0;
  local_a8 = 0;
  std::__ndk1::__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::~__vector_base
            ((__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)&local_a8);
  pfVar2 = *(float **)(param_3 + 8);
  for (pfVar1 = *(float **)param_3; pfVar1 != pfVar2; pfVar1 = pfVar1 + 3) {
    local_a8._4_4_ = (undefined4)((ulong)local_a8 >> 0x20);
    local_a8._0_4_ = 3;
    local_a0 = (double)*pfVar1;
    folly::dynamic::push_back((dynamic *)local_78,(dynamic *)&local_a8);
    folly::dynamic::destroy((dynamic *)&local_a8);
    local_a8._0_4_ = 3;
    local_a0 = (double)pfVar1[1];
    folly::dynamic::push_back((dynamic *)local_78,(dynamic *)&local_a8);
    folly::dynamic::destroy((dynamic *)&local_a8);
    local_a8 = CONCAT44(local_a8._4_4_,3);
    local_a0 = (double)pfVar1[2];
    folly::dynamic::push_back((dynamic *)local_78,(dynamic *)&local_a8);
    folly::dynamic::destroy((dynamic *)&local_a8);
  }
  sVar4 = strlen(param_2);
  this = (dynamic *)folly::dynamic::operator[](param_1,param_2,param_2 + sVar4);
  folly::dynamic::operator=(this,(dynamic *)local_78);
  folly::dynamic::destroy((dynamic *)local_78);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00438b80  WriteVector3fArrayToJson  size=348

/* OVR::Guardian::JSONUtils::WriteVector3fArrayToJson(ksJson*, char const*,
   std::__ndk1::vector<OVR::Vector3<float>, std::__ndk1::allocator<OVR::Vector3<float> > > const&)
    */

void OVR::Guardian::JSONUtils::WriteVector3fArrayToJson
               (ksJson *param_1,char *param_2,vector *param_3)

{
  float *pfVar1;
  float *pfVar2;
  bool bVar3;
  long *plVar4;
  size_t sVar5;
  char *__dest;
  long lVar6;
  float fVar7;
  
  if ((param_1 == (ksJson *)0x0) || (*(int *)(param_1 + 0x10) != 7)) {
    plVar4 = (long *)0x0;
    bVar3 = true;
  }
  else {
    plVar4 = (long *)FUN_002fb360();
    sVar5 = strlen(param_2);
    __dest = malloc(sVar5 + 1);
    *plVar4 = (long)__dest;
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_2);
      *(undefined1 *)(*plVar4 + sVar5) = 0;
    }
    FUN_002ff0c4(plVar4,0);
    bVar3 = false;
    *(undefined4 *)(plVar4 + 2) = 8;
  }
  pfVar2 = *(float **)(param_3 + 8);
  for (pfVar1 = *(float **)param_3; pfVar1 != pfVar2; pfVar1 = pfVar1 + 3) {
    if ((!bVar3) && ((int)plVar4[2] == 8)) {
      lVar6 = FUN_002fb360(plVar4);
      if (lVar6 != 0) {
        fVar7 = *pfVar1;
        FUN_002ff0c4(lVar6,0);
        *(undefined4 *)(lVar6 + 0x10) = 5;
        *(double *)(lVar6 + 8) = (double)fVar7;
      }
      if ((int)plVar4[2] == 8) {
        lVar6 = FUN_002fb360(plVar4);
        if (lVar6 != 0) {
          fVar7 = pfVar1[1];
          FUN_002ff0c4(lVar6,0);
          *(undefined4 *)(lVar6 + 0x10) = 5;
          *(double *)(lVar6 + 8) = (double)fVar7;
        }
        if (((int)plVar4[2] == 8) && (lVar6 = FUN_002fb360(plVar4), lVar6 != 0)) {
          fVar7 = pfVar1[2];
          FUN_002ff0c4(lVar6,0);
          *(undefined4 *)(lVar6 + 0x10) = 5;
          *(double *)(lVar6 + 8) = (double)fVar7;
        }
      }
    }
  }
  return;
}


// ==== 004377cc  WriteVector3fToJson  size=316

/* OVR::Guardian::JSONUtils::WriteVector3fToJson(folly::dynamic&, char const*, OVR::Vector3<float>
   const&) */

void OVR::Guardian::JSONUtils::WriteVector3fToJson(dynamic *param_1,char *param_2,Vector3 *param_3)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  void *local_130;
  void *local_128;
  long local_120;
  undefined4 local_118 [2];
  void *local_110;
  long lStack_108;
  long local_100;
  undefined4 local_e8 [2];
  double local_e0;
  undefined4 local_b8;
  double local_b0;
  undefined4 local_88;
  double local_80;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_e8[0] = 3;
  local_e0 = (double)*(float *)param_3;
  local_b8 = 3;
  local_b0 = (double)*(float *)(param_3 + 4);
  local_88 = 3;
  local_128 = (void *)0x0;
  local_120 = 0;
  local_130 = (void *)0x0;
  local_80 = (double)*(float *)(param_3 + 8);
  pvVar2 = operator_new(0x90);
  lVar3 = 0;
  local_120 = (long)pvVar2 + 0x90;
  local_130 = pvVar2;
  local_128 = pvVar2;
  do {
    folly::dynamic::dynamic((dynamic *)((long)pvVar2 + lVar3),(dynamic *)((long)local_e8 + lVar3));
    local_100 = local_120;
    lVar3 = lVar3 + 0x30;
  } while (lVar3 != 0x90);
  lStack_108 = (long)pvVar2 + 0x90;
  local_128 = (void *)0x0;
  local_120 = 0;
  local_118[0] = 1;
  local_110 = local_130;
  local_130 = (void *)0x0;
  std::__ndk1::__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::~__vector_base
            ((__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)&local_130);
  lVar3 = 0x60;
  do {
    folly::dynamic::destroy((dynamic *)((long)local_e8 + lVar3));
    lVar3 = lVar3 + -0x30;
  } while (lVar3 != -0x30);
  WriteFloatArrayToJson(param_1,param_2,(dynamic *)local_118,3);
  folly::dynamic::destroy((dynamic *)local_118);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00437954  WriteVector3fToJson  size=8

/* OVR::Guardian::JSONUtils::WriteVector3fToJson(ksJson*, char const*, OVR::Vector3<float> const&)
    */

void OVR::Guardian::JSONUtils::WriteVector3fToJson(ksJson *param_1,char *param_2,Vector3 *param_3)

{
                    /* try { // try from 00437954 to 0053795f has its CatchHandler @ 00437a8c */
  WriteFloatArrayToJson(param_1,param_2,(float *)param_3,3);
  return;
}


// ==== 004a5814  Zero  size=52

/* double_conversion::Bignum::Zero() */

void __thiscall double_conversion::Bignum::Zero(Bignum *this)

{
  long lVar1;
  
  if (0 < *(int *)(this + 0x210)) {
    lVar1 = 0;
    do {
                    /* try { // try from 004a5824 to 005a583b has its CatchHandler @ 004a5ea8 */
      *(undefined4 *)(*(long *)(this + 0x200) + lVar1 * 4) = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x210));
  }
                    /* try { // try from 004a5840 to 005a584b has its CatchHandler @ 004a5ee4 */
  *(undefined8 *)(this + 0x210) = 0;
  return;
}


// ==== 002ca6f4  _INIT_0  size=68

void _INIT_0(void)

{
  byte bVar1;
  
  if ((DAT_005281e0 & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)&PTR_s_arvr_apps_VrGuardianService_Src__00526608);
    DAT_005281d8 = bVar1 & 1;
    DAT_005281e0 = 1;
  }
  return;
}


// ==== 002ca738  _INIT_1  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_1(void)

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


// ==== 002cd6ec  _INIT_10  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_10(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam00000000005284a8 = 0x3f8000003f800000;
  _DAT_005284a0 = 0x3eb4bc6a3b83126f;
  uRam00000000005284b8 = 0x3f8000003f66e979;
  _DAT_005284b0 = 0x3f5ced9100000000;
  uRam00000000005284c8 = 0x3f8000003f800000;
  _DAT_005284c0 = 0x3e23d70a3ed0e560;
  _DAT_005284d8 = 0x3f8000003f666666;
  _DAT_005284d0 = 0x3f800000;
  uRam00000000005284e8 = 0x3f8000003e4ccccd;
  _DAT_005284e0 = 0x3f800000;
  uRam00000000005284f8 = 0x3f80000000000000;
  _DAT_005284f0 = 0x3ec800003c800000;
  DAT_00528500 = 0;
  DAT_00528508 = 0;
  DAT_00528518 = (undefined8 *)0x0;
  DAT_00528520 = (undefined8 *)0x0;
  DAT_00528510 = (undefined8 *)0x0;
  DAT_00528510 = operator_new(0x40);
  DAT_00528518 = DAT_00528510 + 8;
  DAT_00528510[1] = 0;
  *DAT_00528510 = 0;
  DAT_00528510[3] = 0;
  DAT_00528510[2] = 0;
  DAT_00528510[5] = 0;
  DAT_00528510[4] = 0;
  DAT_00528510[7] = 0;
  DAT_00528510[6] = 0;
  DAT_00528520 = DAT_00528518;
  __cxa_atexit(FUN_002ca228,&DAT_00528510,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000528548 = auVar2._8_8_;
  _DAT_00528540 = auVar2._0_8_;
  uRam0000000000528538 = 0x3f8000003f800000;
  _DAT_00528530 = 0x3e24dd2f3ed0e560;
  uRam0000000000528558 = 0x3f00000000000000;
  _DAT_00528550 = 0;
  uRam0000000000528568 = 0x3f0000003f800000;
  _DAT_00528560 = 0x3f8000003f800000;
  uRam0000000000528578 = DAT_0020f620._8_8_;
  _DAT_00528570 = (undefined8)DAT_0020f620;
  DAT_00528588 = 0;
  DAT_00528580 = 0x3dcccccd00000000;
  DAT_00528590 = 0;
  DAT_00528598 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam00000000005285a8 = uStack_38;
  _DAT_005285a0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam00000000005285b8 = uStack_38;
  _DAT_005285b0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam00000000005285c8 = 0x3f8000003f7afafb;
  _DAT_005285c0 = 0x3f6dedee3d50d0d1;
  uRam00000000005285d8 = 0x3f8000003f7bfbfc;
  _DAT_005285d0 = 0x3e60e0e13eb4b4b5;
  uRam00000000005285e8 = 0x3f8000003b808081;
  _DAT_005285e0 = 0x3f7afafb3f800000;
  uRam00000000005285f8 = 0x3f8000003b808081;
  _DAT_005285f0 = 0x3f0787883f4dcdce;
  uRam0000000000528608 = 0x3f8000003f4bcbcc;
  _DAT_00528600 = 0x3b8080813f37b7b8;
  uRam0000000000528618 = 0x3f8000003f800000;
  _DAT_00528610 = 0x3b8080813f159596;
  DAT_00528620 = 0x3d23d70abda3d70a;
  DAT_00528630 = 0x3d23d70a3da3d70a;
  DAT_00528638 = 0;
  DAT_00528628 = 0;
  uRam0000000000528648 = 0xbf800000bf800000;
  _DAT_00528640 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004073f4  _INIT_100  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_100(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam00000000005419a8 = 0x3f8000003f800000;
  _DAT_005419a0 = 0x3eb4bc6a3b83126f;
  uRam00000000005419b8 = 0x3f8000003f66e979;
  _DAT_005419b0 = 0x3f5ced9100000000;
  uRam00000000005419c8 = 0x3f8000003f800000;
  _DAT_005419c0 = 0x3e23d70a3ed0e560;
  uRam00000000005419d8 = 0x3f8000003f666666;
  _DAT_005419d0 = 0x3f800000;
                    /* catch() { ... } // from try @ 004073e4 with catch @ 0040745c */
  uRam00000000005419e8 = 0x3f8000003e4ccccd;
  _DAT_005419e0 = 0x3f800000;
  uRam00000000005419f8 = 0x3f80000000000000;
  _DAT_005419f0 = 0x3ec800003c800000;
  DAT_00541a00 = 0;
  DAT_00541a08 = 0;
  DAT_00541a18 = (undefined8 *)0x0;
  DAT_00541a20 = (undefined8 *)0x0;
  DAT_00541a10 = (undefined8 *)0x0;
  DAT_00541a10 = operator_new(0x40);
  DAT_00541a18 = DAT_00541a10 + 8;
  DAT_00541a10[1] = 0;
  *DAT_00541a10 = 0;
  DAT_00541a10[3] = 0;
  DAT_00541a10[2] = 0;
  DAT_00541a10[5] = 0;
  DAT_00541a10[4] = 0;
  DAT_00541a10[7] = 0;
  DAT_00541a10[6] = 0;
  DAT_00541a20 = DAT_00541a18;
  __cxa_atexit(FUN_002ca228,&DAT_00541a10,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000541a48 = auVar2._8_8_;
  _DAT_00541a40 = auVar2._0_8_;
  uRam0000000000541a38 = 0x3f8000003f800000;
  _DAT_00541a30 = 0x3e24dd2f3ed0e560;
  uRam0000000000541a58 = 0x3f00000000000000;
  _DAT_00541a50 = 0;
  uRam0000000000541a68 = 0x3f0000003f800000;
  _DAT_00541a60 = 0x3f8000003f800000;
  uRam0000000000541a78 = DAT_0020f620._8_8_;
  _DAT_00541a70 = (undefined8)DAT_0020f620;
  DAT_00541a88 = 0;
  DAT_00541a80 = 0x3dcccccd00000000;
  DAT_00541a90 = 0;
  DAT_00541a98 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000541aa8 = uStack_38;
  _DAT_00541aa0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
                    /* try { // try from 0040757c to 0050765f has its CatchHandler @ 0040757c
                       catch() { ... } // from try @ 0040757c with catch @ 0040757c
                       catch() { ... } // from try @ 0040769c with catch @ 0040757c */
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000541ab8 = uStack_38;
  _DAT_00541ab0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000541ac8 = 0x3f8000003f7afafb;
  _DAT_00541ac0 = 0x3f6dedee3d50d0d1;
  uRam0000000000541ad8 = 0x3f8000003f7bfbfc;
  _DAT_00541ad0 = 0x3e60e0e13eb4b4b5;
  uRam0000000000541ae8 = 0x3f8000003b808081;
  _DAT_00541ae0 = 0x3f7afafb3f800000;
  uRam0000000000541af8 = 0x3f8000003b808081;
  _DAT_00541af0 = 0x3f0787883f4dcdce;
  uRam0000000000541b08 = 0x3f8000003f4bcbcc;
  _DAT_00541b00 = 0x3b8080813f37b7b8;
  uRam0000000000541b18 = 0x3f8000003f800000;
  _DAT_00541b10 = 0x3b8080813f159596;
  DAT_00541b20 = 0x3d23d70abda3d70a;
  DAT_00541b30 = 0x3d23d70a3da3d70a;
  DAT_00541b38 = 0;
  DAT_00541b28 = 0;
  uRam0000000000541b48 = 0xbf800000bf800000;
  _DAT_00541b40 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00407660 to 00507667 has its CatchHandler @ 004076f0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00407690  _INIT_101  size=76

void _INIT_101(void)

{
  byte bVar1;
  
                    /* try { // try from 00407690 to 0050769b has its CatchHandler @ 004076e8 */
                    /* try { // try from 0040769c to 00507707 has its CatchHandler @ 0040757c */
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
       ::staticInitializationTrigger & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)
                       arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
                       ::channel);
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
    ::staticInitializationTrigger = bVar1 & 1;
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
    ::staticInitializationTrigger = 1;
  }
  return;
}


// ==== 0040e8b4  _INIT_102  size=644

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_102(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam0000000000541b78 = 0x3f8000003f800000;
  _DAT_00541b70 = 0x3eb4bc6a3b83126f;
  uRam0000000000541b88 = 0x3f8000003f66e979;
  _DAT_00541b80 = 0x3f5ced9100000000;
  uRam0000000000541b98 = 0x3f8000003f800000;
  _DAT_00541b90 = 0x3e23d70a3ed0e560;
                    /* try { // try from 0040e910 to 0050e927 has its CatchHandler @ 0040ec30 */
  uRam0000000000541ba8 = 0x3f8000003f666666;
  _DAT_00541ba0 = 0x3f800000;
  uRam0000000000541bb8 = 0x3f8000003e4ccccd;
  _DAT_00541bb0 = 0x3f800000;
                    /* try { // try from 0040e928 to 0050e9b3 has its CatchHandler @ 0040dcd8 */
  DAT_00541b60 = 0;
  uRam0000000000541bc8 = 0x3f80000000000000;
  _DAT_00541bc0 = 0x3ec800003c800000;
  DAT_00541bd0 = 0;
  DAT_00541bd8 = 0;
  DAT_00541be8 = (undefined8 *)0x0;
  DAT_00541bf0 = (undefined8 *)0x0;
  DAT_00541be0 = (undefined8 *)0x0;
  DAT_00541be0 = operator_new(0x40);
  DAT_00541be8 = DAT_00541be0 + 8;
  DAT_00541be0[1] = 0;
  *DAT_00541be0 = 0;
  DAT_00541be0[3] = 0;
  DAT_00541be0[2] = 0;
  DAT_00541be0[5] = 0;
  DAT_00541be0[4] = 0;
  DAT_00541be0[7] = 0;
  DAT_00541be0[6] = 0;
  DAT_00541bf0 = DAT_00541be8;
  __cxa_atexit(FUN_002ca228,&DAT_00541be0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000541c18 = auVar2._8_8_;
  _DAT_00541c10 = auVar2._0_8_;
  uRam0000000000541c08 = 0x3f8000003f800000;
  _DAT_00541c00 = 0x3e24dd2f3ed0e560;
                    /* try { // try from 0040e9b4 to 0050e9cb has its CatchHandler @ 0040ebf0 */
  uRam0000000000541c28 = 0x3f00000000000000;
  _DAT_00541c20 = 0;
                    /* try { // try from 0040e9cc to 0050ea43 has its CatchHandler @ 0040dcd8 */
  uRam0000000000541c38 = 0x3f0000003f800000;
  _DAT_00541c30 = 0x3f8000003f800000;
  uRam0000000000541c48 = DAT_0020f620._8_8_;
  _DAT_00541c40 = (undefined8)DAT_0020f620;
  DAT_00541c58 = 0;
  DAT_00541c50 = 0x3dcccccd00000000;
  DAT_00541c60 = 0;
  DAT_00541c68 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000541c78 = uStack_38;
  _DAT_00541c70 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
                    /* try { // try from 0040ea44 to 0050ea57 has its CatchHandler @ 0040ebe8 */
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
                    /* try { // try from 0040ea58 to 0050f16b has its CatchHandler @ 0040dcd8 */
  uRam0000000000541c88 = uStack_38;
  _DAT_00541c80 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000541c98 = 0x3f8000003f7afafb;
  _DAT_00541c90 = 0x3f6dedee3d50d0d1;
  uRam0000000000541ca8 = 0x3f8000003f7bfbfc;
  _DAT_00541ca0 = 0x3e60e0e13eb4b4b5;
  uRam0000000000541cb8 = 0x3f8000003b808081;
  _DAT_00541cb0 = 0x3f7afafb3f800000;
  uRam0000000000541cc8 = 0x3f8000003b808081;
  _DAT_00541cc0 = 0x3f0787883f4dcdce;
  uRam0000000000541cd8 = 0x3f8000003f4bcbcc;
  _DAT_00541cd0 = 0x3b8080813f37b7b8;
  uRam0000000000541ce8 = 0x3f8000003f800000;
  _DAT_00541ce0 = 0x3b8080813f159596;
  DAT_00541cf0 = 0x3d23d70abda3d70a;
  DAT_00541d00 = 0x3d23d70a3da3d70a;
  DAT_00541d08 = 0;
  DAT_00541cf8 = 0;
  uRam0000000000541d18 = 0xbf800000bf800000;
  _DAT_00541d10 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040eb58  _INIT_103  size=76

void _INIT_103(void)

{
  byte bVar1;
  
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
       ::staticInitializationTrigger & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)
                       &arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                        ::channel);
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
    ::staticInitializationTrigger = bVar1 & 1;
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
    ::staticInitializationTrigger = 1;
  }
  return;
}


// ==== 004125d0  _INIT_104  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_104(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam0000000000541d58 = 0x3f8000003f800000;
  _DAT_00541d50 = 0x3eb4bc6a3b83126f;
  uRam0000000000541d68 = 0x3f8000003f66e979;
  _DAT_00541d60 = 0x3f5ced9100000000;
  uRam0000000000541d78 = 0x3f8000003f800000;
  _DAT_00541d70 = 0x3e23d70a3ed0e560;
  uRam0000000000541d88 = 0x3f8000003f666666;
  _DAT_00541d80 = 0x3f800000;
                    /* try { // try from 00412638 to 0051263f has its CatchHandler @ 004129cc */
  uRam0000000000541d98 = 0x3f8000003e4ccccd;
  _DAT_00541d90 = 0x3f800000;
  uRam0000000000541da8 = 0x3f80000000000000;
  _DAT_00541da0 = 0x3ec800003c800000;
                    /* try { // try from 00412654 to 0051265b has its CatchHandler @ 004129c8 */
  DAT_00541db0 = 0;
  DAT_00541db8 = 0;
  DAT_00541dc8 = (undefined8 *)0x0;
  DAT_00541dd0 = (undefined8 *)0x0;
  DAT_00541dc0 = (undefined8 *)0x0;
  DAT_00541dc0 = operator_new(0x40);
                    /* try { // try from 00412674 to 0051267f has its CatchHandler @ 004129c4 */
  DAT_00541dc8 = DAT_00541dc0 + 8;
  DAT_00541dc0[1] = 0;
  *DAT_00541dc0 = 0;
  DAT_00541dc0[3] = 0;
  DAT_00541dc0[2] = 0;
  DAT_00541dc0[5] = 0;
  DAT_00541dc0[4] = 0;
  DAT_00541dc0[7] = 0;
  DAT_00541dc0[6] = 0;
  DAT_00541dd0 = DAT_00541dc8;
                    /* try { // try from 0041268c to 0051268f has its CatchHandler @ 004129b4 */
  __cxa_atexit(FUN_002ca228,&DAT_00541dc0,&PTR_LOOP_005089e0);
                    /* try { // try from 004126a0 to 005126ab has its CatchHandler @ 004129a8 */
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000541df8 = auVar2._8_8_;
  _DAT_00541df0 = auVar2._0_8_;
                    /* try { // try from 004126b8 to 005126bb has its CatchHandler @ 00412970 */
  uRam0000000000541de8 = 0x3f8000003f800000;
  _DAT_00541de0 = 0x3e24dd2f3ed0e560;
  uRam0000000000541e08 = 0x3f00000000000000;
  _DAT_00541e00 = 0;
                    /* try { // try from 004126dc to 005126f3 has its CatchHandler @ 00412a3c */
  uRam0000000000541e18 = 0x3f0000003f800000;
  _DAT_00541e10 = 0x3f8000003f800000;
  uRam0000000000541e28 = DAT_0020f620._8_8_;
  _DAT_00541e20 = (undefined8)DAT_0020f620;
                    /* try { // try from 004126f4 to 0051274f has its CatchHandler @ 00412078 */
  DAT_00541e38 = 0;
  DAT_00541e30 = 0x3dcccccd00000000;
  DAT_00541e40 = 0;
  DAT_00541e48 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000541e58 = uStack_38;
  _DAT_00541e50 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
                    /* try { // try from 00412750 to 0051275b has its CatchHandler @ 0041296c */
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
                    /* try { // try from 00412778 to 005127cf has its CatchHandler @ 00412a44 */
  uRam0000000000541e68 = uStack_38;
  _DAT_00541e60 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000541e78 = 0x3f8000003f7afafb;
  _DAT_00541e70 = 0x3f6dedee3d50d0d1;
  uRam0000000000541e88 = 0x3f8000003f7bfbfc;
  _DAT_00541e80 = 0x3e60e0e13eb4b4b5;
  uRam0000000000541e98 = 0x3f8000003b808081;
  _DAT_00541e90 = 0x3f7afafb3f800000;
                    /* try { // try from 004127d0 to 005127db has its CatchHandler @ 004129b0 */
  uRam0000000000541ea8 = 0x3f8000003b808081;
  _DAT_00541ea0 = 0x3f0787883f4dcdce;
                    /* try { // try from 004127dc to 0051289b has its CatchHandler @ 00412078 */
  uRam0000000000541eb8 = 0x3f8000003f4bcbcc;
  _DAT_00541eb0 = 0x3b8080813f37b7b8;
  uRam0000000000541ec8 = 0x3f8000003f800000;
  _DAT_00541ec0 = 0x3b8080813f159596;
  DAT_00541ed0 = 0x3d23d70abda3d70a;
  DAT_00541ee0 = 0x3d23d70a3da3d70a;
  DAT_00541ee8 = 0;
  DAT_00541ed8 = 0;
  uRam0000000000541ef8 = 0xbf800000bf800000;
  _DAT_00541ef0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041286c  _INIT_105  size=76

void _INIT_105(void)

{
  byte bVar1;
  
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
       ::staticInitializationTrigger & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)
                       &arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel);
                    /* try { // try from 0041289c to 005128a7 has its CatchHandler @ 004129ac */
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
    ::staticInitializationTrigger = bVar1 & 1;
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
    ::staticInitializationTrigger = 1;
                    /* try { // try from 004128a8 to 00512a97 has its CatchHandler @ 00412078 */
  }
  return;
}


// ==== 00416bf0  _INIT_106  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_106(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam0000000000541f18 = 0x3f8000003f800000;
  _DAT_00541f10 = 0x3eb4bc6a3b83126f;
  uRam0000000000541f28 = 0x3f8000003f66e979;
  _DAT_00541f20 = 0x3f5ced9100000000;
  uRam0000000000541f38 = 0x3f8000003f800000;
  _DAT_00541f30 = 0x3e23d70a3ed0e560;
  uRam0000000000541f48 = 0x3f8000003f666666;
  _DAT_00541f40 = 0x3f800000;
  _DAT_00541f58 = 0x3f8000003e4ccccd;
  _DAT_00541f50 = 0x3f800000;
  uRam0000000000541f68 = 0x3f80000000000000;
  _DAT_00541f60 = 0x3ec800003c800000;
  DAT_00541f70 = 0;
  DAT_00541f78 = 0;
  DAT_00541f88 = (undefined8 *)0x0;
  DAT_00541f90 = (undefined8 *)0x0;
  DAT_00541f80 = (undefined8 *)0x0;
  DAT_00541f80 = operator_new(0x40);
  DAT_00541f88 = DAT_00541f80 + 8;
  DAT_00541f80[1] = 0;
  *DAT_00541f80 = 0;
  DAT_00541f80[3] = 0;
  DAT_00541f80[2] = 0;
  DAT_00541f80[5] = 0;
  DAT_00541f80[4] = 0;
  DAT_00541f80[7] = 0;
  DAT_00541f80[6] = 0;
  DAT_00541f90 = DAT_00541f88;
  __cxa_atexit(FUN_002ca228,&DAT_00541f80,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000541fb8 = auVar2._8_8_;
  _DAT_00541fb0 = auVar2._0_8_;
  uRam0000000000541fa8 = 0x3f8000003f800000;
  _DAT_00541fa0 = 0x3e24dd2f3ed0e560;
  uRam0000000000541fc8 = 0x3f00000000000000;
  _DAT_00541fc0 = 0;
  uRam0000000000541fd8 = 0x3f0000003f800000;
  _DAT_00541fd0 = 0x3f8000003f800000;
  uRam0000000000541fe8 = DAT_0020f620._8_8_;
  _DAT_00541fe0 = (undefined8)DAT_0020f620;
  DAT_00541ff8 = 0;
  DAT_00541ff0 = 0x3dcccccd00000000;
  DAT_00542000 = 0;
  DAT_00542008 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542018 = uStack_38;
  _DAT_00542010 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542028 = uStack_38;
  _DAT_00542020 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000542038 = 0x3f8000003f7afafb;
  _DAT_00542030 = 0x3f6dedee3d50d0d1;
  uRam0000000000542048 = 0x3f8000003f7bfbfc;
  _DAT_00542040 = 0x3e60e0e13eb4b4b5;
  uRam0000000000542058 = 0x3f8000003b808081;
  _DAT_00542050 = 0x3f7afafb3f800000;
  uRam0000000000542068 = 0x3f8000003b808081;
  _DAT_00542060 = 0x3f0787883f4dcdce;
  uRam0000000000542078 = 0x3f8000003f4bcbcc;
  _DAT_00542070 = 0x3b8080813f37b7b8;
  uRam0000000000542088 = 0x3f8000003f800000;
  _DAT_00542080 = 0x3b8080813f159596;
  DAT_00542090 = 0x3d23d70abda3d70a;
  DAT_005420a0 = 0x3d23d70a3da3d70a;
  DAT_005420a8 = 0;
  DAT_00542098 = 0;
  uRam00000000005420b8 = 0xbf800000bf800000;
  _DAT_005420b0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00416e8c  _INIT_107  size=76

void _INIT_107(void)

{
  byte bVar1;
  
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
       ::staticInitializationTrigger & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)
                       &arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
                        ::channel);
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
    ::staticInitializationTrigger = bVar1 & 1;
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)68,(char)105,(char)115,(char)99,(char)111,(char)118,(char)101,(char)114,(char)121,(char)0>>
    ::staticInitializationTrigger = 1;
  }
  return;
}


// ==== 00416ed8  _INIT_108  size=76

void _INIT_108(void)

{
  byte bVar1;
  
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
       ::staticInitializationTrigger & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)
                       arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
                       ::channel);
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
    ::staticInitializationTrigger = bVar1 & 1;
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
    ::staticInitializationTrigger = 1;
  }
  return;
}


// ==== 0041b3e8  _INIT_109  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_109(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
                    /* try { // try from 0041b3f8 to 0051b423 has its CatchHandler @ 0041b268 */
                    /* catch() { ... } // from try @ 0041b30c with catch @ 0041b3fc */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0041b2e8 with catch @ 0041b400 */
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0041b320 with catch @ 0041b408 */
  uRam00000000005420d8 = 0x3f8000003f800000;
  _DAT_005420d0 = 0x3eb4bc6a3b83126f;
  uRam00000000005420e8 = 0x3f8000003f66e979;
  _DAT_005420e0 = 0x3f5ced9100000000;
  uRam00000000005420f8 = 0x3f8000003f800000;
  _DAT_005420f0 = 0x3e23d70a3ed0e560;
  uRam0000000000542108 = 0x3f8000003f666666;
  _DAT_00542100 = 0x3f800000;
  uRam0000000000542118 = 0x3f8000003e4ccccd;
  _DAT_00542110 = 0x3f800000;
  uRam0000000000542128 = 0x3f80000000000000;
  _DAT_00542120 = 0x3ec800003c800000;
  DAT_00542130 = 0;
  DAT_00542138 = 0;
  DAT_00542148 = (undefined8 *)0x0;
  DAT_00542150 = (undefined8 *)0x0;
  DAT_00542140 = (undefined8 *)0x0;
  DAT_00542140 = operator_new(0x40);
  DAT_00542148 = DAT_00542140 + 8;
  DAT_00542140[1] = 0;
  *DAT_00542140 = 0;
  DAT_00542140[3] = 0;
  DAT_00542140[2] = 0;
  DAT_00542140[5] = 0;
  DAT_00542140[4] = 0;
  DAT_00542140[7] = 0;
  DAT_00542140[6] = 0;
  DAT_00542150 = DAT_00542148;
  __cxa_atexit(FUN_002ca228,&DAT_00542140,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000542178 = auVar2._8_8_;
  _DAT_00542170 = auVar2._0_8_;
  uRam0000000000542168 = 0x3f8000003f800000;
  _DAT_00542160 = 0x3e24dd2f3ed0e560;
  uRam0000000000542188 = 0x3f00000000000000;
  _DAT_00542180 = 0;
  uRam0000000000542198 = 0x3f0000003f800000;
  _DAT_00542190 = 0x3f8000003f800000;
  uRam00000000005421a8 = DAT_0020f620._8_8_;
  _DAT_005421a0 = (undefined8)DAT_0020f620;
  DAT_005421b8 = 0;
  DAT_005421b0 = 0x3dcccccd00000000;
  DAT_005421c0 = 0;
  DAT_005421c8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam00000000005421d8 = uStack_510;
  _DAT_005421d0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam00000000005421e8 = uStack_510;
  _DAT_005421e0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam00000000005421f8 = 0x3f8000003f7afafb;
  _DAT_005421f0 = 0x3f6dedee3d50d0d1;
  uRam0000000000542208 = 0x3f8000003f7bfbfc;
  _DAT_00542200 = 0x3e60e0e13eb4b4b5;
  uRam0000000000542218 = 0x3f8000003b808081;
  _DAT_00542210 = 0x3f7afafb3f800000;
  uRam0000000000542228 = 0x3f8000003b808081;
  _DAT_00542220 = 0x3f0787883f4dcdce;
  uRam0000000000542238 = 0x3f8000003f4bcbcc;
  _DAT_00542230 = 0x3b8080813f37b7b8;
  uRam0000000000542248 = 0x3f8000003f800000;
  _DAT_00542240 = 0x3b8080813f159596;
  DAT_00542250 = 0x3d23d70abda3d70a;
  DAT_00542260 = 0x3d23d70a3da3d70a;
  DAT_00542268 = 0;
  DAT_00542258 = 0;
  uRam0000000000542278 = 0xbf800000bf800000;
  _DAT_00542270 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00542280,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00542280,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cef14  _INIT_11  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_11(void)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = tpidr_el0;
  uRam0000000000528658 = 0x3f8000003f800000;
  _DAT_00528650 = 0x3eb4bc6a3b83126f;
  uRam0000000000528668 = 0x3f8000003f66e979;
  _DAT_00528660 = 0x3f5ced9100000000;
  uRam0000000000528678 = 0x3f8000003f800000;
  _DAT_00528670 = 0x3e23d70a3ed0e560;
  uRam0000000000528688 = 0x3f8000003f666666;
  _DAT_00528680 = 0x3f800000;
  uRam0000000000528698 = 0x3f8000003e4ccccd;
  _DAT_00528690 = 0x3f800000;
  uRam00000000005286a8 = 0x3f80000000000000;
  _DAT_005286a0 = 0x3ec800003c800000;
  DAT_005286b0 = 0;
  DAT_005286b8 = 0;
  DAT_005286c8 = (undefined8 *)0x0;
  DAT_005286d0 = (undefined8 *)0x0;
  DAT_005286c0 = (undefined8 *)0x0;
  DAT_005286c0 = operator_new(0x40);
  DAT_005286c8 = DAT_005286c0 + 8;
  DAT_005286c0[1] = 0;
  *DAT_005286c0 = 0;
  DAT_005286c0[3] = 0;
  DAT_005286c0[2] = 0;
  DAT_005286c0[5] = 0;
  DAT_005286c0[4] = 0;
  DAT_005286c0[7] = 0;
  DAT_005286c0[6] = 0;
  DAT_005286d0 = DAT_005286c8;
  __cxa_atexit(FUN_002ca228,&DAT_005286c0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam00000000005286f8 = auVar2._8_8_;
  _DAT_005286f0 = auVar2._0_8_;
  FUN_005061fc(&DAT_00528000,0x3e24dd2f3ed0e560,_DAT_0020f570);
  return;
}


// ==== 0041b6d0  _INIT_110  size=76

void _INIT_110(void)

{
  byte bVar1;
  
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
       ::staticInitializationTrigger & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)
                       &arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel);
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
    ::staticInitializationTrigger = bVar1 & 1;
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
    ::staticInitializationTrigger = 1;
  }
  return;
}


// ==== 00420604  _INIT_111  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_111(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam00000000005422f8 = 0x3f8000003f800000;
  _DAT_005422f0 = 0x3eb4bc6a3b83126f;
                    /* catch() { ... } // from try @ 0042074c with catch @ 00420644
                       catch() { ... } // from try @ 00420844 with catch @ 00420644 */
  uRam0000000000542308 = 0x3f8000003f66e979;
  _DAT_00542300 = 0x3f5ced9100000000;
  uRam0000000000542318 = 0x3f8000003f800000;
  _DAT_00542310 = 0x3e23d70a3ed0e560;
  uRam0000000000542328 = 0x3f8000003f666666;
  _DAT_00542320 = 0x3f800000;
  uRam0000000000542338 = 0x3f8000003e4ccccd;
  _DAT_00542330 = 0x3f800000;
  uRam0000000000542348 = 0x3f80000000000000;
  _DAT_00542340 = 0x3ec800003c800000;
  DAT_00542350 = 0;
  DAT_00542358 = 0;
  DAT_00542368 = (undefined8 *)0x0;
  DAT_00542370 = (undefined8 *)0x0;
  DAT_00542360 = (undefined8 *)0x0;
  DAT_00542360 = operator_new(0x40);
  DAT_00542368 = DAT_00542360 + 8;
  DAT_00542360[1] = 0;
  *DAT_00542360 = 0;
  DAT_00542360[3] = 0;
  DAT_00542360[2] = 0;
  DAT_00542360[5] = 0;
  DAT_00542360[4] = 0;
  DAT_00542360[7] = 0;
  DAT_00542360[6] = 0;
  DAT_00542370 = DAT_00542368;
  __cxa_atexit(FUN_002ca228,&DAT_00542360,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000542398 = auVar2._8_8_;
  _DAT_00542390 = auVar2._0_8_;
  uRam0000000000542388 = 0x3f8000003f800000;
  _DAT_00542380 = 0x3e24dd2f3ed0e560;
  uRam00000000005423a8 = 0x3f00000000000000;
  _DAT_005423a0 = 0;
  uRam00000000005423b8 = 0x3f0000003f800000;
  _DAT_005423b0 = 0x3f8000003f800000;
  uRam00000000005423c8 = DAT_0020f620._8_8_;
  _DAT_005423c0 = (undefined8)DAT_0020f620;
  DAT_005423d8 = 0;
  DAT_005423d0 = 0x3dcccccd00000000;
                    /* try { // try from 00420740 to 0052074b has its CatchHandler @ 004208d4 */
                    /* try { // try from 0042074c to 005207ff has its CatchHandler @ 00420644 */
  DAT_005423e0 = 0;
  DAT_005423e8 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam00000000005423f8 = uStack_38;
  _DAT_005423f0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542408 = uStack_38;
  _DAT_00542400 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000542418 = 0x3f8000003f7afafb;
  _DAT_00542410 = 0x3f6dedee3d50d0d1;
  uRam0000000000542428 = 0x3f8000003f7bfbfc;
  _DAT_00542420 = 0x3e60e0e13eb4b4b5;
  uRam0000000000542438 = 0x3f8000003b808081;
  _DAT_00542430 = 0x3f7afafb3f800000;
                    /* try { // try from 00420800 to 00520843 has its CatchHandler @ 004208d4 */
  uRam0000000000542448 = 0x3f8000003b808081;
  _DAT_00542440 = 0x3f0787883f4dcdce;
  uRam0000000000542458 = 0x3f8000003f4bcbcc;
  _DAT_00542450 = 0x3b8080813f37b7b8;
  uRam0000000000542468 = 0x3f8000003f800000;
  _DAT_00542460 = 0x3b8080813f159596;
  DAT_00542470 = 0x3d23d70abda3d70a;
                    /* try { // try from 00420844 to 005208f3 has its CatchHandler @ 00420644 */
  DAT_00542480 = 0x3d23d70a3da3d70a;
  DAT_00542488 = 0;
  DAT_00542478 = 0;
  uRam0000000000542498 = 0xbf800000bf800000;
  _DAT_00542490 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00420e04  _INIT_112  size=76

void _INIT_112(void)

{
  byte bVar1;
  
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
       ::staticInitializationTrigger & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)
                       &arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                        ::channel);
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
    ::staticInitializationTrigger = bVar1 & 1;
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
    ::staticInitializationTrigger = 1;
  }
  return;
}


// ==== 00420b14  _INIT_113  size=720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_113(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_005424b0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_005424b0,&PTR_LOOP_005089e0);
  uRam00000000005424e8 = 0x3f8000003f800000;
  _DAT_005424e0 = 0x3eb4bc6a3b83126f;
  uRam00000000005424f8 = 0x3f8000003f66e979;
  _DAT_005424f0 = 0x3f5ced9100000000;
  uRam0000000000542508 = 0x3f8000003f800000;
  _DAT_00542500 = 0x3e23d70a3ed0e560;
  uRam0000000000542518 = 0x3f8000003f666666;
  _DAT_00542510 = 0x3f800000;
  uRam0000000000542528 = 0x3f8000003e4ccccd;
  _DAT_00542520 = 0x3f800000;
  DAT_00542540 = 0;
  DAT_00542548 = 0;
  uRam0000000000542538 = 0x3f80000000000000;
  _DAT_00542530 = 0x3ec800003c800000;
  DAT_00542558 = (undefined8 *)0x0;
  DAT_00542560 = (undefined8 *)0x0;
  DAT_00542550 = (undefined8 *)0x0;
  DAT_00542550 = operator_new(0x40);
  DAT_00542558 = DAT_00542550 + 8;
  DAT_00542550[1] = 0;
  *DAT_00542550 = 0;
  DAT_00542550[3] = 0;
  DAT_00542550[2] = 0;
  DAT_00542550[5] = 0;
  DAT_00542550[4] = 0;
  DAT_00542550[7] = 0;
  DAT_00542550[6] = 0;
  DAT_00542560 = DAT_00542558;
  __cxa_atexit(FUN_002ca228,&DAT_00542550,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000542588 = auVar2._8_8_;
  _DAT_00542580 = auVar2._0_8_;
  uRam0000000000542578 = 0x3f8000003f800000;
  _DAT_00542570 = 0x3e24dd2f3ed0e560;
  uRam0000000000542598 = 0x3f00000000000000;
  _DAT_00542590 = 0;
  uRam00000000005425a8 = 0x3f0000003f800000;
  _DAT_005425a0 = 0x3f8000003f800000;
  uRam00000000005425b8 = DAT_0020f620._8_8_;
  _DAT_005425b0 = (undefined8)DAT_0020f620;
  DAT_005425c8 = 0;
  DAT_005425c0 = 0x3dcccccd00000000;
  DAT_005425d0 = 0;
  DAT_005425d8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
                    /* try { // try from 00420cac to 00520ccf has its CatchHandler @ 00420de0 */
  FUN_002ca240(&local_518,local_530);
  uRam00000000005425e8 = uStack_510;
  _DAT_005425e0 = local_518;
  if ((local_530[0] & 1) != 0) {
                    /* try { // try from 00420cd0 to 00520d1f has its CatchHandler @ 00420ae8 */
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam00000000005425f8 = uStack_510;
  _DAT_005425f0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
                    /* try { // try from 00420d20 to 00520d2b has its CatchHandler @ 00420dd4 */
  uRam0000000000542608 = 0x3f8000003f7afafb;
  _DAT_00542600 = 0x3f6dedee3d50d0d1;
  uRam0000000000542618 = 0x3f8000003f7bfbfc;
  _DAT_00542610 = 0x3e60e0e13eb4b4b5;
  uRam0000000000542628 = 0x3f8000003b808081;
  _DAT_00542620 = 0x3f7afafb3f800000;
                    /* try { // try from 00420d54 to 00520d5f has its CatchHandler @ 00420ddc */
  _DAT_00542638 = 0x3f8000003b808081;
  _DAT_00542630 = 0x3f0787883f4dcdce;
  uRam0000000000542648 = 0x3f8000003f4bcbcc;
  _DAT_00542640 = 0x3b8080813f37b7b8;
  uRam0000000000542658 = DAT_0020f140._8_8_;
                    /* try { // try from 00420d74 to 00520d87 has its CatchHandler @ 00420dd8 */
  _DAT_00542650 = (undefined8)DAT_0020f140;
                    /* try { // try from 00420d88 to 00520dff has its CatchHandler @ 00420ae8 */
  DAT_00542660 = 0x3d23d70abda3d70a;
  DAT_00542668 = 0;
  DAT_00542678 = 0;
  DAT_00542670 = 0x3d23d70a3da3d70a;
  DAT_00542690 = 0;
  uRam0000000000542688 = 0xbf800000bf800000;
  _DAT_00542680 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 00420d20 with catch @ 00420dd4 */
                    /* catch() { ... } // from try @ 00420d74 with catch @ 00420dd8 */
                    /* catch() { ... } // from try @ 00420d54 with catch @ 00420ddc */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00420cac with catch @ 00420de0 */
  __stack_chk_fail();
}


// ==== 0042b40c  _INIT_114  size=756

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_114(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_c0 [16];
  void *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0042b0a8 with catch @ 0042b428 */
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0042b308 with catch @ 0042b440 */
  uRam00000000005426e8 = 0x3f8000003f800000;
  _DAT_005426e0 = 0x3eb4bc6a3b83126f;
  uRam00000000005426f8 = 0x3f8000003f66e979;
  _DAT_005426f0 = 0x3f5ced9100000000;
  uRam0000000000542708 = 0x3f8000003f800000;
  _DAT_00542700 = 0x3e23d70a3ed0e560;
  uRam0000000000542718 = 0x3f8000003f666666;
  _DAT_00542710 = 0x3f800000;
                    /* try { // try from 0042b47c to 0052b4bf has its CatchHandler @ 0042b47c
                       catch() { ... } // from try @ 0042b47c with catch @ 0042b47c
                       catch() { ... } // from try @ 0042b4cc with catch @ 0042b47c */
  uRam0000000000542728 = 0x3f8000003e4ccccd;
  _DAT_00542720 = 0x3f800000;
  uRam0000000000542738 = 0x3f80000000000000;
  _DAT_00542730 = 0x3ec800003c800000;
  DAT_00542740 = 0;
  DAT_00542748 = 0;
  DAT_00542758 = (undefined8 *)0x0;
  DAT_00542760 = (undefined8 *)0x0;
  DAT_00542750 = (undefined8 *)0x0;
  DAT_00542750 = operator_new(0x40);
  DAT_00542758 = DAT_00542750 + 8;
  DAT_00542750[1] = 0;
  *DAT_00542750 = 0;
  DAT_00542750[3] = 0;
  DAT_00542750[2] = 0;
  DAT_00542750[5] = 0;
  DAT_00542750[4] = 0;
  DAT_00542750[7] = 0;
  DAT_00542750[6] = 0;
  DAT_00542760 = DAT_00542758;
                    /* try { // try from 0042b4c0 to 0052b4cb has its CatchHandler @ 0042b56c */
                    /* try { // try from 0042b4cc to 0052b5a7 has its CatchHandler @ 0042b47c */
  __cxa_atexit(FUN_002ca228,&DAT_00542750,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000542788 = auVar2._8_8_;
  _DAT_00542780 = auVar2._0_8_;
  uRam0000000000542778 = 0x3f8000003f800000;
  _DAT_00542770 = 0x3e24dd2f3ed0e560;
  uRam0000000000542798 = 0x3f00000000000000;
  _DAT_00542790 = 0;
  uRam00000000005427a8 = 0x3f0000003f800000;
  _DAT_005427a0 = 0x3f8000003f800000;
  uRam00000000005427b8 = DAT_0020f620._8_8_;
  _DAT_005427b0 = (undefined8)DAT_0020f620;
  DAT_005427c8 = 0;
  DAT_005427c0 = 0x3dcccccd00000000;
  DAT_005427d0 = 0;
  DAT_005427d8 = 0;
  FUN_002ca5f0(local_c0,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_a8,local_c0);
                    /* catch() { ... } // from try @ 0042b4c0 with catch @ 0042b56c */
  uRam00000000005427e8 = uStack_a0;
  _DAT_005427e0 = local_a8;
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  FUN_002ca5f0(local_c0,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_a8,local_c0);
                    /* try { // try from 0042b5a8 to 0052b60b has its CatchHandler @ 0042b5a8
                       catch() { ... } // from try @ 0042b5a8 with catch @ 0042b5a8
                       catch() { ... } // from try @ 0042b628 with catch @ 0042b5a8
                       catch() { ... } // from try @ 0042b684 with catch @ 0042b5a8 */
  uRam00000000005427f8 = uStack_a0;
  _DAT_005427f0 = local_a8;
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  uRam0000000000542808 = 0x3f8000003f7afafb;
  _DAT_00542800 = 0x3f6dedee3d50d0d1;
  uRam0000000000542818 = 0x3f8000003f7bfbfc;
  _DAT_00542810 = 0x3e60e0e13eb4b4b5;
  uRam0000000000542828 = 0x3f8000003b808081;
  _DAT_00542820 = 0x3f7afafb3f800000;
                    /* try { // try from 0042b60c to 0052b627 has its CatchHandler @ 0042b6fc */
  uRam0000000000542838 = 0x3f8000003b808081;
  _DAT_00542830 = 0x3f0787883f4dcdce;
  uRam0000000000542848 = 0x3f8000003f4bcbcc;
  _DAT_00542840 = 0x3b8080813f37b7b8;
                    /* try { // try from 0042b628 to 0052b67f has its CatchHandler @ 0042b5a8 */
  uRam0000000000542858 = 0x3f8000003f800000;
  _DAT_00542850 = 0x3b8080813f159596;
  DAT_00542860 = 0x3d23d70abda3d70a;
  DAT_00542870 = 0x3d23d70a3da3d70a;
  DAT_00542878 = 0;
  DAT_00542868 = 0;
  uRam0000000000542888 = 0xbf800000bf800000;
  _DAT_00542880 = 0;
  memcpy(&local_a8,&DAT_00252c60,0x70);
                    /* try { // try from 0042b680 to 0052b683 has its CatchHandler @ 0042b714 */
                    /* try { // try from 0042b684 to 0052b74f has its CatchHandler @ 0042b5a8 */
  std::__ndk1::
  unordered_map<gssdk::GuardianSurfaceType,XrSemanticLabelFB,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,XrSemanticLabelFB>>>
  ::unordered_map(OVR::Guardian::kSurfaceTypeToXrSemanticLabelMap,&local_a8,0xe);
  __cxa_atexit(std::__ndk1::
               __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
               ::~__hash_table,OVR::Guardian::kSurfaceTypeToXrSemanticLabelMap,&PTR_LOOP_005089e0);
  OVR::Guardian::kXrSemanticLabelToSurfaceTypeMap._8_8_ = 0;
  OVR::Guardian::kXrSemanticLabelToSurfaceTypeMap._0_8_ = 0;
  OVR::Guardian::kXrSemanticLabelToSurfaceTypeMap._24_8_ = 0;
  OVR::Guardian::kXrSemanticLabelToSurfaceTypeMap._16_8_ = 0;
  OVR::Guardian::kXrSemanticLabelToSurfaceTypeMap._32_4_ = 0x3f800000;
  __cxa_atexit(std::__ndk1::
               __hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
               ::~__hash_table,OVR::Guardian::kXrSemanticLabelToSurfaceTypeMap,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0042b60c with catch @ 0042b6fc */
  __stack_chk_fail();
}


// ==== 0042b720  _INIT_115  size=76

void _INIT_115(void)

{
  byte bVar1;
  
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
       ::staticInitializationTrigger & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)
                       &arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel);
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
    ::staticInitializationTrigger = bVar1 & 1;
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
    ::staticInitializationTrigger = 1;
  }
  return;
}


// ==== 0042eddc  _INIT_116  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_116(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0042ec94 with catch @ 0042edf4 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0042e88c with catch @ 0042edf8 */
                    /* catch() { ... } // from try @ 0042eb9c with catch @ 0042edfc */
                    /* catch() { ... } // from try @ 0042ea24 with catch @ 0042ee00 */
                    /* catch() { ... } // from try @ 0042e5e8 with catch @ 0042ee04 */
  uRam00000000005428e8 = 0x3f8000003f800000;
  _DAT_005428e0 = 0x3eb4bc6a3b83126f;
  uRam00000000005428f8 = 0x3f8000003f66e979;
  _DAT_005428f0 = 0x3f5ced9100000000;
  uRam0000000000542908 = 0x3f8000003f800000;
  _DAT_00542900 = 0x3e23d70a3ed0e560;
                    /* catch() { ... } // from try @ 0042e5cc with catch @ 0042ee3c */
  uRam0000000000542918 = 0x3f8000003f666666;
  _DAT_00542910 = 0x3f800000;
                    /* catch() { ... } // from try @ 0042e42c with catch @ 0042ee4c */
  uRam0000000000542928 = 0x3f8000003e4ccccd;
  _DAT_00542920 = 0x3f800000;
  uRam0000000000542938 = 0x3f80000000000000;
  _DAT_00542930 = 0x3ec800003c800000;
                    /* catch() { ... } // from try @ 0042e3e0 with catch @ 0042ee64 */
  DAT_00542940 = 0;
  DAT_00542948 = 0;
  DAT_00542958 = (undefined8 *)0x0;
  DAT_00542960 = (undefined8 *)0x0;
  DAT_00542950 = (undefined8 *)0x0;
  DAT_00542950 = operator_new(0x40);
                    /* catch() { ... } // from try @ 0042e3d4 with catch @ 0042ee7c */
                    /* catch() { ... } // from try @ 0042e9d8 with catch @ 0042ee80 */
  DAT_00542958 = DAT_00542950 + 8;
                    /* catch() { ... } // from try @ 0042e90c with catch @ 0042ee84 */
  DAT_00542950[1] = 0;
  *DAT_00542950 = 0;
  DAT_00542950[3] = 0;
  DAT_00542950[2] = 0;
  DAT_00542950[5] = 0;
  DAT_00542950[4] = 0;
  DAT_00542950[7] = 0;
  DAT_00542950[6] = 0;
  DAT_00542960 = DAT_00542958;
                    /* catch() { ... } // from try @ 0042e77c with catch @ 0042ee8c */
                    /* catch() { ... } // from try @ 0042e5b0 with catch @ 0042eea0 */
                    /* catch() { ... } // from try @ 0042e730 with catch @ 0042eea4 */
                    /* catch() { ... } // from try @ 0042e7dc with catch @ 0042eea8 */
  __cxa_atexit(FUN_002ca228,&DAT_00542950,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000542988 = auVar2._8_8_;
  _DAT_00542980 = auVar2._0_8_;
                    /* catch() { ... } // from try @ 0042e7b8 with catch @ 0042eec0 */
  uRam0000000000542978 = 0x3f8000003f800000;
  _DAT_00542970 = 0x3e24dd2f3ed0e560;
                    /* catch() { ... } // from try @ 0042e7a8 with catch @ 0042eed8 */
  uRam0000000000542998 = 0x3f00000000000000;
  _DAT_00542990 = 0;
  uRam00000000005429a8 = 0x3f0000003f800000;
  _DAT_005429a0 = 0x3f8000003f800000;
  uRam00000000005429b8 = DAT_0020f620._8_8_;
                    /* catch() { ... } // from try @ 0042e588 with catch @ 0042eef0
                       catch() { ... } // from try @ 0042e714 with catch @ 0042eef0 */
  _DAT_005429b0 = (undefined8)DAT_0020f620;
  DAT_005429c8 = 0;
  DAT_005429c0 = 0x3dcccccd00000000;
  DAT_005429d0 = 0;
  DAT_005429d8 = 0;
                    /* catch() { ... } // from try @ 0042e568 with catch @ 0042ef28 */
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
                    /* catch() { ... } // from try @ 0042e05c with catch @ 0042ef2c */
                    /* catch() { ... } // from try @ 0042e4c0 with catch @ 0042ef34 */
  FUN_002ca240(&local_40,local_58);
  DAT_005429e8 = uStack_38;
  DAT_005429e0 = local_40;
                    /* catch() { ... } // from try @ 0042e49c with catch @ 0042ef4c */
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
                    /* catch() { ... } // from try @ 0042e380 with catch @ 0042ef60 */
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam00000000005429f8 = uStack_38;
  _DAT_005429f0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
                    /* catch() { ... } // from try @ 0042e354 with catch @ 0042ef98 */
                    /* catch() { ... } // from try @ 0042e2d0 with catch @ 0042ef9c */
  uRam0000000000542a08 = 0x3f8000003f7afafb;
  _DAT_00542a00 = 0x3f6dedee3d50d0d1;
                    /* catch() { ... } // from try @ 0042e27c with catch @ 0042efb4 */
  uRam0000000000542a18 = 0x3f8000003f7bfbfc;
  _DAT_00542a10 = 0x3e60e0e13eb4b4b5;
                    /* catch() { ... } // from try @ 0042e270 with catch @ 0042efc8 */
                    /* catch() { ... } // from try @ 0042e0ec with catch @ 0042efcc */
  uRam0000000000542a28 = 0x3f8000003b808081;
  _DAT_00542a20 = 0x3f7afafb3f800000;
  uRam0000000000542a38 = 0x3f8000003b808081;
  _DAT_00542a30 = 0x3f0787883f4dcdce;
  uRam0000000000542a48 = 0x3f8000003f4bcbcc;
  _DAT_00542a40 = 0x3b8080813f37b7b8;
                    /* catch() { ... } // from try @ 0042e094 with catch @ 0042f004 */
  uRam0000000000542a58 = 0x3f8000003f800000;
  _DAT_00542a50 = 0x3b8080813f159596;
  DAT_00542a60 = 0x3d23d70abda3d70a;
                    /* catch() { ... } // from try @ 0042e070 with catch @ 0042f01c */
  DAT_00542a70 = 0x3d23d70a3da3d70a;
  DAT_00542a78 = 0;
  DAT_00542a68 = 0;
  uRam0000000000542a88 = 0xbf800000bf800000;
  _DAT_00542a80 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042f218  _INIT_117  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_117(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 0042f224 to 0052f233 has its CatchHandler @ 0042f360 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0042f234 to 0052f31b has its CatchHandler @ 0042f144 */
  uRam0000000000542aa8 = 0x3f8000003f800000;
  _DAT_00542aa0 = 0x3eb4bc6a3b83126f;
  uRam0000000000542ab8 = 0x3f8000003f66e979;
  _DAT_00542ab0 = 0x3f5ced9100000000;
  uRam0000000000542ac8 = 0x3f8000003f800000;
  _DAT_00542ac0 = 0x3e23d70a3ed0e560;
  uRam0000000000542ad8 = 0x3f8000003f666666;
  _DAT_00542ad0 = 0x3f800000;
  uRam0000000000542ae8 = 0x3f8000003e4ccccd;
  _DAT_00542ae0 = 0x3f800000;
  uRam0000000000542af8 = 0x3f80000000000000;
  _DAT_00542af0 = 0x3ec800003c800000;
  DAT_00542b00 = 0;
  DAT_00542b08 = 0;
  DAT_00542b18 = (undefined8 *)0x0;
  DAT_00542b20 = (undefined8 *)0x0;
  DAT_00542b10 = (undefined8 *)0x0;
  DAT_00542b10 = operator_new(0x40);
  DAT_00542b18 = DAT_00542b10 + 8;
  DAT_00542b10[1] = 0;
  *DAT_00542b10 = 0;
  DAT_00542b10[3] = 0;
  DAT_00542b10[2] = 0;
  DAT_00542b10[5] = 0;
  DAT_00542b10[4] = 0;
  DAT_00542b10[7] = 0;
  DAT_00542b10[6] = 0;
  DAT_00542b20 = DAT_00542b18;
  __cxa_atexit(FUN_002ca228,&DAT_00542b10,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000542b48 = auVar2._8_8_;
  _DAT_00542b40 = auVar2._0_8_;
  uRam0000000000542b38 = 0x3f8000003f800000;
  _DAT_00542b30 = 0x3e24dd2f3ed0e560;
  uRam0000000000542b58 = 0x3f00000000000000;
  _DAT_00542b50 = 0;
                    /* try { // try from 0042f31c to 0052f327 has its CatchHandler @ 0042f3dc */
                    /* try { // try from 0042f328 to 0052f3f7 has its CatchHandler @ 0042f144 */
  uRam0000000000542b68 = 0x3f0000003f800000;
  _DAT_00542b60 = 0x3f8000003f800000;
  uRam0000000000542b78 = DAT_0020f620._8_8_;
  _DAT_00542b70 = (undefined8)DAT_0020f620;
  DAT_00542b88 = 0;
  DAT_00542b80 = 0x3dcccccd00000000;
                    /* catch() { ... } // from try @ 0042f224 with catch @ 0042f360 */
  DAT_00542b90 = 0;
  DAT_00542b98 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542ba8 = uStack_38;
  _DAT_00542ba0 = local_40;
  if ((local_58[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 0042f210 with catch @ 0042f38c */
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542bb8 = uStack_38;
  _DAT_00542bb0 = local_40;
                    /* catch() { ... } // from try @ 0042f1fc with catch @ 0042f3c4 */
  if ((local_58[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 0042f1ec with catch @ 0042f3c8 */
    operator_delete(local_48);
  }
                    /* catch() { ... } // from try @ 0042f31c with catch @ 0042f3dc */
  uRam0000000000542bc8 = 0x3f8000003f7afafb;
  _DAT_00542bc0 = 0x3f6dedee3d50d0d1;
  uRam0000000000542bd8 = 0x3f8000003f7bfbfc;
  _DAT_00542bd0 = 0x3e60e0e13eb4b4b5;
  uRam0000000000542be8 = 0x3f8000003b808081;
  _DAT_00542be0 = 0x3f7afafb3f800000;
  uRam0000000000542bf8 = 0x3f8000003b808081;
  _DAT_00542bf0 = 0x3f0787883f4dcdce;
  uRam0000000000542c08 = 0x3f8000003f4bcbcc;
  _DAT_00542c00 = 0x3b8080813f37b7b8;
  uRam0000000000542c18 = 0x3f8000003f800000;
  _DAT_00542c10 = 0x3b8080813f159596;
  DAT_00542c20 = 0x3d23d70abda3d70a;
  DAT_00542c30 = 0x3d23d70a3da3d70a;
  DAT_00542c38 = 0;
  DAT_00542c28 = 0;
  uRam0000000000542c48 = 0xbf800000bf800000;
  _DAT_00542c40 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004339d0  _INIT_118  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_118(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam0000000000542d28 = 0x3f8000003f800000;
  _DAT_00542d20 = 0x3eb4bc6a3b83126f;
  uRam0000000000542d38 = 0x3f8000003f66e979;
  _DAT_00542d30 = 0x3f5ced9100000000;
  uRam0000000000542d48 = 0x3f8000003f800000;
  _DAT_00542d40 = 0x3e23d70a3ed0e560;
  uRam0000000000542d58 = 0x3f8000003f666666;
  _DAT_00542d50 = 0x3f800000;
  uRam0000000000542d68 = 0x3f8000003e4ccccd;
  _DAT_00542d60 = 0x3f800000;
  uRam0000000000542d78 = 0x3f80000000000000;
  _DAT_00542d70 = 0x3ec800003c800000;
  DAT_00542d80 = 0;
  DAT_00542d88 = 0;
  DAT_00542d98 = (undefined8 *)0x0;
  DAT_00542da0 = (undefined8 *)0x0;
  DAT_00542d90 = (undefined8 *)0x0;
  DAT_00542d90 = operator_new(0x40);
  DAT_00542d98 = DAT_00542d90 + 8;
  DAT_00542d90[1] = 0;
  *DAT_00542d90 = 0;
  DAT_00542d90[3] = 0;
  DAT_00542d90[2] = 0;
  DAT_00542d90[5] = 0;
  DAT_00542d90[4] = 0;
  DAT_00542d90[7] = 0;
  DAT_00542d90[6] = 0;
  DAT_00542da0 = DAT_00542d98;
  __cxa_atexit(FUN_002ca228,&DAT_00542d90,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000542dc8 = auVar2._8_8_;
  _DAT_00542dc0 = auVar2._0_8_;
  uRam0000000000542db8 = 0x3f8000003f800000;
  _DAT_00542db0 = 0x3e24dd2f3ed0e560;
  uRam0000000000542dd8 = 0x3f00000000000000;
  _DAT_00542dd0 = 0;
  uRam0000000000542de8 = 0x3f0000003f800000;
  _DAT_00542de0 = 0x3f8000003f800000;
  uRam0000000000542df8 = DAT_0020f620._8_8_;
  _DAT_00542df0 = (undefined8)DAT_0020f620;
  DAT_00542e08 = 0;
  DAT_00542e00 = 0x3dcccccd00000000;
  DAT_00542e10 = 0;
  DAT_00542e18 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542e28 = uStack_38;
  _DAT_00542e20 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542e38 = uStack_38;
  _DAT_00542e30 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000542e48 = 0x3f8000003f7afafb;
  _DAT_00542e40 = 0x3f6dedee3d50d0d1;
  uRam0000000000542e58 = 0x3f8000003f7bfbfc;
  _DAT_00542e50 = 0x3e60e0e13eb4b4b5;
  uRam0000000000542e68 = 0x3f8000003b808081;
  _DAT_00542e60 = 0x3f7afafb3f800000;
  uRam0000000000542e78 = 0x3f8000003b808081;
  _DAT_00542e70 = 0x3f0787883f4dcdce;
  uRam0000000000542e88 = 0x3f8000003f4bcbcc;
  _DAT_00542e80 = 0x3b8080813f37b7b8;
  uRam0000000000542e98 = 0x3f8000003f800000;
  _DAT_00542e90 = 0x3b8080813f159596;
  DAT_00542ea0 = 0x3d23d70abda3d70a;
  DAT_00542eb0 = 0x3d23d70a3da3d70a;
  DAT_00542eb8 = 0;
  DAT_00542ea8 = 0;
  uRam0000000000542ec8 = 0xbf800000bf800000;
  _DAT_00542ec0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00434f00  _INIT_119  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_119(void)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = tpidr_el0;
  uRam0000000000542ed8 = 0x3f8000003f800000;
  _DAT_00542ed0 = 0x3eb4bc6a3b83126f;
  uRam0000000000542ee8 = 0x3f8000003f66e979;
  _DAT_00542ee0 = 0x3f5ced9100000000;
  uRam0000000000542ef8 = 0x3f8000003f800000;
  _DAT_00542ef0 = 0x3e23d70a3ed0e560;
  uRam0000000000542f08 = 0x3f8000003f666666;
  _DAT_00542f00 = 0x3f800000;
  uRam0000000000542f18 = 0x3f8000003e4ccccd;
  _DAT_00542f10 = 0x3f800000;
  uRam0000000000542f28 = 0x3f80000000000000;
  _DAT_00542f20 = 0x3ec800003c800000;
  DAT_00542f30 = 0;
  DAT_00542f38 = 0;
  DAT_00542f48 = (undefined8 *)0x0;
  DAT_00542f50 = (undefined8 *)0x0;
  DAT_00542f40 = (undefined8 *)0x0;
  DAT_00542f40 = operator_new(0x40);
  DAT_00542f48 = DAT_00542f40 + 8;
  DAT_00542f40[1] = 0;
  *DAT_00542f40 = 0;
  DAT_00542f40[3] = 0;
  DAT_00542f40[2] = 0;
  DAT_00542f40[5] = 0;
  DAT_00542f40[4] = 0;
  DAT_00542f40[7] = 0;
  DAT_00542f40[6] = 0;
  DAT_00542f50 = DAT_00542f48;
  __cxa_atexit(FUN_002ca228,&DAT_00542f40,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000542f78 = auVar2._8_8_;
  _DAT_00542f70 = auVar2._0_8_;
  uRam0000000000542f68 = 0x3f8000003f800000;
  _DAT_00542f60 = 0x3e24dd2f3ed0e560;
  uRam0000000000542f88 = DAT_0020f570._8_8_;
  _DAT_00542f80 = (undefined8)DAT_0020f570;
                    /* try { // try from 00435008 to 0053519f has its CatchHandler @ 00435008
                       catch() { ... } // from try @ 00435008 with catch @ 00435008
                       catch() { ... } // from try @ 004351ac with catch @ 00435008
                       catch() { ... } // from try @ 004351e8 with catch @ 00435008 */
  FUN_00506224(&DAT_0020f000,0x3f8000003f800000);
  return;
}


// ==== 002d7900  _INIT_12  size=760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_12(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00528830,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00528830,&PTR_LOOP_005089e0);
  uRam0000000000528868 = 0x3f8000003f800000;
  _DAT_00528860 = 0x3eb4bc6a3b83126f;
  uRam0000000000528878 = 0x3f8000003f66e979;
  _DAT_00528870 = 0x3f5ced9100000000;
  uRam0000000000528888 = 0x3f8000003f800000;
  _DAT_00528880 = 0x3e23d70a3ed0e560;
  uRam0000000000528898 = 0x3f8000003f666666;
  _DAT_00528890 = 0x3f800000;
  uRam00000000005288a8 = 0x3f8000003e4ccccd;
  _DAT_005288a0 = 0x3f800000;
  DAT_005288c0 = 0;
  DAT_005288c8 = 0;
  uRam00000000005288b8 = 0x3f80000000000000;
  _DAT_005288b0 = 0x3ec800003c800000;
  DAT_005288d8 = (undefined8 *)0x0;
  DAT_005288e0 = (undefined8 *)0x0;
  DAT_005288d0 = (undefined8 *)0x0;
  DAT_005288d0 = operator_new(0x40);
  DAT_005288d8 = DAT_005288d0 + 8;
  DAT_005288d0[1] = 0;
  *DAT_005288d0 = 0;
  DAT_005288d0[3] = 0;
  DAT_005288d0[2] = 0;
  DAT_005288d0[5] = 0;
  DAT_005288d0[4] = 0;
  DAT_005288d0[7] = 0;
  DAT_005288d0[6] = 0;
  DAT_005288e0 = DAT_005288d8;
  __cxa_atexit(FUN_002ca228,&DAT_005288d0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000528908 = auVar2._8_8_;
  _DAT_00528900 = auVar2._0_8_;
  uRam00000000005288f8 = 0x3f8000003f800000;
  _DAT_005288f0 = 0x3e24dd2f3ed0e560;
  uRam0000000000528918 = 0x3f00000000000000;
  _DAT_00528910 = 0;
  uRam0000000000528928 = 0x3f0000003f800000;
  _DAT_00528920 = 0x3f8000003f800000;
  uRam0000000000528938 = DAT_0020f620._8_8_;
  _DAT_00528930 = (undefined8)DAT_0020f620;
  DAT_00528948 = 0;
  DAT_00528940 = 0x3dcccccd00000000;
  DAT_00528950 = 0;
  DAT_00528958 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  _DAT_00528968 = uStack_510;
  _DAT_00528960 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528978 = uStack_510;
  _DAT_00528970 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000528988 = 0x3f8000003f7afafb;
  _DAT_00528980 = 0x3f6dedee3d50d0d1;
  uRam0000000000528998 = 0x3f8000003f7bfbfc;
  _DAT_00528990 = 0x3e60e0e13eb4b4b5;
  uRam00000000005289a8 = 0x3f8000003b808081;
  _DAT_005289a0 = 0x3f7afafb3f800000;
  uRam00000000005289b8 = 0x3f8000003b808081;
  _DAT_005289b0 = 0x3f0787883f4dcdce;
  uRam00000000005289c8 = 0x3f8000003f4bcbcc;
  _DAT_005289c0 = 0x3b8080813f37b7b8;
  _DAT_005289d8 = 0x3f8000003f800000;
  _DAT_005289d0 = 0x3b8080813f159596;
  DAT_005289e0 = 0x3d23d70abda3d70a;
  DAT_005289f0 = 0x3d23d70a3da3d70a;
  DAT_005289f8 = 0;
  DAT_005289e8 = 0;
  uRam0000000000528a08 = 0xbf800000bf800000;
  _DAT_00528a00 = 0;
  FUN_002ca5f0(&DAT_00528a18,"Debug Display/");
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00528a18,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00439284  _INIT_120  size=76

void _INIT_120(void)

{
  byte bVar1;
  
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)111,(char)98,(char)98,(char)66,(char)117,(char)105,(char)108,(char)100,(char)101,(char)114,(char)0>>
       ::staticInitializationTrigger & 1) == 0) {
                    /* try { // try from 004392a8 to 0053931f has its CatchHandler @ 00438dd8 */
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)
                       &arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)111,(char)98,(char)98,(char)66,(char)117,(char)105,(char)108,(char)100,(char)101,(char)114,(char)0>>
                        ::channel);
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)111,(char)98,(char)98,(char)66,(char)117,(char)105,(char)108,(char)100,(char)101,(char)114,(char)0>>
    ::staticInitializationTrigger = bVar1 & 1;
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)111,(char)98,(char)98,(char)66,(char)117,(char)105,(char)108,(char)100,(char)101,(char)114,(char)0>>
    ::staticInitializationTrigger = 1;
  }
  return;
}


// ==== 0043a018  _INIT_121  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_121(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam0000000000543088 = 0x3f8000003f800000;
  _DAT_00543080 = 0x3eb4bc6a3b83126f;
  uRam0000000000543098 = 0x3f8000003f66e979;
  _DAT_00543090 = 0x3f5ced9100000000;
  uRam00000000005430a8 = 0x3f8000003f800000;
  _DAT_005430a0 = 0x3e23d70a3ed0e560;
  uRam00000000005430b8 = 0x3f8000003f666666;
  _DAT_005430b0 = 0x3f800000;
  uRam00000000005430c8 = 0x3f8000003e4ccccd;
  _DAT_005430c0 = 0x3f800000;
  uRam00000000005430d8 = 0x3f80000000000000;
  _DAT_005430d0 = 0x3ec800003c800000;
  DAT_005430e0 = 0;
  DAT_005430e8 = 0;
  DAT_005430f8 = (undefined8 *)0x0;
  DAT_00543100 = (undefined8 *)0x0;
  DAT_005430f0 = (undefined8 *)0x0;
  DAT_005430f0 = operator_new(0x40);
  DAT_005430f8 = DAT_005430f0 + 8;
  DAT_005430f0[1] = 0;
  *DAT_005430f0 = 0;
  DAT_005430f0[3] = 0;
  DAT_005430f0[2] = 0;
  DAT_005430f0[5] = 0;
  DAT_005430f0[4] = 0;
  DAT_005430f0[7] = 0;
  DAT_005430f0[6] = 0;
  DAT_00543100 = DAT_005430f8;
  __cxa_atexit(FUN_002ca228,&DAT_005430f0,&PTR_LOOP_005089e0);
                    /* try { // try from 0043a0ec to 0053a1c7 has its CatchHandler @ 0043a3fc */
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000543128 = auVar2._8_8_;
  _DAT_00543120 = auVar2._0_8_;
  uRam0000000000543118 = 0x3f8000003f800000;
  _DAT_00543110 = 0x3e24dd2f3ed0e560;
  uRam0000000000543138 = 0x3f00000000000000;
  _DAT_00543130 = 0;
  uRam0000000000543148 = 0x3f0000003f800000;
  _DAT_00543140 = 0x3f8000003f800000;
  uRam0000000000543158 = DAT_0020f620._8_8_;
  _DAT_00543150 = (undefined8)DAT_0020f620;
  DAT_00543168 = 0;
  DAT_00543160 = 0x3dcccccd00000000;
  DAT_00543170 = 0;
  DAT_00543178 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000543188 = uStack_38;
  _DAT_00543180 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000543198 = uStack_38;
  _DAT_00543190 = local_40;
  if ((local_58[0] & 1) != 0) {
                    /* try { // try from 0043a1c8 to 0053a30b has its CatchHandler @ 00439eec */
    operator_delete(local_48);
  }
  uRam00000000005431a8 = 0x3f8000003f7afafb;
  _DAT_005431a0 = 0x3f6dedee3d50d0d1;
  uRam00000000005431b8 = 0x3f8000003f7bfbfc;
  _DAT_005431b0 = 0x3e60e0e13eb4b4b5;
  uRam00000000005431c8 = 0x3f8000003b808081;
  _DAT_005431c0 = 0x3f7afafb3f800000;
  uRam00000000005431d8 = 0x3f8000003b808081;
  _DAT_005431d0 = 0x3f0787883f4dcdce;
  uRam00000000005431e8 = 0x3f8000003f4bcbcc;
  _DAT_005431e0 = 0x3b8080813f37b7b8;
  uRam00000000005431f8 = 0x3f8000003f800000;
  _DAT_005431f0 = 0x3b8080813f159596;
  DAT_00543200 = 0x3d23d70abda3d70a;
  DAT_00543210 = 0x3d23d70a3da3d70a;
  DAT_00543218 = 0;
  DAT_00543208 = 0;
  uRam0000000000543228 = 0xbf800000bf800000;
  _DAT_00543220 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043aa0c  _INIT_122  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_122(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 0043aa0c to 0053aa13 has its CatchHandler @ 0043aad8 */
                    /* try { // try from 0043aa14 to 0053aaeb has its CatchHandler @ 0043a8dc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam0000000000543248 = 0x3f8000003f800000;
  _DAT_00543240 = 0x3eb4bc6a3b83126f;
  uRam0000000000543258 = 0x3f8000003f66e979;
  _DAT_00543250 = 0x3f5ced9100000000;
  uRam0000000000543268 = 0x3f8000003f800000;
  _DAT_00543260 = 0x3e23d70a3ed0e560;
  uRam0000000000543278 = 0x3f8000003f666666;
  _DAT_00543270 = 0x3f800000;
  uRam0000000000543288 = 0x3f8000003e4ccccd;
  _DAT_00543280 = 0x3f800000;
  uRam0000000000543298 = 0x3f80000000000000;
  _DAT_00543290 = 0x3ec800003c800000;
  DAT_005432a0 = 0;
  DAT_005432a8 = 0;
  DAT_005432b8 = (undefined8 *)0x0;
  DAT_005432c0 = (undefined8 *)0x0;
  DAT_005432b0 = (undefined8 *)0x0;
  DAT_005432b0 = operator_new(0x40);
  DAT_005432b8 = DAT_005432b0 + 8;
  DAT_005432b0[1] = 0;
  *DAT_005432b0 = 0;
  DAT_005432b0[3] = 0;
  DAT_005432b0[2] = 0;
  DAT_005432b0[5] = 0;
  DAT_005432b0[4] = 0;
  DAT_005432b0[7] = 0;
  DAT_005432b0[6] = 0;
  DAT_005432c0 = DAT_005432b8;
                    /* catch() { ... } // from try @ 0043aa0c with catch @ 0043aad8 */
  __cxa_atexit(FUN_002ca228,&DAT_005432b0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam00000000005432e8 = auVar2._8_8_;
  _DAT_005432e0 = auVar2._0_8_;
  uRam00000000005432d8 = 0x3f8000003f800000;
  _DAT_005432d0 = 0x3e24dd2f3ed0e560;
  uRam00000000005432f8 = 0x3f00000000000000;
  _DAT_005432f0 = 0;
  uRam0000000000543308 = 0x3f0000003f800000;
  _DAT_00543300 = 0x3f8000003f800000;
  uRam0000000000543318 = DAT_0020f620._8_8_;
  _DAT_00543310 = (undefined8)DAT_0020f620;
  DAT_00543328 = 0;
  DAT_00543320 = 0x3dcccccd00000000;
  DAT_00543330 = 0;
  DAT_00543338 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  _DAT_00543348 = uStack_38;
  _DAT_00543340 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000543358 = uStack_38;
  _DAT_00543350 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000543368 = 0x3f8000003f7afafb;
  _DAT_00543360 = 0x3f6dedee3d50d0d1;
  uRam0000000000543378 = 0x3f8000003f7bfbfc;
  _DAT_00543370 = 0x3e60e0e13eb4b4b5;
  uRam0000000000543388 = 0x3f8000003b808081;
  _DAT_00543380 = 0x3f7afafb3f800000;
  uRam0000000000543398 = 0x3f8000003b808081;
  _DAT_00543390 = 0x3f0787883f4dcdce;
  uRam00000000005433a8 = 0x3f8000003f4bcbcc;
  _DAT_005433a0 = 0x3b8080813f37b7b8;
  uRam00000000005433b8 = 0x3f8000003f800000;
  _DAT_005433b0 = 0x3b8080813f159596;
  DAT_005433c0 = 0x3d23d70abda3d70a;
  DAT_005433d0 = 0x3d23d70a3da3d70a;
  DAT_005433d8 = 0;
  DAT_005433c8 = 0;
  uRam00000000005433e8 = 0xbf800000bf800000;
  _DAT_005433e0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043ace8  _INIT_123  size=72

void _INIT_123(void)

{
  OVR::Guardian::MarchingSquares::PredefinedCorners._8_8_ = 0;
  OVR::Guardian::MarchingSquares::PredefinedCorners._0_8_ = 0;
  OVR::Guardian::MarchingSquares::PredefinedCorners._24_8_ = 0;
  OVR::Guardian::MarchingSquares::PredefinedCorners._16_8_ = 0;
  memset(&OVR::Guardian::MarchingSquares::PreDefinedEdges,0,0x180);
  __cxa_atexit(FUN_0043aca8,0,&PTR_LOOP_005089e0);
  return;
}


// ==== 0043c88c  _INIT_124  size=1656

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_124(void)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 auVar4 [16];
  byte local_180 [16];
  void *local_170;
  byte local_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  void *local_158;
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [24];
  undefined1 auStack_108 [24];
  undefined1 auStack_f0 [24];
  byte local_d8 [16];
  undefined8 local_c8;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  undefined1 local_60 [24];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uRam0000000000543598 = 0x3f8000003f800000;
  _DAT_00543590 = 0x3eb4bc6a3b83126f;
  uRam00000000005435a8 = 0x3f8000003f66e979;
  _DAT_005435a0 = 0x3f5ced9100000000;
                    /* catch() { ... } // from try @ 0043c7e8 with catch @ 0043c8dc */
                    /* catch() { ... } // from try @ 0043c7ac with catch @ 0043c8e0 */
  uRam00000000005435b8 = 0x3f8000003f800000;
  _DAT_005435b0 = 0x3e23d70a3ed0e560;
  uRam00000000005435c8 = 0x3f8000003f666666;
  _DAT_005435c0 = 0x3f800000;
  uRam00000000005435d8 = 0x3f8000003e4ccccd;
  _DAT_005435d0 = 0x3f800000;
  _DAT_005435e8 = 0x3f80000000000000;
  _DAT_005435e0 = 0x3ec800003c800000;
  DAT_005435f0 = 0;
  DAT_005435f8 = 0;
  DAT_00543608 = (undefined8 *)0x0;
  DAT_00543610 = (undefined8 *)0x0;
  DAT_00543600 = (undefined8 *)0x0;
  DAT_00543600 = operator_new(0x40);
  DAT_00543608 = DAT_00543600 + 8;
  DAT_00543600[1] = 0;
  *DAT_00543600 = 0;
  DAT_00543600[3] = 0;
  DAT_00543600[2] = 0;
  DAT_00543600[5] = 0;
  DAT_00543600[4] = 0;
  DAT_00543600[7] = 0;
  DAT_00543600[6] = 0;
  DAT_00543610 = DAT_00543608;
  __cxa_atexit(FUN_002ca228,&DAT_00543600,&PTR_LOOP_005089e0);
  auVar4 = NEON_fmov(0x3f800000,4);
  uRam0000000000543638 = auVar4._8_8_;
  _DAT_00543630 = auVar4._0_8_;
  uRam0000000000543628 = 0x3f8000003f800000;
  _DAT_00543620 = 0x3e24dd2f3ed0e560;
  uRam0000000000543648 = 0x3f00000000000000;
  _DAT_00543640 = 0;
  uRam0000000000543658 = 0x3f0000003f800000;
  _DAT_00543650 = 0x3f8000003f800000;
  uRam0000000000543668 = DAT_0020f620._8_8_;
  _DAT_00543660 = (undefined8)DAT_0020f620;
  DAT_00543678 = 0;
  DAT_00543670 = 0x3dcccccd00000000;
                    /* try { // try from 0043c9d0 to 0053cb07 has its CatchHandler @ 0043c9d0
                       catch() { ... } // from try @ 0043c9d0 with catch @ 0043c9d0
                       catch() { ... } // from try @ 0043cb18 with catch @ 0043c9d0 */
  DAT_00543680 = 0;
  DAT_00543688 = 0;
  FUN_002ca5f0(local_180,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_168,local_180);
  _DAT_00543690 = CONCAT71(uStack_167,local_168);
  uRam0000000000543698 = uStack_160;
  if ((local_180[0] & 1) != 0) {
    operator_delete(local_170);
  }
  FUN_002ca5f0(local_180,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_168,local_180);
  _DAT_005436a0 = CONCAT71(uStack_167,local_168);
  uRam00000000005436a8 = uStack_160;
  if ((local_180[0] & 1) != 0) {
    operator_delete(local_170);
  }
  uRam00000000005436b8 = 0x3f8000003f7afafb;
  _DAT_005436b0 = 0x3f6dedee3d50d0d1;
  uRam00000000005436c8 = 0x3f8000003f7bfbfc;
  _DAT_005436c0 = 0x3e60e0e13eb4b4b5;
  uRam00000000005436d8 = 0x3f8000003b808081;
  _DAT_005436d0 = 0x3f7afafb3f800000;
  uRam00000000005436e8 = 0x3f8000003b808081;
  _DAT_005436e0 = 0x3f0787883f4dcdce;
  uRam00000000005436f8 = 0x3f8000003f4bcbcc;
  _DAT_005436f0 = 0x3b8080813f37b7b8;
  uRam0000000000543708 = 0x3f8000003f800000;
  _DAT_00543700 = 0x3b8080813f159596;
  DAT_00543710 = 0x3d23d70abda3d70a;
  DAT_00543720 = 0x3d23d70a3da3d70a;
  DAT_00543728 = 0;
  DAT_00543718 = 0;
  uRam0000000000543738 = 0xbf800000bf800000;
  _DAT_00543730 = 0;
  FUN_002ca5f0(&local_168,"com.facebook.together.workrooms");
                    /* try { // try from 0043cb08 to 0053cb17 has its CatchHandler @ 0043cb78 */
  FUN_002ca5f0(auStack_150,"com.facebook.together.workrooms.dev");
                    /* try { // try from 0043cb18 to 0053cbbf has its CatchHandler @ 0043c9d0 */
  FUN_002ca5f0(auStack_138,"com.facebook.together.workrooms.stable");
  FUN_002ca5f0(auStack_120,"com.facebook.together.workrooms.staging");
  FUN_002ca5f0(auStack_108,"com.facebook.together.workrooms.release");
  FUN_002ca5f0(auStack_f0,"com.facebook.workrooms");
                    /* catch() { ... } // from try @ 0043cb08 with catch @ 0043cb78 */
  FUN_002ca5f0(local_d8,"com.facebook.workrooms.dev");
  FUN_002ca5f0(auStack_c0,"com.facebook.workrooms.stable");
  FUN_002ca5f0(auStack_a8,"com.facebook.workrooms.staging");
                    /* try { // try from 0043cbc0 to 0053cc1f has its CatchHandler @ 0043cbc0
                       catch() { ... } // from try @ 0043cbc0 with catch @ 0043cbc0
                       catch() { ... } // from try @ 0043cde8 with catch @ 0043cbc0 */
  FUN_002ca5f0(auStack_90,"com.facebook.workrooms.continuous");
  FUN_002ca5f0(auStack_78,"com.facebook.workrooms.dogfooding");
  FUN_002ca5f0(local_60,"com.facebook.together.guardiansdk");
  FUN_0038feb8(&OVR::Guardian::kWorkroomPackageNames,&local_168,0xc,local_180);
  lVar3 = 0x120;
  do {
    if ((local_180[lVar3] & 1) != 0) {
                    /* try { // try from 0043cc20 to 0053cc3f has its CatchHandler @ 0043ce58 */
      operator_delete(*(void **)((long)&local_170 + lVar3));
    }
    lVar3 = lVar3 + -0x18;
  } while (lVar3 != 0);
  __cxa_atexit(FUN_003daab0,&OVR::Guardian::kWorkroomPackageNames,&PTR_LOOP_005089e0);
  FUN_002ca5f0(&local_168,"com.oculus.vrshell");
                    /* try { // try from 0043cc5c to 0053cc63 has its CatchHandler @ 0043ce40 */
  FUN_002ca5f0(auStack_150,"com.oculus.shellenv");
                    /* try { // try from 0043cc80 to 0053cc9f has its CatchHandler @ 0043ce3c */
  FUN_002ca5f0(auStack_138,"com.oculus.systemdriver");
  FUN_002ca5f0(auStack_120,"com.oculus.vrguardianservice");
  FUN_002ca5f0(auStack_108,"com.oculus.guardian");
                    /* try { // try from 0043ccbc to 0053ccc3 has its CatchHandler @ 0043ce38 */
  FUN_002ca5f0(auStack_f0,"com.oculus.systemactivities");
  FUN_002ca5f0(local_d8,&DAT_00232a58);
                    /* try { // try from 0043cce0 to 0053ccff has its CatchHandler @ 0043ce34 */
  FUN_0038feb8(OVR::Guardian::kSystemPackageNames,&local_168,7,local_180);
  lVar3 = 0;
  do {
    if ((local_d8[lVar3] & 1) != 0) {
      operator_delete(*(void **)((long)&local_c8 + lVar3));
    }
    lVar3 = lVar3 + -0x18;
  } while (lVar3 != -0xa8);
                    /* try { // try from 0043cd1c to 0053cd23 has its CatchHandler @ 0043ce30 */
  __cxa_atexit(FUN_003daab0,OVR::Guardian::kSystemPackageNames,&PTR_LOOP_005089e0);
                    /* try { // try from 0043cd40 to 0053cd5f has its CatchHandler @ 0043ce2c */
  FUN_002ca5f0(&local_168,"com.SchellGames.HomeBase");
  FUN_0038feb8(OVR::Guardian::kAppNeedsSurfacesClearedOnExit,&local_168,1,local_180);
  if ((local_168 & 1) != 0) {
    operator_delete(local_158);
  }
                    /* try { // try from 0043cd7c to 0053cd83 has its CatchHandler @ 0043ce28 */
  __cxa_atexit(FUN_003daab0,OVR::Guardian::kAppNeedsSurfacesClearedOnExit,&PTR_LOOP_005089e0);
  DAT_00543790 = (undefined8 *)0x0;
  DAT_00543798 = (undefined8 *)0x0;
  OVR::Guardian::kQuestControllerTestPoints = (undefined8 *)0x0;
                    /* try { // try from 0043cda4 to 0053cdc3 has its CatchHandler @ 0043ce24 */
  OVR::Guardian::kQuestControllerTestPoints = operator_new(0x48);
  auVar4 = _DAT_0020f370;
  OVR::Guardian::kQuestControllerTestPoints[1] = 0xbd5d2f1b3c23d70a;
  *OVR::Guardian::kQuestControllerTestPoints = 0x3d0f5c293d1374bc;
  OVR::Guardian::kQuestControllerTestPoints[3] = auVar4._8_8_;
  OVR::Guardian::kQuestControllerTestPoints[2] = auVar4._0_8_;
  OVR::Guardian::kQuestControllerTestPoints[5] = 0xbd1374bc3b03126f;
  OVR::Guardian::kQuestControllerTestPoints[4] = 0xbc3439583d03126f;
  OVR::Guardian::kQuestControllerTestPoints[7] = 0xbc449ba6bc656042;
  OVR::Guardian::kQuestControllerTestPoints[6] = 0xbd0f5c29bc343958;
                    /* try { // try from 0043cde0 to 0053cde7 has its CatchHandler @ 0043ce20 */
  DAT_00543790 = OVR::Guardian::kQuestControllerTestPoints + 9;
  OVR::Guardian::kQuestControllerTestPoints[8] = 0x3d8f5c29bd6d9168;
  DAT_00543798 = DAT_00543790;
                    /* try { // try from 0043cde8 to 0053ce73 has its CatchHandler @ 0043cbc0 */
  __cxa_atexit(FUN_002ca228,&OVR::Guardian::kQuestControllerTestPoints,&PTR_LOOP_005089e0);
  DAT_005437a8 = (undefined8 *)0x0;
  DAT_005437b0 = (undefined8 *)0x0;
  OVR::Guardian::kQuest2ControllerTestPoints = (undefined8 *)0x0;
  OVR::Guardian::kQuest2ControllerTestPoints = operator_new(0x48);
  auVar4 = _DAT_0020f5c0;
                    /* catch() { ... } // from try @ 0043cde0 with catch @ 0043ce20 */
                    /* catch() { ... } // from try @ 0043cda4 with catch @ 0043ce24 */
                    /* catch() { ... } // from try @ 0043cd7c with catch @ 0043ce28 */
                    /* catch() { ... } // from try @ 0043cd40 with catch @ 0043ce2c */
                    /* catch() { ... } // from try @ 0043cd1c with catch @ 0043ce30 */
                    /* catch() { ... } // from try @ 0043cce0 with catch @ 0043ce34 */
                    /* catch() { ... } // from try @ 0043ccbc with catch @ 0043ce38 */
                    /* catch() { ... } // from try @ 0043cc80 with catch @ 0043ce3c */
  OVR::Guardian::kQuest2ControllerTestPoints[1] = 0xbd1fbe773c54fdf4;
  *OVR::Guardian::kQuest2ControllerTestPoints = 0x3ca3d70a3d591687;
  OVR::Guardian::kQuest2ControllerTestPoints[3] = auVar4._8_8_;
  OVR::Guardian::kQuest2ControllerTestPoints[2] = auVar4._0_8_;
                    /* catch() { ... } // from try @ 0043cc5c with catch @ 0043ce40 */
  DAT_005437a8 = OVR::Guardian::kQuest2ControllerTestPoints + 9;
  OVR::Guardian::kQuest2ControllerTestPoints[5] = 0xbd1374bc3b03126f;
  OVR::Guardian::kQuest2ControllerTestPoints[4] = 0x3b83126f3d1ba5e3;
  OVR::Guardian::kQuest2ControllerTestPoints[7] = 0xbc23d70abc54fdf4;
  OVR::Guardian::kQuest2ControllerTestPoints[6] = 0xbd1374bc3b83126f;
  OVR::Guardian::kQuest2ControllerTestPoints[8] = 0x3d8f5c29bd8d4fdf;
  DAT_005437b0 = DAT_005437a8;
                    /* catch() { ... } // from try @ 0043cc20 with catch @ 0043ce58 */
  __cxa_atexit(FUN_002ca228,&OVR::Guardian::kQuest2ControllerTestPoints,&PTR_LOOP_005089e0);
  DAT_005437c0 = (undefined8 *)0x0;
  DAT_005437c8 = (undefined8 *)0x0;
  OVR::Guardian::kStarletControllerTestPoints = (undefined8 *)0x0;
  puVar2 = operator_new(0x60);
  puVar2[1] = 0xbcf5c28fbcd4fdf4;
  *puVar2 = 0x3ba3d70a3d03126f;
  puVar2[3] = 0x3b449ba6bcb43958;
  puVar2[2] = 0x3b449ba6;
  auVar4 = _DAT_0020f120;
  puVar2[5] = 0x3b449ba6;
  puVar2[4] = 0x3d3c6a7fbcc49ba6;
  puVar2[7] = 0x3c449ba6bd1ba5e3;
  puVar2[6] = 0x3b83126f3c23d70a;
  DAT_005437c0 = puVar2 + 0xc;
  OVR::Guardian::kStarletControllerTestPoints = puVar2;
  puVar2[9] = 0xbba3d70a3c75c28f;
  puVar2[8] = 0xbc656042bd1374bc;
  puVar2[0xb] = auVar4._8_8_;
  puVar2[10] = auVar4._0_8_;
  DAT_005437c8 = DAT_005437c0;
  __cxa_atexit(FUN_002ca228,&OVR::Guardian::kStarletControllerTestPoints,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043e030  _INIT_125  size=780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_125(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_410 [16];
  void *local_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  long local_38;
  
                    /* catch() { ... } // from try @ 0043dbbc with catch @ 0043e030 */
                    /* catch() { ... } // from try @ 0043db98 with catch @ 0043e034 */
                    /* catch() { ... } // from try @ 0043db68 with catch @ 0043e038 */
                    /* catch() { ... } // from try @ 0043db48 with catch @ 0043e03c */
                    /* catch() { ... } // from try @ 0043db20 with catch @ 0043e040 */
                    /* catch() { ... } // from try @ 0043db08 with catch @ 0043e044 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0043da8c with catch @ 0043e048 */
                    /* catch() { ... } // from try @ 0043da6c with catch @ 0043e04c */
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0043da44 with catch @ 0043e050 */
                    /* catch() { ... } // from try @ 0043da20 with catch @ 0043e054 */
                    /* catch() { ... } // from try @ 0043d9f0 with catch @ 0043e058 */
                    /* catch() { ... } // from try @ 0043d9d0 with catch @ 0043e05c */
                    /* catch() { ... } // from try @ 0043d9a8 with catch @ 0043e060 */
                    /* catch() { ... } // from try @ 0043d990 with catch @ 0043e064 */
  uRam00000000005437d8 = 0x3f8000003f800000;
  _DAT_005437d0 = 0x3eb4bc6a3b83126f;
                    /* catch() { ... } // from try @ 0043d914 with catch @ 0043e068 */
                    /* catch() { ... } // from try @ 0043d8f4 with catch @ 0043e06c */
                    /* catch() { ... } // from try @ 0043d8cc with catch @ 0043e070 */
                    /* catch() { ... } // from try @ 0043d8a8 with catch @ 0043e074 */
  uRam00000000005437e8 = 0x3f8000003f66e979;
  _DAT_005437e0 = 0x3f5ced9100000000;
                    /* catch() { ... } // from try @ 0043d878 with catch @ 0043e078 */
                    /* catch() { ... } // from try @ 0043d858 with catch @ 0043e07c */
                    /* catch() { ... } // from try @ 0043d830 with catch @ 0043e080 */
                    /* catch() { ... } // from try @ 0043d818 with catch @ 0043e084 */
  uRam00000000005437f8 = 0x3f8000003f800000;
  _DAT_005437f0 = 0x3e23d70a3ed0e560;
                    /* catch() { ... } // from try @ 0043d79c with catch @ 0043e088 */
  uRam0000000000543808 = 0x3f8000003f666666;
  _DAT_00543800 = 0x3f800000;
                    /* catch() { ... } // from try @ 0043d77c with catch @ 0043e0a0 */
  uRam0000000000543818 = 0x3f8000003e4ccccd;
  _DAT_00543810 = 0x3f800000;
  uRam0000000000543828 = 0x3f80000000000000;
  _DAT_00543820 = 0x3ec800003c800000;
                    /* catch() { ... } // from try @ 0043d754 with catch @ 0043e0b8 */
  DAT_00543830 = 0;
  DAT_00543838 = 0;
  DAT_00543848 = (undefined8 *)0x0;
  DAT_00543850 = (undefined8 *)0x0;
  DAT_00543840 = (undefined8 *)0x0;
                    /* catch() { ... } // from try @ 0043d72c with catch @ 0043e0d0 */
  DAT_00543840 = operator_new(0x40);
  DAT_00543848 = DAT_00543840 + 8;
  DAT_00543840[1] = 0;
  *DAT_00543840 = 0;
  DAT_00543840[3] = 0;
  DAT_00543840[2] = 0;
  DAT_00543840[5] = 0;
  DAT_00543840[4] = 0;
  DAT_00543840[7] = 0;
  DAT_00543840[6] = 0;
  DAT_00543850 = DAT_00543848;
                    /* catch() { ... } // from try @ 0043d6fc with catch @ 0043e0e8 */
                    /* catch() { ... } // from try @ 0043d6dc with catch @ 0043e100 */
  __cxa_atexit(FUN_002ca228,&DAT_00543840,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000543878 = auVar2._8_8_;
  _DAT_00543870 = auVar2._0_8_;
                    /* catch() { ... } // from try @ 0043d6b4 with catch @ 0043e118 */
  uRam0000000000543868 = 0x3f8000003f800000;
  _DAT_00543860 = 0x3e24dd2f3ed0e560;
                    /* catch() { ... } // from try @ 0043d69c with catch @ 0043e130 */
  uRam0000000000543888 = 0x3f00000000000000;
  _DAT_00543880 = 0;
  uRam0000000000543898 = 0x3f0000003f800000;
  _DAT_00543890 = 0x3f8000003f800000;
  uRam00000000005438a8 = DAT_0020f620._8_8_;
  _DAT_005438a0 = (undefined8)DAT_0020f620;
  DAT_005438b8 = 0;
  DAT_005438b0 = 0x3dcccccd00000000;
  DAT_005438c0 = 0;
  DAT_005438c8 = 0;
  FUN_002ca5f0(local_410,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_3f8,local_410);
  uRam00000000005438d8 = uStack_3f0;
  _DAT_005438d0 = local_3f8;
  if ((local_410[0] & 1) != 0) {
    operator_delete(local_400);
  }
  FUN_002ca5f0(local_410,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_3f8,local_410);
  uRam00000000005438e8 = uStack_3f0;
  _DAT_005438e0 = local_3f8;
  if ((local_410[0] & 1) != 0) {
    operator_delete(local_400);
  }
  uRam00000000005438f8 = 0x3f8000003f7afafb;
  _DAT_005438f0 = 0x3f6dedee3d50d0d1;
  uRam0000000000543908 = 0x3f8000003f7bfbfc;
  _DAT_00543900 = 0x3e60e0e13eb4b4b5;
  uRam0000000000543918 = 0x3f8000003b808081;
  _DAT_00543910 = 0x3f7afafb3f800000;
  uRam0000000000543928 = 0x3f8000003b808081;
  _DAT_00543920 = 0x3f0787883f4dcdce;
  uRam0000000000543938 = 0x3f8000003f4bcbcc;
  _DAT_00543930 = 0x3b8080813f37b7b8;
  uRam0000000000543948 = 0x3f8000003f800000;
  _DAT_00543940 = 0x3b8080813f159596;
                    /* try { // try from 0043e260 to 0053e2bb has its CatchHandler @ 0043e260
                       catch() { ... } // from try @ 0043e260 with catch @ 0043e260
                       catch() { ... } // from try @ 0043e2d8 with catch @ 0043e260 */
  DAT_00543950 = 0x3d23d70abda3d70a;
  DAT_00543960 = 0x3d23d70a3da3d70a;
  DAT_00543968 = 0;
  DAT_00543958 = 0;
  uRam0000000000543978 = 0xbf800000bf800000;
  _DAT_00543970 = 0;
  memcpy(&local_3f8,&DAT_0025323c,0x3c0);
  std::__ndk1::
  unordered_map<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceTypeAttributes>>>
  ::unordered_map(OVR::Guardian::kSurfaceTypeAttributesMap,&local_3f8,0xf);
                    /* try { // try from 0043e2bc to 0053e2d7 has its CatchHandler @ 0043e35c */
  __cxa_atexit(std::__ndk1::
               __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
               ::~__hash_table,OVR::Guardian::kSurfaceTypeAttributesMap,&PTR_LOOP_005089e0);
                    /* try { // try from 0043e2d8 to 0053e397 has its CatchHandler @ 0043e260 */
  memcpy(&local_3f8,&DAT_00518d28,0x168);
  std::__ndk1::
  unordered_map<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceStrings>>>
  ::unordered_map(OVR::Guardian::kSurfaceTypeStringsMap,&local_3f8,0xf);
  __cxa_atexit(std::__ndk1::
               __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
               ::~__hash_table,OVR::Guardian::kSurfaceTypeStringsMap,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043e3e4  _INIT_126  size=76

void _INIT_126(void)

{
  byte bVar1;
  
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)68,(char)117,(char)109,(char)112,(char)115,(char)121,(char)115,(char)76,(char)111,(char)103,(char)103,(char)101,(char)114,(char)0>>
       ::staticInitializationTrigger & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)
                       arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)68,(char)117,(char)109,(char)112,(char)115,(char)121,(char)115,(char)76,(char)111,(char)103,(char)103,(char)101,(char)114,(char)0>>
                       ::channel);
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)68,(char)117,(char)109,(char)112,(char)115,(char)121,(char)115,(char)76,(char)111,(char)103,(char)103,(char)101,(char)114,(char)0>>
    ::staticInitializationTrigger = bVar1 & 1;
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)68,(char)117,(char)109,(char)112,(char)115,(char)121,(char)115,(char)76,(char)111,(char)103,(char)103,(char)101,(char)114,(char)0>>
    ::staticInitializationTrigger = 1;
  }
  return;
}


// ==== 004510ec  _INIT_127  size=12

void _INIT_127(void)

{
  FUN_0044dfbc(&folly::detail::AccessSpreaderStaticInit::instance);
  return;
}


// ==== 0045e850  _INIT_128  size=40

void _INIT_128(void)

{
                    /* try { // try from 0045e854 to 0055e897 has its CatchHandler @ 0045e854
                       catch() { ... } // from try @ 0045e854 with catch @ 0045e854
                       catch() { ... } // from try @ 0045e8a4 with catch @ 0045e854 */
  DAT_0054bc60 = FUN_005061a0(1,&folly::parking_lot_detail::idallocator);
  return;
}


// ==== 0045f040  _INIT_129  size=76

void _INIT_129(void)

{
  byte bVar1;
  
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
       ::staticInitializationTrigger & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)
                       &arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                        ::channel);
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
    ::staticInitializationTrigger = bVar1 & 1;
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
    ::staticInitializationTrigger = 1;
  }
  return;
}


// ==== 002d95a8  _INIT_13  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_13(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam0000000000528a38 = 0x3f8000003f800000;
  _DAT_00528a30 = 0x3eb4bc6a3b83126f;
  uRam0000000000528a48 = 0x3f8000003f66e979;
  _DAT_00528a40 = 0x3f5ced9100000000;
  uRam0000000000528a58 = 0x3f8000003f800000;
  _DAT_00528a50 = 0x3e23d70a3ed0e560;
  uRam0000000000528a68 = 0x3f8000003f666666;
  _DAT_00528a60 = 0x3f800000;
  uRam0000000000528a78 = 0x3f8000003e4ccccd;
  _DAT_00528a70 = 0x3f800000;
  uRam0000000000528a88 = 0x3f80000000000000;
  _DAT_00528a80 = 0x3ec800003c800000;
  DAT_00528a90 = 0;
  DAT_00528a98 = 0;
  DAT_00528aa8 = (undefined8 *)0x0;
  DAT_00528ab0 = (undefined8 *)0x0;
  DAT_00528aa0 = (undefined8 *)0x0;
  DAT_00528aa0 = operator_new(0x40);
  DAT_00528aa8 = DAT_00528aa0 + 8;
  DAT_00528aa0[1] = 0;
  *DAT_00528aa0 = 0;
  DAT_00528aa0[3] = 0;
  DAT_00528aa0[2] = 0;
  DAT_00528aa0[5] = 0;
  DAT_00528aa0[4] = 0;
  DAT_00528aa0[7] = 0;
  DAT_00528aa0[6] = 0;
  DAT_00528ab0 = DAT_00528aa8;
  __cxa_atexit(FUN_002ca228,&DAT_00528aa0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000528ad8 = auVar2._8_8_;
  _DAT_00528ad0 = auVar2._0_8_;
  uRam0000000000528ac8 = 0x3f8000003f800000;
  _DAT_00528ac0 = 0x3e24dd2f3ed0e560;
  uRam0000000000528ae8 = 0x3f00000000000000;
  _DAT_00528ae0 = 0;
  _DAT_00528af8 = 0x3f0000003f800000;
  _DAT_00528af0 = 0x3f8000003f800000;
  _DAT_00528b08 = DAT_0020f620._8_8_;
  _DAT_00528b00 = (undefined8)DAT_0020f620;
  DAT_00528b18 = 0;
  DAT_00528b10 = 0x3dcccccd00000000;
  DAT_00528b20 = 0;
  DAT_00528b28 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000528b38 = uStack_38;
  _DAT_00528b30 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000528b48 = uStack_38;
  _DAT_00528b40 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000528b58 = 0x3f8000003f7afafb;
  _DAT_00528b50 = 0x3f6dedee3d50d0d1;
  uRam0000000000528b68 = 0x3f8000003f7bfbfc;
  _DAT_00528b60 = 0x3e60e0e13eb4b4b5;
  uRam0000000000528b78 = 0x3f8000003b808081;
  _DAT_00528b70 = 0x3f7afafb3f800000;
  uRam0000000000528b88 = 0x3f8000003b808081;
  _DAT_00528b80 = 0x3f0787883f4dcdce;
  uRam0000000000528b98 = 0x3f8000003f4bcbcc;
  _DAT_00528b90 = 0x3b8080813f37b7b8;
  uRam0000000000528ba8 = 0x3f8000003f800000;
  _DAT_00528ba0 = 0x3b8080813f159596;
  DAT_00528bb0 = 0x3d23d70abda3d70a;
  DAT_00528bc0 = 0x3d23d70a3da3d70a;
  DAT_00528bc8 = 0;
  DAT_00528bb8 = 0;
  uRam0000000000528bd8 = 0xbf800000bf800000;
  _DAT_00528bd0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00461168  _INIT_130  size=204

void _INIT_130(void)

{
  long lVar1;
  undefined1 auStack_f0 [48];
  code *local_c0;
  code *local_b8;
  undefined1 auStack_b0 [48];
  code *local_80;
  code *local_78;
  undefined1 auStack_70 [48];
  code *local_40;
  code *local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = FUN_00461128;
  local_38 = FUN_00461130;
  local_80 = FUN_00461144;
  local_78 = FUN_00461130;
  local_c0 = FUN_00461148;
  local_b8 = FUN_00461130;
  folly::AtFork::registerHandler(&DAT_0054bc80,auStack_70,auStack_b0,auStack_f0);
  if (local_b8 != (code *)0x0) {
    (*local_b8)(1,auStack_f0,0);
  }
  if (local_78 != (code *)0x0) {
    (*local_78)(1,auStack_b0,0);
  }
  if (local_38 != (code *)0x0) {
    (*local_38)(1,auStack_70,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00464394  _INIT_131  size=32

void _INIT_131(void)

{
  folly::AtFork::init();
  folly::AtFork::init_ = 0;
  return;
}


// ==== 004663b0  _INIT_132  size=76

void _INIT_132(void)

{
  byte bVar1;
  
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)73,(char)88,(char)69,(char)68,(char)82,(char)69,(char)65,(char)76,(char)73,(char)84,(char)89,(char)58,(char)32,(char)84,(char)114,(char)105,(char)97,(char)110,(char)103,(char)108,(char)101,(char)77,(char)101,(char)115,(char)104,(char)83,(char)101,(char)114,(char)118,(char)105,(char)99,(char)101,(char)68,(char)101,(char)108,(char)101,(char)103,(char)97,(char)116,(char)101,(char)0>>
       ::staticInitializationTrigger & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)
                       arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)73,(char)88,(char)69,(char)68,(char)82,(char)69,(char)65,(char)76,(char)73,(char)84,(char)89,(char)58,(char)32,(char)84,(char)114,(char)105,(char)97,(char)110,(char)103,(char)108,(char)101,(char)77,(char)101,(char)115,(char)104,(char)83,(char)101,(char)114,(char)118,(char)105,(char)99,(char)101,(char)68,(char)101,(char)108,(char)101,(char)103,(char)97,(char)116,(char)101,(char)0>>
                       ::channel);
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)73,(char)88,(char)69,(char)68,(char)82,(char)69,(char)65,(char)76,(char)73,(char)84,(char)89,(char)58,(char)32,(char)84,(char)114,(char)105,(char)97,(char)110,(char)103,(char)108,(char)101,(char)77,(char)101,(char)115,(char)104,(char)83,(char)101,(char)114,(char)118,(char)105,(char)99,(char)101,(char)68,(char)101,(char)108,(char)101,(char)103,(char)97,(char)116,(char)101,(char)0>>
    ::staticInitializationTrigger = bVar1 & 1;
    arvr::logging::detail::
    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)73,(char)88,(char)69,(char)68,(char)82,(char)69,(char)65,(char)76,(char)73,(char)84,(char)89,(char)58,(char)32,(char)84,(char)114,(char)105,(char)97,(char)110,(char)103,(char)108,(char)101,(char)77,(char)101,(char)115,(char)104,(char)83,(char)101,(char)114,(char)118,(char)105,(char)99,(char)101,(char)68,(char)101,(char)108,(char)101,(char)103,(char)97,(char)116,(char)101,(char)0>>
    ::staticInitializationTrigger = 1;
  }
  return;
}


// ==== 0048fc70  _INIT_133  size=72

void _INIT_133(void)

{
  ulong uVar1;
  
                    /* catch() { ... } // from try @ 0048f8e8 with catch @ 0048fc8c */
  arvr::logging::addSink(FUN_0048c874,0,"AdvancedBackend",0xf);
                    /* catch() { ... } // from try @ 0048f8b0 with catch @ 0048fc94 */
  uVar1 = arvr::logging::hasCustomFatalLogHandler();
  if ((uVar1 & 1) != 0) {
    return;
  }
  arvr::logging::setFatalLogHandler(FUN_0048ca84,0);
  return;
}


// ==== 0048fe90  _INIT_134  size=52

void _INIT_134(void)

{
  DAT_00552000 = 8;
                    /* catch() { ... } // from try @ 0048ff00 with catch @ 0048feb8 */
  DAT_00552001 = 0x5d54435b;
  DAT_00552005 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00552000,&PTR_LOOP_005089e0);
  return;
}


// ==== 0049c3d4  _INIT_135  size=1636

void _INIT_135(void)

{
  undefined4 uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  void *pvVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  
  pcVar5 = getenv("GLOG_logtostderr");
  if (pcVar5 == (char *)0x0) {
                    /* try { // try from 0049c414 to 0059c44b has its CatchHandler @ 0049c414
                       catch() { ... } // from try @ 0049c414 with catch @ 0049c414
                       catch() { ... } // from try @ 0049c454 with catch @ 0049c414 */
    bVar2 = FUN_00495efc("GOOGLE_LOGTOSTDERR");
  }
  else {
                    /* catch() { ... } // from try @ 0049c3a8 with catch @ 0049c3fc */
    pvVar6 = memchr("tTyY1",(int)*pcVar5,6);
    bVar2 = pvVar6 != (void *)0x0;
  }
  fLB::FLAGS_logtostderr = bVar2 & 1;
  pcVar5 = getenv("GLOG_logtosinksonly");
  if (pcVar5 == (char *)0x0) {
    fLB::FLAGS_logtosinksonly = false;
  }
  else {
                    /* try { // try from 0049c44c to 0059c453 has its CatchHandler @ 0049c480 */
    pvVar6 = memchr("tTyY1",(int)*pcVar5,6);
                    /* try { // try from 0049c454 to 0059c497 has its CatchHandler @ 0049c414 */
    fLB::FLAGS_logtosinksonly = pvVar6 != (void *)0x0;
  }
  pcVar5 = getenv("GLOG_alsologtostderr");
  if (pcVar5 == (char *)0x0) {
    bVar2 = FUN_00495efc("GOOGLE_ALSOLOGTOSTDERR");
  }
  else {
                    /* catch() { ... } // from try @ 0049c44c with catch @ 0049c480 */
    pvVar6 = memchr("tTyY1",(int)*pcVar5,6);
    bVar2 = pvVar6 != (void *)0x0;
                    /* try { // try from 0049c498 to 0059c577 has its CatchHandler @ 0049c498
                       catch() { ... } // from try @ 0049c498 with catch @ 0049c498
                       catch() { ... } // from try @ 0049c584 with catch @ 0049c498 */
  }
  fLB::FLAGS_alsologtostderr = bVar2 & 1;
  pcVar5 = getenv("GLOG_colorlogtostderr");
  if (pcVar5 == (char *)0x0) {
    fLB::FLAGS_colorlogtostderr = false;
  }
  else {
    pvVar6 = memchr("tTyY1",(int)*pcVar5,6);
    fLB::FLAGS_colorlogtostderr = pvVar6 != (void *)0x0;
  }
  pcVar7 = getenv("GLOG_alsologtoemail");
  pcVar5 = "";
  pcVar8 = pcVar5;
  if (pcVar7 != (char *)0x0) {
    pcVar8 = pcVar7;
  }
  FUN_002ca5f0(fLS::FLAGS_alsologtoemail_buf,pcVar8);
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,fLS::FLAGS_alsologtoemail_buf,&PTR_LOOP_005089e0);
  pcVar8 = getenv("GLOG_log_prefix");
  if (pcVar8 == (char *)0x0) {
    fLB::FLAGS_log_prefix = true;
  }
  else {
    pvVar6 = memchr("tTyY1",(int)*pcVar8,6);
    fLB::FLAGS_log_prefix = pvVar6 != (void *)0x0;
  }
                    /* try { // try from 0049c578 to 0059c583 has its CatchHandler @ 0049c5f0 */
                    /* try { // try from 0049c584 to 0059c627 has its CatchHandler @ 0049c498 */
  pcVar8 = getenv("GLOG_minloglevel");
  uVar1 = 0;
  if (pcVar8 != (char *)0x0) {
    lVar9 = strtol(pcVar8,(char **)0x0,10);
    uVar1 = (int)lVar9;
  }
  fLI::FLAGS_minloglevel = uVar1;
  pcVar8 = getenv("GLOG_logbuflevel");
  uVar1 = 0;
  if (pcVar8 != (char *)0x0) {
    lVar9 = strtol(pcVar8,(char **)0x0,10);
    uVar1 = (int)lVar9;
  }
  fLI::FLAGS_logbuflevel = uVar1;
  pcVar8 = getenv("GLOG_logbufsecs");
  if (pcVar8 == (char *)0x0) {
                    /* catch() { ... } // from try @ 0049c578 with catch @ 0049c5f0 */
    fLI::FLAGS_logbufsecs = 0x1e;
  }
  else {
    lVar9 = strtol(pcVar8,(char **)0x0,10);
    fLI::FLAGS_logbufsecs = (undefined4)lVar9;
  }
  pcVar8 = getenv("GLOG_logemaillevel");
  if (pcVar8 == (char *)0x0) {
    fLI::FLAGS_logemaillevel = 999;
  }
  else {
    lVar9 = strtol(pcVar8,(char **)0x0,10);
    fLI::FLAGS_logemaillevel = (undefined4)lVar9;
  }
                    /* try { // try from 0049c628 to 0059c6cb has its CatchHandler @ 0049c628
                       catch() { ... } // from try @ 0049c628 with catch @ 0049c628
                       catch() { ... } // from try @ 0049c6d8 with catch @ 0049c628 */
  pcVar7 = getenv("GLOG_logmailer");
  pcVar8 = "/bin/mail";
  if (pcVar7 != (char *)0x0) {
    pcVar8 = pcVar7;
  }
  FUN_002ca5f0(fLS::FLAGS_logmailer_buf,pcVar8);
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,fLS::FLAGS_logmailer_buf,&PTR_LOOP_005089e0);
  pcVar8 = getenv("GLOG_log_dir");
  if (((pcVar8 == (char *)0x0) &&
      ((pcVar8 = getenv("GOOGLE_LOG_DIR"), pcVar8 == (char *)0x0 || (*pcVar8 == '\0')))) &&
     ((pcVar8 = getenv("TEST_TMPDIR"), pcVar8 == (char *)0x0 || (*pcVar8 == '\0')))) {
                    /* catch() { ... } // from try @ 0049c6cc with catch @ 0049c744 */
    pcVar8 = "";
  }
  FUN_002ca5f0(&fLS::FLAGS_log_dir_buf,pcVar8);
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&fLS::FLAGS_log_dir_buf,&PTR_LOOP_005089e0);
  pcVar7 = getenv("GLOG_log_link");
                    /* try { // try from 0049c6cc to 0059c6d7 has its CatchHandler @ 0049c744 */
  pcVar8 = pcVar5;
  if (pcVar7 != (char *)0x0) {
    pcVar8 = pcVar7;
  }
                    /* try { // try from 0049c6d8 to 0059c77b has its CatchHandler @ 0049c628 */
  FUN_002ca5f0(&fLS::FLAGS_log_link_buf,pcVar8);
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&fLS::FLAGS_log_link_buf,&PTR_LOOP_005089e0);
  pcVar8 = getenv("GLOG_max_log_size");
  if (pcVar8 == (char *)0x0) {
    fLI::FLAGS_max_log_size = 0x708;
  }
  else {
    lVar9 = strtol(pcVar8,(char **)0x0,10);
    fLI::FLAGS_max_log_size = (undefined4)lVar9;
  }
  pcVar8 = getenv("GLOG_stop_logging_if_full_disk");
  if (pcVar8 == (char *)0x0) {
    fLB::FLAGS_stop_logging_if_full_disk = false;
  }
  else {
    pvVar6 = memchr("tTyY1",(int)*pcVar8,6);
    fLB::FLAGS_stop_logging_if_full_disk = pvVar6 != (void *)0x0;
  }
  pcVar8 = getenv("GLOG_log_backtrace_at");
  if (pcVar8 != (char *)0x0) {
    pcVar5 = pcVar8;
  }
  FUN_002ca5f0(&fLS::FLAGS_log_backtrace_at_buf,pcVar5);
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&fLS::FLAGS_log_backtrace_at_buf,&PTR_LOOP_005089e0);
  DAT_00554134 = 1;
  iVar4 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_005540fc,(pthread_rwlockattr_t *)0x0);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(glog_internal_namespace_::Mutex::~Mutex,&DAT_005540fc,&PTR_LOOP_005089e0);
  DAT_00554160 = 0;
  DAT_00554168 = 0;
  google::LogDestination::addresses_ = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&google::LogDestination::addresses_,&PTR_LOOP_005089e0);
  DAT_00554178 = 0;
  DAT_00554180 = 0;
  google::LogDestination::hostname_ = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&google::LogDestination::hostname_,&PTR_LOOP_005089e0);
  google::LogDestination::sink_mutex_[0x38] = 1;
  iVar4 = pthread_rwlock_init((pthread_rwlock_t *)google::LogDestination::sink_mutex_,
                              (pthread_rwlockattr_t *)0x0);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(glog_internal_namespace_::Mutex::~Mutex,google::LogDestination::sink_mutex_,
               &PTR_LOOP_005089e0);
  pcVar5 = getenv("TERM");
  if (pcVar5 == (char *)0x0) {
    bVar3 = false;
  }
  else {
    bVar3 = false;
    if (*pcVar5 != '\0') {
      iVar4 = strcmp(pcVar5,"xterm");
      if ((((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"xterm-color"), iVar4 == 0)) ||
          (iVar4 = strcmp(pcVar5,"xterm-256color"), iVar4 == 0)) ||
         ((iVar4 = strcmp(pcVar5,"screen"), iVar4 == 0 ||
          (iVar4 = strcmp(pcVar5,"linux"), iVar4 == 0)))) {
        bVar3 = true;
      }
      else {
        iVar4 = strcmp(pcVar5,"cygwin");
        bVar3 = iVar4 == 0;
      }
    }
  }
  DAT_00554228 = 1;
  google::LogDestination::terminal_supports_color_ = bVar3;
  iVar4 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_005541f0,(pthread_rwlockattr_t *)0x0);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(glog_internal_namespace_::Mutex::~Mutex,&DAT_005541f0,&PTR_LOOP_005089e0);
  DAT_00554230 = 0;
  DAT_00554238 = 0;
  DAT_00554240 = 0;
  DAT_00554348 = 0;
  google::LogMessage::LogStream::LogStream((LogStream *)&DAT_0055b888,&DAT_00554354,30000,0);
  __cxa_atexit(google::LogMessage::LogMessageData::~LogMessageData,&DAT_00554350,&PTR_LOOP_005089e0)
  ;
  google::LogMessage::LogStream::LogStream((LogStream *)&DAT_00562f40,&DAT_0055ba0c,30000,0);
  __cxa_atexit(google::LogMessage::LogMessageData::~LogMessageData,&DAT_0055ba08,&PTR_LOOP_005089e0)
  ;
  return;
}


// ==== 0049d0e0  _INIT_136  size=116

void _INIT_136(void)

{
  char *pcVar1;
  
                    /* try { // try from 0049d0e0 to 0059d0e7 has its CatchHandler @ 0049d160 */
  DAT_00563f18 = getpid();
                    /* try { // try from 0049d0f4 to 0059d0ff has its CatchHandler @ 0049d164 */
  DAT_00563f28 = 0;
  DAT_00563f30 = 0;
                    /* try { // try from 0049d100 to 0059d173 has its CatchHandler @ 0049d088 */
  DAT_00563f20 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00563f20,&PTR_LOOP_005089e0);
  pcVar1 = getenv("USER");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "invalid-user";
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_00563f20,pcVar1);
  return;
}


// ==== 0049d730  _INIT_137  size=320

void _INIT_137(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  size_t __n;
  void *__dest;
  ulong uVar6;
  
  pcVar3 = getenv("GLOG_v");
  uVar1 = 0;
  if (pcVar3 != (char *)0x0) {
    lVar4 = strtol(pcVar3,(char **)0x0,10);
    uVar1 = (int)lVar4;
  }
  fLI::FLAGS_v = uVar1;
  pcVar5 = getenv("GLOG_vmodule");
  pcVar3 = "";
  if (pcVar5 != (char *)0x0) {
    pcVar3 = pcVar5;
  }
  __n = strlen(pcVar3);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (void *)((long)&fLS::FLAGS_vmodule_buf + 1);
    fLS::FLAGS_vmodule_buf = CONCAT71(fLS::FLAGS_vmodule_buf._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0049d7f0;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0049d7c4 to 0059d7cb has its CatchHandler @ 0049d8c0 */
    __dest = operator_new(uVar6);
                    /* try { // try from 0049d7cc to 0059d8e3 has its CatchHandler @ 0049d668 */
    fLS::FLAGS_vmodule_buf = uVar6 | 1;
    DAT_00563f50 = __n;
    DAT_00563f58 = __dest;
  }
  memcpy(__dest,pcVar3,__n);
LAB_0049d7f0:
  *(undefined1 *)((long)__dest + __n) = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&fLS::FLAGS_vmodule_buf,&PTR_LOOP_005089e0);
  DAT_00563f9c = 1;
  iVar2 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_00563f64,(pthread_rwlockattr_t *)0x0);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(glog_internal_namespace_::Mutex::~Mutex,&DAT_00563f64,&PTR_LOOP_005089e0);
  return;
}


// ==== 004aa944  _INIT_138  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_138(void)

{
                    /* try { // try from 004aa950 to 005aa98b has its CatchHandler @ 004a9e60 */
  uRam0000000000564048 = 0;
  _DAT_00564040 = 0;
  uRam0000000000564058 = 0;
  _DAT_00564050 = 0;
  DAT_00564060 = 0x3f800000;
  __cxa_atexit(thunk_FUN_002e5310,&DAT_00564040,&PTR_LOOP_005089e0);
                    /* try { // try from 004aa98c to 005aa99f has its CatchHandler @ 004ab440 */
  __cxa_atexit(std::__ndk1::mutex::~mutex,&DAT_00564068,&PTR_LOOP_005089e0);
  return;
}


// ==== 00505f40  _INIT_139  size=168

void _INIT_139(void)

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
                    /* catch() { ... } // from try @ 0050600c with catch @ 00505f60 */
  if (((uint)uVar4 >> 8 & 1) == 0) {
    DAT_00565f5c = false;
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
    DAT_00565f5c = uVar5 != 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00505fe0 to 0060600b has its CatchHandler @ 00506054 */
  return;
}


// ==== 002d99e4  _INIT_14  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_14(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000528be8 = 0x3f8000003f800000;
  _DAT_00528be0 = 0x3eb4bc6a3b83126f;
  uRam0000000000528bf8 = 0x3f8000003f66e979;
  _DAT_00528bf0 = 0x3f5ced9100000000;
  uRam0000000000528c08 = 0x3f8000003f800000;
  _DAT_00528c00 = 0x3e23d70a3ed0e560;
  uRam0000000000528c18 = 0x3f8000003f666666;
  _DAT_00528c10 = 0x3f800000;
  uRam0000000000528c28 = 0x3f8000003e4ccccd;
  _DAT_00528c20 = 0x3f800000;
  uRam0000000000528c38 = 0x3f80000000000000;
  _DAT_00528c30 = 0x3ec800003c800000;
  DAT_00528c40 = 0;
  DAT_00528c48 = 0;
  DAT_00528c58 = (undefined8 *)0x0;
  DAT_00528c60 = (undefined8 *)0x0;
  DAT_00528c50 = (undefined8 *)0x0;
  DAT_00528c50 = operator_new(0x40);
  DAT_00528c58 = DAT_00528c50 + 8;
  DAT_00528c50[1] = 0;
  *DAT_00528c50 = 0;
  DAT_00528c50[3] = 0;
  DAT_00528c50[2] = 0;
  DAT_00528c50[5] = 0;
  DAT_00528c50[4] = 0;
  DAT_00528c50[7] = 0;
  DAT_00528c50[6] = 0;
  DAT_00528c60 = DAT_00528c58;
  __cxa_atexit(FUN_002ca228,&DAT_00528c50,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000528c88 = auVar2._8_8_;
  _DAT_00528c80 = auVar2._0_8_;
  uRam0000000000528c78 = 0x3f8000003f800000;
  _DAT_00528c70 = 0x3e24dd2f3ed0e560;
  uRam0000000000528c98 = 0x3f00000000000000;
  _DAT_00528c90 = 0;
  uRam0000000000528ca8 = 0x3f0000003f800000;
  _DAT_00528ca0 = 0x3f8000003f800000;
  uRam0000000000528cb8 = DAT_0020f620._8_8_;
  _DAT_00528cb0 = (undefined8)DAT_0020f620;
  DAT_00528cc8 = 0;
  DAT_00528cc0 = 0x3dcccccd00000000;
  DAT_00528cd0 = 0;
  DAT_00528cd8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528ce8 = uStack_510;
  _DAT_00528ce0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528cf8 = uStack_510;
  _DAT_00528cf0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000528d08 = 0x3f8000003f7afafb;
  _DAT_00528d00 = 0x3f6dedee3d50d0d1;
  _DAT_00528d18 = 0x3f8000003f7bfbfc;
  _DAT_00528d10 = 0x3e60e0e13eb4b4b5;
  uRam0000000000528d28 = 0x3f8000003b808081;
  _DAT_00528d20 = 0x3f7afafb3f800000;
  uRam0000000000528d38 = 0x3f8000003b808081;
  _DAT_00528d30 = 0x3f0787883f4dcdce;
  uRam0000000000528d48 = 0x3f8000003f4bcbcc;
  _DAT_00528d40 = 0x3b8080813f37b7b8;
  uRam0000000000528d58 = 0x3f8000003f800000;
  _DAT_00528d50 = 0x3b8080813f159596;
  DAT_00528d60 = 0x3d23d70abda3d70a;
  DAT_00528d70 = 0x3d23d70a3da3d70a;
  DAT_00528d78 = 0;
  DAT_00528d68 = 0;
  uRam0000000000528d88 = 0xbf800000bf800000;
  _DAT_00528d80 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00528d90,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00528d90,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dcd80  _INIT_15  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_15(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000528dc8 = 0x3f8000003f800000;
  _DAT_00528dc0 = 0x3eb4bc6a3b83126f;
  uRam0000000000528dd8 = 0x3f8000003f66e979;
  _DAT_00528dd0 = 0x3f5ced9100000000;
  uRam0000000000528de8 = 0x3f8000003f800000;
  _DAT_00528de0 = 0x3e23d70a3ed0e560;
  uRam0000000000528df8 = 0x3f8000003f666666;
  _DAT_00528df0 = 0x3f800000;
  _DAT_00528e08 = 0x3f8000003e4ccccd;
  _DAT_00528e00 = 0x3f800000;
  uRam0000000000528e18 = 0x3f80000000000000;
  _DAT_00528e10 = 0x3ec800003c800000;
  DAT_00528e20 = 0;
  DAT_00528e28 = 0;
  DAT_00528e38 = (undefined8 *)0x0;
  DAT_00528e40 = (undefined8 *)0x0;
  DAT_00528e30 = (undefined8 *)0x0;
  DAT_00528e30 = operator_new(0x40);
  DAT_00528e38 = DAT_00528e30 + 8;
  DAT_00528e30[1] = 0;
  *DAT_00528e30 = 0;
  DAT_00528e30[3] = 0;
  DAT_00528e30[2] = 0;
  DAT_00528e30[5] = 0;
  DAT_00528e30[4] = 0;
  DAT_00528e30[7] = 0;
  DAT_00528e30[6] = 0;
  DAT_00528e40 = DAT_00528e38;
  __cxa_atexit(FUN_002ca228,&DAT_00528e30,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000528e68 = auVar2._8_8_;
  _DAT_00528e60 = auVar2._0_8_;
  _DAT_00528e58 = 0x3f8000003f800000;
  _DAT_00528e50 = 0x3e24dd2f3ed0e560;
  _DAT_00528e78 = 0x3f00000000000000;
  _DAT_00528e70 = 0;
  uRam0000000000528e88 = 0x3f0000003f800000;
  _DAT_00528e80 = 0x3f8000003f800000;
  uRam0000000000528e98 = DAT_0020f620._8_8_;
  _DAT_00528e90 = (undefined8)DAT_0020f620;
  DAT_00528ea8 = 0;
  DAT_00528ea0 = 0x3dcccccd00000000;
  DAT_00528eb0 = 0;
  DAT_00528eb8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528ec8 = uStack_510;
  _DAT_00528ec0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  _DAT_00528ed8 = uStack_510;
  _DAT_00528ed0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000528ee8 = 0x3f8000003f7afafb;
  _DAT_00528ee0 = 0x3f6dedee3d50d0d1;
  uRam0000000000528ef8 = 0x3f8000003f7bfbfc;
  _DAT_00528ef0 = 0x3e60e0e13eb4b4b5;
  uRam0000000000528f08 = 0x3f8000003b808081;
  _DAT_00528f00 = 0x3f7afafb3f800000;
  uRam0000000000528f18 = 0x3f8000003b808081;
  _DAT_00528f10 = 0x3f0787883f4dcdce;
  uRam0000000000528f28 = 0x3f8000003f4bcbcc;
  _DAT_00528f20 = 0x3b8080813f37b7b8;
  uRam0000000000528f38 = 0x3f8000003f800000;
  _DAT_00528f30 = 0x3b8080813f159596;
  DAT_00528f40 = 0x3d23d70abda3d70a;
  DAT_00528f50 = 0x3d23d70a3da3d70a;
  DAT_00528f58 = 0;
  DAT_00528f48 = 0;
  uRam0000000000528f68 = 0xbf800000bf800000;
  _DAT_00528f60 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00528f70,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00528f70,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ddbbc  _INIT_16  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_16(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000528fa8 = 0x3f8000003f800000;
  _DAT_00528fa0 = 0x3eb4bc6a3b83126f;
  uRam0000000000528fb8 = 0x3f8000003f66e979;
  _DAT_00528fb0 = 0x3f5ced9100000000;
  _DAT_00528fc8 = 0x3f8000003f800000;
  _DAT_00528fc0 = 0x3e23d70a3ed0e560;
  uRam0000000000528fd8 = 0x3f8000003f666666;
  _DAT_00528fd0 = 0x3f800000;
  _DAT_00528fe8 = 0x3f8000003e4ccccd;
  _DAT_00528fe0 = 0x3f800000;
  uRam0000000000528ff8 = 0x3f80000000000000;
  _DAT_00528ff0 = 0x3ec800003c800000;
  DAT_00529000 = 0;
  DAT_00529008 = 0;
  DAT_00529018 = (undefined8 *)0x0;
  DAT_00529020 = (undefined8 *)0x0;
  DAT_00529010 = (undefined8 *)0x0;
  DAT_00529010 = operator_new(0x40);
  DAT_00529018 = DAT_00529010 + 8;
  DAT_00529010[1] = 0;
  *DAT_00529010 = 0;
  DAT_00529010[3] = 0;
  DAT_00529010[2] = 0;
  DAT_00529010[5] = 0;
  DAT_00529010[4] = 0;
  DAT_00529010[7] = 0;
  DAT_00529010[6] = 0;
  DAT_00529020 = DAT_00529018;
  __cxa_atexit(FUN_002ca228,&DAT_00529010,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000529048 = auVar2._8_8_;
  _DAT_00529040 = auVar2._0_8_;
  uRam0000000000529038 = 0x3f8000003f800000;
  _DAT_00529030 = 0x3e24dd2f3ed0e560;
  uRam0000000000529058 = 0x3f00000000000000;
  _DAT_00529050 = 0;
  uRam0000000000529068 = 0x3f0000003f800000;
  _DAT_00529060 = 0x3f8000003f800000;
  uRam0000000000529078 = DAT_0020f620._8_8_;
  _DAT_00529070 = (undefined8)DAT_0020f620;
  DAT_00529088 = 0;
  DAT_00529080 = 0x3dcccccd00000000;
  DAT_00529090 = 0;
  DAT_00529098 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam00000000005290a8 = uStack_510;
  _DAT_005290a0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam00000000005290b8 = uStack_510;
  _DAT_005290b0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam00000000005290c8 = 0x3f8000003f7afafb;
  _DAT_005290c0 = 0x3f6dedee3d50d0d1;
  uRam00000000005290d8 = 0x3f8000003f7bfbfc;
  _DAT_005290d0 = 0x3e60e0e13eb4b4b5;
  _DAT_005290e8 = 0x3f8000003b808081;
  _DAT_005290e0 = 0x3f7afafb3f800000;
  uRam00000000005290f8 = 0x3f8000003b808081;
  _DAT_005290f0 = 0x3f0787883f4dcdce;
  _DAT_00529108 = 0x3f8000003f4bcbcc;
  _DAT_00529100 = 0x3b8080813f37b7b8;
  uRam0000000000529118 = 0x3f8000003f800000;
  _DAT_00529110 = 0x3b8080813f159596;
  DAT_00529120 = 0x3d23d70abda3d70a;
  DAT_00529130 = 0x3d23d70a3da3d70a;
  DAT_00529138 = 0;
  DAT_00529128 = 0;
  uRam0000000000529148 = 0xbf800000bf800000;
  _DAT_00529140 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00529150,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00529150,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e7634  _INIT_17  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_17(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000529188 = 0x3f8000003f800000;
  _DAT_00529180 = 0x3eb4bc6a3b83126f;
  _DAT_00529198 = 0x3f8000003f66e979;
  _DAT_00529190 = 0x3f5ced9100000000;
  uRam00000000005291a8 = 0x3f8000003f800000;
  _DAT_005291a0 = 0x3e23d70a3ed0e560;
  uRam00000000005291b8 = 0x3f8000003f666666;
  _DAT_005291b0 = 0x3f800000;
  uRam00000000005291c8 = 0x3f8000003e4ccccd;
  _DAT_005291c0 = 0x3f800000;
  uRam00000000005291d8 = 0x3f80000000000000;
  _DAT_005291d0 = 0x3ec800003c800000;
  DAT_005291e0 = 0;
  DAT_005291e8 = 0;
  DAT_005291f8 = (undefined8 *)0x0;
  DAT_00529200 = (undefined8 *)0x0;
  DAT_005291f0 = (undefined8 *)0x0;
  DAT_005291f0 = operator_new(0x40);
  DAT_005291f8 = DAT_005291f0 + 8;
  DAT_005291f0[1] = 0;
  *DAT_005291f0 = 0;
  DAT_005291f0[3] = 0;
  DAT_005291f0[2] = 0;
  DAT_005291f0[5] = 0;
  DAT_005291f0[4] = 0;
  DAT_005291f0[7] = 0;
  DAT_005291f0[6] = 0;
  DAT_00529200 = DAT_005291f8;
  __cxa_atexit(FUN_002ca228,&DAT_005291f0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000529228 = auVar2._8_8_;
  _DAT_00529220 = auVar2._0_8_;
  uRam0000000000529218 = 0x3f8000003f800000;
  _DAT_00529210 = 0x3e24dd2f3ed0e560;
  uRam0000000000529238 = 0x3f00000000000000;
  _DAT_00529230 = 0;
  uRam0000000000529248 = 0x3f0000003f800000;
  _DAT_00529240 = 0x3f8000003f800000;
  uRam0000000000529258 = DAT_0020f620._8_8_;
  _DAT_00529250 = (undefined8)DAT_0020f620;
  DAT_00529268 = 0;
  DAT_00529260 = 0x3dcccccd00000000;
  DAT_00529270 = 0;
  DAT_00529278 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529288 = uStack_510;
  _DAT_00529280 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529298 = uStack_510;
  _DAT_00529290 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam00000000005292a8 = 0x3f8000003f7afafb;
  _DAT_005292a0 = 0x3f6dedee3d50d0d1;
  uRam00000000005292b8 = 0x3f8000003f7bfbfc;
  _DAT_005292b0 = 0x3e60e0e13eb4b4b5;
  uRam00000000005292c8 = 0x3f8000003b808081;
  _DAT_005292c0 = 0x3f7afafb3f800000;
  uRam00000000005292d8 = 0x3f8000003b808081;
  _DAT_005292d0 = 0x3f0787883f4dcdce;
  uRam00000000005292e8 = 0x3f8000003f4bcbcc;
  _DAT_005292e0 = 0x3b8080813f37b7b8;
  uRam00000000005292f8 = 0x3f8000003f800000;
  _DAT_005292f0 = 0x3b8080813f159596;
  DAT_00529300 = 0x3d23d70abda3d70a;
  DAT_00529310 = 0x3d23d70a3da3d70a;
  DAT_00529318 = 0;
  DAT_00529308 = 0;
  uRam0000000000529328 = 0xbf800000bf800000;
  _DAT_00529320 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00529330,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00529330,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e8fc4  _INIT_18  size=68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_18(void)

{
  undefined8 uVar1;
  
  uVar1 = tpidr_el0;
  uRam0000000000529368 = 0x3f8000003f800000;
  _DAT_00529360 = 0x3eb4bc6a3b83126f;
  FUN_00506204(&DAT_00529000,0x3e23d70a3ed0e560,0x3f5ced9100000000);
  return;
}


// ==== 002e9450  _INIT_19  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_19(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000529558 = 0x3f8000003f800000;
  _DAT_00529550 = 0x3eb4bc6a3b83126f;
  uRam0000000000529568 = 0x3f8000003f66e979;
  _DAT_00529560 = 0x3f5ced9100000000;
  _DAT_00529578 = 0x3f8000003f800000;
  _DAT_00529570 = 0x3e23d70a3ed0e560;
  uRam0000000000529588 = 0x3f8000003f666666;
  _DAT_00529580 = 0x3f800000;
  uRam0000000000529598 = 0x3f8000003e4ccccd;
  _DAT_00529590 = 0x3f800000;
  _DAT_005295a8 = 0x3f80000000000000;
  _DAT_005295a0 = 0x3ec800003c800000;
  DAT_005295b0 = 0;
  DAT_005295b8 = 0;
  DAT_005295c8 = (undefined8 *)0x0;
  DAT_005295d0 = (undefined8 *)0x0;
  DAT_005295c0 = (undefined8 *)0x0;
  DAT_005295c0 = operator_new(0x40);
  DAT_005295c8 = DAT_005295c0 + 8;
  DAT_005295c0[1] = 0;
  *DAT_005295c0 = 0;
  DAT_005295c0[3] = 0;
  DAT_005295c0[2] = 0;
  DAT_005295c0[5] = 0;
  DAT_005295c0[4] = 0;
  DAT_005295c0[7] = 0;
  DAT_005295c0[6] = 0;
  DAT_005295d0 = DAT_005295c8;
  __cxa_atexit(FUN_002ca228,&DAT_005295c0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam00000000005295f8 = auVar2._8_8_;
  _DAT_005295f0 = auVar2._0_8_;
  uRam00000000005295e8 = 0x3f8000003f800000;
  _DAT_005295e0 = 0x3e24dd2f3ed0e560;
  uRam0000000000529608 = 0x3f00000000000000;
  _DAT_00529600 = 0;
  uRam0000000000529618 = 0x3f0000003f800000;
  _DAT_00529610 = 0x3f8000003f800000;
  uRam0000000000529628 = DAT_0020f620._8_8_;
  _DAT_00529620 = (undefined8)DAT_0020f620;
  DAT_00529638 = 0;
  DAT_00529630 = 0x3dcccccd00000000;
  DAT_00529640 = 0;
  DAT_00529648 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529658 = uStack_510;
  _DAT_00529650 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529668 = uStack_510;
  _DAT_00529660 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000529678 = 0x3f8000003f7afafb;
  _DAT_00529670 = 0x3f6dedee3d50d0d1;
  uRam0000000000529688 = 0x3f8000003f7bfbfc;
  _DAT_00529680 = 0x3e60e0e13eb4b4b5;
  uRam0000000000529698 = 0x3f8000003b808081;
  _DAT_00529690 = 0x3f7afafb3f800000;
  _DAT_005296a8 = 0x3f8000003b808081;
  _DAT_005296a0 = 0x3f0787883f4dcdce;
  uRam00000000005296b8 = 0x3f8000003f4bcbcc;
  _DAT_005296b0 = 0x3b8080813f37b7b8;
  uRam00000000005296c8 = 0x3f8000003f800000;
  _DAT_005296c0 = 0x3b8080813f159596;
  DAT_005296d0 = 0x3d23d70abda3d70a;
  DAT_005296e0 = 0x3d23d70a3da3d70a;
  DAT_005296e8 = 0;
  DAT_005296d8 = 0;
  uRam00000000005296f8 = 0xbf800000bf800000;
  _DAT_005296f0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00529700,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00529700,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ca78c  _INIT_2  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_2(void)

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


// ==== 002ed894  _INIT_20  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_20(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam00000000005297a8 = 0x3f8000003f800000;
  _DAT_005297a0 = 0x3eb4bc6a3b83126f;
  uRam00000000005297b8 = 0x3f8000003f66e979;
  _DAT_005297b0 = 0x3f5ced9100000000;
  uRam00000000005297c8 = 0x3f8000003f800000;
  _DAT_005297c0 = 0x3e23d70a3ed0e560;
  uRam00000000005297d8 = 0x3f8000003f666666;
  _DAT_005297d0 = 0x3f800000;
  uRam00000000005297e8 = 0x3f8000003e4ccccd;
  _DAT_005297e0 = 0x3f800000;
  uRam00000000005297f8 = 0x3f80000000000000;
  _DAT_005297f0 = 0x3ec800003c800000;
  DAT_00529800 = 0;
  DAT_00529808 = 0;
  DAT_00529818 = (undefined8 *)0x0;
  DAT_00529820 = (undefined8 *)0x0;
  DAT_00529810 = (undefined8 *)0x0;
  DAT_00529810 = operator_new(0x40);
  DAT_00529818 = DAT_00529810 + 8;
  DAT_00529810[1] = 0;
  *DAT_00529810 = 0;
  DAT_00529810[3] = 0;
  DAT_00529810[2] = 0;
  DAT_00529810[5] = 0;
  DAT_00529810[4] = 0;
  DAT_00529810[7] = 0;
  DAT_00529810[6] = 0;
  DAT_00529820 = DAT_00529818;
  __cxa_atexit(FUN_002ca228,&DAT_00529810,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000529848 = auVar2._8_8_;
  _DAT_00529840 = auVar2._0_8_;
  uRam0000000000529838 = 0x3f8000003f800000;
  _DAT_00529830 = 0x3e24dd2f3ed0e560;
  uRam0000000000529858 = 0x3f00000000000000;
  _DAT_00529850 = 0;
  uRam0000000000529868 = 0x3f0000003f800000;
  _DAT_00529860 = 0x3f8000003f800000;
  uRam0000000000529878 = DAT_0020f620._8_8_;
  _DAT_00529870 = (undefined8)DAT_0020f620;
  DAT_00529888 = 0;
  DAT_00529880 = 0x3dcccccd00000000;
  DAT_00529890 = 0;
  DAT_00529898 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam00000000005298a8 = uStack_510;
  _DAT_005298a0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam00000000005298b8 = uStack_510;
  _DAT_005298b0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam00000000005298c8 = 0x3f8000003f7afafb;
  _DAT_005298c0 = 0x3f6dedee3d50d0d1;
  uRam00000000005298d8 = 0x3f8000003f7bfbfc;
  _DAT_005298d0 = 0x3e60e0e13eb4b4b5;
  uRam00000000005298e8 = 0x3f8000003b808081;
  _DAT_005298e0 = 0x3f7afafb3f800000;
  uRam00000000005298f8 = 0x3f8000003b808081;
  _DAT_005298f0 = 0x3f0787883f4dcdce;
  uRam0000000000529908 = 0x3f8000003f4bcbcc;
  _DAT_00529900 = 0x3b8080813f37b7b8;
  uRam0000000000529918 = 0x3f8000003f800000;
  _DAT_00529910 = 0x3b8080813f159596;
  DAT_00529920 = 0x3d23d70abda3d70a;
  DAT_00529930 = 0x3d23d70a3da3d70a;
  DAT_00529938 = 0;
  DAT_00529928 = 0;
  uRam0000000000529948 = 0xbf800000bf800000;
  _DAT_00529940 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00529950,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00529950,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ef6dc  _INIT_21  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_21(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000529a18 = 0x3f8000003f800000;
  _DAT_00529a10 = 0x3eb4bc6a3b83126f;
  uRam0000000000529a28 = 0x3f8000003f66e979;
  _DAT_00529a20 = 0x3f5ced9100000000;
  uRam0000000000529a38 = 0x3f8000003f800000;
  _DAT_00529a30 = 0x3e23d70a3ed0e560;
  uRam0000000000529a48 = 0x3f8000003f666666;
  _DAT_00529a40 = 0x3f800000;
  uRam0000000000529a58 = 0x3f8000003e4ccccd;
  _DAT_00529a50 = 0x3f800000;
  uRam0000000000529a68 = 0x3f80000000000000;
  _DAT_00529a60 = 0x3ec800003c800000;
  DAT_00529a70 = 0;
  DAT_00529a78 = 0;
  DAT_00529a88 = (undefined8 *)0x0;
  DAT_00529a90 = (undefined8 *)0x0;
  DAT_00529a80 = (undefined8 *)0x0;
  DAT_00529a80 = operator_new(0x40);
  DAT_00529a88 = DAT_00529a80 + 8;
  DAT_00529a80[1] = 0;
  *DAT_00529a80 = 0;
  DAT_00529a80[3] = 0;
  DAT_00529a80[2] = 0;
  DAT_00529a80[5] = 0;
  DAT_00529a80[4] = 0;
  DAT_00529a80[7] = 0;
  DAT_00529a80[6] = 0;
  DAT_00529a90 = DAT_00529a88;
  __cxa_atexit(FUN_002ca228,&DAT_00529a80,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000529ab8 = auVar2._8_8_;
  _DAT_00529ab0 = auVar2._0_8_;
  uRam0000000000529aa8 = 0x3f8000003f800000;
  _DAT_00529aa0 = 0x3e24dd2f3ed0e560;
  uRam0000000000529ac8 = 0x3f00000000000000;
  _DAT_00529ac0 = 0;
  uRam0000000000529ad8 = 0x3f0000003f800000;
  _DAT_00529ad0 = 0x3f8000003f800000;
  uRam0000000000529ae8 = DAT_0020f620._8_8_;
  _DAT_00529ae0 = (undefined8)DAT_0020f620;
  DAT_00529af8 = 0;
  DAT_00529af0 = 0x3dcccccd00000000;
  DAT_00529b00 = 0;
  DAT_00529b08 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529b18 = uStack_510;
  _DAT_00529b10 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529b28 = uStack_510;
  _DAT_00529b20 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000529b38 = 0x3f8000003f7afafb;
  _DAT_00529b30 = 0x3f6dedee3d50d0d1;
  uRam0000000000529b48 = 0x3f8000003f7bfbfc;
  _DAT_00529b40 = 0x3e60e0e13eb4b4b5;
  uRam0000000000529b58 = 0x3f8000003b808081;
  _DAT_00529b50 = 0x3f7afafb3f800000;
  uRam0000000000529b68 = 0x3f8000003b808081;
  _DAT_00529b60 = 0x3f0787883f4dcdce;
  uRam0000000000529b78 = 0x3f8000003f4bcbcc;
  _DAT_00529b70 = 0x3b8080813f37b7b8;
  uRam0000000000529b88 = 0x3f8000003f800000;
  _DAT_00529b80 = 0x3b8080813f159596;
  DAT_00529b90 = 0x3d23d70abda3d70a;
  DAT_00529ba0 = 0x3d23d70a3da3d70a;
  DAT_00529ba8 = 0;
  DAT_00529b98 = 0;
  uRam0000000000529bb8 = 0xbf800000bf800000;
  _DAT_00529bb0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00529bc0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00529bc0,&PTR_LOOP_005089e0);
  uRam0000000000529bf8 = 0x3f8000003f7afafb;
  _DAT_00529bf0 = 0x3e9696973de8e8e9;
  uRam0000000000529c08 = 0x3f8000003f66e6e7;
  _DAT_00529c00 = 0x3d9090913f6eeeef;
  DAT_00529c10 = 0x3a83126fbca3d70a;
  DAT_00529c18 = 0x3d23d70a00000000;
  DAT_00529c20 = 0x3d4ccccd00000000;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f8ee4  _INIT_22  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_22(void)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = tpidr_el0;
  uRam0000000000529c58 = 0x3f8000003f800000;
  _DAT_00529c50 = 0x3eb4bc6a3b83126f;
  uRam0000000000529c68 = 0x3f8000003f66e979;
  _DAT_00529c60 = 0x3f5ced9100000000;
  uRam0000000000529c78 = 0x3f8000003f800000;
  _DAT_00529c70 = 0x3e23d70a3ed0e560;
  uRam0000000000529c88 = 0x3f8000003f666666;
  _DAT_00529c80 = 0x3f800000;
  uRam0000000000529c98 = 0x3f8000003e4ccccd;
  _DAT_00529c90 = 0x3f800000;
  uRam0000000000529ca8 = 0x3f80000000000000;
  _DAT_00529ca0 = 0x3ec800003c800000;
  DAT_00529cb0 = 0;
  DAT_00529cb8 = 0;
  DAT_00529cc8 = (undefined8 *)0x0;
  DAT_00529cd0 = (undefined8 *)0x0;
  DAT_00529cc0 = (undefined8 *)0x0;
  DAT_00529cc0 = operator_new(0x40);
  DAT_00529cc8 = DAT_00529cc0 + 8;
  DAT_00529cc0[1] = 0;
  *DAT_00529cc0 = 0;
  DAT_00529cc0[3] = 0;
  DAT_00529cc0[2] = 0;
  DAT_00529cc0[5] = 0;
  DAT_00529cc0[4] = 0;
  DAT_00529cc0[7] = 0;
  DAT_00529cc0[6] = 0;
  DAT_00529cd0 = DAT_00529cc8;
  __cxa_atexit(FUN_002ca228,&DAT_00529cc0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000529cf8 = auVar2._8_8_;
  _DAT_00529cf0 = auVar2._0_8_;
  uRam0000000000529ce8 = 0x3f8000003f800000;
  _DAT_00529ce0 = 0x3e24dd2f3ed0e560;
  uRam0000000000529d08 = 0x3f00000000000000;
  _DAT_00529d00 = 0;
  uRam0000000000529d18 = 0x3f0000003f800000;
  _DAT_00529d10 = 0x3f8000003f800000;
  FUN_0050620c(&DAT_00529000,0x3dcccccd00000000,_DAT_0020f620);
  return;
}


// ==== 002fc3a4  _INIT_23  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_23(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00529e28,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00529e28,&PTR_LOOP_005089e0);
  uRam0000000000529e58 = 0x3f8000003f800000;
  _DAT_00529e50 = 0x3eb4bc6a3b83126f;
  uRam0000000000529e68 = 0x3f8000003f66e979;
  _DAT_00529e60 = 0x3f5ced9100000000;
  uRam0000000000529e78 = 0x3f8000003f800000;
  _DAT_00529e70 = 0x3e23d70a3ed0e560;
  _DAT_00529e88 = 0x3f8000003f666666;
  _DAT_00529e80 = 0x3f800000;
  uRam0000000000529e98 = 0x3f8000003e4ccccd;
  _DAT_00529e90 = 0x3f800000;
  DAT_00529eb0 = 0;
  DAT_00529eb8 = 0;
  uRam0000000000529ea8 = 0x3f80000000000000;
  _DAT_00529ea0 = 0x3ec800003c800000;
  DAT_00529ec8 = (undefined8 *)0x0;
  DAT_00529ed0 = (undefined8 *)0x0;
  DAT_00529ec0 = (undefined8 *)0x0;
  DAT_00529ec0 = operator_new(0x40);
  DAT_00529ec8 = DAT_00529ec0 + 8;
  DAT_00529ec0[1] = 0;
  *DAT_00529ec0 = 0;
  DAT_00529ec0[3] = 0;
  DAT_00529ec0[2] = 0;
  DAT_00529ec0[5] = 0;
  DAT_00529ec0[4] = 0;
  DAT_00529ec0[7] = 0;
  DAT_00529ec0[6] = 0;
  DAT_00529ed0 = DAT_00529ec8;
  __cxa_atexit(FUN_002ca228,&DAT_00529ec0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  _DAT_00529ef8 = auVar2._8_8_;
  _DAT_00529ef0 = auVar2._0_8_;
  uRam0000000000529ee8 = 0x3f8000003f800000;
  _DAT_00529ee0 = 0x3e24dd2f3ed0e560;
  uRam0000000000529f08 = 0x3f00000000000000;
  _DAT_00529f00 = 0;
  uRam0000000000529f18 = 0x3f0000003f800000;
  _DAT_00529f10 = 0x3f8000003f800000;
  uRam0000000000529f28 = DAT_0020f620._8_8_;
  _DAT_00529f20 = (undefined8)DAT_0020f620;
  DAT_00529f38 = 0;
  DAT_00529f30 = 0x3dcccccd00000000;
  DAT_00529f40 = 0;
  DAT_00529f48 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529f58 = uStack_510;
  _DAT_00529f50 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529f68 = uStack_510;
  _DAT_00529f60 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000529f78 = 0x3f8000003f7afafb;
  _DAT_00529f70 = 0x3f6dedee3d50d0d1;
  uRam0000000000529f88 = 0x3f8000003f7bfbfc;
  _DAT_00529f80 = 0x3e60e0e13eb4b4b5;
  uRam0000000000529f98 = 0x3f8000003b808081;
  _DAT_00529f90 = 0x3f7afafb3f800000;
  uRam0000000000529fa8 = 0x3f8000003b808081;
  _DAT_00529fa0 = 0x3f0787883f4dcdce;
  uRam0000000000529fb8 = 0x3f8000003f4bcbcc;
  _DAT_00529fb0 = 0x3b8080813f37b7b8;
  uRam0000000000529fc8 = 0x3f8000003f800000;
  _DAT_00529fc0 = 0x3b8080813f159596;
  DAT_00529fd0 = 0x3d23d70abda3d70a;
  DAT_00529fe0 = 0x3d23d70a3da3d70a;
  DAT_00529fe8 = 0;
  DAT_00529fd8 = 0;
  uRam0000000000529ff8 = 0xbf800000bf800000;
  _DAT_00529ff0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002fdb9c  _INIT_24  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_24(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052a018 = 0x3f8000003f800000;
  _DAT_0052a010 = 0x3eb4bc6a3b83126f;
  uRam000000000052a028 = 0x3f8000003f66e979;
  _DAT_0052a020 = 0x3f5ced9100000000;
  uRam000000000052a038 = 0x3f8000003f800000;
  _DAT_0052a030 = 0x3e23d70a3ed0e560;
  uRam000000000052a048 = 0x3f8000003f666666;
  _DAT_0052a040 = 0x3f800000;
  uRam000000000052a058 = 0x3f8000003e4ccccd;
  _DAT_0052a050 = 0x3f800000;
  uRam000000000052a068 = 0x3f80000000000000;
  _DAT_0052a060 = 0x3ec800003c800000;
  DAT_0052a070 = 0;
  DAT_0052a078 = 0;
  DAT_0052a088 = (undefined8 *)0x0;
  DAT_0052a090 = (undefined8 *)0x0;
  DAT_0052a080 = (undefined8 *)0x0;
  DAT_0052a080 = operator_new(0x40);
  DAT_0052a088 = DAT_0052a080 + 8;
  DAT_0052a080[1] = 0;
  *DAT_0052a080 = 0;
  DAT_0052a080[3] = 0;
  DAT_0052a080[2] = 0;
  DAT_0052a080[5] = 0;
  DAT_0052a080[4] = 0;
  DAT_0052a080[7] = 0;
  DAT_0052a080[6] = 0;
  DAT_0052a090 = DAT_0052a088;
  __cxa_atexit(FUN_002ca228,&DAT_0052a080,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052a0b8 = auVar2._8_8_;
  _DAT_0052a0b0 = auVar2._0_8_;
  uRam000000000052a0a8 = 0x3f8000003f800000;
  _DAT_0052a0a0 = 0x3e24dd2f3ed0e560;
  uRam000000000052a0c8 = 0x3f00000000000000;
  _DAT_0052a0c0 = 0;
  uRam000000000052a0d8 = 0x3f0000003f800000;
  _DAT_0052a0d0 = 0x3f8000003f800000;
  uRam000000000052a0e8 = DAT_0020f620._8_8_;
  _DAT_0052a0e0 = (undefined8)DAT_0020f620;
  DAT_0052a0f8 = 0;
  DAT_0052a0f0 = 0x3dcccccd00000000;
  DAT_0052a100 = 0;
  DAT_0052a108 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052a118 = uStack_38;
  _DAT_0052a110 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052a128 = uStack_38;
  _DAT_0052a120 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052a138 = 0x3f8000003f7afafb;
  _DAT_0052a130 = 0x3f6dedee3d50d0d1;
  uRam000000000052a148 = 0x3f8000003f7bfbfc;
  _DAT_0052a140 = 0x3e60e0e13eb4b4b5;
  uRam000000000052a158 = 0x3f8000003b808081;
  _DAT_0052a150 = 0x3f7afafb3f800000;
  uRam000000000052a168 = 0x3f8000003b808081;
  _DAT_0052a160 = 0x3f0787883f4dcdce;
  uRam000000000052a178 = 0x3f8000003f4bcbcc;
  _DAT_0052a170 = 0x3b8080813f37b7b8;
  uRam000000000052a188 = 0x3f8000003f800000;
  _DAT_0052a180 = 0x3b8080813f159596;
  DAT_0052a190 = 0x3d23d70abda3d70a;
  DAT_0052a1a0 = 0x3d23d70a3da3d70a;
  DAT_0052a1a8 = 0;
  DAT_0052a198 = 0;
  uRam000000000052a1b8 = 0xbf800000bf800000;
  _DAT_0052a1b0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003007e8  _INIT_25  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_25(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052a1c0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052a1c0,&PTR_LOOP_005089e0);
  uRam000000000052a1f8 = 0x3f8000003f800000;
  _DAT_0052a1f0 = 0x3eb4bc6a3b83126f;
  uRam000000000052a208 = 0x3f8000003f66e979;
  _DAT_0052a200 = 0x3f5ced9100000000;
  uRam000000000052a218 = 0x3f8000003f800000;
  _DAT_0052a210 = 0x3e23d70a3ed0e560;
  uRam000000000052a228 = 0x3f8000003f666666;
  _DAT_0052a220 = 0x3f800000;
  uRam000000000052a238 = 0x3f8000003e4ccccd;
  _DAT_0052a230 = 0x3f800000;
  DAT_0052a250 = 0;
  DAT_0052a258 = 0;
  uRam000000000052a248 = 0x3f80000000000000;
  _DAT_0052a240 = 0x3ec800003c800000;
  DAT_0052a268 = (undefined8 *)0x0;
  DAT_0052a270 = (undefined8 *)0x0;
  DAT_0052a260 = (undefined8 *)0x0;
  DAT_0052a260 = operator_new(0x40);
  DAT_0052a268 = DAT_0052a260 + 8;
  DAT_0052a260[1] = 0;
  *DAT_0052a260 = 0;
  DAT_0052a260[3] = 0;
  DAT_0052a260[2] = 0;
  DAT_0052a260[5] = 0;
  DAT_0052a260[4] = 0;
  DAT_0052a260[7] = 0;
  DAT_0052a260[6] = 0;
  DAT_0052a270 = DAT_0052a268;
  __cxa_atexit(FUN_002ca228,&DAT_0052a260,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052a298 = auVar2._8_8_;
  _DAT_0052a290 = auVar2._0_8_;
  _DAT_0052a288 = 0x3f8000003f800000;
  _DAT_0052a280 = 0x3e24dd2f3ed0e560;
  uRam000000000052a2a8 = 0x3f00000000000000;
  _DAT_0052a2a0 = 0;
  _DAT_0052a2b8 = 0x3f0000003f800000;
  _DAT_0052a2b0 = 0x3f8000003f800000;
  uRam000000000052a2c8 = DAT_0020f620._8_8_;
  _DAT_0052a2c0 = (undefined8)DAT_0020f620;
  DAT_0052a2d8 = 0;
  DAT_0052a2d0 = 0x3dcccccd00000000;
  DAT_0052a2e0 = 0;
  DAT_0052a2e8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052a2f8 = uStack_510;
  _DAT_0052a2f0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052a308 = uStack_510;
  _DAT_0052a300 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052a318 = 0x3f8000003f7afafb;
  _DAT_0052a310 = 0x3f6dedee3d50d0d1;
  uRam000000000052a328 = 0x3f8000003f7bfbfc;
  _DAT_0052a320 = 0x3e60e0e13eb4b4b5;
  uRam000000000052a338 = 0x3f8000003b808081;
  _DAT_0052a330 = 0x3f7afafb3f800000;
  uRam000000000052a348 = 0x3f8000003b808081;
  _DAT_0052a340 = 0x3f0787883f4dcdce;
  uRam000000000052a358 = 0x3f8000003f4bcbcc;
  _DAT_0052a350 = 0x3b8080813f37b7b8;
  uRam000000000052a368 = 0x3f8000003f800000;
  _DAT_0052a360 = 0x3b8080813f159596;
  DAT_0052a370 = 0x3d23d70abda3d70a;
  DAT_0052a380 = 0x3d23d70a3da3d70a;
  DAT_0052a388 = 0;
  DAT_0052a378 = 0;
  uRam000000000052a398 = 0xbf800000bf800000;
  _DAT_0052a390 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00302894  _INIT_26  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_26(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052a3a8 = 0x3f8000003f800000;
  _DAT_0052a3a0 = 0x3eb4bc6a3b83126f;
  uRam000000000052a3b8 = 0x3f8000003f66e979;
  _DAT_0052a3b0 = 0x3f5ced9100000000;
  uRam000000000052a3c8 = 0x3f8000003f800000;
  _DAT_0052a3c0 = 0x3e23d70a3ed0e560;
  uRam000000000052a3d8 = 0x3f8000003f666666;
  _DAT_0052a3d0 = 0x3f800000;
  uRam000000000052a3e8 = 0x3f8000003e4ccccd;
  _DAT_0052a3e0 = 0x3f800000;
  uRam000000000052a3f8 = 0x3f80000000000000;
  _DAT_0052a3f0 = 0x3ec800003c800000;
  DAT_0052a400 = 0;
  DAT_0052a408 = 0;
  DAT_0052a418 = (undefined8 *)0x0;
  DAT_0052a420 = (undefined8 *)0x0;
  DAT_0052a410 = (undefined8 *)0x0;
  DAT_0052a410 = operator_new(0x40);
  DAT_0052a418 = DAT_0052a410 + 8;
  DAT_0052a410[1] = 0;
  *DAT_0052a410 = 0;
  DAT_0052a410[3] = 0;
  DAT_0052a410[2] = 0;
  DAT_0052a410[5] = 0;
  DAT_0052a410[4] = 0;
  DAT_0052a410[7] = 0;
  DAT_0052a410[6] = 0;
  DAT_0052a420 = DAT_0052a418;
  __cxa_atexit(FUN_002ca228,&DAT_0052a410,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052a448 = auVar2._8_8_;
  _DAT_0052a440 = auVar2._0_8_;
  _DAT_0052a438 = 0x3f8000003f800000;
  _DAT_0052a430 = 0x3e24dd2f3ed0e560;
  uRam000000000052a458 = 0x3f00000000000000;
  _DAT_0052a450 = 0;
  _DAT_0052a468 = 0x3f0000003f800000;
  _DAT_0052a460 = 0x3f8000003f800000;
  _DAT_0052a478 = DAT_0020f620._8_8_;
  _DAT_0052a470 = (undefined8)DAT_0020f620;
  DAT_0052a488 = 0;
  DAT_0052a480 = 0x3dcccccd00000000;
  DAT_0052a490 = 0;
  DAT_0052a498 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  _DAT_0052a4a8 = uStack_510;
  _DAT_0052a4a0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052a4b8 = uStack_510;
  _DAT_0052a4b0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052a4c8 = 0x3f8000003f7afafb;
  _DAT_0052a4c0 = 0x3f6dedee3d50d0d1;
  uRam000000000052a4d8 = 0x3f8000003f7bfbfc;
  _DAT_0052a4d0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052a4e8 = 0x3f8000003b808081;
  _DAT_0052a4e0 = 0x3f7afafb3f800000;
  uRam000000000052a4f8 = 0x3f8000003b808081;
  _DAT_0052a4f0 = 0x3f0787883f4dcdce;
  uRam000000000052a508 = 0x3f8000003f4bcbcc;
  _DAT_0052a500 = 0x3b8080813f37b7b8;
  uRam000000000052a518 = 0x3f8000003f800000;
  _DAT_0052a510 = 0x3b8080813f159596;
  DAT_0052a520 = 0x3d23d70abda3d70a;
  DAT_0052a530 = 0x3d23d70a3da3d70a;
  DAT_0052a538 = 0;
  DAT_0052a528 = 0;
  uRam000000000052a548 = 0xbf800000bf800000;
  _DAT_0052a540 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052a550,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052a550,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00305200  _INIT_27  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_27(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052a588 = 0x3f8000003f800000;
  _DAT_0052a580 = 0x3eb4bc6a3b83126f;
  uRam000000000052a598 = 0x3f8000003f66e979;
  _DAT_0052a590 = 0x3f5ced9100000000;
  uRam000000000052a5a8 = 0x3f8000003f800000;
  _DAT_0052a5a0 = 0x3e23d70a3ed0e560;
  uRam000000000052a5b8 = 0x3f8000003f666666;
  _DAT_0052a5b0 = 0x3f800000;
  uRam000000000052a5c8 = 0x3f8000003e4ccccd;
  _DAT_0052a5c0 = 0x3f800000;
  uRam000000000052a5d8 = 0x3f80000000000000;
  _DAT_0052a5d0 = 0x3ec800003c800000;
  DAT_0052a5e0 = 0;
  DAT_0052a5e8 = 0;
  DAT_0052a5f8 = (undefined8 *)0x0;
  DAT_0052a600 = (undefined8 *)0x0;
  DAT_0052a5f0 = (undefined8 *)0x0;
  DAT_0052a5f0 = operator_new(0x40);
  DAT_0052a5f8 = DAT_0052a5f0 + 8;
  DAT_0052a5f0[1] = 0;
  *DAT_0052a5f0 = 0;
  DAT_0052a5f0[3] = 0;
  DAT_0052a5f0[2] = 0;
  DAT_0052a5f0[5] = 0;
  DAT_0052a5f0[4] = 0;
  DAT_0052a5f0[7] = 0;
  DAT_0052a5f0[6] = 0;
  DAT_0052a600 = DAT_0052a5f8;
  __cxa_atexit(FUN_002ca228,&DAT_0052a5f0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052a628 = auVar2._8_8_;
  _DAT_0052a620 = auVar2._0_8_;
  uRam000000000052a618 = 0x3f8000003f800000;
  _DAT_0052a610 = 0x3e24dd2f3ed0e560;
  uRam000000000052a638 = 0x3f00000000000000;
  _DAT_0052a630 = 0;
  uRam000000000052a648 = 0x3f0000003f800000;
  _DAT_0052a640 = 0x3f8000003f800000;
  uRam000000000052a658 = DAT_0020f620._8_8_;
  _DAT_0052a650 = (undefined8)DAT_0020f620;
  DAT_0052a668 = 0;
  DAT_0052a660 = 0x3dcccccd00000000;
  DAT_0052a670 = 0;
  DAT_0052a678 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052a688 = uStack_510;
  _DAT_0052a680 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  _DAT_0052a698 = uStack_510;
  _DAT_0052a690 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052a6a8 = 0x3f8000003f7afafb;
  _DAT_0052a6a0 = 0x3f6dedee3d50d0d1;
  uRam000000000052a6b8 = 0x3f8000003f7bfbfc;
  _DAT_0052a6b0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052a6c8 = 0x3f8000003b808081;
  _DAT_0052a6c0 = 0x3f7afafb3f800000;
  uRam000000000052a6d8 = 0x3f8000003b808081;
  _DAT_0052a6d0 = 0x3f0787883f4dcdce;
  uRam000000000052a6e8 = 0x3f8000003f4bcbcc;
  _DAT_0052a6e0 = 0x3b8080813f37b7b8;
  uRam000000000052a6f8 = 0x3f8000003f800000;
  _DAT_0052a6f0 = 0x3b8080813f159596;
  uRam000000000052a728 = 0xbf800000bf800000;
  _DAT_0052a720 = 0;
  uRam000000000052a738 = 0x3f8000003f7afafb;
  _DAT_0052a730 = 0x3e9696973de8e8e9;
  uRam000000000052a748 = 0x3f8000003f66e6e7;
  _DAT_0052a740 = 0x3d9090913f6eeeef;
  DAT_0052a750 = 0x3a83126fbca3d70a;
  DAT_0052a700 = 0x3d23d70abda3d70a;
  DAT_0052a758 = 0x3d23d70a00000000;
  DAT_0052a710 = 0x3d23d70a3da3d70a;
  DAT_0052a718 = 0;
  DAT_0052a708 = 0;
  DAT_0052a760 = 0x3d4ccccd00000000;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052a768,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052a768,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00308500  _INIT_28  size=716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_28(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052a798 = 0x3f8000003f800000;
  _DAT_0052a790 = 0x3eb4bc6a3b83126f;
  uRam000000000052a7a8 = 0x3f8000003f66e979;
  _DAT_0052a7a0 = 0x3f5ced9100000000;
  uRam000000000052a7b8 = 0x3f8000003f800000;
  _DAT_0052a7b0 = 0x3e23d70a3ed0e560;
  uRam000000000052a7c8 = 0x3f8000003f666666;
  _DAT_0052a7c0 = 0x3f800000;
  uRam000000000052a7d8 = 0x3f8000003e4ccccd;
  _DAT_0052a7d0 = 0x3f800000;
  uRam000000000052a7e8 = 0x3f80000000000000;
  _DAT_0052a7e0 = 0x3ec800003c800000;
  DAT_0052a7f0 = 0;
  DAT_0052a7f8 = 0;
  DAT_0052a808 = (undefined8 *)0x0;
  DAT_0052a810 = (undefined8 *)0x0;
  DAT_0052a800 = (undefined8 *)0x0;
  DAT_0052a800 = operator_new(0x40);
  DAT_0052a808 = DAT_0052a800 + 8;
  DAT_0052a800[1] = 0;
  *DAT_0052a800 = 0;
  DAT_0052a800[3] = 0;
  DAT_0052a800[2] = 0;
  DAT_0052a800[5] = 0;
  DAT_0052a800[4] = 0;
  DAT_0052a800[7] = 0;
  DAT_0052a800[6] = 0;
  DAT_0052a810 = DAT_0052a808;
  __cxa_atexit(FUN_002ca228,&DAT_0052a800,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052a838 = auVar2._8_8_;
  _DAT_0052a830 = auVar2._0_8_;
  uRam000000000052a828 = 0x3f8000003f800000;
  _DAT_0052a820 = 0x3e24dd2f3ed0e560;
  uRam000000000052a848 = 0x3f00000000000000;
  _DAT_0052a840 = 0;
  uRam000000000052a858 = 0x3f0000003f800000;
  _DAT_0052a850 = 0x3f8000003f800000;
  uRam000000000052a868 = DAT_0020f620._8_8_;
  _DAT_0052a860 = (undefined8)DAT_0020f620;
  DAT_0052a878 = 0;
  DAT_0052a870 = 0x3dcccccd00000000;
  DAT_0052a880 = 0;
  DAT_0052a888 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052a898 = uStack_38;
  _DAT_0052a890 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052a8a8 = uStack_38;
  _DAT_0052a8a0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052a8b8 = 0x3f8000003f7afafb;
  _DAT_0052a8b0 = 0x3f6dedee3d50d0d1;
  uRam000000000052a8c8 = 0x3f8000003f7bfbfc;
  _DAT_0052a8c0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052a8d8 = 0x3f8000003b808081;
  _DAT_0052a8d0 = 0x3f7afafb3f800000;
  uRam000000000052a8e8 = 0x3f8000003b808081;
  _DAT_0052a8e0 = 0x3f0787883f4dcdce;
  uRam000000000052a8f8 = 0x3f8000003f4bcbcc;
  _DAT_0052a8f0 = 0x3b8080813f37b7b8;
  uRam000000000052a908 = 0x3f8000003f800000;
  _DAT_0052a900 = 0x3b8080813f159596;
  uRam000000000052a938 = 0xbf800000bf800000;
  _DAT_0052a930 = 0;
  _DAT_0052a948 = 0x3f8000003f7afafb;
  _DAT_0052a940 = 0x3e9696973de8e8e9;
  _DAT_0052a958 = 0x3f8000003f66e6e7;
  _DAT_0052a950 = 0x3d9090913f6eeeef;
  DAT_0052a960 = 0x3a83126fbca3d70a;
  DAT_0052a910 = 0x3d23d70abda3d70a;
  DAT_0052a968 = 0x3d23d70a00000000;
  DAT_0052a920 = 0x3d23d70a3da3d70a;
  DAT_0052a928 = 0;
  DAT_0052a918 = 0;
  DAT_0052a970 = 0x3d4ccccd00000000;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00308d28  _INIT_29  size=716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_29(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052a988 = 0x3f8000003f800000;
  _DAT_0052a980 = 0x3eb4bc6a3b83126f;
  uRam000000000052a998 = 0x3f8000003f66e979;
  _DAT_0052a990 = 0x3f5ced9100000000;
  uRam000000000052a9a8 = 0x3f8000003f800000;
  _DAT_0052a9a0 = 0x3e23d70a3ed0e560;
  uRam000000000052a9b8 = 0x3f8000003f666666;
  _DAT_0052a9b0 = 0x3f800000;
  uRam000000000052a9c8 = 0x3f8000003e4ccccd;
  _DAT_0052a9c0 = 0x3f800000;
  uRam000000000052a9d8 = 0x3f80000000000000;
  _DAT_0052a9d0 = 0x3ec800003c800000;
  DAT_0052a9e0 = 0;
  DAT_0052a9e8 = 0;
  DAT_0052a9f8 = (undefined8 *)0x0;
  DAT_0052aa00 = (undefined8 *)0x0;
  DAT_0052a9f0 = (undefined8 *)0x0;
  DAT_0052a9f0 = operator_new(0x40);
  DAT_0052a9f8 = DAT_0052a9f0 + 8;
  DAT_0052a9f0[1] = 0;
  *DAT_0052a9f0 = 0;
  DAT_0052a9f0[3] = 0;
  DAT_0052a9f0[2] = 0;
  DAT_0052a9f0[5] = 0;
  DAT_0052a9f0[4] = 0;
  DAT_0052a9f0[7] = 0;
  DAT_0052a9f0[6] = 0;
  DAT_0052aa00 = DAT_0052a9f8;
  __cxa_atexit(FUN_002ca228,&DAT_0052a9f0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052aa28 = auVar2._8_8_;
  _DAT_0052aa20 = auVar2._0_8_;
  uRam000000000052aa18 = 0x3f8000003f800000;
  _DAT_0052aa10 = 0x3e24dd2f3ed0e560;
  uRam000000000052aa38 = 0x3f00000000000000;
  _DAT_0052aa30 = 0;
  uRam000000000052aa48 = 0x3f0000003f800000;
  _DAT_0052aa40 = 0x3f8000003f800000;
  uRam000000000052aa58 = DAT_0020f620._8_8_;
  _DAT_0052aa50 = (undefined8)DAT_0020f620;
  DAT_0052aa68 = 0;
  DAT_0052aa60 = 0x3dcccccd00000000;
  DAT_0052aa70 = 0;
  DAT_0052aa78 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052aa88 = uStack_38;
  _DAT_0052aa80 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052aa98 = uStack_38;
  _DAT_0052aa90 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052aaa8 = 0x3f8000003f7afafb;
  _DAT_0052aaa0 = 0x3f6dedee3d50d0d1;
  _DAT_0052aab8 = 0x3f8000003f7bfbfc;
  _DAT_0052aab0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052aac8 = 0x3f8000003b808081;
  _DAT_0052aac0 = 0x3f7afafb3f800000;
  uRam000000000052aad8 = 0x3f8000003b808081;
  _DAT_0052aad0 = 0x3f0787883f4dcdce;
  uRam000000000052aae8 = 0x3f8000003f4bcbcc;
  _DAT_0052aae0 = 0x3b8080813f37b7b8;
  uRam000000000052aaf8 = 0x3f8000003f800000;
  _DAT_0052aaf0 = 0x3b8080813f159596;
  uRam000000000052ab28 = 0xbf800000bf800000;
  _DAT_0052ab20 = 0;
  _DAT_0052ab38 = 0x3f8000003f7afafb;
  _DAT_0052ab30 = 0x3e9696973de8e8e9;
  _DAT_0052ab48 = 0x3f8000003f66e6e7;
  _DAT_0052ab40 = 0x3d9090913f6eeeef;
  DAT_0052ab50 = 0x3a83126fbca3d70a;
  DAT_0052ab00 = 0x3d23d70abda3d70a;
  DAT_0052ab58 = 0x3d23d70a00000000;
  DAT_0052ab10 = 0x3d23d70a3da3d70a;
  DAT_0052ab18 = 0;
  DAT_0052ab08 = 0;
  DAT_0052ab60 = 0x3d4ccccd00000000;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ca7e0  _INIT_3  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_3(void)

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


// ==== 00309538  _INIT_30  size=716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_30(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052ab78 = 0x3f8000003f800000;
  _DAT_0052ab70 = 0x3eb4bc6a3b83126f;
  uRam000000000052ab88 = 0x3f8000003f66e979;
  _DAT_0052ab80 = 0x3f5ced9100000000;
  uRam000000000052ab98 = 0x3f8000003f800000;
  _DAT_0052ab90 = 0x3e23d70a3ed0e560;
  uRam000000000052aba8 = 0x3f8000003f666666;
  _DAT_0052aba0 = 0x3f800000;
  uRam000000000052abb8 = 0x3f8000003e4ccccd;
  _DAT_0052abb0 = 0x3f800000;
  uRam000000000052abc8 = 0x3f80000000000000;
  _DAT_0052abc0 = 0x3ec800003c800000;
  DAT_0052abd0 = 0;
  DAT_0052abd8 = 0;
  DAT_0052abe8 = (undefined8 *)0x0;
  DAT_0052abf0 = (undefined8 *)0x0;
  DAT_0052abe0 = (undefined8 *)0x0;
  DAT_0052abe0 = operator_new(0x40);
  DAT_0052abe8 = DAT_0052abe0 + 8;
  DAT_0052abe0[1] = 0;
  *DAT_0052abe0 = 0;
  DAT_0052abe0[3] = 0;
  DAT_0052abe0[2] = 0;
  DAT_0052abe0[5] = 0;
  DAT_0052abe0[4] = 0;
  DAT_0052abe0[7] = 0;
  DAT_0052abe0[6] = 0;
  DAT_0052abf0 = DAT_0052abe8;
  __cxa_atexit(FUN_002ca228,&DAT_0052abe0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052ac18 = auVar2._8_8_;
  _DAT_0052ac10 = auVar2._0_8_;
  uRam000000000052ac08 = 0x3f8000003f800000;
  _DAT_0052ac00 = 0x3e24dd2f3ed0e560;
  uRam000000000052ac28 = 0x3f00000000000000;
  _DAT_0052ac20 = 0;
  uRam000000000052ac38 = 0x3f0000003f800000;
  _DAT_0052ac30 = 0x3f8000003f800000;
  uRam000000000052ac48 = DAT_0020f620._8_8_;
  _DAT_0052ac40 = (undefined8)DAT_0020f620;
  DAT_0052ac58 = 0;
  DAT_0052ac50 = 0x3dcccccd00000000;
  DAT_0052ac60 = 0;
  DAT_0052ac68 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052ac78 = uStack_38;
  _DAT_0052ac70 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052ac88 = uStack_38;
  _DAT_0052ac80 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052ac98 = 0x3f8000003f7afafb;
  _DAT_0052ac90 = 0x3f6dedee3d50d0d1;
  uRam000000000052aca8 = 0x3f8000003f7bfbfc;
  _DAT_0052aca0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052acb8 = 0x3f8000003b808081;
  _DAT_0052acb0 = 0x3f7afafb3f800000;
  uRam000000000052acc8 = 0x3f8000003b808081;
  _DAT_0052acc0 = 0x3f0787883f4dcdce;
  uRam000000000052acd8 = 0x3f8000003f4bcbcc;
  _DAT_0052acd0 = 0x3b8080813f37b7b8;
  uRam000000000052ace8 = 0x3f8000003f800000;
  _DAT_0052ace0 = 0x3b8080813f159596;
  uRam000000000052ad18 = 0xbf800000bf800000;
  _DAT_0052ad10 = 0;
  uRam000000000052ad28 = 0x3f8000003f7afafb;
  _DAT_0052ad20 = 0x3e9696973de8e8e9;
  uRam000000000052ad38 = 0x3f8000003f66e6e7;
  _DAT_0052ad30 = 0x3d9090913f6eeeef;
  DAT_0052ad40 = 0x3a83126fbca3d70a;
  DAT_0052acf0 = 0x3d23d70abda3d70a;
  DAT_0052ad48 = 0x3d23d70a00000000;
  DAT_0052ad00 = 0x3d23d70a3da3d70a;
  DAT_0052ad08 = 0;
  DAT_0052acf8 = 0;
  DAT_0052ad50 = 0x3d4ccccd00000000;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030a4b0  _INIT_31  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_31(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052ad68 = 0x3f8000003f800000;
  _DAT_0052ad60 = 0x3eb4bc6a3b83126f;
  uRam000000000052ad78 = 0x3f8000003f66e979;
  _DAT_0052ad70 = 0x3f5ced9100000000;
  uRam000000000052ad88 = 0x3f8000003f800000;
  _DAT_0052ad80 = 0x3e23d70a3ed0e560;
  uRam000000000052ad98 = 0x3f8000003f666666;
  _DAT_0052ad90 = 0x3f800000;
  uRam000000000052ada8 = 0x3f8000003e4ccccd;
  _DAT_0052ada0 = 0x3f800000;
  uRam000000000052adb8 = 0x3f80000000000000;
  _DAT_0052adb0 = 0x3ec800003c800000;
  DAT_0052adc0 = 0;
  DAT_0052adc8 = 0;
  DAT_0052add8 = (undefined8 *)0x0;
  DAT_0052ade0 = (undefined8 *)0x0;
  DAT_0052add0 = (undefined8 *)0x0;
  DAT_0052add0 = operator_new(0x40);
  DAT_0052add8 = DAT_0052add0 + 8;
  DAT_0052add0[1] = 0;
  *DAT_0052add0 = 0;
  DAT_0052add0[3] = 0;
  DAT_0052add0[2] = 0;
  DAT_0052add0[5] = 0;
  DAT_0052add0[4] = 0;
  DAT_0052add0[7] = 0;
  DAT_0052add0[6] = 0;
  DAT_0052ade0 = DAT_0052add8;
  __cxa_atexit(FUN_002ca228,&DAT_0052add0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052ae08 = auVar2._8_8_;
  _DAT_0052ae00 = auVar2._0_8_;
  uRam000000000052adf8 = 0x3f8000003f800000;
  _DAT_0052adf0 = 0x3e24dd2f3ed0e560;
  uRam000000000052ae18 = 0x3f00000000000000;
  _DAT_0052ae10 = 0;
  uRam000000000052ae28 = 0x3f0000003f800000;
  _DAT_0052ae20 = 0x3f8000003f800000;
  uRam000000000052ae38 = DAT_0020f620._8_8_;
  _DAT_0052ae30 = (undefined8)DAT_0020f620;
  DAT_0052ae48 = 0;
  DAT_0052ae40 = 0x3dcccccd00000000;
  DAT_0052ae50 = 0;
  DAT_0052ae58 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052ae68 = uStack_510;
  _DAT_0052ae60 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052ae78 = uStack_510;
  _DAT_0052ae70 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052ae88 = 0x3f8000003f7afafb;
  _DAT_0052ae80 = 0x3f6dedee3d50d0d1;
  uRam000000000052ae98 = 0x3f8000003f7bfbfc;
  _DAT_0052ae90 = 0x3e60e0e13eb4b4b5;
  uRam000000000052aea8 = 0x3f8000003b808081;
  _DAT_0052aea0 = 0x3f7afafb3f800000;
  uRam000000000052aeb8 = 0x3f8000003b808081;
  _DAT_0052aeb0 = 0x3f0787883f4dcdce;
  uRam000000000052aec8 = 0x3f8000003f4bcbcc;
  _DAT_0052aec0 = 0x3b8080813f37b7b8;
  uRam000000000052aed8 = 0x3f8000003f800000;
  _DAT_0052aed0 = 0x3b8080813f159596;
  DAT_0052aee0 = 0x3d23d70abda3d70a;
  DAT_0052aef0 = 0x3d23d70a3da3d70a;
  DAT_0052aef8 = 0;
  DAT_0052aee8 = 0;
  uRam000000000052af08 = 0xbf800000bf800000;
  _DAT_0052af00 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052af10,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052af10,&PTR_LOOP_005089e0);
  uRam000000000052af48 = 0x3f8000003f7afafb;
  _DAT_0052af40 = 0x3e9696973de8e8e9;
  uRam000000000052af58 = 0x3f8000003f66e6e7;
  _DAT_0052af50 = 0x3d9090913f6eeeef;
  DAT_0052af60 = 0x3a83126fbca3d70a;
  DAT_0052af68 = 0x3d23d70a00000000;
  DAT_0052af70 = 0x3d4ccccd00000000;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030d3c0  _INIT_32  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_32(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052af78,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052af78,&PTR_LOOP_005089e0);
  uRam000000000052afa8 = 0x3f8000003f800000;
  _DAT_0052afa0 = 0x3eb4bc6a3b83126f;
  uRam000000000052afb8 = 0x3f8000003f66e979;
  _DAT_0052afb0 = 0x3f5ced9100000000;
  uRam000000000052afc8 = 0x3f8000003f800000;
  _DAT_0052afc0 = 0x3e23d70a3ed0e560;
  uRam000000000052afd8 = 0x3f8000003f666666;
  _DAT_0052afd0 = 0x3f800000;
  uRam000000000052afe8 = 0x3f8000003e4ccccd;
  _DAT_0052afe0 = 0x3f800000;
  DAT_0052b000 = 0;
  DAT_0052b008 = 0;
  uRam000000000052aff8 = 0x3f80000000000000;
  _DAT_0052aff0 = 0x3ec800003c800000;
  DAT_0052b018 = (undefined8 *)0x0;
  DAT_0052b020 = (undefined8 *)0x0;
  DAT_0052b010 = (undefined8 *)0x0;
  DAT_0052b010 = operator_new(0x40);
  DAT_0052b018 = DAT_0052b010 + 8;
  DAT_0052b010[1] = 0;
  *DAT_0052b010 = 0;
  DAT_0052b010[3] = 0;
  DAT_0052b010[2] = 0;
  DAT_0052b010[5] = 0;
  DAT_0052b010[4] = 0;
  DAT_0052b010[7] = 0;
  DAT_0052b010[6] = 0;
  DAT_0052b020 = DAT_0052b018;
  __cxa_atexit(FUN_002ca228,&DAT_0052b010,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052b048 = auVar2._8_8_;
  _DAT_0052b040 = auVar2._0_8_;
  uRam000000000052b038 = 0x3f8000003f800000;
  _DAT_0052b030 = 0x3e24dd2f3ed0e560;
  uRam000000000052b058 = 0x3f00000000000000;
  _DAT_0052b050 = 0;
  uRam000000000052b068 = 0x3f0000003f800000;
  _DAT_0052b060 = 0x3f8000003f800000;
  uRam000000000052b078 = DAT_0020f620._8_8_;
  _DAT_0052b070 = (undefined8)DAT_0020f620;
  DAT_0052b088 = 0;
  DAT_0052b080 = 0x3dcccccd00000000;
  DAT_0052b090 = 0;
  DAT_0052b098 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b0a8 = uStack_510;
  _DAT_0052b0a0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b0b8 = uStack_510;
  _DAT_0052b0b0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052b0c8 = 0x3f8000003f7afafb;
  _DAT_0052b0c0 = 0x3f6dedee3d50d0d1;
  uRam000000000052b0d8 = 0x3f8000003f7bfbfc;
  _DAT_0052b0d0 = 0x3e60e0e13eb4b4b5;
  _DAT_0052b0e8 = 0x3f8000003b808081;
  _DAT_0052b0e0 = 0x3f7afafb3f800000;
  uRam000000000052b0f8 = 0x3f8000003b808081;
  _DAT_0052b0f0 = 0x3f0787883f4dcdce;
  uRam000000000052b108 = 0x3f8000003f4bcbcc;
  _DAT_0052b100 = 0x3b8080813f37b7b8;
  uRam000000000052b118 = 0x3f8000003f800000;
  _DAT_0052b110 = 0x3b8080813f159596;
  DAT_0052b120 = 0x3d23d70abda3d70a;
  DAT_0052b130 = 0x3d23d70a3da3d70a;
  DAT_0052b138 = 0;
  DAT_0052b128 = 0;
  uRam000000000052b148 = 0xbf800000bf800000;
  _DAT_0052b140 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030d848  _INIT_33  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_33(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052b178 = 0x3f8000003f800000;
  _DAT_0052b170 = 0x3eb4bc6a3b83126f;
  uRam000000000052b188 = 0x3f8000003f66e979;
  _DAT_0052b180 = 0x3f5ced9100000000;
  uRam000000000052b198 = 0x3f8000003f800000;
  _DAT_0052b190 = 0x3e23d70a3ed0e560;
  uRam000000000052b1a8 = 0x3f8000003f666666;
  _DAT_0052b1a0 = 0x3f800000;
  uRam000000000052b1b8 = 0x3f8000003e4ccccd;
  _DAT_0052b1b0 = 0x3f800000;
  uRam000000000052b1c8 = 0x3f80000000000000;
  _DAT_0052b1c0 = 0x3ec800003c800000;
  DAT_0052b1d0 = 0;
  DAT_0052b1d8 = 0;
  DAT_0052b1e8 = (undefined8 *)0x0;
  DAT_0052b1f0 = (undefined8 *)0x0;
  DAT_0052b1e0 = (undefined8 *)0x0;
  DAT_0052b1e0 = operator_new(0x40);
  DAT_0052b1e8 = DAT_0052b1e0 + 8;
  DAT_0052b1e0[1] = 0;
  *DAT_0052b1e0 = 0;
  DAT_0052b1e0[3] = 0;
  DAT_0052b1e0[2] = 0;
  DAT_0052b1e0[5] = 0;
  DAT_0052b1e0[4] = 0;
  DAT_0052b1e0[7] = 0;
  DAT_0052b1e0[6] = 0;
  DAT_0052b1f0 = DAT_0052b1e8;
  __cxa_atexit(FUN_002ca228,&DAT_0052b1e0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052b218 = auVar2._8_8_;
  _DAT_0052b210 = auVar2._0_8_;
  uRam000000000052b208 = 0x3f8000003f800000;
  _DAT_0052b200 = 0x3e24dd2f3ed0e560;
  uRam000000000052b228 = 0x3f00000000000000;
  _DAT_0052b220 = 0;
  uRam000000000052b238 = 0x3f0000003f800000;
  _DAT_0052b230 = 0x3f8000003f800000;
  uRam000000000052b248 = DAT_0020f620._8_8_;
  _DAT_0052b240 = (undefined8)DAT_0020f620;
  DAT_0052b258 = 0;
  DAT_0052b250 = 0x3dcccccd00000000;
  DAT_0052b260 = 0;
  DAT_0052b268 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b278 = uStack_510;
  _DAT_0052b270 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b288 = uStack_510;
  _DAT_0052b280 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052b298 = 0x3f8000003f7afafb;
  _DAT_0052b290 = 0x3f6dedee3d50d0d1;
  uRam000000000052b2a8 = 0x3f8000003f7bfbfc;
  _DAT_0052b2a0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052b2b8 = 0x3f8000003b808081;
  _DAT_0052b2b0 = 0x3f7afafb3f800000;
  uRam000000000052b2c8 = 0x3f8000003b808081;
  _DAT_0052b2c0 = 0x3f0787883f4dcdce;
  uRam000000000052b2d8 = 0x3f8000003f4bcbcc;
  _DAT_0052b2d0 = 0x3b8080813f37b7b8;
  uRam000000000052b2e8 = 0x3f8000003f800000;
  _DAT_0052b2e0 = 0x3b8080813f159596;
  DAT_0052b2f0 = 0x3d23d70abda3d70a;
  DAT_0052b300 = 0x3d23d70a3da3d70a;
  DAT_0052b308 = 0;
  DAT_0052b2f8 = 0;
  uRam000000000052b318 = 0xbf800000bf800000;
  _DAT_0052b310 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052b320,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052b320,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


