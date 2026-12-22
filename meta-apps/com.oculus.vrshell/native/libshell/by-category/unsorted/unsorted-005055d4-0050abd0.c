// unsorted part 78 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   005055d4  FUN_005055d4  [none]
//   00505878  FUN_00505878  [none]
//   00505888  FUN_00505888  [none]
//   005058f8  FUN_005058f8  [none]
//   00505904  FUN_00505904  [none]
//   0050597c  FUN_0050597c  [none]
//   00505bb8  FUN_00505bb8  [none]
//   00505bde  FUN_00505bde  [none]
//   00505bfc  FUN_00505bfc  [none]
//   00505c22  FUN_00505c22  [none]
//   00505c48  FUN_00505c48  [none]
//   00505c86  FUN_00505c86  [none]
//   00505cee  FUN_00505cee  [none]
//   00505d96  FUN_00505d96  [none]
//   00505f08  FUN_00505f08  [none]
//   00506028  _INIT_226  [symbol]
//   005060f0  FUN_005060f0  [none]
//   00506224  FUN_00506224  [none]
//   005062dc  FUN_005062dc  [none]
//   005062f8  FUN_005062f8  [none]
//   00506650  FUN_00506650  [none]
//   00506938  FUN_00506938  [none]
//   005069e8  FUN_005069e8  [none]
//   00506aa4  FUN_00506aa4  [none]
//   00506bd4  FUN_00506bd4  [none]
//   005071c4  FUN_005071c4  [none]
//   0050762c  FUN_0050762c  [none]
//   0050769c  FUN_0050769c  [none]
//   005077e8  FUN_005077e8  [none]
//   0050781c  FUN_0050781c  [none]
//   00507964  FUN_00507964  [none]
//   00507984  FUN_00507984  [none]
//   005079ac  FUN_005079ac  [none]
//   00507e1c  FUN_00507e1c  [none]
//   00507eb4  FUN_00507eb4  [none]
//   00507f3c  FUN_00507f3c  [none]
//   00507fa4  FUN_00507fa4  [none]
//   00508184  _INIT_227  [symbol]
//   005088a4  _INIT_228  [symbol]
//   00508908  _INIT_229  [symbol]
//   00508a08  FUN_00508a08  [none]
//   00508a44  FUN_00508a44  [none]
//   00508a70  FUN_00508a70  [none]
//   00508b38  FUN_00508b38  [none]
//   00508b40  FUN_00508b40  [none]
//   00508b9c  FUN_00508b9c  [none]
//   00508c34  FUN_00508c34  [none]
//   00509090  FUN_00509090  [none]
//   00509a4c  FUN_00509a4c  [none]
//   00509c3c  FUN_00509c3c  [none]
//   00509c50  FUN_00509c50  [none]
//   00509cd8  FUN_00509cd8  [none]
//   00509d20  FUN_00509d20  [none]
//   00509f52  FUN_00509f52  [none]
//   0050a18c  FUN_0050a18c  [none]
//   0050abd0  FUN_0050abd0  [none]

// ==== 005055d4  FUN_005055d4  size=492

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005055d4(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  code *pcVar2;
  void *__dest;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  void *__src;
  uint uVar7;
  int *piVar8;
  undefined4 local_b8;
  uint uStack_b4;
  void *local_b0;
  code *local_ac;
  code *local_a8;
  code *local_a4;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  code *local_74;
  undefined4 auStack_64 [16];
  
  if (*(char *)(param_2 + 2) == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  if (*(char *)(param_2 + 2) == '\a') {
    param_2 = (undefined4 *)*param_2;
    pcVar4 = (code *)0x0;
    local_a4 = (code *)0x0;
    local_ac = (code *)0x0;
    local_a8 = (code *)0x0;
    uVar1 = param_2[2];
    if (uVar1 == 0) {
      piVar8 = (int *)*param_2;
      pcVar2 = (code *)0x0;
      if (piVar8 == param_2 + 1) {
LAB_0050571e:
        *param_1 = (int)pcVar2;
        param_1[1] = (int)pcVar2;
        param_1[2] = (int)pcVar4;
        return;
      }
    }
    else {
      if (0x15555555 < uVar1) goto LAB_005057b8;
      pcVar2 = (code *)__wrap__Znwj(uVar1 * 0xc);
      pcVar4 = pcVar2 + uVar1 * 0xc;
      piVar8 = (int *)*param_2;
      local_a8 = pcVar2;
      local_a4 = pcVar4;
      if (piVar8 == param_2 + 1) goto LAB_0050571e;
    }
    local_ac = local_a8;
    do {
      __src = (void *)piVar8[4];
      uVar1 = (uint)piVar8[5] >> 2;
      if ((uint)piVar8[5] < 0x2c) {
        local_b8 = CONCAT31(local_b8._1_3_,(char)(uVar1 << 1));
        __dest = (void *)((int)&local_b8 + 1);
        if (uVar1 != 0) goto LAB_00505692;
                    /* WARNING: Ignoring partial resolution of indirect */
        local_b8._1_1_ = 0;
        pcVar4 = local_a8;
        if (local_a4 <= local_a8) goto LAB_005056a8;
LAB_00505660:
        *(void **)(pcVar4 + 8) = local_b0;
        *(uint *)pcVar4 = local_b8;
        *(uint *)(pcVar4 + 4) = uStack_b4;
        local_a8 = pcVar4 + 0xc;
        piVar3 = (int *)piVar8[1];
        if ((int *)piVar8[1] == (int *)0x0) goto LAB_005056ce;
LAB_005056c4:
        do {
          piVar5 = piVar3;
          piVar3 = (int *)*piVar5;
        } while ((int *)*piVar5 != (int *)0x0);
      }
      else {
        uVar7 = uVar1 + 0x10 & 0xfffffff0;
        __dest = (void *)__wrap__Znwj(uVar7);
        local_b8 = uVar7 | 1;
        uStack_b4 = uVar1;
        local_b0 = __dest;
LAB_00505692:
        memcpy(__dest,__src,uVar1);
        pcVar2 = local_a4;
        pcVar4 = local_a8;
        *(undefined1 *)((int)__dest + uVar1) = 0;
        if (pcVar4 < pcVar2) goto LAB_00505660;
LAB_005056a8:
        FUN_001a48a0(&local_ac,&local_b8);
        if ((local_b8 & 1) != 0) {
          __wrap__ZdlPv(local_b0);
        }
        piVar3 = (int *)piVar8[1];
        if ((int *)piVar8[1] != (int *)0x0) goto LAB_005056c4;
LAB_005056ce:
        piVar3 = piVar8 + 2;
        piVar5 = (int *)*piVar3;
        if ((int *)*piVar5 != piVar8) {
          do {
            iVar6 = *piVar3;
            piVar3 = (int *)(iVar6 + 8);
            piVar5 = (int *)*piVar3;
          } while (*piVar5 != iVar6);
        }
      }
      piVar8 = piVar5;
      if (piVar5 == param_2 + 1) {
        *param_1 = (int)local_ac;
        param_1[1] = (int)local_a8;
        param_1[2] = (int)local_a4;
        return;
      }
    } while( true );
  }
  local_ac = std::__ndk1::
             basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             vtable;
  local_74 = xrPathToString;
  *(undefined4 *)
   ((basic_ostream *)&local_ac +
   *(int *)(std::__ndk1::
            basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            vtable + -0xc)) = _xrGetActionStateBoolean;
  iVar6 = *(int *)(local_ac + -0xc);
  std::__ndk1::ios_base::init((basic_ostream *)&local_ac + iVar6);
  *(undefined4 *)((int)auStack_64 + iVar6) = 0;
  *(undefined4 *)((int)auStack_64 + iVar6 + 4) = 0xffffffff;
  local_ac = xrGetActionStateVector2f;
  local_74 = xrPathToString;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf();
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_88 = 0;
  local_78 = 0x10;
  local_a8 = abort;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            ((basic_ostream *)&local_ac,
             "in Json::Value::getMemberNames(), value must be objectValue",0x3b);
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str();
  FUN_00501f1c(&local_b8);
LAB_005057b8:
                    /* WARNING: Subroutine does not return */
  FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 00505878  FUN_00505878  size=12

bool FUN_00505878(int param_1)

{
  return *(char *)(param_1 + 8) == '\x05';
}


// ==== 00505888  FUN_00505888  size=94

bool FUN_00505888(double *param_1)

{
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  double in_d0;
  double dVar1;
  
  if (*(byte *)(param_1 + 1) - 1 < 2) {
    return true;
  }
  if (((*(byte *)(param_1 + 1) == 3) && (dVar1 = *param_1, -9.223372036854776e+18 <= dVar1)) &&
     ((int)((uint)(dVar1 < 1.8446744073709552e+19) << 0x1f) < 0)) {
    modf(in_d0,SUB84(dVar1,0));
    return (double)CONCAT44(extraout_r1,extraout_r0) == 0.0;
  }
  return false;
}


// ==== 005058f8  FUN_005058f8  size=12

bool FUN_005058f8(int param_1)

{
  return *(char *)(param_1 + 8) == '\x04';
}


// ==== 00505904  FUN_00505904  size=66

void FUN_00505904(undefined4 *param_1,int param_2)

{
  basic_string *pbVar1;
  
  *param_1 = 0;
  if (param_2 != 0) {
    pbVar1 = (basic_string *)__wrap__Znwj(0x24);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(pbVar1);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(pbVar1 + 0xc);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(pbVar1 + 0x18);
    *param_1 = pbVar1;
  }
  return;
}


// ==== 0050597c  FUN_0050597c  size=510

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050597c(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte bVar8;
  byte local_b8 [8];
  undefined4 local_b0;
  code *local_ac;
  code *local_a8;
  char *pcStack_a4;
  uint local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  code *local_74 [4];
  undefined4 auStack_64 [16];
  
  bVar8 = *param_2;
  if ((bVar8 & 1) == 0) {
    if (1 < bVar8) {
      bVar8 = bVar8 >> 1;
      if (param_2[bVar8] == 10) {
        *param_2 = (bVar8 - 1) * '\x02';
        param_2[bVar8] = 0;
      }
      goto LAB_005059be;
    }
  }
  else {
    iVar4 = *(int *)(param_2 + 4);
    if ((iVar4 != 0) && (*(char *)(*(int *)(param_2 + 8) + iVar4 + -1) == '\n')) {
      *(int *)(param_2 + 4) = iVar4 + -1;
      *(undefined1 *)(*(int *)(param_2 + 8) + iVar4 + -1) = 0;
    }
LAB_005059be:
    bVar8 = *param_2;
  }
  if ((bVar8 & 1) == 0) {
    if (bVar8 < 2) {
LAB_00505a6e:
      pcStack_a4 = (char *)__wrap__Znwj(0x20);
      builtin_strncpy(pcStack_a4,"assert json failed",0x13);
      local_a8 = (code *)0x12;
      local_ac = (code *)0x21;
      FUN_00501f1c(&local_ac);
      goto LAB_00505a9c;
    }
    bVar1 = param_2[1];
  }
  else {
    if (*(int *)(param_2 + 4) == 0) goto LAB_00505a6e;
    bVar1 = **(byte **)(param_2 + 8);
  }
  if (bVar1 == 0 || bVar1 == 0x2f) {
    uVar2 = *(undefined2 *)(param_2 + 6);
    uVar5 = *(undefined4 *)(param_2 + 2);
    bVar1 = param_2[1];
    uVar7 = *(undefined4 *)(param_2 + 8);
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)__wrap__Znwj(0x24);
      *(undefined4 **)(param_1 + 0xc) = puVar3;
      puVar3[4] = 0;
      puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar3 = 0;
      puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[8] = 0;
    }
    if (2 < param_3) {
      if ((bVar8 & 1) != 0) {
        __wrap__ZdlPv(uVar7);
        return;
      }
      return;
    }
    pbVar6 = (byte *)(puVar3 + param_3 * 3);
    if ((*(byte *)(puVar3 + param_3 * 3) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar6 + 8));
    }
    pbVar6[1] = bVar1;
    *pbVar6 = bVar8;
    *(undefined4 *)(pbVar6 + 2) = uVar5;
    *(undefined2 *)(pbVar6 + 6) = uVar2;
    *(undefined4 *)(pbVar6 + 8) = uVar7;
    return;
  }
LAB_00505a9c:
  local_ac = std::__ndk1::
             basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             vtable;
  local_74[0] = xrPathToString;
  *(undefined4 *)
   ((basic_ostream *)&local_ac +
   *(int *)(std::__ndk1::
            basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            vtable + -0xc)) = _xrGetActionStateBoolean;
  iVar4 = *(int *)(local_ac + -0xc);
  std::__ndk1::ios_base::init((basic_ostream *)&local_ac + iVar4);
  *(undefined4 *)((int)auStack_64 + iVar4) = 0;
  *(undefined4 *)((int)auStack_64 + iVar4 + 4) = 0xffffffff;
  local_ac = xrGetActionStateVector2f;
  local_74[0] = xrPathToString;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf();
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_88 = 0;
  local_78 = 0x10;
  local_a8 = abort;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            ((basic_ostream *)&local_ac,"in Json::Value::setComment(): Comments must start with /",
             0x38);
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str();
  uVar5 = FUN_00501f1c(local_b8);
  if ((local_b8[0] & 1) != 0) {
    __wrap__ZdlPv(local_b0);
  }
  local_ac = std::__ndk1::
             basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             VTT;
  *(undefined4 *)
   ((basic_ostream *)&local_ac +
   *(int *)(std::__ndk1::
            basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            VTT + -0xc)) = _xrGetActionStateFloat;
  local_a8 = abort;
  if ((local_88 & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)&local_a8);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_ac);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)local_74);
                    /* WARNING: Subroutine does not return */
  __wrap__Unwind_Resume(uVar5);
}


// ==== 00505bb8  FUN_00505bb8  size=38

bool FUN_00505bb8(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + param_2 * 0xc);
    if ((bVar1 & 1) == 0) {
      uVar3 = (uint)(bVar1 >> 1);
    }
    else {
      uVar3 = *(uint *)(iVar2 + param_2 * 0xc + 4);
    }
    return uVar3 != 0;
  }
  return false;
}


// ==== 00505bde  FUN_00505bde  size=30

void FUN_00505bde(undefined4 *param_1,int param_2)

{
  if (*(int *)(param_2 + 0xc) != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)param_1);
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00505bfc  FUN_00505bfc  size=38

void FUN_00505bfc(undefined4 *param_1,int *param_2)

{
  if ((*(ushort *)(param_2 + 2) & 0xfe) == 6) {
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      *param_1 = *(undefined4 *)*param_2;
      *(undefined1 *)(param_1 + 1) = 0;
      return;
    }
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


// ==== 00505c22  FUN_00505c22  size=38

void FUN_00505c22(int *param_1,int *param_2)

{
  if ((*(ushort *)(param_2 + 2) & 0xfe) == 6) {
    if (*param_2 != 0) {
      *param_1 = *param_2 + 4;
      *(undefined1 *)(param_1 + 1) = 0;
      return;
    }
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


// ==== 00505c48  FUN_00505c48  size=62

void FUN_00505c48(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    FUN_00505c48(param_1,*param_2);
    FUN_00505c48(param_1,param_2[1]);
    FUN_005027f0(param_2 + 6);
    if (((void *)param_2[4] != (void *)0x0) && ((param_2[5] & 3) == 1)) {
      free((void *)param_2[4]);
    }
    __wrap__ZdlPv(param_2);
    return;
  }
  return;
}


// ==== 00505c86  FUN_00505c86  size=104

int * FUN_00505c86(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + 4);
  if (*(int **)(param_2 + 4) == (int *)0x0) {
    piVar1 = (int *)(param_2 + 8);
    piVar3 = (int *)*piVar1;
    if (*piVar3 != param_2) {
      do {
        iVar2 = *piVar1;
        piVar1 = (int *)(iVar2 + 8);
        piVar3 = (int *)*piVar1;
      } while (*piVar3 != iVar2);
    }
  }
  else {
    do {
      piVar3 = piVar1;
      piVar1 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  if (*param_1 == param_2) {
    *param_1 = (int)piVar3;
  }
  param_1[2] = param_1[2] + -1;
  FUN_001e8496(param_1[1],param_2);
  FUN_005027f0(param_2 + 0x18);
  if ((*(void **)(param_2 + 0x10) != (void *)0x0) && ((*(uint *)(param_2 + 0x14) & 3) == 1)) {
    free(*(void **)(param_2 + 0x10));
  }
  __wrap__ZdlPv(param_2);
  return piVar3;
}


// ==== 00505cee  FUN_00505cee  size=130

void FUN_00505cee(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  
  piVar1 = (int *)FUN_00505d96(param_2,param_3,&local_20,auStack_24,param_4);
  iVar4 = *piVar1;
  if (iVar4 != 0) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = iVar4;
    return;
  }
  puVar2 = (undefined4 *)__wrap__Znwj(0x30);
  FUN_00501f80(puVar2 + 4,param_5);
  FUN_0050260e(puVar2 + 6,param_5 + 8);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = local_20;
  *piVar1 = (int)puVar2;
  puVar3 = puVar2;
  if (*(int *)*param_2 != 0) {
    *param_2 = *(int *)*param_2;
    puVar3 = (undefined4 *)*piVar1;
  }
  FUN_001a706e(param_2[1],puVar3);
  param_2[2] = param_2[2] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)puVar2;
  return;
}


// ==== 00505d96  FUN_00505d96  size=370

int * FUN_00505d96(int *param_1,int *param_2,undefined4 *param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_1 + 1;
  if (piVar2 != param_2) {
    iVar1 = FUN_00502038(param_5,param_2 + 4);
    if (iVar1 == 0) {
      iVar1 = FUN_00502038(param_2 + 4,param_5);
      if (iVar1 == 0) {
        *param_3 = param_2;
        *param_4 = (int)param_2;
        return param_4;
      }
      piVar3 = (int *)param_2[1];
      if ((int *)param_2[1] == (int *)0x0) {
        piVar3 = param_2 + 2;
        piVar4 = (int *)*piVar3;
        if ((int *)*piVar4 != param_2) {
          do {
            iVar1 = *piVar3;
            piVar3 = (int *)(iVar1 + 8);
            piVar4 = (int *)*piVar3;
          } while (*piVar4 != iVar1);
        }
      }
      else {
        do {
          piVar4 = piVar3;
          piVar3 = (int *)*piVar4;
        } while ((int *)*piVar4 != (int *)0x0);
      }
      if ((piVar4 == piVar2) || (iVar1 = FUN_00502038(param_5,piVar4 + 4), iVar1 != 0)) {
        if (param_2[1] == 0) {
          *param_3 = param_2;
          piVar4 = param_2 + 1;
        }
        else {
          *param_3 = piVar4;
        }
        return piVar4;
      }
      piVar3 = (int *)*piVar2;
      if ((int *)*piVar2 == (int *)0x0) goto LAB_00505eb2;
      do {
        while( true ) {
          param_2 = piVar3;
          iVar1 = FUN_00502038(param_5,param_2 + 4);
          if (iVar1 != 0) break;
          iVar1 = FUN_00502038(param_2 + 4,param_5);
          if (iVar1 == 0) goto LAB_00505ef4;
          piVar2 = param_2 + 1;
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) goto LAB_00505efe;
        }
        piVar3 = (int *)*param_2;
        piVar2 = param_2;
      } while ((int *)*param_2 != (int *)0x0);
      goto LAB_00505eea;
    }
  }
  piVar3 = param_2;
  if ((int *)*param_1 != param_2) {
    piVar4 = (int *)*param_2;
    if ((int *)*param_2 == (int *)0x0) {
      piVar3 = param_2 + 2;
      if (*(int **)*piVar3 == param_2) {
        do {
          iVar1 = *piVar3;
          piVar3 = (int *)(iVar1 + 8);
        } while (*(int *)*piVar3 == iVar1);
      }
      piVar3 = (int *)*piVar3;
    }
    else {
      do {
        piVar3 = piVar4;
        piVar4 = (int *)piVar3[1];
      } while ((int *)piVar3[1] != (int *)0x0);
    }
    iVar1 = FUN_00502038(piVar3 + 4,param_5);
    if (iVar1 == 0) {
      piVar3 = (int *)*piVar2;
      if ((int *)*piVar2 == (int *)0x0) {
LAB_00505eb2:
        *param_3 = piVar2;
        return piVar2;
      }
      do {
        while( true ) {
          param_2 = piVar3;
          iVar1 = FUN_00502038(param_5,param_2 + 4);
          if (iVar1 != 0) break;
          iVar1 = FUN_00502038(param_2 + 4,param_5);
          if (iVar1 == 0) {
LAB_00505ef4:
            *param_3 = param_2;
            return piVar2;
          }
          piVar2 = param_2 + 1;
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
LAB_00505efe:
            *param_3 = param_2;
            return piVar2;
          }
        }
        piVar3 = (int *)*param_2;
        piVar2 = param_2;
      } while ((int *)*param_2 != (int *)0x0);
      goto LAB_00505eea;
    }
  }
  if (*param_2 != 0) {
    *param_3 = piVar3;
    return piVar3 + 1;
  }
LAB_00505eea:
  *param_3 = param_2;
  return param_2;
}


// ==== 00505f08  FUN_00505f08  size=242

void FUN_00505f08(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x30);
  puVar1[5] = *param_3;
  puVar4 = puVar1 + 4;
  *puVar4 = 0;
  FUN_00502764(puVar1 + 6,param_4);
  piVar5 = param_2 + 1;
  piVar6 = piVar5;
  if ((int *)*piVar5 != (int *)0x0) {
    piVar3 = (int *)*piVar5;
    piVar6 = param_2 + 1;
    do {
      while( true ) {
        piVar5 = piVar3;
        iVar2 = FUN_00502038(puVar4,piVar5 + 4);
        if (iVar2 == 0) break;
        piVar3 = (int *)*piVar5;
        piVar6 = piVar5;
        if ((int *)*piVar5 == (int *)0x0) {
          iVar2 = *piVar5;
          goto joined_r0x00505fb6;
        }
      }
      iVar2 = FUN_00502038(piVar5 + 4,puVar4);
      piVar3 = (int *)0x0;
      if (iVar2 != 0) {
        piVar6 = piVar5 + 1;
        piVar3 = (int *)*piVar6;
      }
    } while (iVar2 != 0 && piVar3 != (int *)0x0);
  }
  iVar2 = *piVar6;
joined_r0x00505fb6:
  if (iVar2 != 0) {
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    FUN_005027f0(puVar1 + 6);
    if (((void *)*puVar4 != (void *)0x0) && ((puVar1[5] & 3) == 1)) {
      free((void *)*puVar4);
    }
    __wrap__ZdlPv(puVar1);
    return;
  }
  puVar1[2] = piVar5;
  *puVar1 = 0;
  puVar1[1] = 0;
  *piVar6 = (int)puVar1;
  puVar4 = puVar1;
  if (*(int *)*param_2 != 0) {
    *param_2 = *(int *)*param_2;
    puVar4 = (undefined4 *)*piVar6;
  }
  FUN_001a706e(param_2[1],puVar4);
  *param_1 = (int)puVar1;
  *(undefined1 *)(param_1 + 1) = 1;
  param_2[2] = param_2[2] + 1;
  return;
}


// ==== 00506028  _INIT_226  size=160

void _INIT_226(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006dd9b8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006dd9b8), iVar1 != 0))
  {
    DAT_006dd9cc = 0;
    DAT_006dd9d0 = 0;
    DAT_006dd9c8 = DAT_006dd9c8 & 0xfe00;
    DAT_006dd9d4 = 0;
    __cxa_atexit(0x5027f1,&DAT_006dd9c0,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_006dd9b8);
  }
  DAT_006dd9b0 = &DAT_006dd9c0;
  DataMemoryBarrier(0x1b);
  if (((DAT_006dd9b8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006dd9b8), iVar1 != 0))
  {
    DAT_006dd9cc = 0;
    DAT_006dd9d0 = 0;
    DAT_006dd9c8 = DAT_006dd9c8 & 0xfe00;
    DAT_006dd9d4 = 0;
    __cxa_atexit(0x5027f1,&DAT_006dd9c0,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_006dd9b8);
  }
  DAT_006dd9b4 = &DAT_006dd9c0;
  return;
}


// ==== 005060f0  FUN_005060f0  size=286

void FUN_005060f0(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  size_t __n;
  undefined1 *__dest;
  byte *pbVar2;
  byte *__s;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  byte local_31 [17];
  undefined4 local_20;
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  if (param_4 == -0x80000000 && param_3 == 0) {
    __s = local_31;
    local_31[1] = 0x39;
    local_31[2] = 0x32;
    local_31[3] = 0x32;
    local_31[4] = 0x33;
    local_31[5] = 0x33;
    local_31[6] = 0x37;
    local_31[7] = 0x32;
    local_31[8] = 0x30;
    local_31[9] = 0x33;
    local_31[10] = 0x36;
    local_31[0xb] = 0x38;
    local_31[0xc] = 0x35;
    local_31[0xd] = 0x34;
    local_31[0xe] = 0x37;
    local_31[0xf] = 0x37;
    local_31[0x10] = 0x35;
    local_20 = "@hH`pG";
LAB_005061ae:
    *__s = 0x2d;
  }
  else {
    if (param_4 < 0) {
      local_20 = (char *)((uint)local_20 & 0xffffff);
      pbVar2 = (byte *)((int)&local_20 + 2);
      uVar1 = CONCAT44(-(uint)(param_3 != 0) - param_4,-param_3);
      do {
        uVar3 = (uint)((ulonglong)uVar1 >> 0x20);
        uVar4 = (uint)uVar1;
        uVar5 = FUN_0057a40c(uVar4,uVar3,10,0);
        __s = pbVar2 + -1;
        *pbVar2 = (char)uVar1 + (char)uVar5 * -10 | 0x30;
        pbVar2 = __s;
        uVar1 = uVar5;
      } while (uVar3 != 0 || uVar3 < (9 < uVar4));
      goto LAB_005061ae;
    }
    local_20 = (char *)((uint)local_20 & 0xffffff);
    pbVar2 = (byte *)((int)&local_20 + 2);
    uVar1 = CONCAT44(param_4,param_3);
    do {
      __s = pbVar2;
      uVar4 = (uint)((ulonglong)uVar1 >> 0x20);
      uVar3 = (uint)uVar1;
      uVar5 = FUN_0057a40c(uVar3,uVar4,10,0);
      *__s = (char)uVar1 + (char)uVar5 * -10 | 0x30;
      pbVar2 = __s + -1;
      uVar1 = uVar5;
    } while (uVar4 != 0 || uVar4 < (9 < uVar3));
  }
  __n = strlen((char *)__s);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n == 0) goto LAB_005061f0;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (undefined1 *)__wrap__Znwj(uVar4);
    *param_1 = uVar4 + 1;
    param_1[1] = __n;
    param_1[2] = (int)__dest;
  }
  memcpy(__dest,__s,__n);
