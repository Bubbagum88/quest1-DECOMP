// cxx-runtime-and-libs part 30 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004c88e4  FUN_004c88e4  [none]
//   004c8958  FUN_004c8958  [none]
//   004c89d4  FUN_004c89d4  [none]
//   004c8a48  FUN_004c8a48  [none]
//   004c8ac8  FUN_004c8ac8  [none]
//   004c8b44  FUN_004c8b44  [none]
//   004c8bc8  FUN_004c8bc8  [none]
//   004c8c34  FUN_004c8c34  [none]
//   004c8ca8  FUN_004c8ca8  [none]
//   004c8d1c  FUN_004c8d1c  [none]
//   004c8d98  FUN_004c8d98  [none]
//   004c8e08  FUN_004c8e08  [none]
//   004c8e80  FUN_004c8e80  [none]
//   004c8ef8  FUN_004c8ef8  [none]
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
//   004d99d0  FUN_004d99d0  [none]
//   004da0d0  FUN_004da0d0  [none]
//   004da184  FUN_004da184  [none]
//   004da238  FUN_004da238  [none]
//   004da2ec  FUN_004da2ec  [none]
//   004da3a0  FUN_004da3a0  [none]
//   004da408  FUN_004da408  [none]
//   004da470  FUN_004da470  [none]
//   004dab10  FUN_004dab10  [none]
//   004db218  FUN_004db218  [none]
//   004db35c  FUN_004db35c  [none]
//   004db3cc  FUN_004db3cc  [none]
//   004db464  FUN_004db464  [none]
//   004db47c  FUN_004db47c  [none]
//   004dbcc8  FUN_004dbcc8  [none]

// ==== 004c88e4  FUN_004c88e4  size=116

void FUN_004c88e4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0051c538;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_0051c588;
  param_1[2] = &PTR_FUN_0051c560;
  param_1[3] = &PTR_FUN_0051c210;
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    operator_delete((void *)param_1[0xd]);
  }
  param_1[3] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(param_1 + 4));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0x10));
  return;
}


// ==== 004c8958  FUN_004c8958  size=124

void FUN_004c8958(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0051c538;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_0051c588;
  param_1[2] = &PTR_FUN_0051c560;
  param_1[3] = &PTR_FUN_0051c210;
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    operator_delete((void *)param_1[0xd]);
  }
  param_1[3] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(param_1 + 4));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0x10));
  operator_delete(param_1);
  return;
}


// ==== 004c89d4  FUN_004c89d4  size=116

void FUN_004c89d4(undefined8 *param_1)

{
  param_1[-2] = &PTR_FUN_0051c538;
  *(undefined ***)(param_1 + 0xe) = &PTR_FUN_0051c588;
  *param_1 = &PTR_FUN_0051c560;
  param_1[1] = &PTR_FUN_0051c210;
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    operator_delete((void *)param_1[0xb]);
  }
  param_1[1] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(param_1 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0xe));
  return;
}


// ==== 004c8a48  FUN_004c8a48  size=128

void FUN_004c8a48(undefined8 *param_1)

{
  param_1[-2] = &PTR_FUN_0051c538;
  *(undefined ***)(param_1 + 0xe) = &PTR_FUN_0051c588;
  *param_1 = &PTR_FUN_0051c560;
  param_1[1] = &PTR_FUN_0051c210;
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    operator_delete((void *)param_1[0xb]);
  }
  param_1[1] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(param_1 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0xe));
  operator_delete(param_1 + -2);
  return;
}


// ==== 004c8ac8  FUN_004c8ac8  size=124

void FUN_004c8ac8(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *puVar1 = &PTR_FUN_0051c538;
  *(undefined ***)(puVar1 + 0x10) = &PTR_FUN_0051c588;
  puVar1[2] = &PTR_FUN_0051c560;
  puVar1[3] = &PTR_FUN_0051c210;
  if ((*(byte *)(puVar1 + 0xb) & 1) != 0) {
    operator_delete((void *)puVar1[0xd]);
  }
  puVar1[3] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(puVar1 + 4));
  std::__ndk1::ios_base::~ios_base((ios_base *)(puVar1 + 0x10));
  return;
}


// ==== 004c8b44  FUN_004c8b44  size=132

void FUN_004c8b44(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *puVar1 = &PTR_FUN_0051c538;
  *(undefined ***)(puVar1 + 0x10) = &PTR_FUN_0051c588;
  puVar1[2] = &PTR_FUN_0051c560;
  puVar1[3] = &PTR_FUN_0051c210;
  if ((*(byte *)(puVar1 + 0xb) & 1) != 0) {
    operator_delete((void *)puVar1[0xd]);
  }
  puVar1[3] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(puVar1 + 4));
  std::__ndk1::ios_base::~ios_base((ios_base *)(puVar1 + 0x10));
  operator_delete(puVar1);
  return;
}


// ==== 004c8bc8  FUN_004c8bc8  size=108

void FUN_004c8bc8(undefined8 *param_1)

{
  *(undefined ***)(param_1 + 0xe) = &PTR_FUN_0051c758;
  *param_1 = &PTR_FUN_0051c730;
  param_1[1] = &PTR_FUN_0051c210;
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    operator_delete((void *)param_1[0xb]);
  }
  param_1[1] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(param_1 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0xe));
  return;
}


// ==== 004c8c34  FUN_004c8c34  size=116

void FUN_004c8c34(undefined8 *param_1)

{
  *(undefined ***)(param_1 + 0xe) = &PTR_FUN_0051c758;
  *param_1 = &PTR_FUN_0051c730;
  param_1[1] = &PTR_FUN_0051c210;
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    operator_delete((void *)param_1[0xb]);
  }
  param_1[1] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(param_1 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0xe));
  operator_delete(param_1);
  return;
}


// ==== 004c8ca8  FUN_004c8ca8  size=116

void FUN_004c8ca8(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *(undefined ***)(puVar1 + 0xe) = &PTR_FUN_0051c758;
  *puVar1 = &PTR_FUN_0051c730;
  puVar1[1] = &PTR_FUN_0051c210;
  if ((*(byte *)(puVar1 + 9) & 1) != 0) {
    operator_delete((void *)puVar1[0xb]);
  }
  puVar1[1] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(puVar1 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(puVar1 + 0xe));
  return;
}


// ==== 004c8d1c  FUN_004c8d1c  size=124

void FUN_004c8d1c(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *(undefined ***)(puVar1 + 0xe) = &PTR_FUN_0051c758;
  *puVar1 = &PTR_FUN_0051c730;
  puVar1[1] = &PTR_FUN_0051c210;
  if ((*(byte *)(puVar1 + 9) & 1) != 0) {
    operator_delete((void *)puVar1[0xb]);
  }
  puVar1[1] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(puVar1 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(puVar1 + 0xe));
  operator_delete(puVar1);
  return;
}


// ==== 004c8d98  FUN_004c8d98  size=112

void FUN_004c8d98(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0051c808;
  *(undefined ***)(param_1 + 0xf) = &PTR_FUN_0051c830;
  param_1[2] = &PTR_FUN_0051c210;
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    operator_delete((void *)param_1[0xc]);
  }
  param_1[2] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(param_1 + 3));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0xf));
  return;
}


// ==== 004c8e08  FUN_004c8e08  size=120

void FUN_004c8e08(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0051c808;
  *(undefined ***)(param_1 + 0xf) = &PTR_FUN_0051c830;
  param_1[2] = &PTR_FUN_0051c210;
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    operator_delete((void *)param_1[0xc]);
  }
  param_1[2] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(param_1 + 3));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0xf));
  operator_delete(param_1);
  return;
}


// ==== 004c8e80  FUN_004c8e80  size=120

void FUN_004c8e80(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *puVar1 = &PTR_FUN_0051c808;
  *(undefined ***)(puVar1 + 0xf) = &PTR_FUN_0051c830;
  puVar1[2] = &PTR_FUN_0051c210;
  if ((*(byte *)(puVar1 + 10) & 1) != 0) {
    operator_delete((void *)puVar1[0xc]);
  }
  puVar1[2] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(puVar1 + 3));
  std::__ndk1::ios_base::~ios_base((ios_base *)(puVar1 + 0xf));
  return;
}


// ==== 004c8ef8  FUN_004c8ef8  size=128

void FUN_004c8ef8(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *puVar1 = &PTR_FUN_0051c808;
  *(undefined ***)(puVar1 + 0xf) = &PTR_FUN_0051c830;
  puVar1[2] = &PTR_FUN_0051c210;
  if ((*(byte *)(puVar1 + 10) & 1) != 0) {
    operator_delete((void *)puVar1[0xc]);
  }
  puVar1[2] = &PTR__basic_streambuf_0051bee0;
  std::__ndk1::locale::~locale((locale *)(puVar1 + 3));
  std::__ndk1::ios_base::~ios_base((ios_base *)(puVar1 + 0xf));
  operator_delete(puVar1);
  return;
}


// ==== 004c8f78  FUN_004c8f78  size=48

void FUN_004c8f78(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0051c8e0;
  *(undefined ***)(param_1 + 0x17) = &PTR_FUN_0051c908;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::~basic_filebuf
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0x17));
  return;
}


// ==== 004c8fa8  FUN_004c8fa8  size=68

void FUN_004c8fa8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0051c8e0;
  *(undefined ***)(param_1 + 0x17) = &PTR_FUN_0051c908;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::~basic_filebuf
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0x17));
  operator_delete(param_1);
  return;
}


// ==== 004c8fec  FUN_004c8fec  size=60

void FUN_004c8fec(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *(undefined ***)(puVar1 + 0x17) = &PTR_FUN_0051c908;
  *puVar1 = &PTR_FUN_0051c8e0;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::~basic_filebuf
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(puVar1 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(puVar1 + 0x17));
  return;
}


// ==== 004c9028  FUN_004c9028  size=80

void FUN_004c9028(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *puVar1 = &PTR_FUN_0051c8e0;
  *(undefined ***)(puVar1 + 0x17) = &PTR_FUN_0051c908;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::~basic_filebuf
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(puVar1 + 2));
  std::__ndk1::ios_base::~ios_base((ios_base *)(puVar1 + 0x17));
  operator_delete(puVar1);
  return;
}


// ==== 004c9078  FUN_004c9078  size=48

void FUN_004c9078(undefined8 *param_1)

{
  *param_1 = 0x51c9b8;
  param_1[0x16] = 0x51c9e0;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::~basic_filebuf
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 1));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0x16));
  return;
}


// ==== 004c90a8  FUN_004c90a8  size=68

void FUN_004c90a8(undefined8 *param_1)

{
  *param_1 = 0x51c9b8;
  param_1[0x16] = 0x51c9e0;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::~basic_filebuf
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 1));
  std::__ndk1::ios_base::~ios_base((ios_base *)(param_1 + 0x16));
  operator_delete(param_1);
  return;
}


// ==== 004c90ec  FUN_004c90ec  size=60

void FUN_004c90ec(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  puVar1[0x16] = 0x51c9e0;
  *puVar1 = 0x51c9b8;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::~basic_filebuf
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(puVar1 + 1));
  std::__ndk1::ios_base::~ios_base((ios_base *)(puVar1 + 0x16));
  return;
}


// ==== 004c9128  FUN_004c9128  size=80

