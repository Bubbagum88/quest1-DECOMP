// unsorted part 16 of 17. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00495418  Append  [symbol]
//   00495464  Append  [symbol]
//   0049548c  Append  [symbol]
//   004954b0  Append  [symbol]
//   004954d8  Append  [symbol]
//   004954fc  Append  [symbol]
//   0049551c  Append64  [symbol]
//   00495544  Append64  [symbol]
//   0049556c  AppendWithoutQuotes  [symbol]
//   004955b8  AppendStrBuffer  [symbol]
//   004955f0  End  [symbol]
//   00495684  GetJsonStr  [symbol]
//   004956c8  Append  [symbol]
//   00495704  Append  [symbol]
//   00495748  Append  [symbol]
//   0049578c  Append  [symbol]
//   004957d8  Append  [symbol]
//   00495820  Append64  [symbol]
//   00495864  Append64  [symbol]
//   004958a0  xrlog_log  [symbol]
//   004959d8  xrlog_logFatalError  [symbol]
//   00495a4c  xrlog_addSink  [symbol]
//   00495bcc  xrlog_isValidHandle  [symbol]
//   00495bd8  xrlog_findSink  [symbol]
//   00495c58  xrlog_setFatalLogHandler  [symbol]
//   00495c94  xrlog_getFatalLogHandler  [symbol]
//   00495cac  xrlog_hasCustomFatalLogHandler  [symbol]
//   00495ccc  ~LogSinkNode  [symbol]
//   00495d20  addSink  [symbol]
//   00495d24  isValidHandle  [symbol]
//   00495d28  findSink  [symbol]
//   00495d2c  setFatalLogHandler  [symbol]
//   00495d30  getFatalLogHandler  [symbol]
//   00495d34  hasCustomFatalLogHandler  [symbol]
//   00495d38  log  [symbol]
//   00495d3c  logFatalError  [symbol]
//   00495d40  nameToLevel  [symbol]
//   00495ec0  getFirstSinkNode  [symbol]
//   00495ee0  getFatalLogFuncUserData  [symbol]
//   00495efc  FUN_00495efc  [none]
//   00495f30  GetAnsiColorCode  [symbol]
//   00495f50  ~Mutex  [symbol]
//   00495f78  GetLogSeverityName  [symbol]
//   00495f88  ~Logger  [symbol]
//   00495f8c  ~Logger  [symbol]
//   00495f90  hostname  [symbol]
//   00496004  FUN_00496004  [none]
//   00496070  LogDestination  [symbol]
//   00496168  DeleteLogDestinations  [symbol]
//   004961bc  ~LogMessageData  [symbol]
//   00496220  LogMessageData  [symbol]
//   0049a77c  LogMessageFatal  [symbol]
//   0049a794  LogMessageFatal  [symbol]
//   0049a798  ~LogMessageFatal  [symbol]
//   0049a7d0  CheckOpMessageBuilder  [symbol]
//   0049a848  ~CheckOpMessageBuilder  [symbol]
//   0049a860  ForVar2  [symbol]
//   0049a894  NewString  [symbol]
//   0049a8f8  MakeCheckOpValueString<char>  [symbol]
//   0049a9a4  MakeCheckOpValueString<signed_char>  [symbol]
//   0049aa50  MakeCheckOpValueString<unsigned_char>  [symbol]
//   0049ab40  FUN_0049ab40  [none]
//   0049ac38  FUN_0049ac38  [none]
//   0049ac5c  FUN_0049ac5c  [none]
//   0049b8fc  FUN_0049b8fc  [none]
//   0049b970  FUN_0049b970  [none]
//   0049b9d0  FUN_0049b9d0  [none]
//   0049ca38  RawLog__SetLastTime  [symbol]
//   0049ca64  RawLog__  [symbol]
//   0049ccd4  FUN_0049ccd4  [none]
//   0049cd9c  ProgramInvocationShortName  [symbol]
//   0049cdcc  is_default_thread  [symbol]
//   0049ce08  CycleClock_Now  [symbol]
//   0049ce64  UsecToCycles  [symbol]
//   0049ced8  GetMainThreadPid  [symbol]
//   0049cee4  PidHasChanged  [symbol]
//   0049cf14  GetTID  [symbol]
//   0049cf28  const_basename  [symbol]
//   0049cf54  MyUserName  [symbol]
//   0049cf60  SetCrashReason  [symbol]
//   0049d154  SafeFNMatch_  [symbol]
//   0049d444  InitVLOG3__  [symbol]
//   0049daec  ~format_error  [symbol]
//   0049daf0  ~format_error  [symbol]
//   0049e034  on_error  [symbol]
//   0049e044  print  [symbol]
//   0049e0d0  vprint  [symbol]
//   0049e198  vprint  [symbol]
//   0049e1bc  to_decimal<float>  [symbol]
//   0049e580  to_decimal<double>  [symbol]
//   0049ec50  get_cached_power  [symbol]
//   0049ed58  thousands_sep_impl<char>  [symbol]
//   0049ee60  decimal_point_impl<char>  [symbol]
//   0049eefc  snprintf_float<double>  [symbol]
//   0049f24c  snprintf_float<long_double>  [symbol]
//   0049f59c  format_float<double>  [symbol]
//   0049fc64  write<char,fmt::v8::appender,unsigned_long,0>  [symbol]
//   0049fd1c  normalize<0>  [symbol]
//   0049fd5c  format_dragon  [symbol]
//   004a0390  format_float<long_double>  [symbol]
//   004a0614  thousands_sep_impl<wchar_t>  [symbol]
//   004a071c  decimal_point_impl<wchar_t>  [symbol]
//   004a07b8  append<wchar_t>  [symbol]
//   004a0864  FUN_004a0864  [none]
//   004a0a6c  copy_str_noinline<char,char_const*,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>  [symbol]
//   004a0a70  copy_str<char,char_const*,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>  [symbol]
//   004a9590  initQueue  [symbol]
//   004a965c  FUN_004a965c  [none]
//   004a9678  pollAll  [symbol]
//   004a96d8  ~DoubleTapSensor  [symbol]
//   004a9758  onAndroidEvents  [symbol]
//   004a97fc  FUN_004a97fc  [none]
//   004aa598  FUN_004aa598  [none]

// ==== 00495418  Append  size=76

/* JsonBuilder::Append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall JsonBuilder::Append(JsonBuilder *this,basic_string *param_1,basic_string *param_2)

{
  ulong uVar1;
  basic_string bVar2;
  basic_string *pbVar3;
  basic_string *pbVar4;
  
  bVar2 = *param_2;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
                    /* try { // try from 0049542c to 00595433 has its CatchHandler @ 004955b4 */
  if (uVar1 != 0) {
    pbVar3 = *(basic_string **)(param_1 + 0x10);
    pbVar4 = *(basic_string **)(param_2 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      pbVar3 = param_1 + 1;
    }
                    /* try { // try from 00495450 to 0059545b has its CatchHandler @ 0049559c */
    if (((byte)bVar2 & 1) == 0) {
      pbVar4 = param_2 + 1;
    }
    FUN_002e07e0(this + 8,"\"%s\":\"%s\",",pbVar3,pbVar4);
    return;
  }
  return;
}


// ==== 00495464  Append  size=40

/* JsonBuilder::Append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned int) */

void __thiscall JsonBuilder::Append(JsonBuilder *this,basic_string *param_1,uint param_2)

{
  basic_string *pbVar1;
  
  pbVar1 = *(basic_string **)(param_1 + 0x10);
                    /* try { // try from 00495470 to 00595473 has its CatchHandler @ 0049557c */
                    /* try { // try from 00495474 to 005956c7 has its CatchHandler @ 00495114 */
  if (((byte)*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  FUN_002e07e0(this + 8,"\"%s\":%u,",pbVar1,param_2);
  return;
}


// ==== 0049548c  Append  size=36

/* JsonBuilder::Append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned short) */

void __thiscall JsonBuilder::Append(JsonBuilder *this,basic_string *param_1,ushort param_2)

{
  basic_string *pbVar1;
  
  pbVar1 = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  FUN_002e07e0(this + 8,"\"%s\":%u,",pbVar1,param_2);
  return;
}


// ==== 004954b0  Append  size=40

/* JsonBuilder::Append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, int) */

void __thiscall JsonBuilder::Append(JsonBuilder *this,basic_string *param_1,int param_2)

{
  basic_string *pbVar1;
  
  pbVar1 = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  FUN_002e07e0(this + 8,"\"%s\":%d,",pbVar1,param_2);
  return;
}


// ==== 004954d8  Append  size=36

/* JsonBuilder::Append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, float) */

void __thiscall JsonBuilder::Append(JsonBuilder *this,basic_string *param_1,float param_2)

{
  basic_string *pbVar1;
  
  pbVar1 = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  FUN_002e07e0((double)param_2,this + 8,"\"%s\":%f,",pbVar1);
  return;
}


// ==== 004954fc  Append  size=32

/* JsonBuilder::Append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, double) */

void JsonBuilder::Append(basic_string *param_1,double param_2)

{
  byte *in_x1;
  byte *pbVar1;
  
  pbVar1 = *(byte **)(in_x1 + 0x10);
  if ((*in_x1 & 1) == 0) {
    pbVar1 = in_x1 + 1;
  }
  FUN_002e07e0(param_1 + 8,"\"%s\":%f,",pbVar1);
  return;
}


// ==== 0049551c  Append64  size=40

/* JsonBuilder::Append64(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, long) */

void __thiscall JsonBuilder::Append64(JsonBuilder *this,basic_string *param_1,long param_2)

{
  basic_string *pbVar1;
  
  pbVar1 = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  FUN_002e07e0(this + 8,&DAT_0022ae34,pbVar1,param_2);
  return;
}


// ==== 00495544  Append64  size=40

/* JsonBuilder::Append64(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long) */

void __thiscall JsonBuilder::Append64(JsonBuilder *this,basic_string *param_1,ulong param_2)

{
  basic_string *pbVar1;
  
  pbVar1 = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  FUN_002e07e0(this + 8,"\"%s\":\"%lu\",",pbVar1,param_2);
  return;
}


// ==== 0049556c  AppendWithoutQuotes  size=76

/* JsonBuilder::AppendWithoutQuotes(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall
JsonBuilder::AppendWithoutQuotes(JsonBuilder *this,basic_string *param_1,basic_string *param_2)

{
  ulong uVar1;
  basic_string bVar2;
  basic_string *pbVar3;
  basic_string *pbVar4;
  
  bVar2 = *param_2;
  uVar1 = (ulong)((byte)bVar2 >> 1);
                    /* catch() { ... } // from try @ 00495470 with catch @ 0049557c */
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 != 0) {
    pbVar3 = *(basic_string **)(param_1 + 0x10);
    pbVar4 = *(basic_string **)(param_2 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      pbVar3 = param_1 + 1;
    }
                    /* catch() { ... } // from try @ 00495450 with catch @ 0049559c */
    if (((byte)bVar2 & 1) == 0) {
      pbVar4 = param_2 + 1;
    }
    FUN_002e07e0(this + 8,"\"%s\":%s,",pbVar3,pbVar4);
    return;
  }
                    /* catch() { ... } // from try @ 0049542c with catch @ 004955b4 */
  return;
}


// ==== 004955b8  AppendStrBuffer  size=56

/* JsonBuilder::AppendStrBuffer(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall JsonBuilder::AppendStrBuffer(JsonBuilder *this,basic_string *param_1)

{
  basic_string *pbVar1;
  
  if (((byte)*param_1 & 1) == 0) {
    if ((byte)*param_1 < 2) {
                    /* catch() { ... } // from try @ 004951cc with catch @ 004955ec */
      return;
    }
    pbVar1 = param_1 + 1;
                    /* catch() { ... } // from try @ 00495410 with catch @ 004955cc */
  }
  else {
    if (*(long *)(param_1 + 8) == 0) {
      return;
    }
    pbVar1 = *(basic_string **)(param_1 + 0x10);
  }
                    /* catch() { ... } // from try @ 004953fc with catch @ 004955dc */
                    /* catch() { ... } // from try @ 004953e0 with catch @ 004955e0 */
                    /* catch() { ... } // from try @ 004953d0 with catch @ 004955e4 */
                    /* catch() { ... } // from try @ 004951e4 with catch @ 004955e8 */
  FUN_002e07e0(this + 8,&DAT_002184c4,pbVar1);
  return;
}


// ==== 004955f0  End  size=148

/* JsonBuilder::End() */

void __thiscall JsonBuilder::End(JsonBuilder *this)

{
  long lVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  ulong uVar4;
  
                    /* catch() { ... } // from try @ 004951b4 with catch @ 004955f0 */
                    /* catch() { ... } // from try @ 0049516c with catch @ 00495600 */
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + 8);
  bVar2 = *this_00;
  if (((byte)bVar2 & 1) == 0) {
    uVar4 = (ulong)((byte)bVar2 >> 1);
  }
  else {
    uVar4 = *(ulong *)(this + 0x10);
  }
  if ((uVar4 < 2) || (*this == (JsonBuilder)0x0)) {
                    /* catch() { ... } // from try @ 004952a4 with catch @ 00495644
                       catch() { ... } // from try @ 004952f4 with catch @ 00495644 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(this_00,"");
  }
  else {
    if (((byte)bVar2 & 1) == 0) {
                    /* catch() { ... } // from try @ 0049525c with catch @ 0049562c */
                    /* catch() { ... } // from try @ 004952d4 with catch @ 00495634 */
                    /* catch() { ... } // from try @ 00495278 with catch @ 00495638 */
      pbVar3 = this_00 + ((byte)bVar2 >> 1);
                    /* catch() { ... } // from try @ 00495234 with catch @ 0049563c */
      *this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                 ((((byte)bVar2 >> 1) - 1) * '\x02');
    }
    else {
      lVar1 = *(long *)(this + 0x10);
      *(long *)(this + 0x10) = lVar1 + -1;
      pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (*(long *)(this + 0x18) + lVar1 + -1);
    }
    *pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(this_00,"}");
    *this = (JsonBuilder)0x0;
  }
  return;
}


// ==== 00495684  GetJsonStr  size=68

/* JsonBuilder::GetJsonStr(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&) */

void __thiscall JsonBuilder::GetJsonStr(JsonBuilder *this,basic_string *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (((byte)*param_1 & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x10));
  }
  uVar2 = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  *(undefined2 *)(this + 8) = 0;
  return;
}


// ==== 004956c8  Append  size=60

/* JsonBuilder::Append(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned int) */

void __thiscall JsonBuilder::Append(JsonBuilder *this,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  
                    /* catch() { ... } // from try @ 00495938 with catch @ 004956c8
                       catch() { ... } // from try @ 00495a0c with catch @ 004956c8 */
  if (((param_2 != 0) && (param_2 != 2)) && ((param_2 != 1 || (param_4 == 0)))) {
    return;
  }
  pbVar1 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar1 = param_3 + 1;
  }
  FUN_002e07e0(this + 8,"\"%s\":%u,",pbVar1);
  return;
}


// ==== 00495704  Append  size=68

/* JsonBuilder::Append(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned short) */

void __thiscall JsonBuilder::Append(JsonBuilder *this,int param_2,byte *param_3,short param_4)

{
  byte *pbVar1;
  
  if (((param_2 != 0) && (param_2 != 2)) && ((param_2 != 1 || (param_4 == 0)))) {
    return;
  }
  pbVar1 = *(byte **)(param_3 + 0x10);
                    /* try { // try from 0049572c to 0059573b has its CatchHandler @ 00495a38 */
  if ((*param_3 & 1) == 0) {
    pbVar1 = param_3 + 1;
  }
  FUN_002e07e0(this + 8,"\"%s\":%u,",pbVar1,param_4);
  return;
}


// ==== 00495748  Append  size=68

/* JsonBuilder::Append(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, int) */

void __thiscall JsonBuilder::Append(JsonBuilder *this,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  
  if (param_2 != 0) {
    if (param_2 == 2) {
      if (-1 < param_4) goto LAB_0049576c;
    }
    else if ((param_2 == 1) && (0 < param_4)) goto LAB_0049576c;
    return;
  }
LAB_0049576c:
  pbVar1 = *(byte **)(param_3 + 0x10);
                    /* try { // try from 00495774 to 0059577b has its CatchHandler @ 00495a48 */
  if ((*param_3 & 1) == 0) {
    pbVar1 = param_3 + 1;
  }
  FUN_002e07e0(this + 8,"\"%s\":%d,",pbVar1);
  return;
}


// ==== 0049578c  Append  size=76

/* JsonBuilder::Append(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, float) */

void __thiscall JsonBuilder::Append(float param_1,JsonBuilder *this,int param_3,byte *param_4)

{
  byte *pbVar1;
  
  if (param_3 != 0) {
    if (param_3 == 2) {
      if (0.0 <= param_1) goto LAB_004957b4;
    }
    else if ((param_3 == 1) && (0.0 < param_1)) goto LAB_004957b4;
    return;
  }
LAB_004957b4:
  pbVar1 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar1 = param_4 + 1;
  }
  FUN_002e07e0((double)param_1,this + 8,"\"%s\":%f,",pbVar1);
  return;
}


// ==== 004957d8  Append  size=72

/* JsonBuilder::Append(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, double) */

void __thiscall JsonBuilder::Append(double param_1,JsonBuilder *this,int param_3,byte *param_4)

{
  byte *pbVar1;
  
  if (param_3 != 0) {
    if (param_3 == 2) {
      if (0.0 <= param_1) goto LAB_00495800;
    }
    else if ((param_3 == 1) && (0.0 < param_1)) goto LAB_00495800;
    return;
  }
LAB_00495800:
  pbVar1 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar1 = param_4 + 1;
  }
  FUN_002e07e0(this + 8,"\"%s\":%f,",pbVar1);
  return;
}


// ==== 00495820  Append64  size=68

/* JsonBuilder::Append64(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, long) */

void __thiscall JsonBuilder::Append64(JsonBuilder *this,int param_2,byte *param_3,long param_4)

{
  byte *pbVar1;
  
  if (param_2 != 0) {
    if (param_2 == 2) {
      if (-1 < param_4) goto LAB_00495844;
    }
    else if ((param_2 == 1) && (0 < param_4)) goto LAB_00495844;
    return;
  }
LAB_00495844:
  pbVar1 = *(byte **)(param_3 + 0x10);
                    /* try { // try from 00495854 to 0059585f has its CatchHandler @ 00495a34 */
  if ((*param_3 & 1) == 0) {
    pbVar1 = param_3 + 1;
  }
  FUN_002e07e0(this + 8,&DAT_0022ae34,pbVar1);
  return;
}


// ==== 00495864  Append64  size=60

/* JsonBuilder::Append64(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned long) */

void __thiscall JsonBuilder::Append64(JsonBuilder *this,int param_2,byte *param_3,long param_4)

{
  byte *pbVar1;
  
                    /* try { // try from 00495878 to 00595883 has its CatchHandler @ 00495a30 */
  if (((param_2 != 0) && (param_2 != 2)) && ((param_2 != 1 || (param_4 == 0)))) {
    return;
  }
  pbVar1 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar1 = param_3 + 1;
  }
  FUN_002e07e0(this + 8,"\"%s\":\"%lu\",",pbVar1);
  return;
}


// ==== 004958a0  xrlog_log  size=312

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte xrlog_log(uint param_1,undefined8 param_2,ulong param_3,undefined8 param_4,ulong param_5)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  undefined *puVar4;
  byte bVar5;
  
                    /* try { // try from 004958a8 to 005958af has its CatchHandler @ 00495a10 */
  plVar2 = (long *)arvr::logging::getFirstSinkNode();
  if (plVar2 == (long *)0x0) {
    if (((DAT_00554018 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554018), iVar1 != 0)) {
      fwrite("XRLOG WARNING: No log sinks configured, using default fallback!\n",0x40,1,_stderr);
      __cxa_guard_release(&DAT_00554018);
    }
    if (param_1 < 6) {
                    /* try { // try from 00495930 to 00595937 has its CatchHandler @ 00495a48 */
                    /* try { // try from 00495938 to 00595973 has its CatchHandler @ 004956c8 */
      uVar3 = (ulong)*(uint *)(&DAT_00258b2c + (long)(int)param_1 * 4);
      puVar4 = (&PTR_s_ERROR_00226561_6_0051b9e0)[(int)param_1];
    }
    else {
      puVar4 = &DAT_00228180;
      uVar3 = 3;
    }
                    /* try { // try from 00495974 to 0059598b has its CatchHandler @ 00495a14 */
    fprintf(_stdout,"[%.*s][%.*s]: %.*s\n",param_3 & 0xffffffff,param_2,uVar3,puVar4,
            param_5 & 0xffffffff,param_4);
    bVar5 = 0;
  }
  else {
    bVar5 = 1;
    do {
                    /* try { // try from 004958dc to 005958e7 has its CatchHandler @ 00495a2c */
      iVar1 = (*(code *)plVar2[1])(param_1,param_2,param_3,param_4,param_5,plVar2[2]);
      plVar2 = (long *)*plVar2;
      bVar5 = bVar5 & iVar1 == 1;
    } while (plVar2 != (long *)0x0);
  }
  return bVar5;
}


// ==== 004959d8  xrlog_logFatalError  size=116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong xrlog_logFatalError(undefined8 param_1,ulong param_2)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  ulong uVar3;
  
  UNRECOVERED_JUMPTABLE = (code *)arvr::logging::getFatalLogHandler();
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar2 = arvr::logging::getFatalLogFuncUserData();
                    /* try { // try from 00495a04 to 00595a0b has its CatchHandler @ 00495a48 */
                    /* try { // try from 00495a0c to 00595a83 has its CatchHandler @ 004956c8 */
                    /* catch() { ... } // from try @ 004958a8 with catch @ 00495a10 */
                    /* catch() { ... } // from try @ 00495974 with catch @ 00495a14 */
                    /* WARNING: Could not recover jumptable at 0x00495a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar2);
    return uVar3;
  }
                    /* catch() { ... } // from try @ 004958dc with catch @ 00495a2c */
                    /* catch() { ... } // from try @ 00495878 with catch @ 00495a30 */
                    /* catch() { ... } // from try @ 00495854 with catch @ 00495a34 */
                    /* catch() { ... } // from try @ 0049572c with catch @ 00495a38 */
                    /* catch() { ... } // from try @ 00495774 with catch @ 00495a48
                       catch() { ... } // from try @ 00495930 with catch @ 00495a48
                       catch() { ... } // from try @ 00495a04 with catch @ 00495a48 */
  uVar1 = fprintf(_stderr,"[FATAL]: %.*s\n",param_2 & 0xffffffff,param_1);
  return (ulong)uVar1;
}


// ==== 00495a4c  xrlog_addSink  size=348

long xrlog_addSink(long param_1,undefined8 param_2,void *param_3,ulong param_4)

{
  long lVar1;
  undefined8 *puVar2;
  mutex *this;
  long lVar3;
  void *__dest;
  ulong uVar4;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
                    /* try { // try from 00495acc to 00595aef has its CatchHandler @ 00495a84 */
    lVar3 = 0;
    goto LAB_00495b70;
  }
                    /* catch() { ... } // from try @ 00495acc with catch @ 00495a84 */
  puVar2 = operator_new(0x38);
  puVar2[6] = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  if (0xffffffffffffffef < param_4) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00495b54 with catch @ 00495ba0 */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (param_4 < 0x17) {
                    /* try { // try from 00495ab4 to 00595acb has its CatchHandler @ 00495adc */
    __dest = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)param_4 << 1));
    if (param_4 != 0) goto LAB_00495af4;
  }
  else {
    uVar4 = param_4 + 0x10 & 0xfffffffffffffff0;
                    /* catch() { ... } // from try @ 00495ab4 with catch @ 00495adc */
    __dest = operator_new(uVar4);
    local_60 = uVar4 | 1;
    uStack_58 = param_4;
    local_50 = __dest;
LAB_00495af4:
                    /* try { // try from 00495b00 to 00595b53 has its CatchHandler @ 00495b00
                       catch() { ... } // from try @ 00495b00 with catch @ 00495b00
                       catch() { ... } // from try @ 00495b6c with catch @ 00495b00 */
    memcpy(__dest,param_3,param_4);
  }
  *(undefined1 *)((long)__dest + param_4) = 0;
  if ((puVar2[3] & 1) != 0) {
    operator_delete((void *)puVar2[5]);
  }
  puVar2[5] = local_50;
  puVar2[4] = uStack_58;
  puVar2[3] = local_60;
  this = (mutex *)arvr::logging::getLogBrokerConfig();
  std::__ndk1::mutex::lock(this);
  lVar3 = *(long *)(this + 0x40);
  *(long *)(this + 0x40) = lVar3 + 1;
  puVar2[6] = lVar3;
                    /* try { // try from 00495b54 to 00595b6b has its CatchHandler @ 00495ba0 */
  *puVar2 = *(undefined8 *)(this + 0x28);
  FUN_005060e0(puVar2);
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 1;
                    /* try { // try from 00495b6c to 00595bbf has its CatchHandler @ 00495b00 */
  std::__ndk1::mutex::unlock(this);
LAB_00495b70:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar3;
}


// ==== 00495bcc  xrlog_isValidHandle  size=12

bool xrlog_isValidHandle(long param_1)

{
  return param_1 != 0;
}


// ==== 00495bd8  xrlog_findSink  size=128

undefined8 xrlog_findSink(char *param_1,size_t param_2)

{
  int iVar1;
  long lVar2;
  char *__s1;
  long *plVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    lVar2 = arvr::logging::getLogBrokerConfig();
    for (plVar3 = *(long **)(lVar2 + 0x28); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
      if ((*(byte *)(plVar3 + 3) & 1) == 0) {
        __s1 = (char *)((long)plVar3 + 0x19);
      }
      else {
        __s1 = (char *)plVar3[5];
      }
      iVar1 = strncmp(__s1,param_1,param_2);
      if (iVar1 == 0) {
        return plVar3[6];
      }
    }
  }
  return 0;
}


// ==== 00495c58  xrlog_setFatalLogHandler  size=60

void xrlog_setFatalLogHandler(undefined8 param_1,undefined8 param_2)