LAB_005061f0:
  __dest[__n] = 0;
  if ((int)__stack_chk_guard == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00506224  FUN_00506224  size=178

void FUN_00506224(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  size_t __n;
  byte *__s;
  int iVar2;
  uint uVar3;
  undefined1 *__dest;
  undefined8 uVar4;
  byte local_22 [2];
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  __s = local_22 + 1;
  local_22[1] = 0;
  uVar1 = CONCAT44(param_4,param_3);
  do {
    iVar2 = (int)((ulonglong)uVar1 >> 0x20);
    uVar3 = (uint)uVar1;
    uVar4 = FUN_0057a40c(uVar3,iVar2,10,0);
    __s = __s + -1;
    *__s = (char)uVar1 + (char)uVar4 * -10 | 0x30;
    uVar1 = uVar4;
  } while ((uint)(uVar3 < 10) <= (uint)-iVar2);
  __n = strlen((char *)__s);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n == 0) goto LAB_005062b6;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (undefined1 *)__wrap__Znwj(uVar3);
    *param_1 = uVar3 + 1;
    param_1[1] = __n;
    param_1[2] = (int)__dest;
  }
  memcpy(__dest,__s,__n);
LAB_005062b6:
  __dest[__n] = 0;
  if ((int)__stack_chk_guard == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 005062dc  FUN_005062dc  size=22

void FUN_005062dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_005062f8(param_3,param_1,0,param_5,param_6);
  return;
}


// ==== 005062f8  FUN_005062f8  size=798

void FUN_005062f8(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  size_t __n;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined *puVar11;
  uint uVar12;
  undefined1 *__dest;
  uint uVar13;
  bool bVar14;
  double in_d0;
  undefined1 auVar15 [16];
  undefined4 local_38;
  uint uStack_34;
  char *local_30;
  
  if ((ABS(in_d0) < INFINITY) || (ABS(in_d0) != INFINITY)) {
    local_30 = (char *)__wrap__Znwj(0x30);
    local_30[0] = '\0';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    *(undefined4 *)(local_30 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(local_30 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(local_30 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    local_30[0x10] = '\0';
    local_30[0x11] = '\0';
    local_30[0x12] = '\0';
    local_30[0x13] = '\0';
    *(undefined4 *)(local_30 + 0x14) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(local_30 + 0x18) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(local_30 + 0x1c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30[0x21] = '\0';
    local_30[0x22] = '\0';
    local_30[0x23] = '\0';
    local_30[0x24] = '\0';
    pcVar9 = (char *)((int)&local_38 + 1);
    local_30[0x1d] = '\0';
    local_30[0x1e] = '\0';
    local_30[0x1f] = '\0';
    local_30[0x20] = '\0';
    uVar12 = 0x31;
    uStack_34 = 0x24;
    local_38 = 0x31;
    puVar11 = &UNK_00099d0c;
    if (param_4 == 0) {
      puVar11 = &DAT_00099791;
    }
    while( true ) {
      bVar14 = (uVar12 & 1) == 0;
      uVar6 = uStack_34;
      pcVar5 = local_30;
      if (bVar14) {
        uVar6 = uVar12 >> 1;
        pcVar5 = pcVar9;
      }
      uVar3 = 0xffffffff;
      if (bVar14) {
        uVar3 = 0xb;
      }
      uVar6 = FUN_0025cec6(pcVar5,uVar3,uVar6,puVar11,param_3);
      uVar12 = uStack_34;
      if ((local_38 & 1) == 0) {
        uVar12 = local_38 >> 1 & 0x7f;
      }
      if (uVar6 < uVar12) break;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((uint)&local_38,(char)uVar6 + '\x01');
      uVar12 = local_38 & 0xff;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    resize((uint)&local_38,(char)uVar6);
    pcVar5 = local_30;
    uVar12 = uStack_34;
    if ((local_38 & 1) == 0) {
      uVar12 = local_38 >> 1 & 0x7f;
      pcVar5 = pcVar9;
    }
    pcVar2 = pcVar5;
    if (uVar12 != 0) {
      pcVar2 = pcVar5 + uVar12;
      if (0xf < uVar12) {
        uVar13 = uVar12 & 0xfffffff0;
        auVar1._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
        auVar1._0_8_ = 0x2c2c2c2c2c2c2c2c;
        uVar6 = 0;
        do {
          pauVar7 = (undefined1 (*) [16])(pcVar5 + uVar6);
          auVar15 = VectorCompareEqual(*pauVar7,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),1);
          if ((auVar15[0] & 1) != 0) {
            pcVar5[uVar6] = '.';
          }
          uVar6 = uVar6 + 0x10;
          if ((auVar15[1] & 1) != 0) {
            (*pauVar7)[1] = '.';
          }
          if ((auVar15[2] & 1) != 0) {
            (*pauVar7)[2] = '.';
          }
          if ((auVar15[3] & 1) != 0) {
            (*pauVar7)[3] = '.';
          }
          if ((auVar15[4] & 1) != 0) {
            (*pauVar7)[4] = '.';
          }
          if ((auVar15[5] & 1) != 0) {
            (*pauVar7)[5] = '.';
          }
          if ((auVar15[6] & 1) != 0) {
            (*pauVar7)[6] = '.';
          }
          if ((auVar15[7] & 1) != 0) {
            (*pauVar7)[7] = '.';
          }
          if ((auVar15[8] & 1) != 0) {
            (*pauVar7)[8] = '.';
          }
          if ((auVar15[9] & 1) != 0) {
            (*pauVar7)[9] = '.';
          }
          if ((auVar15[10] & 1) != 0) {
            (*pauVar7)[10] = '.';
          }
          if ((auVar15[0xb] & 1) != 0) {
            (*pauVar7)[0xb] = '.';
          }
          if ((auVar15[0xc] & 1) != 0) {
            (*pauVar7)[0xc] = '.';
          }
          if ((auVar15[0xd] & 1) != 0) {
            (*pauVar7)[0xd] = '.';
          }
          if ((auVar15[0xe] & 1) != 0) {
            (*pauVar7)[0xe] = '.';
          }
          if ((auVar15[0xf] & 1) != 0) {
            (*pauVar7)[0xf] = '.';
          }
        } while (uVar13 != uVar6);
        pcVar5 = pcVar5 + uVar13;
        if (uVar12 == uVar13) goto joined_r0x0050643c;
      }
      do {
        if (*pcVar5 == ',') {
          *pcVar5 = '.';
        }
        pcVar5 = pcVar5 + 1;
      } while (pcVar2 != pcVar5);
    }
joined_r0x0050643c:
    pcVar5 = local_30;
    if ((local_38 & 1) == 0) {
      pcVar5 = pcVar9;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    erase((uint)&local_38,(int)pcVar2 - (int)pcVar5);
    if (param_4 == 1) {
      pcVar5 = local_30;
      uVar12 = uStack_34;
      if ((local_38 & 1) == 0) {
        uVar12 = local_38 >> 1 & 0x7f;
        pcVar5 = pcVar9;
      }
      pcVar2 = pcVar5;
      if (uVar12 != 0) {
        pcVar8 = pcVar5 + uVar12;
        do {
          pcVar10 = pcVar5 + uVar12;
          pcVar2 = pcVar8;
          if ((pcVar10[-1] != '0') || (pcVar2 = pcVar5, uVar12 == 1)) break;
          pcVar8 = pcVar8 + -1;
          uVar12 = uVar12 - 1;
          pcVar2 = pcVar10;
        } while (pcVar10[-2] != '.');
      }
      if ((local_38 & 1) != 0) {
        pcVar9 = local_30;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      erase((uint)&local_38,(int)pcVar2 - (int)pcVar9);
    }
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::find
                      ((char)&stack0xffffffe0 + -0x18,0x2e);
    if ((iVar4 == -1) &&
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::find
                          ((char)&stack0xffffffe0 + -0x18,0x65), iVar4 == -1)) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)&local_38);
    }
    param_1[2] = (int)local_30;
    *(ulonglong *)param_1 = CONCAT44(uStack_34,local_38);
    return;
  }
  iVar4 = 2;
  if ((int)((uint)(in_d0 < 0.0) << 0x1f) < 0) {
    iVar4 = 1;
  }
  if (NAN(in_d0)) {
    iVar4 = 0;
  }
  pcVar9 = *(char **)(&DAT_0058f9cc + iVar4 * 4 + (param_2 ^ 1 | (param_2 ^ 1) << 1) * 4);
  __n = strlen(pcVar9);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n == 0) goto LAB_0050659e;
  }
  else {
    uVar12 = __n + 0x10 & 0xfffffff0;
    __dest = (undefined1 *)__wrap__Znwj(uVar12);
    *param_1 = uVar12 + 1;
    param_1[1] = __n;
    param_1[2] = (int)__dest;
  }
  memcpy(__dest,pcVar9,__n);
LAB_0050659e:
  __dest[__n] = 0;
  return;
}


// ==== 00506650  FUN_00506650  size=612

/* WARNING: Removing unreachable block (ram,0x0050683c) */

void FUN_00506650(ulonglong *param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  ulonglong *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulonglong uVar11;
  ushort local_3c;
  undefined1 local_3a;
  undefined4 local_34;
  ulonglong local_30;
  undefined4 local_28;
  
  if (param_2 == (byte *)0x0) {
    *(undefined2 *)param_1 = 0;
    return;
  }
  if (param_3 != 0) {
    pbVar10 = param_2 + param_3;
    iVar4 = 0;
    do {
      bVar1 = param_2[iVar4];
      if (((bVar1 == 0x22 || bVar1 == 0x5c) || (bVar1 < 0x20)) || ((char)bVar1 < '\0')) {
        local_30 = 0;
        local_28 = 0;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::reserve((uint)&local_30);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append((char *)&local_30);
        goto LAB_00506722;
      }
      iVar4 = iVar4 + 1;
    } while (param_3 != iVar4);
  }
  local_3a = 0;
  local_3c = 0x2202;
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_3c);
  local_30 = *puVar5;
  local_28 = (undefined4)puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_30);
  uVar11 = *puVar5;
  uVar2 = puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  *(int *)(param_1 + 1) = (int)uVar2;
  *param_1 = uVar11;
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  if ((local_3c & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(local_34);
  return;
LAB_00506722:
  bVar1 = *param_2;
  switch((int)(char)bVar1) {
  case 8:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_30);
    break;
  case 9:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_30);
    break;
  case 10:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_30);
    break;
  case 0xb:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
switchD_0050672e_caseD_b:
    uVar6 = (uint)bVar1;
    cVar3 = (char)&local_30;
    if (param_4 == 0) {
      if ((char)bVar1 < '\0') {
        pbVar9 = param_2;
        if (uVar6 < 0xe0) {
          if ((int)pbVar10 - (int)param_2 < 2) goto LAB_00506878;
          pbVar9 = param_2 + 1;
          uVar6 = *pbVar9 & 0x3f | (uVar6 & 0x1f) << 6;
          if (uVar6 < 0x80) goto LAB_00506878;
LAB_00506834:
          uVar8 = uVar6;
        }
        else {
          if (uVar6 < 0xf0) {
            if (2 < (int)pbVar10 - (int)param_2) {
              pbVar9 = param_2 + 2;
              uVar7 = (uVar6 & 0xf) << 0xc;
              uVar6 = (param_2[1] & 0x3f) << 6;
              uVar8 = 0xfffd;
              if (((uVar7 | uVar6 & 0xf800) != 0xd800) &&
                 (uVar6 = (uVar7 | uVar6) + (*pbVar9 & 0x3f), 0x7ff < uVar6)) goto LAB_00506834;
              goto LAB_0050687c;
            }
          }
          else if ((uVar6 < 0xf8) && (3 < (int)pbVar10 - (int)param_2)) {
            pbVar9 = param_2 + 3;
            uVar6 = ((uVar6 & 7) << 0x12 | (param_2[1] & 0x3f) << 0xc | (param_2[2] & 0x3f) << 6) +
                    (*pbVar9 & 0x3f);
            if (0xffff < uVar6) {
              FUN_00507eb4(&local_30,uVar6 + 0xf0000 >> 10 & 0x3ff | 0xd800);
              FUN_00507eb4(&local_30,uVar6 & 0x3ff | 0xdc00);
              param_2 = pbVar9;
              break;
            }
          }
LAB_00506878:
          uVar8 = 0xfffd;
        }
LAB_0050687c:
        FUN_00507eb4(&local_30,uVar8);
        param_2 = pbVar9;
      }
      else if (uVar6 < 0x20) {
        FUN_00507eb4(&local_30);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::push_back(cVar3);
      }
    }
    else if (uVar6 < 0x20) {
      FUN_00507eb4(&local_30);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(cVar3);
    }
    break;
  case 0xc:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_30);
    break;
  case 0xd:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_30);
    break;
  case 0x22:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_30);
    break;
  default:
    if ((char)bVar1 != 0x5c) goto switchD_0050672e_caseD_b;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_30);
  }
  param_2 = param_2 + 1;
  if (param_2 == pbVar10) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_30);
    *(undefined4 *)(param_1 + 1) = local_28;
    *param_1 = local_30;
    return;
  }
  goto LAB_00506722;
}


// ==== 00506938  FUN_00506938  size=172

void FUN_00506938(int *param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  
  pbVar5 = (byte *)*param_1;
  if ((uint)((param_1[2] - (int)pbVar5 >> 2) * -0x55555555) < param_2) {
    if (0x15555555 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pbVar6 = (byte *)param_1[1];
    iVar2 = __wrap__Znwj(param_2 * 0xc);
    iVar3 = iVar2 + param_2 * 0xc;
    iVar2 = iVar2 + ((int)pbVar6 - (int)pbVar5);
    iVar4 = iVar2;
    if ((int)pbVar6 - (int)pbVar5 == 0) {
      *param_1 = iVar2;
      param_1[1] = iVar2;
      param_1[2] = iVar3;
    }
    else {
      do {
        uVar7 = *(undefined8 *)(pbVar6 + -0xc);
        *(undefined4 *)(iVar4 + -4) = *(undefined4 *)(pbVar6 + -4);
        *(undefined8 *)(iVar4 + -0xc) = uVar7;
        iVar4 = iVar4 + -0xc;
        pbVar6[-0xffffffff0000000c] = 0;
        pbVar6[-0xffffffff0000000b] = 0;
        pbVar6[-0xffffffff0000000a] = 0;
        pbVar6[-0xffffffff00000009] = 0;
        pbVar6[-0xffffffff00000008] = 0;
        pbVar6[-0xffffffff00000007] = 0;
        pbVar6[-0xffffffff00000006] = 0;
        pbVar6[-0xffffffff00000005] = 0;
        pbVar6[-0xffffffff00000004] = 0;
        pbVar6[-0xffffffff00000003] = 0;
        pbVar6[-0xffffffff00000002] = 0;
        pbVar6[-0xffffffff00000001] = 0;
        pbVar6 = pbVar6 + -0xc;
      } while (pbVar5 != pbVar6);
      pbVar5 = (byte *)*param_1;
      pbVar6 = (byte *)param_1[1];
      *param_1 = iVar4;
      param_1[1] = iVar2;
      param_1[2] = iVar3;
      while (pbVar1 = pbVar6, pbVar1 != pbVar5) {
        pbVar6 = pbVar1 + -0xc;
        if ((*pbVar6 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
        }
      }
    }
    if (pbVar5 != (byte *)0x0) {
      __wrap__ZdlPv(pbVar5);
      return;
    }
  }
  return;
}


// ==== 005069e8  FUN_005069e8  size=188

undefined4 FUN_005069e8(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  basic_ostream *pbVar4;
  uint uVar5;
  char *pcVar6;
  bool bVar7;
  char local_11;
  
  pbVar1 = (byte *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 4) = param_3;
  *(byte *)(param_1 + 0x58) = (*(byte *)(param_1 + 0x58) & 0xfc) + 2;
  if ((*pbVar1 & 1) == 0) {
    pbVar1[0] = 0;
    pbVar1[1] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_00506aa4(param_1,param_2);
  bVar3 = *(byte *)(param_1 + 0x58);
  if (-1 < (int)((uint)bVar3 << 0x1e)) {
    bVar2 = *(byte *)(param_1 + 0x24);
    bVar7 = (bVar2 & 1) == 0;
    if (bVar7) {
      bVar2 = bVar2 >> 1;
    }
    uVar5 = (uint)bVar2;
    if (!bVar7) {
      uVar5 = *(uint *)(param_1 + 0x28);
    }
    if (uVar5 != 0) {
      local_11 = '\n';
      pbVar4 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         (*(basic_ostream **)(param_1 + 4),&local_11,1);
      uVar5 = *(uint *)(param_1 + 0x18);
      pcVar6 = *(char **)(param_1 + 0x1c);
      if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
        pcVar6 = (char *)(param_1 + 0x15);
        uVar5 = (uint)(*(byte *)(param_1 + 0x14) >> 1);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar4,pcVar6,uVar5);
      bVar3 = *(byte *)(param_1 + 0x58);
    }
  }
  *(byte *)(param_1 + 0x58) = bVar3 | 2;
  FUN_00506bd4(param_1,param_2);
  FUN_005071c4(param_1,param_2);
  uVar5 = *(uint *)(param_1 + 0x50);
  pcVar6 = *(char **)(param_1 + 0x54);
  if ((*(byte *)(param_1 + 0x4c) & 1) == 0) {
    pcVar6 = (char *)(param_1 + 0x4d);
    uVar5 = (uint)(*(byte *)(param_1 + 0x4c) >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (*(basic_ostream **)(param_1 + 4),pcVar6,uVar5);
  *(undefined4 *)(param_1 + 4) = 0;
  return 0;
}


// ==== 00506aa4  FUN_00506aa4  size=282

void FUN_00506aa4(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  basic_ostream *pbVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  byte local_2c;
  char local_2b [3];
  uint local_28;
  char *local_24;
  char local_1e;
  char local_1d;
  
  if ((*(int *)(param_1 + 0x30) != 0) && (iVar3 = FUN_00505bb8(param_2,0), iVar3 != 0)) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x58) << 0x1e)) {
      bVar2 = *(byte *)(param_1 + 0x24);
      bVar9 = (bVar2 & 1) == 0;
      if (bVar9) {
        bVar2 = bVar2 >> 1;
      }
      uVar4 = (uint)bVar2;
      if (!bVar9) {
        uVar4 = *(uint *)(param_1 + 0x28);
      }
      if (uVar4 != 0) {
        local_1e = '\n';
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (*(basic_ostream **)(param_1 + 4),&local_1e,1);
        uVar4 = *(uint *)(param_1 + 0x18);
        pcVar6 = *(char **)(param_1 + 0x1c);
        if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
          pcVar6 = (char *)(param_1 + 0x15);
          uVar4 = (uint)(*(byte *)(param_1 + 0x14) >> 1);
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5,pcVar6,uVar4);
      }
    }
    FUN_00505bde(&local_2c,param_2,0);
    pcVar6 = local_24;
    if ((local_2c & 1) == 0) {
      pcVar6 = local_2b;
    }
    do {
      pcVar8 = pcVar6 + 1;
      if ((local_2c & 1) == 0) {
        if (pcVar6 == local_2b + (local_2c >> 1)) {
          *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
          return;
        }
      }
      else if (pcVar6 == local_24 + local_28) {
        *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
        __wrap__ZdlPv();
        return;
      }
      local_1d = *pcVar6;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (*(basic_ostream **)(param_1 + 4),&local_1d,1);
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
      if (cVar1 == '\n') {
        pcVar7 = local_24;
        uVar4 = local_28;
        if ((local_2c & 1) == 0) {
          uVar4 = (uint)(local_2c >> 1);
          pcVar7 = local_2b;
        }
        if ((pcVar8 != pcVar7 + uVar4) && (*pcVar8 == '/')) {
          uVar4 = *(uint *)(param_1 + 0x18);
          pcVar8 = *(char **)(param_1 + 0x1c);
          if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
            pcVar8 = (char *)(param_1 + 0x15);
            uVar4 = (uint)(*(byte *)(param_1 + 0x14) >> 1);
          }
          std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                    (*(basic_ostream **)(param_1 + 4),pcVar8,uVar4);
        }
      }
    } while( true );
  }
  return;
}