void FUN_004c9128(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *puVar1 = 0x51c9b8;
  puVar1[0x16] = 0x51c9e0;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::~basic_filebuf
            ((basic_filebuf<char,std::__ndk1::char_traits<char>> *)(puVar1 + 1));
  std::__ndk1::ios_base::~ios_base((ios_base *)(puVar1 + 0x16));
  operator_delete(puVar1);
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

byte * FUN_004c97c0(long *param_1,undefined8 param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,uint param_7)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  char *__ptr;
  ulong uVar5;
  long *plVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  undefined8 local_d8;
  char local_cc [100];
  long local_68;
  
  lVar1 = tpidr_el0;
  uVar11 = ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555;
                    /* try { // try from 004c980c to 005c982b has its CatchHandler @ 004c9d00 */
  local_68 = *(long *)(lVar1 + 0x28);
  local_d8 = param_2;
  if (uVar11 < 0x65) {
    __ptr = (char *)0x0;
    pcVar13 = local_cc;
  }
  else {
    __ptr = malloc(uVar11);
    pcVar13 = __ptr;
    if (__ptr == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
  }
  if (param_3 == param_4) {
    lVar12 = 0;
  }
  else {
    lVar12 = 0;
                    /* try { // try from 004c9848 to 005c984f has its CatchHandler @ 004c9ce8 */
    pbVar8 = param_3;
    pcVar9 = pcVar13;
    do {
      uVar5 = (ulong)(*pbVar8 >> 1);
                    /* try { // try from 004c9868 to 005c9897 has its CatchHandler @ 004c9d28 */
      if ((*pbVar8 & 1) != 0) {
        uVar5 = *(ulong *)(pbVar8 + 8);
      }
      if (uVar5 == 0) {
        uVar11 = uVar11 - 1;
        lVar12 = lVar12 + 1;
        *pcVar9 = '\x02';
      }
      else {
        *pcVar9 = '\x01';
      }
      pcVar9 = pcVar9 + 1;
      pbVar8 = pbVar8 + 0x18;
    } while (pbVar8 != param_4);
  }
  lVar10 = 0;
                    /* try { // try from 004c98b4 to 005c98bb has its CatchHandler @ 004c9ce4 */
  while ((uVar5 = FUN_004c9178(param_1,&local_d8), (uVar5 & 1) == 0 && (uVar11 != 0))) {
    plVar6 = (long *)*param_1;
    if ((byte *)plVar6[3] == (byte *)plVar6[4]) {
      uVar3 = (**(code **)(*plVar6 + 0x48))();
    }
    else {
      uVar3 = (uint)*(byte *)plVar6[3];
                    /* try { // try from 004c98d4 to 005c9903 has its CatchHandler @ 004c9d24 */
    }
    if ((param_7 & 1) == 0) {
      uVar3 = (**(code **)(*param_5 + 0x18))(param_5,uVar3);
    }
    if (param_3 != param_4) {
      bVar2 = false;
      pbVar8 = param_3;
      pcVar9 = pcVar13;
      do {
                    /* try { // try from 004c9920 to 005c9927 has its CatchHandler @ 004c9ce0 */
        if (*pcVar9 == '\x01') {
          pbVar7 = *(byte **)(pbVar8 + 0x10);
          if ((*pbVar8 & 1) == 0) {
            pbVar7 = pbVar8 + 1;
          }
          uVar4 = (uint)pbVar7[lVar10];
          if ((param_7 & 1) == 0) {
                    /* try { // try from 004c9940 to 005c996f has its CatchHandler @ 004c9d20 */
            uVar4 = (**(code **)(*param_5 + 0x18))(param_5);
          }
          if ((uVar3 & 0xff) == (uVar4 & 0xff)) {
            uVar5 = (ulong)(*pbVar8 >> 1);
            if ((*pbVar8 & 1) != 0) {
              uVar5 = *(ulong *)(pbVar8 + 8);
            }
            if (uVar5 == lVar10 + 1U) {
              uVar11 = uVar11 - 1;
              lVar12 = lVar12 + 1;
              bVar2 = true;
              *pcVar9 = '\x02';
                    /* try { // try from 004c998c to 005c9993 has its CatchHandler @ 004c9cdc */
            }
            else {
              bVar2 = true;
            }
          }
          else {
            uVar11 = uVar11 - 1;
            *pcVar9 = '\0';
          }
        }
        pbVar8 = pbVar8 + 0x18;
        pcVar9 = pcVar9 + 1;
                    /* try { // try from 004c99ac to 005c99db has its CatchHandler @ 004c9d1c */
      } while (pbVar8 != param_4);
      if (bVar2) {
        plVar6 = (long *)*param_1;
        if (plVar6[3] == plVar6[4]) {
          (**(code **)(*plVar6 + 0x50))();
        }
        else {
          plVar6[3] = plVar6[3] + 1;
        }
                    /* try { // try from 004c99f8 to 005c99ff has its CatchHandler @ 004c9cd8 */
        if ((1 < lVar12 + uVar11) && (param_3 != param_4)) {
          pbVar8 = param_3;
          pcVar9 = pcVar13;
          do {
                    /* try { // try from 004c9a18 to 005c9a47 has its CatchHandler @ 004c9d18 */
            if (*pcVar9 == '\x02') {
              uVar5 = (ulong)(*pbVar8 >> 1);
              if ((*pbVar8 & 1) != 0) {
                uVar5 = *(ulong *)(pbVar8 + 8);
              }
              if (uVar5 != lVar10 + 1U) {
                lVar12 = lVar12 + -1;
                *pcVar9 = '\0';
              }
            }
            pbVar8 = pbVar8 + 0x18;
            pcVar9 = pcVar9 + 1;
          } while (pbVar8 != param_4);
        }
      }
    }
    lVar10 = lVar10 + 1;
  }
  uVar11 = FUN_004c9178(param_1,&local_d8);
                    /* try { // try from 004c9a64 to 005c9a6b has its CatchHandler @ 004c9cd4 */
  if ((uVar11 & 1) != 0) {
    *param_6 = *param_6 | 2;
  }
  for (; param_3 != param_4; param_3 = param_3 + 0x18) {
                    /* try { // try from 004c9a84 to 005c9ab3 has its CatchHandler @ 004c9d14 */
    if (*pcVar13 == '\x02') goto joined_r0x004c9aa8;
    pcVar13 = pcVar13 + 1;
  }
  *param_6 = *param_6 | 4;
  param_3 = param_4;
joined_r0x004c9aa8:
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 004c9ad0 to 005c9ad7 has its CatchHandler @ 004c9cd0 */
    return param_3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004c9b24  FUN_004c9b24  size=684

long * FUN_004c9b24(undefined8 param_1,long *param_2,undefined8 param_3,__num_get<char> *param_4,
                   uint *param_5,undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  basic_string local_b8 [8];
  ulong local_b0;
  void *local_a8;
  char local_9c [4];
  undefined8 local_98;
  long *local_90;
  ios_base aiStack_84 [28];
  long local_68;
  
                    /* try { // try from 004c9b3c to 005c9b43 has its CatchHandler @ 004c9ccc */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 004c9b5c to 005c9b8b has its CatchHandler @ 004c9d0c */
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else if (uVar1 == 8) {
    iVar9 = 0x10;
  }
  else {
    iVar9 = 10;
  }
                    /* try { // try from 004c9ba8 to 005c9baf has its CatchHandler @ 004c9cc8 */
  local_98 = param_3;
  local_90 = param_2;
  std::__ndk1::__num_get<char>::__stage2_int_prep(param_4,aiStack_84,local_9c,(char *)param_4);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
                    /* try { // try from 004c9bc8 to 005c9bf7 has its CatchHandler @ 004c9d08 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,'\0');
  pcVar11 = (char *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pcVar10 = pcVar11;
  local_d8 = pcVar11;
  if ((local_d0 & 1) != 0) {
    pcVar10 = local_c0;
    local_d8 = local_c0;
  }
  while (uVar7 = FUN_004c9178(&local_90,&local_98), (uVar7 & 1) == 0) {
                    /* try { // try from 004c9c14 to 005c9c1b has its CatchHandler @ 004c9cc4 */
    uVar7 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar7 = local_c8;
    }
    if (local_d8 == pcVar10 + uVar7) {
                    /* try { // try from 004c9c34 to 005c9c63 has its CatchHandler @ 004c9d04 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar7 << 1,'\0');
      uVar2 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar2 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar2,'\0');
      pcVar10 = pcVar11;
      if ((local_d0 & 1) != 0) {
        pcVar10 = local_c0;
      }
      local_d8 = pcVar10 + uVar7;
    }
                    /* try { // try from 004c9c80 to 005c9c87 has its CatchHandler @ 004c9cc0 */
    if ((char *)local_90[3] == (char *)local_90[4]) {
      cVar5 = (**(code **)(*local_90 + 0x48))();
    }
    else {
                    /* try { // try from 004c9c88 to 005c9d43 has its CatchHandler @ 004c97ac */
      cVar5 = *(char *)local_90[3];
    }
    iVar6 = std::__ndk1::__num_get<char>::__stage2_int_loop
                      (cVar5,iVar9,pcVar10,&local_d8,&local_184,local_9c[0],local_b8,local_178,
                       &local_180,(char *)aiStack_84);
                    /* catch() { ... } // from try @ 004c9c80 with catch @ 004c9cc0 */
    if (iVar6 != 0) break;
                    /* catch() { ... } // from try @ 004c9c14 with catch @ 004c9cc4 */
                    /* catch() { ... } // from try @ 004c9ba8 with catch @ 004c9cc8 */
                    /* catch() { ... } // from try @ 004c9b3c with catch @ 004c9ccc */
                    /* catch() { ... } // from try @ 004c9ad0 with catch @ 004c9cd0 */
    if (local_90[3] == local_90[4]) {
                    /* catch() { ... } // from try @ 004c9920 with catch @ 004c9ce0 */
                    /* catch() { ... } // from try @ 004c98b4 with catch @ 004c9ce4 */
                    /* catch() { ... } // from try @ 004c9848 with catch @ 004c9ce8 */
      (**(code **)(*local_90 + 0x50))();
    }
    else {
                    /* catch() { ... } // from try @ 004c9a64 with catch @ 004c9cd4 */
                    /* catch() { ... } // from try @ 004c99f8 with catch @ 004c9cd8 */
      local_90[3] = local_90[3] + 1;
                    /* catch() { ... } // from try @ 004c998c with catch @ 004c9cdc */
    }
  }
  uVar7 = (ulong)((byte)local_b8[0] >> 1);
                    /* catch() { ... } // from try @ 004c980c with catch @ 004c9d00 */
  if (((byte)local_b8[0] & 1) != 0) {
    uVar7 = local_b0;
  }
                    /* catch() { ... } // from try @ 004c9c34 with catch @ 004c9d04 */
                    /* catch() { ... } // from try @ 004c9bc8 with catch @ 004c9d08 */
                    /* catch() { ... } // from try @ 004c9b5c with catch @ 004c9d0c */
                    /* catch() { ... } // from try @ 004c9af0 with catch @ 004c9d10 */
                    /* catch() { ... } // from try @ 004c9a84 with catch @ 004c9d14 */
                    /* catch() { ... } // from try @ 004c9a18 with catch @ 004c9d18 */
  if ((uVar7 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
                    /* catch() { ... } // from try @ 004c99ac with catch @ 004c9d1c */
                    /* catch() { ... } // from try @ 004c9940 with catch @ 004c9d20 */
                    /* catch() { ... } // from try @ 004c98d4 with catch @ 004c9d24 */
                    /* catch() { ... } // from try @ 004c9868 with catch @ 004c9d28 */
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
  uVar8 = FUN_004e6fb4(pcVar10,local_d8,param_5,iVar9);
                    /* try { // try from 004c9d44 to 005c9deb has its CatchHandler @ 004c9d44
                       catch() { ... } // from try @ 004c9d44 with catch @ 004c9d44
                       catch() { ... } // from try @ 004c9df8 with catch @ 004c9d44 */
  *param_6 = uVar8;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_5);
  uVar7 = FUN_004c9178(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar7 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004c9e0c  FUN_004c9e0c  size=684

long * FUN_004c9e0c(undefined8 param_1,long *param_2,undefined8 param_3,__num_get<char> *param_4,
                   uint *param_5,undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  basic_string local_b8 [8];
  ulong local_b0;
  void *local_a8;
  char local_9c [4];
  undefined8 local_98;
  long *local_90;
  ios_base aiStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 004c9dec with catch @ 004c9e50 */
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else {
                    /* try { // try from 004c9e64 to 005c9f27 has its CatchHandler @ 004c9e64
                       catch() { ... } // from try @ 004c9e64 with catch @ 004c9e64
                       catch() { ... } // from try @ 004c9f30 with catch @ 004c9e64 */
    if (uVar1 == 8) {
      iVar9 = 0x10;
    }
    else {
      iVar9 = 10;
    }
  }
  local_98 = param_3;
  local_90 = param_2;
  std::__ndk1::__num_get<char>::__stage2_int_prep(param_4,aiStack_84,local_9c,(char *)param_4);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,'\0');
  pcVar11 = (char *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pcVar10 = pcVar11;
  local_d8 = pcVar11;
  if ((local_d0 & 1) != 0) {
    pcVar10 = local_c0;
    local_d8 = local_c0;
  }
  while (uVar7 = FUN_004c9178(&local_90,&local_98), (uVar7 & 1) == 0) {
    uVar7 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar7 = local_c8;
    }
    if (local_d8 == pcVar10 + uVar7) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar7 << 1,'\0');
                    /* try { // try from 004c9f28 to 005c9f2f has its CatchHandler @ 004c9f48 */
                    /* try { // try from 004c9f30 to 005c9f5b has its CatchHandler @ 004c9e64 */
      uVar2 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar2 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar2,'\0');
                    /* catch() { ... } // from try @ 004c9f28 with catch @ 004c9f48 */
      pcVar10 = pcVar11;
      if ((local_d0 & 1) != 0) {
        pcVar10 = local_c0;
      }
      local_d8 = pcVar10 + uVar7;
                    /* try { // try from 004c9f5c to 005c9faf has its CatchHandler @ 004c9f5c
                       catch() { ... } // from try @ 004c9f5c with catch @ 004c9f5c
                       catch() { ... } // from try @ 004ca088 with catch @ 004c9f5c */
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
      cVar5 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar5 = *(char *)local_90[3];
    }
    iVar6 = std::__ndk1::__num_get<char>::__stage2_int_loop
                      (cVar5,iVar9,pcVar10,&local_d8,&local_184,local_9c[0],local_b8,local_178,
                       &local_180,(char *)aiStack_84);
    if (iVar6 != 0) break;
                    /* try { // try from 004c9fb0 to 005ca087 has its CatchHandler @ 004ca0c4 */
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar7 = (ulong)((byte)local_b8[0] >> 1);
  if (((byte)local_b8[0] & 1) != 0) {
    uVar7 = local_b0;
  }
  if ((uVar7 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
  uVar8 = FUN_004e6fb4(pcVar10,local_d8,param_5,iVar9);
  *param_6 = uVar8;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_5);
  uVar7 = FUN_004c9178(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar7 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
                    /* try { // try from 004ca088 to 005ca0d7 has its CatchHandler @ 004c9f5c */
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004ca0f4  FUN_004ca0f4  size=684

long * FUN_004ca0f4(undefined8 param_1,long *param_2,undefined8 param_3,__num_get<char> *param_4,
                   uint *param_5,undefined2 *param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  basic_string local_b8 [8];
  ulong local_b0;
  void *local_a8;
  char local_9c [4];
  undefined8 local_98;
  long *local_90;
  ios_base aiStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
                    /* try { // try from 004ca160 to 005ca2bf has its CatchHandler @ 004ca0d8 */
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else {
                    /* try { // try from 004ca14c to 005ca15f has its CatchHandler @ 004ca2ac */
    if (uVar1 == 8) {
      iVar9 = 0x10;
    }
    else {
      iVar9 = 10;
    }
  }
  local_98 = param_3;
  local_90 = param_2;
  std::__ndk1::__num_get<char>::__stage2_int_prep(param_4,aiStack_84,local_9c,(char *)param_4);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,'\0');
  pcVar11 = (char *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pcVar10 = pcVar11;
  local_d8 = pcVar11;
  if ((local_d0 & 1) != 0) {
    pcVar10 = local_c0;
    local_d8 = local_c0;
  }
  while (uVar8 = FUN_004c9178(&local_90,&local_98), (uVar8 & 1) == 0) {
    uVar8 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar8 = local_c8;
    }
    if (local_d8 == pcVar10 + uVar8) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar8 << 1,'\0');
      uVar2 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar2 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar2,'\0');
      pcVar10 = pcVar11;
      if ((local_d0 & 1) != 0) {
        pcVar10 = local_c0;
      }
      local_d8 = pcVar10 + uVar8;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
      cVar5 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar5 = *(char *)local_90[3];
    }
    iVar7 = std::__ndk1::__num_get<char>::__stage2_int_loop
                      (cVar5,iVar9,pcVar10,&local_d8,&local_184,local_9c[0],local_b8,local_178,
                       &local_180,(char *)aiStack_84);
    if (iVar7 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
                    /* catch() { ... } // from try @ 004ca14c with catch @ 004ca2ac */
    }
  }
  uVar8 = (ulong)((byte)local_b8[0] >> 1);
  if (((byte)local_b8[0] & 1) != 0) {
    uVar8 = local_b0;
  }
  if ((uVar8 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
  uVar6 = FUN_004e7064(pcVar10,local_d8,param_5,iVar9);
  *param_6 = uVar6;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_5);
  uVar8 = FUN_004c9178(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar8 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
                    /* try { // try from 004ca35c to 005ca3b7 has its CatchHandler @ 004ca35c
                       catch(type#1 @ 00000000) { ... } // from try @ 004ca35c with catch @ 004ca35c
                        */
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004ca3dc  FUN_004ca3dc  size=684

long * FUN_004ca3dc(undefined8 param_1,long *param_2,undefined8 param_3,__num_get<char> *param_4,
                   uint *param_5,undefined4 *param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  basic_string local_b8 [8];
  ulong local_b0;
  void *local_a8;
  char local_9c [4];
  undefined8 local_98;
  long *local_90;
  ios_base aiStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca3b8 with catch @ 004ca408
                        */
                    /* try { // try from 004ca40c to 005ca43b has its CatchHandler @ 004ca40c
                       catch(type#1 @ 00000000) { ... } // from try @ 004ca40c with catch @ 004ca40c
                       catch(type#1 @ 00000000) { ... } // from try @ 004ca560 with catch @ 004ca40c
                        */
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else if (uVar1 == 8) {
    iVar9 = 0x10;
                    /* try { // try from 004ca43c to 005ca52b has its CatchHandler @ 004ca554 */
  }
  else {
    iVar9 = 10;
  }
  local_98 = param_3;
  local_90 = param_2;
  std::__ndk1::__num_get<char>::__stage2_int_prep(param_4,aiStack_84,local_9c,(char *)param_4);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,'\0');
  pcVar11 = (char *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pcVar10 = pcVar11;
  local_d8 = pcVar11;
  if ((local_d0 & 1) != 0) {
    pcVar10 = local_c0;
    local_d8 = local_c0;
  }
  while (uVar8 = FUN_004c9178(&local_90,&local_98), (uVar8 & 1) == 0) {
    uVar8 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar8 = local_c8;
    }
    if (local_d8 == pcVar10 + uVar8) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar8 << 1,'\0');
      uVar2 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar2 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar2,'\0');
      pcVar10 = pcVar11;
      if ((local_d0 & 1) != 0) {
        pcVar10 = local_c0;
      }
      local_d8 = pcVar10 + uVar8;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca540 with catch @ 004ca550
                        */
      cVar5 = (**(code **)(*local_90 + 0x48))();
    }
    else {
                    /* try { // try from 004ca540 to 005ca543 has its CatchHandler @ 004ca550 */
      cVar5 = *(char *)local_90[3];
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca43c with catch @ 004ca554
                        */
                    /* try { // try from 004ca55c to 005ca55f has its CatchHandler @ 004ca568 */
                    /* try { // try from 004ca560 to 005ca56b has its CatchHandler @ 004ca40c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca55c with catch @ 004ca568
                        */
                    /* try { // try from 004ca56c to 005ca5bb has its CatchHandler @ 004ca56c
                       catch() { ... } // from try @ 004ca56c with catch @ 004ca56c
                       catch() { ... } // from try @ 004cb294 with catch @ 004ca56c */
    iVar6 = std::__ndk1::__num_get<char>::__stage2_int_loop
                      (cVar5,iVar9,pcVar10,&local_d8,&local_184,local_9c[0],local_b8,local_178,
                       &local_180,(char *)aiStack_84);
    if (iVar6 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar8 = (ulong)((byte)local_b8[0] >> 1);
  if (((byte)local_b8[0] & 1) != 0) {
    uVar8 = local_b0;
  }
                    /* try { // try from 004ca5bc to 005ca5cb has its CatchHandler @ 004cb414 */
  if ((uVar8 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
                    /* try { // try from 004ca5d8 to 005ca5e3 has its CatchHandler @ 004cb410 */
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
  uVar7 = FUN_004e7148(pcVar10,local_d8,param_5,iVar9);
  *param_6 = uVar7;
                    /* try { // try from 004ca600 to 005ca607 has its CatchHandler @ 004cb3f8 */
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_5);
  uVar8 = FUN_004c9178(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar8 & 1) != 0) {
                    /* try { // try from 004ca620 to 005ca62b has its CatchHandler @ 004cb3e0 */
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
                    /* try { // try from 004ca65c to 005ca66b has its CatchHandler @ 004cb3dc */
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 004ca670 to 005ca67b has its CatchHandler @ 004cb3d8 */
  return plVar4;
}


// ==== 004ca6c4  FUN_004ca6c4  size=684

long * FUN_004ca6c4(undefined8 param_1,long *param_2,undefined8 param_3,__num_get<char> *param_4,
                   uint *param_5,undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  basic_string local_b8 [8];
  ulong local_b0;
  void *local_a8;
  char local_9c [4];
  undefined8 local_98;
  long *local_90;
  ios_base aiStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 004ca6f4 to 005ca703 has its CatchHandler @ 004cb3cc */
                    /* try { // try from 004ca708 to 005ca713 has its CatchHandler @ 004cb3c8 */
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
                    /* try { // try from 004ca730 to 005ca737 has its CatchHandler @ 004cb3c4 */
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else if (uVar1 == 8) {
    iVar9 = 0x10;
  }
  else {
    iVar9 = 10;
  }
  local_98 = param_3;
  local_90 = param_2;
  std::__ndk1::__num_get<char>::__stage2_int_prep(param_4,aiStack_84,local_9c,(char *)param_4);
                    /* try { // try from 004ca750 to 005ca75b has its CatchHandler @ 004cb3c0 */
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,'\0');
  pcVar11 = (char *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pcVar10 = pcVar11;
  local_d8 = pcVar11;
                    /* try { // try from 004ca78c to 005ca79b has its CatchHandler @ 004cb3bc */
  if ((local_d0 & 1) != 0) {
    pcVar10 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 004ca7a0 to 005ca7ab has its CatchHandler @ 004cb3b8 */
  while (uVar7 = FUN_004c9178(&local_90,&local_98), (uVar7 & 1) == 0) {
    uVar7 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar7 = local_c8;
    }
                    /* try { // try from 004ca7c8 to 005ca7cf has its CatchHandler @ 004cb3b4 */
    if (local_d8 == pcVar10 + uVar7) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar7 << 1,'\0');
                    /* try { // try from 004ca7e8 to 005ca7f3 has its CatchHandler @ 004cb3b0 */
      uVar2 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar2 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar2,'\0');
      pcVar10 = pcVar11;
      if ((local_d0 & 1) != 0) {
        pcVar10 = local_c0;
      }
      local_d8 = pcVar10 + uVar7;
    }
                    /* try { // try from 004ca824 to 005ca833 has its CatchHandler @ 004cb3ac */
    if ((char *)local_90[3] == (char *)local_90[4]) {
                    /* try { // try from 004ca838 to 005ca843 has its CatchHandler @ 004cb3a8 */
      cVar5 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar5 = *(char *)local_90[3];
    }
    iVar6 = std::__ndk1::__num_get<char>::__stage2_int_loop
                      (cVar5,iVar9,pcVar10,&local_d8,&local_184,local_9c[0],local_b8,local_178,
                       &local_180,(char *)aiStack_84);
                    /* try { // try from 004ca860 to 005ca867 has its CatchHandler @ 004cb3a4 */
    if (iVar6 != 0) break;
    if (local_90[3] == local_90[4]) {
                    /* try { // try from 004ca880 to 005ca88b has its CatchHandler @ 004cb3a0 */
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar7 = (ulong)((byte)local_b8[0] >> 1);
  if (((byte)local_b8[0] & 1) != 0) {
    uVar7 = local_b0;
  }
  if ((uVar7 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
                    /* try { // try from 004ca8bc to 005ca8cb has its CatchHandler @ 004cb39c */
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004ca8d0 to 005ca8db has its CatchHandler @ 004cb398 */
  uVar8 = FUN_004e7228(pcVar10,local_d8,param_5,iVar9);
  *param_6 = uVar8;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_5);
                    /* try { // try from 004ca8f8 to 005ca8ff has its CatchHandler @ 004cb394 */
  uVar7 = FUN_004c9178(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar7 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
                    /* try { // try from 004ca918 to 005ca923 has its CatchHandler @ 004cb390 */
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 004ca954 to 005ca963 has its CatchHandler @ 004cb450 */
                    /* try { // try from 004ca964 to 005ca96f has its CatchHandler @ 004cb37c */
  return plVar4;
}


// ==== 004ca9ac  FUN_004ca9ac  size=684

long * FUN_004ca9ac(undefined8 param_1,long *param_2,undefined8 param_3,__num_get<char> *param_4,
                   uint *param_5,undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  basic_string local_b8 [8];
  ulong local_b0;
  void *local_a8;
  char local_9c [4];
  undefined8 local_98;
  long *local_90;
  ios_base aiStack_84 [28];
  long local_68;
  
                    /* try { // try from 004ca9b0 to 005ca9bf has its CatchHandler @ 004cb378 */
                    /* try { // try from 004ca9c8 to 005ca9df has its CatchHandler @ 004cb43c */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
                    /* try { // try from 004caa1c to 005caa27 has its CatchHandler @ 004cb370 */
  }
  else {
                    /* try { // try from 004ca9fc to 005caa03 has its CatchHandler @ 004cb374 */
    if (uVar1 == 0x40) {
      iVar9 = 8;
    }
    else if (uVar1 == 8) {
      iVar9 = 0x10;
    }
    else {
      iVar9 = 10;
    }
  }
  local_98 = param_3;
  local_90 = param_2;
  std::__ndk1::__num_get<char>::__stage2_int_prep(param_4,aiStack_84,local_9c,(char *)param_4);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,'\0');
                    /* try { // try from 004caa58 to 005caa67 has its CatchHandler @ 004cb36c */
  pcVar11 = (char *)((ulong)&local_d0 | 1);
  local_180 = local_178;
                    /* try { // try from 004caa70 to 005caa87 has its CatchHandler @ 004cb438 */
  local_184 = 0;
  pcVar10 = pcVar11;
  local_d8 = pcVar11;
  if ((local_d0 & 1) != 0) {
    pcVar10 = local_c0;
    local_d8 = local_c0;
  }
  while (uVar7 = FUN_004c9178(&local_90,&local_98), (uVar7 & 1) == 0) {
    uVar7 = local_d0 >> 1 & 0x7f;
                    /* try { // try from 004caaa4 to 005caaab has its CatchHandler @ 004cb368 */
    if ((local_d0 & 1) != 0) {
      uVar7 = local_c8;
    }
    if (local_d8 == pcVar10 + uVar7) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar7 << 1,'\0');
                    /* try { // try from 004caac4 to 005caacf has its CatchHandler @ 004cb364 */
      uVar2 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar2 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar2,'\0');
      pcVar10 = pcVar11;
      if ((local_d0 & 1) != 0) {
        pcVar10 = local_c0;
      }
      local_d8 = pcVar10 + uVar7;
    }
                    /* try { // try from 004cab00 to 005cab0f has its CatchHandler @ 004cb360 */
    if ((char *)local_90[3] == (char *)local_90[4]) {
                    /* try { // try from 004cab18 to 005cab2f has its CatchHandler @ 004cb434 */
      cVar5 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar5 = *(char *)local_90[3];
    }
    iVar6 = std::__ndk1::__num_get<char>::__stage2_int_loop
                      (cVar5,iVar9,pcVar10,&local_d8,&local_184,local_9c[0],local_b8,local_178,
                       &local_180,(char *)aiStack_84);
    if (iVar6 != 0) break;
                    /* try { // try from 004cab4c to 005cab53 has its CatchHandler @ 004cb35c */
    if (local_90[3] == local_90[4]) {
                    /* try { // try from 004cab6c to 005cab77 has its CatchHandler @ 004cb358 */
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar7 = (ulong)((byte)local_b8[0] >> 1);
  if (((byte)local_b8[0] & 1) != 0) {
    uVar7 = local_b0;
  }
  if ((uVar7 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
                    /* try { // try from 004caba8 to 005cabb7 has its CatchHandler @ 004cb354 */
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004cabc0 to 005cabd7 has its CatchHandler @ 004cb430 */
  uVar8 = FUN_004e7228(pcVar10,local_d8,param_5,iVar9);
  *param_6 = uVar8;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_5);
  uVar7 = FUN_004c9178(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar7 & 1) != 0) {
                    /* try { // try from 004cabf4 to 005cabfb has its CatchHandler @ 004cb350 */
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
                    /* try { // try from 004cac14 to 005cac1f has its CatchHandler @ 004cb34c */
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 004cac50 to 005cac5f has its CatchHandler @ 004cb348 */
  return plVar4;
}


// ==== 004cac94  FUN_004cac94  size=664

long * FUN_004cac94(undefined8 param_1,long *param_2,undefined8 param_3,ios_base *param_4,
                   uint *param_5,undefined4 *param_6)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  undefined4 uVar8;
  char local_18c [4];
  bool local_188 [4];
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  basic_string local_b8 [8];
  ulong local_b0;
  void *local_a8;
  char local_a0 [4];
  char local_9c [4];
  undefined8 local_98;
  long *local_90;
  char acStack_88 [32];
  long local_68;
  
                    /* try { // try from 004cac9c to 005caca3 has its CatchHandler @ 004cb344 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 004cacbc to 005cacc7 has its CatchHandler @ 004cb340 */
  local_98 = param_3;
  local_90 = param_2;
  std::__ndk1::__num_get<char>::__stage2_float_prep(param_4,acStack_88,local_9c,local_a0);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
                    /* try { // try from 004cacf8 to 005cad07 has its CatchHandler @ 004cb33c */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,'\0');
                    /* try { // try from 004cad10 to 005cad27 has its CatchHandler @ 004cb428 */
  pcVar7 = (char *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    pcVar7 = local_c0;
  }
  local_188[0] = true;
  local_18c[0] = 'E';
  local_184 = 0;
  local_180 = local_178;
  local_d8 = pcVar7;
                    /* try { // try from 004cad44 to 005cad4b has its CatchHandler @ 004cb338 */
  while (uVar6 = FUN_004c9178(&local_90,&local_98), (uVar6 & 1) == 0) {
                    /* try { // try from 004cad64 to 005cad6f has its CatchHandler @ 004cb334 */
    uVar6 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar6 = local_c8;
    }
    if (local_d8 == pcVar7 + uVar6) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar6 << 1,'\0');
      uVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
                    /* try { // try from 004cada0 to 005cadaf has its CatchHandler @ 004cb330 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar1,'\0');
      pcVar7 = (char *)((ulong)&local_d0 | 1);
                    /* try { // try from 004cadb8 to 005cadcf has its CatchHandler @ 004cb424 */
      if ((local_d0 & 1) != 0) {
        pcVar7 = local_c0;
      }
      local_d8 = pcVar7 + uVar6;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
      cVar4 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar4 = *(char *)local_90[3];
    }
                    /* try { // try from 004cadec to 005cadf3 has its CatchHandler @ 004cb32c */
                    /* try { // try from 004cae0c to 005cae17 has its CatchHandler @ 004cb328 */
    iVar5 = std::__ndk1::__num_get<char>::__stage2_float_loop
                      (cVar4,local_188,local_18c,pcVar7,&local_d8,local_9c[0],local_a0[0],local_b8,
                       local_178,&local_180,&local_184,acStack_88);
    if (iVar5 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
                    /* try { // try from 004cae48 to 005cae57 has its CatchHandler @ 004cb324 */
  uVar6 = (ulong)((byte)local_b8[0] >> 1);
  if (((byte)local_b8[0] & 1) != 0) {
    uVar6 = local_b0;
  }
                    /* try { // try from 004cae60 to 005cae77 has its CatchHandler @ 004cb420 */
  if ((uVar6 != 0 && local_188[0] != false) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004cae94 to 005cae9b has its CatchHandler @ 004cb320 */
  uVar8 = FUN_004e72fc(pcVar7,local_d8,param_5);
  *param_6 = uVar8;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_5);
                    /* try { // try from 004caeb4 to 005caebf has its CatchHandler @ 004cb31c */
  uVar6 = FUN_004c9178(&local_90,&local_98);
  plVar3 = local_90;
  if ((uVar6 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if (((byte)local_b8[0] & 1) != 0) {
                    /* try { // try from 004caef0 to 005caeff has its CatchHandler @ 004cb318 */
    operator_delete(local_a8);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 004caf08 to 005caf1f has its CatchHandler @ 004cb41c */
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004caf68  FUN_004caf68  size=664

long * FUN_004caf68(undefined8 param_1,long *param_2,undefined8 param_3,ios_base *param_4,
                   uint *param_5,undefined8 *param_6)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  char local_18c [4];
  bool local_188 [4];
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  basic_string local_b8 [8];
  ulong local_b0;
  void *local_a8;
  char local_a0 [4];
  char local_9c [4];
  undefined8 local_98;
  long *local_90;
  char acStack_88 [32];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 004caf98 to 005cafa7 has its CatchHandler @ 004cb30c */
                    /* try { // try from 004cafb0 to 005cafc7 has its CatchHandler @ 004cb418 */
  local_98 = param_3;
  local_90 = param_2;
  std::__ndk1::__num_get<char>::__stage2_float_prep(param_4,acStack_88,local_9c,local_a0);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,'\0');
                    /* try { // try from 004cafe4 to 005cafeb has its CatchHandler @ 004cb308 */
  pcVar7 = (char *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    pcVar7 = local_c0;
  }
                    /* try { // try from 004cb004 to 005cb00f has its CatchHandler @ 004cb304 */
  local_188[0] = true;
  local_18c[0] = 'E';
  local_184 = 0;
  local_180 = local_178;
  local_d8 = pcVar7;
  while (uVar6 = FUN_004c9178(&local_90,&local_98), (uVar6 & 1) == 0) {
    uVar6 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar6 = local_c8;
    }
                    /* try { // try from 004cb040 to 005cb04f has its CatchHandler @ 004cb450 */
    if (local_d8 == pcVar7 + uVar6) {
                    /* try { // try from 004cb050 to 005cb05b has its CatchHandler @ 004cb2f0 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar6 << 1,'\0');
      uVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar1,'\0');
      pcVar7 = (char *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        pcVar7 = local_c0;
      }
      local_d8 = pcVar7 + uVar6;
    }
    if ((char *)local_90[3] == (char *)local_90[4]) {
      cVar4 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      cVar4 = *(char *)local_90[3];
    }
                    /* try { // try from 004cb0c8 to 005cb0d3 has its CatchHandler @ 004cb4fc */
                    /* try { // try from 004cb0d4 to 005cb0df has its CatchHandler @ 004cb4e4 */
    iVar5 = std::__ndk1::__num_get<char>::__stage2_float_loop
                      (cVar4,local_188,local_18c,pcVar7,&local_d8,local_9c[0],local_a0[0],local_b8,
                       local_178,&local_180,&local_184,acStack_88);
    if (iVar5 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
                    /* try { // try from 004cb0fc to 005cb107 has its CatchHandler @ 004cb4cc */
      local_90[3] = local_90[3] + 1;
    }
  }
                    /* try { // try from 004cb120 to 005cb127 has its CatchHandler @ 004cb4b4 */
  uVar6 = (ulong)((byte)local_b8[0] >> 1);
  if (((byte)local_b8[0] & 1) != 0) {
    uVar6 = local_b0;
  }
                    /* try { // try from 004cb140 to 005cb14b has its CatchHandler @ 004cb49c */
  if ((uVar6 != 0 && local_188[0] != false) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 004cb168 to 005cb16f has its CatchHandler @ 004cb484 */
  uVar8 = FUN_004e73a8(pcVar7,local_d8,param_5);
  *param_6 = uVar8;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_5);
                    /* try { // try from 004cb188 to 005cb18f has its CatchHandler @ 004cb46c */
  uVar6 = FUN_004c9178(&local_90,&local_98);
  plVar3 = local_90;
  if ((uVar6 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
                    /* try { // try from 004cb1a8 to 005cb1b3 has its CatchHandler @ 004cb454 */
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004cb23c  FUN_004cb23c  size=664

long * FUN_004cb23c(undefined8 param_1,long *param_2,undefined8 param_3,ios_base *param_4,
                   uint *param_5,undefined1 (*param_6) [16])

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  undefined1 auVar8 [16];
  char local_18c [4];
  bool local_188 [4];
  uint local_184;
  uint *local_180;
  uint local_178 [40];
  char *local_d8;
  ulong local_d0;
  ulong local_c8;
  char *local_c0;
  basic_string local_b8 [8];
  ulong local_b0;
  void *local_a8;
  char local_a0 [4];
  char local_9c [4];
  undefined8 local_98;
  long *local_90;
  char acStack_88 [32];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 004cb278 to 005cb287 has its CatchHandler @ 004cb450 */
                    /* try { // try from 004cb288 to 005cb293 has its CatchHandler @ 004cb2dc */
  local_98 = param_3;
  local_90 = param_2;
  std::__ndk1::__num_get<char>::__stage2_float_prep(param_4,acStack_88,local_9c,local_a0);
  local_d0 = 0;
  local_c8 = 0;
                    /* try { // try from 004cb294 to 005cb50f has its CatchHandler @ 004ca56c */
  local_c0 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_d0
         ,0x16,'\0');
  pcVar7 = (char *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    pcVar7 = local_c0;
  }
  local_188[0] = true;
                    /* catch() { ... } // from try @ 004cb288 with catch @ 004cb2dc */
  local_18c[0] = 'E';
  local_184 = 0;
  local_180 = local_178;
  local_d8 = pcVar7;
                    /* catch() { ... } // from try @ 004cb050 with catch @ 004cb2f0 */
  while (uVar6 = FUN_004c9178(&local_90,&local_98), (uVar6 & 1) == 0) {
                    /* catch() { ... } // from try @ 004cb004 with catch @ 004cb304 */
                    /* catch() { ... } // from try @ 004cafe4 with catch @ 004cb308 */
                    /* catch() { ... } // from try @ 004caf98 with catch @ 004cb30c */
    uVar6 = local_d0 >> 1 & 0x7f;
                    /* catch() { ... } // from try @ 004caf5c with catch @ 004cb310 */
    if ((local_d0 & 1) != 0) {
      uVar6 = local_c8;
    }
                    /* catch() { ... } // from try @ 004caf3c with catch @ 004cb314 */
                    /* catch() { ... } // from try @ 004caef0 with catch @ 004cb318 */
                    /* catch() { ... } // from try @ 004caeb4 with catch @ 004cb31c */
    if (local_d8 == pcVar7 + uVar6) {
                    /* catch() { ... } // from try @ 004cae94 with catch @ 004cb320 */
                    /* catch() { ... } // from try @ 004cae48 with catch @ 004cb324 */
                    /* catch() { ... } // from try @ 004cae0c with catch @ 004cb328 */
                    /* catch() { ... } // from try @ 004cadec with catch @ 004cb32c */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar6 << 1,'\0');
                    /* catch() { ... } // from try @ 004cada0 with catch @ 004cb330 */
                    /* catch() { ... } // from try @ 004cad64 with catch @ 004cb334 */
                    /* catch() { ... } // from try @ 004cad44 with catch @ 004cb338 */
                    /* catch() { ... } // from try @ 004cacf8 with catch @ 004cb33c */
                    /* catch() { ... } // from try @ 004cacbc with catch @ 004cb340 */
                    /* catch() { ... } // from try @ 004cac9c with catch @ 004cb344 */
      uVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        uVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
                    /* catch() { ... } // from try @ 004cac50 with catch @ 004cb348 */
                    /* catch() { ... } // from try @ 004cac14 with catch @ 004cb34c */
                    /* catch() { ... } // from try @ 004cabf4 with catch @ 004cb350 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_d0,uVar1,'\0');
                    /* catch() { ... } // from try @ 004caba8 with catch @ 004cb354 */
                    /* catch() { ... } // from try @ 004cab6c with catch @ 004cb358 */
                    /* catch() { ... } // from try @ 004cab4c with catch @ 004cb35c */
      pcVar7 = (char *)((ulong)&local_d0 | 1);
                    /* catch() { ... } // from try @ 004cab00 with catch @ 004cb360 */
      if ((local_d0 & 1) != 0) {
        pcVar7 = local_c0;
      }
                    /* catch() { ... } // from try @ 004caac4 with catch @ 004cb364 */
      local_d8 = pcVar7 + uVar6;
                    /* catch() { ... } // from try @ 004caaa4 with catch @ 004cb368 */
    }
                    /* catch() { ... } // from try @ 004caa58 with catch @ 004cb36c */
                    /* catch() { ... } // from try @ 004caa1c with catch @ 004cb370 */
                    /* catch() { ... } // from try @ 004ca9fc with catch @ 004cb374 */
                    /* catch() { ... } // from try @ 004ca9b0 with catch @ 004cb378 */
    if ((char *)local_90[3] == (char *)local_90[4]) {
      cVar4 = (**(code **)(*local_90 + 0x48))();
    }
    else {
                    /* catch() { ... } // from try @ 004ca964 with catch @ 004cb37c */
      cVar4 = *(char *)local_90[3];
    }
                    /* catch() { ... } // from try @ 004ca918 with catch @ 004cb390 */
                    /* catch() { ... } // from try @ 004ca8f8 with catch @ 004cb394 */
                    /* catch() { ... } // from try @ 004ca8d0 with catch @ 004cb398 */
                    /* catch() { ... } // from try @ 004ca8bc with catch @ 004cb39c */
                    /* catch() { ... } // from try @ 004ca880 with catch @ 004cb3a0 */
                    /* catch() { ... } // from try @ 004ca860 with catch @ 004cb3a4 */
                    /* catch() { ... } // from try @ 004ca838 with catch @ 004cb3a8 */
                    /* catch() { ... } // from try @ 004ca824 with catch @ 004cb3ac */
                    /* catch() { ... } // from try @ 004ca7e8 with catch @ 004cb3b0 */
                    /* catch() { ... } // from try @ 004ca7c8 with catch @ 004cb3b4 */
    iVar5 = std::__ndk1::__num_get<char>::__stage2_float_loop
                      (cVar4,local_188,local_18c,pcVar7,&local_d8,local_9c[0],local_a0[0],local_b8,
                       local_178,&local_180,&local_184,acStack_88);
                    /* catch() { ... } // from try @ 004ca7a0 with catch @ 004cb3b8 */
    if (iVar5 != 0) break;
                    /* catch() { ... } // from try @ 004ca78c with catch @ 004cb3bc */
                    /* catch() { ... } // from try @ 004ca750 with catch @ 004cb3c0 */
                    /* catch() { ... } // from try @ 004ca730 with catch @ 004cb3c4 */
                    /* catch() { ... } // from try @ 004ca708 with catch @ 004cb3c8 */
    if (local_90[3] == local_90[4]) {
                    /* catch() { ... } // from try @ 004ca670 with catch @ 004cb3d8 */
                    /* catch() { ... } // from try @ 004ca65c with catch @ 004cb3dc */
                    /* catch() { ... } // from try @ 004ca620 with catch @ 004cb3e0 */
      (**(code **)(*local_90 + 0x50))();
    }
    else {
                    /* catch() { ... } // from try @ 004ca6f4 with catch @ 004cb3cc */
                    /* catch() { ... } // from try @ 004ca6b8 with catch @ 004cb3d0 */
      local_90[3] = local_90[3] + 1;
                    /* catch() { ... } // from try @ 004ca698 with catch @ 004cb3d4 */
    }
  }
  uVar6 = (ulong)((byte)local_b8[0] >> 1);
                    /* catch() { ... } // from try @ 004ca600 with catch @ 004cb3f8 */
  if (((byte)local_b8[0] & 1) != 0) {
    uVar6 = local_b0;
  }
                    /* catch() { ... } // from try @ 004ca5d8 with catch @ 004cb410 */
                    /* catch() { ... } // from try @ 004ca5bc with catch @ 004cb414 */
                    /* catch() { ... } // from try @ 004cafb0 with catch @ 004cb418 */
                    /* catch() { ... } // from try @ 004caf08 with catch @ 004cb41c */
  if ((uVar6 != 0 && local_188[0] != false) && ((long)local_180 - (long)local_178 < 0xa0)) {
                    /* catch() { ... } // from try @ 004cae60 with catch @ 004cb420 */
                    /* catch() { ... } // from try @ 004cadb8 with catch @ 004cb424 */
                    /* catch() { ... } // from try @ 004cad10 with catch @ 004cb428 */
                    /* catch() { ... } // from try @ 004cac68 with catch @ 004cb42c */
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* catch() { ... } // from try @ 004cabc0 with catch @ 004cb430 */
                    /* catch() { ... } // from try @ 004cab18 with catch @ 004cb434 */
                    /* catch() { ... } // from try @ 004caa70 with catch @ 004cb438 */
                    /* catch() { ... } // from try @ 004ca9c8 with catch @ 004cb43c */
  auVar8 = FUN_004e7454(pcVar7,local_d8,param_5);
                    /* catch() { ... } // from try @ 004ca954 with catch @ 004cb450
                       catch() { ... } // from try @ 004cb040 with catch @ 004cb450
                       catch() { ... } // from try @ 004cb278 with catch @ 004cb450 */
                    /* catch() { ... } // from try @ 004cb1a8 with catch @ 004cb454 */
  *param_6 = auVar8;
  std::__ndk1::__check_grouping(local_b8,local_178,local_180,param_5);
  uVar6 = FUN_004c9178(&local_90,&local_98);
  plVar3 = local_90;
  if ((uVar6 & 1) != 0) {
                    /* catch() { ... } // from try @ 004cb188 with catch @ 004cb46c */
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
                    /* catch() { ... } // from try @ 004cb168 with catch @ 004cb484 */
    operator_delete(local_c0);
  }
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
                    /* catch() { ... } // from try @ 004cb140 with catch @ 004cb49c */
  if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 004cb120 with catch @ 004cb4b4 */
                    /* catch() { ... } // from try @ 004cb0fc with catch @ 004cb4cc */
    return plVar3;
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

byte * FUN_004cbc54(long *param_1,long *param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,uint param_7)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  long *plVar9;
  byte *pbVar10;
  char *pcVar11;
  long lVar12;
  ulong __size;
  long lVar13;
  char *local_f8;
  char local_cc [100];
  long local_68;
  
                    /* catch() { ... } // from try @ 004cbc3c with catch @ 004cbc70 */
                    /* catch() { ... } // from try @ 004cbbe8 with catch @ 004cbc74 */
  lVar3 = tpidr_el0;
                    /* catch() { ... } // from try @ 004cbbbc with catch @ 004cbc8c */
  __size = ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555;
  local_68 = *(long *)(lVar3 + 0x28);
  if (__size < 0x65) {
    local_f8 = (char *)0x0;
    pcVar8 = local_cc;
  }
  else {
    pcVar8 = malloc(__size);
    local_f8 = pcVar8;
    if (pcVar8 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
  }
  if (param_3 == param_4) {
    lVar12 = 0;
  }
  else {
    lVar12 = 0;
    pbVar10 = param_3;
    pcVar11 = pcVar8;
    do {
      uVar2 = (ulong)(*pbVar10 >> 1);
      if ((*pbVar10 & 1) != 0) {
        uVar2 = *(ulong *)(pbVar10 + 8);
      }
      if (uVar2 == 0) {
        __size = __size - 1;
        lVar12 = lVar12 + 1;
        *pcVar11 = '\x02';
      }
      else {
        *pcVar11 = '\x01';
      }
      pcVar11 = pcVar11 + 1;
      pbVar10 = pbVar10 + 0x18;
    } while (pbVar10 != param_4);
  }
  lVar13 = 0;
  while( true ) {
    bVar5 = FUN_004e7504(param_1);
    if (param_2 == (long *)0x0) {
      bVar4 = true;
      plVar9 = param_2;
    }
    else {
      if ((int *)param_2[3] == (int *)param_2[4]) {
        iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        iVar6 = *(int *)param_2[3];
      }
      bVar4 = iVar6 == -1;
      plVar9 = (long *)0x0;
      if (!bVar4) {
        plVar9 = param_2;
      }
    }
    param_2 = plVar9;
    if (((bool)(bVar5 & 1) == bVar4) || (__size == 0)) break;
    plVar9 = (long *)*param_1;
    if ((int *)plVar9[3] == (int *)plVar9[4]) {
      iVar6 = (**(code **)(*plVar9 + 0x48))();
    }
    else {
      iVar6 = *(int *)plVar9[3];
    }
    if ((param_7 & 1) == 0) {
      iVar6 = (**(code **)(*param_5 + 0x38))(param_5,iVar6);
    }
    if (param_3 != param_4) {
      bVar4 = false;
      pcVar11 = pcVar8;
      pbVar10 = param_3;
      do {
        if (*pcVar11 == '\x01') {
          pbVar1 = pbVar10 + 4;
          if ((*pbVar10 & 1) != 0) {
            pbVar1 = *(byte **)(pbVar10 + 0x10);
          }
          iVar7 = *(int *)(pbVar1 + lVar13 * 4);
          if ((param_7 & 1) == 0) {
            iVar7 = (**(code **)(*param_5 + 0x38))(param_5);
          }
          if (iVar6 == iVar7) {
            uVar2 = (ulong)(*pbVar10 >> 1);
            if ((*pbVar10 & 1) != 0) {
              uVar2 = *(ulong *)(pbVar10 + 8);
            }
            if (uVar2 == lVar13 + 1U) {
              __size = __size - 1;
              lVar12 = lVar12 + 1;
              bVar4 = true;
              *pcVar11 = '\x02';
            }
            else {
              bVar4 = true;
            }
          }
          else {
            __size = __size - 1;
            *pcVar11 = '\0';
          }
        }
        pbVar10 = pbVar10 + 0x18;
        pcVar11 = pcVar11 + 1;
      } while (pbVar10 != param_4);
      if (bVar4) {
        plVar9 = (long *)*param_1;
        if (plVar9[3] == plVar9[4]) {
          (**(code **)(*plVar9 + 0x50))();
        }
        else {
          plVar9[3] = plVar9[3] + 4;
        }
        if ((1 < lVar12 + __size) && (param_3 != param_4)) {
          pbVar10 = param_3;
          pcVar11 = pcVar8;
          do {
            if (*pcVar11 == '\x02') {
              uVar2 = (ulong)(*pbVar10 >> 1);
              if ((*pbVar10 & 1) != 0) {
                uVar2 = *(ulong *)(pbVar10 + 8);
              }
              if (uVar2 != lVar13 + 1U) {
                lVar12 = lVar12 + -1;
                *pcVar11 = '\0';
              }
            }
            pbVar10 = pbVar10 + 0x18;
            pcVar11 = pcVar11 + 1;
          } while (pbVar10 != param_4);
        }
      }
    }
    lVar13 = lVar13 + 1;
  }
  bVar5 = FUN_004e7504(param_1);
  if (param_2 == (long *)0x0) {
    if ((bVar5 & 1) == 0) goto joined_r0x004cbfa8;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    if (((bVar5 ^ iVar6 == -1) & 1) != 0) goto joined_r0x004cbfa8;
  }
  *param_6 = *param_6 | 2;
joined_r0x004cbfa8:
  do {
    if (param_3 == param_4) {
      *param_6 = *param_6 | 4;
      param_3 = param_4;
      if (local_f8 != (char *)0x0) {
LAB_004cbfd8:
        free(local_f8);
      }
LAB_004cbfdc:
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return param_3;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (*pcVar8 == '\x02') {
      if (local_f8 == (char *)0x0) goto LAB_004cbfdc;
      goto LAB_004cbfd8;
    }
    param_3 = param_3 + 0x18;
    pcVar8 = pcVar8 + 1;
  } while( true );
}


// ==== 004cc050  FUN_004cc050  size=876

long * FUN_004cc050(undefined8 param_1,long *param_2,long *param_3,__num_get<wchar_t> *param_4,
                   uint *param_5,undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  bool bVar5;
  wchar_t wVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_1b4;
  uint *local_1b0;
  uint local_1a8 [40];
  char *local_108;
  ulong local_100;
  ulong local_f8;
  char *local_f0;
  basic_string local_e8 [8];
  ulong local_e0;
  void *local_d8;
  ios_base aiStack_cc [104];
  wchar_t local_64;
  
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar8 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar8 = 8;
  }
  else if (uVar1 == 8) {
    iVar8 = 0x10;
  }
  else {
    iVar8 = 10;
  }
  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
            (param_4,aiStack_cc,&local_64,(wchar_t *)param_4);
  local_100 = 0;
  local_f8 = 0;
  local_f0 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &local_100,0x16,'\0');
  pcVar11 = (char *)((ulong)&local_100 | 1);
  local_1b0 = local_1a8;
  local_1b4 = 0;
  pcVar10 = pcVar11;
  local_108 = pcVar11;
  if ((local_100 & 1) != 0) {
    pcVar10 = local_f0;
    local_108 = local_f0;
  }
LAB_004cc11c:
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_004cc160;
LAB_004cc194:
    param_3 = (long *)0x0;
    if (bVar5) goto LAB_004cc284;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar7 = *(int *)param_2[3];
    }
    bVar5 = iVar7 == -1;
    plVar4 = (long *)0x0;
    if (!bVar5) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_004cc194;
LAB_004cc160:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar7 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
                    /* try { // try from 004cc16c to 005cc2bf has its CatchHandler @ 004cc16c
                       catch() { ... } // from try @ 004cc16c with catch @ 004cc16c
                       catch() { ... } // from try @ 004cc2cc with catch @ 004cc16c
                       catch() { ... } // from try @ 004cc308 with catch @ 004cc16c */
      iVar7 = *(int *)param_3[3];
    }
    if (iVar7 == -1) goto LAB_004cc194;
    if (!bVar5) goto LAB_004cc284;
  }
  uVar3 = local_100 >> 1 & 0x7f;
  if ((local_100 & 1) != 0) {
    uVar3 = local_f8;
  }
  if (local_108 == pcVar10 + uVar3) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar3 << 1,'\0');
    uVar2 = 0x16;
    if ((local_100 & 1) != 0) {
      uVar2 = (local_100 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar2,'\0');
    pcVar10 = pcVar11;
    if ((local_100 & 1) != 0) {
      pcVar10 = local_f0;
    }
    local_108 = pcVar10 + uVar3;
  }
  if ((wchar_t *)param_2[3] == (wchar_t *)param_2[4]) {
    wVar6 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    wVar6 = *(wchar_t *)param_2[3];
  }
  iVar7 = std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
                    (wVar6,iVar8,pcVar10,&local_108,&local_1b4,local_64,local_e8,local_1a8,
                     &local_1b0,(wchar_t *)aiStack_cc);
  if (iVar7 != 0) goto LAB_004cc284;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_004cc11c;