{
  mutex *this;
  
  this = (mutex *)arvr::logging::getLogBrokerConfig();
  std::__ndk1::mutex::lock(this);
  *(undefined8 *)(this + 0x30) = param_1;
  *(undefined8 *)(this + 0x38) = param_2;
  std::__ndk1::mutex::unlock(this);
  return;
}


// ==== 00495c94  xrlog_getFatalLogHandler  size=24

undefined8 xrlog_getFatalLogHandler(void)

{
  long lVar1;
  
  lVar1 = arvr::logging::getLogBrokerConfig();
  return *(undefined8 *)(lVar1 + 0x30);
}


// ==== 00495cac  xrlog_hasCustomFatalLogHandler  size=32

bool xrlog_hasCustomFatalLogHandler(void)

{
  long lVar1;
  
  lVar1 = arvr::logging::getLogBrokerConfig();
  return *(long *)(lVar1 + 0x30) != 0;
}


// ==== 00495ccc  ~LogSinkNode  size=84

/* arvr::logging::LogSinkNode::~LogSinkNode() */

void __thiscall arvr::logging::LogSinkNode::~LogSinkNode(LogSinkNode *this)

{
  LogSinkNode *this_00;
  
                    /* try { // try from 00495cd0 to 00595d67 has its CatchHandler @ 00495cd0
                       catch() { ... } // from try @ 00495cd0 with catch @ 00495cd0
                       catch() { ... } // from try @ 00495eb0 with catch @ 00495cd0 */
  this_00 = (LogSinkNode *)FUN_005060e0(0,this);
  if (this_00 != (LogSinkNode *)0x0) {
    ~LogSinkNode(this_00);
    operator_delete(this_00);
  }
  if (((byte)this[0x18] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x28));
  return;
}


// ==== 00495d20  addSink  size=4

/* arvr::logging::addSink(xrlog_LogResult (*)(int, char const*, unsigned long, char const*, unsigned
   long, unsigned long), unsigned long, char const*, unsigned long) */

long arvr::logging::addSink
               (_func_xrlog_LogResult_int_char_ptr_ulong_char_ptr_ulong_ulong *param_1,ulong param_2
               ,char *param_3,ulong param_4)

{
  long lVar1;
  undefined8 *puVar2;
  mutex *this;
  long lVar3;
  void *__dest;
  ulong uVar4;
  ulong uStack_60;
  ulong uStack_58;
  void *pvStack_50;
  long lStack_48;
  
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == (_func_xrlog_LogResult_int_char_ptr_ulong_char_ptr_ulong_ulong *)0x0) {
    lVar3 = 0;
    goto LAB_00495b70;
  }
  puVar2 = operator_new(0x38);
  puVar2[6] = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  if (0xffffffffffffffef < param_4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (param_4 < 0x17) {
    __dest = (void *)((ulong)&uStack_60 | 1);
    uStack_60 = CONCAT71(uStack_60._1_7_,(char)((int)param_4 << 1));
    if (param_4 != 0) goto LAB_00495af4;
  }
  else {
    uVar4 = param_4 + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar4);
    uStack_60 = uVar4 | 1;
    uStack_58 = param_4;
    pvStack_50 = __dest;
LAB_00495af4:
    memcpy(__dest,param_3,param_4);
  }
  *(undefined1 *)((long)__dest + param_4) = 0;
  if ((puVar2[3] & 1) != 0) {
    operator_delete((void *)puVar2[5]);
  }
  puVar2[5] = pvStack_50;
  puVar2[4] = uStack_58;
  puVar2[3] = uStack_60;
  this = (mutex *)getLogBrokerConfig();
  std::__ndk1::mutex::lock(this);
  lVar3 = *(long *)(this + 0x40);
  *(long *)(this + 0x40) = lVar3 + 1;
  puVar2[6] = lVar3;
  *puVar2 = *(undefined8 *)(this + 0x28);
  FUN_005060e0(puVar2);
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 1;
  std::__ndk1::mutex::unlock(this);
LAB_00495b70:
  if (*(long *)(lVar1 + 0x28) != lStack_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar3;
}


// ==== 00495d24  isValidHandle  size=4

/* arvr::logging::isValidHandle(unsigned long) */

bool arvr::logging::isValidHandle(ulong param_1)

{
  return param_1 != 0;
}


// ==== 00495d28  findSink  size=4

/* arvr::logging::findSink(char const*, unsigned long) */

undefined8 arvr::logging::findSink(char *param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  char *__s1;
  long *plVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    lVar2 = getLogBrokerConfig();
    for (plVar3 = *(long **)(lVar2 + 0x28); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
      if ((*(byte *)(plVar3 + 3) & 1) == 0) {
        __s1 = (char *)((long)plVar3 + 0x19);
      }
      else {
        __s1 = (char *)plVar3[5];
      }
      iVar1 = strncmp(__s1,param_1,param_2);
      if (iVar1 == 0) {
        return plVar3[6];
      }
    }
  }
  return 0;
}


// ==== 00495d2c  setFatalLogHandler  size=4

/* arvr::logging::setFatalLogHandler(void (*)(char const*, unsigned long, unsigned long), unsigned
   long) */

void arvr::logging::setFatalLogHandler(_func_void_char_ptr_ulong_ulong *param_1,ulong param_2)

{
  mutex *this;
  
  this = (mutex *)getLogBrokerConfig();
  std::__ndk1::mutex::lock(this);
  *(_func_void_char_ptr_ulong_ulong **)(this + 0x30) = param_1;
  *(ulong *)(this + 0x38) = param_2;
  std::__ndk1::mutex::unlock(this);
  return;
}


// ==== 00495d30  getFatalLogHandler  size=4

/* arvr::logging::getFatalLogHandler() */

undefined8 arvr::logging::getFatalLogHandler(void)

{
  long lVar1;
  
  lVar1 = getLogBrokerConfig();
  return *(undefined8 *)(lVar1 + 0x30);
}


// ==== 00495d34  hasCustomFatalLogHandler  size=4

/* arvr::logging::hasCustomFatalLogHandler() */

bool arvr::logging::hasCustomFatalLogHandler(void)

{
  long lVar1;
  
  lVar1 = getLogBrokerConfig();
  return *(long *)(lVar1 + 0x30) != 0;
}


// ==== 00495d38  log  size=4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* arvr::logging::log(int, char const*, unsigned long, char const*, unsigned long) */

byte arvr::logging::log(int param_1,char *param_2,ulong param_3,char *param_4,ulong param_5)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  undefined *puVar4;
  byte bVar5;
  
  plVar2 = (long *)getFirstSinkNode();
  if (plVar2 == (long *)0x0) {
    if (((DAT_00554018 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554018), iVar1 != 0)) {
      fwrite("XRLOG WARNING: No log sinks configured, using default fallback!\n",0x40,1,_stderr);
      __cxa_guard_release(&DAT_00554018);
    }
    if ((uint)param_1 < 6) {
      uVar3 = (ulong)*(uint *)(&DAT_00258b2c + (long)param_1 * 4);
      puVar4 = (&PTR_s_ERROR_00226561_6_0051b9e0)[param_1];
    }
    else {
      puVar4 = &DAT_00228180;
      uVar3 = 3;
    }
    fprintf(_stdout,"[%.*s][%.*s]: %.*s\n",param_3 & 0xffffffff,param_2,uVar3,puVar4,
            param_5 & 0xffffffff,param_4);
    bVar5 = 0;
  }
  else {
    bVar5 = 1;
    do {
      iVar1 = (*(code *)plVar2[1])(param_1,param_2,param_3,param_4,param_5,plVar2[2]);
      plVar2 = (long *)*plVar2;
      bVar5 = bVar5 & iVar1 == 1;
    } while (plVar2 != (long *)0x0);
  }
  return bVar5;
}


// ==== 00495d3c  logFatalError  size=4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* arvr::logging::logFatalError(char const*, unsigned long) */

ulong arvr::logging::logFatalError(char *param_1,ulong param_2)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  ulong uVar3;
  
  UNRECOVERED_JUMPTABLE = (code *)getFatalLogHandler();
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar2 = getFatalLogFuncUserData();
                    /* WARNING: Could not recover jumptable at 0x00495a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar2);
    return uVar3;
  }
  uVar1 = fprintf(_stderr,"[FATAL]: %.*s\n",param_2 & 0xffffffff,param_1);
  return (ulong)uVar1;
}


// ==== 00495d40  nameToLevel  size=220

/* arvr::logging::nameToLevel(fmt::v8::basic_string_view<char>) */

undefined4 __thiscall arvr::logging::nameToLevel(logging *this,size_t param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = strncasecmp((char *)this,"Disabled",param_2);
                    /* try { // try from 00495d68 to 00595d77 has its CatchHandler @ 00495f38 */
    if (iVar1 == 0) {
      return 0;
    }
                    /* try { // try from 00495d7c to 00595d87 has its CatchHandler @ 00495f40 */
    iVar1 = strncasecmp((char *)this,"Error",param_2);
    if (iVar1 == 0) {
      return 1;
    }
                    /* try { // try from 00495d90 to 00595db7 has its CatchHandler @ 00495f1c */
    iVar1 = strncasecmp((char *)this,"Warning",param_2);
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = strncasecmp((char *)this,"Info",param_2);
    if (iVar1 == 0) {
      return 3;
    }
    iVar1 = strncasecmp((char *)this,"Debug",param_2);
    if (iVar1 == 0) {
      return 4;
    }
                    /* try { // try from 00495dd0 to 00595ddb has its CatchHandler @ 00495f40 */
                    /* try { // try from 00495ddc to 00595dfb has its CatchHandler @ 00495f08 */
    iVar1 = strncasecmp((char *)this,"Trace",param_2);
    if (iVar1 == 0) {
      return 5;
    }
  }
                    /* try { // try from 00495e18 to 00595e2f has its CatchHandler @ 00495f40 */
  return 0xf;
}


// ==== 00495ec0  getFirstSinkNode  size=32

/* arvr::logging::getFirstSinkNode() */

undefined8 arvr::logging::getFirstSinkNode(void)

{
  getLogBrokerConfig();
  return DAT_00527218;
}


// ==== 00495ee0  getFatalLogFuncUserData  size=28

/* arvr::logging::getFatalLogFuncUserData() */

undefined8 arvr::logging::getFatalLogFuncUserData(void)

{
  getLogBrokerConfig();
  return DAT_00527228;
}


// ==== 00495efc  FUN_00495efc  size=52

bool FUN_00495efc(char *param_1)

{
  bool bVar1;
  char *pcVar2;
  void *pvVar3;
  
  pcVar2 = getenv(param_1);
                    /* catch() { ... } // from try @ 00495ddc with catch @ 00495f08 */
  bVar1 = false;
  if (pcVar2 != (char *)0x0) {
                    /* catch() { ... } // from try @ 00495d90 with catch @ 00495f1c */
    pvVar3 = memchr("tTyY1",(int)*pcVar2,6);
    bVar1 = pvVar3 != (void *)0x0;
  }
  return bVar1;
}


// ==== 00495f30  GetAnsiColorCode  size=32

/* google::GetAnsiColorCode(google::GLogColor) */

undefined * google::GetAnsiColorCode(uint param_1)

{
                    /* catch() { ... } // from try @ 00495e50 with catch @ 00495f34 */
  if (param_1 < 4) {
                    /* catch() { ... } // from try @ 00495d68 with catch @ 00495f38 */
                    /* catch() { ... } // from try @ 00495d7c with catch @ 00495f40
                       catch() { ... } // from try @ 00495dd0 with catch @ 00495f40
                       catch() { ... } // from try @ 00495e18 with catch @ 00495f40
                       catch() { ... } // from try @ 00495e98 with catch @ 00495f40 */
    return (&PTR_DAT_0051bd00)[(int)param_1];
  }
  return (undefined *)0x0;
}


// ==== 00495f50  ~Mutex  size=36

/* glog_internal_namespace_::Mutex::~Mutex() */

void __thiscall glog_internal_namespace_::Mutex::~Mutex(Mutex *this)

{
  int iVar1;
  
                    /* try { // try from 00495f64 to 00595faf has its CatchHandler @ 00495f64
                       catch() { ... } // from try @ 00495f64 with catch @ 00495f64
                       catch() { ... } // from try @ 0049609c with catch @ 00495f64 */
  if ((this[0x38] != (Mutex)0x0) &&
     (iVar1 = pthread_rwlock_destroy((pthread_rwlock_t *)this), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00495f78  GetLogSeverityName  size=16

/* google::GetLogSeverityName(int) */

undefined8 google::GetLogSeverityName(int param_1)

{
  return *(undefined8 *)(LogSeverityNames + (long)param_1 * 8);
}


// ==== 00495f88  ~Logger  size=4

/* google::base::Logger::~Logger() */

void __thiscall google::base::Logger::~Logger(Logger *this)

{
  return;
}


// ==== 00495f8c  ~Logger  size=4

/* google::base::Logger::~Logger() */

void __thiscall google::base::Logger::~Logger(Logger *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x495f90);
  (*pcVar1)();
}


// ==== 00495f90  hostname  size=116

/* google::LogDestination::hostname() */

undefined8 * google::LogDestination::hostname(void)

{
  ulong uVar1;
  
                    /* try { // try from 00495fb0 to 00595fbb has its CatchHandler @ 004960d8 */
  uVar1 = (ulong)((byte)hostname_ >> 1);
  if (((byte)hostname_ & 1) != 0) {
    uVar1 = DAT_00554178;
  }
  if (uVar1 == 0) {
    FUN_00496004(&hostname_);
                    /* try { // try from 00495fc4 to 0059609b has its CatchHandler @ 004960dc */
    uVar1 = (ulong)((byte)hostname_ >> 1);
    if (((byte)hostname_ & 1) != 0) {
      uVar1 = DAT_00554178;
    }
    if (uVar1 == 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &hostname_,"(unknown)");
    }
  }
  return &hostname_;
}


// ==== 00496004  FUN_00496004  size=108

void FUN_00496004(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1)

{
  long lVar1;
  int iVar2;
  utsname uStack_1c0;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = uname(&uStack_1c0);
  if (iVar2 != 0) {
    uStack_1c0.nodename[0] = '\0';
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(param_1,uStack_1c0.nodename);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00496070  LogDestination  size=184

/* google::LogDestination::LogDestination(int, char const*) */

void __thiscall
google::LogDestination::LogDestination(LogDestination *this,int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  
  *(undefined ***)this = &PTR_FUN_0051bb68;
  this[0x40] = (LogDestination)0x1;
                    /* try { // try from 0049609c to 005960ef has its CatchHandler @ 00495f64 */
  if ((this[0x40] != (LogDestination)0x0) &&
     (iVar2 = pthread_rwlock_init((pthread_rwlock_t *)(this + 8),(pthread_rwlockattr_t *)0x0),
     iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pcVar1 = param_2;
  if (param_2 == (char *)0x0) {
    pcVar1 = "";
  }
                    /* catch() { ... } // from try @ 00495fb0 with catch @ 004960d8 */
  this[0x44] = (LogDestination)(param_2 != (char *)0x0);
                    /* catch() { ... } // from try @ 00495fc4 with catch @ 004960dc */
  FUN_002ca5f0(this + 0x48,pcVar1);
  uVar3 = glog_internal_namespace_::ProgramInvocationShortName();
  FUN_002ca5f0(this + 0x60,uVar3);
  *(int *)(this + 0x98) = param_1;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0x1f;
  *(undefined8 *)(this + 0xa8) = 0;
  *(LogDestination **)(this + 0xb0) = this;
  return;
}


// ==== 00496168  DeleteLogDestinations  size=84

/* google::LogDestination::DeleteLogDestinations() */

void google::LogDestination::DeleteLogDestinations(void)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
    pvVar1 = *(void **)((long)&log_destinations_ + lVar2);
    if (pvVar1 != (void *)0x0) {
      FUN_0049ab40(pvVar1);
      operator_delete(pvVar1);
    }
    *(undefined8 *)((long)&log_destinations_ + lVar2) = 0;
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x20);
  return;
}


// ==== 004961bc  ~LogMessageData  size=100

/* google::LogMessage::LogMessageData::~LogMessageData() */

void __thiscall google::LogMessage::LogMessageData::~LogMessageData(LogMessageData *this)

{
                    /* try { // try from 004961e0 to 005961eb has its CatchHandler @ 004962a0 */
  *(undefined ***)(this + 0x7538) = &PTR__LogStream_0051bbc0;
  *(undefined ***)(this + 0x7590) = &PTR__LogStream_0051bbe8;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)(this + 0x7540));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)(this + 0x7538));
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this + 0x7590));
  return;
}


// ==== 00496220  LogMessageData  size=24

/* google::LogMessage::LogMessageData::LogMessageData() */

void __thiscall google::LogMessage::LogMessageData::LogMessageData(LogMessageData *this)

{
                    /* try { // try from 00496228 to 0059625f has its CatchHandler @ 0049629c */
  LogStream::LogStream((LogStream *)(this + 0x7538),(char *)(this + 4),30000,0);
  return;
}


// ==== 0049a77c  LogMessageFatal  size=24

/* google::LogMessageFatal::LogMessageFatal(char const*, int) */

void __thiscall
google::LogMessageFatal::LogMessageFatal(LogMessageFatal *this,char *param_1,int param_2)

{
  *(undefined8 *)this = 0;
  LogMessage::Init((char *)this,(int)param_1,param_2,(_func_void *)0x3);
  return;
}


// ==== 0049a794  LogMessageFatal  size=4

/* google::LogMessageFatal::LogMessageFatal(char const*, int, google::CheckOpString const&) */

void __thiscall
google::LogMessageFatal::LogMessageFatal
          (LogMessageFatal *this,char *param_1,int param_2,CheckOpString *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  basic_ostream *pbVar3;
  byte *pbVar4;
  
  *(undefined8 *)this = 0;
  LogMessage::Init((char *)this,(int)param_1,param_2,(_func_void *)0x3);
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     ((basic_ostream *)(*(long *)(this + 8) + 0x7538),"Check failed: ",0xe);
  pbVar4 = *(byte **)param_3;
  uVar1 = *(ulong *)(pbVar4 + 8);
  pbVar2 = *(byte **)(pbVar4 + 0x10);
  if ((*pbVar4 & 1) == 0) {
    pbVar2 = pbVar4 + 1;
    uVar1 = (ulong)(*pbVar4 >> 1);
  }
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,(char *)pbVar2,uVar1);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar3," ",1);
  return;
}


// ==== 0049a798  ~LogMessageFatal  size=56

/* google::LogMessageFatal::~LogMessageFatal() */

void __thiscall google::LogMessageFatal::~LogMessageFatal(LogMessageFatal *this)

{
  undefined8 uVar1;
  
  LogMessage::Flush((LogMessage *)this);
  uVar1 = (*(code *)g_logging_fail_func)();
  LogMessage::~LogMessage((LogMessage *)this);
                    /* WARNING: Subroutine does not return */
  FUN_002cb8e0(uVar1);
}


// ==== 0049a7d0  CheckOpMessageBuilder  size=100

/* google::base::CheckOpMessageBuilder::CheckOpMessageBuilder(char const*) */

void __thiscall
google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
          (CheckOpMessageBuilder *this,char *param_1)

{
  basic_ostream *pbVar1;
  size_t sVar2;
  
  pbVar1 = operator_new(0x108);
  FUN_002fd910(pbVar1,0x10);
  *(basic_ostream **)this = pbVar1;
  sVar2 = strlen(param_1);
  pbVar1 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar1,param_1,sVar2);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar1," (",2);
  return;
}


// ==== 0049a848  ~CheckOpMessageBuilder  size=24

/* google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder() */

void __thiscall
google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder(CheckOpMessageBuilder *this)

{
  if (*(long **)this != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0049a858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)this + 8))();
    return;
  }
  return;
}


// ==== 0049a860  ForVar2  size=52

/* google::base::CheckOpMessageBuilder::ForVar2() */

undefined8 __thiscall google::base::CheckOpMessageBuilder::ForVar2(CheckOpMessageBuilder *this)

{
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (*(basic_ostream **)this," vs. ",5);
  return *(undefined8 *)this;
}


// ==== 0049a894  NewString  size=80

/* google::base::CheckOpMessageBuilder::NewString() */

void * __thiscall google::base::CheckOpMessageBuilder::NewString(CheckOpMessageBuilder *this)

{
  void *pvVar1;
  
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (*(basic_ostream **)this,")",1);
  pvVar1 = operator_new(0x18);
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str();
  return pvVar1;
}


// ==== 0049a8f8  MakeCheckOpValueString<char>  size=172

/* void google::MakeCheckOpValueString<char>(std::__ndk1::basic_ostream<char,
   std::__ndk1::char_traits<char> >*, char const&) */

void google::MakeCheckOpValueString<char>(basic_ostream *param_1,char *param_2)