// ==== 00506bd4  FUN_00506bd4  size=2088

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00506bd4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  basic_ostream *pbVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  basic_string *pbVar14;
  byte *pbVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int local_54;
  undefined4 local_50;
  size_t local_4c;
  byte *local_48;
  undefined4 local_44;
  byte *local_40;
  byte *local_3c;
  char *local_34;
  undefined1 local_30 [3];
  byte local_2d [5];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  uVar1 = FUN_00502982(param_2);
  switch(uVar1) {
  case 0:
    if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
      uVar8 = *(uint *)(param_1 + 0x44);
      pcVar10 = *(char **)(param_1 + 0x48);
      if ((*(byte *)(param_1 + 0x40) & 1) == 0) {
        pcVar10 = (char *)(param_1 + 0x41);
        uVar8 = (uint)(*(byte *)(param_1 + 0x40) >> 1);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (*(basic_ostream **)(param_1 + 4),pcVar10,uVar8);
    }
    else {
      pbVar14 = *(basic_string **)(param_1 + 0xc);
      if (pbVar14 == *(basic_string **)(param_1 + 0x10)) {
        if ((int)__stack_chk_guard == local_28) {
          piVar4 = (int *)(param_1 + 8);
          iVar5 = *(int *)(param_1 + 0xc) - *piVar4 >> 2;
          uVar8 = iVar5 * -0x55555555 + 1;
          if (0x15555555 < uVar8) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          iVar16 = *(int *)(param_1 + 0x10) - *piVar4 >> 2;
          if (uVar8 <= (uint)(iVar16 * 0x55555556)) {
            uVar8 = iVar16 * 0x55555556;
          }
          if (0xaaaaaa9 < (uint)(iVar16 * -0x55555555)) {
            uVar8 = 0x15555555;
          }
          if (uVar8 == 0) {
            iVar16 = 0;
          }
          else {
            if (0x15555555 < uVar8) {
                    /* WARNING: Subroutine does not return */
              FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            iVar16 = __wrap__Znwj(uVar8 * 0xc);
          }
          iVar5 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  basic_string((basic_string *)(iVar16 + iVar5 * 4));
          pbVar15 = (byte *)*piVar4;
          pbVar3 = *(byte **)(param_1 + 0xc);
          iVar13 = iVar5 + 0xc;
          iVar16 = iVar16 + uVar8 * 0xc;
          if (pbVar3 == pbVar15) {
            *piVar4 = iVar5;
            *(int *)(param_1 + 0xc) = iVar13;
            *(int *)(param_1 + 0x10) = iVar16;
          }
          else {
            do {
              uVar18 = *(undefined8 *)(pbVar3 + -0xc);
              *(undefined4 *)(iVar5 + -4) = *(undefined4 *)(pbVar3 + -4);
              *(undefined8 *)(iVar5 + -0xc) = uVar18;
              iVar5 = iVar5 + -0xc;
              pbVar3[-0xffffffff0000000c] = 0;
              pbVar3[-0xffffffff0000000b] = 0;
              pbVar3[-0xffffffff0000000a] = 0;
              pbVar3[-0xffffffff00000009] = 0;
              pbVar3[-0xffffffff00000008] = 0;
              pbVar3[-0xffffffff00000007] = 0;
              pbVar3[-0xffffffff00000006] = 0;
              pbVar3[-0xffffffff00000005] = 0;
              pbVar3[-0xffffffff00000004] = 0;
              pbVar3[-0xffffffff00000003] = 0;
              pbVar3[-0xffffffff00000002] = 0;
              pbVar3[-0xffffffff00000001] = 0;
              pbVar3 = pbVar3 + -0xc;
            } while (pbVar15 != pbVar3);
            pbVar15 = (byte *)*piVar4;
            pbVar3 = *(byte **)(param_1 + 0xc);
            *piVar4 = iVar5;
            *(int *)(param_1 + 0xc) = iVar13;
            *(int *)(param_1 + 0x10) = iVar16;
            while (pbVar9 = pbVar3, pbVar9 != pbVar15) {
              pbVar3 = pbVar9 + -0xc;
              if ((*pbVar3 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(pbVar9 + -4));
              }
            }
          }
          if (pbVar15 == (byte *)0x0) {
            return;
          }
          __wrap__ZdlPv(pbVar15);
          return;
        }
        goto LAB_00507116;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar14);
      *(basic_string **)(param_1 + 0xc) = pbVar14 + 0xc;
    }
    goto switchD_00506bf8_default;
  case 1:
    uVar18 = thunk_FUN_00503610(param_2);
    uVar1 = (undefined4)((ulonglong)uVar18 >> 0x20);
    FUN_005060f0(&local_44,uVar1,(int)uVar18,uVar1);
    if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
      pbVar3 = local_40;
      pbVar15 = local_3c;
      if (((uint)local_44 & 1) == 0) {
        pbVar15 = (byte *)((int)&local_44 + 1);
        pbVar3 = (byte *)((uint)local_44 >> 1 & 0x7f);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (*(basic_ostream **)(param_1 + 4),(char *)pbVar15,(uint)pbVar3);
      pbVar15 = local_44;
    }
    else {
      pbVar14 = *(basic_string **)(param_1 + 0xc);
      if (pbVar14 == *(basic_string **)(param_1 + 0x10)) {
        FUN_001a67b4(param_1 + 8,&local_44);
        pbVar15 = local_44;
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar14);
LAB_0050702a:
        *(basic_string **)(param_1 + 0xc) = pbVar14 + 0xc;
        pbVar15 = local_44;
      }
    }
    break;
  case 2:
    uVar18 = thunk_FUN_00503950(param_2);
    pbVar15 = local_2d + 1;
    local_2d[1] = 0;
    do {
      iVar5 = (int)((ulonglong)uVar18 >> 0x20);
      uVar8 = (uint)uVar18;
      uVar19 = FUN_0057a40c(uVar8,iVar5,10,0);
      pbVar15 = pbVar15 + -1;
      *pbVar15 = (char)uVar18 + (char)uVar19 * -10 | 0x30;
      uVar18 = uVar19;
    } while ((uint)(uVar8 < 10) <= (uint)-iVar5);
    sVar2 = strlen((char *)pbVar15);
    if (0xffffffef < sVar2) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar2 < 0xb) {
      local_50 = (byte *)CONCAT31(local_50._1_3_,(char)(sVar2 << 1));
      pbVar3 = (byte *)((int)&local_50 + 1);
      if (sVar2 != 0) goto LAB_00506f8a;
    }
    else {
      uVar8 = sVar2 + 0x10 & 0xfffffff0;
      pbVar3 = (byte *)__wrap__Znwj(uVar8);
      local_50 = (byte *)(uVar8 + 1);
      local_4c = sVar2;
      local_48 = pbVar3;
LAB_00506f8a:
      memcpy(pbVar3,pbVar15,sVar2);
    }
    pbVar3[sVar2] = 0;
    if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
      sVar2 = local_4c;
      pbVar15 = local_48;
      if (((uint)local_50 & 1) == 0) {
        pbVar15 = (byte *)((int)&local_50 + 1);
        sVar2 = (uint)local_50 >> 1 & 0x7f;
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (*(basic_ostream **)(param_1 + 4),(char *)pbVar15,sVar2);
      local_3c = local_48;
      pbVar15 = local_50;
    }
    else {
      pbVar14 = *(basic_string **)(param_1 + 0xc);
      if (pbVar14 == *(basic_string **)(param_1 + 0x10)) {
        FUN_001a67b4(param_1 + 8,&local_50);
        local_3c = local_48;
        pbVar15 = local_50;
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar14);
        *(basic_string **)(param_1 + 0xc) = pbVar14 + 0xc;
        local_3c = local_48;
        pbVar15 = local_50;
      }
    }
    break;
  case 3:
    uVar1 = FUN_00503c88(param_2);
    FUN_005062f8(uVar1,&local_44,(*(byte *)(param_1 + 0x58) & 7) >> 2,
                 *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
    if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
      pbVar3 = local_40;
      pbVar15 = local_3c;
      if (((uint)local_44 & 1) == 0) {
        pbVar15 = (byte *)((int)&local_44 + 1);
        pbVar3 = (byte *)((uint)local_44 >> 1 & 0x7f);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (*(basic_ostream **)(param_1 + 4),(char *)pbVar15,(uint)pbVar3);
      pbVar15 = local_44;
    }
    else {
      pbVar14 = *(basic_string **)(param_1 + 0xc);
      if (pbVar14 != *(basic_string **)(param_1 + 0x10)) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar14);
        goto LAB_0050702a;
      }
      FUN_001a67b4(param_1 + 8,&local_44);
      pbVar15 = local_44;
    }
    break;
  case 4:
    iVar5 = FUN_00502c0c(param_2,&local_50,&local_54);
    if (iVar5 == 0) {
      local_44 = (byte *)((uint)local_44 & 0xffff0000);
      if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (*(basic_ostream **)(param_1 + 4),(char *)((int)&local_44 + 1),0);
        pbVar15 = local_44;
      }
      else {
        pbVar14 = *(basic_string **)(param_1 + 0xc);
        if (pbVar14 != *(basic_string **)(param_1 + 0x10)) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(pbVar14);
          goto LAB_0050702a;
        }
        FUN_001a67b4(param_1 + 8,&local_44);
        pbVar15 = local_44;
      }
    }
    else {
      FUN_00506650(&local_44,local_50,local_54 - (int)local_50,
                   (*(byte *)(param_1 + 0x58) & 0xf) >> 3);
      if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
        pbVar3 = local_40;
        pbVar15 = local_3c;
        if (((uint)local_44 & 1) == 0) {
          pbVar15 = (byte *)((int)&local_44 + 1);
          pbVar3 = (byte *)((uint)local_44 >> 1 & 0x7f);
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (*(basic_ostream **)(param_1 + 4),(char *)pbVar15,(uint)pbVar3);
        pbVar15 = local_44;
      }
      else {
        pbVar14 = *(basic_string **)(param_1 + 0xc);
        if (pbVar14 != *(basic_string **)(param_1 + 0x10)) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(pbVar14);
          goto LAB_0050702a;
        }
        FUN_001a67b4(param_1 + 8,&local_44);
        pbVar15 = local_44;
      }
    }
    break;
  case 5:
    iVar5 = FUN_00503fa8(param_2);
    iVar16 = 5;
    if (iVar5 != 0) {
      iVar16 = 4;
    }
    local_44 = (byte *)CONCAT31(local_44._1_3_,(char)(iVar16 << 1));
    pbVar15 = (byte *)((int)&local_44 + 1);
    pcVar10 = "false";
    if (iVar5 != 0) {
      pcVar10 = "true";
    }
    __memcpy_chk(pbVar15,pcVar10,iVar16,0xb);
    bVar12 = *(byte *)(param_1 + 0x58);
    pbVar15[iVar16] = 0;
    if ((bVar12 & 1) == 0) {
      pbVar9 = local_40;
      pbVar3 = local_3c;
      if (((uint)local_44 & 1) == 0) {
        pbVar9 = (byte *)((uint)local_44 >> 1 & 0x7f);
        pbVar3 = pbVar15;
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (*(basic_ostream **)(param_1 + 4),(char *)pbVar3,(uint)pbVar9);
      pbVar15 = local_44;
    }
    else {
      pbVar14 = *(basic_string **)(param_1 + 0xc);
      if (pbVar14 != *(basic_string **)(param_1 + 0x10)) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar14);
        goto LAB_0050702a;
      }
      FUN_001a67b4(param_1 + 8,&local_44);
      pbVar15 = local_44;
    }
    break;
  case 6:
    if ((int)__stack_chk_guard == local_28) {
      uVar8 = FUN_005043ae(param_2);
      if (uVar8 == 0) {
        local_2d[0] = 0;
        local_30 = (undefined1  [3])0x5d5b04;
        if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
          std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                    (*(basic_ostream **)(param_1 + 4),local_30 + 1,2);
        }
        else {
          pbVar14 = *(basic_string **)(param_1 + 0xc);
          if (pbVar14 != *(basic_string **)(param_1 + 0x10)) {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(pbVar14);
            *(basic_string **)(param_1 + 0xc) = pbVar14 + 0xc;
            goto joined_r0x00507472;
          }
          FUN_001a67b4(param_1 + 8,local_30);
        }
      }
      else {
        if ((*(int *)(param_1 + 0x30) != 2) && (iVar5 = FUN_0050769c(param_1,param_2), iVar5 == 0))
        {
          std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                    (*(basic_ostream **)(param_1 + 4),"[",1);
          bVar12 = *(byte *)(param_1 + 0x24);
          bVar17 = (bVar12 & 1) == 0;
          if (bVar17) {
            bVar12 = bVar12 >> 1;
          }
          uVar11 = (uint)bVar12;
          if (!bVar17) {
            uVar11 = *(uint *)(param_1 + 0x28);
          }
          if (uVar11 != 0) {
            std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                      (*(basic_ostream **)(param_1 + 4)," ",1);
          }
          pbVar3 = *(byte **)(param_1 + 8);
          uVar11 = *(uint *)(pbVar3 + 4);
          pbVar15 = *(byte **)(pbVar3 + 8);
          if ((*pbVar3 & 1) == 0) {
            pbVar15 = pbVar3 + 1;
            uVar11 = (uint)(*pbVar3 >> 1);
          }
          std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                    (*(basic_ostream **)(param_1 + 4),(char *)pbVar15,uVar11);
          if (1 < uVar8) {
            iVar16 = uVar8 - 1;
            iVar5 = 0;
            do {
              uVar8 = 2;
              if ((*(byte *)(param_1 + 0x24) & 1) == 0) {
                uVar11 = (uint)(*(byte *)(param_1 + 0x24) >> 1);
              }
              else {
                uVar11 = *(uint *)(param_1 + 0x28);
              }
              pcVar10 = ", ";
              if (uVar11 == 0) {
                uVar8 = 1;
                pcVar10 = ",";
              }
              std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                        (*(basic_ostream **)(param_1 + 4),pcVar10,uVar8);
              iVar13 = *(int *)(param_1 + 8) + iVar5;
              uVar8 = *(uint *)(iVar13 + 0x10);
              pcVar10 = *(char **)(iVar13 + 0x14);
              if ((*(byte *)(iVar13 + 0xc) & 1) == 0) {
                pcVar10 = (char *)(iVar13 + 0xd);
                uVar8 = (uint)(*(byte *)(iVar13 + 0xc) >> 1);
              }
              std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                        (*(basic_ostream **)(param_1 + 4),pcVar10,uVar8);
              iVar5 = iVar5 + 0xc;
              iVar16 = iVar16 + -1;
            } while (iVar16 != 0);
          }
          bVar12 = *(byte *)(param_1 + 0x24);
          bVar17 = (bVar12 & 1) == 0;
          if (bVar17) {
            bVar12 = bVar12 >> 1;
          }
          uVar8 = (uint)bVar12;
          if (!bVar17) {
            uVar8 = *(uint *)(param_1 + 0x28);
          }
          if (uVar8 != 0) {
            std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                      (*(basic_ostream **)(param_1 + 4)," ",1);
          }
          std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                    (*(basic_ostream **)(param_1 + 4),"]",1);
          return;
        }
        local_30 = (undefined1  [3])0x5b02;
        FUN_0050762c(param_1,local_30);
        if (((uint3)local_30 & 1) != 0) {
          __wrap__ZdlPv(local_28);
        }
        pbVar15 = (byte *)(param_1 + 0x24);
        pcVar10 = (char *)(param_1 + 0x14);
        uVar11 = *(uint *)(param_1 + 0x2c);
        if ((*pbVar15 & 1) == 0) {
          uVar11 = param_1 + 0x25;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(pcVar10,uVar11);
        local_34 = pcVar10;
        if (*(int *)(param_1 + 8) == *(int *)(param_1 + 0xc)) {
          iVar5 = 0;
          while( true ) {
            uVar1 = FUN_005049b8(param_2,iVar5);
            FUN_00506aa4(param_1,uVar1);
            bVar12 = *(byte *)(param_1 + 0x58);
            if (-1 < (int)((uint)bVar12 << 0x1e)) {
              bVar7 = *pbVar15;
              bVar17 = (bVar7 & 1) == 0;
              if (bVar17) {
                bVar7 = bVar7 >> 1;
              }
              uVar11 = (uint)bVar7;
              if (!bVar17) {
                uVar11 = *(uint *)(param_1 + 0x28);
              }
              if (uVar11 != 0) {
                local_30[0] = 10;
                pbVar6 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                                   (*(basic_ostream **)(param_1 + 4),local_30,1);
                uVar11 = *(uint *)(param_1 + 0x18);
                pcVar10 = *(char **)(param_1 + 0x1c);
                if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
                  pcVar10 = (char *)(param_1 + 0x15);
                  uVar11 = (uint)(*(byte *)(param_1 + 0x14) >> 1);
                }
                std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (pbVar6,pcVar10,uVar11);
                bVar12 = *(byte *)(param_1 + 0x58);
              }
            }
            *(byte *)(param_1 + 0x58) = bVar12 | 2;
            FUN_00506bd4(param_1,uVar1);
            *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
            if (uVar8 - 1 == iVar5) break;
            iVar5 = iVar5 + 1;
            std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                      (*(basic_ostream **)(param_1 + 4),",",1);
            FUN_005071c4(param_1,uVar1);
          }
        }
        else {
          uVar1 = FUN_005049b8(param_2,0);
          FUN_00506aa4(param_1,uVar1);
          FUN_0050762c(param_1,*(undefined4 *)(param_1 + 8));
          if (uVar8 != 1) {
            uVar11 = 1;
            iVar5 = 0xc;
            do {
              std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                        (*(basic_ostream **)(param_1 + 4),",",1);
              FUN_005071c4(param_1,uVar1);
              uVar1 = FUN_005049b8(param_2,uVar11);
              FUN_00506aa4(param_1,uVar1);
              FUN_0050762c(param_1,*(int *)(param_1 + 8) + iVar5);
              uVar11 = uVar11 + 1;
              iVar5 = iVar5 + 0xc;
            } while (uVar8 != uVar11);
          }
        }
        FUN_005071c4(param_1,uVar1);
        if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
          bVar12 = *(byte *)(param_1 + 0x14) >> 1;
        }
        else {
          bVar12 = (byte)*(undefined4 *)(param_1 + 0x18);
        }
        if ((*pbVar15 & 1) == 0) {
          bVar7 = *pbVar15 >> 1;
        }
        else {
          bVar7 = (byte)*(undefined4 *)(param_1 + 0x28);
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::resize((uint)local_34,bVar12 - bVar7);
        local_30 = (undefined1  [3])0x5d02;
        FUN_0050762c(param_1,local_30);
      }
joined_r0x00507472:
      if ((local_30[0] & 1) == 0) {
        return;
      }
      __wrap__ZdlPv(local_28);
      return;
    }
    goto LAB_00507116;
  case 7:
    FUN_005055d4(&local_44,param_2);
    if (local_44 == local_40) {
      local_50 = (byte *)0x7d7b04;
      if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (*(basic_ostream **)(param_1 + 4),(char *)((int)&local_50 + 1),2);
      }
      else {
        pbVar14 = *(basic_string **)(param_1 + 0xc);
        if (pbVar14 == *(basic_string **)(param_1 + 0x10)) {
          FUN_001a67b4(param_1 + 8,&local_50);
        }
        else {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(pbVar14);
          *(basic_string **)(param_1 + 0xc) = pbVar14 + 0xc;
        }
      }
    }
    else {
      local_50._2_2_ = (ushort)((uint)local_50 >> 0x10) & 0xff00;
      local_50 = (byte *)CONCAT22(local_50._2_2_,0x7b02);
      FUN_0050762c(param_1,&local_50);
      if (((uint)local_50 & 1) != 0) {
        __wrap__ZdlPv(local_48);
      }
      uVar8 = *(uint *)(param_1 + 0x2c);
      if ((*(byte *)(param_1 + 0x24) & 1) == 0) {
        uVar8 = param_1 + 0x25;
      }
      pbVar3 = (byte *)(param_1 + 0x14);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)pbVar3,uVar8);
      pbVar15 = local_44;
      while( true ) {
        uVar1 = FUN_00505148(param_2,pbVar15);
        FUN_00506aa4(param_1,uVar1);
        if ((*pbVar15 & 1) == 0) {
          uVar8 = (uint)(*pbVar15 >> 1);
          pbVar9 = pbVar15 + 1;
        }
        else {
          uVar8 = *(uint *)(pbVar15 + 4);
          pbVar9 = *(byte **)(pbVar15 + 8);
        }
        FUN_00506650(&local_50,pbVar9,uVar8,(*(byte *)(param_1 + 0x58) & 0xf) >> 3);
        FUN_0050762c(param_1,&local_50);
        if (((uint)local_50 & 1) != 0) {
          __wrap__ZdlPv(local_48);
        }
        uVar8 = *(uint *)(param_1 + 0x38);
        pcVar10 = *(char **)(param_1 + 0x3c);
        if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
          pcVar10 = (char *)(param_1 + 0x35);
          uVar8 = (uint)(*(byte *)(param_1 + 0x34) >> 1);
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (*(basic_ostream **)(param_1 + 4),pcVar10,uVar8);
        FUN_00506bd4(param_1,uVar1);
        pbVar15 = pbVar15 + 0xc;
        if (pbVar15 == local_40) break;
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (*(basic_ostream **)(param_1 + 4),",",1);
        FUN_005071c4(param_1,uVar1);
      }
      FUN_005071c4(param_1,uVar1);
      if ((*pbVar3 & 1) == 0) {
        bVar12 = *pbVar3 >> 1;
      }
      else {
        bVar12 = (byte)*(undefined4 *)(param_1 + 0x18);
      }
      bVar7 = *(byte *)(param_1 + 0x24);
      if ((bVar7 & 1) == 0) {
        bVar7 = bVar7 >> 1;
      }
      else {
        bVar7 = (byte)*(undefined4 *)(param_1 + 0x28);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      resize((uint)pbVar3,bVar12 - bVar7);
      local_50._2_2_ = (ushort)((uint)local_50 >> 0x10) & 0xff00;
      local_50 = (byte *)CONCAT22(local_50._2_2_,0x7d02);
      FUN_0050762c(param_1,&local_50);
    }
    if (((uint)local_50 & 1) != 0) {
      __wrap__ZdlPv(local_48);
    }
    pbVar15 = local_44;
    local_3c = local_44;
    if (local_44 == (byte *)0x0) goto switchD_00506bf8_default;
    while (pbVar3 = local_40, local_44 = local_3c, pbVar3 != pbVar15) {
      local_40 = pbVar3 + -0xc;
      if ((*local_40 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
        local_3c = local_44;
      }
    }
    local_40 = pbVar15;
    goto LAB_00507102;
  default:
    goto switchD_00506bf8_default;
  }
  if (((uint)pbVar15 & 1) != 0) {
LAB_00507102:
    __wrap__ZdlPv(local_3c);
  }
switchD_00506bf8_default:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
LAB_00507116:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 005071c4  FUN_005071c4  size=254

void FUN_005071c4(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  ulonglong *puVar3;
  uint uVar4;
  char *pcVar5;
  basic_ostream *pbVar6;
  bool bVar7;
  ulonglong uVar8;
  byte local_34 [8];
  undefined4 local_2c;
  undefined8 local_28;
  char *local_20;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar2 = FUN_00505bb8(param_2,1);
    if (iVar2 != 0) {
      pbVar6 = *(basic_ostream **)(param_1 + 4);
      FUN_00505bde(local_34,param_2,1);
      puVar3 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               insert((uint)local_34,(char *)0x0);
      uVar8 = *puVar3;
      local_20 = *(char **)(puVar3 + 1);
      *(undefined4 *)puVar3 = 0;
      *(undefined4 *)((int)puVar3 + 4) = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      local_28._0_1_ = (byte)uVar8;
      local_28._4_4_ = (uint)(uVar8 >> 0x20);
      pcVar5 = local_20;
      if ((uVar8 & 1) == 0) {
        pcVar5 = (char *)((int)&local_28 + 1);
        local_28._4_4_ = (uint)((byte)local_28 >> 1);
      }
      uVar4 = local_28._4_4_;
      local_28 = uVar8;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar6,pcVar5,uVar4);
      if ((local_28 & 1) != 0) {
        __wrap__ZdlPv(local_20);
      }
      if ((local_34[0] & 1) != 0) {
        __wrap__ZdlPv(local_2c);
      }
    }
    iVar2 = FUN_00505bb8(param_2,2);
    if (iVar2 != 0) {
      bVar1 = *(byte *)(param_1 + 0x24);
      bVar7 = (bVar1 & 1) == 0;
      if (bVar7) {
        bVar1 = bVar1 >> 1;
      }
      uVar4 = (uint)bVar1;
      if (!bVar7) {
        uVar4 = *(uint *)(param_1 + 0x28);
      }
      if (uVar4 != 0) {
        local_28 = CONCAT71(local_28._1_7_,10);
        pbVar6 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (*(basic_ostream **)(param_1 + 4),(char *)&local_28,1);
        uVar4 = *(uint *)(param_1 + 0x18);
        pcVar5 = *(char **)(param_1 + 0x1c);
        if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
          pcVar5 = (char *)(param_1 + 0x15);
          uVar4 = (uint)(*(byte *)(param_1 + 0x14) >> 1);
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar6,pcVar5,uVar4);
      }
      pbVar6 = *(basic_ostream **)(param_1 + 4);
      FUN_00505bde(&local_28,param_2,2);
      uVar4 = local_28._4_4_;
      pcVar5 = local_20;
      if ((local_28 & 1) == 0) {
        pcVar5 = (char *)((int)&local_28 + 1);
        uVar4 = (uint)((byte)local_28 >> 1);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar6,pcVar5,uVar4);
      if ((local_28 & 1) != 0) {
        __wrap__ZdlPv(local_20);
        return;
      }
    }
  }
  return;
}


// ==== 0050762c  FUN_0050762c  size=112

void FUN_0050762c(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  basic_ostream *pbVar3;
  char *pcVar4;
  byte *pbVar5;
  bool bVar6;
  char local_11;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x58) << 0x1e)) {
    bVar1 = *(byte *)(param_1 + 0x24);
    bVar6 = (bVar1 & 1) == 0;
    if (bVar6) {
      bVar1 = bVar1 >> 1;
    }
    uVar2 = (uint)bVar1;
    if (!bVar6) {
      uVar2 = *(uint *)(param_1 + 0x28);
    }
    if (uVar2 != 0) {
      local_11 = '\n';
      pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         (*(basic_ostream **)(param_1 + 4),&local_11,1);
      uVar2 = *(uint *)(param_1 + 0x18);
      pcVar4 = *(char **)(param_1 + 0x1c);
      if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
        pcVar4 = (char *)(param_1 + 0x15);
        uVar2 = (uint)(*(byte *)(param_1 + 0x14) >> 1);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar3,pcVar4,uVar2);
    }
  }
  uVar2 = *(uint *)(param_2 + 4);
  pbVar5 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
    uVar2 = (uint)(*param_2 >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (*(basic_ostream **)(param_1 + 4),(char *)pbVar5,uVar2);
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
  return;
}


// ==== 0050769c  FUN_0050769c  size=332

bool FUN_0050769c(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  bool bVar12;
  
  uVar4 = FUN_005043ae(param_2);
  pbVar10 = *(byte **)(param_1 + 8);
  uVar11 = *(uint *)(param_1 + 0x20);
  uVar7 = (uint)(uVar11 <= uVar4 * 3);
  pbVar1 = *(byte **)(param_1 + 0xc);
  while (pbVar3 = pbVar1, pbVar3 != pbVar10) {
    pbVar1 = pbVar3 + -0xc;
    if ((*pbVar1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
    }
  }
  *(byte **)(param_1 + 0xc) = pbVar10;
  if ((uVar4 * 3 < uVar11) && (uVar4 != 0)) {
    uVar11 = 1;
    do {
      uVar5 = FUN_005049b8(param_2,uVar11 - 1);
      iVar6 = FUN_0050444c();
      if ((iVar6 == 0) && (iVar6 = FUN_00504458(uVar5), iVar6 == 0)) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_005043f2(uVar5);
        uVar7 = uVar7 ^ 1;
        if (uVar7 != 0) break;
      }
      bVar12 = uVar11 < uVar4;
      uVar11 = uVar11 + 1;
    } while (bVar12);
  }
  if (uVar7 != 0) {
    return true;
  }
  FUN_00506938((undefined4 *)(param_1 + 8),uVar4);
  bVar2 = *(byte *)(param_1 + 0x58);
  *(byte *)(param_1 + 0x58) = bVar2 | 1;
  uVar7 = uVar4 * 2 + 2;
  if (uVar4 == 0) {
    *(byte *)(param_1 + 0x58) = bVar2 & 0xfe;
    uVar7 = 2;
  }
  else {
    iVar6 = 0;
    uVar11 = 0;
    bVar12 = false;
    do {
      uVar5 = FUN_005049b8(param_2,uVar11);
      iVar9 = FUN_00505bb8(uVar5,0);
      if ((iVar9 == 0) && (iVar9 = FUN_00505bb8(uVar5,1), iVar9 == 0)) {
        iVar9 = FUN_00505bb8(uVar5,2);
        if (iVar9 != 0) {
          bVar12 = true;
        }
      }
      else {
        bVar12 = true;
      }
      uVar5 = FUN_005049b8(param_2,uVar11);
      FUN_00506bd4(param_1,uVar5);
      uVar11 = uVar11 + 1;
      bVar2 = *(byte *)(*(int *)(param_1 + 8) + iVar6);
      if ((bVar2 & 1) == 0) {
        uVar8 = (uint)(bVar2 >> 1);
      }
      else {
        uVar8 = *(uint *)(*(int *)(param_1 + 8) + iVar6 + 4);
      }
      uVar7 = uVar7 + uVar8;
      iVar6 = iVar6 + 0xc;
    } while (uVar4 != uVar11);
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe;
    if (bVar12) {
      return true;
    }
  }
  return *(uint *)(param_1 + 0x20) <= uVar7;
}


// ==== 005077e8  FUN_005077e8  size=34

undefined4 * FUN_005077e8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00507964_1_0058f998;
  FUN_00502154(param_1 + 2,0);
  FUN_0050781c();
  return param_1;
}


// ==== 0050781c  FUN_0050781c  size=256

void FUN_0050781c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_20 [24];
  
  FUN_00502240(auStack_20,&DAT_00096867);
  uVar1 = FUN_005051bc(param_1,"commentStyle");
  FUN_005028b4(uVar1,auStack_20);
  FUN_005027f0(auStack_20);
  FUN_00502240(auStack_20,&DAT_000c6e5f);
  uVar1 = FUN_005051bc(param_1,"indentation");
  FUN_005028b4(uVar1,auStack_20);
  FUN_005027f0(auStack_20);
  FUN_005025f8(auStack_20,0);
  uVar1 = FUN_005051bc(param_1,"enableYAMLCompatibility");
  FUN_005028b4(uVar1,auStack_20);
  FUN_005027f0(auStack_20);
  FUN_005025f8(auStack_20,0);
  uVar1 = FUN_005051bc(param_1,"dropNullPlaceholders");
  FUN_005028b4(uVar1,auStack_20);
  FUN_005027f0(auStack_20);
  FUN_005025f8(auStack_20,0);
  uVar1 = FUN_005051bc(param_1,"useSpecialFloats");
  FUN_005028b4(uVar1,auStack_20);
  FUN_005027f0(auStack_20);
  FUN_005025f8(auStack_20,0);
  uVar1 = FUN_005051bc(param_1,"emitUTF8");
  FUN_005028b4(uVar1,auStack_20);
  FUN_005027f0(auStack_20);
  FUN_005021c4(auStack_20,0x11);
  uVar1 = FUN_005051bc(param_1,"precision");
  FUN_005028b4(uVar1,auStack_20);
  FUN_005027f0(auStack_20);
  FUN_00502240(auStack_20,"significant");
  uVar1 = FUN_005051bc(param_1,"precisionType");
  FUN_005028b4(uVar1,auStack_20);
  FUN_005027f0(auStack_20);
  return;
}


// ==== 00507964  FUN_00507964  size=28

undefined4 * FUN_00507964(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00507964_1_0058f998;
  FUN_005027f0(param_1 + 2);
  return param_1;
}


// ==== 00507984  FUN_00507984  size=34