LAB_004cc284:
  uVar3 = (ulong)((byte)local_e8[0] >> 1);
  if (((byte)local_e8[0] & 1) != 0) {
    uVar3 = local_e0;
  }
  if ((uVar3 != 0) && ((long)local_1b0 - (long)local_1a8 < 0xa0)) {
    *local_1b0 = local_1b4;
    local_1b0 = local_1b0 + 1;
  }
                    /* try { // try from 004cc2c0 to 005cc2cb has its CatchHandler @ 004cc488 */
                    /* try { // try from 004cc2cc to 005cc2fb has its CatchHandler @ 004cc16c */
  uVar9 = FUN_004e6fb4(pcVar10,local_108,param_5,iVar8);
  *param_6 = uVar9;
  std::__ndk1::__check_grouping(local_e8,local_1a8,local_1b0,param_5);
  if (param_2 == (long *)0x0) {
                    /* try { // try from 004cc308 to 005cc4a3 has its CatchHandler @ 004cc16c */
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_004cc338;
LAB_004cc310:
    if (!bVar5) goto LAB_004cc378;
  }
  else {
                    /* try { // try from 004cc2fc to 005cc307 has its CatchHandler @ 004cc484 */
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar8 = *(int *)param_2[3];
    }
    bVar5 = iVar8 == -1;
    plVar4 = (long *)0x0;
    if (!bVar5) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_004cc310;