{
  long lVar1;
  basic_ostream *pbVar2;
  char local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((byte)*param_2 - 0x20 < 0x5f) {
    pbVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (param_1,"\'",1);
    local_3c[0] = *param_2;
    pbVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar2,local_3c,1);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar2,"\'",1);
  }
  else {
    pbVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (param_1,"char value ",0xb);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar2,(short)*param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049a9a4  MakeCheckOpValueString<signed_char>  size=172

/* void google::MakeCheckOpValueString<signed char>(std::__ndk1::basic_ostream<char,
   std::__ndk1::char_traits<char> >*, signed char const&) */

void google::MakeCheckOpValueString<signed_char>(basic_ostream *param_1,signed *param_2)

{
  long lVar1;
  basic_ostream *pbVar2;
  char local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((byte)*param_2 - 0x20 < 0x5f) {
    pbVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (param_1,"\'",1);
    local_3c[0] = *param_2;
                    /* catch() { ... } // from try @ 0049ab4c with catch @ 0049aa14 */
    pbVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar2,local_3c,1);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar2,"\'",1);
  }
  else {
    pbVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (param_1,"signed char value ",0x12);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar2,(short)(char)*param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049aa50  MakeCheckOpValueString<unsigned_char>  size=172

/* void google::MakeCheckOpValueString<unsigned char>(std::__ndk1::basic_ostream<char,
   std::__ndk1::char_traits<char> >*, unsigned char const&) */

void google::MakeCheckOpValueString<unsigned_char>(basic_ostream *param_1,uchar *param_2)

{
  long lVar1;
  basic_ostream *pbVar2;
  uchar local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 0049aa68 to 0059aa6f has its CatchHandler @ 0049ab54 */
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_2 - 0x20 < 0x5f) {
    pbVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (param_1,"\'",1);
    local_3c[0] = *param_2;
                    /* try { // try from 0049aaa0 to 0059ab4b has its CatchHandler @ 0049ab58 */
    pbVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar2,(char *)local_3c,1);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar2,"\'",1);
  }
  else {
    pbVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (param_1,"unsigned char value ",0x14);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar2,(ushort)*param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049ab40  FUN_0049ab40  size=200

void FUN_0049ab40(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  MutexLock aMStack_40 [8];
  long local_38;
  
                    /* try { // try from 0049ab4c to 0059ab77 has its CatchHandler @ 0049aa14 */
                    /* catch() { ... } // from try @ 0049aa68 with catch @ 0049ab54 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0049aaa0 with catch @ 0049ab58 */
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = &PTR_FUN_0051bb68;
  glog_internal_namespace_::MutexLock::MutexLock
            (aMStack_40,(Mutex *)&((pthread_rwlock_t *)(param_1 + 1))->__data);
  if ((FILE *)param_1[0x12] != (FILE *)0x0) {
    fclose((FILE *)param_1[0x12]);
    param_1[0x12] = 0;
  }
  glog_internal_namespace_::MutexLock::~MutexLock(aMStack_40);
  if ((*(byte *)(param_1 + 0xf) & 1) != 0) {
    operator_delete((void *)param_1[0x11]);
  }
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    operator_delete((void *)param_1[0xe]);
  }
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    operator_delete((void *)param_1[0xb]);
  }
  if ((*(char *)(param_1 + 8) != '\0') &&
     (iVar2 = pthread_rwlock_destroy((pthread_rwlock_t *)(param_1 + 1)), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049ac38  FUN_0049ac38  size=36

void FUN_0049ac38(void *param_1)

{
  FUN_0049ab40();
  operator_delete(param_1);
  return;
}


// ==== 0049ac5c  FUN_0049ac5c  size=2668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049ac5c(long param_1,uint param_2,time_t param_3,void *param_4,int param_5)

{
  uint uVar1;
  char *pcVar2;
  void *pvVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  long lVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar11;
  basic_ostream *pbVar12;
  undefined8 uVar13;
  basic_string *pbVar14;
  ulong *puVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  int *piVar19;
  char cVar20;
  undefined8 uVar21;
  uint uVar22;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_3d8 [16];
  void *local_3c8;
  ulong local_3c0;
  ulong uStack_3b8;
  void *local_3b0;
  ulong local_3a0;
  ulong uStack_398;
  void *local_390;
  ulong local_380;
  ulong uStack_378;
  void *local_370;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_360;
  undefined1 uStack_35f;
  undefined6 uStack_35e;
  undefined2 uStack_358;
  undefined6 uStack_356;
  char *local_350;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_340 [8];
  ulong local_338;
  char *local_330;
  ulong local_328;
  ulong local_320;
  char *local_318;
  byte local_310 [16];
  void *local_300;
  tm local_2f8;
  MutexLock aMStack_2c0 [8];
  time_t local_2b8;
  __ndk1 local_2b0;
  undefined1 uStack_2af;
  undefined6 uStack_2ae;
  undefined2 local_2a8;
  undefined6 uStack_2a6;
  char *local_2a0;
  byte local_268;
  void *local_258;
  undefined **appuStack_240 [4];
  undefined4 auStack_220 [30];
  undefined **local_1a8;
  undefined **local_1a0 [8];
  byte local_160;
  void *local_150;
  undefined **appuStack_138 [4];
  undefined4 auStack_118 [30];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a0;
  undefined5 uStack_9f;
  undefined2 uStack_9a;
  undefined6 uStack_98;
  undefined2 uStack_92;
  void *local_90;
  undefined6 local_88;
  undefined2 uStack_82;
  undefined6 uStack_80;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  local_2b8 = param_3;
  glog_internal_namespace_::MutexLock::MutexLock(aMStack_2c0,(Mutex *)(param_1 + 8));
  if (*(char *)(param_1 + 0x44) != '\0') {
    if ((*(byte *)(param_1 + 0x48) & 1) == 0) {
      if (*(byte *)(param_1 + 0x48) >> 1 == 0) goto LAB_0049b688;
    }
    else if (*(long *)(param_1 + 0x50) == 0) goto LAB_0049b688;
  }
  iVar9 = fLI::FLAGS_max_log_size;
  if (fLI::FLAGS_max_log_size < 2) {
    iVar9 = 1;
  }
  if (((int)(*(uint *)(param_1 + 0xa0) >> 0x14) < iVar9) &&
     (uVar10 = google::glog_internal_namespace_::PidHasChanged(), (uVar10 & 1) == 0)) {
    if (*(long *)(param_1 + 0x90) == 0) goto LAB_0049ad18;
LAB_0049b5dc:
                    /* try { // try from 0049b5dc to 0059b623 has its CatchHandler @ 0049b6a4 */
    if ((DAT_005631e0 & 1) == 0) {
      piVar19 = (int *)__errno();
      *piVar19 = 0;
      fwrite(param_4,1,(long)param_5,*(FILE **)(param_1 + 0x90));
                    /* try { // try from 0049b624 to 0059b6bf has its CatchHandler @ 0049b4c4 */
      if ((fLB::FLAGS_stop_logging_if_full_disk == '\0') || (*piVar19 != 0x1c)) {
        uVar22 = (int)*(undefined8 *)(param_1 + 0x9c) + param_5;
        *(ulong *)(param_1 + 0x9c) =
             CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20) + param_5,uVar22);
                    /* catch() { ... } // from try @ 0049b564 with catch @ 0049b670 */
                    /* catch() { ... } // from try @ 0049b550 with catch @ 0049b678 */
                    /* catch() { ... } // from try @ 0049b52c with catch @ 0049b67c */
        if ((999999 < uVar22) ||
           (((param_2 & 1) != 0 ||
            (lVar18 = google::glog_internal_namespace_::CycleClock_Now(),
            *(long *)(param_1 + 0xa8) <= lVar18)))) {
          FUN_0049bef0(param_1);
        }
      }
      else {
        DAT_005631e0 = 1;
      }
    }
    else {
      lVar18 = google::glog_internal_namespace_::CycleClock_Now();
      if (*(long *)(param_1 + 0xa8) <= lVar18) {
        DAT_005631e0 = 0;
      }
    }
  }
  else {
    if (*(FILE **)(param_1 + 0x90) != (FILE *)0x0) {
      fclose(*(FILE **)(param_1 + 0x90));
    }
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0x1f;
LAB_0049ad18:
    iVar9 = *(int *)(param_1 + 0xa4) + 1;
    *(int *)(param_1 + 0xa4) = iVar9;
    if (iVar9 != 0x20) goto LAB_0049b688;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    localtime_r(&local_2b8,&local_2f8);
    FUN_002fd910(&local_1a8,0x10);
    *(undefined4 *)((long)auStack_118 + (long)local_1a8[-3]) = 0x30;
    pbVar11 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
              std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                        ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_1a8,
                         local_2f8.tm_year + 0x76c);
    *(undefined8 *)(pbVar11 + *(long *)(*(long *)pbVar11 + -0x18) + 0x18) = 2;
    pbVar11 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
              std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                        (pbVar11,local_2f8.tm_mon + 1);
    *(undefined8 *)(pbVar11 + *(long *)(*(long *)pbVar11 + -0x18) + 0x18) = 2;
    pbVar12 = (basic_ostream *)
              std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                        (pbVar11,local_2f8.tm_mday);
    local_2b0 = (__ndk1)0x2d;
    pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                        (pbVar12,(char *)&local_2b0,1);
    *(undefined8 *)(pbVar12 + *(long *)(*(long *)pbVar12 + -0x18) + 0x18) = 2;
    pbVar11 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
              std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                        ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                         local_2f8.tm_hour);
    *(undefined8 *)(pbVar11 + *(long *)(*(long *)pbVar11 + -0x18) + 0x18) = 2;
    pbVar11 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
              std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                        (pbVar11,local_2f8.tm_min);
    *(undefined8 *)(pbVar11 + *(long *)(*(long *)pbVar11 + -0x18) + 0x18) = 2;
    pbVar12 = (basic_ostream *)
              std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                        (pbVar11,local_2f8.tm_sec);
    local_2b0 = (__ndk1)0x2e;
    cVar20 = '\x01';
    pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                        (pbVar12,(char *)&local_2b0,1);
    iVar9 = google::glog_internal_namespace_::GetMainThreadPid();
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,iVar9);
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    str();
    if (*(char *)(param_1 + 0x44) == '\0') {
      uVar13 = google::glog_internal_namespace_::ProgramInvocationShortName();
      FUN_002ca5f0(&local_2b0,uVar13);
      local_328 = 0;
      local_320 = 0;
      local_318 = (char *)0x0;
      FUN_00496004(&local_328);
      pbVar14 = (basic_string *)google::glog_internal_namespace_::MyUserName();
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_340,pbVar14);
      uVar10 = (ulong)((byte)local_340[0] >> 1);
      if (((byte)local_340[0] & 1) != 0) {
        uVar10 = local_338;
      }
      if (uVar10 == 0) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign(local_340,"invalid-user");
      }
      std::__ndk1::operator+(&local_2b0,(basic_string *)0x2e,cVar20);
      uVar10 = local_328 >> 1 & 0x7f;
      pcVar2 = (char *)((ulong)&local_328 | 1);
      if ((local_328 & 1) != 0) {
        uVar10 = local_320;
        pcVar2 = local_318;
      }
      puVar15 = (ulong *)std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::append(local_3d8,pcVar2,uVar10);
      local_3b0 = (void *)puVar15[2];
      uStack_3b8 = puVar15[1];
      local_3c0 = *puVar15;
      puVar15[1] = 0;
      puVar15[2] = 0;
      *puVar15 = 0;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_3c0,'.');
      uStack_398 = uStack_3b8;
      local_3a0 = local_3c0;
      bVar8 = ((byte)local_340[0] & 1) != 0;
      local_390 = local_3b0;
      pcVar2 = (char *)((ulong)local_340 | 1);
      if (bVar8) {
        pcVar2 = local_330;
      }
      uStack_3b8 = 0;
      local_3b0 = (void *)0x0;
      local_3c0 = 0;
      uVar10 = (ulong)((byte)local_340[0] >> 1);
      if (bVar8) {
        uVar10 = local_338;
      }
      puVar15 = (ulong *)std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   *)&local_3a0,pcVar2,uVar10);
      local_370 = (void *)puVar15[2];
      uStack_378 = puVar15[1];
      local_380 = *puVar15;
      puVar15[1] = 0;
      puVar15[2] = 0;
      *puVar15 = 0;
      puVar16 = (undefined8 *)
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_380,".log.");
      local_90 = (void *)puVar16[2];
      uVar13 = *puVar16;
      uStack_98 = (undefined6)puVar16[1];
      uStack_92 = (undefined2)((ulong)puVar16[1] >> 0x30);
      local_a0 = SUB81(uVar13,0);
      uStack_9f = (undefined5)((ulong)uVar13 >> 8);
      uStack_9a = (undefined2)((ulong)uVar13 >> 0x30);
      puVar16[1] = 0;
      puVar16[2] = 0;
      *puVar16 = 0;
      puVar16 = (undefined8 *)
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(&local_a0,
                       *(char **)(google::LogSeverityNames + (long)*(int *)(param_1 + 0x98) * 8));
      local_350 = (char *)puVar16[2];
      uVar13 = *puVar16;
      uStack_358 = (undefined2)puVar16[1];
      uStack_356 = (undefined6)((ulong)puVar16[1] >> 0x10);
      local_360 = SUB81(uVar13,0);
      uStack_35f = (undefined1)((ulong)uVar13 >> 8);
      uStack_35e = (undefined6)((ulong)uVar13 >> 0x10);
      puVar16[1] = 0;
      puVar16[2] = 0;
      *puVar16 = 0;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(&local_360,'.');
      pcVar2 = local_350;
      uStack_80 = uStack_356;
      uStack_82 = uStack_358;
      local_88 = uStack_35e;
      uStack_2af = uStack_35f;
      bVar7 = local_360;
      local_360 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                  0x0;
      uStack_35f = 0;
      uStack_35e = 0;
      uStack_358 = 0;
      uStack_356 = 0;
      local_350 = (void *)0x0;
      if (((byte)local_2b0 & 1) != 0) {
        operator_delete(local_2a0);
      }
      local_2b0 = (__ndk1)bVar7;
      uStack_2ae = local_88;
      local_2a8 = uStack_82;
      uStack_2a6 = uStack_80;
      local_2a0 = pcVar2;
      if (((byte)local_360 & 1) != 0) {
        operator_delete(local_350);
      }
      if (((byte)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_380 & 1) != 0) {
        operator_delete(local_370);
      }
      if ((local_3a0 & 1) != 0) {
        operator_delete(local_390);
      }
      if ((local_3c0 & 1) != 0) {
        operator_delete(local_3b0);
      }
      if (((byte)local_3d8[0] & 1) != 0) {
        operator_delete(local_3c8);
      }
      plVar17 = (long *)google::GetLoggingDirectories();
      lVar18 = *plVar17;
      if (lVar18 != plVar17[1]) {
        do {
          FUN_002d1014(&local_360,lVar18,&DAT_00228e41);
          uVar10 = (ulong)((byte)local_2b0 >> 1);
          pcVar2 = (char *)((ulong)&local_2b0 | 1);
          if (((byte)local_2b0 & 1) != 0) {
            uVar10 = CONCAT62(uStack_2a6,local_2a8);
            pcVar2 = local_2a0;
          }
          puVar16 = (undefined8 *)
                    std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(&local_360,pcVar2,uVar10);
          uVar13 = puVar16[2];
          uVar21 = *(undefined8 *)((long)puVar16 + 2);
          uVar4 = *(undefined1 *)puVar16;
          uVar5 = *(undefined1 *)((long)puVar16 + 1);
          uStack_98 = (undefined6)((ulong)puVar16[1] >> 0x10);
          local_a0 = SUB81(uVar21,0);
          uStack_9f = (undefined5)((ulong)uVar21 >> 8);
          uStack_9a = (undefined2)((ulong)uVar21 >> 0x30);
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
            operator_delete(*(void **)(param_1 + 0x58));
          }
          *(undefined1 *)(param_1 + 0x48) = uVar4;
          *(undefined1 *)(param_1 + 0x49) = uVar5;
          *(ulong *)(param_1 + 0x50) = CONCAT62(uStack_98,uStack_9a);
          *(ulong *)(param_1 + 0x4a) = CONCAT26(uStack_9a,CONCAT51(uStack_9f,local_a0));
          *(undefined8 *)(param_1 + 0x58) = uVar13;
          if (((byte)local_360 & 1) != 0) {
            operator_delete(local_350);
          }
          uVar10 = FUN_0049b9d0(param_1,local_310);
          if ((uVar10 & 1) != 0) {
            if (((byte)local_340[0] & 1) != 0) {
              operator_delete(local_330);
            }
            if ((local_328 & 1) != 0) {
              operator_delete(local_318);
            }
            if (((byte)local_2b0 & 1) != 0) {
              operator_delete(local_2a0);
            }
            goto LAB_0049b2dc;
          }
          lVar18 = lVar18 + 0x18;
        } while (lVar18 != plVar17[1]);
      }
      perror("Could not create logging file");
      pvVar3 = (void *)((ulong)local_310 | 1);
      if ((local_310[0] & 1) != 0) {
        pvVar3 = local_300;
      }
      fprintf(_stderr,"COULD NOT CREATE A LOGGINGFILE %s!",pvVar3);
      if (((byte)local_340[0] & 1) != 0) {
        operator_delete(local_330);
      }
      if ((local_328 & 1) != 0) {
        operator_delete(local_318);
      }
      if (((byte)local_2b0 & 1) != 0) {
        operator_delete(local_2a0);
      }
    }
    else {
      uVar10 = FUN_0049b9d0(param_1,local_310);
      if ((uVar10 & 1) != 0) {
LAB_0049b2dc:
        FUN_002fd910(&local_2b0,0x10);
        *(undefined4 *)
         ((long)auStack_220 + *(long *)(CONCAT62(uStack_2ae,CONCAT11(uStack_2af,local_2b0)) + -0x18)
         ) = 0x30;
        pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            ((basic_ostream *)&local_2b0,"Log file created at: ",0x15);
        pbVar12 = (basic_ostream *)
                  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                             local_2f8.tm_year + 0x76c);
        local_328._0_1_ = 0x2f;
        pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (pbVar12,(char *)&local_328,1);
        *(undefined8 *)(pbVar12 + *(long *)(*(long *)pbVar12 + -0x18) + 0x18) = 2;
        pbVar12 = (basic_ostream *)
                  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                             local_2f8.tm_mon + 1);
        local_328._0_1_ = 0x2f;
        pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (pbVar12,(char *)&local_328,1);
        *(undefined8 *)(pbVar12 + *(long *)(*(long *)pbVar12 + -0x18) + 0x18) = 2;
        pbVar12 = (basic_ostream *)
                  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                             local_2f8.tm_mday);
        local_328._0_1_ = 0x20;
        pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (pbVar12,(char *)&local_328,1);
        *(undefined8 *)(pbVar12 + *(long *)(*(long *)pbVar12 + -0x18) + 0x18) = 2;
        pbVar12 = (basic_ostream *)
                  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                             local_2f8.tm_hour);
        local_328._0_1_ = 0x3a;
        pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (pbVar12,(char *)&local_328,1);
        *(undefined8 *)(pbVar12 + *(long *)(*(long *)pbVar12 + -0x18) + 0x18) = 2;
        pbVar12 = (basic_ostream *)
                  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                             local_2f8.tm_min);
        local_328._0_1_ = 0x3a;
        pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (pbVar12,(char *)&local_328,1);
        *(undefined8 *)(pbVar12 + *(long *)(*(long *)pbVar12 + -0x18) + 0x18) = 2;
        pbVar12 = (basic_ostream *)
                  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar12,
                             local_2f8.tm_sec);
        local_328._0_1_ = 10;
        pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (pbVar12,(char *)&local_328,1);
        pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (pbVar12,"Running on machine: ",0x14);
        google::LogDestination::hostname();
        uVar10 = DAT_00554178;
        pcVar2 = DAT_00554180;
        if (((byte)google::LogDestination::hostname_ & 1) == 0) {
          uVar10 = (ulong)((byte)google::LogDestination::hostname_ >> 1);
          pcVar2 = (char *)((long)&google::LogDestination::hostname_ + 1);
        }
        pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (pbVar12,pcVar2,uVar10);
        local_328._0_1_ = 10;
        pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (pbVar12,(char *)&local_328,1);
        pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (pbVar12,"Log line format: [IWEF]mmdd hh:mm:ss.uuuuuu ",0x2c);
        pbVar12 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (pbVar12,"threadid file:line] msg",0x17);
        local_328 = CONCAT71(local_328._1_7_,10);
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar12,(char *)&local_328,1);
                    /* try { // try from 0049b4c4 to 0059b52b has its CatchHandler @ 0049b4c4
                       catch() { ... } // from try @ 0049b4c4 with catch @ 0049b4c4
                       catch() { ... } // from try @ 0049b624 with catch @ 0049b4c4 */
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
        bVar8 = (local_328 & 1) != 0;
        uVar22 = (uint)((byte)local_328 >> 1);
        if (bVar8) {
          uVar22 = (uint)local_320;
        }
        pcVar2 = (char *)((ulong)&local_328 | 1);
        if (bVar8) {
          pcVar2 = local_318;
        }
        uVar1 = (uint)((byte)local_328 >> 1);
        if (bVar8) {
          uVar1 = (uint)local_320;
        }
        fwrite(pcVar2,1,(long)(int)uVar22,*(FILE **)(param_1 + 0x90));
        *(ulong *)(param_1 + 0x9c) =
             CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20) + uVar1,
                      (int)*(undefined8 *)(param_1 + 0x9c) + uVar1);
        if ((local_328 & 1) != 0) {
          operator_delete(local_318);
        }
                    /* try { // try from 0049b52c to 0059b537 has its CatchHandler @ 0049b67c */
        local_2b0 = (__ndk1)0x30;
        uStack_2af = 199;
        uStack_2ae = 0x51;
        appuStack_240[0] = &PTR_FUN_0051c758;
                    /* try { // try from 0049b550 to 0059b55b has its CatchHandler @ 0049b678 */
        local_2a8 = 0xc210;
        uStack_2a6 = 0x51;
        if ((local_268 & 1) != 0) {
          operator_delete(local_258);
        }
                    /* try { // try from 0049b564 to 0059b56f has its CatchHandler @ 0049b670 */
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)&local_2a8);
                    /* try { // try from 0049b570 to 0059b5a3 has its CatchHandler @ 0049b68c */
        std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
                  ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_2b0);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_240);
        if ((local_310[0] & 1) != 0) {
          operator_delete(local_300);
        }
        local_1a0[0] = &PTR_FUN_0051c210;
        appuStack_138[0] = &PTR_FUN_0051c758;
        local_1a8 = &PTR_FUN_0051c730;
        if ((local_160 & 1) != 0) {
          operator_delete(local_150);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_1a0);
        std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
                  ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_1a8);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_138);
        goto LAB_0049b5dc;
      }
      perror("Could not create log file");
      pvVar3 = (void *)((ulong)local_310 | 1);
      if ((local_310[0] & 1) != 0) {
        pvVar3 = local_300;
      }
      fprintf(_stderr,"COULD NOT CREATE LOGFILE \'%s\'!\n",pvVar3);
    }
    if ((local_310[0] & 1) != 0) {
      operator_delete(local_300);
    }
    local_1a8 = &PTR_FUN_0051c730;
    appuStack_138[0] = &PTR_FUN_0051c758;
    local_1a0[0] = &PTR_FUN_0051c210;
    if ((local_160 & 1) != 0) {
      operator_delete(local_150);
    }
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_1a0);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_1a8);
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
              ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_138);
  }
LAB_0049b688:
                    /* catch() { ... } // from try @ 0049b570 with catch @ 0049b68c */
  glog_internal_namespace_::MutexLock::~MutexLock(aMStack_2c0);
  if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* catch() { ... } // from try @ 0049b5dc with catch @ 0049b6a4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049b8fc  FUN_0049b8fc  size=96

void FUN_0049b8fc(long param_1)

{
  long lVar1;
  MutexLock aMStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  glog_internal_namespace_::MutexLock::MutexLock(aMStack_30,(Mutex *)(param_1 + 8));
  FUN_0049bef0(param_1);
  glog_internal_namespace_::MutexLock::~MutexLock(aMStack_30);
                    /* try { // try from 0049b940 to 0059ba6f has its CatchHandler @ 0049b940
                       catch() { ... } // from try @ 0049b940 with catch @ 0049b940
                       catch() { ... } // from try @ 0049ba78 with catch @ 0049b940 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049b970  FUN_0049b970  size=96

undefined4 FUN_0049b970(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  MutexLock aMStack_30 [8];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  glog_internal_namespace_::MutexLock::MutexLock(aMStack_30,(Mutex *)(param_1 + 8));
  uVar1 = *(undefined4 *)(param_1 + 0xa0);
  glog_internal_namespace_::MutexLock::~MutexLock(aMStack_30);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049b9d0  FUN_0049b9d0  size=944

undefined4 FUN_0049b9d0(long param_1,byte *param_2)

{
  char *pcVar1;
  char *__file;
  ulong uVar2;
  byte *pbVar3;
  __ndk1 _Var4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar6;
  long lVar7;
  int __fd;
  ulong *puVar8;
  FILE *pFVar9;
  char *pcVar10;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar11;
  char cVar12;
  undefined4 uVar13;
  char *pcVar14;
  ulong local_c8;
  char *pcStack_c0;
  char *local_b8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bStack_af;
  undefined6 uStack_ae;
  undefined2 uStack_a8;
  undefined6 uStack_a6;
  char *local_a0;
  ulong local_90;
  ulong uStack_88;
  char *local_80;
  ulong local_70;
  ulong uStack_68;
  char *local_60;
  undefined6 uStack_58;
  undefined2 local_52;
  undefined6 uStack_50;
  long local_48;
  
  lVar7 = tpidr_el0;
  local_48 = *(long *)(lVar7 + 0x28);
  FUN_002d5cc0(&local_90,param_1 + 0x48,param_1 + 0x78);
  uVar2 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  puVar8 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            *)&local_90,(char *)pbVar3,uVar2);
  local_60 = (char *)puVar8[2];
  uStack_68 = puVar8[1];
  local_70 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  __file = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    __file = local_60;
  }
                    /* try { // try from 0049ba70 to 0059ba77 has its CatchHandler @ 0049bb38 */
                    /* try { // try from 0049ba78 to 0059bb4b has its CatchHandler @ 0049b940 */
  __fd = open(__file,0xc1,0x1b4);
  if (__fd != -1) {
    cVar12 = '\x01';
    fcntl(__fd,2);
    pFVar9 = fdopen(__fd,"a");
    *(FILE **)(param_1 + 0x90) = pFVar9;
    if (pFVar9 != (FILE *)0x0) {
      _Var4 = *(__ndk1 *)(param_1 + 0x60);
      if (((byte)_Var4 & 1) == 0) {
        if ((byte)_Var4 >> 1 != 0) {
LAB_0049bae8:
          pcVar10 = strrchr(__file,0x2f);
          std::__ndk1::operator+((__ndk1 *)(param_1 + 0x60),(basic_string *)0x2e,cVar12);
          puVar8 = (ulong *)std::__ndk1::
                            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::append(&local_b0,
                                     *(char **)(google::LogSeverityNames +
                                               (long)*(int *)(param_1 + 0x98) * 8));
          local_80 = (char *)puVar8[2];
          uStack_88 = puVar8[1];
          local_90 = *puVar8;
          puVar8[1] = 0;
          puVar8[2] = 0;
          *puVar8 = 0;
                    /* catch() { ... } // from try @ 0049ba70 with catch @ 0049bb38 */
          if (((byte)local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
          local_b0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     )0x0;
          bStack_af = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       )0x0;
          uStack_ae = 0;
          uStack_a8 = 0;
          uStack_a6 = 0;
                    /* catch() { ... } // from try @ 0049bb9c with catch @ 0049bb4c */
          local_a0 = (char *)0x0;
          if (pcVar10 != (char *)0x0) {
            pcVar1 = pcVar10 + (1 - (long)__file);
            if ((char *)0xffffffffffffffef < pcVar1) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__basic_string_common<true>::__throw_length_error();
            }
                    /* try { // try from 0049bb68 to 0059bb6f has its CatchHandler @ 0049bbec */
            if (pcVar1 < (char *)0x17) {
              pcVar14 = (char *)((ulong)&local_c8 | 1);
                    /* try { // try from 0049bb78 to 0059bb7f has its CatchHandler @ 0049bbd4 */
              local_c8 = CONCAT71(local_c8._1_7_,(char)((int)pcVar1 << 1));
              if (pcVar1 != (char *)0x0) goto LAB_0049bba4;
            }
            else {
              pcVar14 = operator_new((ulong)(pcVar10 + (0x11 - (long)__file)) & 0xfffffffffffffff0);
              local_c8 = (ulong)(pcVar10 + (0x11 - (long)__file)) & 0xfffffffffffffff0 | 1;
                    /* try { // try from 0049bb98 to 0059bb9b has its CatchHandler @ 0049bbbc */
                    /* try { // try from 0049bb9c to 0059bbfb has its CatchHandler @ 0049bb4c */
              pcStack_c0 = pcVar1;
              local_b8 = pcVar14;
LAB_0049bba4:
              memcpy(pcVar14,__file,(size_t)pcVar1);
            }
            pcVar14[(long)pcVar1] = '\0';
                    /* catch() { ... } // from try @ 0049bb98 with catch @ 0049bbbc */
            if (((byte)local_b0 & 1) != 0) {
              operator_delete(local_a0);
            }
            uStack_a8 = SUB82(pcStack_c0,0);
            uStack_a6 = (undefined6)((ulong)pcStack_c0 >> 0x10);
            local_b0 = SUB81(local_c8,0);
            bStack_af = SUB81(local_c8 >> 8,0);
            uStack_ae = (undefined6)(local_c8 >> 0x10);
                    /* catch() { ... } // from try @ 0049bb78 with catch @ 0049bbd4 */
            local_a0 = local_b8;
          }
                    /* catch() { ... } // from try @ 0049bb68 with catch @ 0049bbec */
          uVar2 = local_90 >> 1 & 0x7f;
          pcVar1 = (char *)((ulong)&local_90 | 1);
          if ((local_90 & 1) != 0) {
            uVar2 = uStack_88;
            pcVar1 = local_80;
          }
                    /* try { // try from 0049bbfc to 0059bc9f has its CatchHandler @ 0049bbfc
                       catch() { ... } // from try @ 0049bbfc with catch @ 0049bbfc
                       catch() { ... } // from try @ 0049bcfc with catch @ 0049bbfc */
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (&local_b0,pcVar1,uVar2);
          pcVar14 = (char *)((ulong)&local_b0 | 1);
          pcVar1 = pcVar14;
          if (((byte)local_b0 & 1) != 0) {
            pcVar1 = local_a0;
          }
          unlink(pcVar1);
          pcVar1 = __file;
          if (pcVar10 != (char *)0x0) {
            pcVar1 = pcVar10 + 1;
          }
          pcVar10 = pcVar14;
          if (((byte)local_b0 & 1) != 0) {
            pcVar10 = local_a0;
          }
          symlink(pcVar1,pcVar10);
          uVar2 = (ulong)(fLS::FLAGS_log_link_buf >> 1);
          if ((fLS::FLAGS_log_link_buf & 1) != 0) {
            uVar2 = DAT_005540c0;
          }
          if (uVar2 != 0) {
            FUN_002d1014(&local_c8,&fLS::FLAGS_log_link_buf,&DAT_00228e41);
            uVar2 = local_90 >> 1 & 0x7f;
            pcVar10 = (char *)((ulong)&local_90 | 1);
            if ((local_90 & 1) != 0) {
              uVar2 = uStack_88;
              pcVar10 = local_80;
            }
            pbVar11 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   *)&local_c8,pcVar10,uVar2);
            pcVar10 = *(char **)(pbVar11 + 0x10);
            bVar5 = *pbVar11;
            bVar6 = pbVar11[1];
                    /* try { // try from 0049bca0 to 0059bcab has its CatchHandler @ 0049bd80 */
            uStack_50 = (undefined6)((ulong)*(undefined8 *)(pbVar11 + 8) >> 0x10);
            uStack_58 = (undefined6)*(undefined8 *)(pbVar11 + 2);
            local_52 = (undefined2)((ulong)*(undefined8 *)(pbVar11 + 2) >> 0x30);
            *(undefined8 *)pbVar11 = 0;
            *(undefined8 *)(pbVar11 + 8) = 0;
            *(undefined8 *)(pbVar11 + 0x10) = 0;
                    /* try { // try from 0049bcb4 to 0059bcbb has its CatchHandler @ 0049bd64 */
            if (((byte)local_b0 & 1) != 0) {
              operator_delete(local_a0);
            }
            uStack_ae = uStack_58;
                    /* try { // try from 0049bcd8 to 0059bcdb has its CatchHandler @ 0049bd48 */
            uStack_a8 = local_52;
            uStack_a6 = uStack_50;
            local_b0 = bVar5;
            bStack_af = bVar6;
            local_a0 = pcVar10;
            if ((local_c8 & 1) != 0) {
              operator_delete(local_b8);
            }
                    /* try { // try from 0049bcf0 to 0059bcfb has its CatchHandler @ 0049bd80 */
            pcVar10 = pcVar14;
            if (((byte)local_b0 & 1) != 0) {
              pcVar10 = local_a0;
            }
            unlink(pcVar10);
                    /* try { // try from 0049bcfc to 0059bd93 has its CatchHandler @ 0049bbfc */
            if (((byte)local_b0 & 1) != 0) {
              pcVar14 = local_a0;
            }
            symlink(__file,pcVar14);
          }
          if (((byte)local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
          if ((local_90 & 1) != 0) {
            operator_delete(local_80);
          }
        }
      }
      else if (*(long *)(param_1 + 0x68) != 0) goto LAB_0049bae8;
      uVar13 = 1;
      goto LAB_0049bd38;
    }
    close(__fd);
    unlink(__file);
  }
  uVar13 = 0;