void FUN_00507984(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00507964_1_0058f998;
  FUN_005027f0(param_1 + 2);
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 005079ac  FUN_005079ac  size=862

undefined4 * FUN_005079ac(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  byte bVar10;
  undefined4 uVar11;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  uint local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  byte local_60;
  undefined4 uStack_5f;
  undefined1 local_5b;
  undefined4 local_58;
  uint local_54;
  uint uStack_50;
  char *local_4c;
  byte local_48 [4];
  uint local_44;
  undefined4 local_40;
  byte local_3c [4];
  uint local_38;
  undefined4 local_34;
  byte local_30 [4];
  uint local_2c;
  undefined4 local_28;
  
  param_1 = param_1 + 8;
  uVar2 = FUN_005050d8(param_1,"indentation");
  FUN_00502c3c(local_30,uVar2);
  uVar2 = FUN_005050d8(param_1,"commentStyle");
  FUN_00502c3c(local_3c,uVar2);
  uVar2 = FUN_005050d8(param_1,"precisionType");
  FUN_00502c3c(local_48,uVar2);
  FUN_005050d8(param_1,"enableYAMLCompatibility");
  iVar3 = FUN_00503fa8();
  FUN_005050d8(param_1,"dropNullPlaceholders");
  iVar4 = FUN_00503fa8();
  FUN_005050d8(param_1,"useSpecialFloats");
  iVar5 = FUN_00503fa8();
  FUN_005050d8(param_1,"emitUTF8");
  bVar1 = FUN_00503fa8();
  FUN_005050d8(param_1,"precision");
  uVar6 = FUN_00503238();
  uVar9 = local_38;
  if ((local_3c[0] & 1) == 0) {
    uVar9 = (uint)(local_3c[0] >> 1);
  }
  if ((uVar9 == 3) &&
     (iVar7 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_3c,0,(char *)0xffffffff,0x96867), iVar7 == 0)) {
    uVar2 = 2;
  }
  else {
    uVar9 = (uint)(local_3c[0] >> 1);
    if ((local_3c[0] & 1) != 0) {
      uVar9 = local_38;
    }
    if ((uVar9 != 4) ||
       (iVar7 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)local_3c,0,(char *)0xffffffff,0x9c1c3), iVar7 != 0)) {
      local_4c = (char *)__wrap__Znwj(0x30);
      builtin_strncpy(local_4c,"commentStyle must be \'All\' or \'None\'",0x25);
      uStack_50 = 0x24;
      local_54 = 0x31;
      FUN_00501e50(&local_54);
      goto LAB_00507cc0;
    }
    uVar2 = 0;
  }
  uVar9 = local_44;
  if ((local_48[0] & 1) == 0) {
    uVar9 = (uint)(local_48[0] >> 1);
  }
  if ((uVar9 == 0xb) &&
     (iVar7 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_48,0,(char *)0xffffffff,0x85981), iVar7 == 0)) {
    uVar11 = 0;
  }
  else {
    uVar9 = (uint)(local_48[0] >> 1);
    if ((local_48[0] & 1) != 0) {
      uVar9 = local_44;
    }
    if ((uVar9 != 7) ||
       (iVar7 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)local_48,0,(char *)0xffffffff,0x96d4e), iVar7 != 0)) {
LAB_00507cc0:
      local_4c = (char *)__wrap__Znwj(0x40);
      builtin_strncpy(local_4c,"precisionType must be \'significant\' or \'decimal\'",0x31);
      uStack_50 = 0x30;
      local_54 = 0x41;
      FUN_00501e50(&local_54);
                    /* WARNING: Subroutine does not return */
      FUN_0019512c();
    }
    uVar11 = 1;
  }
  local_54 = 0x203a2006;
  uStack_50 = uStack_50 & 0xffffff00;
  if (iVar3 == 0) {
    if ((local_30[0] & 1) == 0) {
      local_2c = (uint)(local_30[0] >> 1);
    }
    if (local_2c == 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)&local_54);
    }
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)&local_54);
  }
  uStack_5f = 0x6c6c756e;
  local_5b = 0;
  local_60 = 8;
  if (iVar4 != 0) {
    local_60 = 0;
    uStack_5f = 0x6c6c7500;
  }
  local_70 = 0;
  uStack_6c = 0;
  local_68 = 0;
  if (0x10 < uVar6) {
    uVar6 = 0x11;
  }
  puVar8 = (undefined4 *)__wrap__Znwj(100);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_80);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_90);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_a0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_b0);
  puVar8[0xf] = local_88;
  *(ulonglong *)(puVar8 + 9) = CONCAT44(uStack_7c,local_80);
  puVar8[2] = 0;
  puVar8[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar8[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar8[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(ulonglong *)(puVar8 + 0xd) = CONCAT44(uStack_8c,local_90);
  puVar8[8] = 0x4a;
  puVar8[0xb] = local_78;
  puVar8[0xc] = uVar2;
  *puVar8 = &DAT_0058f984;
  puVar8[1] = 0;
  puVar8[6] = 0;
  puVar8[7] = 0;
  local_80 = 0;
  uStack_7c = 0;
  local_78 = 0;
  local_88 = 0;
  local_90 = 0;
  uStack_8c = 0;
  puVar8[0x17] = uVar6;
  puVar8[0x18] = uVar11;
  puVar8[0x12] = local_98;
  puVar8[0x15] = local_a8;
  *(ulonglong *)(puVar8 + 0x10) = CONCAT44(uStack_9c,local_a0);
  *(ulonglong *)(puVar8 + 0x13) = CONCAT44(uStack_ac,local_b0);
  bVar10 = 0;
  if (iVar5 != 0) {
    bVar10 = 4;
  }
  local_98 = 0;
  local_a0 = 0;
  uStack_9c = 0;
  local_b0 = 0;
  uStack_ac = 0;
  local_a8 = 0;
  *(byte *)(puVar8 + 0x16) = (*(byte *)(puVar8 + 0x16) & 0xf0) + (bVar10 | (bVar1 & 1) << 3);
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  if ((local_60 & 1) != 0) {
    __wrap__ZdlPv(local_58);
  }
  if ((local_54 & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  if ((local_48[0] & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return puVar8;
}


// ==== 00507e1c  FUN_00507e1c  size=130

undefined4 * FUN_00507e1c(undefined4 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  *param_1 = &DAT_0058f984;
  if ((*(byte *)(param_1 + 0x13) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x15]);
  }
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x12]);
  }
  if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
    __wrap__ZdlPv(param_1[0xf]);
  }
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    __wrap__ZdlPv(param_1[0xb]);
  }
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    __wrap__ZdlPv(param_1[7]);
  }
  pbVar3 = (byte *)param_1[2];
  if (pbVar3 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[3];
    pbVar2 = pbVar3;
    if (pbVar1 != pbVar3) {
      do {
        pbVar2 = pbVar1 + -0xc;
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
        }
        pbVar1 = pbVar2;
      } while (pbVar3 != pbVar2);
      pbVar2 = (byte *)param_1[2];
    }
    param_1[3] = pbVar3;
    __wrap__ZdlPv(pbVar2);
  }
  return param_1;
}


// ==== 00507eb4  FUN_00507eb4  size=106

/* WARNING: Removing unreachable block (ram,0x00507f14) */

void FUN_00507eb4(char *param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  undefined1 local_13;
  char local_12;
  undefined1 local_11;
  char local_10;
  undefined1 local_f;
  
  pcVar1 = (char *)std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   append(param_1);
  iVar2 = (param_2 & 0xff) * 2;
  local_12 = "00102030405060708090a0b0c0d0e0f101112131415161718191a1b1c1d1e1f202122232425262728292a2b2c2d2e2f303132333435363738393a3b3c3d3e3f404142434445464748494a4b4c4d4e4f505152535455565758595a5b5c5d5e5f606162636465666768696a6b6c6d6e6f707172737475767778797a7b7c7d7e7f808182838485868788898a8b8c8d8e8f909192939495969798999a9b9c9d9e9fa0a1a2a3a4a5a6a7a8a9aaabacadaeafb0b1b2b3b4b5b6b7b8b9babbbcbdbebfc0c1c2c3c4c5c6c7c8c9cacbcccdcecfd0d1d2d3d4d5d6d7d8d9dadbdcdddedfe0e1e2e3e4e5e6e7e8e9eaebecedeeeff0f1f2f3f4f5f6f7f8f9fafbfcfdfeff"
             [param_2 >> 7 & 0x1fe];
  local_11 = (&DAT_00099875)[iVar2];
  local_10 = "00102030405060708090a0b0c0d0e0f101112131415161718191a1b1c1d1e1f202122232425262728292a2b2c2d2e2f303132333435363738393a3b3c3d3e3f404142434445464748494a4b4c4d4e4f505152535455565758595a5b5c5d5e5f606162636465666768696a6b6c6d6e6f707172737475767778797a7b7c7d7e7f808182838485868788898a8b8c8d8e8f909192939495969798999a9b9c9d9e9fa0a1a2a3a4a5a6a7a8a9aaabacadaeafb0b1b2b3b4b5b6b7b8b9babbbcbdbebfc0c1c2c3c4c5c6c7c8c9cacbcccdcecfd0d1d2d3d4d5d6d7d8d9dadbdcdddedfe0e1e2e3e4e5e6e7e8e9eaebecedeeeff0f1f2f3f4f5f6f7f8f9fafbfcfdfeff"
             [iVar2];
  local_13 = (&DAT_00099875)[((param_2 & 0xffff) >> 8) * 2];
  local_f = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(pcVar1,(uint)&local_13);
  return;
}


// ==== 00507f3c  FUN_00507f3c  size=26

pthread_rwlock_t * FUN_00507f3c(pthread_rwlock_t *param_1)

{
  int iVar1;
  
  if ((*(char *)((int)param_1 + 0x28) != '\0') &&
     (iVar1 = pthread_rwlock_destroy(param_1), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return param_1;
}


// ==== 00507fa4  FUN_00507fa4  size=126

int * FUN_00507fa4(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  
  param_1[0xb] = (int)&DAT_0058fa48;
  *param_1 = (int)&DAT_0058fa34;
  std::__ndk1::ios_base::init(param_1 + 0xb);
  param_1[0x1d] = 0;
  param_1[0x1e] = -1;
  param_1[0xb] = (int)&DAT_0058fa10;
  *param_1 = (int)&DAT_0058f9fc;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf();
  param_1[6] = param_2;
  param_1[7] = param_2;
  param_1[8] = param_2 + param_3 + -2;
  param_1[9] = param_4;
  param_1[10] = (int)param_1;
  param_1[1] = (int)&PTR__basic_streambuf_0058fa58;
  uVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  *(int **)(uVar1 + 0x18) = param_1 + 1;
  std::__ndk1::ios_base::clear(uVar1);
  return param_1;
}


// ==== 00508184  _INIT_227  size=1522

void _INIT_227(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  uint uVar7;
  void *pvVar8;
  
  pcVar2 = getenv("GLOG_logtostderr");
  if ((pcVar2 == (char *)0x0) && (pcVar2 = getenv("GOOGLE_LOGTOSTDERR"), pcVar2 == (char *)0x0)) {
    DAT_006dd9d8 = 0;
  }
  else {
    iVar3 = __memchr_chk("tTyY1",(int)*pcVar2,6,7);
    DAT_006dd9d8 = 0;
    if (iVar3 != 0) {
      DAT_006dd9d8 = 1;
    }
  }
  pcVar2 = getenv("GLOG_logtosinksonly");
  if (pcVar2 == (char *)0x0) {
    DAT_006dd9d9 = false;
  }
  else {
    iVar3 = __memchr_chk("tTyY1",(int)*pcVar2,6,7);
    DAT_006dd9d9 = iVar3 != 0;
  }
  pcVar2 = getenv("GLOG_alsologtostderr");
  if ((pcVar2 == (char *)0x0) && (pcVar2 = getenv("GOOGLE_ALSOLOGTOSTDERR"), pcVar2 == (char *)0x0))
  {
    DAT_006dd9da = 0;
  }
  else {
    iVar3 = __memchr_chk("tTyY1",(int)*pcVar2,6,7);
    DAT_006dd9da = 0;
    if (iVar3 != 0) {
      DAT_006dd9da = 1;
    }
  }
  pcVar2 = getenv("GLOG_colorlogtostderr");
  if (pcVar2 == (char *)0x0) {
    DAT_006dd9db = false;
  }
  else {
    iVar3 = __memchr_chk("tTyY1",(int)*pcVar2,6,7);
    DAT_006dd9db = iVar3 != 0;
  }
  pcVar4 = getenv("GLOG_alsologtoemail");
  pcVar2 = "";
  if (pcVar4 == (char *)0x0) {
    pcVar4 = pcVar2;
  }
  sVar5 = strlen(pcVar4);
  if (0xffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar5 < 0xb) {
    pvVar8 = (void *)((int)&DAT_006dd9dc + 1);
    DAT_006dd9dc = CONCAT31(DAT_006dd9dc._1_3_,(char)(sVar5 << 1));
    if (sVar5 != 0) goto LAB_005082aa;
  }
  else {
    uVar7 = sVar5 + 0x10 & 0xfffffff0;
    pvVar8 = (void *)__wrap__Znwj(uVar7);
    DAT_006dd9dc = uVar7 + 1;
    DAT_006dd9e0 = sVar5;
    DAT_006dd9e4 = pvVar8;
LAB_005082aa:
    memcpy(pvVar8,pcVar4,sVar5);
  }
  *(undefined1 *)((int)pvVar8 + sVar5) = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006dd9dc,&DAT_00594938);
  pcVar4 = getenv("GLOG_log_prefix");
  if (pcVar4 == (char *)0x0) {
    DAT_006dd9e8 = true;
  }
  else {
    iVar3 = __memchr_chk("tTyY1",(int)*pcVar4,6,7);
    DAT_006dd9e8 = iVar3 != 0;
  }
  pcVar4 = getenv("GLOG_minloglevel");
  if (pcVar4 == (char *)0x0) {
    DAT_006dd9ec = 0;
  }
  else {
    DAT_006dd9ec = strtol(pcVar4,(char **)0x0,10);
  }
  pcVar4 = getenv("GLOG_logbuflevel");
  if (pcVar4 == (char *)0x0) {
    DAT_006dd9f0 = 0;
  }
  else {
    DAT_006dd9f0 = strtol(pcVar4,(char **)0x0,10);
  }
  pcVar4 = getenv("GLOG_logbufsecs");
  if (pcVar4 == (char *)0x0) {
    DAT_006dd9f4 = 0x1e;
  }
  else {
    DAT_006dd9f4 = strtol(pcVar4,(char **)0x0,10);
  }
  pcVar4 = getenv("GLOG_logemaillevel");
  if (pcVar4 == (char *)0x0) {
    DAT_006dd9f8 = 999;
  }
  else {
    DAT_006dd9f8 = strtol(pcVar4,(char **)0x0,10);
  }
  pcVar6 = getenv("GLOG_logmailer");
  pcVar4 = "/bin/mail";
  if (pcVar6 != (char *)0x0) {
    pcVar4 = pcVar6;
  }
  sVar5 = strlen(pcVar4);
  if (0xffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar5 < 0xb) {
    pvVar8 = (void *)((int)&DAT_006dd9fc + 1);
    DAT_006dd9fc = CONCAT31(DAT_006dd9fc._1_3_,(char)(sVar5 << 1));
    if (sVar5 != 0) goto LAB_005083d2;
  }
  else {
    uVar7 = sVar5 + 0x10 & 0xfffffff0;
    pvVar8 = (void *)__wrap__Znwj(uVar7);
    DAT_006dd9fc = uVar7 + 1;
    DAT_006dda00 = sVar5;
    DAT_006dda04 = pvVar8;
LAB_005083d2:
    memcpy(pvVar8,pcVar4,sVar5);
  }
  *(undefined1 *)((int)pvVar8 + sVar5) = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006dd9fc,&DAT_00594938);
  pcVar4 = getenv("GLOG_log_dir");
  if (pcVar4 == (char *)0x0) {
    pcVar6 = getenv("GOOGLE_LOG_DIR");
    cVar1 = '\0';
    if (pcVar6 != (char *)0x0) {
      cVar1 = *pcVar6;
      pcVar4 = pcVar6;
    }
    if (pcVar6 == (char *)0x0 || cVar1 == '\0') {
      pcVar6 = getenv("TEST_TMPDIR");
      cVar1 = '\0';
      if (pcVar6 != (char *)0x0) {
        cVar1 = *pcVar6;
        pcVar4 = pcVar6;
      }
      if (pcVar6 == (char *)0x0 || cVar1 == '\0') {
        pcVar4 = "";
      }
    }
  }
  sVar5 = strlen(pcVar4);
  if (0xffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar5 < 0xb) {
    pvVar8 = (void *)((int)&DAT_006dda08 + 1);
    DAT_006dda08 = CONCAT31(DAT_006dda08._1_3_,(char)(sVar5 << 1));
    if (sVar5 != 0) goto LAB_00508440;
  }
  else {
    uVar7 = sVar5 + 0x10 & 0xfffffff0;
    pvVar8 = (void *)__wrap__Znwj(uVar7);
    DAT_006dda08 = uVar7 + 1;
    DAT_006dda0c = sVar5;
    DAT_006dda10 = pvVar8;
LAB_00508440:
    memcpy(pvVar8,pcVar4,sVar5);
  }
  *(undefined1 *)((int)pvVar8 + sVar5) = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006dda08,&DAT_00594938);
  pcVar4 = getenv("GLOG_log_link");
  if (pcVar4 == (char *)0x0) {
    pcVar4 = pcVar2;
  }
  sVar5 = strlen(pcVar4);
  if (0xffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar5 < 0xb) {
    pvVar8 = (void *)((int)&DAT_006dda14 + 1);
    DAT_006dda14 = CONCAT31(DAT_006dda14._1_3_,(char)(sVar5 << 1));
    if (sVar5 != 0) goto LAB_005084b2;
  }
  else {
    uVar7 = sVar5 + 0x10 & 0xfffffff0;
    pvVar8 = (void *)__wrap__Znwj(uVar7);
    DAT_006dda14 = uVar7 + 1;
    DAT_006dda18 = sVar5;
    DAT_006dda1c = pvVar8;
LAB_005084b2:
    memcpy(pvVar8,pcVar4,sVar5);
  }
  *(undefined1 *)((int)pvVar8 + sVar5) = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006dda14,&DAT_00594938);
  pcVar4 = getenv("GLOG_max_log_size");
  if (pcVar4 == (char *)0x0) {
    DAT_006dda20 = 0x708;
  }
  else {
    DAT_006dda20 = strtol(pcVar4,(char **)0x0,10);
  }
  pcVar4 = getenv("GLOG_stop_logging_if_full_disk");
  if (pcVar4 == (char *)0x0) {
    DAT_006dda24 = false;
  }
  else {
    iVar3 = __memchr_chk("tTyY1",(int)*pcVar4,6,7);
    DAT_006dda24 = iVar3 != 0;
  }
  pcVar4 = getenv("GLOG_log_backtrace_at");
  if (pcVar4 != (char *)0x0) {
    pcVar2 = pcVar4;
  }
  sVar5 = strlen(pcVar2);
  if (0xffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar5 < 0xb) {
    pvVar8 = (void *)((int)&DAT_006dda28 + 1);
    DAT_006dda28 = CONCAT31(DAT_006dda28._1_3_,(char)(sVar5 << 1));
    if (sVar5 == 0) goto LAB_00508646;
  }
  else {
    uVar7 = sVar5 + 0x10 & 0xfffffff0;
    pvVar8 = (void *)__wrap__Znwj(uVar7);
    DAT_006dda28 = uVar7 + 1;
    DAT_006dda2c = sVar5;
    DAT_006dda30 = pvVar8;
  }
  memcpy(pvVar8,pcVar2,sVar5);
LAB_00508646:
  *(undefined1 *)((int)pvVar8 + sVar5) = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006dda28,&DAT_00594938);
  DAT_006ec75c = 1;
  iVar3 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_006ec734,(pthread_rwlockattr_t *)0x0);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(0x507f3d,&DAT_006ec734,&DAT_00594938);
  DAT_006dda34 = 0;
  DAT_006dda38 = 0;
  DAT_006dda3c = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006dda34,&DAT_00594938);
  DAT_006dda40 = 0;
  DAT_006dda44 = 0;
  DAT_006dda48 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006dda40,&DAT_00594938);
  DAT_006dda74 = 1;
  iVar3 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_006dda4c,(pthread_rwlockattr_t *)0x0);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(0x507f3d,&DAT_006dda4c,&DAT_00594938);
  pcVar2 = getenv("TERM");
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    DAT_006dda78 = false;
  }
  else {
    iVar3 = strcmp(pcVar2,"xterm");
    if ((((iVar3 == 0) || (iVar3 = strcmp(pcVar2,"xterm-color"), iVar3 == 0)) ||
        (iVar3 = strcmp(pcVar2,"xterm-256color"), iVar3 == 0)) ||
       ((iVar3 = strcmp(pcVar2,"screen"), iVar3 == 0 || (iVar3 = strcmp(pcVar2,"linux"), iVar3 == 0)
        ))) {
      DAT_006dda78 = true;
    }
    else {
      iVar3 = strcmp(pcVar2,"cygwin");
      DAT_006dda78 = iVar3 == 0;
    }
  }
  DAT_006ec788 = 1;
  iVar3 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_006ec760,(pthread_rwlockattr_t *)0x0);
  if (iVar3 == 0) {
    __cxa_atexit(0x507f3d,&DAT_006ec760,&DAT_00594938);
    DAT_006ddb08 = 0;
    DAT_006dda7c = 0;
    DAT_006dda80 = 0;
    DAT_006dda84 = 0;
    FUN_00507fa4(&DAT_006e5044,&DAT_006ddb10,30000,0);
    __cxa_atexit(&LAB_00507f5c_1,&DAT_006ddb0c,&DAT_00594938);
    FUN_00507fa4(&DAT_006ec654,&DAT_006e5120,30000,0);
    __cxa_atexit(&LAB_00507f5c_1,0x6e511c,&DAT_00594938);
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 005088a4  _INIT_228  size=78

void _INIT_228(void)

{
  char *pcVar1;
  
  DAT_006ec794 = getpid();
  DAT_006ec798 = 0;
  DAT_006ec79c = 0;
  DAT_006ec7a0 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006ec798,&DAT_00594938);
  pcVar1 = getenv("USER");
  if (pcVar1 != (char *)0x0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)&DAT_006ec798);
    return;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)&DAT_006ec798);
  return;
}


// ==== 00508908  _INIT_229  size=210

void _INIT_229(void)

{
  char *pcVar1;
  char *pcVar2;
  size_t __n;
  int iVar3;
  void *__dest;
  uint uVar4;
  
  pcVar1 = getenv("GLOG_v");
  if (pcVar1 == (char *)0x0) {
    DAT_006ec7a4 = 0;
  }
  else {
    DAT_006ec7a4 = strtol(pcVar1,(char **)0x0,10);
  }
  pcVar2 = getenv("GLOG_vmodule");
  pcVar1 = "";
  if (pcVar2 != (char *)0x0) {
    pcVar1 = pcVar2;
  }
  __n = strlen(pcVar1);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (void *)((int)&DAT_006ec7a8 + 1);
    DAT_006ec7a8 = CONCAT31(DAT_006ec7a8._1_3_,(char)(__n << 1));
    if (__n == 0) goto LAB_00508986;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    DAT_006ec7a8 = uVar4 + 1;
    DAT_006ec7ac = __n;
    DAT_006ec7b0 = __dest;
  }
  memcpy(__dest,pcVar1,__n);
LAB_00508986:
  *(undefined1 *)((int)__dest + __n) = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006ec7a8,&DAT_00594938);
  DAT_006ec7e4 = 1;
  iVar3 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_006ec7bc,(pthread_rwlockattr_t *)0x0);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(0x507f3d,&DAT_006ec7bc,&DAT_00594938);
  return;
}


// ==== 00508a08  FUN_00508a08  size=36