LAB_004cc338:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar8 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar8 = *(int *)param_3[3];
    }
    if (bVar5 != (iVar8 == -1)) goto LAB_004cc378;
  }
  *param_5 = *param_5 | 2;
LAB_004cc378:
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  return param_2;
}


// ==== 004cc3f8  FUN_004cc3f8  size=876

long * FUN_004cc3f8(undefined8 param_1,long *param_2,long *param_3,__num_get<wchar_t> *param_4,
                   uint *param_5,undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  bool bVar5;
  wchar_t wVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_1b4;
  uint *local_1b0;
  uint local_1a8 [40];
  char *local_108;
  ulong local_100;
  ulong local_f8;
  char *local_f0;
  basic_string local_e8 [8];
  ulong local_e0;
  void *local_d8;
  ios_base aiStack_cc [104];
  wchar_t local_64;
  
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar8 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar8 = 8;
  }
  else if (uVar1 == 8) {
    iVar8 = 0x10;
  }
  else {
    iVar8 = 10;
  }
  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
            (param_4,aiStack_cc,&local_64,(wchar_t *)param_4);
  local_100 = 0;
  local_f8 = 0;
  local_f0 = (char *)0x0;
                    /* catch() { ... } // from try @ 004cc2fc with catch @ 004cc484 */
                    /* catch() { ... } // from try @ 004cc2c0 with catch @ 004cc488 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &local_100,0x16,'\0');
  pcVar11 = (char *)((ulong)&local_100 | 1);
  local_1b0 = local_1a8;
  local_1b4 = 0;
  pcVar10 = pcVar11;
  local_108 = pcVar11;
  if ((local_100 & 1) != 0) {
    pcVar10 = local_f0;
    local_108 = local_f0;
  }
LAB_004cc4c4:
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_004cc508;
LAB_004cc53c:
    param_3 = (long *)0x0;
    if (bVar5) goto LAB_004cc62c;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar7 = *(int *)param_2[3];
    }
    bVar5 = iVar7 == -1;
    plVar4 = (long *)0x0;
    if (!bVar5) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_004cc53c;
LAB_004cc508:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar7 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar7 = *(int *)param_3[3];
    }
    if (iVar7 == -1) goto LAB_004cc53c;
    if (!bVar5) goto LAB_004cc62c;
  }
  uVar3 = local_100 >> 1 & 0x7f;
  if ((local_100 & 1) != 0) {
    uVar3 = local_f8;
  }
  if (local_108 == pcVar10 + uVar3) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar3 << 1,'\0');
                    /* try { // try from 004cc588 to 005cc697 has its CatchHandler @ 004cc588
                       catch(type#1 @ 00000000) { ... } // from try @ 004cc588 with catch @ 004cc588
                       catch(type#1 @ 00000000) { ... } // from try @ 004ccd64 with catch @ 004cc588
                       catch(type#1 @ 00000000) { ... } // from try @ 004cce30 with catch @ 004cc588
                        */
    uVar2 = 0x16;
    if ((local_100 & 1) != 0) {
      uVar2 = (local_100 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar2,'\0');
    pcVar10 = pcVar11;
    if ((local_100 & 1) != 0) {
      pcVar10 = local_f0;
    }
    local_108 = pcVar10 + uVar3;
  }
  if ((wchar_t *)param_2[3] == (wchar_t *)param_2[4]) {
    wVar6 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    wVar6 = *(wchar_t *)param_2[3];
  }
  iVar7 = std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
                    (wVar6,iVar8,pcVar10,&local_108,&local_1b4,local_64,local_e8,local_1a8,
                     &local_1b0,(wchar_t *)aiStack_cc);
  if (iVar7 != 0) goto LAB_004cc62c;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_004cc4c4;
LAB_004cc62c:
  uVar3 = (ulong)((byte)local_e8[0] >> 1);
  if (((byte)local_e8[0] & 1) != 0) {
    uVar3 = local_e0;
  }
  if ((uVar3 != 0) && ((long)local_1b0 - (long)local_1a8 < 0xa0)) {
    *local_1b0 = local_1b4;
    local_1b0 = local_1b0 + 1;
  }
  uVar9 = FUN_004e6fb4(pcVar10,local_108,param_5,iVar8);
  *param_6 = uVar9;
  std::__ndk1::__check_grouping(local_e8,local_1a8,local_1b0,param_5);
                    /* try { // try from 004cc698 to 005cc69f has its CatchHandler @ 004ccdac */
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_004cc6e0;
LAB_004cc6b8:
    if (!bVar5) goto LAB_004cc720;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar8 = *(int *)param_2[3];
    }
    bVar5 = iVar8 == -1;
    plVar4 = (long *)0x0;
    if (!bVar5) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_004cc6b8;
LAB_004cc6e0:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar8 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar8 = *(int *)param_3[3];
    }
    if (bVar5 != (iVar8 == -1)) goto LAB_004cc720;
  }
  *param_5 = *param_5 | 2;
LAB_004cc720:
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  return param_2;
}


// ==== 004cc7a0  FUN_004cc7a0  size=876

long * FUN_004cc7a0(undefined8 param_1,long *param_2,long *param_3,__num_get<wchar_t> *param_4,
                   uint *param_5,undefined2 *param_6)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  bool bVar5;
  undefined2 uVar6;
  wchar_t wVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_1b4;
  uint *local_1b0;
  uint local_1a8 [40];
  char *local_108;
  ulong local_100;
  ulong local_f8;
  char *local_f0;
  basic_string local_e8 [8];
  ulong local_e0;
  void *local_d8;
  ios_base aiStack_cc [104];
  wchar_t local_64;
  
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else if (uVar1 == 8) {
    iVar9 = 0x10;
  }
  else {
    iVar9 = 10;
  }
  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
            (param_4,aiStack_cc,&local_64,(wchar_t *)param_4);
  local_100 = 0;
  local_f8 = 0;
  local_f0 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &local_100,0x16,'\0');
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
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_004cc8b0;
LAB_004cc8e4:
    param_3 = (long *)0x0;
    if (bVar5) goto LAB_004cc9d4;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar8 = *(int *)param_2[3];
    }
    bVar5 = iVar8 == -1;
    plVar4 = (long *)0x0;
    if (!bVar5) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_004cc8e4;
LAB_004cc8b0:
    if ((int *)param_3[3] == (int *)param_3[4]) {
                    /* try { // try from 004cc8d0 to 005cc8db has its CatchHandler @ 004ccdc0 */
      iVar8 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar8 = *(int *)param_3[3];
    }
    if (iVar8 == -1) goto LAB_004cc8e4;
    if (!bVar5) goto LAB_004cc9d4;
  }
  uVar3 = local_100 >> 1 & 0x7f;
  if ((local_100 & 1) != 0) {
    uVar3 = local_f8;
  }
  if (local_108 == pcVar10 + uVar3) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar3 << 1,'\0');
    uVar2 = 0x16;
    if ((local_100 & 1) != 0) {
      uVar2 = (local_100 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar2,'\0');
    pcVar10 = pcVar11;
    if ((local_100 & 1) != 0) {
      pcVar10 = local_f0;
    }
    local_108 = pcVar10 + uVar3;
  }
  if ((wchar_t *)param_2[3] == (wchar_t *)param_2[4]) {
    wVar7 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    wVar7 = *(wchar_t *)param_2[3];
  }
  iVar8 = std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
                    (wVar7,iVar9,pcVar10,&local_108,&local_1b4,local_64,local_e8,local_1a8,
                     &local_1b0,(wchar_t *)aiStack_cc);
  if (iVar8 != 0) goto LAB_004cc9d4;
  if (param_2[3] == param_2[4]) {
                    /* try { // try from 004cc9c8 to 005cc9cf has its CatchHandler @ 004ccdcc */
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_004cc86c;
LAB_004cc9d4:
  uVar3 = (ulong)((byte)local_e8[0] >> 1);
  if (((byte)local_e8[0] & 1) != 0) {
    uVar3 = local_e0;
  }
  if ((uVar3 != 0) && ((long)local_1b0 - (long)local_1a8 < 0xa0)) {
                    /* try { // try from 004cca00 to 005cca13 has its CatchHandler @ 004ccdd0 */
    *local_1b0 = local_1b4;
    local_1b0 = local_1b0 + 1;
  }
                    /* try { // try from 004cca18 to 005cca1f has its CatchHandler @ 004ccdcc */
  uVar6 = FUN_004e7064(pcVar10,local_108,param_5,iVar9);
  *param_6 = uVar6;
  std::__ndk1::__check_grouping(local_e8,local_1a8,local_1b0,param_5);
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_004cca88;
LAB_004cca60:
    if (!bVar5) goto LAB_004ccac8;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar9 = *(int *)param_2[3];
    }
    bVar5 = iVar9 == -1;
    plVar4 = (long *)0x0;
    if (!bVar5) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_004cca60;
LAB_004cca88:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar9 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar9 = *(int *)param_3[3];
    }
    if (bVar5 != (iVar9 == -1)) goto LAB_004ccac8;
  }
  *param_5 = *param_5 | 2;
LAB_004ccac8:
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  return param_2;
}


// ==== 004ccb48  FUN_004ccb48  size=876

long * FUN_004ccb48(undefined8 param_1,long *param_2,long *param_3,__num_get<wchar_t> *param_4,
                   uint *param_5,undefined4 *param_6)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  bool bVar5;
  wchar_t wVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_1b4;
  uint *local_1b0;
  uint local_1a8 [40];
  char *local_108;
  ulong local_100;
  ulong local_f8;
  char *local_f0;
  basic_string local_e8 [8];
  ulong local_e0;
  void *local_d8;
  ios_base aiStack_cc [104];
  wchar_t local_64;
  
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else {
                    /* try { // try from 004ccb94 to 005ccb9b has its CatchHandler @ 004ccdc4 */
    if (uVar1 == 8) {
      iVar9 = 0x10;
    }
    else {
      iVar9 = 10;
    }
  }
  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
            (param_4,aiStack_cc,&local_64,(wchar_t *)param_4);
  local_100 = 0;
  local_f8 = 0;
                    /* try { // try from 004ccbd0 to 005ccbdb has its CatchHandler @ 004ccdc8 */
  local_f0 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &local_100,0x16,'\0');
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
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_004ccc58;
LAB_004ccc8c:
    param_3 = (long *)0x0;
    if (bVar5) goto LAB_004ccd7c;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar7 = *(int *)param_2[3];
    }
    bVar5 = iVar7 == -1;
    plVar4 = (long *)0x0;
    if (!bVar5) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_004ccc8c;
LAB_004ccc58:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar7 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar7 = *(int *)param_3[3];
    }
    if (iVar7 == -1) goto LAB_004ccc8c;
    if (!bVar5) goto LAB_004ccd7c;
  }
                    /* try { // try from 004ccc9c to 005ccca3 has its CatchHandler @ 004ccdb8 */
  uVar3 = local_100 >> 1 & 0x7f;
  if ((local_100 & 1) != 0) {
    uVar3 = local_f8;
  }
                    /* try { // try from 004cccb0 to 005cccd7 has its CatchHandler @ 004ccdb4 */
  if (local_108 == pcVar10 + uVar3) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar3 << 1,'\0');
    uVar2 = 0x16;
    if ((local_100 & 1) != 0) {
      uVar2 = (local_100 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar2,'\0');
                    /* try { // try from 004cccf0 to 005ccd07 has its CatchHandler @ 004ccda8 */
    pcVar10 = pcVar11;
    if ((local_100 & 1) != 0) {
      pcVar10 = local_f0;
    }
    local_108 = pcVar10 + uVar3;
  }
  if ((wchar_t *)param_2[3] == (wchar_t *)param_2[4]) {
    wVar6 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    wVar6 = *(wchar_t *)param_2[3];
  }
  iVar7 = std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
                    (wVar6,iVar9,pcVar10,&local_108,&local_1b4,local_64,local_e8,local_1a8,
                     &local_1b0,(wchar_t *)aiStack_cc);
  if (iVar7 != 0) goto LAB_004ccd7c;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
                    /* try { // try from 004ccd60 to 005ccd63 has its CatchHandler @ 004ccdb0 */
    param_2[3] = param_2[3] + 4;
                    /* try { // try from 004ccd64 to 005cce2b has its CatchHandler @ 004cc588 */
  }
  goto LAB_004ccc14;
LAB_004ccd7c:
  uVar3 = (ulong)((byte)local_e8[0] >> 1);
  if (((byte)local_e8[0] & 1) != 0) {
    uVar3 = local_e0;
  }
  if ((uVar3 != 0) && ((long)local_1b0 - (long)local_1a8 < 0xa0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cccf0 with catch @ 004ccda8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cc698 with catch @ 004ccdac
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ccd60 with catch @ 004ccdb0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cccb0 with catch @ 004ccdb4
                        */
    *local_1b0 = local_1b4;
    local_1b0 = local_1b0 + 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ccc9c with catch @ 004ccdb8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ccc88 with catch @ 004ccdbc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cc8d0 with catch @ 004ccdc0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ccb94 with catch @ 004ccdc4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ccbd0 with catch @ 004ccdc8
                        */
  uVar8 = FUN_004e7148(pcVar10,local_108,param_5,iVar9);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cc9c8 with catch @ 004ccdcc
                       catch(type#1 @ 00000000) { ... } // from try @ 004cca18 with catch @ 004ccdcc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cca00 with catch @ 004ccdd0
                        */
  *param_6 = uVar8;
  std::__ndk1::__check_grouping(local_e8,local_1a8,local_1b0,param_5);
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_004cce30;
LAB_004cce08:
    if (!bVar5) goto LAB_004cce70;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar9 = *(int *)param_2[3];
    }
    bVar5 = iVar9 == -1;
    plVar4 = (long *)0x0;
    if (!bVar5) {
      plVar4 = param_2;
    }
                    /* try { // try from 004cce2c to 005cce2f has its CatchHandler @ 004cce38 */
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_004cce08;
LAB_004cce30:
                    /* try { // try from 004cce30 to 005cce3b has its CatchHandler @ 004cc588 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cce2c with catch @ 004cce38
                        */
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar9 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar9 = *(int *)param_3[3];
    }
    if (bVar5 != (iVar9 == -1)) goto LAB_004cce70;
  }
  *param_5 = *param_5 | 2;
LAB_004cce70:
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  return param_2;
}


// ==== 004ccef0  FUN_004ccef0  size=876

long * FUN_004ccef0(undefined8 param_1,long *param_2,long *param_3,__num_get<wchar_t> *param_4,
                   uint *param_5,undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  bool bVar5;
  wchar_t wVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_1b4;
  uint *local_1b0;
  uint local_1a8 [40];
  char *local_108;
  ulong local_100;
  ulong local_f8;
  char *local_f0;
  basic_string local_e8 [8];
  ulong local_e0;
  void *local_d8;
  ios_base aiStack_cc [104];
  wchar_t local_64;
  
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar8 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar8 = 8;
  }
  else if (uVar1 == 8) {
    iVar8 = 0x10;
  }
  else {
    iVar8 = 10;
  }
  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
            (param_4,aiStack_cc,&local_64,(wchar_t *)param_4);
  local_100 = 0;
  local_f8 = 0;
  local_f0 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &local_100,0x16,'\0');
  pcVar11 = (char *)((ulong)&local_100 | 1);
  local_1b0 = local_1a8;
  local_1b4 = 0;
  pcVar10 = pcVar11;
  local_108 = pcVar11;
  if ((local_100 & 1) != 0) {
    pcVar10 = local_f0;
    local_108 = local_f0;
  }
LAB_004ccfbc:
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_004cd000;
LAB_004cd034:
    param_3 = (long *)0x0;
    if (bVar5) goto LAB_004cd124;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar7 = *(int *)param_2[3];
    }
    bVar5 = iVar7 == -1;
    plVar4 = (long *)0x0;
    if (!bVar5) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_004cd034;