LAB_0049bd38:
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
                    /* catch() { ... } // from try @ 0049bcd8 with catch @ 0049bd48 */
  if (*(long *)(lVar7 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 0049bcb4 with catch @ 0049bd64 */
    return uVar13;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049ca38  RawLog__SetLastTime  size=44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* google::RawLog__SetLastTime(tm const&, int) */

void google::RawLog__SetLastTime(tm *param_1,int param_2)

{
  DAT_00563218 = param_1->tm_zone;
  uRam0000000000563200._0_4_ = param_1->tm_wday;
  uRam0000000000563200._4_4_ = param_1->tm_yday;
  DAT_005631f8 = param_1->tm_mon;
  DAT_005631f8_4 = param_1->tm_year;
  lRam0000000000563210 = param_1->tm_gmtoff;
  _DAT_00563208 = *(undefined8 *)&param_1->tm_isdst;
  DAT_005631f0 = param_1->tm_hour;
  DAT_005631f4 = param_1->tm_mday;
  DAT_005631e8 = param_1->tm_sec;
  DAT_005631ec = param_1->tm_min;
  DAT_00563220 = param_2;
  return;
}


// ==== 0049ca64  RawLog__  size=624

/* google::RawLog__(int, char const*, int, char const*, ...) */

void google::RawLog__(int param_1,char *param_2,int param_3,char *param_4,...)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  size_t __maxlen;
  undefined8 local_ca0;
  undefined8 uStack_c98;
  undefined8 local_c90;
  undefined8 uStack_c88;
  int local_c5c;
  char *local_c58;
  undefined1 *local_c50;
  undefined1 *puStack_c48;
  undefined8 *puStack_c40;
  undefined8 uStack_c38;
  char acStack_c28 [3000];
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  local_ca0 = in_x4;
  uStack_c98 = in_x5;
  local_c90 = in_x6;
  uStack_c88 = in_x7;
  if (((fLI::FLAGS_stderrthreshold <= param_1) ||
      (fLB::FLAGS_alsologtostderr != '\0' || fLB::FLAGS_logtostderr != '\0')) ||
     (uVar12 = glog_internal_namespace_::IsGoogleLoggingInitialized(), (uVar12 & 1) == 0)) {
    uVar8 = DAT_00563220;
    uVar7 = DAT_005631f4;
    uVar6 = DAT_005631f0;
    uVar5 = DAT_005631ec;
    uVar4 = DAT_005631e8;
    local_c58 = acStack_c28;
    local_c5c = 3000;
    cVar2 = **(char **)(LogSeverityNames + (long)param_1 * 8);
    iVar1 = DAT_005631f8 + 1;
    uVar10 = glog_internal_namespace_::GetTID();
    uVar13 = glog_internal_namespace_::const_basename(param_2);
    FUN_0049ccd4(&local_c58,&local_c5c,"%c%02d%02d %02d:%02d:%02d.%06d %5u %s:%d] RAW: ",(int)cVar2,
                 iVar1,uVar7,uVar6,uVar5,uVar4,uVar8,uVar10,uVar13,param_3);
    pcVar9 = local_c58;
    iVar1 = local_c5c;
    puStack_c40 = &local_ca0;
    puStack_c48 = &stack0xfffffffffffff380;
    __maxlen = (size_t)local_c5c;
    uStack_c38 = 0xffffff80ffffffe0;
    local_c50 = (undefined1 *)register0x00000008;
    uVar11 = vsnprintf(local_c58,__maxlen,param_4,&local_c50);
    pcVar14 = "RAW_LOG ERROR: The Message was too long!\n";
    if ((-1 < (int)uVar11) && ((int)uVar11 <= iVar1)) {
      local_c5c = iVar1 - uVar11;
      local_c58 = pcVar9 + uVar11;
      pcVar14 = "\n";
    }
    FUN_0049ccd4(&local_c58,&local_c5c,pcVar14);
    uVar13 = __strlen_chk(acStack_c28,3000);
    __write_chk(2,acStack_c28,uVar13,3000);
    if (param_1 == 3) {
      uVar12 = FUN_00505f10(0,1,&DAT_00563348);
      if ((uVar12 & 1) == 0) {
        DAT_00563228 = param_2;
        DAT_00563230 = param_3;
        __memcpy_chk(&DAT_00563349,pcVar9,__maxlen,0xbb9);
        DAT_00563238 = &DAT_00563349;
        DAT_00563340 = 0;
        glog_internal_namespace_::SetCrashReason((CrashReason *)&DAT_00563228);
      }
      LogMessage::Fail();
      goto LAB_0049ccd0;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
LAB_0049ccd0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049ccd4  FUN_0049ccd4  size=200

void FUN_0049ccd4(long *param_1,int *param_2,char *param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 *local_60;
  undefined1 *puStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puStack_50 = auStack_b0;
  puStack_58 = &stack0xffffffffffffff80;
  uStack_48 = 0xffffff80ffffffd8;
  local_a8 = param_4;
  uStack_a0 = param_5;
  local_98 = param_6;
  uStack_90 = param_7;
  local_88 = param_8;
  local_60 = (undefined1 *)register0x00000008;
  uVar2 = vsnprintf((char *)*param_1,(long)*param_2,param_3,&local_60);
  if ((-1 < (int)uVar2) && ((int)uVar2 <= *param_2)) {
    *param_2 = *param_2 - uVar2;
    *param_1 = *param_1 + (ulong)uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049cd9c  ProgramInvocationShortName  size=28

/* google::glog_internal_namespace_::ProgramInvocationShortName() */

char * google::glog_internal_namespace_::ProgramInvocationShortName(void)

{
  char *pcVar1;
  
  pcVar1 = "UNKNOWN";
  if (DAT_00563f08 != (char *)0x0) {
    pcVar1 = DAT_00563f08;
  }
  return pcVar1;
}


// ==== 0049cdcc  is_default_thread  size=60

/* google::glog_internal_namespace_::is_default_thread() */

bool google::glog_internal_namespace_::is_default_thread(void)

{
  bool bVar1;
  int iVar2;
  pthread_t __thread1;
  
  if (DAT_00563f08 == 0) {
    bVar1 = true;
  }
  else {
    __thread1 = pthread_self();
    iVar2 = pthread_equal(__thread1,DAT_00563f10);
    bVar1 = iVar2 != 0;
  }
  return bVar1;
}


// ==== 0049ce08  CycleClock_Now  size=92

/* google::glog_internal_namespace_::CycleClock_Now() */

long google::glog_internal_namespace_::CycleClock_Now(void)

{
  long lVar1;
  int iVar2;
  timeval local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_38.tv_usec + local_38.tv_sec * 1000000;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0049ce64  UsecToCycles  size=4

/* google::glog_internal_namespace_::UsecToCycles(long) */

void google::glog_internal_namespace_::UsecToCycles(long param_1)

{
  return;
}


// ==== 0049ced8  GetMainThreadPid  size=12

/* google::glog_internal_namespace_::GetMainThreadPid() */

undefined4 google::glog_internal_namespace_::GetMainThreadPid(void)

{
  return DAT_00563f18;
}


// ==== 0049cee4  PidHasChanged  size=48

/* google::glog_internal_namespace_::PidHasChanged() */

bool google::glog_internal_namespace_::PidHasChanged(void)

{
  int iVar1;
  __pid_t _Var2;
  
  _Var2 = getpid();
  iVar1 = DAT_00563f18;
  if (DAT_00563f18 != _Var2) {
    DAT_00563f18 = _Var2;
  }
  return iVar1 != _Var2;
}


// ==== 0049cf14  GetTID  size=20

/* google::glog_internal_namespace_::GetTID() */

void google::glog_internal_namespace_::GetTID(void)

{
  pthread_self();
  return;
}


// ==== 0049cf28  const_basename  size=44

/* google::glog_internal_namespace_::const_basename(char const*) */

char * google::glog_internal_namespace_::const_basename(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 != (char *)0x0) {
    param_1 = pcVar1 + 1;
  }
  return param_1;
}


// ==== 0049cf54  MyUserName  size=12

/* google::glog_internal_namespace_::MyUserName() */

undefined8 * google::glog_internal_namespace_::MyUserName(void)

{
  return &DAT_00563f20;
}


// ==== 0049cf60  SetCrashReason  size=36

/* google::glog_internal_namespace_::SetCrashReason(google::glog_internal_namespace_::CrashReason
   const*) */

void google::glog_internal_namespace_::SetCrashReason(CrashReason *param_1)

{
  FUN_00506050(0,param_1,&DAT_00563f38);
  return;
}


// ==== 0049d154  SafeFNMatch_  size=252

/* google::glog_internal_namespace_::SafeFNMatch_(char const*, unsigned long, char const*, unsigned
   long) */

byte google::glog_internal_namespace_::SafeFNMatch_
               (char *param_1,ulong param_2,char *param_3,ulong param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049d0e0 with catch @ 0049d160
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049d0f4 with catch @ 0049d164
                        */
  bVar2 = param_2 == 0 && param_4 == 0;
  if (param_2 != 0) {
                    /* try { // try from 0049d174 to 0059d177 has its CatchHandler @ 0049d178 */
    bVar2 = param_4 == 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049d174 with catch @ 0049d178
                        */
    uVar4 = 0;
                    /* try { // try from 0049d17c to 0059d17f has its CatchHandler @ 0049d188 */
                    /* try { // try from 0049d180 to 0059d18b has its CatchHandler @ 0049d088 */
    do {
      if ((bool)bVar2) {
        if (param_2 - 1 == uVar4) {
          bVar2 = param_1[uVar4] == '*';
        }
        else {
LAB_0049d1f0:
          bVar2 = 0;
        }
        break;
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049d17c with catch @ 0049d188
                        */
      cVar1 = param_1[uVar4];
      if ((cVar1 != '?') && (cVar1 != param_3[uVar4])) {
        if (cVar1 != '*') goto LAB_0049d1f0;
        if (param_2 - 1 != uVar4) {
          pcVar5 = param_3 + uVar4;
          uVar6 = param_4 - uVar4;
          goto LAB_0049d220;
        }
        bVar2 = 1;
        break;
      }
      bVar2 = param_4 - 1 == uVar4;
      uVar4 = uVar4 + 1;
    } while (param_2 != uVar4);
  }
  goto LAB_0049d1f4;
  while( true ) {
    bVar3 = uVar6 == 1;
    uVar6 = uVar6 - 1;
    pcVar5 = pcVar5 + 1;
    if (bVar3) break;
LAB_0049d220:
    bVar2 = SafeFNMatch_(param_1 + uVar4 + 1,~uVar4 + param_2,pcVar5,uVar6);
    if ((bVar2 & 1) != 0) break;
  }
LAB_0049d1f4:
  return bVar2 & 1;
}


// ==== 0049d444  InitVLOG3__  size=700

/* google::InitVLOG3__(int**, int*, char const*, int) */

bool google::InitVLOG3__(int **param_1,int *param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  void *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined4 *puVar6;
  char *pcVar7;
  ulong uVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar11;
  size_t sVar12;
  ulong uVar13;
  MutexLock aMStack_90 [12];
  undefined4 local_84;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_90,(Mutex *)&DAT_00563f64);
  bVar3 = DAT_00563fa8;
  if ((DAT_00563fa8 & 1) == 0) {
    DAT_00563fa8 = 0;
                    /* try { // try from 0049d4ac to 0059d4b3 has its CatchHandler @ 0049d5b0 */
                    /* try { // try from 0049d4b4 to 0059d5d3 has its CatchHandler @ 0049d330 */
    pbVar9 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
    pbVar11 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
    pcVar7 = DAT_00563f58;
    if (((byte)fLS::FLAGS_vmodule_buf & 1) == 0) {
      pcVar7 = (char *)((long)&fLS::FLAGS_vmodule_buf + 1);
    }
    do {
      pcVar5 = strchr(pcVar7,0x3d);
      pbVar10 = pbVar9;
      this = pbVar11;
      if (pcVar5 == (char *)0x0) break;
      uVar13 = (long)pcVar5 - (long)pcVar7;
      if (0xffffffffffffffef < uVar13) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar13 < 0x17) {
        local_80 = CONCAT71(local_80._1_7_,(char)((int)uVar13 << 1));
        __dest = (void *)((ulong)&local_80 | 1);
        if (uVar13 != 0) goto LAB_0049d538;
      }
      else {
        uVar8 = uVar13 + 0x10 & 0xfffffffffffffff0;
        __dest = operator_new(uVar8);
        local_80 = uVar8 | 1;
        local_78 = uVar13;
        local_70 = __dest;
LAB_0049d538:
        memcpy(__dest,pcVar7,uVar13);
      }
      *(undefined1 *)((long)__dest + uVar13) = 0;
      iVar4 = sscanf(pcVar5,"=%d",&local_84);
      if (iVar4 == 1) {
        this = operator_new(0x28);
        *(undefined8 *)this = 0;
        *(undefined8 *)(this + 8) = 0;
        *(undefined8 *)(this + 0x10) = 0;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=(this,(basic_string *)&local_80);
        *(undefined4 *)(this + 0x18) = local_84;
        pbVar10 = this;
        if (pbVar9 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)0x0) {
          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
           (pbVar11 + 0x20) = this;
          pbVar10 = pbVar9;
        }
      }
      pcVar5 = strchr(pcVar5,0x2c);
                    /* catch() { ... } // from try @ 0049d4ac with catch @ 0049d5b0 */
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      pbVar9 = pbVar10;
      pbVar11 = this;
      pcVar7 = pcVar5 + 1;
    } while (pcVar5 != (char *)0x0);
    if (pbVar10 !=
        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (this + 0x20) = DAT_00563fa0;
                    /* try { // try from 0049d5d4 to 0059d613 has its CatchHandler @ 0049d5d4
                       catch() { ... } // from try @ 0049d5d4 with catch @ 0049d5d4
                       catch() { ... } // from try @ 0049d618 with catch @ 0049d5d4 */
      DAT_00563fa0 = pbVar10;
    }
    DAT_00563fa8 = 1;
  }
  puVar6 = (undefined4 *)__errno();
  uVar1 = *puVar6;
  pcVar7 = strrchr(param_3,0x2f);
  if (pcVar7 != (char *)0x0) {
    param_3 = pcVar7 + 1;
  }
                    /* try { // try from 0049d614 to 0059d617 has its CatchHandler @ 0049d648 */
                    /* try { // try from 0049d618 to 0059d667 has its CatchHandler @ 0049d5d4 */
  pcVar7 = strchr(param_3,0x2e);
  if (pcVar7 == (char *)0x0) {
    sVar12 = strlen(param_3);
  }
  else {
    sVar12 = (long)pcVar7 - (long)param_3;
  }
  pbVar9 = DAT_00563fa0;
  uVar13 = sVar12;
                    /* catch() { ... } // from try @ 0049d614 with catch @ 0049d648 */
  if ((3 < sVar12) && (uVar13 = sVar12 - 4, *(int *)(param_3 + (sVar12 - 4)) != 0x6c6e692d)) {
    uVar13 = sVar12;
  }
  do {
    if (pbVar9 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  0x0) {
LAB_0049d698:
      if (bVar3 != 0) {
        *param_1 = param_2;
      }
      *puVar6 = uVar1;
      iVar4 = *param_2;
      ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_90);
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return param_4 <= iVar4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (((byte)*pbVar9 & 1) == 0) {
      pbVar11 = pbVar9 + 1;
                    /* try { // try from 0049d668 to 0059d7c3 has its CatchHandler @ 0049d668
                       catch() { ... } // from try @ 0049d668 with catch @ 0049d668
                       catch() { ... } // from try @ 0049d7cc with catch @ 0049d668 */
      uVar8 = (ulong)((byte)*pbVar9 >> 1);
    }
    else {
      uVar8 = *(ulong *)(pbVar9 + 8);
      pbVar11 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                 (pbVar9 + 0x10);
    }
    uVar8 = glog_internal_namespace_::SafeFNMatch_((char *)pbVar11,uVar8,param_3,uVar13);
    if ((uVar8 & 1) != 0) {
      param_2 = (int *)(pbVar9 + 0x18);
      goto LAB_0049d698;
    }
    pbVar9 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (pbVar9 + 0x20);
  } while( true );
}


// ==== 0049daec  ~format_error  size=4

/* fmt::v8::format_error::~format_error() */

void __thiscall fmt::v8::format_error::~format_error(format_error *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
  *(undefined ***)this = &PTR__runtime_error_00522378;
  iVar1 = FUN_00506140(0xffffffff,lVar2 + -8);
  if (iVar1 + -1 < 0) {
    operator_delete((void *)(lVar2 + -0x18));
  }
  std::bad_array_new_length::~bad_array_new_length((bad_array_new_length *)this);
  return;
}


// ==== 0049daf0  ~format_error  size=36

/* fmt::v8::format_error::~format_error() */

void __thiscall fmt::v8::format_error::~format_error(format_error *this)

{
  std::runtime_error::~runtime_error((runtime_error *)this);
  operator_delete(this);
  return;
}


// ==== 0049e034  on_error  size=16

/* fmt::v8::detail::error_handler::on_error(char const*) */

void __thiscall fmt::v8::detail::error_handler::on_error(error_handler *this,char *param_1)

{
                    /* WARNING: Subroutine does not return */
  throw_format_error(param_1);
}


// ==== 0049e044  print  size=120

/* fmt::v8::detail::print(__sFILE*, fmt::v8::basic_string_view<char>) */

void __thiscall fmt::v8::detail::print(detail *this,void *param_1,size_t param_3)

{
  size_t sVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  
  sVar1 = fwrite(param_1,1,param_3,(FILE *)this);
  if (param_3 <= sVar1) {
    return;
  }
  uVar2 = __cxa_allocate_exception(0x20);
  puVar3 = (undefined4 *)__errno();
  system_error<>(uVar2,*puVar3,"cannot write to file",0x14);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar2,&std::__ndk1::system_error::typeinfo,std::__ndk1::system_error::~system_error);
}


// ==== 0049e0d0  vprint  size=168

/* fmt::v8::vprint(__sFILE*, fmt::v8::basic_string_view<char>,
   fmt::v8::basic_format_args<fmt::v8::basic_format_context<fmt::v8::appender, char> >) */

void fmt::v8::vprint(detail *param_1)

{
  long lVar1;
  undefined *local_260;
  undefined1 *local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [504];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_260 = &DAT_00509f00;
  uStack_248 = 500;
  local_250 = 0;
  local_258 = auStack_240;
  FUN_0031c194(&local_260);
                    /* try { // try from 0049e12c to 0059e137 has its CatchHandler @ 0049e2a4 */
  detail::print(param_1,local_258,local_250);
                    /* try { // try from 0049e138 to 0059e167 has its CatchHandler @ 0049dfd8 */
  local_260 = &DAT_00509f00;
  if (local_258 != auStack_240) {
    operator_delete(local_258);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 0049e168 to 0059e173 has its CatchHandler @ 0049e2a0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0049e174 to 0059e2bf has its CatchHandler @ 0049dfd8 */
  __stack_chk_fail();
}


// ==== 0049e198  vprint  size=36

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* fmt::v8::vprint(fmt::v8::basic_string_view<char>,
   fmt::v8::basic_format_args<fmt::v8::basic_format_context<fmt::v8::appender, char> >) */

void fmt::v8::vprint(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  vprint(_stdout,param_1,param_2,param_3,param_4);
  return;
}


// ==== 0049e1bc  to_decimal<float>  size=964

/* fmt::v8::detail::dragonbox::decimal_fp<float>
   fmt::v8::detail::dragonbox::to_decimal<float>(float) */

ulong fmt::v8::detail::dragonbox::to_decimal<float>(float param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  
  uVar14 = (uint)param_1 >> 0x17 & 0xff;
  uVar5 = (uint)param_1 & 0x7fffff;
  if (uVar14 == 0) {
    if (uVar5 == 0) {
      uVar5 = 0;
      uVar4 = 0;
      goto LAB_0049e53c;
    }
    uVar14 = 0xffffff6b;
LAB_0049e1e4:
    uVar17 = (int)(uVar14 * 0x134413) >> 0x16;
    uVar4 = (ulong)uVar17;
    lVar12 = ((long)((ulong)(uVar14 * 0x134413) << 0x20) >> 0x36) + -1;
    uVar15 = *(ulong *)(cache_accessor<float>::get_cached_power(int)::pow10_significands +
                       (ulong)(0x20 - uVar17) * 8);
    uVar1 = uVar5 << 1 | 1;
    uVar11 = uVar14 + ((int)((1 - uVar17) * 0x1a934f) >> 0x13);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar15;
    auVar3 = ZEXT416(uVar1 << (ulong)(uVar11 & 0x1f)) * auVar3;
    uVar8 = auVar3._8_8_ * 0x51eb851f;
    uVar9 = uVar8 >> 0x25;
    uVar6 = (uint)(uVar8 >> 0x20);
    uVar7 = uVar6 >> 5;
    uVar6 = uVar6 >> 5;
    uVar18 = auVar3._8_4_ + uVar6 * -100;
    uVar16 = (uint)(uVar15 >> ((ulong)(0x3f - uVar11) & 0x3f));
    uVar2 = uVar5 * 2;
    iVar10 = (int)lVar12;
    if (uVar16 > uVar18 || uVar18 == uVar16) {
      if (uVar16 <= uVar18) {
        if ((((-2 < (int)uVar14) && ((uVar5 & 1) == 0)) &&
            (((int)uVar14 < 7 ||
             (((int)uVar14 < 0x28 &&
              (*(int *)(divisible_by_power_of_5(unsigned_int,int)::divtest_table + (long)iVar10 * 8)
               * (uVar2 - 1) <=
               *(uint *)(divisible_by_power_of_5(unsigned_int,int)::divtest_table +
                        (long)iVar10 * 8 + 4))))))) ||
           ((uVar15 * (uVar2 - 1) >> ((ulong)-uVar11 & 0x3f) & 1) != 0)) goto LAB_0049e43c;
      }
      else {
        if (((((int)uVar14 < -1) || ((uVar5 & 1) == 0)) || (uVar18 != 0)) ||
           ((6 < (int)uVar14 &&
            ((0x27 < (int)uVar14 ||
             (lVar12 = lVar12 * 8,
             *(uint *)(divisible_by_power_of_5(unsigned_int,int)::divtest_table + lVar12 + 4) <
             *(int *)(divisible_by_power_of_5(unsigned_int,int)::divtest_table + lVar12) * uVar1))))
           )) {
LAB_0049e43c:
          uVar5 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
          uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
          uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
          uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
          uVar5 = (uint)LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
          if (6 < uVar5) {
            uVar5 = 7;
          }
          iVar10 = uVar17 + 1;
          uVar14 = 0;
          if (1 < uVar5) {
            do {
              uVar17 = (uint)uVar9 * -0x3d70a3d7;
              uVar7 = (uint)uVar9;
              if (0xa3d70a3 < uVar17) goto LAB_0049e504;
              uVar14 = uVar14 + 2;
              uVar9 = (ulong)uVar17;
            } while ((int)uVar14 < (int)(uVar5 - 1));
            goto LAB_0049e4fc;
          }
          goto LAB_0049e504;
        }
        uVar7 = uVar6 - 1;
        uVar18 = 100;
      }
    }
    uVar18 = uVar18 - (uVar16 >> 1);
    uVar5 = uVar18 + 5;
    if ((uVar5 & 1) == 0) {
      uVar17 = (uVar5 >> 1) * 0xcccd;
      uVar5 = uVar7 * 10 + (uVar17 >> 0x12);
      if ((uVar17 >> 2 & 0x3fff) < 0xccd) {
                    /* catch() { ... } // from try @ 0049e168 with catch @ 0049e2a0 */
                    /* catch() { ... } // from try @ 0049e12c with catch @ 0049e2a4 */
        if (((uint)(uVar15 * uVar2 >> ((ulong)-uVar11 & 0x3f)) & 1) == (uint)((uVar18 & 1) == 0)) {
          uVar5 = uVar5 - 1;
        }
        else if ((int)uVar14 < 0x28) {
          if ((int)uVar14 < 7) {
            if (((int)uVar14 < -2) &&
               (uVar17 = (uVar2 & 0xaaaaaaaa) >> 1 | (uVar2 & 0x55555555) << 1,
               uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2,
               uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4,
               uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8,
               (int)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10) <= (int)(iVar10 - uVar14)))
            goto LAB_0049e53c;
          }
          else if (*(uint *)(divisible_by_power_of_5(unsigned_int,int)::divtest_table +
                            (long)iVar10 * 8 + 4) <
                   *(int *)(divisible_by_power_of_5(unsigned_int,int)::divtest_table +
                           (long)iVar10 * 8) * uVar2) goto LAB_0049e53c;
          uVar5 = uVar5 & 0xfffffffe;
        }
      }
    }
    else {
      uVar5 = uVar7 * 10 + (uVar5 * 0xcccd >> 0x13);
    }
  }
  else {
    uVar14 = uVar14 - 0x96;
    if (uVar5 != 0) {
      uVar5 = uVar5 | 0x800000;
      goto LAB_0049e1e4;
    }
    uVar17 = (int)(uVar14 * 0x134413 + -0x7feff) >> 0x16;
    uVar4 = (ulong)uVar17;
    uVar13 = *(ulong *)(cache_accessor<float>::get_cached_power(int)::pow10_significands +
                       (ulong)(0x1f - uVar17) * 8);
    iVar10 = uVar14 + ((int)(uVar17 * -0x1a934f) >> 0x13);
    uVar8 = (ulong)(0x28 - iVar10);
    uVar9 = uVar13 + (uVar13 >> 0x18) >> (uVar8 & 0x3f) & 0xffffffff;
    uVar15 = uVar9 / 10;
    uVar7 = (uint)(uVar9 / 10);
    uVar11 = (uint)(uVar13 - (uVar13 >> 0x19) >> (uVar8 & 0x3f));
    if ((uVar14 & 0xfffffffe) != 2) {
      uVar11 = uVar11 + 1;
    }
    if ((uint)((int)(uVar9 / 10) * 10) < uVar11) {
      uVar5 = (int)(uVar13 >> ((ulong)(0x27 - iVar10) & 0x3f)) + 1U >> 1;
      if (uVar14 == 0xffffffdd) {
        uVar5 = uVar5 & 0x7ffffffe;
      }
      else if (uVar5 < uVar11) {
        uVar5 = uVar5 + 1;
      }
      goto LAB_0049e53c;
    }
    uVar5 = (uint)(uVar9 / 10);
    uVar5 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    uVar5 = (uint)LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
    if (6 < uVar5) {
      uVar5 = 7;
    }
    iVar10 = uVar17 + 1;
    uVar14 = 0;
    if (1 < uVar5) {
                    /* try { // try from 0049e4d4 to 0059e95f has its CatchHandler @ 0049e4d4
                       catch() { ... } // from try @ 0049e4d4 with catch @ 0049e4d4
                       catch() { ... } // from try @ 0049ea64 with catch @ 0049e4d4 */
      do {
        uVar7 = (uint)uVar15;
        uVar17 = uVar7 * -0x3d70a3d7;
        if (0xa3d70a3 < uVar17) goto LAB_0049e504;
        uVar14 = uVar14 + 2;
        uVar15 = (ulong)uVar17;
      } while ((int)uVar14 < (int)(uVar5 - 1));
LAB_0049e4fc:
      uVar14 = uVar5 & 6;
      uVar7 = uVar17;
    }
LAB_0049e504:
    uVar17 = (uint)((int)uVar14 < (int)uVar5 && uVar7 * -0x33333333 < 0x33333334);
    uVar5 = uVar7 * -0x33333333;
    if (uVar17 == 0) {
      uVar5 = uVar7;
    }
    uVar5 = uVar5 >> (ulong)(uVar14 & 0x1f | uVar17);
    uVar4 = (ulong)(iVar10 + (uVar14 | uVar17));
  }
LAB_0049e53c:
  return (ulong)uVar5 | uVar4 << 0x20;
}


// ==== 0049e580  to_decimal<double>  size=1744

/* fmt::v8::detail::dragonbox::decimal_fp<double>
   fmt::v8::detail::dragonbox::to_decimal<double>(double) */

undefined1  [16] fmt::v8::detail::dragonbox::to_decimal<double>(double param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong extraout_x1;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  ulong uVar9;
  ulong uVar10;
  
  uVar21 = (ulong)param_1 & 0xfffffffffffff;
  if (((ulong)param_1 >> 0x34 & 0x7ff) == 0) {
    if (uVar21 == 0) {
      uVar17 = 0;
      iVar18 = 0;
      goto LAB_0049ec38;
    }
    uVar11 = 0xfffffbce;
LAB_0049e5bc:
    iVar18 = (int)(uVar11 * 0x134413) >> 0x16;
    lVar20 = ((long)((ulong)(uVar11 * 0x134413) << 0x20) >> 0x36) + -2;
    auVar22 = cache_accessor<double>::get_cached_power(2 - iVar18);
    uVar10 = auVar22._8_8_;
    uVar9 = auVar22._0_8_;
    uVar16 = uVar21 << 1 | 1;
    uVar13 = uVar11 + ((2 - iVar18) * 0x1a934f >> 0x13);
    uVar17 = uVar16 << ((ulong)uVar13 & 0x3f);
    auVar22._8_8_ = 0;
    auVar22._0_8_ = uVar10;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar17;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar9;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar17;
    uVar12 = SUB168(auVar22 * auVar5,8) + (ulong)CARRY8(SUB168(auVar1 * auVar6,8),uVar10 * uVar17);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar12;
    uVar17 = SUB168(auVar2 * ZEXT816(0x83126e978d4fdf3c),8) >> 9;
    uVar15 = (int)uVar12 + (int)uVar17 * -1000;
    uVar14 = (uint)(uVar10 >> ((ulong)(0x3f - uVar13) & 0x3f));
    uVar12 = uVar21 * 2;
    iVar19 = (int)lVar20;
    if (uVar15 <= uVar14) {
      if (uVar14 == uVar15) {
        uVar16 = uVar12 - 1;
        if ((((-3 < (int)uVar11) && ((uVar21 & 1) == 0)) &&
            (((int)uVar11 < 10 ||
             (((int)uVar11 < 0x57 &&
              (*(long *)(divisible_by_power_of_5(unsigned_long,int)::divtest_table +
                        (long)iVar19 * 0x10) * uVar16 <
               *(ulong *)(divisible_by_power_of_5(unsigned_long,int)::divtest_table +
                         (long)iVar19 * 0x10 + 8) ||
               *(long *)(divisible_by_power_of_5(unsigned_long,int)::divtest_table +
                        (long)iVar19 * 0x10) * uVar16 -
               *(ulong *)(divisible_by_power_of_5(unsigned_long,int)::divtest_table +
                         (long)iVar19 * 0x10 + 8) == 0)))))) ||
           (auVar3._8_8_ = 0, auVar3._0_8_ = uVar9, auVar7._8_8_ = 0, auVar7._0_8_ = uVar16,
           (SUB168(auVar3 * auVar7,8) + uVar16 * uVar10 >> ((ulong)-uVar13 & 0x3f) & 1) != 0))
        goto LAB_0049e9b8;
      }
      else {
        if (((((int)uVar11 < -2) || ((uVar21 & 1) == 0)) || (uVar15 != 0)) ||
           ((9 < (int)uVar11 &&
            ((0x56 < (int)uVar11 ||
             (lVar20 = lVar20 * 0x10,
             uVar16 = *(long *)(divisible_by_power_of_5(unsigned_long,int)::divtest_table + lVar20)
                      * uVar16,
             *(ulong *)(divisible_by_power_of_5(unsigned_long,int)::divtest_table + lVar20 + 8) <=
             uVar16 && uVar16 - *(ulong *)(divisible_by_power_of_5(unsigned_long,int)::divtest_table
                                          + lVar20 + 8) != 0)))))) {
LAB_0049e9b8:
          uVar21 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
          uVar21 = (uVar21 & 0xcccccccccccccccc) >> 2 | (uVar21 & 0x3333333333333333) << 2;
          uVar21 = (uVar21 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar21 = (uVar21 & 0xff00ff00ff00ff00) >> 8 | (uVar21 & 0xff00ff00ff00ff) << 8;
          uVar21 = (uVar21 & 0xffff0000ffff0000) >> 0x10 | (uVar21 & 0xffff0000ffff) << 0x10;
                    /* try { // try from 0049e9bc to 0059e9c7 has its CatchHandler @ 0049eab0 */
          uVar11 = (uint)LZCOUNT(uVar21 >> 0x20 | uVar21 << 0x20);
          if (0xf < uVar11) {
            uVar11 = 0x10;
          }
          iVar18 = iVar18 + 1;
          if (uVar11 < 8) {
            if (uVar11 == 0) goto LAB_0049ea7c;
          }
          else {
                    /* try { // try from 0049e9e8 to 0059e9f3 has its CatchHandler @ 0049eaac */
            if (uVar17 * -0x3898f8b4dd16f1df < 0x2af31dc46119) {
              uVar21 = uVar17 * -0x3898f8b4dd16f1df >> 8;
              uVar13 = 7;
              do {
                    /* try { // try from 0049ea14 to 0059ea1f has its CatchHandler @ 0049eaa8 */
                uVar13 = uVar13 + 1;
                uVar15 = (uint)uVar21;
                if (uVar11 <= uVar13) break;
                uVar21 = (ulong)(uVar15 * -0x33333333);
              } while (uVar15 * -0x33333333 < 0x33333334);
              goto LAB_0049ea30;
            }
          }
                    /* try { // try from 0049ea44 to 0059ea4f has its CatchHandler @ 0049eaa4 */
                    /* try { // try from 0049ea5c to 0059ea63 has its CatchHandler @ 0049eab8 */
          uVar21 = uVar17 / 100000000;
                    /* try { // try from 0049ea64 to 0059ead7 has its CatchHandler @ 0049e4d4 */
          iVar19 = (int)uVar17 + (int)uVar21 * -100000000;
          uVar13 = iVar19 * -0x33333333;
          if (0x33333333 < uVar13) goto LAB_0049ea7c;
          if ((uVar11 == 1) || (uVar15 = iVar19 * -0x3d70a3d7, 0x33333333 < uVar15)) {
LAB_0049eb58:
            uVar17 = (ulong)(uVar13 >> 1) + uVar21 * 10000000;
            uVar13 = 1;
          }
          else {
                    /* catch() { ... } // from try @ 0049ea44 with catch @ 0049eaa4 */
                    /* catch() { ... } // from try @ 0049ea14 with catch @ 0049eaa8 */
                    /* catch() { ... } // from try @ 0049e9e8 with catch @ 0049eaac */
                    /* catch() { ... } // from try @ 0049e9bc with catch @ 0049eab0 */
                    /* catch() { ... } // from try @ 0049e98c with catch @ 0049eab4 */
                    /* catch() { ... } // from try @ 0049ea5c with catch @ 0049eab8 */
            if ((uVar11 == 2) || (uVar13 = iVar19 * 0x26e978d5, 0x33333333 < uVar13)) {
LAB_0049eba0:
              uVar17 = (ulong)(uVar15 >> 2) + uVar21 * 1000000;
              uVar13 = 2;
            }
            else {
                    /* catch() { ... } // from try @ 0049e960 with catch @ 0049eabc */
              if ((uVar11 == 3) || (uVar15 = iVar19 * 0x3afb7e91, 0x33333333 < uVar15)) {
LAB_0049ebc4:
                uVar17 = (ulong)(uVar13 >> 3) + uVar21 * 100000;
                uVar13 = 3;
              }
              else {
                    /* try { // try from 0049ead8 to 0059ebf3 has its CatchHandler @ 0049ead8
                       catch() { ... } // from try @ 0049ead8 with catch @ 0049ead8
                       catch() { ... } // from try @ 0049ecc4 with catch @ 0049ead8
                       catch() { ... } // from try @ 0049f1ac with catch @ 0049ead8
                       catch() { ... } // from try @ 0049f2b4 with catch @ 0049ead8 */
                if ((uVar11 == 4) || (uVar13 = iVar19 * 0xbcbe61d, 0x33333333 < uVar13)) {
LAB_0049ebe8:
                  uVar17 = (ulong)(uVar15 >> 4) + uVar21 * 10000;
                  uVar13 = 4;
                    /* try { // try from 0049ebf4 to 0059ec03 has its CatchHandler @ 0049f2e4 */
                }
                else if ((uVar11 == 5) || (uVar15 = iVar19 * 0x68c26139, 0x33333333 < uVar15)) {
LAB_0049ec08:
                  uVar17 = (ulong)(uVar13 >> 5) + uVar21 * 1000;
                    /* try { // try from 0049ec10 to 0059ec1f has its CatchHandler @ 0049f2e0 */
                  uVar13 = 5;
                }
                else {
                  if ((uVar11 != 6) && (uVar11 = iVar19 * -0x5172b95b, uVar11 < 0x33333334))
                  goto LAB_0049eb30;
LAB_0049ec28:
                  uVar17 = (ulong)(uVar15 >> 6) + uVar21 * 100;
                  uVar13 = 6;
                }
              }
            }
          }
          goto LAB_0049ec34;
        }
        uVar17 = uVar17 - 1;
        uVar15 = 1000;
      }
    }
    uVar15 = uVar15 - (uVar14 >> 1);
    uVar14 = uVar15 + 0x32;
    if ((uVar14 & 3) == 0) {
      uVar14 = (uVar14 >> 2) * 0xa429;
      uVar17 = uVar17 * 10 + (ulong)(uVar14 >> 0x14);
      if ((uVar14 & 0xff) < 0xb) {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar9;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar12;
        if (((uint)(SUB168(auVar4 * auVar8,8) + uVar12 * uVar10 >> ((ulong)-uVar13 & 0x3f)) & 1) ==
            (uint)((uVar15 & 1) == 0)) {
          uVar17 = uVar17 - 1;
        }
        else if ((int)uVar11 < 0x57) {
          if ((int)uVar11 < 10) {
            if (((int)uVar11 < -4) &&
               (uVar21 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1,
               uVar21 = (uVar21 & 0xcccccccccccccccc) >> 2 | (uVar21 & 0x3333333333333333) << 2,
               uVar21 = (uVar21 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f0f0f0f0f) << 4,
               uVar21 = (uVar21 & 0xff00ff00ff00ff00) >> 8 | (uVar21 & 0xff00ff00ff00ff) << 8,
               uVar21 = (uVar21 & 0xffff0000ffff0000) >> 0x10 | (uVar21 & 0xffff0000ffff) << 0x10,
               (int)LZCOUNT(uVar21 >> 0x20 | uVar21 << 0x20) <= (int)(iVar19 - uVar11)))
            goto LAB_0049ec38;
          }
          else if (*(ulong *)(divisible_by_power_of_5(unsigned_long,int)::divtest_table +
                             (long)iVar19 * 0x10 + 8) <=
                   *(long *)(divisible_by_power_of_5(unsigned_long,int)::divtest_table +
                            (long)iVar19 * 0x10) * uVar12 &&
                   *(long *)(divisible_by_power_of_5(unsigned_long,int)::divtest_table +
                            (long)iVar19 * 0x10) * uVar12 -
                   *(ulong *)(divisible_by_power_of_5(unsigned_long,int)::divtest_table +
                             (long)iVar19 * 0x10 + 8) != 0) goto LAB_0049ec38;
          uVar17 = uVar17 & 0xfffffffffffffffe;
        }
      }
    }
    else {
      uVar17 = uVar17 * 10 + (ulong)(uVar14 * 0xa3d8 >> 0x16);
    }
  }
  else {
    uVar11 = ((uint)((ulong)param_1 >> 0x34) & 0x7ff) - 0x433;
    if (uVar21 != 0) {
      uVar21 = uVar21 | 0x10000000000000;
      goto LAB_0049e5bc;
    }
    iVar18 = (int)(uVar11 * 0x134413 + -0x7feff) >> 0x16;
    iVar19 = uVar11 + (iVar18 * -0x1a934f >> 0x13);
    cache_accessor<double>::get_cached_power(-iVar18);
    uVar17 = (ulong)(0xb - iVar19);
    uVar21 = extraout_x1 + (extraout_x1 >> 0x35) >> (uVar17 & 0x3f);
    uVar16 = extraout_x1 - (extraout_x1 >> 0x36) >> (uVar17 & 0x3f);
    uVar17 = uVar21 / 10;
    if ((uVar11 & 0xfffffffe) != 2) {
      uVar16 = uVar16 + 1;
    }
    if ((uVar17 * 4 + uVar21 / 10) * 2 < uVar16) {
      uVar17 = (extraout_x1 >> ((ulong)(10 - iVar19) & 0x3f)) + 1 >> 1;
      if (uVar11 == 0xffffffb3) {
        uVar17 = uVar17 & 0x7ffffffffffffffe;
      }
      else if (uVar17 < uVar16) {
        uVar17 = uVar17 + 1;
      }
      goto LAB_0049ec38;
    }
    uVar16 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
    uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
    uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
    uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
    uVar11 = (uint)LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20);
    if (0xf < uVar11) {
      uVar11 = 0x10;
    }
    iVar18 = iVar18 + 1;
    if (uVar11 < 8) {
      if (uVar11 != 0) goto LAB_0049e8a0;
LAB_0049ea7c:
      uVar13 = 0;
    }
    else if (uVar17 * -0x3898f8b4dd16f1df < 0x2af31dc46119) {
      uVar21 = uVar17 * -0x3898f8b4dd16f1df >> 8;
      uVar13 = 7;
      do {
        uVar13 = uVar13 + 1;
        uVar15 = (uint)uVar21;
        if (uVar11 <= uVar13) break;
        uVar21 = (ulong)(uVar15 * -0x33333333);
      } while (uVar15 * -0x33333333 < 0x33333334);
LAB_0049ea30:
      uVar17 = (ulong)(uVar15 >> (ulong)(uVar13 - 8 & 0x1f));
    }
    else {
LAB_0049e8a0:
      uVar21 = uVar21 / 1000000000;
      iVar19 = (int)uVar17 + (int)uVar21 * -100000000;
      uVar13 = iVar19 * -0x33333333;
      if (0x33333333 < uVar13) goto LAB_0049ea7c;
      if ((uVar11 == 1) || (uVar15 = iVar19 * -0x3d70a3d7, 0x33333333 < uVar15)) {
        uVar21 = uVar21 & 0xffffffff;
        goto LAB_0049eb58;
      }
      if ((uVar11 == 2) || (uVar13 = iVar19 * 0x26e978d5, 0x33333333 < uVar13)) {
        uVar21 = uVar21 & 0xffffffff;
        goto LAB_0049eba0;
      }
      if ((uVar11 == 3) || (uVar15 = iVar19 * 0x3afb7e91, 0x33333333 < uVar15)) {
        uVar21 = uVar21 & 0xffffffff;
        goto LAB_0049ebc4;
      }
      if ((uVar11 == 4) || (uVar13 = iVar19 * 0xbcbe61d, 0x33333333 < uVar13)) {
        uVar21 = uVar21 & 0xffffffff;
        goto LAB_0049ebe8;
      }
                    /* try { // try from 0049e960 to 0059e96b has its CatchHandler @ 0049eabc */
      if ((uVar11 == 5) || (uVar15 = iVar19 * 0x68c26139, 0x33333333 < uVar15)) {
        uVar21 = uVar21 & 0xffffffff;
        goto LAB_0049ec08;
      }
      if ((uVar11 == 6) || (uVar11 = iVar19 * -0x5172b95b, 0x33333333 < uVar11)) {
        uVar21 = uVar21 & 0xffffffff;
        goto LAB_0049ec28;
      }
                    /* try { // try from 0049e98c to 0059e997 has its CatchHandler @ 0049eab4 */
      uVar21 = uVar21 & 0xffffffff;
LAB_0049eb30:
      uVar17 = (ulong)(uVar11 >> 7) + uVar21 * 10;
      uVar13 = 7;
    }
LAB_0049ec34:
    iVar18 = iVar18 + uVar13;
  }
LAB_0049ec38:
                    /* try { // try from 0049ec38 to 0059ec47 has its CatchHandler @ 0049f2dc */
  auVar23._8_4_ = iVar18;
  auVar23._0_8_ = uVar17;
  auVar23._12_4_ = 0;
                    /* try { // try from 0049ec4c to 0059ec5b has its CatchHandler @ 0049f2d8 */
  return auVar23;
}


// ==== 0049ec50  get_cached_power  size=236

/* fmt::v8::detail::dragonbox::cache_accessor<double>::get_cached_power(int) */

undefined1  [16] fmt::v8::detail::dragonbox::cache_accessor<double>::get_cached_power(int param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  
  uVar2 = param_1 + 0x124;
                    /* try { // try from 0049ec70 to 0059ec7f has its CatchHandler @ 0049f2d4 */
  iVar4 = ((int)uVar2 / 0x1b) * 0x1b;
  lVar1 = (long)((int)uVar2 / 0x1b) * 0x10;
  lVar15 = *(long *)(get_cached_power(int)::pow10_significands + lVar1);
  uVar12 = *(ulong *)(get_cached_power(int)::pow10_significands + lVar1 + 8);
  iVar5 = iVar4 + -0x124;
  iVar7 = param_1 - iVar5;
                    /* try { // try from 0049ec8c to 0059ec9b has its CatchHandler @ 0049f2d0 */
  if (iVar7 != 0) {
                    /* try { // try from 0049eca8 to 0059ecc3 has its CatchHandler @ 0049f434 */
    uVar16 = *(ulong *)(get_cached_power(int)::powers_of_5_64 + (long)iVar7 * 8);
    uVar17 = (ulong)(iVar4 < 0x124);
    uVar6 = ((param_1 * 0x1a934f >> 0x13) - (iVar5 * 0x1a934f >> 0x13)) - iVar7;
                    /* try { // try from 0049ecc4 to 0059ed13 has its CatchHandler @ 0049ead8 */
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar16;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = lVar15 - uVar17;
    uVar13 = SUB168(auVar8 * auVar10,8);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar12;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar16;
    uVar3 = uVar13 + uVar12 * uVar16;
    uVar14 = uVar3 << ((ulong)-uVar6 & 0x3f) | uVar16 * (lVar15 - uVar17) >> ((ulong)uVar6 & 0x3f);
    uVar12 = (SUB168(auVar9 * auVar11,8) + (ulong)CARRY8(uVar13,uVar12 * uVar16) <<
              ((ulong)-uVar6 & 0x3f) | uVar3 >> ((ulong)uVar6 & 0x3f)) +
             (ulong)CARRY8(uVar14,uVar17);
    uVar6 = param_1 + 0x133;
    if (-1 < (int)uVar2) {
      uVar6 = uVar2;
    }
                    /* try { // try from 0049ed14 to 0059ed2b has its CatchHandler @ 0049f40c */
    lVar15 = uVar14 + uVar17 +
             ((ulong)(*(uint *)(get_cached_power(int)::pow10_recovery_errors +
                               (long)((int)uVar6 >> 4) * 4) >>
                     ((ulong)((uVar2 - (uVar6 & 0x7ffffff0)) * 2) & 0x3f)) & 3);
  }
  auVar18._8_8_ = uVar12;
  auVar18._0_8_ = lVar15;
  return auVar18;
}


// ==== 0049ed58  thousands_sep_impl<char>  size=220

/* fmt::v8::detail::thousands_sep_result<char>
   fmt::v8::detail::thousands_sep_impl<char>(fmt::v8::detail::locale_ref) */

void __thiscall fmt::v8::detail::thousands_sep_impl<char>(undefined8 *param_1,detail *this)

{
  ulong uVar1;
  long lVar2;
  undefined1 uVar3;
  long *plVar4;
  locale local_50;
  undefined7 uStack_4f;
  ulong uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (this == (detail *)0x0) {
    std::__ndk1::locale::locale(&local_50);
  }
  else {
                    /* try { // try from 0049ed88 to 0059edc7 has its CatchHandler @ 0049f3d8 */
    std::__ndk1::locale::locale(&local_50,(locale *)this);
  }
  plVar4 = (long *)std::__ndk1::locale::use_facet(&local_50,(id *)std::__ndk1::numpunct<char>::id);
  std::__ndk1::locale::~locale(&local_50);
  (**(code **)(*plVar4 + 0x28))(&local_50,plVar4);
  uVar1 = (ulong)((byte)local_50 >> 1);
  if (((byte)local_50 & 1) != 0) {
    uVar1 = uStack_48;
  }
  if (uVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
  }
                    /* try { // try from 0049edf8 to 0059ee13 has its CatchHandler @ 0049f430 */
  *(undefined1 *)(param_1 + 3) = uVar3;
  param_1[2] = local_40;
  param_1[1] = uStack_48;
  *param_1 = CONCAT71(uStack_4f,local_50);
                    /* try { // try from 0049ee18 to 0059ee27 has its CatchHandler @ 0049f2c8 */
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* try { // try from 0049ee28 to 0059ee33 has its CatchHandler @ 0049f3c4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049ee60  decimal_point_impl<char>  size=136

/* char fmt::v8::detail::decimal_point_impl<char>(fmt::v8::detail::locale_ref) */

char fmt::v8::detail::decimal_point_impl<char>(locale *param_1)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  locale alStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 == (locale *)0x0) {
    std::__ndk1::locale::locale(alStack_30);
  }
  else {
                    /* try { // try from 0049ee88 to 0059eec7 has its CatchHandler @ 0049f3a8 */
    std::__ndk1::locale::locale(alStack_30,param_1);
  }
  plVar3 = (long *)std::__ndk1::locale::use_facet(alStack_30,(id *)std::__ndk1::numpunct<char>::id);
  cVar2 = (**(code **)(*plVar3 + 0x18))();
  std::__ndk1::locale::~locale(alStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return cVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049eefc  snprintf_float<double>  size=848

/* int fmt::v8::detail::snprintf_float<double>(double, int, fmt::v8::detail::float_specs,
   fmt::v8::detail::buffer<char>&) */

int fmt::v8::detail::snprintf_float<double>
              (undefined8 param_1,uint param_2,ulong param_3,undefined8 *param_4)

{
  char *__s;
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  ulong uVar8;
  undefined1 uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  char local_80 [8];
  long local_78;
  
                    /* try { // try from 0049ef08 to 0059ef23 has its CatchHandler @ 0049f42c */
  lVar2 = tpidr_el0;
  uVar1 = param_2 - 1;
                    /* try { // try from 0049ef28 to 0059ef37 has its CatchHandler @ 0049f2c4 */
  if ((int)param_2 < 0) {
    uVar1 = 5;
  }
  local_78 = *(long *)(lVar2 + 0x28);
  uVar3 = (uint)(param_3 >> 0x20);
                    /* try { // try from 0049ef38 to 0059ef43 has its CatchHandler @ 0049f394 */
  uVar4 = uVar3 & 0xff;
  if (1 < uVar4) {
    uVar1 = param_2;
  }
                    /* try { // try from 0049ef44 to 0059ef8b has its CatchHandler @ 0049f378 */
  puVar6 = (undefined2 *)((ulong)local_80 | 1);
  local_80[0] = '%';
  if (((param_3 >> 0x34 & 1) != 0) && ((uVar3 & 0xff) == 3)) {
    puVar6 = (undefined2 *)((ulong)local_80 | 2);
    local_80[1] = 0x23;
  }
  puVar7 = puVar6;
  if (-1 < (int)uVar1) {
    puVar7 = puVar6 + 1;
    *puVar6 = 0x2a2e;
  }
  if (uVar4 == 3) {
    uVar9 = 0x61;
    if ((param_3 & 0x1000000000000) != 0) {
      uVar9 = 0x41;
    }
  }
  else {
    uVar9 = 0x65;
    if (uVar4 == 2) {
      uVar9 = 0x66;
    }
  }
  *(undefined1 *)puVar7 = uVar9;
                    /* try { // try from 0049efbc to 0059efd7 has its CatchHandler @ 0049f428 */
  *(undefined1 *)((long)puVar7 + 1) = 0;
  lVar15 = param_4[2];
  while( true ) {
    while( true ) {
      lVar16 = param_4[1];
      __s = (char *)(lVar16 + lVar15);
      uVar13 = param_4[3] - lVar15;
                    /* try { // try from 0049efdc to 0059efeb has its CatchHandler @ 0049f2c0 */
      if ((int)uVar1 < 0) {
                    /* try { // try from 0049eff8 to 0059f03f has its CatchHandler @ 0049f348 */
        uVar4 = snprintf(__s,uVar13,local_80,param_1);
      }
      else {
                    /* try { // try from 0049efec to 0059eff7 has its CatchHandler @ 0049f364 */
        uVar4 = snprintf(__s,uVar13,local_80,param_1,(ulong)uVar1);
      }
      uVar14 = (ulong)uVar4;
      if (-1 < (int)uVar4) break;
      if (param_4[3] != -1) {
        (**(code **)*param_4)(param_4,param_4[3] + 1);
      }
    }
    if (uVar14 < uVar13) break;
    if ((ulong)param_4[3] < lVar15 + 1 + uVar14) {
      (**(code **)*param_4)(param_4);
    }
  }
  if ((uVar3 & 0xff) == 2) {
    if (uVar1 != 0) {
      lVar15 = 0;
                    /* try { // try from 0049f0ac to 0059f0f7 has its CatchHandler @ 0049f318 */
      do {
        lVar16 = lVar15 + uVar14;
        lVar15 = lVar15 + -1;
      } while ((byte)__s[lVar16 + -1] - 0x30 < 10);
      memmove(__s + lVar15 + uVar14,__s + lVar15 + uVar14 + 1,(ulong)~(uint)lVar15);
      uVar13 = param_4[3];
      uVar14 = (ulong)(uVar4 - 1);
      if (uVar13 < uVar14) {
        (**(code **)*param_4)(param_4,uVar14);
        uVar13 = param_4[3];
      }
      if (uVar14 <= uVar13) {
        uVar13 = uVar14;
      }
      param_4[2] = uVar13;
      iVar5 = (uint)lVar15 + 1;
      goto LAB_0049f214;
    }
    uVar13 = param_4[3];
    if (uVar13 < uVar14) {
      (**(code **)*param_4)(param_4,uVar14);
      uVar13 = param_4[3];
    }
    if (uVar14 <= uVar13) {
      uVar13 = uVar14;
    }
LAB_0049f20c:
    iVar5 = 0;
  }
  else {
    if ((uVar3 & 0xff) == 3) {
                    /* try { // try from 0049f070 to 0059f08b has its CatchHandler @ 0049f424 */
      uVar13 = param_4[3];
      uVar14 = lVar15 + uVar14;
      if (uVar13 < uVar14) {
                    /* try { // try from 0049f090 to 0059f09f has its CatchHandler @ 0049f2bc */
        (**(code **)*param_4)(param_4,uVar14);
        uVar13 = param_4[3];
      }
      if (uVar14 <= uVar13) {
        uVar13 = uVar14;
      }
      goto LAB_0049f20c;
    }
    uVar8 = uVar14;
    lVar11 = 1;
    do {
      lVar10 = lVar11;
      uVar13 = uVar8;
      uVar8 = uVar13 - 1;
                    /* try { // try from 0049f128 to 0059f143 has its CatchHandler @ 0049f420 */
      lVar11 = lVar10 + -1;
    } while (__s[uVar8] != 'e');
    iVar12 = 0;
    do {
      lVar11 = lVar10 + uVar14;
                    /* try { // try from 0049f148 to 0059f157 has its CatchHandler @ 0049f2b8 */
      lVar10 = lVar10 + 1;
      iVar12 = (int)__s[lVar11] + iVar12 * 10 + -0x30;
                    /* try { // try from 0049f158 to 0059f163 has its CatchHandler @ 0049f304 */
    } while (lVar10 != 0);
    iVar5 = -iVar12;
    if (__s[uVar13] != '-') {
      iVar5 = iVar12;
    }
                    /* try { // try from 0049f164 to 0059f1ab has its CatchHandler @ 0049f2e8 */
    if (uVar8 == 1) {
      uVar8 = 0;
    }
    else {
      lVar16 = lVar15 + lVar16;
      lVar11 = -1;
      do {
        lVar16 = lVar16 + -1;
        lVar11 = lVar11 + -1;
      } while (*(char *)(lVar16 + uVar8) == '0');
      uVar8 = uVar8 + lVar11;
      memmove(__s + 1,__s + 2,uVar8 & 0xffffffff);
    }
    uVar13 = param_4[3];
                    /* try { // try from 0049f1ac to 0059f26b has its CatchHandler @ 0049ead8 */
    uVar14 = lVar15 + 1 + (uVar8 & 0xffffffff);
    if (uVar13 < uVar14) {
      (**(code **)*param_4)(param_4,uVar14);
      uVar13 = param_4[3];
    }
    if (uVar14 <= uVar13) {
      uVar13 = uVar14;
    }
    iVar5 = iVar5 - (int)uVar8;
  }
  param_4[2] = uVar13;
LAB_0049f214:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


// ==== 0049f24c  snprintf_float<long_double>  size=848

/* int fmt::v8::detail::snprintf_float<long double>(long double, int, fmt::v8::detail::float_specs,
   fmt::v8::detail::buffer<char>&) */

int fmt::v8::detail::snprintf_float<long_double>
              (undefined8 param_1,uint param_2,ulong param_3,undefined8 *param_4)

{
  char *__s;
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  ulong uVar8;
  undefined1 uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  char local_70 [8];
  long local_68;
  
                    /* try { // try from 0049f26c to 0059f277 has its CatchHandler @ 0049f434 */
  lVar2 = tpidr_el0;
  uVar1 = param_2 - 1;
                    /* try { // try from 0049f278 to 0059f283 has its CatchHandler @ 0049f430 */
  if ((int)param_2 < 0) {
    uVar1 = 5;
  }
                    /* try { // try from 0049f284 to 0059f28f has its CatchHandler @ 0049f42c */
  local_68 = *(long *)(lVar2 + 0x28);
  uVar3 = (uint)(param_3 >> 0x20);
  uVar4 = uVar3 & 0xff;
                    /* try { // try from 0049f290 to 0059f29b has its CatchHandler @ 0049f428 */
  if (1 < uVar4) {
    uVar1 = param_2;
  }
                    /* try { // try from 0049f29c to 0059f2a7 has its CatchHandler @ 0049f424 */
                    /* try { // try from 0049f2a8 to 0059f2b3 has its CatchHandler @ 0049f420 */
  puVar6 = (undefined2 *)((ulong)local_70 | 1);
  local_70[0] = '%';
                    /* try { // try from 0049f2b4 to 0059f49f has its CatchHandler @ 0049ead8 */
                    /* catch() { ... } // from try @ 0049f148 with catch @ 0049f2b8 */
                    /* catch() { ... } // from try @ 0049f090 with catch @ 0049f2bc */
  if (((param_3 >> 0x34 & 1) != 0) && ((uVar3 & 0xff) == 3)) {
                    /* catch() { ... } // from try @ 0049efdc with catch @ 0049f2c0 */
                    /* catch() { ... } // from try @ 0049ef28 with catch @ 0049f2c4 */
                    /* catch() { ... } // from try @ 0049ee18 with catch @ 0049f2c8 */
    puVar6 = (undefined2 *)((ulong)local_70 | 2);
                    /* catch() { ... } // from try @ 0049ed3c with catch @ 0049f2cc */
    local_70[1] = 0x23;
  }
                    /* catch() { ... } // from try @ 0049ec8c with catch @ 0049f2d0 */
  puVar7 = puVar6;
  if (-1 < (int)uVar1) {
    puVar7 = puVar6 + 1;
                    /* catch() { ... } // from try @ 0049ec70 with catch @ 0049f2d4 */
                    /* catch() { ... } // from try @ 0049ec4c with catch @ 0049f2d8 */
    *puVar6 = 0x2a2e;
  }
                    /* catch() { ... } // from try @ 0049ec38 with catch @ 0049f2dc */
                    /* catch() { ... } // from try @ 0049ec10 with catch @ 0049f2e0 */
                    /* catch() { ... } // from try @ 0049ebf4 with catch @ 0049f2e4 */
  *(undefined1 *)puVar7 = 0x4c;
                    /* catch() { ... } // from try @ 0049f164 with catch @ 0049f2e8 */
  if (uVar4 == 3) {
    uVar9 = 0x61;
    if ((param_3 & 0x1000000000000) != 0) {
      uVar9 = 0x41;
    }
  }
  else {
    uVar9 = 0x65;
                    /* catch() { ... } // from try @ 0049f158 with catch @ 0049f304 */
    if (uVar4 == 2) {
      uVar9 = 0x66;
    }
  }
  *(undefined1 *)((long)puVar7 + 1) = uVar9;
  *(undefined1 *)(puVar7 + 1) = 0;
  lVar15 = param_4[2];
                    /* catch() { ... } // from try @ 0049f0ac with catch @ 0049f318 */
  while( true ) {
    while( true ) {
      lVar16 = param_4[1];
      __s = (char *)(lVar16 + lVar15);
      uVar13 = param_4[3] - lVar15;
                    /* catch() { ... } // from try @ 0049f0a0 with catch @ 0049f334 */
      if ((int)uVar1 < 0) {
        uVar4 = snprintf(__s,uVar13,local_70,param_1);
      }
      else {
        uVar4 = snprintf(__s,uVar13,local_70,param_1,(ulong)uVar1);
                    /* catch() { ... } // from try @ 0049eff8 with catch @ 0049f348 */
      }
      uVar14 = (ulong)uVar4;
      if (-1 < (int)uVar4) break;
                    /* catch() { ... } // from try @ 0049ef38 with catch @ 0049f394 */
      if (param_4[3] != -1) {
                    /* catch() { ... } // from try @ 0049ee88 with catch @ 0049f3a8 */
        (**(code **)*param_4)(param_4,param_4[3] + 1);
      }
    }
                    /* catch() { ... } // from try @ 0049efec with catch @ 0049f364 */
    if (uVar14 < uVar13) break;
    if ((ulong)param_4[3] < lVar15 + 1 + uVar14) {
                    /* catch() { ... } // from try @ 0049ef44 with catch @ 0049f378 */
      (**(code **)*param_4)(param_4);
    }
  }
  if ((uVar3 & 0xff) == 2) {
    if (uVar1 != 0) {
      lVar15 = 0;
      do {
        lVar16 = lVar15 + uVar14;
                    /* catch() { ... } // from try @ 0049ed14 with catch @ 0049f40c */
        lVar15 = lVar15 + -1;
      } while ((byte)__s[lVar16 + -1] - 0x30 < 10);
                    /* catch() { ... } // from try @ 0049f128 with catch @ 0049f420
                       catch() { ... } // from try @ 0049f2a8 with catch @ 0049f420 */
                    /* catch() { ... } // from try @ 0049f070 with catch @ 0049f424
                       catch() { ... } // from try @ 0049f29c with catch @ 0049f424 */
                    /* catch() { ... } // from try @ 0049efbc with catch @ 0049f428
                       catch() { ... } // from try @ 0049f290 with catch @ 0049f428 */
      memmove(__s + lVar15 + uVar14,__s + lVar15 + uVar14 + 1,(ulong)~(uint)lVar15);
                    /* catch() { ... } // from try @ 0049ef08 with catch @ 0049f42c
                       catch() { ... } // from try @ 0049f284 with catch @ 0049f42c */
      uVar13 = param_4[3];
                    /* catch() { ... } // from try @ 0049edf8 with catch @ 0049f430
                       catch() { ... } // from try @ 0049f278 with catch @ 0049f430 */
      uVar14 = (ulong)(uVar4 - 1);
                    /* catch() { ... } // from try @ 0049eca8 with catch @ 0049f434
                       catch() { ... } // from try @ 0049f26c with catch @ 0049f434 */
      if (uVar13 < uVar14) {
        (**(code **)*param_4)(param_4,uVar14);
        uVar13 = param_4[3];
      }
      if (uVar14 <= uVar13) {
        uVar13 = uVar14;
      }
      param_4[2] = uVar13;
      iVar5 = (uint)lVar15 + 1;
      goto LAB_0049f568;
    }
    uVar13 = param_4[3];
    if (uVar13 < uVar14) {
      (**(code **)*param_4)(param_4,uVar14);
      uVar13 = param_4[3];
    }
    if (uVar14 <= uVar13) {
      uVar13 = uVar14;
    }
LAB_0049f560:
    iVar5 = 0;
  }
  else {
    if ((uVar3 & 0xff) == 3) {
                    /* catch() { ... } // from try @ 0049ee28 with catch @ 0049f3c4 */
      uVar13 = param_4[3];
      uVar14 = lVar15 + uVar14;
      if (uVar13 < uVar14) {
                    /* catch() { ... } // from try @ 0049ed88 with catch @ 0049f3d8 */
        (**(code **)*param_4)(param_4,uVar14);
        uVar13 = param_4[3];
      }
      if (uVar14 <= uVar13) {
        uVar13 = uVar14;
      }
      goto LAB_0049f560;
    }
    uVar8 = uVar14;
    lVar11 = 1;
    do {
      lVar10 = lVar11;
      uVar13 = uVar8;
      uVar8 = uVar13 - 1;
      lVar11 = lVar10 + -1;
    } while (__s[uVar8] != 'e');
    iVar12 = 0;
    do {
      lVar11 = lVar10 + uVar14;
      lVar10 = lVar10 + 1;
      iVar12 = (int)__s[lVar11] + iVar12 * 10 + -0x30;
    } while (lVar10 != 0);
    iVar5 = -iVar12;
    if (__s[uVar13] != '-') {
      iVar5 = iVar12;
    }
    if (uVar8 == 1) {
      uVar8 = 0;
    }
    else {
      lVar16 = lVar15 + lVar16;
      lVar11 = -1;
      do {
        lVar16 = lVar16 + -1;
        lVar11 = lVar11 + -1;
      } while (*(char *)(lVar16 + uVar8) == '0');
      uVar8 = uVar8 + lVar11;
      memmove(__s + 1,__s + 2,uVar8 & 0xffffffff);
    }
    uVar13 = param_4[3];
    uVar14 = lVar15 + 1 + (uVar8 & 0xffffffff);
    if (uVar13 < uVar14) {
                    /* try { // try from 0049f51c to 0059f5ef has its CatchHandler @ 0049f51c
                       catch() { ... } // from try @ 0049f51c with catch @ 0049f51c
                       catch() { ... } // from try @ 0049f668 with catch @ 0049f51c
                       catch() { ... } // from try @ 0049f6fc with catch @ 0049f51c */
      (**(code **)*param_4)(param_4,uVar14);
      uVar13 = param_4[3];
    }
    if (uVar14 <= uVar13) {
      uVar13 = uVar14;
    }
    iVar5 = iVar5 - (int)uVar8;
  }
  param_4[2] = uVar13;
LAB_0049f568:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


// ==== 0049f59c  format_float<double>  size=1716

/* int fmt::v8::detail::format_float<double>(double, int, fmt::v8::detail::float_specs,
   fmt::v8::detail::buffer<char>&) */

int fmt::v8::detail::format_float<double>
              (double param_1,uint param_2,ulong param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  detail *pdVar8;
  format_error *this;
  undefined1 uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [12];
  undefined1 *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  undefined1 local_84;
  uint local_7c;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar21 = param_3 & 0xff00000000;
  bVar4 = uVar21 == 0x200000000;
  uVar20 = (ulong)param_2;
  if (param_1 <= 0.0) {
    if (((int)param_2 < 1) || (uVar21 != 0x200000000)) {
      lVar13 = param_4[2];
      uVar20 = lVar13 + 1;
      if ((ulong)param_4[3] < uVar20) {
                    /* try { // try from 0049f9b8 to 0059fa1b has its CatchHandler @ 0049fbd8 */
        (**(code **)*param_4)(param_4);
        lVar13 = param_4[2];
        uVar20 = lVar13 + 1;
      }
      param_4[2] = uVar20;
      *(undefined1 *)(param_4[1] + lVar13) = 0x30;
      uVar18 = 0;
    }
    else {
      uVar21 = param_4[3];
                    /* try { // try from 0049f95c to 0059f98f has its CatchHandler @ 0049fbf0 */
      if (uVar21 < uVar20) {
        (**(code **)*param_4)(param_4,uVar20);
        uVar21 = param_4[3];
      }
      if (uVar20 <= uVar21) {
        uVar21 = uVar20;
      }
      param_4[2] = uVar21;
      memset((void *)param_4[1],0x30,uVar20);
      uVar18 = -param_2;
    }
  }
  else {
                    /* try { // try from 0049f5f0 to 0059f5fb has its CatchHandler @ 0049f750 */
    if ((param_3 >> 0x33 & 1) != 0) {
      iVar6 = snprintf_float<double>(param_1,uVar20,param_3,param_4);
      if (*(long *)(lVar3 + 0x28) == local_78) {
        return iVar6;
      }
      goto LAB_0049fc4c;
    }
    if ((int)param_2 < 0) {
      if ((param_3 >> 0x32 & 1) == 0) {
        auVar25 = dragonbox::to_decimal<double>(param_1);
        write<char,fmt::v8::appender,unsigned_long,0>(param_4,auVar25._0_8_);
        uVar18 = auVar25._8_4_;
      }
      else {
        uVar7 = dragonbox::to_decimal<float>((float)param_1);
                    /* try { // try from 0049fa3c to 0059fa9f has its CatchHandler @ 0049fbc0 */
        FUN_0031c884(param_4,uVar7);
        uVar18 = (uint)((ulong)uVar7 >> 0x20);
      }
      goto LAB_0049fbbc;
    }
    uVar10 = (uint)((ulong)param_1 >> 0x34);
                    /* try { // try from 0049f5fc to 0059f60b has its CatchHandler @ 0049f79c */
                    /* try { // try from 0049f60c to 0059f617 has its CatchHandler @ 0049f784 */
    uVar18 = uVar10 & 0x7ff;
    pdVar8 = (detail *)((ulong)param_1 & 0xfffffffffffff);
    if (uVar18 != 0) {
      pdVar8 = (detail *)((ulong)param_1 & 0xfffffffffffff | 0x10000000000000);
    }
    iVar6 = -0x432;
    if (uVar18 != 0) {
      iVar6 = (uVar10 & 0x7ff) - 0x433;
    }
                    /* try { // try from 0049f634 to 0059f667 has its CatchHandler @ 0049f768 */
    auVar24 = normalize<0>();
    iVar5 = (int)((ulong)((-0x3d00000000 - (auVar24._8_8_ << 0x20) >> 0x20) * 0x4d104d42 +
                         0xffffffff) >> 0x20);
    uVar10 = iVar5 + 0x15b;
                    /* try { // try from 0049f668 to 0059f6e3 has its CatchHandler @ 0049f51c */
    uVar16 = iVar5 + 0x162;
    if (-1 < (int)uVar10) {
      uVar16 = uVar10;
    }
    lVar13 = ((long)((ulong)uVar16 << 0x20) >> 0x23) + 1;
    local_98 = (undefined1 *)param_4[1];
    local_90 = 0;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = *(ulong *)(basic_impl_data<void>::pow10_significands + lVar13 * 8);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = auVar24._0_8_;
    iVar5 = auVar24._8_4_ + (int)*(short *)(basic_impl_data<void>::pow10_exponents + lVar13 * 2);
    uVar22 = SUB168(auVar1 * auVar2,8) -
             ((long)(*(ulong *)(basic_impl_data<void>::pow10_significands + lVar13 * 8) *
                    auVar24._0_8_) >> 0x3f);
    uVar17 = (ulong)(uint)-iVar5;
    uVar15 = uVar22 >> (uVar17 & 0x3f);
    uVar20 = *(long *)(&DAT_0023ac68 + (ulong)((uint)LZCOUNT((uint)uVar15 | 1) ^ 0x1f) * 8) +
             (uVar15 & 0xffffffff);
    local_88 = (int)lVar13 * -8 + 0x15c;
    uVar11 = uVar20 >> 0x20;
    local_7c = (uint)(uVar20 >> 0x20);
                    /* try { // try from 0049f6e4 to 0059f6fb has its CatchHandler @ 0049f754 */
    uVar19 = (ulong)(-iVar5 - 0x40);
    local_8c = param_2;
    local_84 = bVar4;
    if (uVar21 == 0x200000000) {
                    /* try { // try from 0049f6fc to 0059f7b7 has its CatchHandler @ 0049f51c */
      iVar5 = local_88 + local_7c;
      if ((0 < iVar5) && (0x7fffffff - iVar5 < (int)param_2)) {
        this = (format_error *)__cxa_allocate_exception(0x10);
        format_error::format_error(this,"number is too big");
                    /* WARNING: Subroutine does not return */
        __cxa_throw(this,&format_error::typeinfo,format_error::~format_error);
      }
      local_8c = iVar5 + param_2;
      if (0 < (int)local_8c) goto LAB_0049f728;
      if ((int)local_8c < 0) goto LAB_0049fb20;
                    /* try { // try from 0049faa8 to 0059fb0b has its CatchHandler @ 0049fba4 */
      lVar12 = *(long *)(basic_impl_data<void>::power_of_10_64 +
                        ((long)(uVar20 - 0x100000000) >> 0x20) * 8) << (uVar19 & 0x3f);
      if ((uVar22 / 10 <= lVar12 - uVar22 / 10) && (0x13 < lVar12 + (uVar22 / 10) * -2)) {
        uVar9 = 0x30;
                    /* try { // try from 0049fb0c to 0059fc0b has its CatchHandler @ 0049f7b8 */
LAB_0049fb14:
        local_90 = 1;
        *local_98 = uVar9;
        goto LAB_0049fb20;
      }
      if ((99 < uVar22) && (uVar20 = uVar22 / 10 - 10, lVar12 - uVar20 <= uVar20)) {
        uVar9 = 0x31;
        goto LAB_0049fb14;
      }
      uVar10 = 0;
LAB_0049f8fc:
      local_7c = local_90 + (int)lVar13 * -8 + local_7c + 0x15b;
      if ((param_3 >> 0x32 & 1) == 0) {
                    /* try { // try from 0049f934 to 0059f94b has its CatchHandler @ 0049fb90 */
        bVar4 = (detail *)((ulong)param_1 & 0xfffffffffffff) == (detail *)0x0 && 1 < uVar18;
      }
      else {
        fVar23 = (float)param_1;
        uVar16 = (uint)fVar23 >> 0x17;
        uVar18 = (uint)fVar23 & 0x7fffff;
        pdVar8 = (detail *)(ulong)uVar18;
        if (uVar16 != 0) {
          pdVar8 = (detail *)((ulong)uVar18 | 0x800000);
        }
        iVar6 = -0x95;
        if (uVar16 != 0) {
          iVar6 = uVar16 - 0x96;
        }
        bVar4 = (uint)fVar23 >> 0x18 != 0 && uVar18 == 0;
      }
      if (0x2fe < (int)uVar10) {
        uVar10 = 0x2ff;
      }
      format_dragon(pdVar8,iVar6,bVar4,uVar10,param_4,&local_7c);
    }
    else {
LAB_0049f728:
      uVar17 = 1L << (uVar17 & 0x3f);
      uVar20 = uVar17 - 1;
      uVar22 = uVar20 & uVar22;
      do {
                    /* catch() { ... } // from try @ 0049f5f0 with catch @ 0049f750 */
                    /* catch() { ... } // from try @ 0049f6e4 with catch @ 0049f754 */
        uVar14 = (uint)uVar15;
        uVar10 = 0;
        uVar16 = uVar14;
                    /* catch() { ... } // from try @ 0049f634 with catch @ 0049f768 */
        switch((int)uVar11) {
        case 1:
          goto switchD_0049f76c_caseD_1;
        case 2:
          uVar16 = (uint)((uVar15 & 0xffffffff) / 10);
          iVar5 = 10;
                    /* catch() { ... } // from try @ 0049f60c with catch @ 0049f784 */
          goto LAB_0049f7d8;
        case 3:
                    /* try { // try from 0049f7b8 to 0059f8b3 has its CatchHandler @ 0049f7b8
                       catch() { ... } // from try @ 0049f7b8 with catch @ 0049f7b8
                       catch() { ... } // from try @ 0049f8c0 with catch @ 0049f7b8
                       catch() { ... } // from try @ 0049fb0c with catch @ 0049f7b8 */
          uVar16 = (uint)((uVar15 & 0xffffffff) / 100);
          iVar5 = 100;
          goto LAB_0049f7d8;
        case 4:
          uVar16 = (uint)((uVar15 & 0xffffffff) / 1000);
          iVar5 = 1000;
LAB_0049f7d8:
          uVar10 = uVar14 - uVar16 * iVar5;
          goto switchD_0049f76c_caseD_1;
        case 5:
          uVar16 = (uint)((uVar15 & 0xffffffff) / 10000);
          uVar10 = 10000;
                    /* catch() { ... } // from try @ 0049f5fc with catch @ 0049f79c */
          goto LAB_0049f81c;
        case 6:
          uVar10 = 100000;
          break;
        case 7:
          uVar10 = 1000000;
          break;
        case 8:
          uVar10 = 10000000;
          break;
        case 9:
          uVar10 = 100000000;
          break;
        case 10:
          uVar10 = 1000000000;
          break;
        default:
          uVar16 = 0;
          uVar10 = uVar14;
          goto switchD_0049f76c_caseD_1;
        }
        uVar16 = 0;
        if (uVar10 != 0) {
          uVar16 = uVar14 / uVar10;
        }
LAB_0049f81c:
        uVar10 = uVar14 - uVar16 * uVar10;
switchD_0049f76c_caseD_1:
        lVar12 = (long)(int)uVar11 + -1;
        local_7c = (uint)lVar12;
        iVar5 = gen_digits_handler::on_digit
                          ((gen_digits_handler *)&local_98,(char)uVar16 + '0',
                           *(long *)(basic_impl_data<void>::power_of_10_64 + lVar12 * 8) <<
                           (uVar19 & 0x3f),((ulong)uVar10 << (uVar19 & 0x3f)) + uVar22,1,true);
        if (iVar5 != 0) goto LAB_0049f8e8;
        uVar11 = (ulong)local_7c;
        uVar15 = (ulong)uVar10;
      } while (0 < (int)local_7c);
      uVar11 = uVar20 & uVar22 * 10;
      local_7c = local_7c - 1;
      iVar5 = gen_digits_handler::on_digit
                        ((gen_digits_handler *)&local_98,
                         (char)(uVar22 * 10 >> (uVar19 & 0x3f)) + '0',uVar17,uVar11,10,false);
      if (iVar5 == 0) {
        uVar22 = 10;
        do {
          uVar15 = uVar11 * 10;
                    /* try { // try from 0049f8b4 to 0059f8bf has its CatchHandler @ 0049fbf0 */
          uVar22 = uVar22 * 10;
          uVar11 = uVar20 & uVar11 * 10;
                    /* try { // try from 0049f8c0 to 0059f933 has its CatchHandler @ 0049f7b8 */
          local_7c = local_7c - 1;
          iVar5 = gen_digits_handler::on_digit
                            ((gen_digits_handler *)&local_98,(char)(uVar15 >> (uVar19 & 0x3f)) + '0'
                             ,uVar17,uVar11,uVar22,false);
        } while (iVar5 == 0);
      }
LAB_0049f8e8:
      uVar10 = local_8c;
      if (iVar5 == 2) goto LAB_0049f8fc;
LAB_0049fb20:
      uVar22 = (ulong)local_90;
      local_7c = local_7c + local_88;
      uVar20 = param_4[3];
      if (uVar20 < uVar22) {
        (**(code **)*param_4)(param_4,uVar22);
        uVar20 = param_4[3];
      }
      if (uVar22 <= uVar20) {
        uVar20 = uVar22;
      }
      param_4[2] = uVar20;
    }
    uVar18 = local_7c;
    if ((uVar21 != 0x200000000) && ((param_3 >> 0x34 & 1) == 0)) {
      uVar20 = param_4[2];
      if (uVar20 != 0) {
        do {
          if (*(char *)(param_4[1] + -1 + uVar20) != '0') {
            uVar21 = param_4[3];
            if (uVar21 < uVar20) {
                    /* try { // try from 0049fc0c to 0059fd2f has its CatchHandler @ 0049fc0c
                       catch() { ... } // from try @ 0049fc0c with catch @ 0049fc0c
                       catch() { ... } // from try @ 0049fd48 with catch @ 0049fc0c */
              (**(code **)*param_4)(param_4,uVar20);
              uVar21 = param_4[3];
            }
            goto LAB_0049fbac;
          }
                    /* catch() { ... } // from try @ 0049f934 with catch @ 0049fb90 */
          uVar20 = uVar20 - 1;
          local_7c = local_7c + 1;
        } while (uVar20 != 0);
      }
                    /* catch() { ... } // from try @ 0049faa8 with catch @ 0049fba4 */
      uVar21 = param_4[3];
      uVar20 = 0;
LAB_0049fbac:
      if (uVar20 <= uVar21) {
        uVar21 = uVar20;
      }
      param_4[2] = uVar21;
      uVar18 = local_7c;
    }
  }
LAB_0049fbbc:
                    /* catch() { ... } // from try @ 0049fa3c with catch @ 0049fbc0 */
  if (*(long *)(lVar3 + 0x28) == local_78) {
                    /* catch() { ... } // from try @ 0049f9b8 with catch @ 0049fbd8 */
                    /* catch() { ... } // from try @ 0049f8b4 with catch @ 0049fbf0
                       catch() { ... } // from try @ 0049f95c with catch @ 0049fbf0 */
    return uVar18;
  }
LAB_0049fc4c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049fc64  write<char,fmt::v8::appender,unsigned_long,0>  size=184

/* fmt::v8::appender fmt::v8::detail::write<char, fmt::v8::appender, unsigned long,
   0>(fmt::v8::appender, unsigned long) */

long fmt::v8::detail::write<char,fmt::v8::appender,unsigned_long,0>(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined1 auStack_3c [20];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  lVar2 = *(long *)(param_1 + 0x10);
  uVar1 = lVar2 + ((ulong)(byte)(&DAT_0023ad68)[LZCOUNT(param_2 | 1) ^ 0x3f] -
                  (ulong)(param_2 <
                         *(ulong *)(&DAT_0023ada8 +
                                   (ulong)(byte)(&DAT_0023ad68)[LZCOUNT(param_2 | 1) ^ 0x3f] * 8)));
  if (uVar1 <= *(ulong *)(param_1 + 0x18)) {
    *(ulong *)(param_1 + 0x10) = uVar1;
    if (*(long *)(param_1 + 8) != 0) {
      FUN_0031ca54(*(long *)(param_1 + 8) + lVar2);
      goto LAB_0049fcf4;
    }
  }
  FUN_0031ca54(auStack_3c);
  param_1 = FUN_0031c7ac(auStack_3c,extraout_x1,param_1);
LAB_0049fcf4:
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049fd1c  normalize<0>  size=64

/* fmt::v8::detail::fp fmt::v8::detail::normalize<0>(fmt::v8::detail::fp) */

undefined1  [16] __thiscall fmt::v8::detail::normalize<0>(detail *this,ulong param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  
  if (((ulong)this >> 0x34 & 1) == 0) {
    uVar1 = (LZCOUNT((ulong)this & 0xfffffffffffff) | 0xffffffffffffffc0U) + 0x35;
                    /* try { // try from 0049fd30 to 0059fd47 has its CatchHandler @ 0049fd8c */
    this = (detail *)((long)this << (uVar1 & 0x3f));
    do {
      uVar1 = uVar1 - 1;
      param_2 = (ulong)((int)param_2 - 1) | param_2 & 0xffffffff00000000;
    } while (uVar1 != 0);
  }
                    /* try { // try from 0049fd48 to 0059fda7 has its CatchHandler @ 0049fc0c */
  auVar2._0_8_ = (long)this << 0xb;
  auVar2._8_8_ = (ulong)((int)param_2 - 0xb) | param_2 & 0xffffffff00000000;
  return auVar2;
}


// ==== 0049fd5c  format_dragon  size=1416

/* fmt::v8::detail::format_dragon(fmt::v8::detail::fp, bool, int, fmt::v8::detail::buffer<char>&,
   int&) */

void __thiscall
fmt::v8::detail::format_dragon
          (detail *this,int param_2,ulong param_3,uint param_4,undefined8 *param_5,int *param_6)

{
  bigint *this_00;
  long lVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined1 uVar9;
  ulong uVar10;
  ulong uVar11;
  bigint *pbVar12;
  ulong uVar13;
  undefined **local_330;
  undefined1 *local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [136];
  undefined4 local_288;
  undefined **local_280;
  undefined1 *local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [136];
  undefined4 local_1d8;
  undefined **local_1d0;
  undefined1 *local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [136];
  undefined4 local_128;
  undefined **local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [136];
  undefined4 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0049fd30 with catch @ 0049fd8c */
  local_70 = *(long *)(lVar1 + 0x28);
  iVar5 = 1;
                    /* try { // try from 0049fda8 to 0059ff3b has its CatchHandler @ 0049fda8
                       catch() { ... } // from try @ 0049fda8 with catch @ 0049fda8
                       catch() { ... } // from try @ 0049ffa0 with catch @ 0049fda8
                       catch() { ... } // from try @ 004a02e0 with catch @ 0049fda8
                       catch() { ... } // from try @ 004a05b0 with catch @ 0049fda8
                       catch() { ... } // from try @ 004a066c with catch @ 0049fda8 */
  if ((param_3 & 1) != 0) {
    iVar5 = 2;
  }
  uVar10 = (ulong)param_4;
  local_330 = &PTR_grow_0051bd90;
  uVar13 = (long)this << iVar5;
  uStack_108 = 0x20;
  local_110 = 0;
  local_78 = 0;
  uStack_1b8 = 0x20;
  local_1c0 = 0;
  local_128 = 0;
  uStack_268 = 0x20;
  local_270 = 0;
  local_1d8 = 0;
  uStack_318 = 0x20;
  local_320 = 0;
  local_288 = 0;
  local_328 = auStack_310;
  local_280 = local_330;
  local_278 = auStack_260;
  local_1d0 = local_330;
  local_1c8 = auStack_1b0;
  local_120 = local_330;
  local_118 = auStack_100;
  if (param_2 < 0) {
    if (*param_6 < 0) {
      bigint::assign_pow10((bigint *)&local_120,-*param_6);
      bigint::assign((bigint *)&local_280,(bigint *)&local_120);
                    /* try { // try from 004a00b4 to 005a00c3 has its CatchHandler @ 004a06dc */
      if ((param_3 & 1) == 0) {
        pbVar12 = (bigint *)0x0;
      }
      else {
        bigint::assign((bigint *)&local_330,(bigint *)&local_120);
        pbVar12 = (bigint *)&local_330;
                    /* try { // try from 004a00cc to 005a00db has its CatchHandler @ 004a06c4 */
        bigint::operator<<=((bigint *)&local_330,1);
      }
      bigint::multiply((bigint *)&local_120,uVar13);
      bigint::assign((bigint *)&local_1d0,1);
      bigint::operator<<=((bigint *)&local_1d0,iVar5 - param_2);
    }
    else {
      bigint::assign((bigint *)&local_120,uVar13);
      bigint::assign_pow10((bigint *)&local_1d0,*param_6);
      bigint::operator<<=((bigint *)&local_1d0,iVar5 - param_2);
      bigint::assign((bigint *)&local_280,1);
      if ((param_3 & 1) == 0) {
        pbVar12 = (bigint *)0x0;
      }
      else {
        pbVar12 = (bigint *)&local_330;
        bigint::assign((bigint *)&local_330,2);
      }
    }
  }
  else {
    bigint::assign((bigint *)&local_120,uVar13);
    bigint::operator<<=((bigint *)&local_120,param_2);
    bigint::assign((bigint *)&local_280,1);
    bigint::operator<<=((bigint *)&local_280,param_2);
    if ((param_3 & 1) == 0) {
      pbVar12 = (bigint *)0x0;
    }
    else {
      bigint::assign((bigint *)&local_330,1);
      pbVar12 = (bigint *)&local_330;
      bigint::operator<<=((bigint *)&local_330,param_2 + 1);
    }
    bigint::assign_pow10((bigint *)&local_1d0,*param_6);
    bigint::operator<<=((bigint *)&local_1d0,iVar5);
  }
  if (-1 < (int)param_4) {
    uVar13 = (long)(int)param_4 - 1;
    *param_6 = *param_6 - (int)uVar13;
    if (param_4 == 0) {
                    /* try { // try from 004a0030 to 005a003f has its CatchHandler @ 004a06e0 */
      bigint::multiply((bigint *)&local_1d0,10);
      iVar5 = add_compare((bigint *)&local_120,(bigint *)&local_120,(bigint *)&local_1d0);
      lVar8 = param_5[2];
      uVar9 = 0x30;
                    /* try { // try from 004a0048 to 005a0057 has its CatchHandler @ 004a06c8 */
      if (0 < iVar5) {
        uVar9 = 0x31;
      }
      uVar10 = lVar8 + 1;
      if ((ulong)param_5[3] < uVar10) {
        (**(code **)*param_5)(param_5);
                    /* try { // try from 004a0070 to 005a007f has its CatchHandler @ 004a06b0 */
        lVar8 = param_5[2];
        uVar10 = lVar8 + 1;
      }
      param_5[2] = uVar10;
      *(undefined1 *)(param_5[1] + lVar8) = uVar9;
                    /* try { // try from 004a0084 to 005a0093 has its CatchHandler @ 004a0684 */
    }
    else {
      uVar7 = param_5[3];
      uVar11 = (ulong)param_4;
      if (uVar7 < param_4) {
        (**(code **)*param_5)(param_5,uVar11);
        uVar7 = param_5[3];
      }
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      param_5[2] = uVar7;
                    /* try { // try from 0049ff3c to 0059ff4b has its CatchHandler @ 004a06d4 */
      if (1 < (int)param_4) {
        uVar7 = 0;
        do {
          cVar2 = bigint::divmod_assign((bigint *)&local_120,(bigint *)&local_1d0);
                    /* try { // try from 0049ff54 to 0059ff63 has its CatchHandler @ 004a06bc */
          *(char *)(param_5[1] + uVar7) = cVar2 + '0';
          bigint::multiply((bigint *)&local_120,10);
          uVar7 = uVar7 + 1;
        } while ((uVar13 & 0xffffffff) != uVar7);
      }
                    /* try { // try from 0049ff7c to 0059ff8b has its CatchHandler @ 004a06a4 */
      uVar4 = bigint::divmod_assign((bigint *)&local_120,(bigint *)&local_1d0);
                    /* try { // try from 0049ff90 to 0059ff9f has its CatchHandler @ 004a0678 */
      iVar5 = add_compare((bigint *)&local_120,(bigint *)&local_120,(bigint *)&local_1d0);
                    /* try { // try from 0049ffa0 to 0059ffef has its CatchHandler @ 0049fda8 */
      if ((0 < iVar5) || (((uVar4 & 1) != 0 && (iVar5 == 0)))) {
        if (uVar4 == 9) {
          *(undefined1 *)(param_5[1] + uVar13) = 0x3a;
          if (1 < (int)param_4) {
            lVar8 = (long)(int)(param_4 - 2);
            do {
              uVar4 = (int)uVar10 - 1;
              uVar10 = (ulong)uVar4;
              if (*(char *)(param_5[1] + uVar10) != ':') break;
              *(undefined1 *)(param_5[1] + uVar10) = 0x30;
                    /* try { // try from 0049fff0 to 005a0007 has its CatchHandler @ 004a07ac */
              *(char *)(param_5[1] + lVar8) = *(char *)(param_5[1] + lVar8) + '\x01';
              lVar8 = lVar8 + -1;
            } while (1 < (int)uVar4);
          }
          if (*(char *)param_5[1] == ':') {
            *(char *)param_5[1] = '1';
            *param_6 = *param_6 + 1;
          }
          goto LAB_004a021c;
        }
        uVar4 = uVar4 + 1;
      }
      *(char *)(param_5[1] + uVar13) = (char)uVar4 + '0';
    }
    goto LAB_004a021c;
  }
  lVar8 = param_5[1];
  this_00 = (bigint *)&local_280;
  if (pbVar12 != (bigint *)0x0) {
    this_00 = pbVar12;
  }
                    /* try { // try from 004a00f8 to 005a0107 has its CatchHandler @ 004a06ac */
  uVar4 = ~(uint)this & 1;
  uVar10 = 0;
  while( true ) {
    bVar3 = bigint::divmod_assign((bigint *)&local_120,(bigint *)&local_1d0);
                    /* try { // try from 004a0110 to 005a011f has its CatchHandler @ 004a0680 */
    iVar5 = compare((bigint *)&local_120,(bigint *)&local_280);
    iVar6 = add_compare((bigint *)&local_120,this_00,(bigint *)&local_1d0);
                    /* try { // try from 004a0130 to 005a013f has its CatchHandler @ 004a06d8 */
    uVar13 = uVar10 + 1;
    *(byte *)(lVar8 + uVar10) = bVar3 + 0x30;
                    /* try { // try from 004a0144 to 005a0153 has its CatchHandler @ 004a06c0 */
    if ((iVar5 < (int)uVar4) || (0 < (int)(iVar6 + uVar4))) break;
    bigint::multiply((bigint *)&local_120,10);
                    /* try { // try from 004a0160 to 005a016f has its CatchHandler @ 004a06a8 */
    bigint::multiply((bigint *)&local_280,10);
    uVar10 = uVar13;
    if (pbVar12 != (bigint *)0x0) {
                    /* try { // try from 004a0174 to 005a0183 has its CatchHandler @ 004a067c */
      bigint::multiply(this_00,10);
    }
  }
  if (iVar5 < (int)uVar4) {
                    /* try { // try from 004a01a0 to 005a01af has its CatchHandler @ 004a06d0 */
                    /* try { // try from 004a01b8 to 005a01c7 has its CatchHandler @ 004a06b8 */
    if ((0 < (int)(iVar6 + uVar4)) &&
       ((iVar5 = add_compare((bigint *)&local_120,(bigint *)&local_120,(bigint *)&local_1d0),
        0 < iVar5 || (((bVar3 & 1) != 0 && (iVar5 == 0)))))) {
      cVar2 = *(char *)(lVar8 + (uVar10 & 0xffffffff)) + '\x01';
      goto LAB_004a01d0;
    }
  }
  else {
    cVar2 = bVar3 + 0x31;
LAB_004a01d0:
    *(char *)(lVar8 + (uVar10 & 0xffffffff)) = cVar2;
  }
                    /* try { // try from 004a01d4 to 005a01e3 has its CatchHandler @ 004a06a0 */
  uVar7 = param_5[3];
  uVar11 = uVar13 & 0xffffffff;
  if (uVar7 < (uVar13 & 0xffffffff)) {
                    /* try { // try from 004a01f4 to 005a0203 has its CatchHandler @ 004a0674 */
    (**(code **)*param_5)(param_5,uVar11);
    uVar7 = param_5[3];
  }
  if (uVar11 <= uVar7) {
    uVar7 = uVar11;
  }
  param_5[2] = uVar7;
  *param_6 = *param_6 - (int)uVar10;
LAB_004a021c:
                    /* try { // try from 004a0220 to 005a022f has its CatchHandler @ 004a06cc */
  local_330 = &PTR_grow_0051bd90;
  if (local_328 != auStack_310) {
    operator_delete(local_328);
  }
                    /* try { // try from 004a0238 to 005a0247 has its CatchHandler @ 004a06b4 */
  local_280 = &PTR_grow_0051bd90;
  if (local_278 != auStack_260) {
    operator_delete(local_278);
  }
                    /* try { // try from 004a0260 to 005a026f has its CatchHandler @ 004a069c */
  local_1d0 = &PTR_grow_0051bd90;
  if (local_1c8 != auStack_1b0) {
    operator_delete(local_1c8);
  }
                    /* try { // try from 004a0274 to 005a0283 has its CatchHandler @ 004a0670 */
  local_120 = &PTR_grow_0051bd90;
  if (local_118 != auStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
                    /* try { // try from 004a0298 to 005a02df has its CatchHandler @ 004a06e4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004a02e0 to 005a031b has its CatchHandler @ 0049fda8 */
  __stack_chk_fail();
}


// ==== 004a0390  format_float<long_double>  size=644

/* int fmt::v8::detail::format_float<long double>(long double, int, fmt::v8::detail::float_specs,
   fmt::v8::detail::buffer<char>&) */

int fmt::v8::detail::format_float<long_double>
              (undefined8 param_1,uint param_2,ulong param_3,undefined8 *param_4)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  detail *pdVar13;
  undefined8 uVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  float fVar10;
  double dVar11;
  undefined1 auVar12 [12];
  int local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  iVar3 = FUN_005053fc(param_1,0);
                    /* try { // try from 004a03d8 to 005a03e7 has its CatchHandler @ 004a07c0 */
  if (iVar3 < 1) {
    if (((int)param_2 < 1) || ((param_3 & 0xff00000000) != 0x200000000)) {
      lVar6 = param_4[2];
      uVar8 = lVar6 + 1;
      if ((ulong)param_4[3] < uVar8) {
        (**(code **)*param_4)(param_4);
        lVar6 = param_4[2];
        uVar8 = lVar6 + 1;
      }
      param_4[2] = uVar8;
                    /* try { // try from 004a0494 to 005a04a3 has its CatchHandler @ 004a07c0 */
      *(undefined1 *)(param_4[1] + lVar6) = 0x30;
      iVar3 = 0;
    }
    else {
      uVar8 = param_4[3];
      uVar7 = (ulong)param_2;
      if (uVar8 < param_2) {
        (**(code **)*param_4)(param_4,uVar7);
        uVar8 = param_4[3];
      }
      if (uVar7 <= uVar8) {
        uVar8 = uVar7;
      }
                    /* try { // try from 004a0444 to 005a046f has its CatchHandler @ 004a0748 */
      param_4[2] = uVar8;
      memset((void *)param_4[1],0x30,uVar7);
      iVar3 = -param_2;
    }
  }
  else {
    if ((param_3 >> 0x33 & 1) != 0) {
                    /* try { // try from 004a04a4 to 005a04af has its CatchHandler @ 004a0734 */
      iVar3 = snprintf_float<long_double>(param_1,param_2,param_3,param_4);
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return iVar3;
      }
      goto LAB_004a0610;
    }
    if ((int)param_2 < 0) {
      if ((param_3 >> 0x32 & 1) == 0) {
        dVar11 = (double)FUN_00505684(param_1);
        auVar12 = dragonbox::to_decimal<double>(dVar11);
        write<char,fmt::v8::appender,unsigned_long,0>(param_4,auVar12._0_8_);
        iVar3 = auVar12._8_4_;
                    /* try { // try from 004a04e8 to 005a0517 has its CatchHandler @ 004a0718 */
      }
      else {
        fVar10 = (float)FUN_00505810(param_1);
        uVar4 = dragonbox::to_decimal<float>(fVar10);
                    /* try { // try from 004a05b0 to 005a0663 has its CatchHandler @ 0049fda8 */
        FUN_0031c884(param_4,uVar4);
        iVar3 = (int)((ulong)uVar4 >> 0x20);
      }
    }
    else {
      local_4c = 0;
                    /* try { // try from 004a03e8 to 005a03f3 has its CatchHandler @ 004a0764 */
      if ((param_3 >> 0x32 & 1) == 0) {
        iVar3 = 0;
        pdVar13._0_4_ = (detail *)0x0;
        bVar5 = false;
      }
      else {
        uVar9 = FUN_00505810(param_1);
        uVar1 = uVar9 >> 0x17;
        pdVar13._0_4_ = (detail *)(uVar9 & 0x7fffff);
        if (uVar1 != 0) {
          pdVar13._0_4_ = (detail *)(uVar9 & 0x7fffff | 0x800000);
        }
        iVar3 = -0x95;
        if (uVar1 != 0) {
          iVar3 = uVar1 - 0x96;
        }
        bVar5 = uVar9 >> 0x18 != 0 && (uVar9 & 0x7fffff) == 0;
      }
      if (0x2fe < (int)param_2) {
        param_2 = 0x2ff;
      }
                    /* try { // try from 004a053c to 005a054b has its CatchHandler @ 004a07c0 */
      format_dragon(pdVar13._0_4_,iVar3,bVar5,param_2,param_4,&local_4c);
      iVar3 = local_4c;
                    /* try { // try from 004a054c to 005a0557 has its CatchHandler @ 004a0704 */
      if (((param_3 & 0xff00000000) != 0x200000000) && ((param_3 >> 0x34 & 1) == 0)) {
        uVar8 = param_4[2];
        if (uVar8 != 0) {
          do {
            if (*(char *)(param_4[1] + -1 + uVar8) != '0') {
              uVar7 = param_4[3];
              if (uVar7 < uVar8) {
                (**(code **)*param_4)(param_4,uVar8);
                uVar7 = param_4[3];
              }
              goto LAB_004a058c;
            }
            uVar8 = uVar8 - 1;
            local_4c = local_4c + 1;
                    /* try { // try from 004a057c to 005a05af has its CatchHandler @ 004a06e8 */
          } while (uVar8 != 0);
        }
        uVar7 = param_4[3];
        uVar8 = 0;
LAB_004a058c:
        if (uVar8 <= uVar7) {
          uVar7 = uVar8;
        }
        param_4[2] = uVar7;
        iVar3 = local_4c;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return iVar3;
  }
LAB_004a0610:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a0614  thousands_sep_impl<wchar_t>  size=220

/* fmt::v8::detail::thousands_sep_result<wchar_t>
   fmt::v8::detail::thousands_sep_impl<wchar_t>(fmt::v8::detail::locale_ref) */

void __thiscall fmt::v8::detail::thousands_sep_impl<wchar_t>(undefined8 *param_1,detail *this)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  long *plVar4;
  locale local_50;
  undefined7 uStack_4f;
  ulong uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (this == (detail *)0x0) {
    std::__ndk1::locale::locale(&local_50);
  }
  else {
    std::__ndk1::locale::locale(&local_50,(locale *)this);
  }
  plVar4 = (long *)std::__ndk1::locale::use_facet
                             (&local_50,(id *)std::__ndk1::numpunct<wchar_t>::id);
                    /* try { // try from 004a0664 to 005a066b has its CatchHandler @ 004a06e4 */
                    /* try { // try from 004a066c to 005a080b has its CatchHandler @ 0049fda8 */
  std::__ndk1::locale::~locale(&local_50);
                    /* catch() { ... } // from try @ 004a0274 with catch @ 004a0670 */
                    /* catch() { ... } // from try @ 004a01f4 with catch @ 004a0674 */
                    /* catch() { ... } // from try @ 0049ff90 with catch @ 004a0678 */
                    /* catch() { ... } // from try @ 004a0174 with catch @ 004a067c */
                    /* catch() { ... } // from try @ 004a0110 with catch @ 004a0680 */
  (**(code **)(*plVar4 + 0x28))(&local_50,plVar4);
                    /* catch() { ... } // from try @ 004a0084 with catch @ 004a0684 */
                    /* catch() { ... } // from try @ 004a031c with catch @ 004a0688 */
  uVar1 = (ulong)((byte)local_50 >> 1);
  if (((byte)local_50 & 1) != 0) {
    uVar1 = uStack_48;
  }
  if (uVar1 == 0) {
                    /* catch() { ... } // from try @ 004a0070 with catch @ 004a06b0 */
    uVar3 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 004a0260 with catch @ 004a069c */
                    /* catch() { ... } // from try @ 004a01d4 with catch @ 004a06a0 */
                    /* catch() { ... } // from try @ 0049ff7c with catch @ 004a06a4 */
                    /* catch() { ... } // from try @ 004a0160 with catch @ 004a06a8 */
    uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
                    /* catch() { ... } // from try @ 004a00f8 with catch @ 004a06ac */
  }
                    /* catch() { ... } // from try @ 004a0238 with catch @ 004a06b4 */
                    /* catch() { ... } // from try @ 004a01b8 with catch @ 004a06b8 */
                    /* catch() { ... } // from try @ 0049ff54 with catch @ 004a06bc */
  *(undefined4 *)(param_1 + 3) = uVar3;
                    /* catch() { ... } // from try @ 004a0144 with catch @ 004a06c0 */
  param_1[2] = local_40;
                    /* catch() { ... } // from try @ 004a00cc with catch @ 004a06c4 */
  param_1[1] = uStack_48;
  *param_1 = CONCAT71(uStack_4f,local_50);
                    /* catch() { ... } // from try @ 004a0048 with catch @ 004a06c8 */
                    /* catch() { ... } // from try @ 004a0220 with catch @ 004a06cc */
                    /* catch() { ... } // from try @ 004a01a0 with catch @ 004a06d0 */
                    /* catch() { ... } // from try @ 0049ff3c with catch @ 004a06d4 */
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 004a0130 with catch @ 004a06d8 */
                    /* catch() { ... } // from try @ 004a00b4 with catch @ 004a06dc */
                    /* catch() { ... } // from try @ 004a0030 with catch @ 004a06e0 */
                    /* catch() { ... } // from try @ 004a0298 with catch @ 004a06e4
                       catch() { ... } // from try @ 004a0664 with catch @ 004a06e4 */
                    /* catch() { ... } // from try @ 004a057c with catch @ 004a06e8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a071c  decimal_point_impl<wchar_t>  size=136

/* wchar_t fmt::v8::detail::decimal_point_impl<wchar_t>(fmt::v8::detail::locale_ref) */

wchar_t fmt::v8::detail::decimal_point_impl<wchar_t>(locale *param_1)

{
  long lVar1;
  wchar_t wVar2;
  long *plVar3;
  locale alStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004a04a4 with catch @ 004a0734 */
  if (param_1 == (locale *)0x0) {
    std::__ndk1::locale::locale(alStack_30);
  }
  else {
    std::__ndk1::locale::locale(alStack_30,param_1);
                    /* catch() { ... } // from try @ 004a0444 with catch @ 004a0748 */
  }
  plVar3 = (long *)std::__ndk1::locale::use_facet
                             (alStack_30,(id *)std::__ndk1::numpunct<wchar_t>::id);
                    /* catch() { ... } // from try @ 004a03e8 with catch @ 004a0764 */
  wVar2 = (**(code **)(*plVar3 + 0x18))();
                    /* catch() { ... } // from try @ 004a038c with catch @ 004a0778 */
  std::__ndk1::locale::~locale(alStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004a0358 with catch @ 004a0794 */
    return wVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a07b8  append<wchar_t>  size=172

/* void fmt::v8::detail::buffer<wchar_t>::append<wchar_t>(wchar_t const*, wchar_t const*) */

void __thiscall
fmt::v8::detail::buffer<wchar_t>::append<wchar_t>
          (buffer<wchar_t> *this,wchar_t *param_1,wchar_t *param_2)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  long lVar4;
  wchar_t *pwVar5;
  ulong uVar6;
  long lVar7;
  wchar_t *pwVar8;
  
                    /* catch() { ... } // from try @ 004a0348 with catch @ 004a07c0
                       catch() { ... } // from try @ 004a03d8 with catch @ 004a07c0
                       catch() { ... } // from try @ 004a0494 with catch @ 004a07c0
                       catch() { ... } // from try @ 004a053c with catch @ 004a07c0 */
  if (param_1 != param_2) {
    lVar4 = *(long *)(this + 0x10);
    do {
      uVar6 = *(ulong *)(this + 0x18);
      uVar1 = (long)param_2 - (long)param_1 >> 2;
      if (uVar6 < lVar4 + uVar1) {
        (*(code *)**(undefined8 **)this)(this);
        lVar4 = *(long *)(this + 0x10);
        uVar6 = *(ulong *)(this + 0x18);
      }
                    /* catch() { ... } // from try @ 004a0c54 with catch @ 004a080c */
      uVar2 = uVar6 - lVar4;
      if (uVar1 <= uVar6 - lVar4) {
        uVar2 = uVar1;
      }
      if (uVar2 != 0) {
        lVar7 = -uVar2;
        pwVar5 = (wchar_t *)(*(long *)(this + 8) + lVar4 * 4);
        pwVar8 = param_1;
        do {
          bVar3 = lVar7 != -1;
          lVar7 = lVar7 + 1;
          *pwVar5 = *pwVar8;
          pwVar5 = pwVar5 + 1;
          pwVar8 = pwVar8 + 1;
        } while (bVar3);
        lVar4 = *(long *)(this + 0x10);
      }
      param_1 = param_1 + uVar2;
      lVar4 = lVar4 + uVar2;
      *(long *)(this + 0x10) = lVar4;
    } while (param_1 != param_2);
  }
  return;
}


// ==== 004a0864  FUN_004a0864  size=500

char * FUN_004a0864(undefined8 *param_1,char *param_2)

{
  long lVar1;
  runtime_error *this;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  
  uVar4 = (ulong)(long)*param_2 >> 3 & 0x1f;
  lVar1 = (0x80ff0000UL >> uVar4 & 1) + (long)(char)(&DAT_0023a2e8)[uVar4];
  uVar5 = ((*(uint *)(&DAT_0023aebc + lVar1 * 4) & (int)*param_2) << 0x12 |
           ((byte)param_2[1] & 0x3f) << 0xc | ((byte)param_2[2] & 0x3f) << 6 |
          (byte)param_2[3] & 0x3f) >> (ulong)(*(uint *)(&DAT_0023aee4 + lVar1 * 4) & 0x1f);
                    /* try { // try from 004a0904 to 005a0913 has its CatchHandler @ 004a0d08 */
                    /* try { // try from 004a091c to 005a092b has its CatchHandler @ 004a0d04 */
                    /* try { // try from 004a0944 to 005a0953 has its CatchHandler @ 004a0d00 */
  if ((uVar5 != 0xffffffff) &&
     ((((uint)(0x10 < uVar5 >> 0x10) << 8 |
       (byte)param_2[2] >> 4 & 0xc | (byte)param_2[1] >> 2 & 0x30 | (uint)((byte)param_2[3] >> 6) |
       (uint)(uVar5 < *(uint *)(&DAT_0023aed0 + lVar1 * 4)) << 6 | (uint)(uVar5 >> 0xb == 0x1b) << 7
       ) ^ 0x2a) >> (ulong)(*(uint *)(&DAT_0023aef8 + lVar1 * 4) & 0x1f) == 0)) {
    param_1 = (undefined8 *)*param_1;
                    /* try { // try from 004a0958 to 005a0967 has its CatchHandler @ 004a0cfc */
    if (uVar5 >> 0x10 == 0) {
      lVar2 = param_1[2];
      uVar4 = lVar2 + 1;
                    /* try { // try from 004a096c to 005a097b has its CatchHandler @ 004a0dd0 */
      if ((ulong)param_1[3] < uVar4) {
                    /* try { // try from 004a097c to 005a0987 has its CatchHandler @ 004a0db8 */
        (**(code **)*param_1)(param_1);
        lVar2 = param_1[2];
        uVar4 = lVar2 + 1;
      }
      lVar3 = param_1[1];
    }
    else {
      lVar2 = param_1[2];
      uVar4 = lVar2 + 1;
      if ((ulong)param_1[3] < uVar4) {
        (**(code **)*param_1)(param_1);
        lVar2 = param_1[2];
        uVar4 = lVar2 + 1;
      }
      param_1[2] = uVar4;
      *(uint *)(param_1[1] + lVar2 * 4) = (uVar5 - 0x10000 >> 10) + 0xd800;
      lVar2 = param_1[2];
      uVar5 = uVar5 & 0x3ff | 0xdc00;
      uVar4 = lVar2 + 1;
      if ((ulong)param_1[3] < uVar4) {
        (**(code **)*param_1)(param_1);
        lVar2 = param_1[2];
        uVar4 = lVar2 + 1;
      }
      lVar3 = param_1[1];
    }
    param_1[2] = uVar4;
                    /* try { // try from 004a0a0c to 005a0a47 has its CatchHandler @ 004a0d9c */
    *(uint *)(lVar3 + lVar2 * 4) = uVar5;
    return param_2 + lVar1;
  }
  this = (runtime_error *)__cxa_allocate_exception(0x10);
  std::runtime_error::runtime_error(this,"invalid utf8");
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
}


// ==== 004a0a6c  copy_str_noinline<char,char_const*,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>  size=4

/* std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char> >
   fmt::v8::detail::copy_str_noinline<char, char const*,
   std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char> > >(char const*, char const*,
   std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char> >) */

undefined8 *
fmt::v8::detail::
copy_str_noinline<char,char_const*,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>
          (undefined1 *param_1,undefined1 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  ulong uVar2;
  long lVar3;
  
  while (param_1 != param_2) {
    uVar1 = *param_1;
    lVar3 = param_3[2];
    uVar2 = lVar3 + 1;
    if ((ulong)param_3[3] < uVar2) {
      (**(code **)*param_3)(param_3);
      lVar3 = param_3[2];
      uVar2 = lVar3 + 1;
    }
    param_3[2] = uVar2;
    *(undefined1 *)(param_3[1] + lVar3) = uVar1;
    param_1 = param_1 + 1;
  }
  return param_3;
}


// ==== 004a0a70  copy_str<char,char_const*,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>  size=120

/* std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char> > fmt::v8::detail::copy_str<char,
   char const*, std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char> > >(char const*,
   char const*, std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char> >) */

undefined8 *
fmt::v8::detail::
copy_str<char,char_const*,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>
          (undefined1 *param_1,undefined1 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  ulong uVar2;
  long lVar3;
  
  while (param_1 != param_2) {
    uVar1 = *param_1;
    lVar3 = param_3[2];
    uVar2 = lVar3 + 1;
    if ((ulong)param_3[3] < uVar2) {
      (**(code **)*param_3)(param_3);
      lVar3 = param_3[2];
      uVar2 = lVar3 + 1;
    }
                    /* try { // try from 004a0ac0 to 005a0afb has its CatchHandler @ 004a0d6c */
    param_3[2] = uVar2;
    *(undefined1 *)(param_3[1] + lVar3) = uVar1;
    param_1 = param_1 + 1;
  }
  return param_3;
}


// ==== 004a9590  initQueue  size=204

/* viper::DoubleTapSensor::initQueue() */

void __thiscall viper::DoubleTapSensor::initQueue(DoubleTapSensor *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = ALooper_prepare(0);
  *(long *)(this + 0x18) = lVar2;
  if (lVar2 == 0) {
    FUN_003bc734(5,"DoubleTap","ASSERTION FAILED: %s","androidLooper_");
    lVar2 = *(long *)(this + 0x18);
  }
  lVar2 = ASensorManager_createEventQueue(*(undefined8 *)this,lVar2,0xfffffffe,FUN_004a965c,this);
  *(long *)(this + 0x10) = lVar2;
  if (lVar2 == 0) {
                    /* try { // try from 004a9608 to 005a961f has its CatchHandler @ 004a9630 */
    FUN_003bc734(5,"DoubleTap","ASSERTION FAILED: %s","androidEventQueue_");
    lVar2 = *(long *)(this + 0x10);
  }
                    /* try { // try from 004a9620 to 005a968f has its CatchHandler @ 004a90d8 */
  iVar1 = ASensorEventQueue_enableSensor(lVar2,*(undefined8 *)(this + 8));
  if (iVar1 != 0) {
                    /* catch() { ... } // from try @ 004a9608 with catch @ 004a9630 */
                    /* catch() { ... } // from try @ 004a94ac with catch @ 004a9634 */
                    /* catch() { ... } // from try @ 004a9440 with catch @ 004a9638 */
    FUN_003bc734(5,"DoubleTap","ASSERTION FAILED: %s","retval == 0");
    return;
  }
  return;
}


// ==== 004a965c  FUN_004a965c  size=28

undefined8 FUN_004a965c(undefined8 param_1,int param_2,int param_3)

{
  viper::DoubleTapSensor::onAndroidEvents(param_3,param_2);
                    /* catch() { ... } // from try @ 004a93d8 with catch @ 004a9670 */
                    /* catch() { ... } // from try @ 004a9334 with catch @ 004a9674 */
  return 1;
}


// ==== 004a9678  pollAll  size=96

/* viper::DoubleTapSensor::pollAll() */

void __thiscall viper::DoubleTapSensor::pollAll(DoubleTapSensor *this)

{
  if (*(long *)(this + 0x18) == 0) {
    initQueue(this);
    if (*(long *)(this + 0x18) == 0) {
      FUN_003bc734(5,"DoubleTap","ASSERTION FAILED: %s","androidLooper_");
    }
  }
  ALooper_pollAll(0,0,0,0);
  return;
}


// ==== 004a96d8  ~DoubleTapSensor  size=108

/* viper::DoubleTapSensor::~DoubleTapSensor() */

void __thiscall viper::DoubleTapSensor::~DoubleTapSensor(DoubleTapSensor *this)

{
  DoubleTapSensor *pDVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(long *)(this + 0x10) != 0) {
    ASensorEventQueue_disableSensor(*(long *)(this + 0x10),*(undefined8 *)(this + 8));
    ASensorManager_destroyEventQueue(*(undefined8 *)this,*(undefined8 *)(this + 0x10));
  }
  pDVar1 = *(DoubleTapSensor **)(this + 0x40);
  if (this + 0x20 == pDVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pDVar1 + 0x20);
  }
  else {
    if (pDVar1 == (DoubleTapSensor *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pDVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x004a9734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 004a9758  onAndroidEvents  size=164

/* viper::DoubleTapSensor::onAndroidEvents(int, int) */

void viper::DoubleTapSensor::onAndroidEvents(int param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  int local_94;
  undefined1 auStack_90 [24];
  float local_78;
  float local_74;
  long local_28;
  
  uVar2 = (ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar3 = ASensorEventQueue_getEvents(*(undefined8 *)(uVar2 + 0x10),auStack_90,1);
  while (0 < lVar3) {
    if ((0.0 < local_74) && (plVar4 = *(long **)(uVar2 + 0x40), plVar4 != (long *)0x0)) {
      local_94 = (int)local_78;
      (**(code **)(*plVar4 + 0x30))(plVar4,&local_94);
    }
    lVar3 = ASensorEventQueue_getEvents(*(undefined8 *)(uVar2 + 0x10),auStack_90,1);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004a97fc  FUN_004a97fc  size=688

undefined8 FUN_004a97fc(char *param_1,ulong param_2)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  undefined1 auStack_60 [8];
  long *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (DAT_00564010 == 0) {
    FUN_003d1658("arvr/libraries/apkloader/cpp/ApkLoader.cpp","Check failed at %s:%d: %s",
                 "arvr/libraries/apkloader/cpp/ApkLoader.cpp",0x27,"kJVM != nullptr");
  }
  uVar8 = DAT_00564038;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    FUN_002ca5f0(local_90,param_1);
    std::__ndk1::mutex::lock((mutex *)&DAT_00564068);
    lVar6 = FUN_00316e54(&DAT_00564040,local_90);
    if ((lVar6 == 0) || ((param_2 & 1) == 0)) {
      FUN_004a9b80(auStack_60,DAT_00564010);
      if ((lVar6 != 0) && ((param_2 & 1) == 0)) {
        (**(code **)(*local_58 + 0xb0))(local_58,*(undefined8 *)(lVar6 + 0x28));
        FUN_003fbebc(&DAT_00564040,lVar6);
      }
      local_a0 = 0;
      local_98 = 0;
                    /* try { // try from 004a98ec to 005a99d7 has its CatchHandler @ 004a98ec
                       catch() { ... } // from try @ 004a98ec with catch @ 004a98ec
                       catch() { ... } // from try @ 004a99e4 with catch @ 004a98ec */
      FUN_003c25a4(&local_b0,local_58,param_1);
      plVar3 = local_58;
      uVar7 = FUN_00318b84(local_58,DAT_00564028,DAT_00564018,local_a8);
      plVar4 = local_58;
      lVar6 = (**(code **)(*local_58 + 0x78))(local_58);
      plVar5 = local_58;
      if (lVar6 == 0) {
        uVar8 = FUN_00318b84(local_58,uVar7,DAT_00564020);
                    /* try { // try from 004a99d8 to 005a99e3 has its CatchHandler @ 004a9a40 */
                    /* try { // try from 004a99e4 to 005a9a77 has its CatchHandler @ 004a98ec */
        local_a0 = (**(code **)(*local_58 + 0xa8))(local_58,uVar8);
        local_98 = AAssetManager_fromJava(local_58);
        (**(code **)(*plVar5 + 0xb8))(plVar5,uVar8);
      }
      else {
        (**(code **)(*plVar4 + 0x80))(plVar4);
        (**(code **)(*plVar4 + 0x88))(plVar4);
        FUN_004aa364(local_78,plVar4,lVar6);
        pvVar1 = (void *)((ulong)local_78 | 1);
        if ((local_78[0] & 1) != 0) {
          pvVar1 = local_68;
        }
        FUN_003d16fc("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "JVM exception occurred: %s",pvVar1);
        if ((local_78[0] & 1) != 0) {
          operator_delete(local_68);
        }
        (**(code **)(*plVar4 + 0xb8))(plVar4,lVar6);
      }
      FUN_004aa598(&DAT_00564040,local_90,local_90,&local_a0);
      uVar8 = local_98;
      (**(code **)(*plVar3 + 0xb8))(plVar3,uVar7);
                    /* catch() { ... } // from try @ 004a99d8 with catch @ 004a9a40 */
      if (local_a8 != 0) {
        (**(code **)(*local_b0 + 0xb8))();
      }
      FUN_004a9c1c(auStack_60);
    }
    else {
      uVar8 = *(undefined8 *)(lVar6 + 0x30);
    }
    std::__ndk1::mutex::unlock((mutex *)&DAT_00564068);
    if ((local_90[0] & 1) != 0) {
                    /* try { // try from 004a9a78 to 005a9d73 has its CatchHandler @ 004a9a78
                       catch() { ... } // from try @ 004a9a78 with catch @ 004a9a78
                       catch() { ... } // from try @ 004a9d8c with catch @ 004a9a78
                       catch() { ... } // from try @ 004a9dcc with catch @ 004a9a78 */
      operator_delete(local_80);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004aa598  FUN_004aa598  size=748

long * FUN_004aa598(long *param_1,byte *param_2,undefined8 param_3,undefined8 param_4)

{
  size_t sVar1;
  size_t __n;
  byte *__s2;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  void *__s1;
  long *plVar11;
  ulong uVar12;
  ulong unaff_x28;
  undefined2 uVar13;
  long *local_80 [3];
  long local_68;
  
                    /* try { // try from 004aa59c to 005aa5a7 has its CatchHandler @ 004ab33c */
                    /* try { // try from 004aa5a8 to 005aa5d7 has its CatchHandler @ 004a9e60 */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    /* try { // try from 004aa5d8 to 005aa5eb has its CatchHandler @ 004ab338 */
  uVar6 = FUN_002e56c4(param_1 + 3);
  uVar12 = param_1[1];
  if (uVar12 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar13) & 0xffffffff;
                    /* try { // try from 004aa5fc to 005aa603 has its CatchHandler @ 004ab2fc */
    if (uVar10 < 2) {
                    /* try { // try from 004aa604 to 005aa66f has its CatchHandler @ 004a9e60 */
      unaff_x28 = uVar12 - 1 & uVar6;
    }
    else {
      unaff_x28 = uVar6;
      if (uVar12 <= uVar6) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar6 / uVar12;
        }
        unaff_x28 = uVar6 - uVar9 * uVar12;
      }
    }
    puVar8 = *(undefined8 **)(*param_1 + unaff_x28 * 8);
    if ((puVar8 != (undefined8 *)0x0) && (plVar11 = (long *)*puVar8, plVar11 != (long *)0x0)) {
      __n = *(size_t *)(param_2 + 8);
      __s2 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        __s2 = param_2 + 1;
        __n = (ulong)(*param_2 >> 1);
      }
      do {
        uVar9 = plVar11[1];
        if (uVar9 != uVar6) {
          if (uVar10 < 2) {
                    /* try { // try from 004aa670 to 005aa683 has its CatchHandler @ 004ab460 */
            uVar9 = uVar9 & uVar12 - 1;
          }
          else if (uVar12 <= uVar9) {
            uVar3 = 0;
            if (uVar12 != 0) {
              uVar3 = uVar9 / uVar12;
            }
            uVar9 = uVar9 - uVar3 * uVar12;
          }
          if (uVar9 != unaff_x28) break;
        }
                    /* try { // try from 004aa690 to 005aa69b has its CatchHandler @ 004ab334 */
        bVar2 = *(byte *)(plVar11 + 2);
                    /* try { // try from 004aa69c to 005aa6d7 has its CatchHandler @ 004a9e60 */
        sVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          sVar1 = plVar11[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar11[4];
          if ((bVar2 & 1) == 0) {
            __s1 = (void *)((long)plVar11 + 0x11);
          }
          if ((bVar2 & 1) == 0) {
            if (__n != 0) {
              uVar9 = 0;
                    /* try { // try from 004aa6d8 to 005aa6eb has its CatchHandler @ 004ab45c */
              while (*(byte *)((long)plVar11 + uVar9 + 0x11) == __s2[uVar9]) {
                uVar9 = uVar9 + 1;
                if (bVar2 >> 1 == uVar9) goto LAB_004aa7a4;
              }
              goto LAB_004aa700;
            }
          }
          else if (__n != 0) {
                    /* try { // try from 004aa6f4 to 005aa6fb has its CatchHandler @ 004ab308 */
            uVar5 = memcmp(__s1,__s2,__n);
            __s1 = (void *)(ulong)uVar5;
            if (uVar5 != 0) goto LAB_004aa700;
          }
LAB_004aa7a4:
          uVar7 = 0;
          local_80[0] = plVar11;
          goto LAB_004aa84c;
        }
LAB_004aa700:
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
    }
  }
                    /* try { // try from 004aa70c to 005aa713 has its CatchHandler @ 004ab330 */
  __s1 = (void *)FUN_004aa8a8(local_80,param_1,uVar6,param_3,param_4);
                    /* try { // try from 004aa724 to 005aa737 has its CatchHandler @ 004ab458 */
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
                    /* try { // try from 004aa74c to 005aa753 has its CatchHandler @ 004ab32c */
                    /* try { // try from 004aa754 to 005aa78f has its CatchHandler @ 004a9e60 */
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
    __s1 = (void *)FUN_00316904(param_1,uVar10);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x28 = uVar12 - 1 & uVar6;
                    /* try { // try from 004aa790 to 005aa7a3 has its CatchHandler @ 004ab454 */
    }
    else {
      unaff_x28 = uVar6;
      if (uVar12 <= uVar6) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar6 / uVar12;
        }
        unaff_x28 = uVar6 - uVar10 * uVar12;
      }
    }
  }
                    /* try { // try from 004aa7b8 to 005aa7bf has its CatchHandler @ 004ab328 */
  plVar11 = *(long **)(*param_1 + unaff_x28 * 8);
                    /* try { // try from 004aa7c0 to 005aa7fb has its CatchHandler @ 004a9e60 */
  if (plVar11 == (long *)0x0) {
    plVar11 = param_1 + 2;
    *local_80[0] = *plVar11;
    *plVar11 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x28 * 8) = plVar11;
                    /* try { // try from 004aa7fc to 005aa80f has its CatchHandler @ 004ab450 */
    if (*local_80[0] != 0) {
      uVar6 = *(ulong *)(*local_80[0] + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar6 = uVar6 & uVar12 - 1;
      }
      else {
                    /* try { // try from 004aa820 to 005aa847 has its CatchHandler @ 004ab3c0 */
        if (uVar12 <= uVar6) {
          uVar10 = 0;
          if (uVar12 != 0) {
            uVar10 = uVar6 / uVar12;
          }
          uVar6 = uVar6 - uVar10 * uVar12;
        }
      }
      *(long **)(*param_1 + uVar6 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar11;
    *plVar11 = (long)local_80[0];
  }
  uVar7 = 1;
                    /* try { // try from 004aa848 to 005aa883 has its CatchHandler @ 004a9e60 */
  param_1[3] = param_1[3] + 1;
LAB_004aa84c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar7);
  }
  return local_80[0];
}