void FUN_00508a08(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = __wrap___cxa_allocate_exception(8);
  FUN_00508a44(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  __wrap___cxa_throw(uVar1,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0058fa9c,
                     &LAB_00508a5c_1);
}


// ==== 00508a44  FUN_00508a44  size=18

void FUN_00508a44(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__wrap__ZNSt13runtime_errorC2EPKc();
  *puVar1 = &DAT_0058fab0;
  return;
}


// ==== 00508a70  FUN_00508a70  size=172

/* WARNING: Removing unreachable block (ram,0x00508ad2) */
/* WARNING: Removing unreachable block (ram,0x00508aec) */
/* WARNING: Removing unreachable block (ram,0x00508b02) */

void FUN_00508a70(undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = (int)__stack_chk_guard;
  FUN_0027b2a0();
  *param_1 = 0;
  param_1[1] = 0;
  if ((int)__stack_chk_guard == iVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00508b38  FUN_00508b38  size=8

void FUN_00508b38(undefined4 param_1,undefined4 param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t __n;
  undefined8 uVar4;
  
  uVar4 = FUN_00508a08(param_2);
  sVar1 = fwrite((void *)((ulonglong)uVar4 >> 0x20),1,__n,(FILE *)uVar4);
                    /* WARNING: Could not recover jumptable at 0x00508b52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (__n <= sVar1) {
    FUN_00508b40();
    return;
  }
  uVar2 = __wrap___cxa_allocate_exception(0x10);
  puVar3 = (undefined4 *)__errno();
  FUN_0050c084(uVar2,*puVar3,"cannot write to file",0x14);
                    /* WARNING: Subroutine does not return */
  __wrap___cxa_throw(uVar2,&std::__ndk1::system_error::typeinfo,
                     std::__ndk1::system_error::~system_error);
}


// ==== 00508b40  FUN_00508b40  size=64

void FUN_00508b40(FILE *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  sVar1 = fwrite(param_2,1,param_3,param_1);
                    /* WARNING: Could not recover jumptable at 0x00508b52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (param_3 <= sVar1) {
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  uVar2 = __wrap___cxa_allocate_exception(0x10);
  puVar3 = (undefined4 *)__errno();
  FUN_0050c084(uVar2,*puVar3,"cannot write to file",0x14);
                    /* WARNING: Subroutine does not return */
  __wrap___cxa_throw(uVar2,&std::__ndk1::system_error::typeinfo,
                     std::__ndk1::system_error::~system_error);
}


// ==== 00508b9c  FUN_00508b9c  size=120

void FUN_00508b9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined **local_228;
  undefined1 *local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined1 auStack_218 [504];
  int local_20;
  
  uVar1 = stdout;
  local_20 = (int)__stack_chk_guard;
  local_21c = 500;
  local_220 = 0;
  local_228 = &PTR_FUN_0027b20c_1_00584ad8;
  local_224 = auStack_218;
  FUN_0027b2a0(&local_228,param_1,param_2,param_4,param_3,param_4,param_5,param_6,0);
  FUN_00508b40(uVar1,local_224,local_220);
  local_228 = &PTR_FUN_0027b20c_1_00584ad8;
  if (local_224 != auStack_218) {
    __wrap__ZdlPv();
  }
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

// ==== 00508c34  FUN_00508c34  size=1094

void FUN_00508c34(uint *param_1,uint param_2)

{
  ulonglong uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  uVar9 = (param_2 & 0x7fffffff) >> 0x17;
  param_2 = param_2 & 0x7fffff;
  if (uVar9 == 0) {
    if (param_2 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      return;
    }
    uVar9 = 0xffffff6b;
  }
  else {
    uVar9 = uVar9 - 0x96;
    if (param_2 == 0) {
      uVar6 = (int)(uVar9 * 0x134413 + -0x7feff) >> 0x16;
      uVar15 = *(uint *)(&DAT_0018bc20 + (0x1f - uVar6) * 8);
      uVar16 = *(uint *)(&DAT_0018bc24 + (0x1f - uVar6) * 8);
      iVar11 = uVar9 + ((int)(uVar6 * -0x1a934f) >> 0x13);
      uVar14 = uVar15 >> 0x18 | uVar16 << 8;
      uVar10 = 0x28 - iVar11;
      uVar12 = (uVar16 >> 0x18) + uVar16 + (uint)CARRY4(uVar14,uVar15);
      uVar14 = uVar14 + uVar15 >> (uVar10 & 0xff) | uVar12 << (0x20 - uVar10 & 0xff);
      uVar13 = 8 - iVar11;
      if (-1 < (int)uVar13) {
        uVar14 = uVar12 >> (uVar13 & 0xff);
      }
      uVar12 = uVar15 >> 0x19 | uVar16 << 7;
      uVar17 = (uVar16 - (uVar16 >> 0x19)) - (uint)(uVar15 < uVar12);
      uVar10 = uVar15 - uVar12 >> (uVar10 & 0xff) | uVar17 << (0x20 - uVar10 & 0xff);
      if (-1 < (int)uVar13) {
        uVar10 = uVar17 >> (uVar13 & 0xff);
      }
      uVar12 = uVar14 / 10;
      if ((uVar9 & 0xfffffffe) != 2) {
        uVar10 = uVar10 + 1;
      }
      if (uVar12 * 10 < uVar10) {
        param_1[1] = uVar6;
        uVar6 = uVar16 << (0x20 - (0x27U - iVar11) & 0xff) | uVar15 >> (0x27U - iVar11 & 0xff);
        if (-1 < (int)(7U - iVar11)) {
          uVar6 = uVar16 >> (7U - iVar11 & 0xff);
        }
        uVar6 = uVar6 + 1 >> 1;
        *param_1 = uVar6;
        if (uVar9 != 0xffffffdd) {
          if (uVar10 <= uVar6) {
            return;
          }
          *param_1 = uVar6 + 1;
          return;
        }
        *param_1 = uVar6 & 0xfffffffe;
        return;
      }
      bVar2 = (byte)uVar12;
      bVar3 = (byte)(uVar14 / 0xa00);
      bVar4 = (byte)(uVar14 / 0xa0000);
      uVar9 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)(((((((byte)(uVar14 / 0xa000000) & 1) << 1 |
                                      (byte)(uVar14 / 0x14000000) & 1) << 1 |
                                     (byte)(uVar14 / 0x28000000) & 1) << 1 |
                                    (byte)(uVar14 / 0x50000000) & 1) << 1 |
                                   (byte)(uVar14 / 0xa0000000)) << 3));
      if (6 < uVar9) {
        uVar9 = 7;
      }
      if (uVar9 < 2) {
        uVar14 = 0;
      }
      else {
        uVar10 = 0;
        do {
          uVar13 = uVar12 * -0x3d70a3d7;
          uVar14 = uVar10;
          if (0xa3d70a3 < uVar13) break;
          uVar10 = uVar10 + 2;
          uVar12 = uVar13;
          uVar14 = uVar9 & 6;
        } while ((int)uVar10 < (int)(uVar9 - 1));
      }
      uVar9 = (uint)((int)uVar14 < (int)uVar9 && uVar12 * -0x33333333 < 0x33333334);
      if (uVar9 != 0) {
        uVar12 = uVar12 * -0x33333333;
      }
      *param_1 = uVar12 >> (uVar9 | uVar14 & 0xff);
      param_1[1] = uVar6 + 1 + (uVar9 | uVar14);
      return;
    }
    param_2 = param_2 + 0x800000;
  }
  uVar17 = param_2 * 2;
  uVar6 = (int)(uVar9 * 0x134413) >> 0x16;
  uVar15 = *(uint *)(&DAT_0018bc20 + (0x20 - uVar6) * 8);
  uVar13 = *(uint *)(&DAT_0018bc24 + (0x20 - uVar6) * 8);
  uVar16 = uVar9 + ((int)((1 - uVar6) * 0x1a934f) >> 0x13);
  uVar10 = uVar17 + 1 << (uVar16 & 0xff);
  uVar12 = (uint)((ulonglong)uVar15 * (ulonglong)uVar10 >> 0x20);
  uVar1 = (ulonglong)uVar13 * (ulonglong)uVar10 + (ulonglong)uVar12 >> 0x20;
  uVar14 = (uint)(uVar1 / 100);
  uVar10 = (uint)((ulonglong)uVar13 * (ulonglong)uVar10 + CONCAT44(uVar14 * -100,uVar12) >> 0x20);
  uVar12 = uVar15 >> (0x3f - uVar16 & 0xff) | uVar13 << (0x20 - (0x3f - uVar16) & 0xff);
  if (-1 < (int)(0x1f - uVar16)) {
    uVar12 = uVar13 >> (0x1f - uVar16 & 0xff);
  }
  iVar11 = uVar6 - 1;
  if (uVar12 > uVar10 || uVar10 == uVar12) {
    if (uVar12 <= uVar10) {
      uVar7 = uVar17 - 1;
      if (((-2 < (int)uVar9) && ((param_2 & 1) == 0)) &&
         (((int)uVar9 < 7 ||
          (((int)uVar9 < 0x28 &&
           (uVar7 * *(int *)(&DAT_0018c5dc + iVar11 * 8) <= *(uint *)(&DAT_0018c5e0 + iVar11 * 8))))
          ))) {
LAB_00508f36:
        bVar2 = (byte)(uVar1 / 100);
        bVar3 = (byte)(uVar1 / 0x6400);
        bVar4 = (byte)(uVar1 / 0x640000);
        bVar5 = (byte)(uVar1 * 0x51eb851f >> 0x38);
        uVar9 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                         << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                      bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                        0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                              bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                        (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                         << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                      bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8
                        | (uint)(byte)(((bVar5 >> 5 & 1) << 1 | bVar5 >> 6) << 6));
        if (6 < uVar9) {
          uVar9 = 7;
        }
        if (uVar9 < 2) {
          uVar10 = 0;
        }
        else {
          uVar12 = 0;
          do {
            uVar13 = uVar14 * -0x3d70a3d7;
            uVar10 = uVar12;
            if (0xa3d70a3 < uVar13) break;
            uVar12 = uVar12 + 2;
            uVar10 = uVar9 & 6;
            uVar14 = uVar13;
          } while ((int)uVar12 < (int)(uVar9 - 1));
        }
        uVar9 = (uint)(uVar14 * -0x33333333 < 0x33333334 && (int)uVar10 < (int)uVar9);
        if (uVar9 != 0) {
          uVar14 = uVar14 * -0x33333333;
        }
        *param_1 = uVar14 >> (uVar9 | uVar10 & 0xff);
        param_1[1] = uVar6 + 1 + (uVar9 | uVar10);
        return;
      }
      uVar8 = uVar13 * uVar7 + (int)((ulonglong)uVar15 * (ulonglong)uVar7 >> 0x20);
      uVar7 = (uint)((ulonglong)uVar15 * (ulonglong)uVar7) >> (0x40 - uVar16 & 0xff) |
              uVar8 << (0x20 - (0x40 - uVar16) & 0xff);
      if (-1 < (int)(0x20 - uVar16)) {
        uVar7 = uVar8 >> (0x20 - uVar16 & 0xff);
      }
      if ((uVar7 & 1) != 0) goto LAB_00508f36;
    }
    else {
      if (((((int)uVar9 < -1) || ((param_2 & 1) == 0)) || (uVar10 != 0)) ||
         ((6 < (int)uVar9 &&
          ((0x27 < (int)uVar9 ||
           (uVar10 = *(int *)(&DAT_0018c5dc + iVar11 * 8) * (uVar17 + 1),
           *(uint *)(&DAT_0018c5e0 + iVar11 * 8) <= uVar10 &&
           uVar10 - *(uint *)(&DAT_0018c5e0 + iVar11 * 8) != 0)))))) goto LAB_00508f36;
      uVar14 = uVar14 - 1;
      uVar10 = 100;
    }
  }
  uVar10 = uVar10 - (uVar12 >> 1);
  uVar12 = uVar10 + 5;
  if ((uVar12 & 1) == 0) {
    uVar12 = (uVar12 >> 1) * 0xcccd;
    uVar14 = uVar14 * 10 + (uVar12 >> 0x12);
    if ((uVar12 & 0xfffc) < 0x3334) {
      uVar13 = uVar13 * uVar17 + (int)((ulonglong)uVar15 * (ulonglong)uVar17 >> 0x20);
      uVar12 = (uint)((ulonglong)uVar15 * (ulonglong)uVar17) >> (0x40 - uVar16 & 0xff) |
               uVar13 << (0x20 - (0x40 - uVar16) & 0xff);
      if (-1 < (int)(0x20 - uVar16)) {
        uVar12 = uVar13 >> (0x20 - uVar16 & 0xff);
      }
      if ((uVar12 & 1) == (~uVar10 & 1)) {
        uVar14 = uVar14 - 1;
      }
      else if ((int)uVar9 < 0x28) {
        if ((int)uVar9 < 7) {
          if ((int)uVar9 < -2) {
            bVar2 = (byte)uVar17;
            bVar3 = (byte)(param_2 >> 7);
            bVar4 = (byte)(param_2 >> 0xf);
            if (LZCOUNT((uint)(byte)(((((((bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1 |
                                        bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1
                                      ) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                        (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                         << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                      bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                        0x10 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                              bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                            bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                        (uint)(byte)((char)(param_2 >> 0x17) << 7)) <= (int)(iVar11 - uVar9))
            goto LAB_00508ecc;
          }
          uVar14 = uVar14 & 0xfffffffe;
        }
        else if (*(int *)(&DAT_0018c5dc + iVar11 * 8) * uVar17 <
                 *(uint *)(&DAT_0018c5e0 + iVar11 * 8) ||
                 *(int *)(&DAT_0018c5dc + iVar11 * 8) * uVar17 -
                 *(uint *)(&DAT_0018c5e0 + iVar11 * 8) == 0) {
          uVar14 = uVar14 & 0xfffffffe;
        }
      }
    }
  }
  else {
    uVar14 = uVar14 * 10 + (uVar12 * 0xcccd >> 0x13);
  }
LAB_00508ecc:
  *param_1 = uVar14;
  param_1[1] = uVar6;
  return;
}


// ==== 00509090  FUN_00509090  size=2476

uint FUN_00509090(ulonglong *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  bool bVar33;
  uint in_cpsr;
  ulonglong uVar34;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  
  uVar11 = (param_4 & 0x7fffffff) >> 0x14;
  param_4 = param_4 & 0xfffff;
  if (uVar11 == 0) {
    if (param_3 == 0 && param_4 == 0) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)((int)param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      return 0;
    }
    uVar11 = 0xfffffbce;
  }
  else {
    uVar11 = uVar11 - 0x433;
    if (param_3 == 0 && param_4 == 0) {
      iVar28 = (int)(uVar11 * 0x134413 + -0x7feff) >> 0x16;
      FUN_00509a4c(&local_38,-iVar28);
      iVar29 = uVar11 + (iVar28 * -0x1a934f >> 0x13);
      uVar14 = 0xb - iVar29;
      uVar12 = uStack_34 + CARRY4(local_38,uStack_34 >> 0x15);
      uVar17 = local_38 + (uStack_34 >> 0x15) >> (uVar14 & 0xff) | uVar12 << (0x20 - uVar14 & 0xff);
      uVar15 = -iVar29 - 0x15;
      if (-1 < (int)uVar15) {
        uVar17 = uVar12 >> (uVar15 & 0xff);
      }
      uVar12 = uVar12 >> (uVar14 & 0xff);
      if (-1 < (int)uVar15) {
        uVar12 = 0;
      }
      uVar34 = FUN_0057a40c(uVar17,uVar12,10,0);
      iVar18 = (int)(uVar34 >> 0x20);
      iVar25 = (int)uVar34;
      lVar3 = (uVar34 & 0xffffffff) * 10;
      *param_1 = uVar34;
      uVar21 = (int)((ulonglong)lVar3 >> 0x20) + iVar18 * 10;
      uVar16 = uStack_34 - (local_38 < uStack_34 >> 0x16);
      uVar19 = uVar16 >> (uVar14 & 0xff);
      if (-1 < (int)uVar15) {
        uVar19 = 0;
      }
      uVar14 = uVar16 << (0x20 - uVar14 & 0xff) | local_38 - (uStack_34 >> 0x16) >> (uVar14 & 0xff);
      if (-1 < (int)uVar15) {
        uVar14 = uVar16 >> (uVar15 & 0xff);
      }
      uVar16 = uVar14 + 1;
      uVar15 = uVar19 + (0xfffffffe < uVar14);
      if ((uVar11 & 0xfffffffe) == 2) {
        uVar16 = uVar14;
        uVar15 = uVar19;
      }
      if (uVar21 <= uVar15 && (uint)(uVar16 <= (uint)lVar3) <= uVar21 - uVar15) {
        *(int *)(param_1 + 1) = iVar28;
        uVar17 = -iVar29 - 0x16;
        uVar14 = 10 - iVar29;
        uVar12 = uStack_34 >> (uVar14 & 0xff);
        if (-1 < (int)uVar17) {
          uVar12 = 0;
        }
        uVar14 = uStack_34 << (0x20 - uVar14 & 0xff) | local_38 >> (uVar14 & 0xff);
        if (-1 < (int)uVar17) {
          uVar14 = uStack_34 >> (uVar17 & 0xff);
        }
        uVar12 = uVar12 + (0xfffffffe < uVar14);
        uVar19 = uVar12 >> 1;
        uVar17 = (uint)((uVar12 & 1) != 0) << 0x1f;
        uVar12 = uVar14 + 1 >> 1;
        uVar14 = uVar17 | uVar12;
        *(uint *)param_1 = uVar14;
        *(uint *)((int)param_1 + 4) = uVar19;
        if (uVar11 != 0xffffffb3) {
          if (uVar15 < uVar19 || uVar19 - uVar15 < (uint)(uVar16 <= uVar14)) {
            return (uVar19 - uVar15) - (uint)(uVar16 > uVar14);
          }
          *(uint *)param_1 = uVar14 + 1;
          *(uint *)((int)param_1 + 4) = uVar19 + (0xfffffffe < uVar14);
          return uVar14 + 1;
        }
        uVar17 = uVar17 | uVar12 & 0xfffffffe;
        *(uint *)param_1 = uVar17;
        *(uint *)((int)param_1 + 4) = uVar19;
        return uVar17;
      }
      bVar5 = (byte)(uVar34 >> 0x20);
      bVar6 = (byte)(uVar34 >> 0x28);
      bVar7 = (byte)(uVar34 >> 0x30);
      bVar1 = (byte)(uVar34 >> 0x38);
      uVar11 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1)
                                        << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                     bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8
                       | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1
                                          ) << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                       bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7)) +
               0x20;
      bVar5 = (byte)uVar34;
      bVar6 = (byte)(uVar34 >> 8);
      bVar7 = (byte)(uVar34 >> 0x10);
      bVar1 = (byte)(uVar34 >> 0x18);
      if (iVar25 != 0) {
        uVar11 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      }
      if (0xf < uVar11) {
        uVar11 = 0x10;
      }
      uVar14 = iVar28 + 1;
      if (uVar11 < 8) {
        if (uVar11 == 0) {
          *(uint *)(param_1 + 1) = uVar14;
          return uVar14;
        }
      }
      else {
        lVar3 = (uVar34 & 0xffffffff) * 0x22e90e21;
        uVar15 = (uint)lVar3;
        uVar16 = iVar18 * 0x22e90e21 + iVar25 * -0x3898f8b5 + (int)((ulonglong)lVar3 >> 0x20);
        if (uVar16 < 0x2af4 && (uint)(0x1dc46118 < uVar15) <= uVar16 - 0x2af3) {
          uVar17 = uVar15 >> 8 | uVar16 * 0x1000000;
          uVar15 = 7;
          do {
            uVar16 = uVar15;
            uVar12 = uVar17;
            uVar15 = uVar16 + 1;
            uVar17 = uVar12;
            if (uVar15 < uVar11) {
              uVar17 = uVar12 * -0x33333333;
            }
          } while (uVar15 < uVar11 && uVar17 < 0x33333334);
          *(uint *)param_1 = uVar12 >> (uVar16 - 7 & 0xff);
          *(undefined4 *)((int)param_1 + 4) = 0;
          goto LAB_00509646;
        }
      }
      uVar15 = 0;
      uVar17 = FUN_0057a40c(uVar17,uVar12,1000000000,0);
      iVar25 = uVar17 * -100000000 + iVar25;
      if ((uint)(iVar25 * -0x33333333) < 0x33333334) {
        if ((uVar11 == 1) || (0x33333333 < (uint)(iVar25 * -0x3d70a3d7))) {
          *param_1 = (ulonglong)uVar17 * 10000000 + (ulonglong)((uint)(iVar25 * -0x33333333) >> 1);
          *(uint *)(param_1 + 1) = iVar28 + 2U;
          return iVar28 + 2U;
        }
        if ((uVar11 == 2) || (0x33333333 < (uint)(iVar25 * 0x26e978d5))) {
          uVar34 = (ulonglong)uVar17 * 1000000 + (ulonglong)((uint)(iVar25 * -0x3d70a3d7) >> 2);
          iVar28 = 2;
        }
        else {
          if ((uVar11 != 3) && ((uint)(iVar25 * 0x3afb7e91) < 0x33333334)) {
            if ((uVar11 == 4) || (0x33333333 < (uint)(iVar25 * 0xbcbe61d))) {
              uVar11 = (uint)(iVar25 * 0x3afb7e91) >> 4;
              uVar12 = 10000;
              iVar28 = 4;
            }
            else if ((uVar11 == 5) || (0x33333333 < (uint)(iVar25 * 0x68c26139))) {
              uVar11 = (uint)(iVar25 * 0xbcbe61d) >> 5;
              uVar12 = 1000;
              iVar28 = 5;
            }
            else if ((uVar11 == 6) || (0x33333333 < (uint)(iVar25 * -0x5172b95b))) {
              uVar11 = (uint)(iVar25 * 0x68c26139) >> 6;
              uVar12 = 100;
              iVar28 = 6;
            }
            else {
              uVar11 = (uint)(iVar25 * -0x5172b95b) >> 7;
              uVar12 = 10;
              iVar28 = 7;
            }
            *param_1 = (ulonglong)uVar17 * (ulonglong)uVar12 + (ulonglong)uVar11;
            *(uint *)(param_1 + 1) = uVar14 + iVar28;
            return uVar14 + iVar28;
          }
          uVar34 = (ulonglong)uVar17 * 100000 + (ulonglong)((uint)(iVar25 * 0x26e978d5) >> 3);
          iVar28 = 3;
        }
        *param_1 = uVar34;
        *(uint *)(param_1 + 1) = uVar14 + iVar28;
        return uVar14 + iVar28;
      }
LAB_00509646:
      *(uint *)(param_1 + 1) = uVar14 + uVar15;
      return uVar14 + uVar15;
    }
    param_4 = param_4 + 0x100000;
  }
  iVar28 = (int)(uVar11 * 0x134413) >> 0x16;
  FUN_00509a4c(&local_38,2 - iVar28);
  uVar27 = uVar11 + ((2 - iVar28) * 0x1a934f >> 0x13);
  uVar12 = param_3 * 2;
  uVar14 = 0x20 - uVar27;
  uVar19 = uVar12 + 1;
  uVar15 = param_4 << 1;
  uVar21 = uVar19 << (uVar27 & 0xff);
  uVar16 = uVar15 | param_3 >> 0x1f;
  uVar17 = uVar16 << (uVar27 & 0xff) | uVar19 >> (uVar14 & 0xff);
  if (-1 < (int)(uVar27 - 0x20)) {
    uVar17 = uVar19 << (uVar27 - 0x20 & 0xff);
    uVar21 = 0;
  }
  uVar30 = (uint)((ulonglong)uVar21 * (ulonglong)uStack_34);
  uVar13 = (uint)((ulonglong)uVar17 * (ulonglong)local_38);
  uVar23 = (uint)((ulonglong)uVar21 * (ulonglong)local_38 >> 0x20);
  lVar3 = (ulonglong)uVar17 * (ulonglong)uStack_34 +
          ((ulonglong)uVar17 * (ulonglong)local_38 >> 0x20) +
          ((ulonglong)uVar21 * (ulonglong)uStack_34 >> 0x20);
  uVar20 = (uint)lVar3;
  uVar24 = uVar23 + uVar13;
  uVar13 = (uint)CARRY4(uVar23,uVar13);
  uVar26 = uVar20 + uVar13 + CARRY4(uVar24,uVar30);
  uVar23 = (uint)((ulonglong)uVar17 * (ulonglong)local_30);
  lVar4 = (ulonglong)uVar17 * (ulonglong)uStack_2c +
          ((ulonglong)uVar17 * (ulonglong)local_30 >> 0x20) +
          ((ulonglong)uVar21 * (ulonglong)uStack_2c >> 0x20);
  uVar31 = (uint)lVar4;
  uVar22 = (uint)((ulonglong)uVar21 * (ulonglong)local_30 >> 0x20);
  uVar17 = (uint)CARRY4(uVar22,uVar23);
  bVar33 = CARRY4(uVar22 + uVar23,(uint)((ulonglong)uVar21 * (ulonglong)uStack_2c));
  uVar23 = (int)((ulonglong)lVar4 >> 0x20) +
           (uint)(CARRY4(uVar31,uVar17) || CARRY4(uVar31 + uVar17,(uint)bVar33));
  bVar33 = CARRY4(uVar24 + uVar30,uVar23) ||
           CARRY4(uVar24 + uVar30 + uVar23,
                  (uint)CARRY4(uVar31 + uVar17 + bVar33,
                               (uint)((ulonglong)uVar21 * (ulonglong)local_38)));
  uVar21 = uVar26 + bVar33;
  uVar17 = (int)((ulonglong)lVar3 >> 0x20) +
           (uint)(CARRY4(uVar20,uVar13) || CARRY4(uVar20 + uVar13,(uint)CARRY4(uVar24,uVar30))) +
           (uint)CARRY4(uVar26,(uint)bVar33);
  uVar34 = (ulonglong)uVar21 * 0x83126e97;
  uVar2 = (ulonglong)uVar17 * 0x8d4fdf3c;
  uVar13 = (uint)uVar2;
  lVar3 = (ulonglong)uVar17 * 0x83126e97 + (uVar2 >> 0x20) + (uVar34 >> 0x20);
  uVar23 = (uint)lVar3;
  uVar21 = (uint)((ulonglong)uVar21 * 0x8d4fdf3c >> 0x20);
  uVar17 = (uint)CARRY4(uVar13,uVar21);
  bVar33 = CARRY4(uVar13 + uVar21,(uint)uVar34);
  uVar21 = uVar23 + uVar17 + bVar33;
  uVar13 = (int)((ulonglong)lVar3 >> 0x20) +
           (uint)(CARRY4(uVar23,uVar17) || CARRY4(uVar23 + uVar17,(uint)bVar33));
  uVar23 = uVar21 >> 9;
  uVar22 = uVar23 | uVar13 * 0x800000;
  uVar17 = uVar22 * -1000 + uVar26 + (uint)(((in_cpsr | uVar21 & 0xf8000000) >> 0x1d & 1) != 0);
  uVar20 = local_38 >> (0x3f - uVar27 & 0xff) | uStack_34 << (0x20 - (0x3f - uVar27) & 0xff);
  if (-1 < (int)(0x1f - uVar27)) {
    uVar20 = uStack_34 >> (0x1f - uVar27 & 0xff);
  }
  uVar24 = uVar13 >> 9;
  iVar29 = iVar28 + -2;
  if (uVar20 < uVar17) {
LAB_00509230:
    uVar19 = (uint)((ulonglong)uVar22 * 10);
    iVar25 = (int)((ulonglong)uVar22 * 10 >> 0x20) + uVar24 * 10;
    uVar17 = uVar17 - (uVar20 >> 1);
    uVar21 = uVar17 + 0x32;
    if ((uVar21 & 3) == 0) {
      uVar13 = (uVar21 >> 2) * 0xa429;
      uVar21 = uVar13 >> 0x14;
      uVar23 = uVar19 + uVar21;
      iVar25 = iVar25 + (uint)CARRY4(uVar19,uVar21);
      uVar34 = CONCAT44(iVar25,uVar23);
      if ((uVar13 & 0xff) < 0xb) {
        uVar19 = param_3 >> 0x1f | param_4 << 1;
        uVar34 = (ulonglong)local_30 * (ulonglong)uVar19;
        uVar21 = (uint)uVar34;
        uVar20 = (uint)((ulonglong)local_30 * (ulonglong)uVar12 >> 0x20);
        lVar3 = (ulonglong)uStack_2c * (ulonglong)uVar19 +
                ((ulonglong)
                 (uStack_34 * uVar12 +
                 local_38 * uVar16 + (int)((ulonglong)local_38 * (ulonglong)uVar12 >> 0x20)) << 0x20
                | (ulonglong)local_38 * (ulonglong)uVar12 & 0xffffffff) + (uVar34 >> 0x20) +
                ((ulonglong)uStack_2c * (ulonglong)uVar12 >> 0x20);
        uVar13 = (uint)lVar3;
        uVar19 = (uint)CARRY4(uVar21,uVar20);
        bVar33 = CARRY4(uVar21 + uVar20,(uint)((ulonglong)uStack_2c * (ulonglong)uVar12));
        uVar21 = (int)((ulonglong)lVar3 >> 0x20) +
                 (uint)(CARRY4(uVar13,uVar19) || CARRY4(uVar13 + uVar19,(uint)bVar33));
        uVar19 = uVar13 + uVar19 + (uint)bVar33 >> (0x40 - uVar27 & 0xff) |
                 uVar21 << (0x20 - (0x40 - uVar27) & 0xff);
        if (-1 < (int)uVar14) {
          uVar19 = uVar21 >> (uVar14 & 0xff);
        }
        uVar17 = ~uVar17 & 1;
        if ((uVar19 & 1) == uVar17) {
          uVar34 = CONCAT44(iVar25 - (uint)(uVar23 == 0),uVar23 - 1);
        }
        else {
          uVar34 = CONCAT44(iVar25,uVar23);
          if ((int)uVar11 < 0x57) {
            if ((int)uVar11 < 10) {
              if ((int)uVar11 < -4) {
                bVar5 = (byte)uVar16;
                bVar6 = (byte)(uVar15 >> 8);
                bVar7 = (byte)(uVar15 >> 0x10);
                bVar8 = (byte)uVar12;
                bVar9 = (byte)(uVar12 >> 8);
                bVar10 = (byte)(uVar12 >> 0x10);
                bVar1 = (byte)(uVar12 >> 0x18);
                uVar17 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                                  bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                                bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                              bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x18 |
                                 (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                  bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                                bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                              bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                                 (uint)(byte)(((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 |
                                                 bVar7 >> 2 & 1) << 1 | bVar7 >> 3 & 1) << 1 |
                                               bVar7 >> 4 & 1) << 1 | bVar7 >> 5) << 2) << 8) + 0x20
                ;
                if (uVar12 != 0) {
                  uVar17 = LZCOUNT((uint)(byte)(((((((bVar8 >> 1 & 1) << 1 | bVar8 >> 2 & 1) << 1 |
                                                   bVar8 >> 3 & 1) << 1 | bVar8 >> 4 & 1) << 1 |
                                                 bVar8 >> 5 & 1) << 1 | bVar8 >> 6 & 1) << 1 |
                                               bVar8 >> 7) << 0x18 |
                                   (uint)(byte)((((((((bVar9 & 1) << 1 | bVar9 >> 1 & 1) << 1 |
                                                    bVar9 >> 2 & 1) << 1 | bVar9 >> 3 & 1) << 1 |
                                                  bVar9 >> 4 & 1) << 1 | bVar9 >> 5 & 1) << 1 |
                                                bVar9 >> 6 & 1) << 1 | bVar9 >> 7) << 0x10 |
                                   (uint)(byte)((((((((bVar10 & 1) << 1 | bVar10 >> 1 & 1) << 1 |
                                                    bVar10 >> 2 & 1) << 1 | bVar10 >> 3 & 1) << 1 |
                                                  bVar10 >> 4 & 1) << 1 | bVar10 >> 5 & 1) << 1 |
                                                bVar10 >> 6 & 1) << 1 | bVar10 >> 7) << 8 |
                                   (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                                    bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                                  bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                                bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
                }
                uVar34 = CONCAT44(iVar25,uVar23);
                if ((int)uVar17 <= (int)(iVar29 - uVar11)) goto LAB_00509a1a;
              }
              uVar34 = CONCAT44(iVar25,uVar23) & 0xfffffffffffffffe;
            }
            else {
              iVar18 = iVar29 * 0x10;
              uVar11 = *(uint *)(&DAT_0018c644 + iVar18);
              lVar3 = (ulonglong)*(uint *)(&DAT_0018c638 + iVar29 * 0x10) * (ulonglong)uVar12;
              bVar33 = (uint)lVar3 <= *(uint *)(&DAT_0018c640 + iVar18);
              uVar12 = *(int *)(&DAT_0018c63c + iVar18) * uVar12 +
                       *(uint *)(&DAT_0018c638 + iVar29 * 0x10) * uVar16 +
                       (int)((ulonglong)lVar3 >> 0x20);
              uVar17 = (uVar11 - uVar12) - (uint)!bVar33;
              if (uVar12 < uVar11 || uVar11 - uVar12 < (uint)bVar33) {
                uVar23 = uVar23 & 0xfffffffe;
              }
              uVar34 = CONCAT44(iVar25,uVar23);
            }
          }
        }
      }
    }
    else {
      uVar17 = uVar21 * 0xa3d8;
      uVar34 = CONCAT44(iVar25 + (uint)CARRY4(uVar19,uVar17 >> 0x16),uVar19 + (uVar17 >> 0x16));
    }
    goto LAB_00509a1a;
  }
  if (uVar20 == uVar17) {
    uVar19 = uVar12 - 1;
    uVar26 = uVar16 - (uVar12 == 0);
    if ((((int)uVar11 < -2) || ((param_3 & 1) != 0)) ||
       ((9 < (int)uVar11 &&
        ((0x56 < (int)uVar11 ||
         (iVar25 = iVar29 * 0x10,
         lVar3 = (ulonglong)*(uint *)(&DAT_0018c638 + iVar29 * 0x10) * (ulonglong)uVar19,
         uVar30 = *(int *)(&DAT_0018c63c + iVar25) * uVar19 +
                  *(uint *)(&DAT_0018c638 + iVar29 * 0x10) * uVar26 +
                  (int)((ulonglong)lVar3 >> 0x20),
         *(uint *)(&DAT_0018c644 + iVar25) <= uVar30 &&
         (uint)((uint)lVar3 <= *(uint *)(&DAT_0018c640 + iVar25)) <=
         *(uint *)(&DAT_0018c644 + iVar25) - uVar30)))))) {
      uVar32 = (uint)((ulonglong)local_30 * (ulonglong)uVar26);
      uVar31 = (uint)((ulonglong)local_30 * (ulonglong)uVar19 >> 0x20);
      lVar3 = (ulonglong)uStack_2c * (ulonglong)uVar26 +
              ((ulonglong)
               (uStack_34 * uVar19 +
               local_38 * uVar26 + (int)((ulonglong)local_38 * (ulonglong)uVar19 >> 0x20)) << 0x20 |
              (ulonglong)local_38 * (ulonglong)uVar19 & 0xffffffff) +
              ((ulonglong)local_30 * (ulonglong)uVar26 >> 0x20) +
              ((ulonglong)uStack_2c * (ulonglong)uVar19 >> 0x20);
      uVar30 = (uint)lVar3;
      uVar26 = (uint)CARRY4(uVar31,uVar32);
      bVar33 = CARRY4(uVar31 + uVar32,(uint)((ulonglong)uStack_2c * (ulonglong)uVar19));
      uVar19 = (int)((ulonglong)lVar3 >> 0x20) +
               (uint)(CARRY4(uVar30,uVar26) || CARRY4(uVar30 + uVar26,(uint)bVar33));
      uVar26 = uVar30 + uVar26 + bVar33 >> (0x40 - uVar27 & 0xff) |
               uVar19 << (0x20 - (0x40 - uVar27) & 0xff);
      if (-1 < (int)uVar14) {
        uVar26 = uVar19 >> (uVar14 & 0xff);
      }
      if ((uVar26 & 1) == 0) goto LAB_00509230;
    }
  }
  else if ((((-3 < (int)uVar11) && ((param_3 & 1) != 0)) && (uVar17 == 0)) &&
          (((int)uVar11 < 10 ||
           (((int)uVar11 < 0x57 &&
            (iVar25 = iVar29 * 0x10,
            lVar3 = (ulonglong)*(uint *)(&DAT_0018c638 + iVar29 * 0x10) * (ulonglong)uVar19,
            uVar17 = *(int *)(&DAT_0018c63c + iVar25) * uVar19 +
                     *(uint *)(&DAT_0018c638 + iVar29 * 0x10) * uVar16 +
                     (int)((ulonglong)lVar3 >> 0x20),
            uVar17 < *(uint *)(&DAT_0018c644 + iVar25) ||
            *(uint *)(&DAT_0018c644 + iVar25) - uVar17 <
            (uint)((uint)lVar3 <= *(uint *)(&DAT_0018c640 + iVar25)))))))) {
    bVar33 = uVar22 == 0;
    uVar22 = uVar22 - 1;
    uVar17 = 1000;
    uVar24 = uVar24 - bVar33;
    goto LAB_00509230;
  }
  uVar34 = CONCAT44(uVar24,uVar22);
  bVar1 = (byte)uVar24;
  bVar5 = (byte)(uVar24 >> 8);
  bVar6 = (byte)(uVar13 >> 0x18);
  uVar11 = LZCOUNT((uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) << 1
                                   | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1)
                                 << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7) << 0x18 |
                   (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1
                                   | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1)
                                 << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                   (uint)(byte)((((((((bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1)
                                    << 1 | bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                 bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 1) << 8) + 0x20;
  bVar5 = (byte)uVar23;
  bVar6 = (byte)(uVar23 >> 8);
  bVar7 = (byte)(uVar22 >> 0x10);
  bVar1 = (byte)(uVar13 * 0x800000 >> 0x18);
  if (uVar22 != 0) {
    uVar11 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) <<
                                      1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                   bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1)
                                        << 1 | bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 |
                                     bVar6 >> 5 & 1) << 1 | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 |
                                               bVar7 >> 2 & 1) << 1 | bVar7 >> 3 & 1) << 1 |
                                             bVar7 >> 4 & 1) << 1 | bVar7 >> 5 & 1) << 1 |
                                           bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8 |
                     (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) <<
                                      1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                   bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
  }
  if (0xf < uVar11) {
    uVar11 = 0x10;
  }
  if (uVar11 < 8) {
    if (uVar11 != 0) goto LAB_00509718;
    uVar17 = 0;
  }
  else {
    uVar12 = (uint)((ulonglong)uVar22 * 0x22e90e21);
    uVar14 = uVar24 * 0x22e90e21 +
             uVar22 * -0x3898f8b5 + (int)((ulonglong)uVar22 * 0x22e90e21 >> 0x20);
    if (uVar14 < 0x2af4 && (uint)(0x1dc46118 < uVar12) <= uVar14 - 0x2af3) {
      uVar17 = 7;
      uVar12 = uVar12 >> 8 | uVar14 * 0x1000000;
      do {
        uVar15 = uVar12;
        uVar14 = uVar17;
        uVar17 = uVar14 + 1;
        uVar12 = uVar15;
        if (uVar17 < uVar11) {
          uVar12 = uVar15 * -0x33333333;
        }
      } while (uVar17 < uVar11 && uVar12 < 0x33333334);
      uVar34 = (ulonglong)(uVar15 >> (uVar14 - 7 & 0xff));
    }
    else {
LAB_00509718:
      uVar34 = FUN_0057a40c(uVar21,uVar13,0xebc20000,0xb);
      iVar29 = (int)(uVar34 >> 0x20);
      iVar25 = (int)uVar34 * -100000000 + uVar22;
      if ((uint)(iVar25 * -0x33333333) < 0x33333334) {
        if ((uVar11 == 1) || (0x33333333 < (uint)(iVar25 * -0x3d70a3d7))) {
          uVar34 = (uVar34 & 0xffffffff) * 10000000 +
                   CONCAT44(iVar29 * 10000000,(uint)(iVar25 * -0x33333333) >> 1);
          uVar17 = 1;
        }
        else if ((uVar11 == 2) || (0x33333333 < (uint)(iVar25 * 0x26e978d5))) {
          uVar34 = (uVar34 & 0xffffffff) * 1000000 +
                   CONCAT44(iVar29 * 1000000,(uint)(iVar25 * -0x3d70a3d7) >> 2);
          uVar17 = 2;
        }
        else if ((uVar11 == 3) || (0x33333333 < (uint)(iVar25 * 0x3afb7e91))) {
          uVar34 = (uVar34 & 0xffffffff) * 100000 +
                   CONCAT44(iVar29 * 100000,(uint)(iVar25 * 0x26e978d5) >> 3);
          uVar17 = 3;
        }
        else if ((uVar11 == 4) || (0x33333333 < (uint)(iVar25 * 0xbcbe61d))) {
          uVar34 = (uVar34 & 0xffffffff) * 10000 +
                   CONCAT44(iVar29 * 10000,(uint)(iVar25 * 0x3afb7e91) >> 4);
          uVar17 = 4;
        }
        else if ((uVar11 == 5) || (0x33333333 < (uint)(iVar25 * 0x68c26139))) {
          uVar34 = (uVar34 & 0xffffffff) * 1000 +
                   CONCAT44(iVar29 * 1000,(uint)(iVar25 * 0xbcbe61d) >> 5);
          uVar17 = 5;
        }
        else if ((uVar11 == 6) || (0x33333333 < (uint)(iVar25 * -0x5172b95b))) {
          uVar34 = (uVar34 & 0xffffffff) * 100 +
                   CONCAT44(iVar29 * 100,(uint)(iVar25 * 0x68c26139) >> 6);
          uVar17 = 6;
        }
        else {
          uVar34 = (uVar34 & 0xffffffff) * 10 +
                   CONCAT44(iVar29 * 10,(uint)(iVar25 * -0x5172b95b) >> 7);
          uVar17 = 7;
        }
      }
      else {
        uVar17 = 0;
        uVar34 = CONCAT44(uVar24,uVar22);
      }
    }
  }
  iVar28 = iVar28 + 1 + uVar17;
LAB_00509a1a:
  *param_1 = uVar34;
  *(int *)(param_1 + 1) = iVar28;
  return uVar17;
}