LAB_004cd000:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar7 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar7 = *(int *)param_3[3];
    }
    if (iVar7 == -1) goto LAB_004cd034;
    if (!bVar5) goto LAB_004cd124;
  }
                    /* try { // try from 004cd04c to 005cd05b has its CatchHandler @ 004cd0d8 */
  uVar3 = local_100 >> 1 & 0x7f;
  if ((local_100 & 1) != 0) {
    uVar3 = local_f8;
  }
                    /* try { // try from 004cd05c to 005cd10f has its CatchHandler @ 004cced0 */
  if (local_108 == pcVar10 + uVar3) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar3 << 1,'\0');
    uVar2 = 0x16;
    if ((local_100 & 1) != 0) {
      uVar2 = (local_100 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar2,'\0');
    pcVar10 = pcVar11;
    if ((local_100 & 1) != 0) {
      pcVar10 = local_f0;
    }
    local_108 = pcVar10 + uVar3;
  }
  if ((wchar_t *)param_2[3] == (wchar_t *)param_2[4]) {
    wVar6 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    wVar6 = *(wchar_t *)param_2[3];
  }
                    /* catch() { ... } // from try @ 004cd04c with catch @ 004cd0d8 */
  iVar7 = std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
                    (wVar6,iVar8,pcVar10,&local_108,&local_1b4,local_64,local_e8,local_1a8,
                     &local_1b0,(wchar_t *)aiStack_cc);
  if (iVar7 != 0) goto LAB_004cd124;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_004ccfbc;
LAB_004cd124:
  uVar3 = (ulong)((byte)local_e8[0] >> 1);
  if (((byte)local_e8[0] & 1) != 0) {
    uVar3 = local_e0;
  }
  if ((uVar3 != 0) && ((long)local_1b0 - (long)local_1a8 < 0xa0)) {
    *local_1b0 = local_1b4;
    local_1b0 = local_1b0 + 1;
  }
  uVar9 = FUN_004e7228(pcVar10,local_108,param_5,iVar8);
  *param_6 = uVar9;
  std::__ndk1::__check_grouping(local_e8,local_1a8,local_1b0,param_5);
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_004cd1d8;
LAB_004cd1b0:
    if (!bVar5) goto LAB_004cd218;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar8 = *(int *)param_2[3];
    }
    bVar5 = iVar8 == -1;
    plVar4 = (long *)0x0;
    if (!bVar5) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_004cd1b0;
LAB_004cd1d8:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar8 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar8 = *(int *)param_3[3];
    }
    if (bVar5 != (iVar8 == -1)) goto LAB_004cd218;
  }
  *param_5 = *param_5 | 2;
LAB_004cd218:
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  return param_2;
}


// ==== 004cd298  FUN_004cd298  size=876

long * FUN_004cd298(undefined8 param_1,long *param_2,long *param_3,__num_get<wchar_t> *param_4,
                   uint *param_5,undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  bool bVar5;
  wchar_t wVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_1b4;
  uint *local_1b0;
  uint local_1a8 [40];
  char *local_108;
  ulong local_100;
  ulong local_f8;
  char *local_f0;
  basic_string local_e8 [8];
  ulong local_e0;
  void *local_d8;
  ios_base aiStack_cc [104];
  wchar_t local_64;
  
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar8 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar8 = 8;
  }
  else if (uVar1 == 8) {
    iVar8 = 0x10;
  }
  else {
    iVar8 = 10;
  }
  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
            (param_4,aiStack_cc,&local_64,(wchar_t *)param_4);
  local_100 = 0;
  local_f8 = 0;
  local_f0 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &local_100,0x16,'\0');
  pcVar11 = (char *)((ulong)&local_100 | 1);
  local_1b0 = local_1a8;
  local_1b4 = 0;
  pcVar10 = pcVar11;
  local_108 = pcVar11;
  if ((local_100 & 1) != 0) {
    pcVar10 = local_f0;
    local_108 = local_f0;
  }
LAB_004cd364:
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_004cd3a8;
LAB_004cd3dc:
    param_3 = (long *)0x0;
    if (bVar5) goto LAB_004cd4cc;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar7 = *(int *)param_2[3];
    }
                    /* try { // try from 004cd398 to 005cd3a3 has its CatchHandler @ 004cde08 */
    bVar5 = iVar7 == -1;
    plVar4 = (long *)0x0;
    if (!bVar5) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_004cd3dc;
LAB_004cd3a8:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar7 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar7 = *(int *)param_3[3];
    }
    if (iVar7 == -1) goto LAB_004cd3dc;
    if (!bVar5) goto LAB_004cd4cc;
  }
  uVar3 = local_100 >> 1 & 0x7f;
  if ((local_100 & 1) != 0) {
    uVar3 = local_f8;
  }
  if (local_108 == pcVar10 + uVar3) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar3 << 1,'\0');
    uVar2 = 0x16;
    if ((local_100 & 1) != 0) {
      uVar2 = (local_100 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_100,uVar2,'\0');
    pcVar10 = pcVar11;
    if ((local_100 & 1) != 0) {
      pcVar10 = local_f0;
    }
    local_108 = pcVar10 + uVar3;
  }
  if ((wchar_t *)param_2[3] == (wchar_t *)param_2[4]) {
    wVar6 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    wVar6 = *(wchar_t *)param_2[3];
  }
  iVar7 = std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
                    (wVar6,iVar8,pcVar10,&local_108,&local_1b4,local_64,local_e8,local_1a8,
                     &local_1b0,(wchar_t *)aiStack_cc);
  if (iVar7 != 0) goto LAB_004cd4cc;
                    /* try { // try from 004cd4a8 to 005cd4b3 has its CatchHandler @ 004cde04 */
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_004cd364;
LAB_004cd4cc:
  uVar3 = (ulong)((byte)local_e8[0] >> 1);
  if (((byte)local_e8[0] & 1) != 0) {
    uVar3 = local_e0;
  }
  if ((uVar3 != 0) && ((long)local_1b0 - (long)local_1a8 < 0xa0)) {
    *local_1b0 = local_1b4;
    local_1b0 = local_1b0 + 1;
  }
  uVar9 = FUN_004e7228(pcVar10,local_108,param_5,iVar8);
  *param_6 = uVar9;
  std::__ndk1::__check_grouping(local_e8,local_1a8,local_1b0,param_5);
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_004cd580;
LAB_004cd558:
    if (!bVar5) goto LAB_004cd5c0;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar8 = *(int *)param_2[3];
    }
    bVar5 = iVar8 == -1;
    plVar4 = (long *)0x0;
    if (!bVar5) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_004cd558;
LAB_004cd580:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar8 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar8 = *(int *)param_3[3];
    }
    if (bVar5 != (iVar8 == -1)) goto LAB_004cd5c0;
  }
  *param_5 = *param_5 | 2;
LAB_004cd5c0:
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
                    /* try { // try from 004cd5d0 to 005cd5db has its CatchHandler @ 004cde14 */
  if (((byte)local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
                    /* try { // try from 004cd600 to 005cd60f has its CatchHandler @ 004cde1c */
  return param_2;
}


// ==== 004cd640  FUN_004cd640  size=852

long * FUN_004cd640(undefined8 param_1,long *param_2,long *param_3,__num_get<wchar_t> *param_4,
                   wchar_t *param_5,undefined4 *param_6)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  bool bVar4;
  wchar_t wVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  char local_1d4 [4];
  bool local_1d0 [4];
  uint local_1cc;
  uint *local_1c8;
  uint local_1c0 [40];
  char *local_120;
  ulong local_118;
  ulong local_110;
  char *local_108;
  basic_string local_100 [8];
  ulong local_f8;
  void *local_f0;
  wchar_t local_e8;
  wchar_t local_e4;
  ios_base aiStack_e0 [128];
  
  std::__ndk1::__num_get<wchar_t>::__stage2_float_prep
            (param_4,aiStack_e0,&local_e4,&local_e8,param_5);
  local_118 = 0;
  local_110 = 0;
  local_108 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &local_118,0x16,'\0');
  pcVar7 = (char *)((ulong)&local_118 | 1);
  if ((local_118 & 1) != 0) {
    pcVar7 = local_108;
  }
  local_1d0[0] = true;
  local_1d4[0] = 'E';
  local_1cc = 0;
  local_1c8 = local_1c0;
  local_120 = pcVar7;
LAB_004cd6e4:
  if (param_2 == (long *)0x0) {
    bVar4 = true;
    if (param_3 != (long *)0x0) goto LAB_004cd728;
LAB_004cd75c:
    param_3 = (long *)0x0;
    if (bVar4) goto LAB_004cd850;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    bVar4 = iVar6 == -1;
                    /* try { // try from 004cd720 to 005cd733 has its CatchHandler @ 004cde10 */
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_2;
    }
    param_2 = plVar3;
    if (param_3 == (long *)0x0) goto LAB_004cd75c;
LAB_004cd728:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
    if (iVar6 == -1) goto LAB_004cd75c;
    if (!bVar4) goto LAB_004cd850;
  }
                    /* try { // try from 004cd768 to 005cd777 has its CatchHandler @ 004cde2c */
  uVar2 = local_118 >> 1 & 0x7f;
  if ((local_118 & 1) != 0) {
    uVar2 = local_110;
  }
  if (local_120 == pcVar7 + uVar2) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_118,uVar2 << 1,'\0');
    uVar1 = 0x16;
    if ((local_118 & 1) != 0) {
      uVar1 = (local_118 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_118,uVar1,'\0');
    pcVar7 = (char *)((ulong)&local_118 | 1);
    if ((local_118 & 1) != 0) {
      pcVar7 = local_108;
    }
    local_120 = pcVar7 + uVar2;
  }
  if ((wchar_t *)param_2[3] == (wchar_t *)param_2[4]) {
                    /* try { // try from 004cd7e8 to 005cd81b has its CatchHandler @ 004cde28 */
    wVar5 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    wVar5 = *(wchar_t *)param_2[3];
  }
  iVar6 = std::__ndk1::__num_get<wchar_t>::__stage2_float_loop
                    (wVar5,local_1d0,local_1d4,pcVar7,&local_120,local_e4,local_e8,local_100,
                     local_1c0,&local_1c8,&local_1cc,(wchar_t *)aiStack_e0);
  if (iVar6 != 0) goto LAB_004cd850;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_004cd6e4;
LAB_004cd850:
  uVar2 = (ulong)((byte)local_100[0] >> 1);
  if (((byte)local_100[0] & 1) != 0) {
    uVar2 = local_f8;
  }
  if ((uVar2 != 0 && local_1d0[0] != false) && ((long)local_1c8 - (long)local_1c0 < 0xa0)) {
    *local_1c8 = local_1cc;
    local_1c8 = local_1c8 + 1;
  }
  uVar8 = FUN_004e72fc(pcVar7,local_120,param_5);
  *param_6 = uVar8;
  std::__ndk1::__check_grouping(local_100,local_1c0,local_1c8,(uint *)param_5);
  if (param_2 == (long *)0x0) {
    bVar4 = true;
    if (param_3 == (long *)0x0) goto LAB_004cd8e8;
LAB_004cd910:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
    if (bVar4 != (iVar6 == -1)) goto LAB_004cd950;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    bVar4 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_2;
    }
    param_2 = plVar3;
    if (param_3 != (long *)0x0) goto LAB_004cd910;
LAB_004cd8e8:
    if (!bVar4) goto LAB_004cd950;
  }
  *param_5 = *param_5 | 2;
LAB_004cd950:
  if ((local_118 & 1) != 0) {
    operator_delete(local_108);
  }
  if (((byte)local_100[0] & 1) != 0) {
    operator_delete(local_f0);
  }
                    /* try { // try from 004cd97c to 005cd987 has its CatchHandler @ 004cde3c */
  return param_2;
}


// ==== 004cd9d0  FUN_004cd9d0  size=852

long * FUN_004cd9d0(undefined8 param_1,long *param_2,long *param_3,__num_get<wchar_t> *param_4,
                   wchar_t *param_5,undefined8 *param_6)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  bool bVar4;
  wchar_t wVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  char local_1d4 [4];
  bool local_1d0 [4];
  uint local_1cc;
  uint *local_1c8;
  uint local_1c0 [40];
  char *local_120;
  ulong local_118;
  ulong local_110;
  char *local_108;
  basic_string local_100 [8];
  ulong local_f8;
  void *local_f0;
  wchar_t local_e8;
  wchar_t local_e4;
  ios_base aiStack_e0 [128];
  
                    /* try { // try from 004cda0c to 005cda1b has its CatchHandler @ 004cde34 */
  std::__ndk1::__num_get<wchar_t>::__stage2_float_prep
            (param_4,aiStack_e0,&local_e4,&local_e8,param_5);
  local_118 = 0;
  local_110 = 0;
  local_108 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &local_118,0x16,'\0');
  pcVar7 = (char *)((ulong)&local_118 | 1);
  if ((local_118 & 1) != 0) {
    pcVar7 = local_108;
  }
  local_1d0[0] = true;
                    /* try { // try from 004cda64 to 005cda6f has its CatchHandler @ 004cde30 */
  local_1d4[0] = 'E';
  local_1cc = 0;
  local_1c8 = local_1c0;
  local_120 = pcVar7;
LAB_004cda74:
  if (param_2 == (long *)0x0) {
    bVar4 = true;
    if (param_3 != (long *)0x0) goto LAB_004cdab8;
LAB_004cdaec:
    param_3 = (long *)0x0;
    if (bVar4) goto LAB_004cdbe0;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    bVar4 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_2;
    }
    param_2 = plVar3;
    if (param_3 == (long *)0x0) goto LAB_004cdaec;
LAB_004cdab8:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
    if (iVar6 == -1) goto LAB_004cdaec;
                    /* try { // try from 004cdae4 to 005cdaef has its CatchHandler @ 004cde38 */
    if (!bVar4) goto LAB_004cdbe0;
  }
  uVar2 = local_118 >> 1 & 0x7f;
  if ((local_118 & 1) != 0) {
    uVar2 = local_110;
  }
  if (local_120 == pcVar7 + uVar2) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_118,uVar2 << 1,'\0');
    uVar1 = 0x16;
    if ((local_118 & 1) != 0) {
      uVar1 = (local_118 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_118,uVar1,'\0');
    pcVar7 = (char *)((ulong)&local_118 | 1);
    if ((local_118 & 1) != 0) {
      pcVar7 = local_108;
    }
    local_120 = pcVar7 + uVar2;
  }
  if ((wchar_t *)param_2[3] == (wchar_t *)param_2[4]) {
    wVar5 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    wVar5 = *(wchar_t *)param_2[3];
  }
                    /* try { // try from 004cdb94 to 005cdbeb has its CatchHandler @ 004cde20 */
  iVar6 = std::__ndk1::__num_get<wchar_t>::__stage2_float_loop
                    (wVar5,local_1d0,local_1d4,pcVar7,&local_120,local_e4,local_e8,local_100,
                     local_1c0,&local_1c8,&local_1cc,(wchar_t *)aiStack_e0);
  if (iVar6 != 0) goto LAB_004cdbe0;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_004cda74;
LAB_004cdbe0:
  uVar2 = (ulong)((byte)local_100[0] >> 1);
  if (((byte)local_100[0] & 1) != 0) {
    uVar2 = local_f8;
  }
                    /* try { // try from 004cdc0c to 005cdc0f has its CatchHandler @ 004cde00 */
  if ((uVar2 != 0 && local_1d0[0] != false) && ((long)local_1c8 - (long)local_1c0 < 0xa0)) {
    *local_1c8 = local_1cc;
    local_1c8 = local_1c8 + 1;
  }
  uVar8 = FUN_004e73a8(pcVar7,local_120,param_5);
  *param_6 = uVar8;
  std::__ndk1::__check_grouping(local_100,local_1c0,local_1c8,(uint *)param_5);
  if (param_2 == (long *)0x0) {
    bVar4 = true;
    if (param_3 == (long *)0x0) goto LAB_004cdc78;
LAB_004cdca0:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
                    /* try { // try from 004cdcc4 to 005cdce7 has its CatchHandler @ 004cde00 */
    if (bVar4 != (iVar6 == -1)) goto LAB_004cdce0;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
                    /* try { // try from 004cdc68 to 005cdc73 has its CatchHandler @ 004cde18 */
      iVar6 = *(int *)param_2[3];
    }
    bVar4 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_2;
    }
    param_2 = plVar3;
    if (param_3 != (long *)0x0) goto LAB_004cdca0;
LAB_004cdc78:
    if (!bVar4) goto LAB_004cdce0;
  }
  *param_5 = *param_5 | 2;
LAB_004cdce0:
  if ((local_118 & 1) != 0) {
                    /* try { // try from 004cdce8 to 005cdcf3 has its CatchHandler @ 004cddf0 */
    operator_delete(local_108);
  }
  if (((byte)local_100[0] & 1) != 0) {
                    /* try { // try from 004cdcf8 to 005cdd07 has its CatchHandler @ 004cddd4 */
    operator_delete(local_f0);
  }
  return param_2;
}


// ==== 004cdd60  FUN_004cdd60  size=852

long * FUN_004cdd60(undefined8 param_1,long *param_2,long *param_3,__num_get<wchar_t> *param_4,
                   wchar_t *param_5,undefined1 (*param_6) [16])

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  bool bVar4;
  wchar_t wVar5;
  int iVar6;
  char *pcVar7;
  undefined1 auVar8 [16];
  char local_1d4 [4];
  bool local_1d0 [4];
  uint local_1cc;
  uint *local_1c8;
  uint local_1c0 [40];
  char *local_120;
  ulong local_118;
  ulong local_110;
  char *local_108;
  basic_string local_100 [8];
  ulong local_f8;
  void *local_f0;
  wchar_t local_e8;
  wchar_t local_e4;
  ios_base aiStack_e0 [128];
  
                    /* try { // try from 004cdd88 to 005cdd8b has its CatchHandler @ 004cddd0 */
                    /* try { // try from 004cdd8c to 005cdeab has its CatchHandler @ 004cd278 */
  std::__ndk1::__num_get<wchar_t>::__stage2_float_prep
            (param_4,aiStack_e0,&local_e4,&local_e8,param_5);
  local_118 = 0;
  local_110 = 0;
  local_108 = (char *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &local_118,0x16,'\0');
                    /* catch() { ... } // from try @ 004cdd88 with catch @ 004cddd0 */
                    /* catch() { ... } // from try @ 004cdcf8 with catch @ 004cddd4 */
  pcVar7 = (char *)((ulong)&local_118 | 1);
  if ((local_118 & 1) != 0) {
    pcVar7 = local_108;
  }
                    /* catch() { ... } // from try @ 004cdce8 with catch @ 004cddf0 */
  local_1d0[0] = true;
  local_1d4[0] = 'E';
                    /* catch() { ... } // from try @ 004cdc0c with catch @ 004cde00
                       catch() { ... } // from try @ 004cdcc4 with catch @ 004cde00 */
  local_1cc = 0;
  local_1c8 = local_1c0;
  local_120 = pcVar7;
LAB_004cde04:
                    /* catch() { ... } // from try @ 004cd4a8 with catch @ 004cde04 */
  if (param_2 == (long *)0x0) {
                    /* catch() { ... } // from try @ 004cd600 with catch @ 004cde1c */
    bVar4 = true;
                    /* catch() { ... } // from try @ 004cdb94 with catch @ 004cde20 */
    if (param_3 != (long *)0x0) goto LAB_004cde48;
LAB_004cde7c:
    param_3 = (long *)0x0;
    if (bVar4) goto LAB_004cdf70;
  }
  else {
                    /* catch() { ... } // from try @ 004cd398 with catch @ 004cde08 */
                    /* catch() { ... } // from try @ 004cd720 with catch @ 004cde10 */
    if ((int *)param_2[3] == (int *)param_2[4]) {
                    /* catch() { ... } // from try @ 004cd7e8 with catch @ 004cde28 */
                    /* catch() { ... } // from try @ 004cd768 with catch @ 004cde2c */
                    /* catch() { ... } // from try @ 004cda64 with catch @ 004cde30 */
                    /* catch() { ... } // from try @ 004cda0c with catch @ 004cde34 */
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
                    /* catch() { ... } // from try @ 004cd5d0 with catch @ 004cde14 */
      iVar6 = *(int *)param_2[3];
                    /* catch() { ... } // from try @ 004cdc68 with catch @ 004cde18 */
    }
                    /* catch() { ... } // from try @ 004cdae4 with catch @ 004cde38 */
    bVar4 = iVar6 == -1;
                    /* catch() { ... } // from try @ 004cd97c with catch @ 004cde3c */
                    /* catch() { ... } // from try @ 004cd9b0 with catch @ 004cde40 */
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_2;
    }
    param_2 = plVar3;
    if (param_3 == (long *)0x0) goto LAB_004cde7c;
LAB_004cde48:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
    if (iVar6 == -1) goto LAB_004cde7c;
    if (!bVar4) goto LAB_004cdf70;
  }
  uVar2 = local_118 >> 1 & 0x7f;
  if ((local_118 & 1) != 0) {
    uVar2 = local_110;
  }
  if (local_120 == pcVar7 + uVar2) {
                    /* try { // try from 004cdeac to 005cdeaf has its CatchHandler @ 004cdeb8 */
                    /* try { // try from 004cdeb0 to 005cdebb has its CatchHandler @ 004cd278 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_118,uVar2 << 1,'\0');
                    /* catch() { ... } // from try @ 004cdeac with catch @ 004cdeb8 */
    uVar1 = 0x16;
    if ((local_118 & 1) != 0) {
      uVar1 = (local_118 & 0xfffffffffffffffe) - 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_118,uVar1,'\0');
    pcVar7 = (char *)((ulong)&local_118 | 1);
    if ((local_118 & 1) != 0) {
      pcVar7 = local_108;
    }
    local_120 = pcVar7 + uVar2;
  }
  if ((wchar_t *)param_2[3] == (wchar_t *)param_2[4]) {
    wVar5 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    wVar5 = *(wchar_t *)param_2[3];
  }
  iVar6 = std::__ndk1::__num_get<wchar_t>::__stage2_float_loop
                    (wVar5,local_1d0,local_1d4,pcVar7,&local_120,local_e4,local_e8,local_100,
                     local_1c0,&local_1c8,&local_1cc,(wchar_t *)aiStack_e0);
  if (iVar6 != 0) goto LAB_004cdf70;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_004cde04;