// ==== 00509a4c  FUN_00509a4c  size=482

void FUN_00509a4c(uint *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  
  iVar17 = param_2 + 0x124;
  iVar2 = iVar17 / 0x1b;
  iVar8 = iVar2 * 0x1b;
  iVar19 = iVar2 * 0x10;
  uVar12 = *(uint *)(&DAT_0018be90 + iVar2 * 0x10);
  uVar16 = *(uint *)(&DAT_0018be94 + iVar19);
  uVar7 = *(uint *)(&DAT_0018be98 + iVar19);
  uVar4 = *(uint *)(&DAT_0018be9c + iVar19);
  iVar19 = param_2 - (iVar8 + -0x124);
  if (iVar19 != 0) {
    uVar5 = uVar4 - (uVar7 == 0);
    uVar3 = uVar7 - 1;
    if (0x123 < iVar8) {
      uVar5 = uVar4;
      uVar3 = uVar7;
    }
    uVar18 = *(uint *)(&DAT_0018c000 + iVar19 * 8);
    uVar11 = *(uint *)(&DAT_0018c004 + iVar19 * 8);
    uVar4 = (uint)((ulonglong)uVar18 * (ulonglong)uVar5);
    uVar9 = (uint)((ulonglong)uVar11 * (ulonglong)uVar3);
    lVar1 = (ulonglong)uVar11 * (ulonglong)uVar5 + ((ulonglong)uVar18 * (ulonglong)uVar5 >> 0x20) +
            ((ulonglong)uVar11 * (ulonglong)uVar3 >> 0x20);
    uVar13 = (uint)lVar1;
    uVar7 = (uint)((ulonglong)uVar18 * (ulonglong)uVar3 >> 0x20);
    uVar5 = uVar7 + uVar4;
    uVar4 = (uint)CARRY4(uVar7,uVar4);
    uVar6 = uVar5 + uVar9;
    uVar14 = uVar13 + uVar4 + CARRY4(uVar5,uVar9);
    uVar10 = (uint)((ulonglong)uVar11 * (ulonglong)uVar12);
    uVar13 = (int)((ulonglong)lVar1 >> 0x20) +
             (uint)(CARRY4(uVar13,uVar4) || CARRY4(uVar13 + uVar4,(uint)CARRY4(uVar5,uVar9)));
    uVar5 = (uint)((ulonglong)uVar18 * (ulonglong)uVar16);
    lVar1 = (ulonglong)uVar11 * (ulonglong)uVar16 + ((ulonglong)uVar18 * (ulonglong)uVar16 >> 0x20)
            + ((ulonglong)uVar11 * (ulonglong)uVar12 >> 0x20);
    uVar15 = (uint)lVar1;
    uVar7 = (uint)((ulonglong)uVar18 * (ulonglong)uVar12);
    uVar4 = (uint)((ulonglong)uVar18 * (ulonglong)uVar12 >> 0x20);
    uVar11 = uVar5 + uVar4;
    uVar4 = (uint)CARRY4(uVar5,uVar4);
    uVar12 = uVar11 + uVar10;
    uVar16 = uVar15 + uVar4 + CARRY4(uVar11,uVar10);
    uVar5 = uVar14 + uVar7;
    bVar20 = CARRY4(uVar13,uVar12) || CARRY4(uVar13 + uVar12,(uint)CARRY4(uVar14,uVar7));
    uVar13 = uVar13 + uVar12 + CARRY4(uVar14,uVar7);
    uVar9 = uVar16 + bVar20;
    uVar12 = ((param_2 * 0x1a934f >> 0x13) - ((iVar8 + -0x124) * 0x1a934f >> 0x13)) - iVar19;
    uVar14 = 0x40 - uVar12;
    uVar7 = uVar13 >> (uVar12 & 0xff);
    uVar16 = uVar9 >> (0x20 - uVar14 & 0xff) |
             (int)((ulonglong)lVar1 >> 0x20) +
             (uint)(CARRY4(uVar15,uVar4) || CARRY4(uVar15 + uVar4,(uint)CARRY4(uVar11,uVar10))) +
             (uint)CARRY4(uVar16,(uint)bVar20) << (uVar14 & 0xff);
    uVar4 = 0x20 - uVar12;
    if (-1 < (int)uVar4) {
      uVar16 = uVar9 << (uVar4 & 0xff);
    }
    uVar10 = uVar12 - 0x20;
    if (-1 < (int)uVar10) {
      uVar7 = 0;
    }
    uVar11 = uVar13 << (uVar4 & 0xff) | uVar5 >> (uVar12 & 0xff);
    if (-1 < (int)uVar10) {
      uVar11 = uVar13 >> (uVar10 & 0xff);
    }
    uVar9 = uVar9 << (uVar14 & 0xff);
    if (-1 < (int)uVar4) {
      uVar9 = 0;
    }
    uVar13 = uVar13 << (uVar14 & 0xff) | uVar5 >> (0x20 - uVar14 & 0xff);
    if (-1 < (int)uVar4) {
      uVar13 = uVar5 << (uVar4 & 0xff);
    }
    uVar15 = uVar6 >> (uVar12 & 0xff);
    if (-1 < (int)uVar10) {
      uVar15 = 0;
    }
    uVar5 = uVar5 << (uVar14 & 0xff);
    if (-1 < (int)uVar4) {
      uVar5 = 0;
    }
    uVar4 = uVar6 << (uVar4 & 0xff) |
            (uint)((ulonglong)uVar18 * (ulonglong)uVar3) >> (uVar12 & 0xff);
    if (-1 < (int)uVar10) {
      uVar4 = uVar6 >> (uVar10 & 0xff);
    }
    uVar5 = uVar5 | uVar4;
    uVar4 = (uint)((uVar5 & (uVar13 | uVar15)) == 0xffffffff && iVar8 < 0x124);
    uVar12 = (uVar9 | uVar11) + uVar4;
    uVar16 = (uVar16 | uVar7) + (uint)CARRY4(uVar9 | uVar11,uVar4);
    uVar4 = *(uint *)(&DAT_0018c0d8 + ((int)(iVar17 + ((uint)(iVar17 >> 0x1f) >> 0x1c)) >> 4) * 4)
            >> ((iVar17 % 0x10 & 0x7fU) << 1) & 3;
    if (iVar8 < 0x124) {
      uVar4 = uVar4 + 1;
    }
    uVar7 = uVar4 + uVar5;
    uVar4 = (uVar13 | uVar15) + (uint)CARRY4(uVar4,uVar5);
  }
  *param_1 = uVar12;
  param_1[1] = uVar16;
  param_1[2] = uVar7;
  param_1[3] = uVar4;
  return;
}


// ==== 00509c3c  FUN_00509c3c  size=18

void FUN_00509c3c(locale *param_1,undefined4 *param_2)

{
  if ((locale *)*param_2 != (locale *)0x0) {
    std::__ndk1::locale::locale(param_1,(locale *)*param_2);
    return;
  }
  std::__ndk1::locale::locale(param_1);
  return;
}


// ==== 00509c50  FUN_00509c50  size=94

void FUN_00509c50(undefined8 *param_1,locale *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  uint local_20;
  uint uStack_1c;
  undefined4 local_18;
  
  if (param_2 == (locale *)0x0) {
    std::__ndk1::locale::locale((locale *)&local_20);
  }
  else {
    std::__ndk1::locale::locale((locale *)&local_20,param_2);
  }
  piVar2 = (int *)std::__ndk1::locale::use_facet((id *)&local_20);
  std::__ndk1::locale::~locale((locale *)&local_20);
  (**(code **)(*piVar2 + 0x14))(&local_20,piVar2);
  uVar3 = uStack_1c;
  if ((local_20 & 1) == 0) {
    uVar3 = local_20 >> 1 & 0x7f;
  }
  if (uVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x10))(piVar2);
  }
  *(undefined4 *)(param_1 + 1) = local_18;
  *(undefined1 *)((int)param_1 + 0xc) = uVar1;
  *param_1 = CONCAT44(uStack_1c,local_20);
  return;
}


// ==== 00509cd8  FUN_00509cd8  size=54

undefined4 FUN_00509cd8(locale *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  locale alStack_c [4];
  
  if (param_1 == (locale *)0x0) {
    std::__ndk1::locale::locale(alStack_c);
  }
  else {
    std::__ndk1::locale::locale(alStack_c,param_1);
  }
  piVar1 = (int *)std::__ndk1::locale::use_facet((id *)alStack_c);
  uVar2 = (**(code **)(*piVar1 + 0xc))();
  std::__ndk1::locale::~locale(alStack_c);
  return uVar2;
}


// ==== 00509d20  FUN_00509d20  size=562

uint FUN_00509d20(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,undefined4 *param_6)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  size_t __n;
  char *__s;
  uint uVar9;
  uint uVar10;
  int iVar11;
  char local_37;
  undefined1 local_36 [6];
  
  uVar9 = 5;
  local_37 = '%';
  if (-1 < (int)param_3) {
    uVar9 = param_3 - 1;
  }
  uVar8 = param_5 & 0xff;
  if (1 < uVar8) {
    uVar9 = param_3;
  }
  puVar5 = (undefined2 *)local_36;
  if (((int)(param_5 << 0xb) < 0) && (uVar8 == 3)) {
    local_36[0] = 0x23;
    puVar5 = (undefined2 *)(local_36 + 1);
  }
  puVar6 = puVar5;
  if (-1 < (int)uVar9) {
    puVar6 = puVar5 + 1;
    *puVar5 = 0x2a2e;
  }
  if (uVar8 == 3) {
    uVar7 = 0x41;
    if (-1 < (int)(param_5 << 0xf)) {
      uVar7 = 0x61;
    }
  }
  else {
    uVar7 = 0x65;
    if (uVar8 == 2) {
      uVar7 = 0x66;
    }
  }
  *(undefined1 *)((int)puVar6 + 1) = 0;
  *(undefined1 *)puVar6 = uVar7;
  iVar11 = param_6[2];
  uVar10 = iVar11 + 1;
  if (uVar9 < 0x80000000) {
LAB_00509db6:
    while( true ) {
      iVar4 = param_6[3];
      __s = (char *)(param_6[1] + iVar11);
      uVar3 = snprintf(__s,iVar4 - iVar11,&local_37,uVar9,CONCAT44(param_2,param_1));
      if ((int)uVar3 < 0) goto LAB_00509da8;
      if (uVar3 < (uint)(iVar4 - iVar11)) break;
      if ((uint)param_6[3] < uVar10 + uVar3) goto LAB_00509dae;
    }
    goto LAB_00509e28;
  }
LAB_00509df6:
  while( true ) {
    iVar4 = param_6[3];
    __s = (char *)(param_6[1] + iVar11);
    uVar3 = snprintf(__s,iVar4 - iVar11,&local_37);
    if ((int)uVar3 < 0) goto LAB_00509de8;
    if (uVar3 < (uint)(iVar4 - iVar11)) break;
    if ((uint)param_6[3] < uVar10 + uVar3) goto LAB_00509dee;
  }
LAB_00509e28:
  if (uVar8 == 2) {
    if (uVar9 == 0) {
      uVar9 = param_6[3];
      if (uVar9 < uVar3) {
        (**(code **)*param_6)(param_6,uVar3);
        uVar9 = param_6[3];
      }
      if (uVar9 < uVar3) {
        uVar3 = uVar9;
      }
      param_6[2] = uVar3;
      return 0;
    }
    uVar9 = 0;
    do {
      uVar8 = uVar9;
      uVar9 = uVar8 - 1;
    } while ((byte)__s[uVar8 + uVar3 + -1] - 0x30 < 10);
    memmove(__s + uVar9 + uVar3,__s + uVar9 + uVar3 + 1,~uVar9);
    uVar9 = param_6[3];
    uVar3 = uVar3 - 1;
    if (uVar9 < uVar3) {
      (**(code **)*param_6)(param_6,uVar3);
      uVar9 = param_6[3];
    }
    if (uVar9 < uVar3) {
      uVar3 = uVar9;
    }
    param_6[2] = uVar3;
    return uVar8;
  }
  if (uVar8 == 3) {
    uVar9 = param_6[3];
    uVar3 = uVar3 + iVar11;
    if (uVar9 < uVar3) {
      (**(code **)*param_6)(param_6,uVar3);
      uVar9 = param_6[3];
    }
    if (uVar9 < uVar3) {
      uVar3 = uVar9;
    }
    param_6[2] = uVar3;
    return 0;
  }
  iVar11 = -2;
  uVar9 = uVar3;
  do {
    uVar8 = uVar9;
    iVar11 = iVar11 + 1;
    uVar9 = uVar8 - 1;
  } while (__s[uVar8 - 1] != 'e');
  __n = uVar8 - 2;
  iVar11 = -iVar11;
  iVar4 = 0;
  do {
    iVar2 = iVar11 + uVar3;
    iVar11 = iVar11 + 1;
    iVar4 = (int)__s[iVar2] + iVar4 * 10 + -0x30;
  } while (iVar11 != 0);
  if (__s[uVar8] == '-') {
    iVar4 = -iVar4;
  }
  if (uVar8 - 1 == 1) {
    __n = 0;
    uVar9 = param_6[3];
    if (uVar10 <= uVar9) goto LAB_00509f14;
  }
  else {
    do {
      pcVar1 = __s + __n;
      __n = __n - 1;
    } while (*pcVar1 == '0');
    memmove(__s + 1,__s + 2,__n);
    uVar9 = param_6[3];
    uVar10 = uVar10 + __n;
    if (uVar10 <= uVar9) goto LAB_00509f14;
  }
  (**(code **)*param_6)(param_6,uVar10);
  uVar9 = param_6[3];
LAB_00509f14:
  if (uVar9 < uVar10) {
    uVar10 = uVar9;
  }
  param_6[2] = uVar10;
  return iVar4 - __n;
LAB_00509da8:
  if (param_6[3] != -1) {
LAB_00509dae:
    (**(code **)*param_6)(param_6);
  }
  goto LAB_00509db6;
LAB_00509de8:
  if (param_6[3] != -1) {
LAB_00509dee:
    (**(code **)*param_6)(param_6);
  }
  goto LAB_00509df6;
}


// ==== 00509f52  FUN_00509f52  size=568