LAB_004cdf70:
  uVar2 = (ulong)((byte)local_100[0] >> 1);
  if (((byte)local_100[0] & 1) != 0) {
    uVar2 = local_f8;
  }
  if ((uVar2 != 0 && local_1d0[0] != false) && ((long)local_1c8 - (long)local_1c0 < 0xa0)) {
    *local_1c8 = local_1cc;
    local_1c8 = local_1c8 + 1;
  }
  auVar8 = FUN_004e7454(pcVar7,local_120,param_5);
  *param_6 = auVar8;
  std::__ndk1::__check_grouping(local_100,local_1c0,local_1c8,(uint *)param_5);
  if (param_2 == (long *)0x0) {
    bVar4 = true;
    if (param_3 == (long *)0x0) goto LAB_004ce008;
LAB_004ce030:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
    if (bVar4 != (iVar6 == -1)) goto LAB_004ce070;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    bVar4 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar4) {
      plVar3 = param_2;
    }
    param_2 = plVar3;
    if (param_3 != (long *)0x0) goto LAB_004ce030;
LAB_004ce008:
                    /* try { // try from 004ce008 to 005ce077 has its CatchHandler @ 004ce008
                       catch() { ... } // from try @ 004ce008 with catch @ 004ce008
                       catch() { ... } // from try @ 004ce244 with catch @ 004ce008
                       catch() { ... } // from try @ 004ce5f0 with catch @ 004ce008
                       catch() { ... } // from try @ 004ce62c with catch @ 004ce008
                       catch() { ... } // from try @ 004ce6d8 with catch @ 004ce008
                       catch() { ... } // from try @ 004ce780 with catch @ 004ce008 */
    if (!bVar4) goto LAB_004ce070;
  }
  *param_5 = *param_5 | 2;
LAB_004ce070:
  if ((local_118 & 1) != 0) {
                    /* try { // try from 004ce078 to 005ce07f has its CatchHandler @ 004ce738 */
    operator_delete(local_108);
  }
  if (((byte)local_100[0] & 1) != 0) {
    operator_delete(local_f0);
  }
  return param_2;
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
                    /* catch() { ... } // from try @ 004cef60 with catch @ 004cf098 */
                    /* catch() { ... } // from try @ 004cef24 with catch @ 004cf09c */
  local_28 = uselocale(param_3);
                    /* catch() { ... } // from try @ 004cf198 with catch @ 004cf0b8 */
  uStack_38 = 0xffffff80ffffffe0;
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
  
                    /* try { // try from 004cfbe4 to 005cfc0b has its CatchHandler @ 004cfee0 */
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
                    /* try { // try from 004cfc1c to 005cfc4b has its CatchHandler @ 004d01ac */
  local_48 = uselocale(param_2);
  uStack_58 = 0xffffff80ffffffd8;
  local_70 = (undefined1 *)register0x00000008;
  ppuStack_68 = &local_70;
  puStack_60 = auStack_a0;
                    /* try { // try from 004cfc4c to 005cfc73 has its CatchHandler @ 004cfed4 */
  iVar1 = vasprintf(param_1,param_3,&local_70);
  FUN_004e6770(&local_48);
  return iVar1;
}


// ==== 004d0aac  FUN_004d0aac  size=372

long * FUN_004d0aac(long *param_1,long param_2,long param_3,long param_4,long param_5,
                   wchar_t param_6)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  wchar_t *pwVar5;
  ulong local_68;
  ulong local_60;
  wchar_t *local_58;
  
  if (param_1 == (long *)0x0) {
    return (long *)0x0;
  }
  lVar1 = param_4 - param_2 >> 2;
  uVar3 = *(long *)(param_5 + 0x18) - lVar1;
  uVar4 = param_3 - param_2;
  if (uVar3 == 0 || *(long *)(param_5 + 0x18) < lVar1) {
    uVar3 = 0;
  }
  if (((long)uVar4 < 1) ||
     (uVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_2,uVar4 >> 2), uVar2 == uVar4 >> 2)) {
    if (0 < (long)uVar3) {
      if (0x3fffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar3 < 5) {
        pwVar5 = (wchar_t *)((ulong)&local_68 | 4);
        local_68 = CONCAT71(local_68._1_7_,(char)((int)uVar3 << 1));
      }
      else {
        uVar4 = uVar3 + 4 & 0xfffffffffffffffc;
        pwVar5 = operator_new(uVar4 << 2);
        local_68 = uVar4 | 1;
        local_60 = uVar3;
        local_58 = pwVar5;
      }
      wmemset(pwVar5,param_6,uVar3);
      pwVar5[uVar3] = L'\0';
      pwVar5 = (wchar_t *)((ulong)&local_68 | 4);
      if ((local_68 & 1) != 0) {
        pwVar5 = local_58;
      }
      uVar4 = (**(code **)(*param_1 + 0x60))(param_1,pwVar5,uVar3);
      if ((local_68 & 1) != 0) {
        operator_delete(local_58);
      }
      if (uVar4 != uVar3) {
        return (long *)0x0;
      }
    }
    uVar3 = param_4 - param_3;
    if (((long)uVar3 < 1) ||
       (uVar4 = (**(code **)(*param_1 + 0x60))(param_1,param_3,uVar3 >> 2), uVar4 == uVar3 >> 2)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      return param_1;
    }
  }
  return (long *)0x0;
}


// ==== 004d2c64  FUN_004d2c64  size=476

int FUN_004d2c64(long *param_1,undefined8 param_2,uint *param_3,long *param_4,uint param_5)

{
  bool bVar1;
  byte bVar2;
  ulong uVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  undefined8 local_48;
  
  local_48 = param_2;
  uVar3 = FUN_004c9178(param_1,&local_48);
  if ((uVar3 & 1) != 0) {
    iVar6 = 0;
    uVar5 = 6;
    goto LAB_004d2cec;
  }
  plVar4 = (long *)*param_1;
                    /* try { // try from 004d2cac to 005d2cc7 has its CatchHandler @ 004d2d50 */
  if ((byte *)plVar4[3] == (byte *)plVar4[4]) {
    uVar5 = (**(code **)(*plVar4 + 0x48))();
    if ((uVar5 >> 7 & 1) == 0) goto LAB_004d2cd4;
  }
  else {
    bVar2 = *(byte *)plVar4[3];
    uVar5 = (uint)bVar2;
    if (-1 < (char)bVar2) {
LAB_004d2cd4:
      if (((uint)*(undefined8 *)(param_4[2] + (ulong)(uVar5 & 0xff) * 8) >> 6 & 1) != 0) {
        uVar5 = (**(code **)(*param_4 + 0x48))(param_4,uVar5,0);
        plVar4 = (long *)*param_1;
        if (plVar4[3] == plVar4[4]) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d2cec with catch @ 004d2d4c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d2cac with catch @ 004d2d50
                        */
          (**(code **)(*plVar4 + 0x50))(plVar4);
        }
        else {
          plVar4[3] = plVar4[3] + 1;
        }
        iVar6 = (uVar5 & 0xff) - 0x30;
        uVar3 = FUN_004c9178(param_1,&local_48);
        if (((uVar3 & 1) == 0) && (1 < (int)param_5)) {
          do {
            plVar4 = (long *)*param_1;
            if ((byte *)plVar4[3] == (byte *)plVar4[4]) {
              uVar5 = (**(code **)(*plVar4 + 0x48))();
              if ((uVar5 >> 7 & 1) != 0) {
                return iVar6;
              }
            }
            else {
              bVar2 = *(byte *)plVar4[3];
              uVar5 = (uint)bVar2;
              if ((char)bVar2 < '\0') {
                return iVar6;
              }
            }
            if (((uint)*(undefined8 *)(param_4[2] + (ulong)(uVar5 & 0xff) * 8) >> 6 & 1) == 0) {
              return iVar6;
            }
            uVar5 = (**(code **)(*param_4 + 0x48))(param_4,uVar5,0);
            plVar4 = (long *)*param_1;
            if (plVar4[3] == plVar4[4]) {
              (**(code **)(*plVar4 + 0x50))(plVar4);
            }
            else {
              plVar4[3] = plVar4[3] + 1;
            }
            iVar6 = iVar6 * 10 + (uVar5 & 0xff) + -0x30;
            uVar3 = FUN_004c9178(param_1,&local_48);
          } while (((uVar3 & 1) == 0) && (bVar1 = 2 < param_5, param_5 = param_5 - 1, bVar1));
        }
        uVar3 = FUN_004c9178(param_1,&local_48);
        if ((uVar3 & 1) == 0) {
          return iVar6;
        }
        uVar5 = 2;
        goto LAB_004d2cec;
      }
    }
  }
  iVar6 = 0;
  uVar5 = 4;
LAB_004d2cec:
                    /* try { // try from 004d2cec to 005d2d07 has its CatchHandler @ 004d2d4c */
  *param_3 = *param_3 | uVar5;
                    /* try { // try from 004d2d08 to 005d2d53 has its CatchHandler @ 004d2be8 */
  return iVar6;
}


// ==== 004d41c8  FUN_004d41c8  size=664

int FUN_004d41c8(long *param_1,long *param_2,uint *param_3,long *param_4,int param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  
                    /* try { // try from 004d41e8 to 005d41fb has its CatchHandler @ 004d4248 */
  bVar2 = FUN_004e7504();
  if (param_2 == (long *)0x0) {
    if ((bVar2 & 1) != 0) goto LAB_004d425c;
    plVar9 = (long *)0x0;
  }
  else {
                    /* try { // try from 004d41fc to 005d42bb has its CatchHandler @ 004d4098 */
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar3 = *(int *)param_2[3];
    }
    plVar9 = (long *)0x0;
    if (iVar3 != -1) {
      plVar9 = param_2;
    }
    if ((bool)(bVar2 & 1) == (iVar3 == -1)) {
LAB_004d425c:
      iVar3 = 0;
      uVar4 = 6;
      goto LAB_004d4438;
    }
  }
  plVar7 = (long *)*param_1;
                    /* catch() { ... } // from try @ 004d41e8 with catch @ 004d4248 */
  if ((undefined4 *)plVar7[3] == (undefined4 *)plVar7[4]) {
    uVar5 = (**(code **)(*plVar7 + 0x48))();
                    /* catch() { ... } // from try @ 004d4190 with catch @ 004d4274 */
  }
  else {
    uVar5 = *(undefined4 *)plVar7[3];
  }
                    /* catch() { ... } // from try @ 004d41ac with catch @ 004d4278 */
  uVar8 = (**(code **)(*param_4 + 0x18))(param_4,0x40,uVar5);
  if ((uVar8 & 1) == 0) {
    iVar3 = 0;
    uVar4 = 4;
  }
  else {
                    /* catch() { ... } // from try @ 004d4128 with catch @ 004d42a8 */
    uVar4 = (**(code **)(*param_4 + 0x68))(param_4,uVar5,0);
    plVar7 = (long *)*param_1;
    uVar4 = uVar4 & 0xff;
                    /* try { // try from 004d42bc to 005d433b has its CatchHandler @ 004d42bc
                       catch() { ... } // from try @ 004d42bc with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4440 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4494 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d44e0 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d452c with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4580 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d45d0 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d461c with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4688 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4724 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d47bc with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4854 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d48ec with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4984 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4a1c with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4ab4 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4b54 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4bf4 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4c90 with catch @ 004d42bc
                       catch() { ... } // from try @ 004d4d18 with catch @ 004d42bc */
    if (plVar7[3] == plVar7[4]) {
      (**(code **)(*plVar7 + 0x50))(plVar7);
    }
    else {
      plVar7[3] = plVar7[3] + 4;
    }
    while( true ) {
      iVar3 = uVar4 - 0x30;
      bVar2 = FUN_004e7504(param_1);
      if (plVar9 == (long *)0x0) {
        bVar1 = true;
        plVar7 = plVar9;
      }
      else {
        if ((int *)plVar9[3] == (int *)plVar9[4]) {
          iVar6 = (**(code **)(*plVar9 + 0x48))(plVar9);
        }
        else {
          iVar6 = *(int *)plVar9[3];
        }
        bVar1 = iVar6 == -1;
        plVar7 = (long *)0x0;
        if (!bVar1) {
          plVar7 = plVar9;
        }
      }
                    /* try { // try from 004d433c to 005d4347 has its CatchHandler @ 004d52b4 */
      if (((bool)(bVar2 & 1) == bVar1) || (param_5 < 2)) break;
      plVar9 = (long *)*param_1;
      if ((undefined4 *)plVar9[3] == (undefined4 *)plVar9[4]) {
        uVar5 = (**(code **)(*plVar9 + 0x48))();
      }
      else {
        uVar5 = *(undefined4 *)plVar9[3];
      }
                    /* try { // try from 004d437c to 005d4383 has its CatchHandler @ 004d52ac */
      uVar8 = (**(code **)(*param_4 + 0x18))(param_4,0x40,uVar5);
      if ((uVar8 & 1) == 0) {
        return iVar3;
      }
      uVar4 = (**(code **)(*param_4 + 0x68))(param_4,uVar5,0);
      plVar9 = (long *)*param_1;
                    /* try { // try from 004d43b8 to 005d43bf has its CatchHandler @ 004d52a4 */
      if (plVar9[3] == plVar9[4]) {
        (**(code **)(*plVar9 + 0x50))(plVar9);
      }
      else {
        plVar9[3] = plVar9[3] + 4;
      }
      param_5 = param_5 + -1;
      uVar4 = iVar3 * 10 + (uVar4 & 0xff);
      plVar9 = plVar7;
    }
    bVar2 = FUN_004e7504(param_1);
    if (plVar7 == (long *)0x0) {
      if ((bVar2 & 1) == 0) {
        return iVar3;
      }
    }
    else {
                    /* try { // try from 004d43f8 to 005d43ff has its CatchHandler @ 004d529c */
      if ((int *)plVar7[3] == (int *)plVar7[4]) {
        iVar6 = (**(code **)(*plVar7 + 0x48))(plVar7);
      }
      else {
        iVar6 = *(int *)plVar7[3];
      }
      if (((bVar2 ^ iVar6 == -1) & 1) != 0) {
        return iVar3;
      }
    }
    uVar4 = 2;
  }
LAB_004d4438:
                    /* try { // try from 004d4438 to 005d443f has its CatchHandler @ 004d5294 */
                    /* try { // try from 004d4440 to 005d4487 has its CatchHandler @ 004d42bc */
  *param_3 = *param_3 | uVar4;
  return iVar3;
}


// ==== 004d60c8  FUN_004d60c8  size=176

void FUN_004d60c8(long *param_1,long *param_2,long *param_3)

{
  void *__ptr;
  ulong uVar1;
  void *pvVar2;
  size_t __size;
  long lVar3;
  
  __ptr = (void *)*param_1;
                    /* try { // try from 004d60f0 to 005d60fb has its CatchHandler @ 004d6388 */
  lVar3 = *param_2;
                    /* try { // try from 004d60fc to 005d614b has its CatchHandler @ 004d5f54 */
  uVar1 = *param_3 - (long)__ptr;
  __size = uVar1 * 2;
  if (uVar1 == 0) {
    __size = 1;
  }
  if (0x7ffffffffffffffe < uVar1) {
    __size = 0xffffffffffffffff;
  }
  if ((code *)param_1[1] == std::__ndk1::__do_nothing) {
    pvVar2 = malloc(__size);
  }
  else {
    pvVar2 = realloc(__ptr,__size);
  }
  if (pvVar2 != (void *)0x0) {
    *param_1 = (long)pvVar2;
    param_1[1] = (long)free;
    *param_2 = (long)pvVar2 + (lVar3 - (long)__ptr);
                    /* try { // try from 004d614c to 005d6163 has its CatchHandler @ 004d6348 */
    *param_3 = *param_1 + __size;
                    /* try { // try from 004d6164 to 005d61e3 has its CatchHandler @ 004d5f54 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_alloc();
}


// ==== 004d6178  FUN_004d6178  size=184

void FUN_004d6178(long *param_1,long *param_2,long *param_3)

{
  ulong __size;
  void *__ptr;
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  
  __ptr = (void *)*param_1;
  lVar3 = *param_2;
  uVar1 = *param_3 - (long)__ptr;
  __size = 4;
  if (uVar1 != 0) {
    __size = uVar1 * 2;
  }
  if (0x7ffffffffffffffe < uVar1) {
    __size = 0xffffffffffffffff;
  }
  if ((code *)param_1[1] == std::__ndk1::__do_nothing) {
    pvVar2 = malloc(__size);
  }
  else {
    pvVar2 = realloc(__ptr,__size);
  }
  if (pvVar2 != (void *)0x0) {
                    /* try { // try from 004d61e4 to 005d61fb has its CatchHandler @ 004d6308 */
    *param_1 = (long)pvVar2;
    param_1[1] = (long)free;
                    /* try { // try from 004d61fc to 005d645b has its CatchHandler @ 004d5f54 */
    *param_2 = (long)pvVar2 + (lVar3 - (long)__ptr);
    *param_3 = *param_1 + (__size & 0xfffffffffffffffc);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_alloc();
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
  
                    /* catch() { ... } // from try @ 004d70e4 with catch @ 004d7b84 */
                    /* catch() { ... } // from try @ 004d7098 with catch @ 004d7b8c */
  puStack_40 = &local_70;
  ppuStack_48 = &local_50;
                    /* catch() { ... } // from try @ 004d704c with catch @ 004d7b94 */
                    /* catch() { ... } // from try @ 004d7000 with catch @ 004d7b9c */
                    /* catch() { ... } // from try @ 004d6fb4 with catch @ 004d7bd4 */
                    /* catch() { ... } // from try @ 004d6f78 with catch @ 004d7bdc */
  uStack_38 = 0xffffff80ffffffe0;
  local_70 = param_6;
  local_68 = param_7;
  uStack_60 = param_8;
  local_58 = param_9;
  local_50 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,100,0,param_3,"%.0Lf",&local_50,param_8,param_9,param_1);
                    /* catch() { ... } // from try @ 004d6f38 with catch @ 004d7be4 */
                    /* catch() { ... } // from try @ 004d77b8 with catch @ 004d7bec */
  return;
}


// ==== 004d922c  FUN_004d922c  size=1740