uint FUN_00509f52(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,undefined4 *param_6)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  size_t __n;
  char *__s;
  uint uVar9;
  uint uVar10;
  int iVar11;
  char local_37;
  undefined1 local_36 [2];
  undefined1 auStack_34 [4];
  
  uVar9 = 5;
  local_37 = '%';
  if (-1 < (int)param_3) {
    uVar9 = param_3 - 1;
  }
  uVar8 = param_5 & 0xff;
  if (1 < uVar8) {
    uVar9 = param_3;
  }
  puVar5 = (undefined2 *)local_36;
  if (((int)(param_5 << 0xb) < 0) && (uVar8 == 3)) {
    local_36[0] = 0x23;
    puVar5 = (undefined2 *)(local_36 + 1);
  }
  puVar6 = puVar5;
  if (-1 < (int)uVar9) {
    puVar6 = puVar5 + 1;
    *puVar5 = 0x2a2e;
  }
  *(undefined1 *)puVar6 = 0x4c;
  if (uVar8 == 3) {
    uVar7 = 0x41;
    if (-1 < (int)(param_5 << 0xf)) {
      uVar7 = 0x61;
    }
  }
  else {
    uVar7 = 0x65;
    if (uVar8 == 2) {
      uVar7 = 0x66;
    }
  }
  *(undefined1 *)(puVar6 + 1) = 0;
  *(undefined1 *)((int)puVar6 + 1) = uVar7;
  iVar11 = param_6[2];
  uVar10 = iVar11 + 1;
  if (uVar9 < 0x80000000) {
LAB_00509fee:
    while( true ) {
      iVar4 = param_6[3];
      __s = (char *)(param_6[1] + iVar11);
      uVar3 = snprintf(__s,iVar4 - iVar11,&local_37,uVar9,CONCAT44(param_2,param_1));
      if ((int)uVar3 < 0) goto LAB_00509fe0;
      if (uVar3 < (uint)(iVar4 - iVar11)) break;
      if ((uint)param_6[3] < uVar10 + uVar3) goto LAB_00509fe6;
    }
    goto LAB_0050a060;
  }
LAB_0050a02e:
  while( true ) {
    iVar4 = param_6[3];
    __s = (char *)(param_6[1] + iVar11);
    uVar3 = snprintf(__s,iVar4 - iVar11,&local_37);
    if ((int)uVar3 < 0) goto LAB_0050a020;
    if (uVar3 < (uint)(iVar4 - iVar11)) break;
    if ((uint)param_6[3] < uVar10 + uVar3) goto LAB_0050a026;
  }
LAB_0050a060:
  if (uVar8 == 2) {
    if (uVar9 == 0) {
      uVar9 = param_6[3];
      if (uVar9 < uVar3) {
        (**(code **)*param_6)(param_6,uVar3);
        uVar9 = param_6[3];
      }
      if (uVar9 < uVar3) {
        uVar3 = uVar9;
      }
      param_6[2] = uVar3;
      return 0;
    }
    uVar9 = 0;
    do {
      uVar8 = uVar9;
      uVar9 = uVar8 - 1;
    } while ((byte)__s[uVar8 + uVar3 + -1] - 0x30 < 10);
    memmove(__s + uVar9 + uVar3,__s + uVar9 + uVar3 + 1,~uVar9);
    uVar9 = param_6[3];
    uVar3 = uVar3 - 1;
    if (uVar9 < uVar3) {
      (**(code **)*param_6)(param_6,uVar3);
      uVar9 = param_6[3];
    }
    if (uVar9 < uVar3) {
      uVar3 = uVar9;
    }
    param_6[2] = uVar3;
    return uVar8;
  }
  if (uVar8 == 3) {
    uVar9 = param_6[3];
    uVar3 = uVar3 + iVar11;
    if (uVar9 < uVar3) {
      (**(code **)*param_6)(param_6,uVar3);
      uVar9 = param_6[3];
    }
    if (uVar9 < uVar3) {
      uVar3 = uVar9;
    }
    param_6[2] = uVar3;
    return 0;
  }
  iVar11 = -2;
  uVar9 = uVar3;
  do {
    uVar8 = uVar9;
    iVar11 = iVar11 + 1;
    uVar9 = uVar8 - 1;
  } while (__s[uVar8 - 1] != 'e');
  __n = uVar8 - 2;
  iVar11 = -iVar11;
  iVar4 = 0;
  do {
    iVar2 = iVar11 + uVar3;
    iVar11 = iVar11 + 1;
    iVar4 = (int)__s[iVar2] + iVar4 * 10 + -0x30;
  } while (iVar11 != 0);
  if (__s[uVar8] == '-') {
    iVar4 = -iVar4;
  }
  if (uVar8 - 1 == 1) {
    __n = 0;
    uVar9 = param_6[3];
    if (uVar10 <= uVar9) goto LAB_0050a14c;
  }
  else {
    do {
      pcVar1 = __s + __n;
      __n = __n - 1;
    } while (*pcVar1 == '0');
    memmove(__s + 1,__s + 2,__n);
    uVar9 = param_6[3];
    uVar10 = uVar10 + __n;
    if (uVar10 <= uVar9) goto LAB_0050a14c;
  }
  (**(code **)*param_6)(param_6,uVar10);
  uVar9 = param_6[3];
LAB_0050a14c:
  if (uVar9 < uVar10) {
    uVar10 = uVar9;
  }
  param_6[2] = uVar10;
  return iVar4 - __n;
LAB_00509fe0:
  if (param_6[3] != -1) {
LAB_00509fe6:
    (**(code **)*param_6)(param_6);
  }
  goto LAB_00509fee;
LAB_0050a020:
  if (param_6[3] != -1) {
LAB_0050a026:
    (**(code **)*param_6)(param_6);
  }
  goto LAB_0050a02e;
}


// ==== 0050a18c  FUN_0050a18c  size=2568

/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0050a18c(uint param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,
                undefined4 *param_6)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  int iVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  char *pcVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  bool bVar32;
  float fVar33;
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  ulonglong uVar37;
  uint local_50;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  
  dVar34 = (double)CONCAT44(param_2,param_1);
  if (dVar34 <= 0.0) {
    if ((0 < (int)param_3) && ((param_5 & 0xff) == 2)) {
      uVar23 = param_6[3];
      if (uVar23 < param_3) {
        (**(code **)*param_6)(param_6,param_3);
        uVar23 = param_6[3];
      }
      if (param_3 <= uVar23) {
        uVar23 = param_3;
      }
      param_6[2] = uVar23;
      FUN_0057a3e8(param_6[1],param_3,0x30);
      return -param_3;
    }
    iVar20 = param_6[2];
    uVar23 = iVar20 + 1;
    if ((uint)param_6[3] < uVar23) {
      (**(code **)*param_6)(param_6);
      iVar20 = param_6[2];
      uVar23 = iVar20 + 1;
    }
    param_6[2] = uVar23;
    *(undefined1 *)(param_6[1] + iVar20) = 0x30;
    return 0;
  }
  if ((int)(param_5 << 0xc) < 0) {
    iVar20 = FUN_00509d20(param_1,param_2,param_3);
    return iVar20;
  }
  if ((int)param_3 < 0) {
    if ((int)(param_5 << 0xd) < 0) {
      FUN_00508c34(&local_40,(float)dVar34);
      FUN_0027b930(param_6,local_40);
      return local_3c;
    }
    FUN_00509090(&local_40,param_2,param_1,param_2);
    FUN_0027bc84(param_6,extraout_r1,local_40,local_3c);
    return local_38;
  }
  uVar6 = (param_2 & 0x7fffffff) >> 0x14;
  param_2 = param_2 & 0xfffff;
  uVar23 = uVar6 - 0x433;
  if (uVar6 == 0) {
    uVar23 = 0xfffffbce;
    uVar6 = param_2;
  }
  else {
    uVar6 = param_2 + 0x100000;
  }
  uVar8 = uVar23;
  uVar17 = uVar6;
  uVar22 = param_1;
  if (-1 < (int)(uVar6 << 0xb)) {
    uVar7 = LZCOUNT(param_1) + 0x20;
    if (param_2 != 0) {
      uVar7 = LZCOUNT(param_2);
    }
    uVar7 = uVar7 | 0xffffffc0;
    uVar25 = uVar7 + 0x35;
    uVar22 = (0xffffffca < uVar7) - 1;
    uVar17 = 0;
    if (uVar22 == 0 && (3 < uVar25) <= uVar22) {
      uVar14 = 0;
LAB_0050a352:
      do {
        bVar32 = 0xfffffffe < uVar17;
        uVar17 = uVar17 + 1;
        uVar8 = uVar8 - 1;
        uVar14 = uVar14 + bVar32;
      } while (uVar17 != uVar25 || uVar14 != uVar22);
    }
    else {
      auVar36._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar36._0_8_ = 0xffffffffffffffff;
      uVar17 = uVar25 & 0xfffffffc;
      uVar8 = 0;
      auVar35._8_8_ = 0;
      auVar35._0_8_ = (ulonglong)uVar23 & 0xffff;
      uVar14 = 0;
      do {
        bVar32 = 0xfffffffb < uVar8;
        uVar8 = uVar8 + 4;
        auVar35 = VectorAdd(auVar35,*(undefined1 (*) [16])(auVar36 << 0x40 | auVar36),4);
        uVar14 = uVar14 + bVar32;
      } while (uVar14 != uVar22 || uVar8 != uVar17);
      auVar3._16_16_ = auVar35;
      auVar3._0_16_ = auVar35;
      auVar36 = VectorAdd(auVar35,auVar3._8_16_,4);
      uVar1 = CONCAT44(auVar36._4_4_,auVar36._4_4_);
      auVar2._8_8_ = uVar1;
      auVar2._0_8_ = uVar1;
      auVar36 = VectorAdd(auVar36,auVar2,4);
      uVar8 = auVar36._0_4_;
      uVar14 = uVar22;
      if (uVar25 != uVar17) goto LAB_0050a352;
    }
    uVar22 = param_1 << (uVar25 & 0xff);
    uVar17 = param_1 >> (0x20 - uVar25 & 0xff) | uVar6 << (uVar25 & 0xff);
    if (-1 < (int)(uVar7 + 0x15)) {
      uVar17 = param_1 << (uVar7 + 0x15 & 0xff);
      uVar22 = 0;
    }
  }
  iVar20 = (int)((ulonglong)((longlong)(int)(-0x32 - uVar8) * 0x4d104d42 + 0x15bffffffff) >> 0x20);
  uVar17 = uVar22 >> 0x15 | uVar17 << 0xb;
  iVar11 = ((int)(iVar20 + ((uint)(iVar20 >> 0x1f) >> 0x1d)) >> 3) + 1;
  uVar37 = (ulonglong)*(uint *)(&DAT_0018c178 + iVar11 * 8) * (ulonglong)uVar17;
  uVar7 = (uint)uVar37;
  uVar4 = (ulonglong)*(uint *)(&UNK_0018c17c + iVar11 * 8) * (ulonglong)(uVar22 << 0xb);
  uVar14 = (uint)uVar4;
  lVar5 = (ulonglong)*(uint *)(&UNK_0018c17c + iVar11 * 8) * (ulonglong)uVar17 + (uVar37 >> 0x20) +
          (uVar4 >> 0x20);
  uVar25 = (uint)lVar5;
  uVar22 = (uint)((ulonglong)*(uint *)(&DAT_0018c178 + iVar11 * 8) * (ulonglong)(uVar22 << 0xb) >>
                 0x20);
  uVar17 = uVar7 + uVar22;
  uVar7 = (uint)CARRY4(uVar7,uVar22) + (uint)CARRY4(uVar17,uVar14);
  bVar32 = 0x7fffffff < uVar17 + uVar14;
  uVar22 = uVar7 + uVar25 + (uint)bVar32;
  uVar7 = (int)((ulonglong)lVar5 >> 0x20) +
          (uint)(CARRY4(uVar7,uVar25) || CARRY4(uVar7 + uVar25,(uint)bVar32));
  iVar20 = -(uVar8 + (int)*(short *)(&DAT_0018c430 + iVar11 * 2));
  uVar25 = iVar20 - 0x35;
  uVar14 = 0x20 - uVar25;
  uVar17 = uVar22 >> (uVar25 & 0xff) | uVar7 << (uVar14 & 0xff);
  uVar8 = -(uVar8 + (int)*(short *)(&DAT_0018c430 + iVar11 * 2)) - 0x55;
  if (-1 < (int)uVar8) {
    uVar17 = uVar7 >> (uVar8 & 0xff);
  }
  uVar15 = LZCOUNT(uVar17 | 1) ^ 0x1f;
  iVar26 = *(int *)(&DAT_000df144 + uVar15 * 8) +
           (uint)CARRY4(*(uint *)(&DAT_000df140 + uVar15 * 8),uVar17);
  uVar15 = 1 >> (uVar14 & 0xff);
  if (-1 < (int)uVar8) {
    uVar15 = 1 << (uVar8 & 0xff);
  }
  uVar30 = 1 << (uVar25 & 0xff);
  if (-1 < (int)uVar8) {
    uVar30 = 0;
  }
  pcVar24 = (char *)param_6[1];
  uVar31 = uVar30 - 1;
  iVar16 = iVar11 * -8 + 0x15c;
  uVar8 = param_5 & 0xff;
  uVar21 = uVar15 - (uVar30 == 0);
  if (uVar8 == 2) {
    local_40 = iVar16 + iVar26;
    if ((0 < local_40) && (0x7fffffff - local_40 < (int)param_3)) {
      local_40 = iVar26;
      uVar10 = __wrap___cxa_allocate_exception(8);
      FUN_00508a44(uVar10,"number is too big");
                    /* WARNING: Subroutine does not return */
      __wrap___cxa_throw(uVar10,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0058fa9c,
                         &LAB_00508a5c_1);
    }
    param_3 = param_3 + local_40;
    if (0 < (int)param_3) goto LAB_0050a4b8;
    if (-1 < (int)param_3) {
      local_40 = iVar26;
      uVar37 = FUN_0057a40c(uVar22,uVar7,10,0);
      uVar15 = (uint)(uVar37 >> 0x20);
      uVar17 = (uint)uVar37;
      uVar30 = *(uint *)(&DAT_0018c4d8 + iVar26 * 8);
      uVar14 = *(int *)(&DAT_0018c4dc + iVar26 * 8) << (uVar25 & 0xff) | uVar30 >> (uVar14 & 0xff);
      uVar21 = iVar20 - 0x55;
      if (-1 < (int)uVar21) {
        uVar14 = uVar30 << (uVar21 & 0xff);
      }
      uVar30 = uVar30 << (uVar25 & 0xff);
      if (-1 < (int)uVar21) {
        uVar30 = 0;
      }
      uVar25 = (uVar14 - uVar15) - (uint)(uVar30 < uVar17);
      if ((uVar15 < uVar25 || uVar25 - uVar15 < (uint)(uVar17 <= uVar30 - uVar17)) &&
         (lVar5 = (uVar37 & 0xffffffff) * 0xfffffffe, uVar25 = (uint)lVar5,
         (uint)(uVar30 + uVar25 < 0x14) <=
         -(((int)((ulonglong)lVar5 >> 0x20) - uVar17) + uVar15 * -2 + uVar14 +
          (uint)CARRY4(uVar30,uVar25)))) {
        cVar13 = '0';
LAB_0050aa9a:
        *pcVar24 = cVar13;
        local_50 = 1;
        goto LAB_0050aaa0;
      }
      if (uVar7 == 0 && (99 < uVar22) <= uVar7) {
        uVar17 = 0;
      }
      else {
        uVar22 = uVar17 - 10;
        uVar15 = uVar15 - (uVar17 < 10);
        uVar17 = (uVar14 - uVar15) - (uint)(uVar30 < uVar22);
        if (uVar17 < uVar15 || uVar15 - uVar17 < (uint)(uVar30 - uVar22 <= uVar22)) {
          cVar13 = '1';
          goto LAB_0050aa9a;
        }
        uVar17 = 0;
      }
      goto LAB_0050a992;
    }
    local_50 = 0;
    uVar23 = param_6[3];
LAB_0050aabe:
    if (uVar23 < local_50) {
      local_50 = uVar23;
    }
    param_6[2] = local_50;
  }
  else {
LAB_0050a4b8:
    uVar22 = uVar22 & uVar31;
    uVar9 = 1;
    if (1 < (int)param_3) {
      uVar9 = param_3;
    }
    uVar12 = uVar9 - 1;
    local_50 = 0;
    do {
      iVar27 = iVar26;
      uVar19 = local_50;
      local_40 = iVar27 + -1;
      uVar29 = 0;
      uVar28 = uVar17;
      switch(iVar27) {
      case 1:
        goto switchD_0050a4e8_caseD_1;
      case 2:
        uVar28 = uVar17 / 10;
        uVar29 = uVar17 % 10;
        goto switchD_0050a4e8_caseD_1;
      case 3:
        iVar26 = 100;
        uVar28 = uVar17 / 100;
        break;
      case 4:
        iVar26 = 1000;
        uVar28 = uVar17 / 1000;
        break;
      case 5:
        iVar26 = 10000;
        uVar28 = uVar17 / 10000;
        break;
      case 6:
        uVar28 = uVar17 / 100000;
        uVar29 = uVar17 % 100000;
        goto switchD_0050a4e8_caseD_1;
      case 7:
        uVar28 = uVar17 / 1000000;
        uVar29 = uVar17 % 1000000;
        goto switchD_0050a4e8_caseD_1;
      case 8:
        iVar26 = 10000000;
        uVar28 = uVar17 / 10000000;
        break;
      case 9:
        iVar26 = 100000000;
        uVar28 = uVar17 / 100000000;
        break;
      case 10:
        iVar26 = 1000000000;
        uVar28 = (uint)((ulonglong)(uVar17 >> 9) * 0x44b83 >> 0x27);
        break;
      default:
        uVar28 = 0;
        uVar29 = uVar17;
        goto switchD_0050a4e8_caseD_1;
      }
      uVar29 = uVar17 - uVar28 * iVar26;
switchD_0050a4e8_caseD_1:
      local_50 = uVar19 + 1;
      pcVar24[uVar19] = (char)uVar28 + '0';
      if (uVar12 == uVar19) {
        uVar15 = uVar29 >> (uVar14 & 0xff);
        uVar17 = iVar20 - 0x55;
        if (-1 < (int)uVar17) {
          uVar15 = uVar29 << (uVar17 & 0xff);
        }
        uVar29 = uVar29 << (uVar25 & 0xff);
        uVar30 = *(uint *)(&DAT_0018c4e0 + local_40 * 8);
        if (-1 < (int)uVar17) {
          uVar29 = 0;
        }
        uVar31 = uVar29 + uVar22;
        uVar15 = (uVar7 & uVar21) + uVar15 + (uint)CARRY4(uVar29,uVar22);
        uVar22 = uVar30 >> (uVar14 & 0xff) |
                 *(int *)(&DAT_0018c4e4 + local_40 * 8) << (uVar25 & 0xff);
        uVar7 = uVar30 << (uVar25 & 0xff);
        if (-1 < (int)uVar17) {
          uVar22 = uVar30 << (uVar17 & 0xff);
          uVar7 = 0;
        }
        uVar25 = (uVar22 - uVar15) - (uint)(uVar7 < uVar31);
        uVar17 = local_50;
        if (uVar15 < uVar25 || uVar25 - uVar15 < (uint)(uVar31 <= uVar7 - uVar31)) {
          uVar25 = (uint)((ulonglong)uVar31 * 0xfffffffe);
          if ((uint)(uVar25 + uVar7 < 2) <=
              -(uVar22 + ((int)((ulonglong)uVar31 * 0xfffffffe >> 0x20) - uVar31) + uVar15 * -2 +
                         (uint)CARRY4(uVar25,uVar7))) goto LAB_0050aaa0;
          if (uVar31 == 0 && uVar15 == 0) goto LAB_0050a992;
        }
        uVar25 = uVar31 - 1;
        uVar15 = uVar15 - (uVar31 == 0);
        uVar22 = (uVar22 - uVar15) - (uint)(uVar7 < uVar25);
        if (uVar15 <= uVar22 && (uint)(uVar7 - uVar25 <= uVar25) <= uVar15 - uVar22)
        goto LAB_0050a992;
        pcVar24[uVar12] = (char)uVar28 + '1';
        if (uVar12 == 0) goto LAB_0050a882;
        cVar13 = pcVar24[uVar19];
        uVar23 = uVar19;
        goto LAB_0050a860;
      }
      iVar26 = local_40;
      uVar17 = uVar29;
    } while (0 < local_40);
    local_40 = iVar27 + -2;
    uVar9 = (uint)((ulonglong)uVar22 * 10);
    uVar12 = iVar20 - 0x55;
    uVar22 = (int)((ulonglong)uVar22 * 10 >> 0x20) + (uVar7 & uVar21) * 10;
    bVar18 = (byte)(uVar9 >> (uVar25 & 0xff)) | (byte)(uVar22 << (uVar14 & 0xff));
    if (-1 < (int)uVar12) {
      bVar18 = (byte)(uVar22 >> (uVar12 & 0xff));
    }
    uVar9 = uVar9 & uVar31;
    pcVar24[local_50] = bVar18 + 0x30;
    uVar22 = uVar22 & uVar21;
    uVar17 = uVar19 + 2;
    if (uVar22 != 0 || uVar22 < (10 < uVar9)) {
      if ((int)uVar17 < (int)param_3) {
        uVar7 = 0;
        local_44 = 10;
        do {
          uVar28 = local_44;
          uVar19 = local_50;
          uVar29 = uVar7;
          uVar17 = (uint)((ulonglong)uVar9 * 10);
          local_44 = (uint)((ulonglong)uVar28 * 10);
          uVar22 = (int)((ulonglong)uVar9 * 10 >> 0x20) + uVar22 * 10;
          local_40 = local_40 + -1;
          bVar18 = (byte)(uVar17 >> (uVar25 & 0xff)) | (byte)(uVar22 << (uVar14 & 0xff));
          if (-1 < (int)uVar12) {
            bVar18 = (byte)(uVar22 >> (uVar12 & 0xff));
          }
          pcVar24[uVar19 + 1] = bVar18 + 0x30;
          uVar7 = (int)((ulonglong)uVar28 * 10 >> 0x20) + uVar29 * 10;
          uVar22 = uVar22 & uVar21;
          uVar9 = uVar17 & uVar31;
          if (uVar22 < uVar7 || uVar7 - uVar22 < (uint)(uVar9 <= local_44)) {
            uVar17 = uVar19 + 2;
            goto LAB_0050a992;
          }
          local_50 = uVar19 + 1;
        } while ((int)(uVar19 + 2) < (int)param_3);
        uVar25 = uVar19 + 1;
        local_50 = uVar19 + 2;
      }
      else {
        uVar28 = 1;
        local_44 = 10;
        uVar7 = 0;
        uVar29 = 0;
        uVar25 = local_50;
        local_50 = uVar17;
      }
      uVar14 = (uVar15 - uVar7) - (uint)(uVar30 < local_44);
      uVar17 = local_50;
      if ((uVar7 <= uVar15 && (uint)(uVar30 <= local_44) <= uVar7 - uVar15) &&
         (uVar7 <= uVar14 && (uint)(uVar30 - local_44 <= local_44) <= uVar7 - uVar14)) {
        uVar14 = (uVar15 - uVar22) - (uint)(uVar30 < uVar9);
        if ((uVar22 < uVar14 || uVar14 - uVar22 < (uint)(uVar9 <= uVar30 - uVar9)) &&
           (uVar21 = (uint)((ulonglong)uVar9 * 0xfffffffe),
           uVar31 = ((int)((ulonglong)uVar9 * 0xfffffffe >> 0x20) - uVar9) + uVar22 * -2 +
                    uVar15 + CARRY4(uVar21,uVar30),
           uVar14 = (int)((ulonglong)uVar28 * 0x14 >> 0x20) + uVar29 * 0x14,
           uVar14 < uVar31 ||
           uVar31 - uVar14 < (uint)((uint)((ulonglong)uVar28 * 0x14) <= uVar21 + uVar30))) {
LAB_0050aaa0:
          uVar23 = param_6[3];
          local_40 = local_40 + iVar16;
          if (uVar23 < local_50) {
            (**(code **)*param_6)(param_6,local_50);
            uVar23 = param_6[3];
          }
          goto LAB_0050aabe;
        }
        if (uVar7 < uVar22 || uVar22 - uVar7 < (uint)(local_44 <= uVar9)) {
          uVar14 = uVar9 - local_44;
          uVar22 = (uVar22 - uVar7) - (uint)(uVar9 < local_44);
          uVar7 = (uVar15 - uVar22) - (uint)(uVar30 < uVar14);
          if (uVar7 < uVar22 || uVar22 - uVar7 < (uint)(uVar30 - uVar14 <= uVar14)) {
            pcVar24[uVar25] = bVar18 + 0x31;
            iVar20 = local_50 - 2;
            do {
              if (pcVar24[iVar20 + 1] < ':') break;
              pcVar24[iVar20 + 1] = '0';
              pcVar24[iVar20] = pcVar24[iVar20] + '\x01';
              iVar26 = iVar20 + 2;
              iVar20 = iVar20 + -1;
            } while (2 < iVar26);
            if ('9' < *pcVar24) {
              *pcVar24 = '1';
              if (uVar8 == 2) {
                pcVar24[local_50] = '0';
                local_50 = uVar25 + 2;
              }
              else {
                iVar16 = iVar11 * -8 + 0x15d;
              }
            }
            goto LAB_0050aaa0;
          }
        }
      }
    }
LAB_0050a992:
    local_40 = local_40 + uVar17 + iVar11 * -8 + 0x15b;
    if ((int)(param_5 << 0xd) < 0) {
      fVar33 = (float)dVar34;
      uVar6 = 0;
      param_1 = (uint)fVar33 & 0x7fffff;
      if ((uint)fVar33 >> 0x17 != 0) {
        param_1 = param_1 + 0x800000;
      }
      uVar23 = ((uint)fVar33 >> 0x17) - 0x96;
      if ((uint)fVar33 >> 0x17 == 0) {
        uVar23 = 0xffffff6b;
      }
    }
    FUN_0050abd0(param_1,uVar6,uVar23,0);
  }
  if ((uVar8 != 2) && ((param_5 & 0x100000) == 0)) {
    uVar23 = param_6[2];
    if (uVar23 != 0) {
      do {
        if (*(char *)(param_6[1] + -1 + uVar23) != '0') {
          uVar6 = param_6[3];
          if (uVar6 < uVar23) {
            (**(code **)*param_6)(param_6,uVar23);
            uVar6 = param_6[3];
          }
          goto LAB_0050aaf6;
        }
        uVar23 = uVar23 - 1;
        local_40 = local_40 + 1;
      } while (uVar23 != 0);
    }
    uVar6 = param_6[3];
    uVar23 = 0;
LAB_0050aaf6:
    if (uVar6 < uVar23) {
      uVar23 = uVar6;
    }
    param_6[2] = uVar23;
  }
  return local_40;
  while( true ) {
    pcVar24[uVar23] = '0';
    cVar13 = pcVar24[uVar23 - 1] + '\x01';
    pcVar24[uVar23 - 1] = cVar13;
    iVar20 = uVar23 + 1;
    uVar23 = uVar23 - 1;
    if (iVar20 < 3) break;
LAB_0050a860:
    if (cVar13 < ':') break;
  }
LAB_0050a882:
  if ('9' < *pcVar24) {
    *pcVar24 = '1';
    if (uVar8 == 2) {
      local_50 = uVar9 + 1;
      pcVar24[uVar19 + 1] = '0';
    }
    else {
      iVar16 = iVar11 * -8 + 0x15d;
    }
  }
  goto LAB_0050aaa0;
}


// ==== 0050abd0  FUN_0050abd0  size=2578

/* WARNING: Removing unreachable block (ram,0x0050aca8) */
/* WARNING: Removing unreachable block (ram,0x0050b3a0) */

void FUN_0050abd0(uint param_1,int param_2,int param_3,undefined4 param_4,int param_5,uint param_6,
                 undefined4 *param_7,int *param_8)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined ***pppuVar4;
  char cVar5;
  byte bVar6;
  uint *puVar7;
  undefined ***pppuVar8;
  undefined **ppuVar9;
  undefined *puVar10;
  undefined **ppuVar11;
  uint uVar12;
  uint uVar13;
  undefined ***pppuVar14;
  undefined ***pppuVar15;
  undefined ***pppuVar16;
  undefined *puVar17;
  uint uVar18;
  int iVar19;
  undefined **ppuVar20;
  undefined *puVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  undefined1 uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  bool bVar32;
  bool bVar33;
  undefined ***local_2c0;
  uint local_288;
  undefined **local_284;
  undefined4 *local_280;
  undefined **local_27c;
  undefined **local_278;
  undefined4 local_274 [33];
  undefined **local_1f0;
  undefined **local_1ec;
  undefined **local_1e8;
  undefined **local_1e4;
  undefined **local_1e0;
  undefined *local_1dc [33];
  undefined **local_158;
  undefined **local_154;
  undefined4 *local_150;
  uint local_14c;
  uint local_148;
  undefined4 local_144 [33];
  undefined **local_c0;
  undefined **local_bc;
  uint *local_b8;
  undefined **local_b4;
  undefined **local_b0;
  uint local_ac;
  uint local_a8;
  undefined **local_28;
  
  uVar27 = 1;
  local_b4 = (undefined **)0x0;
  local_284 = &PTR_FUN_0027ca04_1_0058fac4;
  local_14c = 0;
  local_28 = (undefined **)0x0;
  local_b0 = (undefined **)0x20;
  local_c0 = (undefined **)0x0;
  local_148 = 0x20;
  local_158 = (undefined **)0x0;
  local_1e0 = (undefined **)0x20;
  local_1e4 = (undefined **)0x0;
  local_1f0 = (undefined **)0x0;
  local_278 = (undefined **)0x20;
  local_27c = (undefined **)0x0;
  if (param_5 != 0) {
    uVar27 = 2;
  }
  uVar29 = param_2 << uVar27 | (param_1 >> 1) >> (uVar27 ^ 0x1f);
  uVar23 = param_1 << uVar27;
  local_280 = local_274;
  local_1ec = local_284;
  local_1e8 = local_1dc;
  local_154 = local_284;
  local_150 = local_144;
  local_bc = local_284;
  local_b8 = &local_ac;
  if (param_3 < 0) {
    if (*param_8 < 0) {
      FUN_0050c16a(&local_bc,-*param_8);
      ppuVar11 = local_b4;
      if (local_1e0 < local_b4) {
        (*(code *)*local_1ec)(&local_1ec,local_b4);
        local_1e4 = local_1e0;
        if (ppuVar11 <= local_1e0) {
          local_1e4 = ppuVar11;
        }
LAB_0050b476:
        memmove(local_1e8,local_b8,(int)ppuVar11 << 2);
      }
      else {
        local_1e4 = local_b4;
        if (local_b4 != (undefined **)0x0) goto LAB_0050b476;
      }
      ppuVar11 = local_b4;
      local_158 = local_28;
      if (param_5 == 0) {
        local_2c0 = (undefined ***)0x0;
      }
      else {
        if (local_278 < local_b4) {
          (*(code *)*local_284)(&local_284,local_b4);
          local_27c = local_278;
          if (ppuVar11 <= local_278) {
            local_27c = ppuVar11;
          }
LAB_0050b530:
          memmove(local_280,local_b8,(int)ppuVar11 << 2);
        }
        else {
          local_27c = local_b4;
          if (local_b4 != (undefined **)0x0) goto LAB_0050b530;
        }
        local_1f0 = local_28;
        local_2c0 = &local_284;
        FUN_0050c0e8(local_2c0,1);
      }
      if (local_b4 != (undefined **)0x0) {
        uVar1 = 0;
        ppuVar11 = (undefined **)0x0;
        do {
          uVar3 = (ulonglong)(uVar23 & 0xfffffffe) * (ulonglong)local_b8[(int)ppuVar11] +
                  (uVar1 & 0xffffffff);
          uVar1 = (ulonglong)uVar29 * (ulonglong)local_b8[(int)ppuVar11] + (uVar1 >> 0x20) +
                  (uVar3 >> 0x20);
          local_b8[(int)ppuVar11] = (uint)uVar3;
          ppuVar11 = (undefined **)((int)ppuVar11 + 1);
        } while (local_b4 != ppuVar11);
        if (uVar1 != 0) {
          do {
            uVar23 = (uint)(uVar1 >> 0x20);
            ppuVar11 = (undefined **)((int)local_b4 + 1);
            if (local_b0 < ppuVar11) {
              (*(code *)*local_bc)(&local_bc);
              ppuVar11 = (undefined **)((int)local_b4 + 1);
            }
            local_b8[(int)local_b4] = (uint)uVar1;
            uVar1 = (ulonglong)uVar23;
            local_b4 = ppuVar11;
          } while (uVar23 != 0);
        }
      }
      *local_150 = 1;
      if (local_148 == 0) {
        (*(code *)*local_154)(&local_154,1);
      }
      local_c0 = (undefined **)0x0;
      local_14c = (uint)(local_148 != 0);
      FUN_0050c0e8(&local_154,uVar27 - param_3);
    }
    else {
      if (uVar29 == 0) {
        local_b4 = (undefined **)0x1;
      }
      else {
        local_b4 = (undefined **)0x2;
        local_a8 = uVar29;
      }
      local_28 = (undefined **)0x0;
      if (0x1f < (uVar29 != 0)) {
        local_b4 = local_b0;
      }
      local_ac = uVar23;
      FUN_0050c16a(&local_154,*param_8);
      FUN_0050c0e8(&local_154,uVar27 - param_3);
      *local_1e8 = (undefined *)0x1;
      if (local_1e0 == (undefined **)0x0) {
        (*(code *)*local_1ec)(&local_1ec,1);
      }
      local_2c0 = (undefined ***)0x0;
      local_158 = (undefined **)0x0;
      local_1e4 = (undefined **)(uint)(local_1e0 != (undefined **)0x0);
      if (param_5 != 0) {
        *local_280 = 2;
        if (local_278 == (undefined **)0x0) {
          (*(code *)*local_284)(&local_284,1);
        }
        local_1f0 = (undefined **)0x0;
        local_27c = (undefined **)(uint)(local_278 != (undefined **)0x0);
        local_2c0 = &local_284;
      }
    }
  }
  else {
    if (uVar29 == 0) {
      local_b4 = (undefined **)0x1;
    }
    else {
      local_b4 = (undefined **)0x2;
      local_a8 = uVar29;
    }
    local_28 = (undefined **)0x0;
    if (0x1f < (uVar29 != 0)) {
      local_b4 = local_b0;
    }
    local_ac = uVar23;
    FUN_0050c0e8(&local_bc,param_3);
    *local_1e8 = (undefined *)0x1;
    if (local_1e0 == (undefined **)0x0) {
      (*(code *)*local_1ec)(&local_1ec,1);
    }
    local_158 = (undefined **)0x0;
    local_1e4 = (undefined **)(uint)(local_1e0 != (undefined **)0x0);
    FUN_0050c0e8(&local_1ec,param_3);
    if (param_5 == 0) {
      local_2c0 = (undefined ***)0x0;
    }
    else {
      *local_280 = 1;
      if (local_278 == (undefined **)0x0) {
        (*(code *)*local_284)(&local_284,1);
      }
      local_1f0 = (undefined **)0x0;
      local_27c = (undefined **)(uint)(local_278 != (undefined **)0x0);
      local_2c0 = &local_284;
      FUN_0050c0e8(local_2c0,param_3 + 1);
    }
    FUN_0050c16a(&local_154,*param_8);
    FUN_0050c0e8(&local_154,uVar27);
  }
  if ((int)param_6 < 0) {
    iVar26 = param_7[1];
    pppuVar8 = local_2c0 + 1;
    pppuVar15 = local_2c0 + 2;
    pppuVar16 = local_2c0;
    pppuVar4 = pppuVar15;
    pppuVar14 = pppuVar8;
    if (local_2c0 == (undefined ***)0x0) {
      pppuVar14 = &local_1e8;
      pppuVar15 = &local_1e4;
      pppuVar4 = (undefined ***)0x8;
      pppuVar16 = &local_1ec;
    }
    uVar23 = ~param_1 & 1;
    uVar27 = 0;
    do {
      bVar6 = FUN_0050c244(&local_bc,&local_154);
      iVar30 = (int)local_158 + (int)local_1e4;
      iVar22 = (int)local_28 + (int)local_b4;
      bVar33 = SBORROW4(iVar22,iVar30);
      iVar24 = iVar22 - iVar30;
      bVar32 = iVar22 == iVar30;
      if (bVar32) {
        iVar30 = (int)local_1e4 - 1;
        iVar19 = (int)local_b4 - 1;
        uVar29 = iVar19 - iVar30 & ~(iVar19 - iVar30 >> 0x1f);
        if ((int)uVar29 < (int)local_b4) {
          ppuVar11 = local_1e8 + (int)local_1e4;
          iVar30 = (int)local_1e4 + uVar29 + ~(uint)local_b4;
          iVar19 = uVar29 - 1;
          ppuVar9 = local_b4;
          do {
            ppuVar11 = ppuVar11 + -1;
            if ((undefined *)local_b8[(int)ppuVar9 - 1] != *ppuVar11) {
              iVar30 = -1;
              if (*ppuVar11 <= (undefined *)local_b8[(int)ppuVar9 - 1]) {
                iVar30 = 1;
              }
              goto LAB_0050afc0;
            }
            ppuVar9 = (undefined **)((int)ppuVar9 - 1);
          } while ((int)uVar29 < (int)ppuVar9);
        }
        bVar33 = SBORROW4(iVar19,iVar30);
        iVar24 = iVar19 - iVar30;
        bVar32 = iVar19 == iVar30;
        if (!bVar32) goto LAB_0050afb8;
        iVar30 = 0;
      }
      else {
LAB_0050afb8:
        iVar30 = -1;
        if (!bVar32 && iVar24 < 0 == bVar33) {
          iVar30 = 1;
        }
      }
LAB_0050afc0:
      ppuVar11 = pppuVar16[0x25];
      iVar19 = (int)ppuVar11 + (int)*pppuVar15;
      iVar24 = iVar22;
      if (iVar22 < iVar19) {
        iVar24 = iVar19;
      }
      iVar28 = (int)local_c0 + local_14c;
      if (iVar24 + 1 < iVar28) {
        iVar24 = -1;
      }
      else if (iVar28 < iVar24) {
        iVar24 = 1;
      }
      else {
        ppuVar9 = local_28;
        if ((int)ppuVar11 < (int)local_28) {
          ppuVar9 = ppuVar11;
        }
        if ((int)local_c0 < (int)ppuVar9) {
          ppuVar9 = local_c0;
        }
        if ((int)ppuVar9 < iVar28) {
          puVar7 = local_150 + local_14c;
          iVar24 = iVar28;
          uVar12 = 0;
          do {
            puVar7 = puVar7 + -1;
            puVar21 = (undefined *)0x0;
            if (((int)local_28 < iVar24) && (iVar24 <= iVar22)) {
              puVar21 = (undefined *)local_b8[(iVar24 + -1) - (int)local_28];
            }
            puVar10 = (undefined *)0x0;
            if ((int)ppuVar11 < iVar24) {
              puVar17 = (undefined *)0x0;
              if (iVar24 <= iVar19) {
                puVar17 = (*pppuVar14)[(iVar24 + -1) - (int)ppuVar11];
              }
              bVar32 = CARRY4((uint)puVar17,(uint)puVar21);
              puVar21 = puVar17 + (int)puVar21;
              uVar13 = (uint)bVar32;
            }
            else {
              uVar13 = 0;
            }
            if (((int)local_c0 < iVar24) && (iVar24 <= iVar28)) {
              puVar10 = (undefined *)*puVar7;
            }
            if (uVar12 <= uVar13 && (uint)(puVar21 <= puVar10) <= uVar12 - uVar13) {
              iVar24 = 1;
              goto LAB_0050b0e0;
            }
            uVar29 = (int)puVar10 - (int)puVar21;
            if ((uint)(uVar29 < 2) <= -((uVar12 - uVar13) - (uint)(puVar10 < puVar21))) {
              iVar24 = -1;
              goto LAB_0050b0e0;
            }
            iVar24 = iVar24 + -1;
            uVar12 = uVar29;
          } while ((int)ppuVar9 < iVar24);
        }
        else {
          uVar29 = 0;
        }
        iVar24 = 0;
        if (uVar29 != 0) {
          iVar24 = -1;
        }
      }
LAB_0050b0e0:
      uVar29 = uVar27 + 1;
      *(byte *)(iVar26 + uVar27) = bVar6 + 0x30;
      if ((iVar30 < (int)uVar23) || (0 < (int)(iVar24 + uVar23))) goto LAB_0050b1d4;
      if (local_b4 != (undefined **)0x0) {
        ppuVar11 = (undefined **)0x0;
        uVar27 = 0;
        do {
          lVar2 = (ulonglong)local_b8[(int)ppuVar11] * 10 + (ulonglong)uVar27;
          uVar27 = (uint)((ulonglong)lVar2 >> 0x20);
          local_b8[(int)ppuVar11] = (uint)lVar2;
          ppuVar11 = (undefined **)((int)ppuVar11 + 1);
        } while (local_b4 != ppuVar11);
        if (uVar27 != 0) {
          ppuVar11 = (undefined **)((int)local_b4 + 1);
          if (local_b0 < ppuVar11) {
            (*(code *)*local_bc)(&local_bc);
            ppuVar11 = (undefined **)((int)local_b4 + 1);
          }
          local_b8[(int)local_b4] = uVar27;
          local_b4 = ppuVar11;
        }
      }
      if (local_1e4 != (undefined **)0x0) {
        ppuVar11 = (undefined **)0x0;
        puVar21 = (undefined *)0x0;
        do {
          lVar2 = ZEXT48(local_1e8[(int)ppuVar11]) * 10 + ZEXT48(puVar21);
          puVar21 = (undefined *)((ulonglong)lVar2 >> 0x20);
          local_1e8[(int)ppuVar11] = (undefined *)lVar2;
          ppuVar11 = (undefined **)((int)ppuVar11 + 1);
        } while (local_1e4 != ppuVar11);
        if (puVar21 != (undefined *)0x0) {
          ppuVar11 = (undefined **)((int)local_1e4 + 1);
          if (local_1e0 < ppuVar11) {
            (*(code *)*local_1ec)(&local_1ec);
            ppuVar11 = (undefined **)((int)local_1e4 + 1);
          }
          local_1e8[(int)local_1e4] = puVar21;
          local_1e4 = ppuVar11;
        }
      }
      uVar27 = uVar29;
      if ((local_2c0 != (undefined ***)0x0) && (ppuVar11 = *pppuVar4, ppuVar11 != (undefined **)0x0)
         ) {
        ppuVar9 = (undefined **)0x0;
        puVar21 = (undefined *)0x0;
        do {
          lVar2 = ZEXT48((*pppuVar8)[(int)ppuVar9]) * 10 + ZEXT48(puVar21);
          puVar21 = (undefined *)((ulonglong)lVar2 >> 0x20);
          (*pppuVar8)[(int)ppuVar9] = (undefined *)lVar2;
          ppuVar9 = (undefined **)((int)ppuVar9 + 1);
        } while (ppuVar11 != ppuVar9);
        if (puVar21 != (undefined *)0x0) {
          ppuVar11 = local_2c0[2];
          ppuVar9 = (undefined **)((int)ppuVar11 + 1);
          if (local_2c0[3] < ppuVar9) {
            (*(code *)**pppuVar16)(local_2c0);
            ppuVar11 = *pppuVar4;
            ppuVar9 = (undefined **)((int)ppuVar11 + 1);
          }
          ppuVar20 = *pppuVar8;
          *pppuVar4 = ppuVar9;
          ppuVar20[(int)ppuVar11] = puVar21;
        }
      }
    } while( true );
  }
  iVar26 = param_6 - 1;
  *param_8 = *param_8 - iVar26;
  if (param_6 == 0) {
    if (local_14c != 0) {
      uVar27 = 0;
      uVar23 = 0;
      do {
        lVar2 = (ulonglong)(uint)local_150[uVar27] * 10 + (ulonglong)uVar23;
        uVar23 = (uint)((ulonglong)lVar2 >> 0x20);
        local_150[uVar27] = (int)lVar2;
        uVar27 = uVar27 + 1;
      } while (local_14c != uVar27);
      if (uVar23 != 0) {
        uVar27 = local_14c + 1;
        if (local_148 < uVar27) {
          (*(code *)*local_154)(&local_154);
          uVar27 = local_14c + 1;
        }
        local_150[local_14c] = uVar23;
        local_14c = uVar27;
      }
    }
    iVar26 = (int)local_28 + (int)local_b4;
    iVar24 = (int)local_c0 + local_14c;
    if (iVar26 + 1 < iVar24) {
LAB_0050b306:
      uVar25 = 0x30;
    }
    else if (iVar24 < iVar26) {
LAB_0050b36c:
      uVar25 = 0x31;
    }
    else {
      ppuVar11 = local_28;
      if ((int)local_c0 < (int)local_28) {
        ppuVar11 = local_c0;
      }
      if (iVar24 <= (int)ppuVar11) goto LAB_0050b306;
      puVar7 = local_150 + local_14c;
      iVar30 = iVar24;
      uVar27 = 0;
      do {
        puVar7 = puVar7 + -1;
        uVar23 = 0;
        if (((int)local_28 < iVar30) && (iVar30 <= iVar26)) {
          uVar23 = local_b8[~(uint)local_28 + iVar30];
        }
        uVar12 = 0;
        uVar29 = (uint)CARRY4(uVar23,uVar23);
        if (((int)local_c0 < iVar30) && (iVar30 <= iVar24)) {
          uVar12 = *puVar7;
        }
        if (uVar27 <= uVar29 && (uint)(uVar23 * 2 <= uVar12) <= uVar27 - uVar29) goto LAB_0050b36c;
        uVar13 = uVar12 + uVar23 * -2;
        iVar30 = iVar30 + -1;
        uVar29 = uVar27 - uVar29;
        uVar23 = (uint)(uVar12 < uVar23 * 2);
        uVar25 = 0x30;
      } while (((int)ppuVar11 < iVar30) &&
              (uVar27 = uVar13, uVar29 == uVar23 && (uint)(1 < uVar13) <= uVar29 - uVar23));
    }
    iVar26 = param_7[2];
    uVar27 = iVar26 + 1;
    if ((uint)param_7[3] < uVar27) {
      (**(code **)*param_7)();
      iVar26 = param_7[2];
      uVar27 = iVar26 + 1;
    }
    param_7[2] = uVar27;
    *(undefined1 *)(param_7[1] + iVar26) = uVar25;
    goto LAB_0050b432;
  }
  uVar27 = param_7[3];
  if (uVar27 < param_6) {
    (**(code **)*param_7)(param_7,param_6);
    uVar27 = param_7[3];
  }
  if (param_6 <= uVar27) {
    uVar27 = param_6;
  }
  param_7[2] = uVar27;
  if (1 < (int)param_6) {
    iVar24 = 0;
    do {
      cVar5 = FUN_0050c244(&local_bc,&local_154);
      *(char *)(param_7[1] + iVar24) = cVar5 + '0';
      if (local_b4 != (undefined **)0x0) {
        ppuVar11 = (undefined **)0x0;
        uVar27 = 0;
        do {
          lVar2 = (ulonglong)local_b8[(int)ppuVar11] * 10 + (ulonglong)uVar27;
          uVar27 = (uint)((ulonglong)lVar2 >> 0x20);
          local_b8[(int)ppuVar11] = (uint)lVar2;
          ppuVar11 = (undefined **)((int)ppuVar11 + 1);
        } while (local_b4 != ppuVar11);
        if (uVar27 != 0) {
          ppuVar11 = (undefined **)((int)local_b4 + 1);
          if (local_b0 < ppuVar11) {
            (*(code *)*local_bc)(&local_bc);
            ppuVar11 = (undefined **)((int)local_b4 + 1);
          }
          local_b8[(int)local_b4] = uVar27;
          local_b4 = ppuVar11;
        }
      }
      iVar24 = iVar24 + 1;
    } while (iVar24 != iVar26);
  }
  local_288 = FUN_0050c244(&local_bc,&local_154);
  iVar24 = (int)local_28 + (int)local_b4;
  iVar30 = (int)local_c0 + local_14c;
  if (iVar30 <= iVar24 + 1) {
    if (iVar24 <= iVar30) {
      ppuVar11 = local_28;
      if ((int)local_c0 < (int)local_28) {
        ppuVar11 = local_c0;
      }
      bVar32 = false;
      if ((int)ppuVar11 < iVar30) {
        puVar7 = local_150 + local_14c;
        uVar27 = 0;
        iVar22 = iVar30;
        do {
          puVar7 = puVar7 + -1;
          uVar23 = 0;
          if (((int)local_28 < iVar22) && (iVar22 <= iVar24)) {
            uVar23 = local_b8[~(uint)local_28 + iVar22];
          }
          uVar29 = (uint)CARRY4(uVar23,uVar23);
          uVar12 = 0;
          if (((int)local_c0 < iVar22) && (iVar22 <= iVar30)) {
            uVar12 = *puVar7;
          }
          if (uVar27 <= uVar29 && (uint)(uVar23 * 2 <= uVar12) <= uVar27 - uVar29)
          goto LAB_0050aeae;
          uVar13 = uVar12 + uVar23 * -2;
          iVar19 = (uVar27 - uVar29) - (uint)(uVar12 < uVar23 * 2);
          if ((uint)(uVar13 < 2) <= (uint)-iVar19) goto LAB_0050b424;
          iVar22 = iVar22 + -1;
          uVar27 = uVar13;
        } while ((int)ppuVar11 < iVar22);
        bVar32 = uVar13 != 0 || iVar19 != 0;
      }
      if (((local_288 & 1) == 0) || (bVar32)) goto LAB_0050b424;
    }
LAB_0050aeae:
    if (local_288 == 9) {
      *(undefined1 *)(param_7[1] + iVar26) = 0x3a;
      if (1 < (int)param_6) {
        do {
          if (*(char *)(param_7[1] + iVar26) != ':') break;
          *(undefined1 *)(param_7[1] + iVar26) = 0x30;
          iVar24 = iVar26 + -1;
          *(char *)(param_7[1] + iVar26 + -1) = *(char *)(param_7[1] + iVar26 + -1) + '\x01';
          bVar32 = 0 < iVar26;
          iVar26 = iVar24;
        } while (iVar24 != 0 && bVar32);
      }
      if (*(char *)param_7[1] == ':') {
        *(char *)param_7[1] = '1';
        *param_8 = *param_8 + 1;
      }
      goto LAB_0050b432;
    }
    local_288 = local_288 + 1;
  }
LAB_0050b424:
  *(char *)(param_7[1] + iVar26) = (char)local_288 + '0';
LAB_0050b432:
  local_284 = &PTR_FUN_0027ca04_1_0058fac4;
  if (local_280 != local_274) {
    __wrap__ZdlPv();
  }
  local_1ec = &PTR_FUN_0027ca04_1_0058fac4;
  if (local_1e8 != local_1dc) {
    __wrap__ZdlPv();
  }
  local_154 = &PTR_FUN_0027ca04_1_0058fac4;
  if (local_150 != local_144) {
    __wrap__ZdlPv();
  }
  if (local_b8 != &local_ac) {
    local_bc = &PTR_FUN_0027ca04_1_0058fac4;
    __wrap__ZdlPv();
  }
  return;
LAB_0050b1d4:
  if (iVar30 < (int)uVar23) {
    if (0 < (int)(iVar24 + uVar23)) {
      iVar24 = (int)local_28 + (int)local_b4;
      iVar30 = (int)local_c0 + local_14c;
      if (iVar30 <= iVar24 + 1) {
        if (iVar24 <= iVar30) {
          ppuVar11 = local_28;
          if ((int)local_c0 < (int)local_28) {
            ppuVar11 = local_c0;
          }
          bVar32 = false;
          if ((int)ppuVar11 < iVar30) {
            puVar7 = local_150 + local_14c;
            iVar22 = iVar30;
            uVar23 = 0;
            do {
              puVar7 = puVar7 + -1;
              uVar12 = 0;
              if (((int)local_28 < iVar22) && (iVar22 <= iVar24)) {
                uVar12 = local_b8[~(uint)local_28 + iVar22];
              }
              uVar31 = 0;
              uVar13 = (uint)CARRY4(uVar12,uVar12);
              if (((int)local_c0 < iVar22) && (iVar22 <= iVar30)) {
                uVar31 = *puVar7;
              }
              if (uVar23 <= uVar13 && (uint)(uVar12 * 2 <= uVar31) <= uVar23 - uVar13)
              goto LAB_0050b29e;
              uVar18 = uVar31 + uVar12 * -2;
              iVar19 = (uVar23 - uVar13) - (uint)(uVar31 < uVar12 * 2);
              if ((uint)(uVar18 < 2) <= (uint)-iVar19) goto LAB_0050b312;
              iVar22 = iVar22 + -1;
              uVar23 = uVar18;
            } while ((int)ppuVar11 < iVar22);
            bVar32 = uVar18 != 0 || iVar19 != 0;
          }
          if (((bVar6 & 1) == 0) || (bVar32)) goto LAB_0050b312;
        }
LAB_0050b29e:
        *(byte *)(iVar26 + uVar27) = bVar6 + 0x31;
      }
    }
  }
  else {
    *(byte *)(iVar26 + uVar27) = bVar6 + 0x31;
  }
LAB_0050b312:
  uVar23 = param_7[3];
  if (uVar23 <= uVar27) {
    (**(code **)*param_7)(param_7,uVar29);
    uVar23 = param_7[3];
  }
  if (uVar23 <= uVar27) {
    uVar29 = uVar23;
  }
  param_7[2] = uVar29;
  *param_8 = *param_8 - uVar27;
  goto LAB_0050b432;
}