void FUN_004d922c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  *param_1 = &PTR_FUN_0051cad0;
  param_1[1] = param_2 + -1;
  FUN_004d9950(param_1 + 2,0x1e);
  FUN_002ca5f0(param_1 + 0x26,&DAT_00227daa);
  param_1[3] = param_1[2];
  DAT_00564d50 = &PTR__collate_0051db80;
  DAT_00564d58 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::collate<char>::id);
  FUN_004db35c(param_1,&DAT_00564d50,uVar1);
  DAT_00564d60 = &PTR__collate_0051dbc0;
  DAT_00564d68 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::collate<wchar_t>::id);
  FUN_004db35c(param_1,&DAT_00564d60,uVar1);
  std::__ndk1::ctype<char>::ctype((ctype<char> *)&DAT_00564d70,(ulong *)0x0,false,1);
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::ctype<char>::id);
  FUN_004db35c(param_1,&DAT_00564d70,uVar1);
  DAT_00564d90 = &PTR____widen_from_utf8_0051ceb0;
  DAT_00564d98 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::ctype<wchar_t>::id);
  FUN_004db35c(param_1,&DAT_00564d90,uVar1);
                    /* try { // try from 004d935c to 005d9367 has its CatchHandler @ 004d94d4 */
  DAT_00564da0 = &PTR____widen_from_utf8_0051cf80;
                    /* try { // try from 004d9368 to 005d9397 has its CatchHandler @ 004d9208 */
  DAT_00564da8 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char,char,mbstate_t>::id);
  FUN_004db35c(param_1,&DAT_00564da0,uVar1);
                    /* try { // try from 004d9398 to 005d93a3 has its CatchHandler @ 004d94d0 */
  std::__ndk1::codecvt<wchar_t,char,mbstate_t>::codecvt
            ((codecvt<wchar_t,char,mbstate_t> *)&DAT_00564db0,1);
                    /* try { // try from 004d93a4 to 005d94ef has its CatchHandler @ 004d9208 */
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<wchar_t,char,mbstate_t>::id);
  FUN_004db35c(param_1,&DAT_00564db0,uVar1);
  DAT_00564dd0 = &PTR____widen_from_utf8_0051d028;
  DAT_00564dd8 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char16_t,char,mbstate_t>::id);
  FUN_004db35c(param_1,&DAT_00564dd0,uVar1);
  DAT_00564de0 = &PTR____widen_from_utf8_0051d158;
  DAT_00564de8 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char32_t,char,mbstate_t>::id);
  FUN_004db35c(param_1,&DAT_00564de0,uVar1);
  DAT_00564df0 = &PTR____widen_from_utf8_0051d0c0;
  DAT_00564df8 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char16_t,char8_t,mbstate_t>::id)
  ;
  FUN_004db35c(param_1,&DAT_00564df0,uVar1);
  DAT_00564e00 = &PTR____widen_from_utf8_0051d1f0;
  DAT_00564e08 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char32_t,char8_t,mbstate_t>::id)
  ;
  FUN_004db35c(param_1,&DAT_00564e00,uVar1);
  std::__ndk1::numpunct<char>::numpunct((numpunct<char> *)&DAT_00564e10,1);
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::numpunct<char>::id);
  FUN_004db35c(param_1,&DAT_00564e10,uVar1);
                    /* catch() { ... } // from try @ 004d9398 with catch @ 004d94d0 */
                    /* catch() { ... } // from try @ 004d935c with catch @ 004d94d4 */
  std::__ndk1::numpunct<wchar_t>::numpunct((numpunct<wchar_t> *)&DAT_00564e40,1);
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::numpunct<wchar_t>::id);
                    /* catch() { ... } // from try @ 004d959c with catch @ 004d94f0 */
  FUN_004db35c(param_1,&DAT_00564e40,uVar1);
  DAT_00564e70 = &PTR____widen_from_utf8_0051dc00;
  DAT_00564e78 = 0;
  uVar1 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                           ::id);
  FUN_004db35c(param_1,&DAT_00564e70,uVar1);
  DAT_00564e80 = &PTR____widen_from_utf8_0051dcf0;
  DAT_00564e88 = 0;
  uVar1 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           num_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                           ::id);
  FUN_004db35c(param_1,&DAT_00564e80,uVar1);
                    /* try { // try from 004d956c to 005d959b has its CatchHandler @ 004d95b0 */
  DAT_00564e90 = &PTR____widen_from_utf8_0051ddd0;
  DAT_00564e98 = 0;
  uVar1 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                           ::id);
                    /* try { // try from 004d959c to 005d95c3 has its CatchHandler @ 004d94f0 */
  FUN_004db35c(param_1,&DAT_00564e90,uVar1);
                    /* catch() { ... } // from try @ 004d956c with catch @ 004d95b0 */
  DAT_00564ea0 = &PTR____widen_from_utf8_0051dea8;
  DAT_00564ea8 = 0;
                    /* try { // try from 004d95c4 to 005d963f has its CatchHandler @ 004d95c4
                       catch() { ... } // from try @ 004d95c4 with catch @ 004d95c4
                       catch() { ... } // from try @ 004d9648 with catch @ 004d95c4
                       catch() { ... } // from try @ 004d9694 with catch @ 004d95c4
                       catch() { ... } // from try @ 004d96e0 with catch @ 004d95c4
                       catch() { ... } // from try @ 004d9748 with catch @ 004d95c4
                       catch() { ... } // from try @ 004d97e0 with catch @ 004d95c4 */
  uVar1 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                           ::id);
  FUN_004db35c(param_1,&DAT_00564ea0,uVar1);
  DAT_00564eb0 = &PTR____widen_from_utf8_0051e560;
  DAT_00564eb8 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<char,false>::id);
  FUN_004db35c(param_1,&DAT_00564eb0,uVar1);
  DAT_00564ec0 = &PTR____widen_from_utf8_0051e618;
  DAT_00564ec8 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<char,true>::id);
                    /* try { // try from 004d9640 to 005d9647 has its CatchHandler @ 004d99ac */
                    /* try { // try from 004d9648 to 005d9687 has its CatchHandler @ 004d95c4 */
  FUN_004db35c(param_1,&DAT_00564ec0,uVar1);
  DAT_00564ed0 = &PTR____widen_from_utf8_0051e6c0;
  DAT_00564ed8 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<wchar_t,false>::id);
  FUN_004db35c(param_1,&DAT_00564ed0,uVar1);
                    /* try { // try from 004d9688 to 005d9693 has its CatchHandler @ 004d994c */
                    /* try { // try from 004d9694 to 005d96d3 has its CatchHandler @ 004d95c4 */
  DAT_00564ee0 = &PTR____widen_from_utf8_0051e768;
  DAT_00564ee8 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<wchar_t,true>::id);
  FUN_004db35c(param_1,&DAT_00564ee0,uVar1);
  DAT_00564ef0 = &PTR____widen_from_utf8_0051ea30;
  DAT_00564ef8 = 0;
                    /* try { // try from 004d96d4 to 005d96df has its CatchHandler @ 004d9944 */
  uVar1 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                           ::id);
                    /* try { // try from 004d96e0 to 005d972f has its CatchHandler @ 004d95c4 */
  FUN_004db35c(param_1,&DAT_00564ef0,uVar1);
  DAT_00564f00 = &PTR____widen_from_utf8_0051eab0;
  DAT_00564f08 = 0;
  uVar1 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                           ::id);
  FUN_004db35c(param_1,&DAT_00564f00,uVar1);
                    /* try { // try from 004d9730 to 005d9747 has its CatchHandler @ 004d9904 */
  DAT_00564f10 = &PTR____widen_from_utf8_0051eb30;
  DAT_00564f18 = 0;
                    /* try { // try from 004d9748 to 005d97c7 has its CatchHandler @ 004d95c4 */
  uVar1 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                           ::id);
  FUN_004db35c(param_1,&DAT_00564f10,uVar1);
  DAT_00564f20 = &PTR____widen_from_utf8_0051ebb0;
  DAT_00564f28 = 0;
  uVar1 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           money_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                           ::id);
  FUN_004db35c(param_1,&DAT_00564f20,uVar1);
  DAT_00564f30 = &PTR____shared_weak_count_0051df70;
  DAT_00564f40 = &PTR___weeks_0051dfd0;
  DAT_00564f38 = 0;
  uVar1 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                           ::id);
                    /* try { // try from 004d97c8 to 005d97df has its CatchHandler @ 004d98c4 */
  FUN_004db35c(param_1,&DAT_00564f30,uVar1);
                    /* try { // try from 004d97e0 to 005d99df has its CatchHandler @ 004d95c4 */
  DAT_00564f50 = &PTR____shared_weak_count_0051e080;
  DAT_00564f60 = &PTR___weeks_0051e0e0;
  DAT_00564f58 = 0;
  uVar1 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                           ::id);
  FUN_004db35c(param_1,&DAT_00564f50,uVar1);
  FUN_004e6984(&DAT_00564f70,1);
  uVar1 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           time_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                           ::id);
  FUN_004db35c(param_1,&DAT_00564f70,uVar1);
  FUN_004e69dc(&DAT_00564f90,1);
  uVar1 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           time_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                           ::id);
  FUN_004db35c(param_1,&DAT_00564f90,uVar1);
  DAT_00564fb0 = &PTR____widen_from_utf8_0051ec30;
  DAT_00564fb8 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::messages<char>::id);
  FUN_004db35c(param_1,&DAT_00564fb0,uVar1);
                    /* catch() { ... } // from try @ 004d97c8 with catch @ 004d98c4 */
  DAT_00564fc0 = &PTR____widen_from_utf8_0051ecb8;
  DAT_00564fc8 = 0;
  uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::messages<wchar_t>::id);
  FUN_004db35c(param_1,&DAT_00564fc0,uVar1);
  return;
}


// ==== 004d9950  FUN_004d9950  size=76

void FUN_004d9950(undefined8 *param_1,long param_2)

{
  void *__s;
  
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  if (param_2 != 0) {
    FUN_004e68fc();
    __s = (void *)param_1[1];
    memset(__s,0,param_2 << 3);
    param_1[1] = (void *)((long)__s + param_2 * 8);
  }
  return;
}


// ==== 004d99d0  FUN_004d99d0  size=1424

void FUN_004d99d0(undefined8 *param_1,basic_string *param_2,long param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  char *pcVar1;
  undefined8 *puVar2;
  __shared_count *this_00;
  collate_byname<char> *this_01;
  undefined8 uVar3;
  collate_byname<wchar_t> *this_02;
  ctype_byname<char> *this_03;
  ctype_byname<wchar_t> *this_04;
  codecvt<wchar_t,char,mbstate_t> *this_05;
  numpunct_byname<char> *this_06;
  numpunct_byname<wchar_t> *this_07;
  void *pvVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d9aec with catch @ 004d99e0
                        */
  *param_1 = &PTR_FUN_0051cad0;
  param_1[1] = param_3 + -1;
  FUN_004d9950(param_1 + 2,0x1e);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 0x26);
                    /* try { // try from 004d9a10 to 005d9a2b has its CatchHandler @ 004d9b20 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(this,param_2);
  puVar2 = (undefined8 *)std::__ndk1::locale::classic();
  puVar2 = (undefined8 *)*puVar2;
  if (puVar2 != param_1) {
    FUN_004e6a34(param_1 + 2,puVar2[2],puVar2[3]);
  }
  lVar6 = param_1[2];
  lVar5 = param_1[3];
  if (lVar5 != lVar6) {
    uVar7 = 0;
    do {
      this_00 = *(__shared_count **)(lVar6 + uVar7 * 8);
      if (this_00 != (__shared_count *)0x0) {
        std::__ndk1::__shared_count::__add_shared(this_00);
        lVar6 = param_1[2];
        lVar5 = param_1[3];
      }
                    /* try { // try from 004d9a50 to 005d9a6b has its CatchHandler @ 004d9b1c */
      uVar7 = (ulong)((int)uVar7 + 1);
    } while (uVar7 < (ulong)(lVar5 - lVar6 >> 3));
  }
  this_01 = operator_new(0x18);
  std::__ndk1::collate_byname<char>::collate_byname(this_01,(basic_string *)this,0);
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::collate<char>::id);
                    /* try { // try from 004d9a90 to 005d9aab has its CatchHandler @ 004d9b18 */
  FUN_004db35c(param_1,this_01,uVar3);
  this_02 = operator_new(0x18);
  std::__ndk1::collate_byname<wchar_t>::collate_byname(this_02,(basic_string *)this,0);
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::collate<wchar_t>::id);
  FUN_004db35c(param_1,this_02,uVar3);
  this_03 = operator_new(0x28);
                    /* try { // try from 004d9ad0 to 005d9aeb has its CatchHandler @ 004d9b14 */
  std::__ndk1::ctype_byname<char>::ctype_byname(this_03,(basic_string *)this,0);
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::ctype<char>::id);
                    /* try { // try from 004d9aec to 005d9b23 has its CatchHandler @ 004d99e0 */
  FUN_004db35c(param_1,this_03,uVar3);
  this_04 = operator_new(0x18);
  std::__ndk1::ctype_byname<wchar_t>::ctype_byname(this_04,(basic_string *)this,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d9ad0 with catch @ 004d9b14
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d9a90 with catch @ 004d9b18
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d9a50 with catch @ 004d9b1c
                        */
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::ctype<wchar_t>::id);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d9a10 with catch @ 004d9b20
                        */
  FUN_004db35c(param_1,this_04,uVar3);
  puVar2 = operator_new(0x10);
  *puVar2 = &PTR__codecvt_byname_0051ede0;
  puVar2[1] = 0xffffffffffffffff;
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char,char,mbstate_t>::id);
  FUN_004db35c(param_1,puVar2,uVar3);
  this_05 = operator_new(0x18);
  pcVar1 = (char *)((long)param_1 + 0x131);
  if ((*(byte *)(param_1 + 0x26) & 1) != 0) {
    pcVar1 = (char *)param_1[0x28];
  }
  std::__ndk1::codecvt<wchar_t,char,mbstate_t>::codecvt(this_05,pcVar1,0);
  *(undefined ***)this_05 = &PTR__codecvt_byname_0051ee58;
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<wchar_t,char,mbstate_t>::id);
  FUN_004db35c(param_1,this_05,uVar3);
  puVar2 = operator_new(0x10);
  *puVar2 = &PTR__codecvt_byname_0051eed0;
  puVar2[1] = 0xffffffffffffffff;
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char16_t,char,mbstate_t>::id);
  FUN_004db35c(param_1,puVar2,uVar3);
  puVar2 = operator_new(0x10);
  *puVar2 = &PTR__codecvt_byname_0051ef48;
  puVar2[1] = 0xffffffffffffffff;
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char32_t,char,mbstate_t>::id);
  FUN_004db35c(param_1,puVar2,uVar3);
  puVar2 = operator_new(0x10);
  *puVar2 = &PTR__codecvt_byname_0051efc0;
  puVar2[1] = 0xffffffffffffffff;
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char16_t,char8_t,mbstate_t>::id)
  ;
  FUN_004db35c(param_1,puVar2,uVar3);
  puVar2 = operator_new(0x10);
  *puVar2 = &PTR__codecvt_byname_0051f038;
  puVar2[1] = 0xffffffffffffffff;
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char32_t,char8_t,mbstate_t>::id)
  ;
  FUN_004db35c(param_1,puVar2,uVar3);
  this_06 = operator_new(0x30);
  std::__ndk1::numpunct_byname<char>::numpunct_byname(this_06,(basic_string *)this,0);
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::numpunct<char>::id);
  FUN_004db35c(param_1,this_06,uVar3);
  this_07 = operator_new(0x30);
  std::__ndk1::numpunct_byname<wchar_t>::numpunct_byname(this_07,(basic_string *)this,0);
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::numpunct<wchar_t>::id);
  FUN_004db35c(param_1,this_07,uVar3);
  pvVar4 = operator_new(0x88);
  FUN_004da0d0(pvVar4,this,0);
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<char,false>::id);
  FUN_004db35c(param_1,pvVar4,uVar3);
  pvVar4 = operator_new(0x88);
  FUN_004da184(pvVar4,this,0);
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<char,true>::id);
  FUN_004db35c(param_1,pvVar4,uVar3);
  pvVar4 = operator_new(0x88);
  FUN_004da238(pvVar4,this,0);
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<wchar_t,false>::id);
  FUN_004db35c(param_1,pvVar4,uVar3);
                    /* try { // try from 004d9db4 to 005d9e43 has its CatchHandler @ 004d9db4
                       catch(type#1 @ 00000000) { ... } // from try @ 004d9db4 with catch @ 004d9db4
                       catch(type#1 @ 00000000) { ... } // from try @ 004d9f28 with catch @ 004d9db4
                        */
  pvVar4 = operator_new(0x88);
  FUN_004da2ec(pvVar4,this,0);
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<wchar_t,true>::id);
  FUN_004db35c(param_1,pvVar4,uVar3);
  pvVar4 = operator_new(0x440);
  FUN_004da3a0(pvVar4,this,0);
  uVar3 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                           ::id);
  FUN_004db35c(param_1,pvVar4,uVar3);
  pvVar4 = operator_new(0x440);
  FUN_004da408(pvVar4,this,0);
  uVar3 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                           ::id);
                    /* try { // try from 004d9e44 to 005d9e5b has its CatchHandler @ 004d9f88 */
  FUN_004db35c(param_1,pvVar4,uVar3);
  puVar2 = operator_new(0x18);
  FUN_004e6b7c(puVar2,this,0);
  *puVar2 = &PTR_FUN_0051e4d0;
  uVar3 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           time_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                           ::id);
                    /* try { // try from 004d9e88 to 005d9e9f has its CatchHandler @ 004d9f84 */
  FUN_004db35c(param_1,puVar2,uVar3);
  puVar2 = operator_new(0x18);
  FUN_004e6bd4(puVar2,this,0);
  *puVar2 = &PTR_FUN_0051e518;
  uVar3 = std::__ndk1::locale::id::__get
                    ((id *)std::__ndk1::
                           time_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                           ::id);
                    /* try { // try from 004d9ecc to 005d9ee3 has its CatchHandler @ 004d9f80 */
  FUN_004db35c(param_1,puVar2,uVar3);
  puVar2 = operator_new(0x10);
  *puVar2 = &PTR____widen_from_utf8_0051ed30;
  puVar2[1] = 0xffffffffffffffff;
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::messages<char>::id);
                    /* try { // try from 004d9f10 to 005d9f27 has its CatchHandler @ 004d9f7c */
  FUN_004db35c(param_1,puVar2,uVar3);
  puVar2 = operator_new(0x10);
                    /* try { // try from 004d9f28 to 005d9f8b has its CatchHandler @ 004d9db4 */
  *puVar2 = &PTR____widen_from_utf8_0051ed88;
  puVar2[1] = 0xffffffffffffffff;
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::messages<wchar_t>::id);
  FUN_004db35c(param_1,puVar2,uVar3);
  return;
}


// ==== 004da0d0  FUN_004da0d0  size=96

void FUN_004da0d0(moneypunct_byname<char,false> *param_1,byte *param_2,long param_3)

{
  byte *pbVar1;
  
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined ***)param_1 = &PTR_FUN_0051e810;
  *(long *)(param_1 + 8) = param_3 + -1;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  std::__ndk1::moneypunct_byname<char,false>::init(param_1,(char *)pbVar1);
  return;
}


// ==== 004da184  FUN_004da184  size=96

void FUN_004da184(moneypunct_byname<char,true> *param_1,byte *param_2,long param_3)

{
  byte *pbVar1;
  
                    /* try { // try from 004da184 to 005da18f has its CatchHandler @ 004da274 */
                    /* try { // try from 004da190 to 005da293 has its CatchHandler @ 004d9ff8 */
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined ***)param_1 = &PTR_FUN_0051e898;
  *(long *)(param_1 + 8) = param_3 + -1;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  std::__ndk1::moneypunct_byname<char,true>::init(param_1,(char *)pbVar1);
  return;
}


// ==== 004da238  FUN_004da238  size=96

void FUN_004da238(moneypunct_byname<wchar_t,false> *param_1,byte *param_2,long param_3)

{
  byte *pbVar1;
  
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined ***)param_1 = &PTR_FUN_0051e920;
  *(long *)(param_1 + 8) = param_3 + -1;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
                    /* catch() { ... } // from try @ 004da184 with catch @ 004da274 */
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
                    /* catch() { ... } // from try @ 004da148 with catch @ 004da278 */
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  std::__ndk1::moneypunct_byname<wchar_t,false>::init(param_1,(char *)pbVar1);
  return;
}


// ==== 004da2ec  FUN_004da2ec  size=96

void FUN_004da2ec(moneypunct_byname<wchar_t,true> *param_1,byte *param_2,long param_3)

{
  byte *pbVar1;
  
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined ***)param_1 = &PTR_FUN_0051e9a8;
  *(long *)(param_1 + 8) = param_3 + -1;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  std::__ndk1::moneypunct_byname<wchar_t,true>::init(param_1,(char *)pbVar1);
  return;
}


// ==== 004da3a0  FUN_004da3a0  size=84

void FUN_004da3a0(undefined8 *param_1,basic_string *param_2,long param_3)

{
  *param_1 = &PTR____shared_weak_count_0051df70;
  param_1[1] = param_3 + -1;
  param_1[2] = &PTR___weeks_0051dfd0;
  std::__ndk1::__time_get_storage<char>::__time_get_storage
            ((__time_get_storage<char> *)(param_1 + 3),param_2);
  *param_1 = &PTR_FUN_0051e180;
  param_1[2] = &PTR_FUN_0051e218;
  return;
}


// ==== 004da408  FUN_004da408  size=84

void FUN_004da408(undefined8 *param_1,basic_string *param_2,long param_3)

{
  *param_1 = &PTR____shared_weak_count_0051e080;
  param_1[1] = param_3 + -1;
  param_1[2] = &PTR___weeks_0051e0e0;
                    /* try { // try from 004da434 to 005da593 has its CatchHandler @ 004da434
                       catch() { ... } // from try @ 004da434 with catch @ 004da434
                       catch() { ... } // from try @ 004da5a0 with catch @ 004da434
                       catch() { ... } // from try @ 004da5dc with catch @ 004da434
                       catch() { ... } // from try @ 004da774 with catch @ 004da434
                       catch() { ... } // from try @ 004da850 with catch @ 004da434
                       catch() { ... } // from try @ 004da90c with catch @ 004da434 */
  std::__ndk1::__time_get_storage<wchar_t>::__time_get_storage
            ((__time_get_storage<wchar_t> *)(param_1 + 3),param_2);
  *param_1 = &PTR_FUN_0051e2c0;
  param_1[2] = &PTR_FUN_0051e358;
  return;
}


// ==== 004da470  FUN_004da470  size=1456

void FUN_004da470(undefined8 *param_1,undefined8 *param_2,basic_string *param_3,uint param_4)

{
  __shared_count *this;
  collate_byname<char> *this_00;
  undefined8 uVar1;
  collate_byname<wchar_t> *this_01;
  ctype_byname<char> *this_02;
  ctype_byname<wchar_t> *this_03;
  undefined8 *puVar2;
  codecvt<wchar_t,char,mbstate_t> *this_04;
  void *pvVar3;
  numpunct_byname<char> *this_05;
  numpunct_byname<wchar_t> *this_06;
  long lVar4;
  long lVar5;
  basic_string *pbVar6;
  ulong uVar7;
  
  *param_1 = &PTR_FUN_0051cad0;
  param_1[1] = 0xffffffffffffffff;
  FUN_004d9950(param_1 + 2,0x1e);
  FUN_002ca5f0(param_1 + 0x26,&DAT_0022ae76);
  if (param_1 != param_2) {
    FUN_004e6a34(param_1 + 2,param_2[2],param_2[3]);
  }
  lVar5 = param_1[2];
  lVar4 = param_1[3];
  if (lVar4 != lVar5) {
    uVar7 = 0;
    do {
      this = *(__shared_count **)(lVar5 + uVar7 * 8);
      if (this != (__shared_count *)0x0) {
        std::__ndk1::__shared_count::__add_shared(this);
        lVar5 = param_1[2];
        lVar4 = param_1[3];
      }
      uVar7 = (ulong)((int)uVar7 + 1);
    } while (uVar7 < (ulong)(lVar4 - lVar5 >> 3));
  }
  if ((param_4 >> 3 & 1) != 0) {
    this_00 = operator_new(0x18);
    std::__ndk1::collate_byname<char>::collate_byname(this_00,param_3,0);
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::collate<char>::id);
    FUN_004db35c(param_1,this_00,uVar1);
    this_01 = operator_new(0x18);
    std::__ndk1::collate_byname<wchar_t>::collate_byname(this_01,param_3,0);
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::collate<wchar_t>::id);
    FUN_004db35c(param_1,this_01,uVar1);
  }
  if ((param_4 & 1) != 0) {
    this_02 = operator_new(0x28);
    std::__ndk1::ctype_byname<char>::ctype_byname(this_02,param_3,0);
                    /* try { // try from 004da594 to 005da59f has its CatchHandler @ 004daa10 */
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::ctype<char>::id);
                    /* try { // try from 004da5a0 to 005da5cf has its CatchHandler @ 004da434 */
    FUN_004db35c(param_1,this_02,uVar1);
    this_03 = operator_new(0x18);
    std::__ndk1::ctype_byname<wchar_t>::ctype_byname(this_03,param_3,0);
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::ctype<wchar_t>::id);
                    /* try { // try from 004da5d0 to 005da5db has its CatchHandler @ 004daa0c */
                    /* try { // try from 004da5dc to 005da6fb has its CatchHandler @ 004da434 */
    FUN_004db35c(param_1,this_03,uVar1);
    puVar2 = operator_new(0x10);
    *puVar2 = &PTR__codecvt_byname_0051ede0;
    puVar2[1] = 0xffffffffffffffff;
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char,char,mbstate_t>::id);
    FUN_004db35c(param_1,puVar2,uVar1);
    this_04 = operator_new(0x18);
    pbVar6 = *(basic_string **)(param_3 + 0x10);
    if (((byte)*param_3 & 1) == 0) {
      pbVar6 = param_3 + 1;
    }
    std::__ndk1::codecvt<wchar_t,char,mbstate_t>::codecvt(this_04,(char *)pbVar6,0);
    *(undefined ***)this_04 = &PTR__codecvt_byname_0051ee58;
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<wchar_t,char,mbstate_t>::id);
    FUN_004db35c(param_1,this_04,uVar1);
    puVar2 = operator_new(0x10);
    *puVar2 = &PTR__codecvt_byname_0051eed0;
    puVar2[1] = 0xffffffffffffffff;
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char16_t,char,mbstate_t>::id);
    FUN_004db35c(param_1,puVar2,uVar1);
    puVar2 = operator_new(0x10);
    *puVar2 = &PTR__codecvt_byname_0051ef48;
    puVar2[1] = 0xffffffffffffffff;
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char32_t,char,mbstate_t>::id);
    FUN_004db35c(param_1,puVar2,uVar1);
    puVar2 = operator_new(0x10);
                    /* try { // try from 004da6fc to 005da757 has its CatchHandler @ 004daa54 */
    *puVar2 = &PTR__codecvt_byname_0051efc0;
    puVar2[1] = 0xffffffffffffffff;
    uVar1 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::codecvt<char16_t,char8_t,mbstate_t>::id);
    FUN_004db35c(param_1,puVar2,uVar1);
    puVar2 = operator_new(0x10);
    *puVar2 = &PTR__codecvt_byname_0051f038;
    puVar2[1] = 0xffffffffffffffff;
    uVar1 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::codecvt<char32_t,char8_t,mbstate_t>::id);
    FUN_004db35c(param_1,puVar2,uVar1);
  }
                    /* try { // try from 004da75c to 005da773 has its CatchHandler @ 004da9e0 */
  if ((param_4 >> 4 & 1) != 0) {
    pvVar3 = operator_new(0x88);
                    /* try { // try from 004da774 to 005da7cf has its CatchHandler @ 004da434 */
    FUN_004da0d0(pvVar3,param_3,0);
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<char,false>::id);
    FUN_004db35c(param_1,pvVar3,uVar1);
    pvVar3 = operator_new(0x88);
    FUN_004da184(pvVar3,param_3,0);
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<char,true>::id);
    FUN_004db35c(param_1,pvVar3,uVar1);
    pvVar3 = operator_new(0x88);
                    /* try { // try from 004da7d0 to 005da833 has its CatchHandler @ 004daa80 */
    FUN_004da238(pvVar3,param_3,0);
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<wchar_t,false>::id);
    FUN_004db35c(param_1,pvVar3,uVar1);
    pvVar3 = operator_new(0x88);
    FUN_004da2ec(pvVar3,param_3,0);
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<wchar_t,true>::id);
    FUN_004db35c(param_1,pvVar3,uVar1);
  }
  if ((param_4 >> 1 & 1) != 0) {
                    /* try { // try from 004da834 to 005da84f has its CatchHandler @ 004da9b4 */
    this_05 = operator_new(0x30);
    std::__ndk1::numpunct_byname<char>::numpunct_byname(this_05,param_3,0);
                    /* try { // try from 004da850 to 005da8a7 has its CatchHandler @ 004da434 */
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::numpunct<char>::id);
    FUN_004db35c(param_1,this_05,uVar1);
    this_06 = operator_new(0x30);
    std::__ndk1::numpunct_byname<wchar_t>::numpunct_byname(this_06,param_3,0);
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::numpunct<wchar_t>::id);
    FUN_004db35c(param_1,this_06,uVar1);
  }
  if ((param_4 >> 2 & 1) != 0) {
    pvVar3 = operator_new(0x440);
                    /* try { // try from 004da8a8 to 005da8f3 has its CatchHandler @ 004daa28 */
    FUN_004da3a0(pvVar3,param_3,0);
    uVar1 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                             ::id);
    FUN_004db35c(param_1,pvVar3,uVar1);
    pvVar3 = operator_new(0x440);
    FUN_004da408(pvVar3,param_3,0);
                    /* try { // try from 004da8f4 to 005da90b has its CatchHandler @ 004da984 */
    uVar1 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                             ::id);
    FUN_004db35c(param_1,pvVar3,uVar1);
                    /* try { // try from 004da90c to 005daaaf has its CatchHandler @ 004da434 */
    puVar2 = operator_new(0x18);
    FUN_004e6b7c(puVar2,param_3,0);
    *puVar2 = &PTR_FUN_0051e4d0;
    uVar1 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             time_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                             ::id);
    FUN_004db35c(param_1,puVar2,uVar1);
    puVar2 = operator_new(0x18);
    FUN_004e6bd4(puVar2,param_3,0);
    *puVar2 = &PTR_FUN_0051e518;
    uVar1 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             time_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                             ::id);
                    /* catch() { ... } // from try @ 004da8f4 with catch @ 004da984 */
    FUN_004db35c(param_1,puVar2,uVar1);
  }
  if ((param_4 >> 5 & 1) != 0) {
    puVar2 = operator_new(0x10);
    *puVar2 = &PTR____widen_from_utf8_0051ed30;
    puVar2[1] = 0xffffffffffffffff;
                    /* catch() { ... } // from try @ 004da834 with catch @ 004da9b4 */
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::messages<char>::id);
    FUN_004db35c(param_1,puVar2,uVar1);
    puVar2 = operator_new(0x10);
                    /* catch() { ... } // from try @ 004da75c with catch @ 004da9e0 */
    *puVar2 = &PTR____widen_from_utf8_0051ed88;
    puVar2[1] = 0xffffffffffffffff;
    uVar1 = std::__ndk1::locale::id::__get((id *)std::__ndk1::messages<wchar_t>::id);
    FUN_004db35c(param_1,puVar2,uVar1);
  }
                    /* catch() { ... } // from try @ 004da5d0 with catch @ 004daa0c */
                    /* catch() { ... } // from try @ 004da594 with catch @ 004daa10 */
  return;
}


// ==== 004dab10  FUN_004dab10  size=1640

void FUN_004dab10(undefined8 *param_1,undefined8 *param_2,long param_3,uint param_4)

{
  __shared_count *this;
  long lVar1;
  long lVar2;
  ulong uVar3;
  
                    /* try { // try from 004dab34 to 005dab9f has its CatchHandler @ 004dac4c */
  *param_1 = &PTR_FUN_0051cad0;
  param_1[1] = 0xffffffffffffffff;
  FUN_004d9950(param_1 + 2,0x1e);
  FUN_002ca5f0(param_1 + 0x26,&DAT_0022ae76);
  if (param_1 != param_2) {
    FUN_004e6a34(param_1 + 2,param_2[2],param_2[3]);
  }
  lVar2 = param_1[2];
  lVar1 = param_1[3];
  if (lVar1 != lVar2) {
    uVar3 = 0;
    do {
      this = *(__shared_count **)(lVar2 + uVar3 * 8);
      if (this != (__shared_count *)0x0) {
        std::__ndk1::__shared_count::__add_shared(this);
        lVar2 = param_1[2];
        lVar1 = param_1[3];
      }
      uVar3 = (ulong)((int)uVar3 + 1);
                    /* try { // try from 004daba0 to 005dac5f has its CatchHandler @ 004daab8 */
    } while (uVar3 < (ulong)(lVar1 - lVar2 >> 3));
  }
  if ((param_4 >> 3 & 1) != 0) {
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::collate<char>::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::collate<wchar_t>::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
  }
  if ((param_4 & 1) != 0) {
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::ctype<char>::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::ctype<wchar_t>::id);
                    /* catch() { ... } // from try @ 004dab34 with catch @ 004dac4c */
                    /* try { // try from 004dac60 to 005dacdf has its CatchHandler @ 004dac60
                       catch() { ... } // from try @ 004dac60 with catch @ 004dac60
                       catch() { ... } // from try @ 004dada4 with catch @ 004dac60
                       catch() { ... } // from try @ 004dadf4 with catch @ 004dac60
                       catch() { ... } // from try @ 004dae40 with catch @ 004dac60
                       catch() { ... } // from try @ 004dae94 with catch @ 004dac60
                       catch() { ... } // from try @ 004daee0 with catch @ 004dac60
                       catch() { ... } // from try @ 004daf2c with catch @ 004dac60
                       catch() { ... } // from try @ 004daf94 with catch @ 004dac60
                       catch() { ... } // from try @ 004db034 with catch @ 004dac60
                       catch() { ... } // from try @ 004db0cc with catch @ 004dac60
                       catch() { ... } // from try @ 004db164 with catch @ 004dac60
                       catch() { ... } // from try @ 004db1fc with catch @ 004dac60
                       catch() { ... } // from try @ 004db294 with catch @ 004dac60
                       catch() { ... } // from try @ 004db32c with catch @ 004dac60
                       catch() { ... } // from try @ 004db3c4 with catch @ 004dac60
                       catch() { ... } // from try @ 004db45c with catch @ 004dac60
                       catch() { ... } // from try @ 004db4f4 with catch @ 004dac60
                       catch() { ... } // from try @ 004db58c with catch @ 004dac60
                       catch() { ... } // from try @ 004db62c with catch @ 004dac60
                       catch() { ... } // from try @ 004db6c8 with catch @ 004dac60
                       catch() { ... } // from try @ 004db74c with catch @ 004dac60
                       catch() { ... } // from try @ 004db868 with catch @ 004dac60 */
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char,char,mbstate_t>::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char16_t,char,mbstate_t>::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<char32_t,char,mbstate_t>::id);
                    /* try { // try from 004dace0 to 005dace7 has its CatchHandler @ 004dbd50 */
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::codecvt<char16_t,char8_t,mbstate_t>::id);
                    /* try { // try from 004dad1c to 005dad23 has its CatchHandler @ 004dbd48 */
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::codecvt<char32_t,char8_t,mbstate_t>::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
                    /* try { // try from 004dad60 to 005dad67 has its CatchHandler @ 004dbd40 */
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::codecvt<wchar_t,char,mbstate_t>::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
  }
  if ((param_4 >> 4 & 1) != 0) {
                    /* try { // try from 004dad9c to 005dada3 has its CatchHandler @ 004dbd38 */
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<char,false>::id);
                    /* try { // try from 004dada4 to 005dade7 has its CatchHandler @ 004dac60 */
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<char,true>::id);
                    /* try { // try from 004dade8 to 005dadf3 has its CatchHandler @ 004dbd00 */
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
                    /* try { // try from 004dadf4 to 005dae33 has its CatchHandler @ 004dac60 */
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<wchar_t,false>::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::moneypunct<wchar_t,true>::id);
                    /* try { // try from 004dae34 to 005dae3f has its CatchHandler @ 004dbcf8 */
                    /* try { // try from 004dae40 to 005dae87 has its CatchHandler @ 004dac60 */
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                             ::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
                    /* try { // try from 004dae88 to 005dae93 has its CatchHandler @ 004dbcf0 */
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                             ::id);
                    /* try { // try from 004dae94 to 005daed3 has its CatchHandler @ 004dac60 */
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                             ::id);
                    /* try { // try from 004daed4 to 005daedf has its CatchHandler @ 004dbce8 */
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
                    /* try { // try from 004daee0 to 005daf1f has its CatchHandler @ 004dac60 */
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             money_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                             ::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
  }
  if ((param_4 >> 1 & 1) != 0) {
                    /* try { // try from 004daf20 to 005daf2b has its CatchHandler @ 004dbce0 */
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::numpunct<char>::id);
                    /* try { // try from 004daf2c to 005daf7b has its CatchHandler @ 004dac60 */
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::numpunct<wchar_t>::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
                    /* try { // try from 004daf7c to 005daf93 has its CatchHandler @ 004dbca0 */
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                             ::id);
                    /* try { // try from 004daf94 to 005db01b has its CatchHandler @ 004dac60 */
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             num_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                             ::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                             ::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                             ::id);
                    /* try { // try from 004db01c to 005db033 has its CatchHandler @ 004dbc60 */
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
                    /* try { // try from 004db034 to 005db0b3 has its CatchHandler @ 004dac60 */
    FUN_004db35c(param_1);
  }
  if ((param_4 >> 2 & 1) != 0) {
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                             ::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                             ::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             time_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                             ::id);
                    /* try { // try from 004db0b4 to 005db0cb has its CatchHandler @ 004dbc20 */
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
                    /* try { // try from 004db0cc to 005db14b has its CatchHandler @ 004dac60 */
    uVar3 = std::__ndk1::locale::id::__get
                      ((id *)std::__ndk1::
                             time_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                             ::id);
    if (((ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3) <= uVar3) ||
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) == 0)) goto LAB_004db174;
    FUN_004db35c(param_1);
  }
  if ((param_4 >> 5 & 1) == 0) {
                    /* try { // try from 004db164 to 005db1e3 has its CatchHandler @ 004dac60 */
    return;
  }
  uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::messages<char>::id);
  if ((uVar3 < (ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3)) &&
     (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) != 0)) {
    FUN_004db35c(param_1);
    uVar3 = std::__ndk1::locale::id::__get((id *)std::__ndk1::messages<wchar_t>::id);
                    /* try { // try from 004db14c to 005db163 has its CatchHandler @ 004dbbe0 */
    if ((uVar3 < (ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3)) &&
       (*(long *)(*(long *)(param_3 + 0x10) + uVar3 * 8) != 0)) {
      FUN_004db35c(param_1);
      return;
    }
  }
LAB_004db174:
                    /* WARNING: Subroutine does not return */
  FUN_004c811c();
}


// ==== 004db218  FUN_004db218  size=228

void FUN_004db218(undefined8 *param_1,undefined8 *param_2,__shared_count *param_3,undefined8 param_4
                 )

{
  long *plVar1;
  __shared_count *this;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  plVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_0051cad0;
  param_1[1] = 0xffffffffffffffff;
  lVar2 = (long)(param_2[3] - param_2[2]) >> 3;
  lVar3 = 0x1e;
  if (0x1e < lVar2 + 1U) {
    lVar3 = lVar2 + 1;
  }
  FUN_004d9950(plVar1,lVar3);
                    /* try { // try from 004db27c to 005db293 has its CatchHandler @ 004dbb60 */
  FUN_002ca5f0(param_1 + 0x26,&DAT_0022ae76);
  std::__ndk1::__shared_count::__add_shared(param_3);
  if (param_1 != param_2) {
                    /* try { // try from 004db294 to 005db313 has its CatchHandler @ 004dac60 */
    FUN_004e6a34(plVar1,param_2[2],param_2[3]);
  }
  lVar3 = param_2[2];
  lVar2 = param_2[3];
  if (lVar2 != lVar3) {
    uVar4 = 0;
    do {
      this = *(__shared_count **)(*plVar1 + uVar4 * 8);
      if (this != (__shared_count *)0x0) {
        std::__ndk1::__shared_count::__add_shared(this);
        lVar3 = param_2[2];
        lVar2 = param_2[3];
      }
      uVar4 = (ulong)((int)uVar4 + 1);
    } while (uVar4 < (ulong)(lVar2 - lVar3 >> 3));
  }
  FUN_004db35c(param_1,param_3,param_4);
  std::__ndk1::__shared_count::__release_shared(param_3);
  return;
}


// ==== 004db35c  FUN_004db35c  size=92

void FUN_004db35c(long param_1,__shared_count *param_2,ulong param_3)

{
  __shared_count *this;
  long lVar1;
  long *plVar2;
  
  std::__ndk1::__shared_count::__add_shared(param_2);
  plVar2 = (long *)(param_1 + 0x10);
  lVar1 = *plVar2;
  if ((ulong)(*(long *)(param_1 + 0x18) - lVar1 >> 3) <= param_3) {
    FUN_004db47c(plVar2,param_3 + 1);
    lVar1 = *plVar2;
  }
  this = *(__shared_count **)(lVar1 + param_3 * 8);
  if (this != (__shared_count *)0x0) {
    std::__ndk1::__shared_count::__release_shared(this);
    lVar1 = *plVar2;
  }
  *(__shared_count **)(lVar1 + param_3 * 8) = param_2;
                    /* try { // try from 004db3ac to 005db3c3 has its CatchHandler @ 004dbae0 */
  return;
}


// ==== 004db3cc  FUN_004db3cc  size=152

void FUN_004db3cc(__shared_weak_count *param_1)

{
  __shared_weak_count *p_Var1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *p_Var3;
  ulong uVar4;
  
  p_Var1 = *(__shared_weak_count **)(param_1 + 0x10);
  p_Var3 = *(__shared_weak_count **)(param_1 + 0x18);
  *(undefined ***)param_1 = &PTR_FUN_0051cad0;
  p_Var2 = p_Var3;
  if (p_Var3 != p_Var1) {
    uVar4 = 0;
    do {
      if (*(__shared_count **)(p_Var1 + uVar4 * 8) != (__shared_count *)0x0) {
        std::__ndk1::__shared_count::__release_shared(*(__shared_count **)(p_Var1 + uVar4 * 8));
        p_Var1 = *(__shared_weak_count **)(param_1 + 0x10);
        p_Var3 = *(__shared_weak_count **)(param_1 + 0x18);
      }
      uVar4 = (ulong)((int)uVar4 + 1);
      p_Var2 = p_Var1;
    } while (uVar4 < (ulong)((long)p_Var3 - (long)p_Var1 >> 3));
  }
  if (((byte)param_1[0x130] & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x140));
    p_Var2 = *(__shared_weak_count **)(param_1 + 0x10);
  }
  if (p_Var2 != (__shared_weak_count *)0x0) {
    *(__shared_weak_count **)(param_1 + 0x18) = p_Var2;
                    /* try { // try from 004db444 to 005db45b has its CatchHandler @ 004dbaa0 */
    if (p_Var2 == param_1 + 0x30) {
      p_Var2[0xf0] = (__shared_weak_count)0x0;
    }
    else {
      operator_delete(p_Var2);
    }
  }
                    /* try { // try from 004db45c to 005db4db has its CatchHandler @ 004dac60 */
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 004db464  FUN_004db464  size=24

void FUN_004db464(void *param_1)

{
  FUN_004db3cc();
  operator_delete(param_1);
  return;
}


// ==== 004db47c  FUN_004db47c  size=44

void FUN_004db47c(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 3;
  if (uVar1 < param_2) {
    FUN_004e6c2c(param_1,param_2 - uVar1);
    return;
  }
  if (uVar1 != param_2) {
    param_1[1] = *param_1 + param_2 * 8;
  }
  return;
}


// ==== 004dbcc8  FUN_004dbcc8  size=56

void FUN_004dbcc8(basic_string *param_1)

{
  runtime_error *this;
  
  this = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* catch() { ... } // from try @ 004daf20 with catch @ 004dbce0 */
  std::runtime_error::runtime_error(this,param_1);
                    /* catch() { ... } // from try @ 004daed4 with catch @ 004dbce8 */
                    /* catch() { ... } // from try @ 004dae88 with catch @ 004dbcf0 */
                    /* catch() { ... } // from try @ 004dae34 with catch @ 004dbcf8 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
}


