// cxx-runtime-and-libs part 20 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004880b8  parseArray  [symbol]
//   00487ee4  parseNumber  [symbol]
//   004883b4  parseObject  [symbol]
//   00487ba0  parseString  [symbol]
//   0048788c  parseValue  [symbol]
//   0048d178  parse_chrono_format<char,fmt::v8::detail::tm_format_checker>  [symbol]
//   0048d5a4  parse_chrono_format<char,fmt::v8::detail::tm_writer<fmt::v8::appender,char>&>  [symbol]
//   004bd898  pbackfail  [symbol]
//   004bde9c  pbackfail  [symbol]
//   004c71c0  pbackfail  [symbol]
//   004c8148  pbackfail  [symbol]
//   004bd750  pbump  [symbol]
//   004bdd48  pbump  [symbol]
//   004bfe1c  peek  [symbol]
//   004c264c  peek  [symbol]
//   0049a6c8  posix_strerror_r  [symbol]
//   00497490  preserved_errno  [symbol]
//   00489d50  print_matrix<Eigen::Matrix<double,1,4,1,1,4>>  [symbol]
//   0040e270  print_matrix<Eigen::Matrix<double,3,1,0,3,1>>  [symbol]
//   0040d6a0  print_matrix<Eigen::Matrix<double,3,3,0,3,3>>  [symbol]
//   0040c52c  print_matrix<Eigen::Matrix<double,4,4,0,4,4>>  [symbol]
//   00485550  print_matrix<Eigen::Matrix<float,1,4,1,1,4>>  [symbol]
//   004f009c  promise  [symbol]
//   004bd38c  pubimbue  [symbol]
//   004bd984  pubimbue  [symbol]
//   004bd3e4  pubseekoff  [symbol]
//   004bd9dc  pubseekoff  [symbol]
//   004bd3f0  pubseekpos  [symbol]
//   004bd9e8  pubseekpos  [symbol]
//   004bd3d8  pubsetbuf  [symbol]
//   004bd9d0  pubsetbuf  [symbol]
//   004bd3fc  pubsync  [symbol]
//   004bd9f4  pubsync  [symbol]
//   0043758c  push_back  [symbol]
//   00457a7c  push_back  [symbol]
//   0048874c  push_back  [symbol]
//   004e9e5c  push_back  [symbol]
//   004ebb00  push_back  [symbol]
//   00441b9c  push_back<true,void>  [symbol]
//   004c476c  put  [symbol]
//   004c62d8  put  [symbol]
//   004d4460  put  [symbol]
//   004d47c4  put  [symbol]
//   004c0144  putback  [symbol]
//   004c2978  putback  [symbol]
//   004bc9d0  pword  [symbol]
//   004e8804  random_device  [symbol]
//   004bff0c  read  [symbol]
//   004c273c  read  [symbol]
//   0044d898  readFromProcCpuinfo  [symbol]
//   0044d27c  readFromProcCpuinfoLines  [symbol]
//   0044d1c0  readFromSysfs  [symbol]
//   004bfffc  readsome  [symbol]
//   004c282c  readsome  [symbol]
//   0040b63c  real_2x2_jacobi_svd<Eigen::Matrix<double,3,3,0,3,3>,double,long>  [symbol]
//   004e7f28  recursive_mutex  [symbol]
//   004e8178  recursive_timed_mutex  [symbol]
//   004bcabc  register_callback  [symbol]
//   00415e9c  rehash  [symbol]
//   00419d6c  rehash  [symbol]
//   0042ab94  rehash  [symbol]
//   0042b0fc  rehash  [symbol]
//   0043c630  rehash  [symbol]
//   0043d868  rehash  [symbol]
//   0043dd20  rehash  [symbol]
//   004418a4  rehash  [symbol]
//   0044c518  rehash  [symbol]
//   0047d290  rehash  [symbol]

// ==== 004880b8  parseArray  size=640

/* OVR::JSON::parseArray(char const*, char const**) */

byte * __thiscall OVR::JSON::parseArray(JSON *this,char *param_1,char **param_2)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  __shared_weak_count *p_Var4;
  long lVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  JSON *local_88;
  __shared_weak_count *local_80;
  JSON *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_78 = (JSON *)0x0;
  local_70 = (__shared_weak_count *)0x0;
  if (*param_1 == '[') {
    *(undefined4 *)(this + 0x18) = 5;
    pbVar8 = (byte *)(param_1 + 1);
    do {
      pbVar6 = pbVar8;
      pbVar8 = pbVar6 + 1;
    } while (*pbVar6 - 1 < 0x20);
    if (*pbVar6 == 0x5d) goto LAB_004882d0;
    local_70 = operator_new(0x70);
    local_78 = (JSON *)(local_70 + 0x18);
    *(undefined4 *)(local_70 + 0x30) = 6;
                    /* try { // try from 00488144 to 0058814b has its CatchHandler @ 00488224 */
    *(undefined8 *)(local_70 + 0x68) = 0;
    *(undefined8 *)(local_70 + 0x10) = 0;
    *(JSON **)(local_70 + 0x18) = local_78;
    *(JSON **)(local_70 + 0x20) = local_78;
    *(undefined8 *)(local_70 + 0x28) = 0;
    *(undefined8 *)(local_70 + 0x40) = 0;
    *(undefined8 *)(local_70 + 0x38) = 0;
    *(undefined8 *)(local_70 + 0x50) = 0;
    *(undefined8 *)(local_70 + 0x48) = 0;
    *(undefined8 *)(local_70 + 0x60) = 0;
    *(undefined8 *)(local_70 + 0x58) = 0;
    *(undefined ***)local_70 = &PTR____shared_ptr_emplace_0051b5b8;
    *(undefined8 *)(local_70 + 8) = 0;
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
    ::push_back((list<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
                 *)this,(shared_ptr *)&local_78);
    pbVar6 = pbVar6 + -1;
    do {
                    /* try { // try from 00488178 to 005881d7 has its CatchHandler @ 00488228 */
      pbVar6 = pbVar6 + 1;
    } while (*pbVar6 - 1 < 0x20);
    lVar5 = parseValue(local_78,(char *)pbVar6,param_2);
    if (lVar5 != 0) {
      pbVar8 = (byte *)(lVar5 + -1);
      do {
        pbVar8 = pbVar8 + 1;
        bVar1 = *pbVar8;
      } while (bVar1 - 1 < 0x20);
      while (bVar1 == 0x2c) {
        local_80 = operator_new(0x70);
        local_88 = (JSON *)(local_80 + 0x18);
        *(undefined ***)local_80 = &PTR____shared_ptr_emplace_0051b5b8;
        *(undefined8 *)(local_80 + 8) = 0;
                    /* try { // try from 004881d8 to 00588247 has its CatchHandler @ 00487f94 */
        *(undefined4 *)(local_80 + 0x30) = 6;
        *(undefined8 *)(local_80 + 0x40) = 0;
        *(undefined8 *)(local_80 + 0x38) = 0;
        *(undefined8 *)(local_80 + 0x50) = 0;
        *(undefined8 *)(local_80 + 0x48) = 0;
        *(undefined8 *)(local_80 + 0x60) = 0;
        *(undefined8 *)(local_80 + 0x58) = 0;
        *(undefined8 *)(local_80 + 0x68) = 0;
        *(undefined8 *)(local_80 + 0x10) = 0;
        *(JSON **)(local_80 + 0x18) = local_88;
        *(JSON **)(local_80 + 0x20) = local_88;
        *(undefined8 *)(local_80 + 0x28) = 0;
        std::__ndk1::
        list<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
        ::push_back((list<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
                     *)this,(shared_ptr *)&local_88);
        do {
          pbVar8 = pbVar8 + 1;
        } while (*pbVar8 - 1 < 0x20);
                    /* catch() { ... } // from try @ 00487ff4 with catch @ 00488220 */
        lVar5 = parseValue(local_88,(char *)pbVar8,param_2);
        p_Var4 = local_80;
                    /* catch() { ... } // from try @ 00488144 with catch @ 00488224 */
        if (lVar5 == 0) {
          pbVar8 = (byte *)0x0;
                    /* try { // try from 00488248 to 0058837f has its CatchHandler @ 00488248
                       catch() { ... } // from try @ 00488248 with catch @ 00488248
                       catch() { ... } // from try @ 00488398 with catch @ 00488248 */
          bVar3 = false;
          if (param_2 != (char **)0x0) {
            *param_2 = "Error: Failed to allocate memory";
          }
        }
        else {
                    /* catch() { ... } // from try @ 00488178 with catch @ 00488228 */
          pbVar8 = (byte *)(lVar5 + -1);
          do {
                    /* catch() { ... } // from try @ 00488098 with catch @ 0048822c */
            pbVar8 = pbVar8 + 1;
          } while (*pbVar8 - 1 < 0x20);
          bVar3 = true;
        }
        if ((local_80 != (__shared_weak_count *)0x0) &&
           (lVar5 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar5 == 0)) {
          (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
        }
        if (!bVar3) goto LAB_004882cc;
        bVar1 = *pbVar8;
      }
      if (bVar1 == 0x5d) {
        pbVar8 = pbVar8 + 1;
        goto LAB_004882d0;
      }
      if (param_2 != (char **)0x0) {
        pcVar7 = "Syntax Error: Missing ending bracket";
        goto LAB_004882a0;
      }
    }
  }
  else if (param_2 != (char **)0x0) {
    pcVar7 = "Syntax Error: Missing opening bracket";
LAB_004882a0:
    pbVar8 = (byte *)0x0;
    *param_2 = pcVar7;
    goto LAB_004882d0;
  }
LAB_004882cc:
  pbVar8 = (byte *)0x0;
LAB_004882d0:
  p_Var4 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar8;
}


// ==== 00487ee4  parseNumber  size=468

/* OVR::JSON::parseNumber(char const*) */

byte * __thiscall OVR::JSON::parseNumber(JSON *this,char *param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  cVar2 = *param_1;
  dVar10 = 0.0;
  pbVar1 = (byte *)param_1;
  if (cVar2 == '-') {
    pbVar1 = (byte *)(param_1 + 1);
  }
  pbVar8 = (byte *)(param_1 + 1);
  if (cVar2 != '-') {
    pbVar8 = (byte *)param_1;
  }
  if (*pbVar1 == 0x30) {
    pbVar8 = pbVar8 + 1;
  }
  uVar6 = (uint)*pbVar8;
  uVar4 = (uint)*pbVar8;
  if (uVar4 - 0x31 < 9) {
    dVar9 = 0.0;
    do {
      pbVar8 = pbVar8 + 1;
      uVar4 = (uint)*pbVar8;
      iVar7 = uVar6 - 0x30;
      uVar6 = (uint)*pbVar8;
                    /* catch() { ... } // from try @ 00487ebc with catch @ 00487f54 */
      dVar9 = (double)iVar7 + dVar9 * 10.0;
                    /* catch() { ... } // from try @ 00487db4 with catch @ 00487f58 */
    } while (uVar6 - 0x30 < 10);
  }
  else {
    dVar9 = 0.0;
  }
                    /* catch() { ... } // from try @ 00487c78 with catch @ 00487f6c */
                    /* catch() { ... } // from try @ 00487cd0 with catch @ 00487f70 */
  if (uVar4 == 0x2e) {
                    /* catch() { ... } // from try @ 00487ba0 with catch @ 00487f74 */
                    /* catch() { ... } // from try @ 00487bf4 with catch @ 00487f78 */
    bVar3 = pbVar8[1];
    if (9 < bVar3 - 0x30) {
      iVar7 = 0;
                    /* try { // try from 00487ff4 to 00587fff has its CatchHandler @ 00488220 */
      iVar5 = 1;
      dVar10 = 0.0;
      goto LAB_00488060;
    }
    dVar10 = 0.0;
                    /* catch() { ... } // from try @ 004881d8 with catch @ 00487f94 */
    pbVar8 = pbVar8 + 1;
    uVar6 = (uint)bVar3;
    do {
      pbVar8 = pbVar8 + 1;
      uVar4 = (uint)*pbVar8;
      dVar9 = (double)(int)(uVar6 - 0x30) + dVar9 * 10.0;
      dVar10 = dVar10 + -1.0;
      uVar6 = uVar4;
    } while (uVar4 - 0x30 < 10);
  }
  if ((uVar4 | 0x20) == 0x65) {
    bVar3 = pbVar8[1];
    if (bVar3 == 0x2d) {
      pbVar8 = pbVar8 + 2;
      iVar5 = -1;
    }
    else if (bVar3 == 0x2b) {
      iVar5 = 1;
      pbVar8 = pbVar8 + 2;
    }
    else {
      iVar5 = 1;
      pbVar8 = pbVar8 + 1;
    }
    uVar6 = (uint)*pbVar8;
    if (*pbVar8 - 0x30 < 10) {
      iVar7 = 0;
      do {
        pbVar8 = pbVar8 + 1;
        iVar7 = iVar7 * 10 + uVar6 + -0x30;
        uVar6 = (uint)*pbVar8;
      } while (uVar6 - 0x30 < 10);
    }
    else {
      iVar7 = 0;
    }
  }
  else {
    iVar7 = 0;
    iVar5 = 1;
  }
LAB_00488060:
  dVar11 = -dVar9;
  if (cVar2 != '-') {
    dVar11 = dVar9;
  }
  dVar10 = pow(10.0,dVar10 + (double)(iVar5 * iVar7));
  *(undefined4 *)(this + 0x18) = 3;
                    /* try { // try from 00488098 to 005880ab has its CatchHandler @ 0048822c */
  *(double *)(this + 0x50) = dVar11 * dVar10;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (this + 0x38),param_1,(long)pbVar8 - (long)param_1);
  return pbVar8;
}


// ==== 004883b4  parseObject  size=852

/* OVR::JSON::parseObject(char const*, char const**) */

byte * __thiscall OVR::JSON::parseObject(JSON *this,char *param_1,char **param_2)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  __shared_weak_count *p_Var3;
  long lVar4;
  __shared_weak_count *p_Var5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  JSON *local_68;
  __shared_weak_count *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_1 != '{') {
    pbVar9 = (byte *)0x0;
    if (param_2 != (char **)0x0) {
      *param_2 = "Syntax Error: Missing opening brace";
    }
    goto LAB_004886d4;
  }
  *(undefined4 *)(this + 0x18) = 6;
  pbVar9 = (byte *)(param_1 + 1);
  do {
    pbVar6 = pbVar9;
    pbVar9 = pbVar6 + 1;
  } while (*pbVar6 - 1 < 0x20);
  if (*pbVar6 == 0x7d) goto LAB_004886d4;
  local_60 = operator_new(0x70);
  local_68 = (JSON *)(local_60 + 0x18);
  *(undefined4 *)(local_60 + 0x30) = 6;
  *(undefined8 *)(local_60 + 0x68) = 0;
  *(undefined8 *)(local_60 + 0x10) = 0;
  *(JSON **)(local_60 + 0x18) = local_68;
  *(JSON **)(local_60 + 0x20) = local_68;
  *(undefined8 *)(local_60 + 0x28) = 0;
  *(undefined8 *)(local_60 + 0x40) = 0;
  *(undefined8 *)(local_60 + 0x38) = 0;
  *(undefined8 *)(local_60 + 0x50) = 0;
  *(undefined8 *)(local_60 + 0x48) = 0;
  *(undefined8 *)(local_60 + 0x60) = 0;
  *(undefined8 *)(local_60 + 0x58) = 0;
  *(undefined ***)local_60 = &PTR____shared_ptr_emplace_0051b5b8;
  *(undefined8 *)(local_60 + 8) = 0;
  std::__ndk1::
  list<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
  ::push_back((list<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
               *)this,(shared_ptr *)&local_68);
  pbVar6 = pbVar6 + -1;
  do {
    pbVar6 = pbVar6 + 1;
  } while (*pbVar6 - 1 < 0x20);
  lVar4 = parseString(local_68,(char *)pbVar6,param_2);
  if (lVar4 == 0) {
LAB_004886a0:
    pbVar9 = (byte *)0x0;
  }
  else {
    pbVar9 = (byte *)(lVar4 + -1);
    do {
      pbVar9 = pbVar9 + 1;
                    /* catch() { ... } // from try @ 00488380 with catch @ 00488490 */
    } while (*pbVar9 - 1 < 0x20);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (local_68 + 0x20),(basic_string *)(local_68 + 0x38));
    if (((byte)local_68[0x38] & 1) == 0) {
      *(undefined2 *)(local_68 + 0x38) = 0;
    }
    else {
      **(undefined1 **)(local_68 + 0x48) = 0;
      *(undefined8 *)(local_68 + 0x40) = 0;
    }
    if (*pbVar9 == 0x3a) {
      do {
        pbVar9 = pbVar9 + 1;
      } while (*pbVar9 - 1 < 0x20);
      lVar4 = parseValue(local_68,(char *)pbVar9,param_2);
      if (lVar4 != 0) {
        pbVar9 = (byte *)(lVar4 + -1);
        do {
          pbVar9 = pbVar9 + 1;
          uVar7 = (uint)*pbVar9;
        } while (*pbVar9 - 1 < 0x20);
        while (uVar7 == 0x2c) {
          p_Var5 = operator_new(0x70);
          p_Var3 = local_60;
          local_68 = (JSON *)(p_Var5 + 0x18);
          *(undefined ***)p_Var5 = &PTR____shared_ptr_emplace_0051b5b8;
          *(undefined8 *)(p_Var5 + 8) = 0;
          *(undefined4 *)(p_Var5 + 0x30) = 6;
          *(undefined8 *)(p_Var5 + 0x40) = 0;
          *(undefined8 *)(p_Var5 + 0x38) = 0;
          *(undefined8 *)(p_Var5 + 0x50) = 0;
          *(undefined8 *)(p_Var5 + 0x48) = 0;
          *(undefined8 *)(p_Var5 + 0x10) = 0;
          *(JSON **)(p_Var5 + 0x18) = local_68;
          *(JSON **)(p_Var5 + 0x20) = local_68;
          *(undefined8 *)(p_Var5 + 0x28) = 0;
          *(undefined8 *)(p_Var5 + 0x60) = 0;
          *(undefined8 *)(p_Var5 + 0x58) = 0;
          *(undefined8 *)(p_Var5 + 0x68) = 0;
          if (local_60 != (__shared_weak_count *)0x0) {
            p_Var1 = local_60 + 8;
            local_60 = p_Var5;
            lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var1);
            if (lVar4 == 0) {
              (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
            }
            p_Var5 = local_60;
            if (local_68 == (JSON *)0x0) goto LAB_004886a0;
          }
          local_60 = p_Var5;
          std::__ndk1::
          list<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
          ::push_back((list<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
                       *)this,(shared_ptr *)&local_68);
          do {
            pbVar9 = pbVar9 + 1;
          } while (*pbVar9 - 1 < 0x20);
          lVar4 = parseString(local_68,(char *)pbVar9,param_2);
          if (lVar4 == 0) goto LAB_004886a0;
          pbVar9 = (byte *)(lVar4 + -1);
          do {
            pbVar9 = pbVar9 + 1;
          } while (*pbVar9 - 1 < 0x20);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)(local_68 + 0x20),(basic_string *)(local_68 + 0x38));
          if (((byte)local_68[0x38] & 1) == 0) {
            *(undefined2 *)(local_68 + 0x38) = 0;
          }
          else {
            **(undefined1 **)(local_68 + 0x48) = 0;
            *(undefined8 *)(local_68 + 0x40) = 0;
          }
          if (*pbVar9 != 0x3a) goto LAB_00488664;
          do {
            pbVar9 = pbVar9 + 1;
          } while (*pbVar9 - 1 < 0x20);
          lVar4 = parseValue(local_68,(char *)pbVar9,param_2);
          if (lVar4 == 0) goto LAB_004886a0;
          pbVar9 = (byte *)(lVar4 + -1);
          do {
            pbVar9 = pbVar9 + 1;
            uVar7 = (uint)*pbVar9;
          } while (uVar7 - 1 < 0x20);
        }
        if (uVar7 == 0x7d) {
          pbVar9 = pbVar9 + 1;
          goto LAB_004886a4;
        }
        if (param_2 != (char **)0x0) {
          pcVar8 = "Syntax Error: Missing closing brace";
          goto LAB_00488674;
        }
      }
      goto LAB_004886a0;
    }
LAB_00488664:
    if (param_2 == (char **)0x0) goto LAB_004886a0;
    pcVar8 = "Syntax Error: Missing colon";
LAB_00488674:
    pbVar9 = (byte *)0x0;
    *param_2 = pcVar8;
  }
LAB_004886a4:
  p_Var3 = local_60;
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
LAB_004886d4:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar9;
}


// ==== 00487ba0  parseString  size=836

/* OVR::JSON::parseString(char const*, char const**) */

byte * __thiscall OVR::JSON::parseString(JSON *this,char *param_1,char **param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *__ptr;
  byte *pbVar3;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  
                    /* try { // try from 00487ba0 to 00587ba7 has its CatchHandler @ 00487f74 */
  if (*param_1 == '\"') {
    iVar9 = 1;
    pbVar6 = (byte *)(param_1 + 1);
    while ((bVar2 = *pbVar6, bVar2 != 0 && (bVar2 != 0x22))) {
      pbVar10 = pbVar6 + 1;
                    /* try { // try from 00487bf4 to 00587bff has its CatchHandler @ 00487f78 */
      if ((bVar2 == 0x5c) && (pbVar6[1] != 0)) {
        pbVar10 = pbVar6 + 2;
      }
      pbVar6 = pbVar10;
      iVar9 = iVar9 + 1;
    }
    __ptr = malloc((long)iVar9);
    pbVar10 = __ptr;
    pbVar6 = (byte *)(param_1 + 1);
    if (__ptr != (byte *)0x0) {
      do {
        for (; bVar2 = *pbVar6, bVar2 != 0x5c; pbVar6 = pbVar6 + 1) {
          if ((bVar2 == 0) || (bVar2 == 0x22)) {
            *pbVar10 = 0;
            pbVar10 = pbVar6 + 1;
            if (*pbVar6 != 0x22) {
              pbVar10 = pbVar6;
            }
                    /* try { // try from 00487ebc to 00587ed3 has its CatchHandler @ 00487f54 */
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(this + 0x38),(char *)__ptr);
            free(__ptr);
            *(undefined4 *)(this + 0x18) = 4;
                    /* try { // try from 00487ed4 to 00587f93 has its CatchHandler @ 00487af8 */
            return pbVar10;
          }
                    /* try { // try from 00487c78 to 00587c83 has its CatchHandler @ 00487f6c */
          *pbVar10 = bVar2;
          pbVar10 = pbVar10 + 1;
        }
        pbVar3 = pbVar6 + 1;
        bVar2 = *pbVar3;
        pbVar11 = pbVar10;
        switch((int)(char)bVar2) {
        case 0x6e:
          pbVar11 = pbVar10 + 1;
          *pbVar10 = 10;
          break;
        case 0x6f:
        case 0x70:
        case 0x71:
        case 0x73:
switchD_00487ca0_caseD_6f:
          if (bVar2 != 0) {
            *pbVar10 = bVar2;
            pbVar11 = pbVar10 + 1;
                    /* try { // try from 00487cd0 to 00587cdb has its CatchHandler @ 00487f70 */
          }
          break;
        case 0x72:
          pbVar11 = pbVar10 + 1;
          *pbVar10 = 0xd;
          break;
        case 0x74:
                    /* try { // try from 00487cdc to 00587db3 has its CatchHandler @ 00487af8 */
          pbVar11 = pbVar10 + 1;
          *pbVar10 = 9;
          break;
        case 0x75:
          uVar4 = 0;
          lVar5 = 2;
          do {
            bVar2 = pbVar6[lVar5];
            if ((int)(char)bVar2 - 0x30U < 10) {
              iVar9 = -0x30;
            }
            else if ((int)(char)bVar2 - 0x61U < 6) {
              iVar9 = -0x57;
            }
            else {
              if (5 < (int)(char)bVar2 - 0x41U) goto LAB_00487d40;
              iVar9 = -0x37;
            }
            lVar5 = lVar5 + 1;
            uVar4 = iVar9 + (char)bVar2 + uVar4 * 0x10;
          } while ((int)lVar5 != 6);
          lVar5 = 6;
LAB_00487d40:
          pbVar1 = pbVar6 + lVar5;
          pbVar3 = pbVar1 + -1;
          if ((uVar4 != 0) && ((uVar4 & 0xfffffc00) != 0xdc00)) {
            if ((uVar4 & 0xfffffc00) == 0xd800) {
              if ((*pbVar1 == 0x5c) && (pbVar1[1] == 0x75)) {
                lVar8 = 0;
                uVar7 = 0;
                pbVar6 = pbVar6 + lVar5 + 6;
                do {
                  bVar2 = pbVar1[lVar8 + 2];
                  if ((int)(char)bVar2 - 0x30U < 10) {
                    iVar9 = -0x30;
                  }
                  else if ((int)(char)bVar2 - 0x61U < 6) {
                    iVar9 = -0x57;
                    /* try { // try from 00487db4 to 00587dcb has its CatchHandler @ 00487f58 */
                  }
                  else {
                    if (5 < (int)(char)bVar2 - 0x41U) {
                      pbVar6 = pbVar1 + lVar8 + 2;
                      break;
                    }
                    iVar9 = -0x37;
                  }
                    /* try { // try from 00487dcc to 00587ebb has its CatchHandler @ 00487af8 */
                  lVar8 = lVar8 + 1;
                  uVar7 = iVar9 + (char)bVar2 + uVar7 * 0x10;
                } while ((int)lVar8 != 4);
                if (pbVar3 != pbVar6) {
                  pbVar3 = pbVar6 + -1;
                }
                if (uVar7 >> 10 == 0x37) {
                  uVar4 = (uVar7 & 0x3ff | (uVar4 & 0x3ff) << 10) + 0x10000;
LAB_00487e40:
                  bVar2 = (byte)uVar4;
                  uVar4 = uVar4 >> 6;
                  pbVar10[3] = bVar2 & 0x3f | 0x80;
                  lVar5 = 4;
LAB_00487e54:
                  bVar2 = (byte)uVar4;
                  uVar4 = uVar4 >> 6;
                  pbVar10[2] = bVar2 & 0x3f | 0x80;
                  goto LAB_00487e64;
                }
              }
            }
            else {
              if (uVar4 < 0x80) {
                lVar5 = 1;
              }
              else {
                if (0x7ff < uVar4) {
                  if (0xffff < uVar4) goto LAB_00487e40;
                  lVar5 = 3;
                  goto LAB_00487e54;
                }
                lVar5 = 2;
LAB_00487e64:
                bVar2 = (byte)uVar4;
                uVar4 = uVar4 >> 6;
                pbVar10[1] = bVar2 & 0x3f | 0x80;
              }
              *pbVar10 = (&UNK_00235e28)[lVar5] | (byte)uVar4;
              pbVar11 = pbVar10 + lVar5;
            }
          }
          break;
        default:
          if ((char)bVar2 == 0x62) {
            *pbVar10 = 8;
            pbVar11 = pbVar10 + 1;
          }
          else {
            if (bVar2 != 0x66) goto switchD_00487ca0_caseD_6f;
            *pbVar10 = 0xc;
            pbVar11 = pbVar10 + 1;
          }
        }
        pbVar10 = pbVar11;
        pbVar6 = pbVar3;
        if (*pbVar3 != 0) {
          pbVar6 = pbVar3 + 1;
        }
      } while( true );
    }
  }
  else if (param_2 != (char **)0x0) {
    *param_2 = "Syntax Error: Missing quote";
    return (byte *)0x0;
  }
  return (byte *)0x0;
}


// ==== 0048788c  parseValue  size=496

/* OVR::JSON::parseValue(char const*, char const**) */

void __thiscall OVR::JSON::parseValue(JSON *this,char *param_1,char **param_2)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  ulong *puVar5;
  uint uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  char *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_2 != (char **)0x0) {
    *param_2 = (char *)0x0;
  }
  if (param_1 == (char *)0x0) {
LAB_00487a50:
    pcVar4 = (char *)0x0;
  }
  else {
    iVar3 = strncmp(param_1,"null",4);
    if (iVar3 == 0) {
      *(undefined4 *)(this + 0x18) = 1;
    }
    else {
      iVar3 = strncmp(param_1,"false",5);
      if (iVar3 == 0) {
                    /* try { // try from 00487940 to 00587a73 has its CatchHandler @ 00487940
                       catch() { ... } // from try @ 00487940 with catch @ 00487940
                       catch() { ... } // from try @ 00487a8c with catch @ 00487940 */
        *(undefined4 *)(this + 0x18) = 2;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x38),"false");
        *(undefined8 *)(this + 0x50) = 0;
        pcVar4 = param_1 + 5;
        goto LAB_00487a54;
      }
      iVar3 = strncmp(param_1,"true",4);
      if (iVar3 != 0) {
        bVar1 = *param_1;
        if (bVar1 != 0x2d) {
          if (bVar1 == 0x22) {
            pcVar4 = (char *)parseString(this,param_1,param_2);
            goto LAB_00487a54;
          }
          uVar6 = (uint)bVar1;
          if (9 < uVar6 - 0x30) {
            if (uVar6 == 0x7b) {
              pcVar4 = (char *)parseObject(this,param_1,param_2);
              goto LAB_00487a54;
            }
            if (uVar6 == 0x5b) {
              pcVar4 = (char *)parseArray(this,param_1,param_2);
              goto LAB_00487a54;
            }
            FUN_002ca5f0(local_68,"Syntax Error: Invalid syntax: ");
            puVar5 = (ulong *)std::__ndk1::
                              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              ::append(local_68,param_1);
            local_40 = (char *)puVar5[2];
            uStack_48 = puVar5[1];
            local_50 = *puVar5;
            puVar5[1] = 0;
            puVar5[2] = 0;
            *puVar5 = 0;
            if (param_2 != (char **)0x0) {
              pcVar4 = (char *)((ulong)&local_50 | 1);
              if ((local_50 & 1) != 0) {
                pcVar4 = local_40;
              }
              *param_2 = pcVar4;
            }
            if ((local_50 & 1) != 0) {
              operator_delete(local_40);
            }
            if (((byte)local_68[0] & 1) != 0) {
              operator_delete(local_58);
            }
            goto LAB_00487a50;
          }
        }
        pcVar4 = (char *)parseNumber(this,param_1);
        goto LAB_00487a54;
      }
      *(undefined4 *)(this + 0x18) = 2;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (this + 0x38),"true");
      *(undefined8 *)(this + 0x50) = 0x3ff0000000000000;
    }
    pcVar4 = param_1 + 4;
  }
LAB_00487a54:
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* try { // try from 00487a74 to 00587a8b has its CatchHandler @ 00487adc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar4);
}


// ==== 0048d178  parse_chrono_format<char,fmt::v8::detail::tm_format_checker>  size=448

/* char const* fmt::v8::detail::parse_chrono_format<char, fmt::v8::detail::tm_format_checker>(char
   const*, char const*, fmt::v8::detail::tm_format_checker&&) */

char * fmt::v8::detail::parse_chrono_format<char,fmt::v8::detail::tm_format_checker>
                 (char *param_1,char *param_2,tm_format_checker *param_3)

{
  char *pcVar1;
  format_error *this;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    if (pcVar1 == param_2) {
      return param_1;
    }
                    /* catch() { ... } // from try @ 0048d104 with catch @ 0048d1bc */
    if (*pcVar1 == '%') {
      if (pcVar1 + 1 == param_2) {
        this = (format_error *)__cxa_allocate_exception(0x10);
        format_error::format_error(this,"invalid format");
        goto LAB_0048d28c;
      }
                    /* catch() { ... } // from try @ 0048cfe0 with catch @ 0048d1dc */
      if (0x55 < (int)pcVar1[1] - 0x25U) goto switchD_0048d1fc_caseD_26;
                    /* catch() { ... } // from try @ 0048cf50 with catch @ 0048d1ec */
      pcVar2 = pcVar1 + 2;
                    /* catch() { ... } // from try @ 0048cec0 with catch @ 0048d1fc */
      switch((int)pcVar1[1]) {
      case 0x25:
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x46:
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x4d:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x5a:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x67:
      case 0x68:
      case 0x6a:
      case 0x6d:
      case 0x6e:
      case 0x70:
      case 0x72:
      case 0x74:
      case 0x75:
      case 0x77:
      case 0x78:
      case 0x79:
      case 0x7a:
        goto switchD_0048d1fc_caseD_25;
      case 0x45:
        if (pcVar2 == param_2) {
          this = (format_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0048d2f4 to 0058d2fb has its CatchHandler @ 0048d5a0 */
          format_error::format_error(this,"invalid format");
          goto LAB_0048d28c;
        }
        if ((0x36 < (int)pcVar1[2] - 0x43U) ||
           ((1L << ((ulong)((int)pcVar1[2] - 0x43U) & 0x3f) & 0x60000100600001U) == 0)) {
          this = (format_error *)__cxa_allocate_exception(0x10);
          format_error::format_error(this,"invalid format");
          goto LAB_0048d28c;
        }
        break;
      case 0x4f:
                    /* catch() { ... } // from try @ 0048ce5c with catch @ 0048d210 */
        if (pcVar2 == param_2) {
          this = (format_error *)__cxa_allocate_exception(0x10);
          format_error::format_error(this,"invalid format");
          goto LAB_0048d28c;
        }
                    /* catch() { ... } // from try @ 0048d4a8 with catch @ 0048d230 */
        if ((0x31 < (int)pcVar1[2] - 0x48U) ||
           ((1L << ((ulong)((int)pcVar1[2] - 0x48U) & 0x3f) & 0x2a0203000e823U) == 0)) {
          this = (format_error *)__cxa_allocate_exception(0x10);
          format_error::format_error(this,"invalid format");
          goto LAB_0048d28c;
        }
        break;
      case 0x51:
      case 0x71:
        tm_format_checker::unsupported();
      default:
switchD_0048d1fc_caseD_26:
        this = (format_error *)__cxa_allocate_exception(0x10);
        format_error::format_error(this,"invalid format");
LAB_0048d28c:
                    /* try { // try from 0048d28c to 0058d297 has its CatchHandler @ 0048d5a4 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(this,&format_error::typeinfo,format_error::~format_error);
      }
      pcVar2 = pcVar1 + 3;
    }
    else {
      if (*pcVar1 == '}') {
        return pcVar1;
      }
      pcVar2 = pcVar1 + 1;
                    /* catch() { ... } // from try @ 0048d070 with catch @ 0048d1cc */
    }
switchD_0048d1fc_caseD_25:
    param_1 = param_2;
    pcVar1 = pcVar2;
  } while( true );
}


// ==== 0048d5a4  parse_chrono_format<char,fmt::v8::detail::tm_writer<fmt::v8::appender,char>&>  size=1744

/* char const* fmt::v8::detail::parse_chrono_format<char,
   fmt::v8::detail::tm_writer<fmt::v8::appender, char>&>(char const*, char const*,
   fmt::v8::detail::tm_writer<fmt::v8::appender, char>&) */

char * fmt::v8::detail::
       parse_chrono_format<char,fmt::v8::detail::tm_writer<fmt::v8::appender,char>&>
                 (char *param_1,char *param_2,tm_writer *param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  format_error *this;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  char *pcVar9;
  undefined8 uVar10;
  char local_70 [4];
  char local_6c [4];
  long local_68;
  
                    /* catch() { ... } // from try @ 0048d28c with catch @ 0048d5a4 */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pcVar6 = param_1;
  if (param_1 != param_2) {
    pcVar7 = param_1;
    do {
      if (*pcVar7 != '%') {
        pcVar6 = pcVar7;
        if (*pcVar7 != '}') {
          pcVar9 = pcVar7 + 1;
          goto switchD_0048d66c_caseD_51;
        }
        break;
      }
      if (param_1 != pcVar7) {
        uVar10 = *(undefined8 *)(param_3 + 0x10);
        FUN_0031c7dc(uVar10,param_1,pcVar7);
        *(undefined8 *)(param_3 + 0x10) = uVar10;
      }
      pcVar6 = pcVar7 + 1;
      if (pcVar6 == param_2) {
        this = (format_error *)__cxa_allocate_exception(0x10);
        format_error::format_error(this,"invalid format");
        goto LAB_0048dbcc;
      }
      if (0x55 < (int)pcVar7[1] - 0x25U) {
switchD_0048d66c_caseD_26:
        this = (format_error *)__cxa_allocate_exception(0x10);
        format_error::format_error(this,"invalid format");
LAB_0048dbcc:
                    /* WARNING: Subroutine does not return */
        __cxa_throw(this,&format_error::typeinfo,format_error::~format_error);
      }
      pcVar9 = pcVar7 + 2;
      param_1 = pcVar9;
      switch((int)pcVar7[1]) {
      case 0x25:
        uVar10 = *(undefined8 *)(param_3 + 0x10);
        pcVar7 = pcVar9;
        goto LAB_0048d9a0;
      default:
        goto switchD_0048d66c_caseD_26;
      case 0x41:
        tm_writer<fmt::v8::appender,char>::on_full_weekday
                  ((tm_writer<fmt::v8::appender,char> *)param_3);
        break;
      case 0x42:
        tm_writer<fmt::v8::appender,char>::on_full_month
                  ((tm_writer<fmt::v8::appender,char> *)param_3);
        break;
      case 0x43:
        uVar10 = 0;
LAB_0048d8dc:
        tm_writer<fmt::v8::appender,char>::on_century
                  ((tm_writer<fmt::v8::appender,char> *)param_3,uVar10);
        param_1 = pcVar9;
        break;
      case 0x44:
        tm_writer<fmt::v8::appender,char>::on_us_date((tm_writer<fmt::v8::appender,char> *)param_3);
        break;
      case 0x45:
        if (pcVar9 == param_2) {
          this = (format_error *)__cxa_allocate_exception(0x10);
          format_error::format_error(this,"invalid format");
          goto LAB_0048dbcc;
        }
        cVar3 = pcVar7[2];
        pcVar9 = pcVar7 + 3;
        param_1 = pcVar9;
        if (cVar3 < 'c') {
          if (cVar3 == 'C') {
            uVar10 = 1;
            goto LAB_0048d8dc;
          }
          if (cVar3 == 'X') {
            uVar10 = 1;
            goto LAB_0048d748;
          }
          if (cVar3 != 'Y') {
LAB_0048dc38:
            this = (format_error *)__cxa_allocate_exception(0x10);
            format_error::format_error(this,"invalid format");
            goto LAB_0048dbcc;
          }
          tm_writer<fmt::v8::appender,char>::on_year((tm_writer<fmt::v8::appender,char> *)param_3,1)
          ;
        }
        else {
          if (cVar3 == 'c') {
            uVar10 = 1;
            goto LAB_0048d880;
          }
          if (cVar3 == 'x') {
            uVar10 = 1;
            goto LAB_0048d6bc;
          }
          if (cVar3 != 'y') goto LAB_0048dc38;
          tm_writer<fmt::v8::appender,char>::on_offset_year
                    ((tm_writer<fmt::v8::appender,char> *)param_3);
        }
        break;
      case 0x46:
        tm_writer<fmt::v8::appender,char>::on_iso_date((tm_writer<fmt::v8::appender,char> *)param_3)
        ;
        break;
      case 0x47:
        lVar8 = tm_writer<fmt::v8::appender,char>::tm_iso_week_year
                          ((tm_writer<fmt::v8::appender,char> *)param_3);
        goto LAB_0048d83c;
      case 0x48:
        iVar5 = *(int *)(*(long *)(param_3 + 0x18) + 8);
        goto LAB_0048d9d8;
      case 0x49:
        iVar2 = *(int *)(*(long *)(param_3 + 0x18) + 8);
        if (0xb < iVar2) {
          iVar2 = iVar2 + -0xc;
        }
        iVar5 = 0xc;
        if (iVar2 != 0) {
          iVar5 = iVar2;
        }
        goto LAB_0048d9d8;
      case 0x4d:
        iVar5 = *(int *)(*(long *)(param_3 + 0x18) + 4);
        goto LAB_0048d9d8;
      case 0x4f:
        if (pcVar9 == param_2) {
          this = (format_error *)__cxa_allocate_exception(0x10);
          format_error::format_error(this,"invalid format");
          goto LAB_0048dbcc;
        }
        cVar3 = pcVar7[2];
        pcVar9 = pcVar7 + 3;
        iVar5 = (int)cVar3;
        param_1 = pcVar9;
        if (cVar3 < 'd') {
          switch(iVar5) {
          case 0x48:
            tm_writer<fmt::v8::appender,char>::on_24_hour
                      ((tm_writer<fmt::v8::appender,char> *)param_3,1);
            break;
          case 0x49:
            tm_writer<fmt::v8::appender,char>::on_12_hour
                      ((tm_writer<fmt::v8::appender,char> *)param_3,1);
            break;
          default:
switchD_0048d7ec_caseD_4a:
            this = (format_error *)__cxa_allocate_exception(0x10);
            format_error::format_error(this,"invalid format");
            goto LAB_0048dbcc;
          case 0x4d:
            tm_writer<fmt::v8::appender,char>::on_minute
                      ((tm_writer<fmt::v8::appender,char> *)param_3,1);
            break;
          case 0x53:
            tm_writer<fmt::v8::appender,char>::on_second
                      ((tm_writer<fmt::v8::appender,char> *)param_3,1);
            break;
          case 0x55:
            tm_writer<fmt::v8::appender,char>::on_dec0_week_of_year
                      ((tm_writer<fmt::v8::appender,char> *)param_3,1);
            break;
          case 0x56:
            tm_writer<fmt::v8::appender,char>::on_iso_week_of_year
                      ((tm_writer<fmt::v8::appender,char> *)param_3,1);
            break;
          case 0x57:
            tm_writer<fmt::v8::appender,char>::on_dec1_week_of_year
                      ((tm_writer<fmt::v8::appender,char> *)param_3,1);
          }
        }
        else if (cVar3 < 'u') {
          if (cVar3 == 'd') {
            tm_writer<fmt::v8::appender,char>::on_day_of_month
                      ((tm_writer<fmt::v8::appender,char> *)param_3,1);
          }
          else {
            if (iVar5 == 0x65) {
              uVar10 = 1;
              goto LAB_0048d8ec;
            }
            if (iVar5 != 0x6d) goto switchD_0048d7ec_caseD_4a;
            tm_writer<fmt::v8::appender,char>::on_dec_month
                      ((tm_writer<fmt::v8::appender,char> *)param_3,1);
          }
        }
        else if (cVar3 == 'u') {
          tm_writer<fmt::v8::appender,char>::on_dec1_weekday
                    ((tm_writer<fmt::v8::appender,char> *)param_3,1);
        }
        else if (cVar3 == 'w') {
          tm_writer<fmt::v8::appender,char>::on_dec0_weekday
                    ((tm_writer<fmt::v8::appender,char> *)param_3,1);
        }
        else {
          if (cVar3 != 'y') goto switchD_0048d7ec_caseD_4a;
          tm_writer<fmt::v8::appender,char>::on_short_year
                    ((tm_writer<fmt::v8::appender,char> *)param_3,1);
        }
        break;
      case 0x51:
      case 0x71:
        break;
      case 0x52:
        tm_writer<fmt::v8::appender,char>::on_24_hour_time
                  ((tm_writer<fmt::v8::appender,char> *)param_3);
        break;
      case 0x53:
        iVar5 = **(int **)(param_3 + 0x18);
        goto LAB_0048d9d8;
      case 0x54:
        tm_writer<fmt::v8::appender,char>::on_iso_time((tm_writer<fmt::v8::appender,char> *)param_3)
        ;
        break;
      case 0x55:
        iVar5 = *(int *)(*(long *)(param_3 + 0x18) + 0x1c) -
                *(int *)(*(long *)(param_3 + 0x18) + 0x18);
        goto LAB_0048d80c;
      case 0x56:
        iVar5 = tm_writer<fmt::v8::appender,char>::tm_iso_week_of_year
                          ((tm_writer<fmt::v8::appender,char> *)param_3);
        goto LAB_0048d9d8;
      case 0x57:
        iVar2 = *(int *)(*(long *)(param_3 + 0x18) + 0x18);
        iVar5 = -6;
        if (iVar2 != 0) {
          iVar5 = 1 - iVar2;
        }
        iVar5 = *(int *)(*(long *)(param_3 + 0x18) + 0x1c) + iVar5;
LAB_0048d80c:
        iVar5 = (iVar5 + 7) / 7;
        goto LAB_0048d9d8;
      case 0x58:
        uVar10 = 0;
LAB_0048d748:
        tm_writer<fmt::v8::appender,char>::on_loc_time
                  ((tm_writer<fmt::v8::appender,char> *)param_3,uVar10);
        param_1 = pcVar9;
                    /* catch() { ... } // from try @ 0048d6c4 with catch @ 0048d74c */
        break;
      case 0x59:
        lVar8 = (long)*(int *)(*(long *)(param_3 + 0x18) + 0x14) + 0x76c;
LAB_0048d83c:
        tm_writer<fmt::v8::appender,char>::write_year
                  ((tm_writer<fmt::v8::appender,char> *)param_3,lVar8);
        break;
      case 0x5a:
        tm_writer<fmt::v8::appender,char>::format_tz_name_impl<tm,0>
                  ((tm_writer<fmt::v8::appender,char> *)param_3,*(tm **)(param_3 + 0x18));
        break;
      case 0x61:
                    /* try { // try from 0048d6c4 to 0058d6ff has its CatchHandler @ 0048d74c */
        tm_writer<fmt::v8::appender,char>::on_abbr_weekday
                  ((tm_writer<fmt::v8::appender,char> *)param_3);
        break;
      case 0x62:
      case 0x68:
        tm_writer<fmt::v8::appender,char>::on_abbr_month
                  ((tm_writer<fmt::v8::appender,char> *)param_3);
        break;
      case 99:
        uVar10 = 0;
LAB_0048d880:
        tm_writer<fmt::v8::appender,char>::on_datetime
                  ((tm_writer<fmt::v8::appender,char> *)param_3,uVar10);
        param_1 = pcVar9;
        break;
      case 100:
        iVar5 = *(int *)(*(long *)(param_3 + 0x18) + 0xc);
        goto LAB_0048d9d8;
      case 0x65:
        uVar10 = 0;
LAB_0048d8ec:
        tm_writer<fmt::v8::appender,char>::on_day_of_month_space
                  ((tm_writer<fmt::v8::appender,char> *)param_3,uVar10);
        param_1 = pcVar9;
        break;
      case 0x67:
        lVar8 = tm_writer<fmt::v8::appender,char>::tm_iso_week_year
                          ((tm_writer<fmt::v8::appender,char> *)param_3);
        goto LAB_0048d97c;
      case 0x6a:
        iVar5 = *(int *)(*(long *)(param_3 + 0x18) + 0x1c) + 1;
        tm_writer<fmt::v8::appender,char>::write1
                  ((tm_writer<fmt::v8::appender,char> *)param_3,iVar5 / 100);
        iVar5 = iVar5 % 100;
        goto LAB_0048d9d8;
      case 0x6d:
        iVar5 = *(int *)(*(long *)(param_3 + 0x18) + 0x10) + 1;
        goto LAB_0048d9d8;
      case 0x6e:
        local_6c[0] = '\n';
        uVar10 = *(undefined8 *)(param_3 + 0x10);
        pcVar6 = local_6c;
        pcVar7 = (char *)((ulong)local_6c | 1);
        goto LAB_0048d9a0;
      case 0x70:
        tm_writer<fmt::v8::appender,char>::on_am_pm((tm_writer<fmt::v8::appender,char> *)param_3);
        break;
      case 0x72:
        tm_writer<fmt::v8::appender,char>::on_12_hour_time
                  ((tm_writer<fmt::v8::appender,char> *)param_3);
        break;
      case 0x74:
        local_70[0] = '\t';
        uVar10 = *(undefined8 *)(param_3 + 0x10);
        pcVar6 = local_70;
        pcVar7 = (char *)((ulong)local_70 | 1);
LAB_0048d9a0:
        FUN_0031c7dc(uVar10,pcVar6,pcVar7);
        *(undefined8 *)(param_3 + 0x10) = uVar10;
        break;
      case 0x75:
                    /* try { // try from 0048d700 to 0058d767 has its CatchHandler @ 0048d690 */
        iVar5 = 7;
        if (*(int *)(*(long *)(param_3 + 0x18) + 0x18) != 0) {
          iVar5 = *(int *)(*(long *)(param_3 + 0x18) + 0x18);
        }
        goto LAB_0048d714;
      case 0x77:
        iVar5 = *(int *)(*(long *)(param_3 + 0x18) + 0x18);
LAB_0048d714:
        tm_writer<fmt::v8::appender,char>::write1
                  ((tm_writer<fmt::v8::appender,char> *)param_3,iVar5);
        break;
      case 0x78:
        uVar10 = 0;
LAB_0048d6bc:
        tm_writer<fmt::v8::appender,char>::on_loc_date
                  ((tm_writer<fmt::v8::appender,char> *)param_3,uVar10);
        param_1 = pcVar9;
        break;
      case 0x79:
                    /* catch() { ... } // from try @ 0048d700 with catch @ 0048d690 */
        lVar8 = (long)*(int *)(*(long *)(param_3 + 0x18) + 0x14) + 0x76c;
LAB_0048d97c:
        lVar8 = lVar8 % 100;
        lVar1 = -lVar8;
        if (-1 < lVar8) {
          lVar1 = lVar8;
        }
        iVar5 = (int)lVar1;
LAB_0048d9d8:
        tm_writer<fmt::v8::appender,char>::write2
                  ((tm_writer<fmt::v8::appender,char> *)param_3,iVar5);
        break;
      case 0x7a:
        tm_writer<fmt::v8::appender,char>::write_utc_offset
                  ((tm_writer<fmt::v8::appender,char> *)param_3,
                   *(long *)(*(long *)(param_3 + 0x18) + 0x28));
      }
switchD_0048d66c_caseD_51:
      pcVar6 = param_2;
      pcVar7 = pcVar9;
    } while (pcVar9 != param_2);
    if (param_1 != pcVar6) {
      uVar10 = *(undefined8 *)(param_3 + 0x10);
      FUN_0031c7dc(uVar10,param_1,pcVar6);
      *(undefined8 *)(param_3 + 0x10) = uVar10;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return pcVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004bd898  pbackfail  size=8

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::pbackfail(int) */

undefined8 std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::pbackfail(int param_1)

{
                    /* try { // try from 004bd89c to 005bd8ab has its CatchHandler @ 004bf57c */
  return 0xffffffff;
}


// ==== 004bde9c  pbackfail  size=8

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::pbackfail(unsigned
   int) */

undefined8
std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::pbackfail(uint param_1)

{
  return 0xffffffff;
}


// ==== 004c71c0  pbackfail  size=112

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::pbackfail(int) */

int __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
pbackfail(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         int param_1)

{
  ulong uVar1;
  ulong uVar2;
  
                    /* try { // try from 004c71c4 to 005c71db has its CatchHandler @ 004c73c0 */
  uVar2 = *(ulong *)(this + 0x30);
  uVar1 = *(ulong *)(this + 0x58);
  if (*(ulong *)(this + 0x58) < uVar2) {
                    /* try { // try from 004c71dc to 005c725b has its CatchHandler @ 004c6eb0 */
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


// ==== 004c8148  pbackfail  size=96

/* std::__ndk1::basic_filebuf<char, std::__ndk1::char_traits<char> >::pbackfail(int) */

int __thiscall
std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::pbackfail
          (basic_filebuf<char,std::__ndk1::char_traits<char>> *this,int param_1)

{
  ulong uVar1;
  
  if ((*(long *)(this + 0x78) != 0) &&
     (uVar1 = *(ulong *)(this + 0x18), *(ulong *)(this + 0x10) < uVar1)) {
    if (param_1 == -1) {
      *(ulong *)(this + 0x18) = uVar1 - 1;
      return 0;
    }
    if ((((byte)this[0x98] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar1 - 1) == (param_1 & 0xffU))) {
      *(ulong *)(this + 0x18) = uVar1 - 1;
      *(char *)(uVar1 - 1) = (char)param_1;
      return param_1;
    }
  }
  return -1;
}


// ==== 004bd750  pbump  size=16

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::pbump(int) */

void __thiscall
std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::pbump
          (basic_streambuf<char,std::__ndk1::char_traits<char>> *this,int param_1)

{
  *(long *)(this + 0x30) = *(long *)(this + 0x30) + (long)param_1;
  return;
}


// ==== 004bdd48  pbump  size=16

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::pbump(int) */

void __thiscall
std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::pbump
          (basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,int param_1)

{
  *(long *)(this + 0x30) = *(long *)(this + 0x30) + (long)param_1 * 4;
  return;
}


// ==== 004bfe1c  peek  size=152

/* std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >::peek() */

uint __thiscall
std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::peek
          (basic_istream<char,std::__ndk1::char_traits<char>> *this)

{
  long *plVar1;
  uint uVar2;
  sentry local_18 [8];
  
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 004bfe2c to 005bfe3b has its CatchHandler @ 004bff0c */
  sentry::sentry(local_18,(basic_istream *)this,true);
                    /* try { // try from 004bfe3c to 005bfe4f has its CatchHandler @ 004bff08 */
  if (local_18[0] == (sentry)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    plVar1 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
    if ((byte *)plVar1[3] == (byte *)plVar1[4]) {
                    /* try { // try from 004bfe70 to 005bfe83 has its CatchHandler @ 004bff00 */
      uVar2 = (**(code **)(*plVar1 + 0x48))();
    }
    else {
                    /* try { // try from 004bfe60 to 005bfe6f has its CatchHandler @ 004bff04 */
      uVar2 = (uint)*(byte *)plVar1[3];
    }
                    /* try { // try from 004bfe94 to 005bfea3 has its CatchHandler @ 004bfefc */
    ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                    *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) |
                    (uint)(uVar2 == 0xffffffff) << 1);
  }
                    /* try { // try from 004bfea4 to 005bff63 has its CatchHandler @ 004bfdb4 */
  return uVar2;
}


// ==== 004c264c  peek  size=152

/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >::peek() */

int __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::peek
          (basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this)

{
  int iVar1;
  long *plVar2;
  sentry local_18 [8];
  
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 004c2668 to 005c2683 has its CatchHandler @ 004c2704 */
  sentry::sentry(local_18,(basic_istream *)this,true);
  if (local_18[0] == (sentry)0x0) {
    iVar1 = -1;
  }
  else {
    plVar2 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
    if ((int *)plVar2[3] == (int *)plVar2[4]) {
                    /* try { // try from 004c26a0 to 005c26a3 has its CatchHandler @ 004c2700 */
      iVar1 = (**(code **)(*plVar2 + 0x48))();
    }
    else {
      iVar1 = *(int *)plVar2[3];
    }
    ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                    *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) |
                    (uint)(iVar1 == -1) << 1);
  }
                    /* try { // try from 004c26d4 to 005c26fb has its CatchHandler @ 004c2704 */
  return iVar1;
}


// ==== 0049a6c8  posix_strerror_r  size=180

/* google::posix_strerror_r(int, char*, unsigned long) */

undefined8 google::posix_strerror_r(int param_1,char *param_2,ulong param_3)

{
  int iVar1;
  int *piVar2;
  char *__src;
  undefined4 *puVar3;
  
  if ((param_2 == (char *)0x0) || (param_3 == 0)) {
    puVar3 = (undefined4 *)__errno();
    *puVar3 = 0x16;
  }
  else {
    *param_2 = '\0';
    piVar2 = (int *)__errno();
    iVar1 = *piVar2;
    *piVar2 = 0;
    __src = (char *)__gnu_strerror_r(param_1,param_2,param_3);
    if (*piVar2 == 0) {
      *piVar2 = iVar1;
      param_2[param_3 - 1] = '\0';
      if (__src == (char *)0x0) {
        return 0;
      }
      if (__src == param_2) {
        return 0;
      }
      *param_2 = '\0';
      strncat(param_2,__src,param_3 - 1);
      return 0;
    }
    *param_2 = '\0';
  }
  return 0xffffffff;
}


// ==== 00497490  preserved_errno  size=12

/* google::LogMessage::preserved_errno() const */

undefined4 __thiscall google::LogMessage::preserved_errno(LogMessage *this)

{
  return **(undefined4 **)(this + 8);
}


// ==== 00489d50  print_matrix<Eigen::Matrix<double,1,4,1,1,4>>  size=920

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::internal::print_matrix<Eigen::Matrix<double, 1, 4, 1, 1, 4>
   >(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&, Eigen::Matrix<double, 1, 4,
   1, 1, 4> const&, Eigen::IOFormat const&) */

basic_ostream *
Eigen::internal::print_matrix<Eigen::Matrix<double,1,4,1,1,4>>
          (basic_ostream *param_1,Matrix *param_2,IOFormat *param_3)

{
  IOFormat *pIVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 local_1d0;
  byte local_1a0;
  ulong local_198;
  void *pvStack_190;
  undefined **local_188 [2];
  undefined **local_178;
  undefined **appuStack_170 [8];
  byte local_130;
  void *local_120;
  undefined **appuStack_108 [19];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  iVar8 = *(int *)(param_3 + 0xac);
  if (iVar8 == -2) {
    lVar6 = 0xf;
  }
  else if ((iVar8 == -1) || (lVar6 = (long)iVar8, iVar8 == 0)) {
    local_1d0 = 0;
    bVar3 = true;
    goto LAB_00489dd8;
  }
  bVar3 = false;
  local_1d0 = *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
  *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = lVar6;
LAB_00489dd8:
  if (((byte)param_3[0xb0] & 1) == 0) {
    lVar6 = 0;
    uVar9 = 0;
    do {
      FUN_002fd7e0(local_188,0x18);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)
                 ((long)local_188 + (long)local_188[0][-3]),
                 (basic_ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_178,
                 *(double *)(param_2 + lVar6));
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::str();
      if ((local_1a0 & 1) == 0) {
        uVar10 = (ulong)(local_1a0 >> 1);
        if ((long)(ulong)(local_1a0 >> 1) <= (long)uVar9) {
          uVar10 = uVar9;
        }
      }
      else {
        uVar10 = local_198;
        if ((long)local_198 <= (long)uVar9) {
          uVar10 = uVar9;
        }
        operator_delete(pvStack_190);
      }
      appuStack_108[0] = &PTR_FUN_0051c588;
      local_188[0] = &PTR_FUN_0051c538;
      local_178 = &PTR_FUN_0051c560;
      appuStack_170[0] = &PTR_FUN_0051c210;
      if ((local_130 & 1) != 0) {
        operator_delete(local_120);
      }
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_170);
      std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_188);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_108);
      lVar6 = lVar6 + 8;
      uVar9 = uVar10;
    } while (lVar6 != 0x20);
  }
  else {
    uVar10 = 0;
  }
  lVar6 = *(long *)(*(long *)param_1 + -0x18);
  iVar8 = *(int *)(param_1 + lVar6 + 0x90);
  uVar7 = *(undefined8 *)(param_1 + lVar6 + 0x18);
  if (iVar8 == -1) {
    std::__ndk1::ios_base::getloc();
    plVar5 = (long *)std::__ndk1::locale::use_facet
                               ((locale *)local_188,(id *)std::__ndk1::ctype<char>::id);
    cVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
    std::__ndk1::locale::~locale((locale *)local_188);
    iVar8 = (int)cVar4;
    *(int *)(param_1 + lVar6 + 0x90) = iVar8;
  }
  uVar9 = *(ulong *)(param_3 + 8);
  pIVar1 = *(IOFormat **)(param_3 + 0x10);
  if (((byte)*param_3 & 1) == 0) {
    pIVar1 = param_3 + 1;
    uVar9 = (ulong)((byte)*param_3 >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar1,uVar9);
  uVar9 = (ulong)((byte)param_3[0x30] >> 1);
  pIVar1 = param_3 + 0x31;
  if (((byte)param_3[0x30] & 1) != 0) {
    uVar9 = *(ulong *)(param_3 + 0x38);
    pIVar1 = *(IOFormat **)(param_3 + 0x40);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar1,uVar9);
  if (uVar10 != 0) {
    *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar10;
  }
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,*(double *)param_2);
  lVar6 = 8;
  do {
    uVar9 = (ulong)((byte)param_3[0x90] >> 1);
    pIVar1 = param_3 + 0x91;
    if (((byte)param_3[0x90] & 1) != 0) {
      uVar9 = *(ulong *)(param_3 + 0x98);
      pIVar1 = *(IOFormat **)(param_3 + 0xa0);
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pIVar1,uVar9);
    if (uVar10 != 0) {
      *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar10;
    }
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,
               *(double *)(param_2 + lVar6));
    lVar6 = lVar6 + 8;
  } while (lVar6 != 0x20);
  uVar9 = (ulong)((byte)param_3[0x48] >> 1);
  pIVar1 = param_3 + 0x49;
  if (((byte)param_3[0x48] & 1) != 0) {
    uVar9 = *(ulong *)(param_3 + 0x50);
    pIVar1 = *(IOFormat **)(param_3 + 0x58);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar1,uVar9);
  uVar9 = (ulong)((byte)param_3[0x18] >> 1);
  pIVar1 = param_3 + 0x19;
  if (((byte)param_3[0x18] & 1) != 0) {
    uVar9 = *(ulong *)(param_3 + 0x20);
    pIVar1 = *(IOFormat **)(param_3 + 0x28);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar1,uVar9);
  if (!bVar3) {
    *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = local_1d0;
  }
  if (uVar10 != 0) {
    *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)iVar8;
    *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar7;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040e270  print_matrix<Eigen::Matrix<double,3,1,0,3,1>>  size=940

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::internal::print_matrix<Eigen::Matrix<double, 3, 1, 0, 3, 1>
   >(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&, Eigen::Matrix<double, 3, 1,
   0, 3, 1> const&, Eigen::IOFormat const&) */

basic_ostream *
Eigen::internal::print_matrix<Eigen::Matrix<double,3,1,0,3,1>>
          (basic_ostream *param_1,Matrix *param_2,IOFormat *param_3)

{
  ulong uVar1;
  IOFormat *pIVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 local_1d8;
  byte local_1a0;
  ulong local_198;
  void *pvStack_190;
  undefined **local_188 [2];
  undefined **local_178;
  undefined **appuStack_170 [8];
  byte local_130;
  void *local_120;
  undefined **appuStack_108 [19];
  long local_70;
  
                    /* try { // try from 0040e274 to 0050e2f3 has its CatchHandler @ 0040dcd8 */
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  iVar9 = *(int *)(param_3 + 0xac);
  if (iVar9 == -2) {
    lVar7 = 0xf;
  }
  else if ((iVar9 == -1) || (lVar7 = (long)iVar9, iVar9 == 0)) {
    local_1d8 = 0;
    bVar4 = true;
    goto LAB_0040e2f8;
  }
  bVar4 = false;
  local_1d8 = *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
  *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = lVar7;
                    /* try { // try from 0040e2f4 to 0050e30b has its CatchHandler @ 0040eeb0 */
LAB_0040e2f8:
  if (((byte)param_3[0xb0] & 1) == 0) {
                    /* try { // try from 0040e30c to 0050e38f has its CatchHandler @ 0040dcd8 */
    lVar7 = 0;
    uVar10 = 0;
    do {
      FUN_002fd7e0(local_188,0x18);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)
                 ((long)local_188 + (long)local_188[0][-3]),
                 (basic_ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_178,
                 *(double *)(param_2 + lVar7));
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::str();
      if ((local_1a0 & 1) == 0) {
                    /* try { // try from 0040e390 to 0050e3a7 has its CatchHandler @ 0040ee70 */
        uVar11 = (ulong)(local_1a0 >> 1);
        if ((long)(ulong)(local_1a0 >> 1) <= (long)uVar10) {
          uVar11 = uVar10;
        }
      }
      else {
                    /* try { // try from 0040e3a8 to 0050e42f has its CatchHandler @ 0040dcd8 */
        uVar11 = local_198;
        if ((long)local_198 <= (long)uVar10) {
          uVar11 = uVar10;
        }
        operator_delete(pvStack_190);
      }
      appuStack_108[0] = &PTR_FUN_0051c588;
      local_188[0] = &PTR_FUN_0051c538;
      local_178 = &PTR_FUN_0051c560;
      appuStack_170[0] = &PTR_FUN_0051c210;
      if ((local_130 & 1) != 0) {
        operator_delete(local_120);
      }
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_170);
      std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_188);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_108);
      lVar7 = lVar7 + 8;
      uVar10 = uVar11;
    } while (lVar7 != 0x18);
  }
  else {
    uVar11 = 0;
  }
  lVar7 = *(long *)(*(long *)param_1 + -0x18);
  iVar9 = *(int *)(param_1 + lVar7 + 0x90);
  uVar8 = *(undefined8 *)(param_1 + lVar7 + 0x18);
  if (iVar9 == -1) {
                    /* try { // try from 0040e430 to 0050e447 has its CatchHandler @ 0040ee30 */
    std::__ndk1::ios_base::getloc();
    plVar6 = (long *)std::__ndk1::locale::use_facet
                               ((locale *)local_188,(id *)std::__ndk1::ctype<char>::id);
                    /* try { // try from 0040e448 to 0050e4c7 has its CatchHandler @ 0040dcd8 */
    cVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,0x20);
    std::__ndk1::locale::~locale((locale *)local_188);
    iVar9 = (int)cVar5;
    *(int *)(param_1 + lVar7 + 0x90) = iVar9;
  }
  uVar10 = *(ulong *)(param_3 + 8);
  pIVar2 = *(IOFormat **)(param_3 + 0x10);
  if (((byte)*param_3 & 1) == 0) {
    pIVar2 = param_3 + 1;
    uVar10 = (ulong)((byte)*param_3 >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar2,uVar10);
  uVar10 = 0;
  do {
    if (uVar10 != 0) {
      uVar1 = (ulong)((byte)param_3[0x78] >> 1);
      pIVar2 = param_3 + 0x79;
      if (((byte)param_3[0x78] & 1) != 0) {
        uVar1 = *(ulong *)(param_3 + 0x80);
        pIVar2 = *(IOFormat **)(param_3 + 0x88);
      }
                    /* try { // try from 0040e4c8 to 0050e4df has its CatchHandler @ 0040edf0 */
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (param_1,(char *)pIVar2,uVar1);
    }
    uVar1 = (ulong)((byte)param_3[0x30] >> 1);
    pIVar2 = param_3 + 0x31;
                    /* try { // try from 0040e4e0 to 0050e563 has its CatchHandler @ 0040dcd8 */
    if (((byte)param_3[0x30] & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 0x38);
      pIVar2 = *(IOFormat **)(param_3 + 0x40);
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pIVar2,uVar1);
    if (uVar11 != 0) {
      *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar11;
    }
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,
               *(double *)(param_2 + uVar10 * 8));
    uVar1 = (ulong)((byte)param_3[0x48] >> 1);
    pIVar2 = param_3 + 0x49;
    if (((byte)param_3[0x48] & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 0x50);
      pIVar2 = *(IOFormat **)(param_3 + 0x58);
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pIVar2,uVar1);
    if (uVar10 < 2) {
      uVar1 = (ulong)((byte)param_3[0x60] >> 1);
      pIVar2 = param_3 + 0x61;
      if (((byte)param_3[0x60] & 1) != 0) {
        uVar1 = *(ulong *)(param_3 + 0x68);
        pIVar2 = *(IOFormat **)(param_3 + 0x70);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (param_1,(char *)pIVar2,uVar1);
    }
                    /* try { // try from 0040e564 to 0050e57b has its CatchHandler @ 0040edb0 */
    uVar10 = uVar10 + 1;
  } while (uVar10 != 3);
                    /* try { // try from 0040e57c to 0050e5ff has its CatchHandler @ 0040dcd8 */
  uVar10 = (ulong)((byte)param_3[0x18] >> 1);
  pIVar2 = param_3 + 0x19;
  if (((byte)param_3[0x18] & 1) != 0) {
    uVar10 = *(ulong *)(param_3 + 0x20);
    pIVar2 = *(IOFormat **)(param_3 + 0x28);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar2,uVar10);
  if (!bVar4) {
    *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = local_1d8;
  }
  if (uVar11 != 0) {
    *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)iVar9;
    *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar8;
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* try { // try from 0040e600 to 0050e617 has its CatchHandler @ 0040ed70 */
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0040e618 to 0050e6a3 has its CatchHandler @ 0040dcd8 */
  __stack_chk_fail();
}


// ==== 0040d6a0  print_matrix<Eigen::Matrix<double,3,3,0,3,3>>  size=1096

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::internal::print_matrix<Eigen::Matrix<double, 3, 3, 0, 3, 3>
   >(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&, Eigen::Matrix<double, 3, 3,
   0, 3, 3> const&, Eigen::IOFormat const&) */

basic_ostream *
Eigen::internal::print_matrix<Eigen::Matrix<double,3,3,0,3,3>>
          (basic_ostream *param_1,Matrix *param_2,IOFormat *param_3)

{
  ulong uVar1;
  IOFormat *pIVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  Matrix *pMVar12;
  ulong uVar13;
  undefined8 local_1e0;
  byte local_1a0;
  ulong local_198;
  void *pvStack_190;
  undefined **local_188 [2];
  undefined **local_178;
  undefined **appuStack_170 [8];
  byte local_130;
  void *local_120;
  undefined **appuStack_108 [19];
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  iVar9 = *(int *)(param_3 + 0xac);
  if (iVar9 == -2) {
    lVar7 = 0xf;
  }
  else if ((iVar9 == -1) || (lVar7 = (long)iVar9, iVar9 == 0)) {
    local_1e0 = 0;
    bVar4 = true;
    goto LAB_0040d728;
  }
  bVar4 = false;
  local_1e0 = *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
  *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = lVar7;
LAB_0040d728:
  if (((byte)param_3[0xb0] & 1) == 0) {
    lVar7 = 0;
    uVar13 = 0;
    pMVar12 = param_2;
    do {
      lVar10 = 0;
      uVar11 = uVar13;
      do {
        FUN_002fd7e0(local_188,0x18);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)
                   ((long)local_188 + (long)local_188[0][-3]),
                   (basic_ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
        std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                  ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_178,
                   *(double *)(pMVar12 + lVar10));
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
        if ((local_1a0 & 1) == 0) {
          uVar13 = (ulong)(local_1a0 >> 1);
          if ((long)(ulong)(local_1a0 >> 1) <= (long)uVar11) {
            uVar13 = uVar11;
          }
        }
        else {
          uVar13 = local_198;
          if ((long)local_198 <= (long)uVar11) {
            uVar13 = uVar11;
          }
          operator_delete(pvStack_190);
        }
        appuStack_108[0] = &PTR_FUN_0051c588;
        local_188[0] = &PTR_FUN_0051c538;
        local_178 = &PTR_FUN_0051c560;
        appuStack_170[0] = &PTR_FUN_0051c210;
        if ((local_130 & 1) != 0) {
          operator_delete(local_120);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_170);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                  ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_188);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_108);
        lVar10 = lVar10 + 8;
        uVar11 = uVar13;
      } while (lVar10 != 0x18);
      pMVar12 = pMVar12 + 0x18;
      lVar7 = lVar7 + 1;
                    /* try { // try from 0040d848 to 0050d99b has its CatchHandler @ 0040d848
                       catch() { ... } // from try @ 0040d848 with catch @ 0040d848
                       catch() { ... } // from try @ 0040d9a8 with catch @ 0040d848
                       catch() { ... } // from try @ 0040d9e4 with catch @ 0040d848 */
    } while (lVar7 != 3);
  }
  else {
    uVar13 = 0;
  }
  lVar7 = *(long *)(*(long *)param_1 + -0x18);
  iVar9 = *(int *)(param_1 + lVar7 + 0x90);
  uVar8 = *(undefined8 *)(param_1 + lVar7 + 0x18);
  if (iVar9 == -1) {
    std::__ndk1::ios_base::getloc();
    plVar6 = (long *)std::__ndk1::locale::use_facet
                               ((locale *)local_188,(id *)std::__ndk1::ctype<char>::id);
    cVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,0x20);
    std::__ndk1::locale::~locale((locale *)local_188);
    iVar9 = (int)cVar5;
    *(int *)(param_1 + lVar7 + 0x90) = iVar9;
  }
  uVar11 = *(ulong *)(param_3 + 8);
  pIVar2 = *(IOFormat **)(param_3 + 0x10);
  if (((byte)*param_3 & 1) == 0) {
    pIVar2 = param_3 + 1;
    uVar11 = (ulong)((byte)*param_3 >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar2,uVar11);
  uVar11 = 0;
  pMVar12 = param_2 + 0x18;
  do {
    if (uVar11 != 0) {
      pIVar2 = param_3 + 0x79;
      uVar1 = (ulong)((byte)param_3[0x78] >> 1);
      if (((byte)param_3[0x78] & 1) != 0) {
        pIVar2 = *(IOFormat **)(param_3 + 0x88);
        uVar1 = *(ulong *)(param_3 + 0x80);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (param_1,(char *)pIVar2,uVar1);
    }
    pIVar2 = param_3 + 0x31;
    uVar1 = (ulong)((byte)param_3[0x30] >> 1);
    if (((byte)param_3[0x30] & 1) != 0) {
      pIVar2 = *(IOFormat **)(param_3 + 0x40);
      uVar1 = *(ulong *)(param_3 + 0x38);
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pIVar2,uVar1);
    if (uVar13 != 0) {
      *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar13;
    }
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,
               *(double *)(param_2 + uVar11 * 8));
    lVar7 = 0;
    do {
      uVar1 = (ulong)((byte)param_3[0x90] >> 1);
      pIVar2 = param_3 + 0x91;
                    /* try { // try from 0040d99c to 0050d9a7 has its CatchHandler @ 0040db14 */
      if (((byte)param_3[0x90] & 1) != 0) {
        uVar1 = *(ulong *)(param_3 + 0x98);
        pIVar2 = *(IOFormat **)(param_3 + 0xa0);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (param_1,(char *)pIVar2,uVar1);
                    /* try { // try from 0040d9a8 to 0050d9d7 has its CatchHandler @ 0040d848 */
      if (uVar13 != 0) {
        *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
        *(ulong *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar13;
      }
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,
                 *(double *)(pMVar12 + lVar7));
      lVar7 = lVar7 + 0x18;
                    /* try { // try from 0040d9d8 to 0050d9e3 has its CatchHandler @ 0040db10 */
    } while (lVar7 != 0x30);
                    /* try { // try from 0040d9e4 to 0050db2f has its CatchHandler @ 0040d848 */
    uVar1 = (ulong)((byte)param_3[0x48] >> 1);
    pIVar2 = param_3 + 0x49;
    if (((byte)param_3[0x48] & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 0x50);
      pIVar2 = *(IOFormat **)(param_3 + 0x58);
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pIVar2,uVar1);
    if (uVar11 < 2) {
      pIVar2 = param_3 + 0x61;
      uVar1 = (ulong)((byte)param_3[0x60] >> 1);
      if (((byte)param_3[0x60] & 1) != 0) {
        pIVar2 = *(IOFormat **)(param_3 + 0x70);
        uVar1 = *(ulong *)(param_3 + 0x68);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (param_1,(char *)pIVar2,uVar1);
    }
    uVar11 = uVar11 + 1;
    pMVar12 = pMVar12 + 8;
  } while (uVar11 != 3);
  uVar11 = (ulong)((byte)param_3[0x18] >> 1);
  pIVar2 = param_3 + 0x19;
  if (((byte)param_3[0x18] & 1) != 0) {
    uVar11 = *(ulong *)(param_3 + 0x20);
    pIVar2 = *(IOFormat **)(param_3 + 0x28);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar2,uVar11);
  if (!bVar4) {
    *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = local_1e0;
  }
  if (uVar13 != 0) {
    *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)iVar9;
    *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar8;
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040c52c  print_matrix<Eigen::Matrix<double,4,4,0,4,4>>  size=1092

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::internal::print_matrix<Eigen::Matrix<double, 4, 4, 0, 4, 4>
   >(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&, Eigen::Matrix<double, 4, 4,
   0, 4, 4> const&, Eigen::IOFormat const&) */

basic_ostream *
Eigen::internal::print_matrix<Eigen::Matrix<double,4,4,0,4,4>>
          (basic_ostream *param_1,Matrix *param_2,IOFormat *param_3)

{
  ulong uVar1;
  IOFormat *pIVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  Matrix *pMVar12;
  ulong uVar13;
  undefined8 local_1e0;
  byte local_1a0;
  ulong local_198;
  void *pvStack_190;
  undefined **local_188 [2];
  undefined **local_178;
  undefined **appuStack_170 [8];
  byte local_130;
  void *local_120;
  undefined **appuStack_108 [19];
  long local_70;
  
                    /* try { // try from 0040c544 to 0050c547 has its CatchHandler @ 0040c55c */
                    /* try { // try from 0040c548 to 0050c56f has its CatchHandler @ 0040c528 */
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 0040c544 with catch @ 0040c55c */
  iVar9 = *(int *)(param_3 + 0xac);
                    /* catch() { ... } // from try @ 0040c5e8 with catch @ 0040c570 */
  if (iVar9 == -2) {
    lVar7 = 0xf;
  }
  else if ((iVar9 == -1) || (lVar7 = (long)iVar9, iVar9 == 0)) {
    local_1e0 = 0;
    bVar4 = true;
    goto LAB_0040c5b4;
  }
  bVar4 = false;
  local_1e0 = *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
  *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = lVar7;
LAB_0040c5b4:
  if (((byte)param_3[0xb0] & 1) == 0) {
                    /* try { // try from 0040c5c8 to 0050c5d7 has its CatchHandler @ 0040c620 */
    lVar7 = 0;
    uVar13 = 0;
                    /* try { // try from 0040c5dc to 0050c5e7 has its CatchHandler @ 0040c608 */
                    /* try { // try from 0040c5e8 to 0050c643 has its CatchHandler @ 0040c570 */
    pMVar12 = param_2;
    do {
      lVar10 = 0;
      uVar11 = uVar13;
      do {
                    /* catch() { ... } // from try @ 0040c5dc with catch @ 0040c608 */
        FUN_002fd7e0(local_188,0x18);
                    /* catch() { ... } // from try @ 0040c5c8 with catch @ 0040c620 */
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)
                   ((long)local_188 + (long)local_188[0][-3]),
                   (basic_ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
        std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                  ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_178,
                   *(double *)(pMVar12 + lVar10));
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
        if ((local_1a0 & 1) == 0) {
          uVar13 = (ulong)(local_1a0 >> 1);
          if ((long)(ulong)(local_1a0 >> 1) <= (long)uVar11) {
            uVar13 = uVar11;
          }
        }
        else {
          uVar13 = local_198;
          if ((long)local_198 <= (long)uVar11) {
            uVar13 = uVar11;
          }
          operator_delete(pvStack_190);
        }
        appuStack_108[0] = &PTR_FUN_0051c588;
        local_188[0] = &PTR_FUN_0051c538;
        local_178 = &PTR_FUN_0051c560;
        appuStack_170[0] = &PTR_FUN_0051c210;
        if ((local_130 & 1) != 0) {
          operator_delete(local_120);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_170);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                  ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_188);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_108);
        lVar10 = lVar10 + 8;
        uVar11 = uVar13;
      } while (lVar10 != 0x20);
      pMVar12 = pMVar12 + 0x20;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 4);
  }
  else {
    uVar13 = 0;
  }
  lVar7 = *(long *)(*(long *)param_1 + -0x18);
  iVar9 = *(int *)(param_1 + lVar7 + 0x90);
  uVar8 = *(undefined8 *)(param_1 + lVar7 + 0x18);
  if (iVar9 == -1) {
    std::__ndk1::ios_base::getloc();
    plVar6 = (long *)std::__ndk1::locale::use_facet
                               ((locale *)local_188,(id *)std::__ndk1::ctype<char>::id);
    cVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,0x20);
    std::__ndk1::locale::~locale((locale *)local_188);
    iVar9 = (int)cVar5;
    *(int *)(param_1 + lVar7 + 0x90) = iVar9;
  }
  uVar11 = *(ulong *)(param_3 + 8);
  pIVar2 = *(IOFormat **)(param_3 + 0x10);
  if (((byte)*param_3 & 1) == 0) {
    pIVar2 = param_3 + 1;
    uVar11 = (ulong)((byte)*param_3 >> 1);
  }
                    /* try { // try from 0040c760 to 0050c8c3 has its CatchHandler @ 0040c760
                       catch() { ... } // from try @ 0040c760 with catch @ 0040c760
                       catch() { ... } // from try @ 0040c8cc with catch @ 0040c760 */
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar2,uVar11);
  uVar11 = 0;
  pMVar12 = param_2;
  do {
    if (uVar11 != 0) {
      pIVar2 = param_3 + 0x79;
      uVar1 = (ulong)((byte)param_3[0x78] >> 1);
      if (((byte)param_3[0x78] & 1) != 0) {
        pIVar2 = *(IOFormat **)(param_3 + 0x88);
        uVar1 = *(ulong *)(param_3 + 0x80);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (param_1,(char *)pIVar2,uVar1);
    }
    pIVar2 = param_3 + 0x31;
    uVar1 = (ulong)((byte)param_3[0x30] >> 1);
    if (((byte)param_3[0x30] & 1) != 0) {
      pIVar2 = *(IOFormat **)(param_3 + 0x40);
      uVar1 = *(ulong *)(param_3 + 0x38);
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pIVar2,uVar1);
    if (uVar13 != 0) {
      *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar13;
    }
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,
               *(double *)(param_2 + uVar11 * 8));
    lVar7 = 0x20;
    do {
      uVar1 = (ulong)((byte)param_3[0x90] >> 1);
      pIVar2 = param_3 + 0x91;
      if (((byte)param_3[0x90] & 1) != 0) {
        uVar1 = *(ulong *)(param_3 + 0x98);
        pIVar2 = *(IOFormat **)(param_3 + 0xa0);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (param_1,(char *)pIVar2,uVar1);
      if (uVar13 != 0) {
        *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
        *(ulong *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar13;
      }
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,
                 *(double *)(pMVar12 + lVar7));
      lVar7 = lVar7 + 0x20;
    } while (lVar7 != 0x80);
    uVar1 = (ulong)((byte)param_3[0x48] >> 1);
    pIVar2 = param_3 + 0x49;
    if (((byte)param_3[0x48] & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 0x50);
      pIVar2 = *(IOFormat **)(param_3 + 0x58);
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pIVar2,uVar1);
    if (uVar11 < 3) {
      pIVar2 = param_3 + 0x61;
      uVar1 = (ulong)((byte)param_3[0x60] >> 1);
      if (((byte)param_3[0x60] & 1) != 0) {
        pIVar2 = *(IOFormat **)(param_3 + 0x70);
        uVar1 = *(ulong *)(param_3 + 0x68);
      }
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (param_1,(char *)pIVar2,uVar1);
    }
    uVar11 = uVar11 + 1;
    pMVar12 = pMVar12 + 8;
  } while (uVar11 != 4);
                    /* try { // try from 0040c8c4 to 0050c8cb has its CatchHandler @ 0040c9c8 */
                    /* try { // try from 0040c8cc to 0050c9eb has its CatchHandler @ 0040c760 */
  uVar11 = (ulong)((byte)param_3[0x18] >> 1);
  pIVar2 = param_3 + 0x19;
  if (((byte)param_3[0x18] & 1) != 0) {
    uVar11 = *(ulong *)(param_3 + 0x20);
    pIVar2 = *(IOFormat **)(param_3 + 0x28);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar2,uVar11);
  if (!bVar4) {
    *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = local_1e0;
  }
  if (uVar13 != 0) {
    *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)iVar9;
    *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar8;
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00485550  print_matrix<Eigen::Matrix<float,1,4,1,1,4>>  size=920

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::internal::print_matrix<Eigen::Matrix<float, 1, 4, 1, 1, 4>
   >(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&, Eigen::Matrix<float, 1, 4,
   1, 1, 4> const&, Eigen::IOFormat const&) */

basic_ostream *
Eigen::internal::print_matrix<Eigen::Matrix<float,1,4,1,1,4>>
          (basic_ostream *param_1,Matrix *param_2,IOFormat *param_3)

{
  IOFormat *pIVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 local_1d0;
  byte local_1a0;
  ulong local_198;
  void *pvStack_190;
  undefined **local_188 [2];
  undefined **local_178;
  undefined **appuStack_170 [8];
  byte local_130;
  void *local_120;
  undefined **appuStack_108 [19];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  iVar8 = *(int *)(param_3 + 0xac);
  if (iVar8 == -2) {
    lVar6 = 6;
  }
  else if ((iVar8 == -1) || (lVar6 = (long)iVar8, iVar8 == 0)) {
    local_1d0 = 0;
    bVar3 = true;
    goto LAB_004855d8;
  }
  bVar3 = false;
  local_1d0 = *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
  *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = lVar6;
LAB_004855d8:
  if (((byte)param_3[0xb0] & 1) == 0) {
    lVar6 = 0;
    uVar9 = 0;
    do {
      FUN_002fd7e0(local_188,0x18);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)
                 ((long)local_188 + (long)local_188[0][-3]),
                 (basic_ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
      std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_178,
                 *(float *)(param_2 + lVar6));
      std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
      ::str();
      if ((local_1a0 & 1) == 0) {
        uVar10 = (ulong)(local_1a0 >> 1);
        if ((long)(ulong)(local_1a0 >> 1) <= (long)uVar9) {
          uVar10 = uVar9;
        }
      }
      else {
        uVar10 = local_198;
        if ((long)local_198 <= (long)uVar9) {
          uVar10 = uVar9;
        }
        operator_delete(pvStack_190);
      }
      appuStack_108[0] = &PTR_FUN_0051c588;
      local_188[0] = &PTR_FUN_0051c538;
      local_178 = &PTR_FUN_0051c560;
      appuStack_170[0] = &PTR_FUN_0051c210;
      if ((local_130 & 1) != 0) {
        operator_delete(local_120);
      }
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_170);
      std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_188);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_108);
      lVar6 = lVar6 + 4;
      uVar9 = uVar10;
    } while (lVar6 != 0x10);
  }
  else {
    uVar10 = 0;
  }
  lVar6 = *(long *)(*(long *)param_1 + -0x18);
  iVar8 = *(int *)(param_1 + lVar6 + 0x90);
  uVar7 = *(undefined8 *)(param_1 + lVar6 + 0x18);
  if (iVar8 == -1) {
    std::__ndk1::ios_base::getloc();
    plVar5 = (long *)std::__ndk1::locale::use_facet
                               ((locale *)local_188,(id *)std::__ndk1::ctype<char>::id);
    cVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
    std::__ndk1::locale::~locale((locale *)local_188);
    iVar8 = (int)cVar4;
    *(int *)(param_1 + lVar6 + 0x90) = iVar8;
  }
  uVar9 = *(ulong *)(param_3 + 8);
  pIVar1 = *(IOFormat **)(param_3 + 0x10);
  if (((byte)*param_3 & 1) == 0) {
    pIVar1 = param_3 + 1;
    uVar9 = (ulong)((byte)*param_3 >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar1,uVar9);
  uVar9 = (ulong)((byte)param_3[0x30] >> 1);
  pIVar1 = param_3 + 0x31;
  if (((byte)param_3[0x30] & 1) != 0) {
    uVar9 = *(ulong *)(param_3 + 0x38);
    pIVar1 = *(IOFormat **)(param_3 + 0x40);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar1,uVar9);
  if (uVar10 != 0) {
    *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar10;
  }
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,*(float *)param_2);
  lVar6 = 4;
  do {
    uVar9 = (ulong)((byte)param_3[0x90] >> 1);
    pIVar1 = param_3 + 0x91;
    if (((byte)param_3[0x90] & 1) != 0) {
      uVar9 = *(ulong *)(param_3 + 0x98);
      pIVar1 = *(IOFormat **)(param_3 + 0xa0);
    }
                    /* try { // try from 004857e0 to 005857e7 has its CatchHandler @ 0048589c */
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pIVar1,uVar9);
    if (uVar10 != 0) {
                    /* try { // try from 004857ec to 005857fb has its CatchHandler @ 00485880 */
      *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
                    /* try { // try from 004857fc to 005858af has its CatchHandler @ 00485404 */
      *(ulong *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar10;
    }
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,
               *(float *)(param_2 + lVar6));
    lVar6 = lVar6 + 4;
  } while (lVar6 != 0x10);
  uVar9 = (ulong)((byte)param_3[0x48] >> 1);
  pIVar1 = param_3 + 0x49;
  if (((byte)param_3[0x48] & 1) != 0) {
    uVar9 = *(ulong *)(param_3 + 0x50);
    pIVar1 = *(IOFormat **)(param_3 + 0x58);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar1,uVar9);
  uVar9 = (ulong)((byte)param_3[0x18] >> 1);
  pIVar1 = param_3 + 0x19;
  if (((byte)param_3[0x18] & 1) != 0) {
    uVar9 = *(ulong *)(param_3 + 0x20);
    pIVar1 = *(IOFormat **)(param_3 + 0x28);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pIVar1,uVar9);
  if (!bVar3) {
    *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = local_1d0;
  }
                    /* catch() { ... } // from try @ 004857ec with catch @ 00485880 */
  if (uVar10 != 0) {
    *(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = (int)(char)iVar8;
                    /* catch() { ... } // from try @ 004857e0 with catch @ 0048589c */
    *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = uVar7;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004f009c  promise  size=64

/* std::__ndk1::promise<void>::promise() */

void __thiscall std::__ndk1::promise<void>::promise(promise<void> *this)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x78);
  *(undefined4 *)(puVar1 + 0xe) = 0;
  *(undefined8 **)this = puVar1;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar1[0xd] = 0;
  puVar1[0xc] = 0;
  *puVar1 = &PTR_FUN_0051f4d8;
  puVar1[1] = 0;
  return;
}


// ==== 004bd38c  pubimbue  size=64

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::pubimbue(std::__ndk1::locale
   const&) */

void std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::pubimbue(locale *param_1)

{
  locale *in_x1;
  locale *in_x8;
  
                    /* catch() { ... } // from try @ 004bd2e8 with catch @ 004bd3a0 */
                    /* catch() { ... } // from try @ 004bd2d4 with catch @ 004bd3a4 */
                    /* catch() { ... } // from try @ 004bd2b4 with catch @ 004bd3a8 */
  (**(code **)(*(long *)param_1 + 0x10))();
                    /* catch() { ... } // from try @ 004bd2a4 with catch @ 004bd3ac */
                    /* catch() { ... } // from try @ 004bd288 with catch @ 004bd3b0 */
  locale::locale(in_x8,param_1 + 8);
                    /* catch() { ... } // from try @ 004bd318 with catch @ 004bd3b8 */
  locale::operator=(param_1 + 8,in_x1);
  return;
}


// ==== 004bd984  pubimbue  size=64

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t>
   >::pubimbue(std::__ndk1::locale const&) */

void std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::pubimbue
               (locale *param_1)

{
  locale *in_x1;
  locale *in_x8;
  
                    /* try { // try from 004bd98c to 005bd99b has its CatchHandler @ 004bf3d0 */
  (**(code **)(*(long *)param_1 + 0x10))();
                    /* try { // try from 004bd9ac to 005bd9bb has its CatchHandler @ 004bf56c */
  locale::locale(in_x8,param_1 + 8);
  locale::operator=(param_1 + 8,in_x1);
  return;
}


// ==== 004bd3e4  pubseekoff  size=12

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::pubseekoff(long long,
   std::__ndk1::ios_base::seekdir, unsigned int) */

void std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::pubseekoff(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x004bd3ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))();
  return;
}


// ==== 004bd9dc  pubseekoff  size=12

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::pubseekoff(long long,
   std::__ndk1::ios_base::seekdir, unsigned int) */

void std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::pubseekoff
               (long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x004bd9e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))();
  return;
}


// ==== 004bd3f0  pubseekpos  size=12

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char>
   >::pubseekpos(std::__ndk1::fpos<mbstate_t>, unsigned int) */

void std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::pubseekpos(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x004bd3f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))();
  return;
}


// ==== 004bd9e8  pubseekpos  size=12

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t>
   >::pubseekpos(std::__ndk1::fpos<mbstate_t>, unsigned int) */

void std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::pubseekpos
               (long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x004bd9f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 004bd9f0 to 005bd9ff has its CatchHandler @ 004bf568 */
  (**(code **)(*param_1 + 0x28))();
  return;
}


// ==== 004bd3d8  pubsetbuf  size=12

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::pubsetbuf(char*, long) */

void std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::pubsetbuf
               (char *param_1,long param_2)

{
                    /* WARNING: Could not recover jumptable at 0x004bd3e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x18))();
  return;
}


// ==== 004bd9d0  pubsetbuf  size=12

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::pubsetbuf(wchar_t*,
   long) */

void std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::pubsetbuf
               (wchar_t *param_1,long param_2)

{
                    /* try { // try from 004bd9d0 to 005bd9df has its CatchHandler @ 004bf2f0 */
                    /* WARNING: Could not recover jumptable at 0x004bd9d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x18))();
  return;
}


// ==== 004bd3fc  pubsync  size=12

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::pubsync() */

void __thiscall
std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::pubsync
          (basic_streambuf<char,std::__ndk1::char_traits<char>> *this)

{
                    /* WARNING: Could not recover jumptable at 0x004bd404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x30))();
  return;
}


// ==== 004bd9f4  pubsync  size=12

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::pubsync() */

void __thiscall
std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::pubsync
          (basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>> *this)

{
                    /* WARNING: Could not recover jumptable at 0x004bd9fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x30))();
  return;
}


// ==== 0043758c  push_back  size=296

/* folly::dynamic::push_back(folly::dynamic const&) */

void __thiscall folly::dynamic::push_back(dynamic *this,dynamic *param_1)

{
  ulong uVar1;
  dynamic *this_00;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  __split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&> a_Stack_70 [16];
  dynamic *local_60;
  long local_48;
  
                    /* try { // try from 004375a0 to 00537623 has its CatchHandler @ 004373a4 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(int *)this != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490("array",*(int *)this);
  }
  this_00 = *(dynamic **)(this + 0x10);
  if (this_00 == *(dynamic **)(this + 0x18)) {
    lVar4 = (long)this_00 - *(long *)(this + 8) >> 4;
                    /* catch() { ... } // from try @ 00437588 with catch @ 00437604 */
    uVar3 = lVar4 * -0x5555555555555555;
                    /* catch() { ... } // from try @ 00437504 with catch @ 00437608 */
    uVar1 = uVar3 + 1;
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar5 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x2aaaaaaaaaaaaa9 < uVar3) {
      uVar1 = 0x555555555555555;
    }
    std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::
    __split_buffer(a_Stack_70,uVar1,uVar3,this + 0x18);
    dynamic(local_60,param_1);
    local_60 = local_60 + 0x30;
    std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
    __swap_out_circular_buffer
              ((vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(this + 8),
               (__split_buffer *)a_Stack_70);
    std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::
    ~__split_buffer(a_Stack_70);
  }
  else {
    dynamic(this_00,param_1);
    *(dynamic **)(this + 0x10) = this_00 + 0x30;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00457a7c  push_back  size=484

/* std::__ndk1::__split_buffer<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, std::__ndk1::allocator<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >&>::push_back(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&&) */

void __thiscall
std::__ndk1::
__split_buffer<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>&>
::push_back(__split_buffer<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>&>
            *this,basic_string *param_1)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  undefined8 local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457a38 with catch @ 00457a9c
                        */
  local_58 = *(long *)(lVar2 + 0x28);
  puVar4 = *(undefined8 **)(this + 0x10);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457988 with catch @ 00457ab0
                        */
  puVar10 = puVar4;
  if (puVar4 == *(undefined8 **)(this + 0x18)) {
    puVar10 = *(undefined8 **)this;
    puVar9 = *(undefined8 **)(this + 8);
    if (puVar9 < puVar10 || (long)puVar9 - (long)puVar10 == 0) {
      uVar5 = ((long)puVar4 - (long)puVar10 >> 3) * 0x5555555555555556;
      if ((long)puVar4 - (long)puVar10 == 0) {
        uVar5 = 1;
      }
      FUN_002d2468(&local_80,uVar5,uVar5 >> 2,*(undefined8 *)(this + 0x20));
      puVar4 = *(undefined8 **)(this + 8);
      puVar9 = *(undefined8 **)(this + 0x10);
      lVar8 = (long)puVar9 - (long)puVar4;
      puVar10 = local_70;
      if (lVar8 != 0) {
        puVar10 = (undefined8 *)((long)local_70 + lVar8);
        lVar8 = (lVar8 >> 3) * 8;
        do {
                    /* try { // try from 00457b8c to 00557ba7 has its CatchHandler @ 00457db0 */
          uVar7 = puVar4[1];
          uVar6 = *puVar4;
          lVar8 = lVar8 + -0x18;
          local_70[2] = puVar4[2];
          local_70[1] = uVar7;
          *local_70 = uVar6;
          puVar4[1] = 0;
          puVar4[2] = 0;
          *puVar4 = 0;
          puVar4 = puVar4 + 3;
          local_70 = local_70 + 3;
        } while (lVar8 != 0);
        puVar4 = *(undefined8 **)(this + 8);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
      uVar7 = *(undefined8 *)this;
      *(undefined8 **)(this + 8) = puStack_78;
      *(undefined8 *)this = local_80;
      *(undefined8 **)(this + 0x10) = puVar10;
                    /* try { // try from 00457bcc to 00557be7 has its CatchHandler @ 00457d90 */
      uVar6 = *(undefined8 *)(this + 0x18);
      *(undefined8 *)(this + 0x18) = local_68;
      local_80 = uVar7;
      puStack_78 = puVar4;
      local_70 = puVar9;
      local_68 = uVar6;
      FUN_002d24e4(&local_80);
      puVar10 = *(undefined8 **)(this + 0x10);
    }
    else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457944 with catch @ 00457ad0
                        */
      lVar3 = ((long)puVar9 - (long)puVar10 >> 3) * -0x5555555555555555;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457904 with catch @ 00457ad4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004578c4 with catch @ 00457ad8
                        */
      lVar8 = lVar3 + 2;
      if (-1 < lVar3 + 1) {
        lVar8 = lVar3 + 1;
      }
      lVar8 = lVar8 >> 1;
      if (puVar9 == puVar4) {
        puVar10 = puVar9 + lVar8 * -3;
      }
      else {
        do {
          pbVar1 = (byte *)(puVar9 + lVar8 * -3);
          if ((*pbVar1 & 1) != 0) {
            operator_delete(*(void **)(pbVar1 + 0x10));
          }
          uVar7 = puVar9[1];
          uVar6 = *puVar9;
          *(undefined8 *)(pbVar1 + 0x10) = puVar9[2];
          *(undefined8 *)(pbVar1 + 8) = uVar7;
          *(undefined8 *)pbVar1 = uVar6;
          puVar10 = puVar9 + 3;
          *(undefined2 *)puVar9 = 0;
          puVar9 = puVar10;
        } while (puVar4 != puVar10);
                    /* try { // try from 00457b28 to 00557b8b has its CatchHandler @ 00457b28
                       catch(type#1 @ 00000000) { ... } // from try @ 00457b28 with catch @ 00457b28
                       catch(type#1 @ 00000000) { ... } // from try @ 00457c28 with catch @ 00457b28
                       catch(type#1 @ 00000000) { ... } // from try @ 00457ce4 with catch @ 00457b28
                       catch(type#1 @ 00000000) { ... } // from try @ 00457d28 with catch @ 00457b28
                        */
        puVar4 = *(undefined8 **)(this + 8);
        puVar10 = puVar10 + lVar8 * -3;
      }
      *(undefined8 **)(this + 8) = puVar4 + lVar8 * -3;
      *(undefined8 **)(this + 0x10) = puVar10;
    }
  }
                    /* try { // try from 00457c0c to 00557c27 has its CatchHandler @ 00457d8c */
  uVar7 = *(undefined8 *)(param_1 + 8);
  uVar6 = *(undefined8 *)param_1;
  puVar10[2] = *(undefined8 *)(param_1 + 0x10);
  puVar10[1] = uVar7;
  *puVar10 = uVar6;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = 0;
                    /* try { // try from 00457c28 to 00557c73 has its CatchHandler @ 00457b28 */
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 0x18;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0048874c  push_back  size=112

/* std::__ndk1::list<std::__ndk1::shared_ptr<OVR::JSON>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON> >
   >::push_back(std::__ndk1::shared_ptr<OVR::JSON> const&) */

void __thiscall
std::__ndk1::
list<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
::push_back(list<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
            *this,shared_ptr *param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = operator_new(0x20);
  *plVar1 = 0;
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)param_1;
  plVar1[3] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  lVar2 = *(long *)this;
  *plVar1 = lVar2;
  plVar1[1] = (long)this;
  *(long **)(lVar2 + 8) = plVar1;
  *(long **)this = plVar1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 004e9e5c  push_back  size=160

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::push_back(char) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
push_back(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         char param_1)

{
  byte bVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  ulong uVar4;
  
  if (((byte)*this & 1) == 0) {
    bVar1 = (byte)*this >> 1;
    uVar4 = (ulong)bVar1;
    if (bVar1 == 0x16) {
      uVar4 = 0x16;
                    /* try { // try from 004e9e84 to 005e9e8f has its CatchHandler @ 004eb334 */
      uVar2 = 0x16;
LAB_004e9ea0:
      __grow_by(this,uVar2,1,uVar2,uVar2,0,0);
      if (((byte)*this & 1) != 0) goto LAB_004e9ed4;
    }
    pbVar3 = this + 1;
    *this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
            ((char)uVar4 * '\x02' + '\x02');
  }
  else {
    uVar4 = *(ulong *)(this + 8);
                    /* try { // try from 004e9e90 to 005e9edb has its CatchHandler @ 004e9604 */
    uVar2 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    if (uVar4 == uVar2) goto LAB_004e9ea0;
LAB_004e9ed4:
    pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
                    /* try { // try from 004e9edc to 005e9ee3 has its CatchHandler @ 004eb330 */
    *(ulong *)(this + 8) = uVar4 + 1;
  }
                    /* try { // try from 004e9ee4 to 005e9f27 has its CatchHandler @ 004e9604 */
  pbVar3[uVar4] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)param_1;
  (pbVar3 + uVar4)[1] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  return;
}


// ==== 004ebb00  push_back  size=156

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::push_back(wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::push_back(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *this,wchar_t param_1)

{
  byte bVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  ulong uVar4;
  
  if (((byte)*this & 1) == 0) {
    bVar1 = (byte)*this >> 1;
    uVar4 = (ulong)bVar1;
    if (bVar1 == 4) {
      uVar4 = 4;
      uVar2 = 4;
LAB_004ebb44:
                    /* catch() { ... } // from try @ 004eba38 with catch @ 004ebb48 */
      __grow_by(this,uVar2,1,uVar2,uVar2,0,0);
      if (((byte)*this & 1) != 0) goto LAB_004ebb78;
    }
                    /* catch() { ... } // from try @ 004ebc98 with catch @ 004ebb70 */
    pbVar3 = this + 4;
    *this = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            )((char)uVar4 * '\x02' + '\x02');
  }
  else {
    uVar4 = *(ulong *)(this + 8);
    uVar2 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    if (uVar4 == uVar2) goto LAB_004ebb44;
LAB_004ebb78:
    pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    *(ulong *)(this + 8) = uVar4 + 1;
  }
  *(wchar_t *)(pbVar3 + uVar4 * 4) = param_1;
  *(undefined4 *)(pbVar3 + uVar4 * 4 + 4) = 0;
  return;
}


// ==== 00441b9c  push_back<true,void>  size=108

/* void ring_view<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >, 0ul,
   move_popper<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > >::push_back<true,
   void>(std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >&&) */

void __thiscall
ring_view<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,0ul,move_popper<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
::push_back<true,void>
          (ring_view<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,0ul,move_popper<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
           *this,unique_ptr *param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  uVar3 = *(ulong *)(this + 8);
  uVar1 = *(ulong *)(this + 0x10);
  if (uVar3 == uVar1) {
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = (*(long *)(this + 0x18) + 1U) / uVar3;
    }
    lVar5 = (*(long *)(this + 0x18) + 1U) - uVar4 * uVar3;
    *(long *)(this + 0x18) = lVar5;
  }
  else {
    lVar5 = *(long *)(this + 0x18);
    uVar3 = uVar3 + 1;
    *(ulong *)(this + 8) = uVar3;
  }
  lVar7 = *(long *)this;
  uVar4 = (lVar5 + uVar3) - 1;
  uVar3 = 0;
  if (uVar1 != 0) {
    uVar3 = uVar4 / uVar1;
  }
  uVar6 = *(undefined8 *)param_1;
  lVar5 = uVar4 - uVar3 * uVar1;
  *(undefined8 *)param_1 = 0;
  plVar2 = *(long **)(lVar7 + lVar5 * 8);
  *(undefined8 *)(lVar7 + lVar5 * 8) = uVar6;
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00441c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// ==== 004c476c  put  size=164

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >::put(char) */

basic_ostream<char,std::__ndk1::char_traits<char>> * __thiscall
std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::put
          (basic_ostream<char,std::__ndk1::char_traits<char>> *this,char param_1)

{
  char *pcVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  sentry local_30 [16];
  
                    /* try { // try from 004c477c to 005c4787 has its CatchHandler @ 004c47c4 */
                    /* try { // try from 004c4788 to 005c48a3 has its CatchHandler @ 004c4484 */
  sentry::sentry(local_30,(basic_ostream *)this);
  if (local_30[0] == (sentry)0x0) goto LAB_004c47f4;
  lVar4 = *(long *)(*(long *)this + -0x18);
  plVar3 = *(long **)(this + lVar4 + 0x28);
  if (plVar3 != (long *)0x0) {
    pcVar1 = (char *)plVar3[6];
    if (pcVar1 != (char *)plVar3[7]) {
      plVar3[6] = (long)(pcVar1 + 1);
      *pcVar1 = param_1;
      goto LAB_004c47f4;
    }
                    /* catch() { ... } // from try @ 004c477c with catch @ 004c47c4 */
    iVar2 = (**(code **)(*plVar3 + 0x68))(plVar3,param_1);
    if (iVar2 != -1) goto LAB_004c47f4;
    lVar4 = *(long *)(*(long *)this + -0x18);
  }
  ios_base::clear((ios_base *)(this + lVar4),*(uint *)((ios_base *)(this + lVar4) + 0x20) | 1);
LAB_004c47f4:
  sentry::~sentry(local_30);
                    /* catch() { ... } // from try @ 004c46e8 with catch @ 004c47fc */
                    /* catch() { ... } // from try @ 004c46d4 with catch @ 004c4800 */
                    /* catch() { ... } // from try @ 004c4654 with catch @ 004c4804 */
  return this;
}


// ==== 004c62d8  put  size=168

/* std::__ndk1::basic_ostream<wchar_t, std::__ndk1::char_traits<wchar_t> >::put(wchar_t) */

basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> * __thiscall
std::__ndk1::basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>>::put
          (basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,wchar_t param_1)

{
  wchar_t *pwVar1;
  long *plVar2;
  long lVar3;
  sentry local_30 [16];
  
  sentry::sentry(local_30,(basic_ostream *)this);
                    /* try { // try from 004c62f8 to 005c6303 has its CatchHandler @ 004c63c8 */
  if (local_30[0] != (sentry)0x0) {
                    /* try { // try from 004c6304 to 005c6313 has its CatchHandler @ 004c63b0 */
    lVar3 = *(long *)(*(long *)this + -0x18);
    plVar2 = *(long **)(this + lVar3 + 0x28);
    if (plVar2 != (long *)0x0) {
      pwVar1 = (wchar_t *)plVar2[6];
      if (pwVar1 == (wchar_t *)plVar2[7]) {
        param_1 = (**(code **)(*plVar2 + 0x68))(plVar2,param_1);
      }
      else {
        plVar2[6] = (long)(pwVar1 + 1);
        *pwVar1 = param_1;
      }
      if (param_1 != L'\xffffffff') goto LAB_004c6364;
      lVar3 = *(long *)(*(long *)this + -0x18);
    }
                    /* try { // try from 004c6360 to 005c637b has its CatchHandler @ 004c63dc */
    ios_base::clear((ios_base *)(this + lVar3),*(uint *)((ios_base *)(this + lVar3) + 0x20) | 1);
  }
LAB_004c6364:
  sentry::~sentry(local_30);
                    /* try { // try from 004c637c to 005c6457 has its CatchHandler @ 004c62bc */
  return this;
}


// ==== 004d4460  put  size=548

/* std::__ndk1::time_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, tm const*, char const*, char const*) const */

long * __thiscall
std::__ndk1::time_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
put(time_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>> *this,
   long *param_2,undefined8 param_3,undefined4 param_4,undefined8 param_5,undefined1 *param_6,
   undefined1 *param_7)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  locale alStack_68 [8];
  
                    /* try { // try from 004d4488 to 005d4493 has its CatchHandler @ 004d5164 */
                    /* try { // try from 004d4494 to 005d44d3 has its CatchHandler @ 004d42bc */
  ios_base::getloc();
  plVar7 = (long *)locale::use_facet(alStack_68,(id *)ctype<char>::id);
  locale::~locale(alStack_68);
  do {
    if (param_6 == param_7) {
                    /* try { // try from 004d4670 to 005d4687 has its CatchHandler @ 004d50fc */
      return param_2;
    }
                    /* try { // try from 004d44d4 to 005d44df has its CatchHandler @ 004d515c */
    cVar3 = (**(code **)(*plVar7 + 0x48))(plVar7,*param_6,0);
                    /* try { // try from 004d44e0 to 005d451f has its CatchHandler @ 004d42bc */
    if (cVar3 == '%') {
      puVar1 = param_6 + 1;
      if (puVar1 == param_7) {
        if (param_2 == (long *)0x0) {
          return (long *)0x0;
        }
        puVar9 = (undefined1 *)param_2[6];
        puVar10 = (undefined1 *)param_2[7];
        uVar2 = *param_6;
LAB_004d4628:
        if (puVar9 != puVar10) {
          param_2[6] = (long)(puVar9 + 1);
          *puVar9 = uVar2;
          return param_2;
        }
        iVar6 = (**(code **)(*param_2 + 0x68))(param_2);
        if (iVar6 == -1) {
          return (long *)0x0;
        }
        return param_2;
      }
      uVar4 = (**(code **)(*plVar7 + 0x48))(plVar7,*puVar1,0);
                    /* try { // try from 004d4520 to 005d452b has its CatchHandler @ 004d5154 */
      if (((uVar4 & 0xff) == 0x4f) || ((uVar4 & 0xff) == 0x45)) {
        puVar9 = param_6 + 2;
                    /* try { // try from 004d452c to 005d4573 has its CatchHandler @ 004d42bc */
        if (puVar9 == param_7) {
          if (param_2 == (long *)0x0) {
            return (long *)0x0;
          }
          puVar9 = (undefined1 *)param_2[6];
          uVar2 = *param_6;
          if (puVar9 == (undefined1 *)param_2[7]) {
                    /* try { // try from 004d4610 to 005d461b has its CatchHandler @ 004d513c */
            iVar6 = (**(code **)(*param_2 + 0x68))(param_2);
                    /* try { // try from 004d461c to 005d466f has its CatchHandler @ 004d42bc */
            if (iVar6 == -1) {
              return (long *)0x0;
            }
          }
          else {
            param_2[6] = (long)(puVar9 + 1);
            *puVar9 = uVar2;
          }
          puVar9 = (undefined1 *)param_2[6];
          puVar10 = (undefined1 *)param_2[7];
          uVar2 = *puVar1;
          goto LAB_004d4628;
        }
        uVar5 = (**(code **)(*plVar7 + 0x48))(plVar7,*puVar9,0);
        param_6 = puVar9;
        uVar11 = uVar4;
        uVar4 = uVar5;
      }
      else {
                    /* try { // try from 004d4580 to 005d45c3 has its CatchHandler @ 004d42bc */
        uVar11 = 0;
        param_6 = puVar1;
      }
      plVar8 = (long *)(**(code **)(*(long *)this + 0x18))
                                 (this,param_2,param_3,param_4,param_5,uVar4,uVar11);
    }
    else {
      plVar8 = param_2;
      if (param_2 != (long *)0x0) {
        puVar1 = (undefined1 *)param_2[6];
        uVar2 = *param_6;
        if (puVar1 == (undefined1 *)param_2[7]) {
                    /* try { // try from 004d45c4 to 005d45cf has its CatchHandler @ 004d5144 */
          iVar6 = (**(code **)(*param_2 + 0x68))(param_2);
          plVar8 = (long *)0x0;
          if (iVar6 != -1) {
            plVar8 = param_2;
          }
        }
        else {
          param_2[6] = (long)(puVar1 + 1);
                    /* try { // try from 004d4574 to 005d457f has its CatchHandler @ 004d514c */
          *puVar1 = uVar2;
        }
      }
    }
    param_6 = param_6 + 1;
    param_2 = plVar8;
  } while( true );
}


// ==== 004d47c4  put  size=560

/* std::__ndk1::time_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, tm const*, wchar_t const*,
   wchar_t const*) const */

long * __thiscall
std::__ndk1::
time_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::put
          (time_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
           *this,long *param_2,undefined8 param_3,undefined4 param_4,undefined8 param_5,int *param_6
          ,int *param_7)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  locale alStack_68 [8];
  
  ios_base::getloc();
  plVar6 = (long *)locale::use_facet(alStack_68,(id *)ctype<wchar_t>::id);
  locale::~locale(alStack_68);
  do {
    if (param_6 == param_7) {
      return param_2;
    }
                    /* try { // try from 004d483c to 005d4853 has its CatchHandler @ 004d503c */
    cVar2 = (**(code **)(*plVar6 + 0x68))(plVar6,*param_6,0);
    if (cVar2 == '%') {
      piVar1 = param_6 + 1;
                    /* try { // try from 004d4854 to 005d48d3 has its CatchHandler @ 004d42bc */
      if (piVar1 == param_7) {
        if (param_2 == (long *)0x0) {
          return (long *)0x0;
        }
        piVar8 = (int *)param_2[6];
        piVar9 = (int *)param_2[7];
        iVar5 = *param_6;
LAB_004d4994:
        if (piVar8 == piVar9) {
          iVar5 = (**(code **)(*param_2 + 0x68))(param_2);
        }
        else {
          param_2[6] = (long)(piVar8 + 1);
          *piVar8 = iVar5;
        }
        if (iVar5 == -1) {
          return (long *)0x0;
        }
        return param_2;
      }
      uVar3 = (**(code **)(*plVar6 + 0x68))(plVar6,*piVar1,0);
      if (((uVar3 & 0xff) == 0x4f) || ((uVar3 & 0xff) == 0x45)) {
        piVar8 = param_6 + 2;
        if (piVar8 == param_7) {
          if (param_2 == (long *)0x0) {
            return (long *)0x0;
          }
          piVar8 = (int *)param_2[6];
          iVar5 = *param_6;
          if (piVar8 == (int *)param_2[7]) {
            iVar5 = (**(code **)(*param_2 + 0x68))(param_2);
          }
          else {
            param_2[6] = (long)(piVar8 + 1);
            *piVar8 = iVar5;
                    /* try { // try from 004d496c to 005d4983 has its CatchHandler @ 004d4fbc */
          }
                    /* try { // try from 004d4984 to 005d4a03 has its CatchHandler @ 004d42bc */
          if (iVar5 == -1) {
            return (long *)0x0;
          }
          piVar8 = (int *)param_2[6];
          piVar9 = (int *)param_2[7];
          iVar5 = *piVar1;
          goto LAB_004d4994;
        }
        uVar4 = (**(code **)(*plVar6 + 0x68))(plVar6,*piVar8,0);
        param_6 = piVar8;
        uVar10 = uVar3;
        uVar3 = uVar4;
      }
      else {
        uVar10 = 0;
        param_6 = piVar1;
      }
                    /* try { // try from 004d48ec to 005d496b has its CatchHandler @ 004d42bc */
      plVar7 = (long *)(**(code **)(*(long *)this + 0x18))
                                 (this,param_2,param_3,param_4,param_5,uVar3,uVar10);
    }
    else {
      plVar7 = param_2;
      if (param_2 != (long *)0x0) {
        piVar1 = (int *)param_2[6];
        iVar5 = *param_6;
        if (piVar1 == (int *)param_2[7]) {
          iVar5 = (**(code **)(*param_2 + 0x68))(param_2);
        }
        else {
                    /* try { // try from 004d48d4 to 005d48eb has its CatchHandler @ 004d4ffc */
          param_2[6] = (long)(piVar1 + 1);
          *piVar1 = iVar5;
        }
        plVar7 = (long *)0x0;
        if (iVar5 != -1) {
          plVar7 = param_2;
        }
      }
    }
    param_6 = param_6 + 1;
    param_2 = plVar7;
  } while( true );
}


// ==== 004c0144  putback  size=216

/* std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >::putback(char) */

basic_istream<char,std::__ndk1::char_traits<char>> * __thiscall
std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::putback
          (basic_istream<char,std::__ndk1::char_traits<char>> *this,char param_1)

{
  int iVar1;
  long *plVar2;
  char *pcVar3;
  uint uVar4;
  sentry local_28 [8];
  
                    /* try { // try from 004c0150 to 005c0163 has its CatchHandler @ 004c01f4 */
  uVar4 = *(uint *)(this + *(long *)(*(long *)this + -0x18) + 0x20);
  *(undefined8 *)(this + 8) = 0;
  uVar4 = uVar4 & 0xfffffffd;
                    /* try { // try from 004c0174 to 005c0183 has its CatchHandler @ 004c02a8 */
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),uVar4);
                    /* try { // try from 004c0184 to 005c02f3 has its CatchHandler @ 004bff64 */
  sentry::sentry(local_28,(basic_istream *)this,true);
  if (local_28[0] == (sentry)0x0) {
    uVar4 = uVar4 | 4;
    goto LAB_004c01f0;
  }
  plVar2 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
  if (plVar2 != (long *)0x0) {
    if ((plVar2[2] != plVar2[3]) && (pcVar3 = (char *)(plVar2[3] + -1), *pcVar3 == param_1)) {
      plVar2[3] = (long)pcVar3;
      goto LAB_004c01f0;
    }
    iVar1 = (**(code **)(*plVar2 + 0x58))(plVar2,param_1);
    if (iVar1 != -1) goto LAB_004c01f0;
  }
  uVar4 = uVar4 | 1;
LAB_004c01f0:
                    /* catch() { ... } // from try @ 004c0150 with catch @ 004c01f4 */
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | uVar4);
                    /* catch() { ... } // from try @ 004c0140 with catch @ 004c020c */
                    /* catch() { ... } // from try @ 004c0118 with catch @ 004c0210 */
                    /* catch() { ... } // from try @ 004c00f4 with catch @ 004c0214 */
  return this;
}


// ==== 004c2978  putback  size=220

/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >::putback(wchar_t) */

basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> * __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::putback
          (basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,wchar_t param_1)

{
  wchar_t wVar1;
  long *plVar2;
  wchar_t *pwVar3;
  uint uVar4;
  sentry local_28 [8];
  
  uVar4 = *(uint *)(this + *(long *)(*(long *)this + -0x18) + 0x20);
  *(undefined8 *)(this + 8) = 0;
  uVar4 = uVar4 & 0xfffffffd;
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),uVar4);
  sentry::sentry(local_28,(basic_istream *)this,true);
  if (local_28[0] == (sentry)0x0) {
    uVar4 = uVar4 | 4;
  }
  else {
    plVar2 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
    if (plVar2 != (long *)0x0) {
      if ((plVar2[2] == plVar2[3]) || (pwVar3 = (wchar_t *)(plVar2[3] + -4), *pwVar3 != param_1)) {
        wVar1 = (**(code **)(*plVar2 + 0x58))(plVar2,param_1);
      }
      else {
        plVar2[3] = (long)pwVar3;
        wVar1 = *pwVar3;
      }
      if (wVar1 != L'\xffffffff') goto LAB_004c2a28;
    }
    uVar4 = uVar4 | 1;
  }
LAB_004c2a28:
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | uVar4);
  return this;
}


// ==== 004bc9d0  pword  size=236

/* std::__ndk1::ios_base::pword(int) */

undefined8 * __thiscall std::__ndk1::ios_base::pword(ios_base *this,int param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *__s;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  
                    /* try { // try from 004bc9d8 to 005bcd5f has its CatchHandler @ 004bc938 */
  uVar1 = (long)param_1 + 1;
  if (*(ulong *)(this + 0x80) < uVar1) {
    uVar5 = *(long *)(this + 0x68) * 2;
    if (uVar5 < uVar1 || uVar5 - uVar1 == 0) {
      uVar5 = uVar1;
    }
    if (0xffffffffffffffe < uVar1) {
      uVar5 = 0x1fffffffffffffff;
    }
    pvVar4 = realloc(*(void **)(this + 0x70),uVar5 * 8);
    if (pvVar4 == (void *)0x0) {
      clear(this,*(uint *)(this + 0x20) | 1);
      DAT_00564208 = 0;
      return &DAT_00564208;
    }
    uVar6 = *(ulong *)(this + 0x78);
    *(void **)(this + 0x70) = pvVar4;
    if ((long)uVar6 < (long)uVar5) {
      __s = (void *)((long)pvVar4 + uVar6 * 8);
      pvVar3 = (void *)(uVar5 * 8 + (long)pvVar4);
      pvVar2 = (void *)((long)__s + 8);
      if (pvVar2 <= pvVar3) {
        pvVar2 = pvVar3;
      }
      memset(__s,0,(long)pvVar2 + uVar6 * -8 + ~(ulong)pvVar4 + 8 & 0xfffffffffffffff8);
    }
    *(ulong *)(this + 0x80) = uVar5;
  }
  else {
    pvVar4 = *(void **)(this + 0x70);
    uVar6 = *(ulong *)(this + 0x78);
  }
  if (uVar6 <= uVar1) {
    uVar6 = uVar1;
  }
  *(ulong *)(this + 0x78) = uVar6;
  return (undefined8 *)((long)pvVar4 + (long)param_1 * 8);
}


// ==== 004e8804  random_device  size=128

/* std::__ndk1::random_device::random_device(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall std::__ndk1::random_device::random_device(random_device *this,basic_string *param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  basic_string *in_x2;
  basic_string *pbVar4;
  byte local_38 [16];
  char *local_28;
  
  pbVar4 = *(basic_string **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 004e87dc with catch @ 004e8820 */
  if (((byte)*param_1 & 1) == 0) {
    pbVar4 = param_1 + 1;
  }
  iVar2 = __open_2(pbVar4,0);
  *(int *)this = iVar2;
  if (-1 < iVar2) {
                    /* catch() { ... } // from try @ 004e87d4 with catch @ 004e883c */
    return;
  }
  piVar3 = (int *)__errno();
  iVar2 = *piVar3;
  operator+((__ndk1 *)"random_device failed to open ",(char *)param_1,in_x2);
  pcVar1 = (char *)((ulong)local_38 | 1);
  if ((local_38[0] & 1) != 0) {
    pcVar1 = local_28;
  }
                    /* WARNING: Subroutine does not return */
  __throw_system_error(iVar2,pcVar1);
}


// ==== 004bff0c  read  size=156

/* std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >::read(char*, long) */

basic_istream<char,std::__ndk1::char_traits<char>> * __thiscall
std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::read
          (basic_istream<char,std::__ndk1::char_traits<char>> *this,char *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  sentry local_28 [8];
  
                    /* catch() { ... } // from try @ 004bfe2c with catch @ 004bff0c */
                    /* catch() { ... } // from try @ 004bfe04 with catch @ 004bff10 */
  *(undefined8 *)(this + 8) = 0;
                    /* catch() { ... } // from try @ 004bfdf0 with catch @ 004bff28 */
  sentry::sentry(local_28,(basic_istream *)this,true);
  if (local_28[0] == (sentry)0x0) {
    uVar2 = 4;
  }
  else {
    lVar1 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x40))
                      (*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28),param_1,param_2);
                    /* try { // try from 004bff64 to 005bffab has its CatchHandler @ 004bff64
                       catch() { ... } // from try @ 004bff64 with catch @ 004bff64
                       catch() { ... } // from try @ 004bffb8 with catch @ 004bff64
                       catch() { ... } // from try @ 004c0000 with catch @ 004bff64
                       catch() { ... } // from try @ 004c0080 with catch @ 004bff64
                       catch() { ... } // from try @ 004c0184 with catch @ 004bff64 */
    uVar2 = 0;
    if (lVar1 != param_2) {
      uVar2 = 6;
    }
    *(long *)(this + 8) = lVar1;
  }
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | uVar2);
  return this;
}


// ==== 004c273c  read  size=156

/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >::read(wchar_t*, long) */

basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> * __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::read
          (basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,wchar_t *param_1,
          long param_2)

{
  long lVar1;
  uint uVar2;
  sentry local_28 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_28,(basic_istream *)this,true);
  if (local_28[0] == (sentry)0x0) {
    uVar2 = 4;
  }
  else {
    lVar1 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x40))
                      (*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28),param_1,param_2);
    uVar2 = 0;
    if (lVar1 != param_2) {
      uVar2 = 6;
    }
    *(long *)(this + 8) = lVar1;
  }
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | uVar2);
  return this;
}


// ==== 0044d898  readFromProcCpuinfo  size=968

/* folly::CacheLocality::readFromProcCpuinfo() */

void folly::CacheLocality::readFromProcCpuinfo(void)

{
  ulong *puVar1;
  long lVar2;
  ulong *puVar3;
  char cVar4;
  long *plVar5;
  size_t __n;
  char *__dest;
  runtime_error *this;
  vector *extraout_x1;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  undefined8 local_2218;
  size_t sStack_2210;
  char *local_2208;
  ulong *local_2200;
  ulong *puStack_21f8;
  ulong *local_21f0;
  ulong *local_21e8;
  ulong *local_21e0;
  ulong *puStack_21d8;
  ulong *local_21d0;
  char acStack_21c0 [8192];
  undefined **local_1c0 [2];
  basic_filebuf<char,std::__ndk1::char_traits<char>> abStack_1b0 [16];
  uint auStack_1a0 [38];
  undefined **appuStack_108 [19];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  local_2200 = (ulong *)0x0;
  puStack_21f8 = (ulong *)0x0;
  local_21f0 = (ulong *)0x0;
  FUN_0044dd0c(local_1c0,"/proc/cpuinfo",8);
  if ((*(uint *)((long)auStack_1a0 + (long)local_1c0[0][-3]) & 5) != 0) {
    this = (runtime_error *)__cxa_allocate_exception(0x10);
    std::runtime_error::runtime_error(this,"unable to open /proc/cpuinfo");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
  }
  if (*(uint *)((long)auStack_1a0 + (long)local_1c0[0][-3]) == 0) {
    do {
      if (0x270 < (ulong)(((long)puStack_21f8 - (long)local_2200 >> 3) * -0x5555555555555555) >> 5)
      break;
      std::__ndk1::ios_base::getloc();
      plVar5 = (long *)std::__ndk1::locale::use_facet
                                 ((locale *)&local_21e8,(id *)std::__ndk1::ctype<char>::id);
      cVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,10);
      std::__ndk1::locale::~locale((locale *)&local_21e8);
      std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::getline
                ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_1c0,acStack_21c0,0x2000
                 ,cVar4);
      __n = strlen(acStack_21c0);
      if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (__n < 0x17) {
        local_2218 = CONCAT71(local_2218._1_7_,(char)((int)__n << 1));
        __dest = (char *)((ulong)&local_2218 | 1);
        if (__n != 0) goto LAB_0044da0c;
      }
      else {
        uVar7 = __n + 0x10 & 0xfffffffffffffff0;
        __dest = operator_new(uVar7);
        local_2218 = uVar7 | 1;
        sStack_2210 = __n;
        local_2208 = __dest;
LAB_0044da0c:
        memcpy(__dest,acStack_21c0,__n);
      }
      __dest[__n] = '\0';
      uVar7 = local_2218 & 0xff;
      if ((local_2218 & 1) == 0) {
        if ((byte)local_2218 < 10) goto LAB_0044db70;
        cVar4 = local_2218._1_1_;
LAB_0044da4c:
        if ((cVar4 != 'p') && (cVar4 != 'c')) goto LAB_0044db70;
        if (local_21f0 <= puStack_21f8) {
          lVar6 = ((long)puStack_21f8 - (long)local_2200 >> 3) * -0x5555555555555555;
          uVar7 = lVar6 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar7) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          lVar8 = (long)local_21f0 - (long)local_2200 >> 3;
          uVar10 = lVar8 * 0x5555555555555556;
          if (uVar7 <= uVar10) {
            uVar7 = uVar10;
          }
          if (0x555555555555554 < (ulong)(lVar8 * -0x5555555555555555)) {
            uVar7 = 0xaaaaaaaaaaaaaaa;
          }
          FUN_002d2468(&local_21e8,uVar7,lVar6,&local_21f0);
          puVar3 = local_21f0;
          puStack_21d8[2] = (ulong)local_2208;
          puStack_21d8[1] = sStack_2210;
          *puStack_21d8 = local_2218;
          sStack_2210 = 0;
          local_2208 = (char *)0x0;
          local_2218 = 0;
          puVar1 = puStack_21d8 + 3;
          puStack_21d8 = local_2200;
          puVar9 = local_21e0;
          for (puVar11 = puStack_21f8; puVar11 != local_2200; puVar11 = puVar11 + -3) {
            uVar10 = puVar11[-2];
            uVar7 = puVar11[-3];
            puVar9[-1] = puVar11[-1];
            puVar9[-2] = uVar10;
            puVar9[-3] = uVar7;
            puVar11[-2] = 0;
            puVar11[-1] = 0;
                    /* try { // try from 0044db1c to 0054dc6f has its CatchHandler @ 0044db1c
                       catch() { ... } // from try @ 0044db1c with catch @ 0044db1c
                       catch() { ... } // from try @ 0044dc7c with catch @ 0044db1c
                       catch() { ... } // from try @ 0044dcb8 with catch @ 0044db1c */
            puVar11[-3] = 0;
            puVar9 = puVar9 + -3;
            puStack_21d8 = puStack_21f8;
          }
          local_21e0 = local_2200;
          local_21f0 = local_21d0;
          local_21d0 = puVar3;
          local_21e8 = local_2200;
          local_2200 = puVar9;
          puStack_21f8 = puVar1;
          FUN_002d24e4(&local_21e8);
          uVar7 = local_2218 & 0xff;
          goto LAB_0044db70;
        }
        puStack_21f8[2] = (ulong)local_2208;
        puStack_21f8[1] = sStack_2210;
        *puStack_21f8 = local_2218;
        puStack_21f8 = puStack_21f8 + 3;
      }
      else {
        if (4 < sStack_2210) {
          cVar4 = *local_2208;
          goto LAB_0044da4c;
        }
LAB_0044db70:
        if ((uVar7 & 1) != 0) {
          operator_delete(local_2208);
        }
      }
    } while (*(int *)((long)auStack_1a0 + (long)local_1c0[0][-3]) == 0);
  }
  local_1c0[0] = &PTR_FUN_0051c8e0;
  appuStack_108[0] = &PTR_FUN_0051c908;
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::~basic_filebuf(abStack_1b0);
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
            ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_1c0);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_108);
  readFromProcCpuinfoLines((CacheLocality *)&local_2200,extraout_x1);
  FUN_002d23dc(&local_2200);
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044d27c  readFromProcCpuinfoLines  size=1368

/* folly::CacheLocality::readFromProcCpuinfoLines(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > > const&) */

void __thiscall folly::CacheLocality::readFromProcCpuinfoLines(CacheLocality *this,vector *param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  runtime_error *prVar8;
  ulong *in_x8;
  ulong uVar9;
  vector *pvVar10;
  ulong uVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar12;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  ulong local_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong local_b0;
  ulong *puStack_a8;
  ulong *local_a0;
  vector *local_90;
  vector *local_88;
  vector *local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_78 = 0;
  local_70 = 0;
  local_90 = (vector *)0x0;
  local_88 = (vector *)0x0;
  local_80 = (vector *)0x0;
  if (*(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)(this + 8)
      != *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)this) {
    local_d8 = 0;
    pbVar12 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
               (this + 8);
    do {
      this_00 = pbVar12 + -0x18;
      uVar4 = FUN_0044d848(this_00);
      if (((uVar4 & 1) != 0) &&
         (lVar5 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  find(this_00,':',0), lVar5 != -1)) {
        if (((byte)*this_00 & 1) == 0) {
          uVar4 = (ulong)((byte)*this_00 >> 1);
                    /* try { // try from 0044d338 to 0054d35b has its CatchHandler @ 0044d338
                       catch() { ... } // from try @ 0044d338 with catch @ 0044d338
                       catch() { ... } // from try @ 0044d370 with catch @ 0044d338 */
        }
        else {
          uVar4 = *(ulong *)(pbVar12 + -0x10);
        }
        if (lVar5 + 2U <= uVar4) {
                    /* try { // try from 0044d35c to 0054d36f has its CatchHandler @ 0044d3c8 */
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)&local_b0,(ulong)this_00,lVar5 + 2U,
                       (allocator *)0xffffffffffffffff);
          bVar2 = *this_00;
          if (((byte)bVar2 & 1) == 0) {
            pbVar7 = pbVar12 + -0x17;
            uVar4 = (ulong)((byte)bVar2 >> 1);
                    /* try { // try from 0044d370 to 0054d3e7 has its CatchHandler @ 0044d338 */
          }
          else {
            uVar4 = *(ulong *)(pbVar12 + -0x10);
            pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       **)(pbVar12 + -8);
          }
          if (10 < (long)uVar4) {
            pbVar1 = pbVar7 + uVar4;
            pbVar6 = pbVar7;
            while (pbVar6 = memchr(pbVar6,0x70,uVar4 - 10),
                  pbVar6 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             *)0x0) {
              if (*(long *)pbVar6 == 0x6c61636973796870 &&
                  *(long *)(pbVar6 + 3) == 0x6469206c61636973) {
                    /* catch() { ... } // from try @ 0044d35c with catch @ 0044d3c8 */
                if ((pbVar6 != pbVar1) && (pbVar6 == pbVar7)) {
                  local_70 = FUN_0044d01c(&local_b0);
                  goto LAB_0044d540;
                }
                break;
              }
              pbVar6 = pbVar6 + 1;
              uVar4 = (long)pbVar1 - (long)pbVar6;
              if ((long)uVar4 < 0xb) break;
            }
          }
          if (((byte)bVar2 & 1) == 0) {
                    /* try { // try from 0044d3e8 to 0054d40b has its CatchHandler @ 0044d3e8
                       catch() { ... } // from try @ 0044d3e8 with catch @ 0044d3e8
                       catch() { ... } // from try @ 0044d420 with catch @ 0044d3e8 */
            pbVar7 = pbVar12 + -0x17;
            uVar4 = (ulong)((byte)bVar2 >> 1);
          }
          else {
            uVar4 = *(ulong *)(pbVar12 + -0x10);
            pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       **)(pbVar12 + -8);
          }
          if (6 < (long)uVar4) {
            pbVar1 = pbVar7 + uVar4;
            pbVar6 = pbVar7;
                    /* try { // try from 0044d40c to 0054d41f has its CatchHandler @ 0044d42c */
            while (pbVar6 = memchr(pbVar6,99,uVar4 - 6),
                  pbVar6 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             *)0x0) {
                    /* try { // try from 0044d420 to 0054d44b has its CatchHandler @ 0044d3e8 */
                    /* catch() { ... } // from try @ 0044d40c with catch @ 0044d42c */
              if (*(int *)pbVar6 == 0x65726f63 && *(int *)(pbVar6 + 3) == 0x64692065) {
                if ((pbVar6 != pbVar1) && (pbVar6 == pbVar7)) {
                  local_78 = FUN_0044d01c(&local_b0);
                  goto LAB_0044d540;
                }
                break;
              }
              pbVar6 = pbVar6 + 1;
              uVar4 = (long)pbVar1 - (long)pbVar6;
              if ((long)uVar4 < 7) break;
            }
          }
          if (((byte)bVar2 & 1) == 0) {
            pbVar12 = pbVar12 + -0x17;
            uVar4 = (ulong)((byte)bVar2 >> 1);
          }
          else {
            uVar4 = *(ulong *)(pbVar12 + -0x10);
            pbVar12 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        **)(pbVar12 + -8);
          }
          if (8 < (long)uVar4) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044d52c with catch @ 0044d494
                       catch(type#1 @ 00000000) { ... } // from try @ 0044d5b4 with catch @ 0044d494
                        */
            pbVar6 = pbVar12 + uVar4;
            pbVar7 = pbVar12;
            while (pbVar7 = memchr(pbVar7,0x70,uVar4 - 8),
                  pbVar7 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             *)0x0) {
              if (*(long *)pbVar7 == 0x6f737365636f7270 &&
                  pbVar7[8] ==
                  (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                  0x72) {
                if ((pbVar7 != pbVar6) && (pbVar7 == pbVar12)) {
                  local_d0 = FUN_0044d01c(&local_b0);
                  if (local_d8 <= local_d0) {
                    local_d8 = local_d0;
                  }
                    /* try { // try from 0044d504 to 0054d507 has its CatchHandler @ 0044d594 */
                  if (local_88 < local_80) {
                    *(undefined8 *)local_88 = local_70;
                    /* try { // try from 0044d520 to 0054d52b has its CatchHandler @ 0044d598 */
                    *(undefined8 *)(local_88 + 8) = local_78;
                    *(ulong *)(local_88 + 0x10) = local_d0;
                    local_88 = local_88 + 0x18;
                  }
                  else {
                    /* try { // try from 0044d52c to 0054d5a7 has its CatchHandler @ 0044d494 */
                    FUN_0044fc80(&local_90,&local_70,&local_78,&local_d0);
                  }
                }
                break;
              }
              pbVar7 = pbVar7 + 1;
              uVar4 = (long)pbVar6 - (long)pbVar7;
              if ((long)uVar4 < 9) break;
            }
          }
LAB_0044d540:
          if ((local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
        }
      }
      pbVar12 = this_00;
    } while (this_00 !=
             *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              this);
    param_1 = local_88;
    if (local_90 != local_88) {
      if (local_d8 != ((long)local_88 - (long)local_90 >> 3) * -0x5555555555555555 - 1U) {
        prVar8 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0044d7b4 to 0054d7f3 has its CatchHandler @ 0044d7b4
                       catch() { ... } // from try @ 0044d7b4 with catch @ 0044d7b4
                       catch() { ... } // from try @ 0044d7f8 with catch @ 0044d7b4 */
        std::runtime_error::runtime_error
                  (prVar8,"offline CPUs not supported for /proc/cpuinfo cache locality source");
                    /* WARNING: Subroutine does not return */
        __cxa_throw(prVar8,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
      }
      std::__ndk1::
      __sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                (local_90,local_88,(__less *)&local_b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044d504 with catch @ 0044d594
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044d520 with catch @ 0044d598
                        */
                    /* try { // try from 0044d5a8 to 0054d5ab has its CatchHandler @ 0044d5ac */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044d5a8 with catch @ 0044d5ac
                        */
      uVar4 = ((long)local_88 - (long)local_90) / 0x18;
                    /* try { // try from 0044d5b0 to 0054d5b3 has its CatchHandler @ 0044d5bc */
                    /* try { // try from 0044d5b4 to 0054d5bf has its CatchHandler @ 0044d494 */
      if (uVar4 < 2) {
        uVar9 = 1;
      }
      else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044d5b0 with catch @ 0044d5bc
                        */
        pvVar10 = local_90 + 0x20;
        uVar11 = 1;
        do {
          uVar9 = uVar11;
          if ((*(long *)(pvVar10 + -8) != *(long *)local_90) ||
             (*(long *)pvVar10 != *(long *)(local_90 + 8))) break;
          uVar11 = uVar11 + 1;
          pvVar10 = pvVar10 + 0x18;
          uVar9 = uVar4;
        } while (uVar4 != uVar11);
      }
      local_d0 = 0;
      if (uVar9 != 0) {
        local_d0 = uVar4 / uVar9;
      }
      local_b0 = 0;
      puStack_a8 = (ulong *)0x0;
      local_a0 = (ulong *)0x0;
      FUN_0044e680(&local_b0,&local_d0);
      local_d0 = 0;
      if (uVar9 != 0) {
        local_d0 = (ulong)(((long)local_88 - (long)local_90 >> 3) * -0x5555555555555555) / uVar9;
      }
      if (puStack_a8 < local_a0) {
        *puStack_a8 = local_d0;
        puStack_a8 = puStack_a8 + 1;
      }
      else {
        FUN_0044e680(&local_b0,&local_d0);
      }
      local_d0 = *(long *)(local_88 + -0x18) + 1;
      if (puStack_a8 < local_a0) {
        *puStack_a8 = local_d0;
        puStack_a8 = puStack_a8 + 1;
      }
      else {
        FUN_0044e680(&local_b0,&local_d0);
      }
      std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::vector
                ((vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *)&local_d0,
                 ((long)local_88 - (long)local_90 >> 3) * -0x5555555555555555);
      if (local_88 == local_90) {
        uVar4 = 0;
      }
      else {
        uVar9 = 0;
        lVar5 = 0x10;
        do {
          pvVar10 = local_90 + lVar5;
          lVar5 = lVar5 + 0x18;
          *(ulong *)(local_d0 + *(long *)pvVar10 * 8) = uVar9;
          uVar9 = uVar9 + 1;
          uVar4 = ((long)local_88 - (long)local_90 >> 3) * -0x5555555555555555;
        } while (uVar9 < uVar4);
      }
                    /* try { // try from 0044d710 to 0054d74b has its CatchHandler @ 0044d710
                       catch() { ... } // from try @ 0044d710 with catch @ 0044d710
                       catch() { ... } // from try @ 0044d754 with catch @ 0044d710 */
      *in_x8 = uVar4;
      in_x8[2] = (ulong)puStack_a8;
      in_x8[1] = local_b0;
      in_x8[3] = (ulong)local_a0;
      in_x8[5] = uStack_c8;
      in_x8[4] = local_d0;
      in_x8[6] = local_c0;
      if (local_90 != (vector *)0x0) {
        local_88 = local_90;
        operator_delete(local_90);
      }
                    /* try { // try from 0044d74c to 0054d753 has its CatchHandler @ 0044d790 */
      if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 0044d754 to 0054d7b3 has its CatchHandler @ 0044d710 */
      return;
    }
  }
  prVar8 = (runtime_error *)__cxa_allocate_exception(0x10,param_1);
  std::runtime_error::runtime_error(prVar8,"no CPUs parsed from /proc/cpuinfo");
                    /* catch() { ... } // from try @ 0044d74c with catch @ 0044d790 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(prVar8,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
}


// ==== 0044d1c0  readFromSysfs  size=132

/* folly::CacheLocality::readFromSysfs() */

void folly::CacheLocality::readFromSysfs(void)

{
  long lVar1;
  function *in_x1;
  code *pcVar2;
  undefined **local_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = (long *)local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_60[0] = &PTR_FUN_00519048;
  readFromSysfsTree((CacheLocality *)local_60,in_x1);
  if (local_60 == (undefined ***)local_40) {
    pcVar2 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_0044d220;
    pcVar2 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar2)();
LAB_0044d220:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004bfffc  readsome  size=244

/* std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >::readsome(char*, long) */

undefined8 __thiscall
std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::readsome
          (basic_istream<char,std::__ndk1::char_traits<char>> *this,char *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  sentry local_28 [8];
  
                    /* try { // try from 004c0000 to 005c006b has its CatchHandler @ 004bff64 */
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_28,(basic_istream *)this,true);
  if (local_28[0] == (sentry)0x0) {
    uVar4 = 4;
  }
  else {
    plVar1 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
    if ((ulong)plVar1[3] < (ulong)plVar1[4]) {
      lVar2 = plVar1[4] - plVar1[3];
    }
    else {
      lVar2 = (**(code **)(*plVar1 + 0x38))();
    }
                    /* try { // try from 004c006c to 005c007f has its CatchHandler @ 004c0228 */
    if (lVar2 == -1) {
      uVar4 = 2;
                    /* try { // try from 004c0080 to 005c00df has its CatchHandler @ 004bff64 */
    }
    else if (lVar2 == 0) {
      uVar4 = 0;
    }
    else {
      if (param_2 <= lVar2) {
        lVar2 = param_2;
      }
      lVar3 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x40))
                        (*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28),param_1,lVar2);
      uVar4 = 0;
      if (lVar3 != lVar2) {
        uVar4 = 6;
      }
      *(long *)(this + 8) = lVar3;
    }
  }
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | uVar4);
                    /* try { // try from 004c00e0 to 005c00ef has its CatchHandler @ 004c0224 */
  return *(undefined8 *)(this + 8);
}


// ==== 004c282c  readsome  size=248

/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >::readsome(wchar_t*, long)
    */

undefined8 __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::readsome
          (basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,wchar_t *param_1,
          long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  sentry local_28 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_28,(basic_istream *)this,true);
  if (local_28[0] == (sentry)0x0) {
    uVar4 = 4;
  }
  else {
    plVar1 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
    if ((ulong)plVar1[3] < (ulong)plVar1[4]) {
      lVar2 = plVar1[4] - plVar1[3] >> 2;
    }
    else {
      lVar2 = (**(code **)(*plVar1 + 0x38))();
    }
    if (lVar2 == -1) {
      uVar4 = 2;
    }
    else if (lVar2 == 0) {
      uVar4 = 0;
    }
    else {
      if (param_2 <= lVar2) {
        lVar2 = param_2;
      }
      lVar3 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x40))
                        (*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28),param_1,lVar2);
      uVar4 = 0;
      if (lVar3 != lVar2) {
        uVar4 = 6;
      }
      *(long *)(this + 8) = lVar3;
    }
  }
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | uVar4);
  return *(undefined8 *)(this + 8);
}


// ==== 0040b63c  real_2x2_jacobi_svd<Eigen::Matrix<double,3,3,0,3,3>,double,long>  size=320

/* void Eigen::internal::real_2x2_jacobi_svd<Eigen::Matrix<double, 3, 3, 0, 3, 3>, double,
   long>(Eigen::Matrix<double, 3, 3, 0, 3, 3> const&, long, long, Eigen::JacobiRotation<double>*,
   Eigen::JacobiRotation<double>*) */

void Eigen::internal::real_2x2_jacobi_svd<Eigen::Matrix<double,3,3,0,3,3>,double,long>
               (Matrix *param_1,long param_2,long param_3,JacobiRotation *param_4,
               JacobiRotation *param_5)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  long local_48;
  
                    /* try { // try from 0040b64c to 0050b68f has its CatchHandler @ 0040b4f0 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  dVar2 = *(double *)(param_1 + (param_3 * 3 + param_2) * 8);
                    /* catch() { ... } // from try @ 0040b520 with catch @ 0040b67c */
  dStack_78 = *(double *)(param_1 + param_2 * 0x20);
  dStack_68 = *(double *)(param_1 + (param_2 * 3 + param_3) * 8);
                    /* try { // try from 0040b690 to 0050b72f has its CatchHandler @ 0040b690
                       catch() { ... } // from try @ 0040b690 with catch @ 0040b690
                       catch() { ... } // from try @ 0040b7ac with catch @ 0040b690 */
  local_80 = *(double *)(param_1 + param_3 * 0x20);
  if (2.2250738585072014e-308 <= ABS(dStack_68 - dVar2)) {
    dVar5 = (local_80 + dStack_78) / (dStack_68 - dVar2);
    dVar3 = SQRT(dVar5 * dVar5 + 1.0);
    dVar4 = 1.0 / dVar3;
    dVar5 = dVar5 / dVar3;
  }
  else {
    dVar5 = 1.0;
    dVar4 = 0.0;
  }
  if ((dVar4 != 0.0) || (local_60 = dVar2, dVar5 != 1.0)) {
    dVar3 = dVar4 * dStack_78;
    dStack_78 = dVar4 * dStack_68 + dStack_78 * dVar5;
    dStack_68 = dVar5 * dStack_68 - dVar3;
    local_60 = dVar4 * local_80 + dVar2 * dVar5;
    local_80 = dVar5 * local_80 - dVar4 * dVar2;
  }
  local_70 = dStack_78;
  dStack_58 = local_80;
                    /* try { // try from 0040b730 to 0050b73b has its CatchHandler @ 0040b7fc */
  JacobiRotation<double>::makeJacobi
            ((JacobiRotation<double> *)param_5,&dStack_78,&local_60,&local_80);
  dVar2 = *(double *)param_5;
  dVar3 = *(double *)(param_5 + 8);
                    /* try { // try from 0040b740 to 0050b74f has its CatchHandler @ 0040b7f8 */
  *(double *)param_4 = dVar5 * dVar2 + dVar3 * dVar4;
  *(double *)(param_4 + 8) = dVar4 * dVar2 - dVar5 * dVar3;
                    /* try { // try from 0040b75c to 0050b763 has its CatchHandler @ 0040b7f0 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 0040b774 to 0050b77b has its CatchHandler @ 0040b7d4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004e7f28  recursive_mutex  size=152

/* std::__ndk1::recursive_mutex::recursive_mutex() */

void __thiscall std::__ndk1::recursive_mutex::recursive_mutex(recursive_mutex *this)

{
  int iVar1;
  int local_24;
  pthread_mutexattr_t apStack_18 [2];
  
                    /* catch() { ... } // from try @ 004e7ec4 with catch @ 004e7f2c */
  local_24 = pthread_mutexattr_init(apStack_18);
  if (local_24 == 0) {
    local_24 = pthread_mutexattr_settype(apStack_18,1);
    if (local_24 == 0) {
      local_24 = pthread_mutex_init((pthread_mutex_t *)this,apStack_18);
      iVar1 = pthread_mutexattr_destroy(apStack_18);
      if (local_24 == 0) {
        if (iVar1 == 0) {
          return;
        }
        pthread_mutex_destroy((pthread_mutex_t *)this);
        local_24 = iVar1;
      }
    }
    else {
      pthread_mutexattr_destroy(apStack_18);
    }
  }
                    /* WARNING: Subroutine does not return */
  __throw_system_error(local_24,"recursive_mutex constructor failed");
}


// ==== 004e8178  recursive_timed_mutex  size=24

/* std::__ndk1::recursive_timed_mutex::recursive_timed_mutex() */

void __thiscall
std::__ndk1::recursive_timed_mutex::recursive_timed_mutex(recursive_timed_mutex *this)

{
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  return;
}


// ==== 004bcabc  register_callback  size=200

/* std::__ndk1::ios_base::register_callback(void (*)(std::__ndk1::ios_base::event,
   std::__ndk1::ios_base&, int), int) */

void __thiscall
std::__ndk1::ios_base::register_callback
          (ios_base *this,_func_void_event_ios_base_ptr_int *param_1,int param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 0x48);
  uVar1 = lVar4 + 1;
  if (*(ulong *)(this + 0x50) < uVar1) {
    uVar3 = *(ulong *)(this + 0x50) * 2;
    if (uVar3 < uVar1 || uVar3 - uVar1 == 0) {
      uVar3 = uVar1;
    }
    if (0xffffffffffffffe < uVar1) {
      uVar3 = 0x1fffffffffffffff;
    }
    pvVar2 = realloc(*(void **)(this + 0x38),uVar3 << 3);
    if (pvVar2 == (void *)0x0) {
      clear(this,*(uint *)(this + 0x20) | 1);
    }
    *(void **)(this + 0x38) = pvVar2;
    pvVar2 = realloc(*(void **)(this + 0x40),uVar3 << 2);
    if (pvVar2 == (void *)0x0) {
      clear(this,*(uint *)(this + 0x20) | 1);
    }
    lVar4 = *(long *)(this + 0x48);
    *(void **)(this + 0x40) = pvVar2;
    *(ulong *)(this + 0x50) = uVar3;
  }
  *(_func_void_event_ios_base_ptr_int **)(*(long *)(this + 0x38) + lVar4 * 8) = param_1;
  *(int *)(*(long *)(this + 0x40) + *(long *)(this + 0x48) * 4) = param_2;
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 1;
  return;
}


// ==== 00415e9c  rehash  size=228

/* std::__ndk1::__hash_table<unsigned long, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, std::__ndk1::allocator<unsigned long> >::rehash(unsigned
   long) */

void __thiscall
std::__ndk1::
__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
::rehash(__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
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
                    /* try { // try from 00415ed0 to 00516487 has its CatchHandler @ 00415ed0
                       catch() { ... } // from try @ 00415ed0 with catch @ 00415ed0
                       catch() { ... } // from try @ 004164bc with catch @ 00415ed0 */
    param_1 = __next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  uVar1 = param_1;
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
        uVar1 = __next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar2) goto LAB_00415f60;
    }
    return;
  }
LAB_00415f60:
  __rehash(this,uVar1);
  return;
}


// ==== 00419d6c  rehash  size=228

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, OVR::Guardian::ovrEnableComponentEvent>,
   std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent> > >::rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
::rehash(__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
                    /* try { // try from 00419d7c to 00519d87 has its CatchHandler @ 0041a3a8 */
  if (param_1 - 1 == 0) {
                    /* try { // try from 00419d88 to 0051a30f has its CatchHandler @ 004197a4 */
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = __next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  uVar1 = param_1;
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
        uVar1 = __next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar2) goto LAB_00419e30;
    }
    return;
  }
LAB_00419e30:
  __rehash(this,uVar1);
  return;
}


// ==== 0042ab94  rehash  size=228

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   XrSemanticLabelFB>, std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, XrSemanticLabelFB>,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, XrSemanticLabelFB>,
   std::__ndk1::equal_to<gssdk::GuardianSurfaceType>, std::__ndk1::hash<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   XrSemanticLabelFB> > >::rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
::rehash(__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
                    /* try { // try from 0042ab9c to 0052abe3 has its CatchHandler @ 0042aaa8 */
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = __next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  uVar1 = param_1;
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
                    /* try { // try from 0042abf0 to 0052ac2f has its CatchHandler @ 0042aaa8 */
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
        uVar1 = __next_prime(uVar1);
      }
      else {
                    /* try { // try from 0042ac30 to 0052ac4f has its CatchHandler @ 0042aca8 */
        if (1 < uVar1) {
          uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
        }
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar2) goto LAB_0042ac58;
    }
    return;
  }
LAB_0042ac58:
                    /* try { // try from 0042ac58 to 0052acf7 has its CatchHandler @ 0042aaa8 */
  __rehash(this,uVar1);
  return;
}


// ==== 0042b0fc  rehash  size=228

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,
   gssdk::GuardianSurfaceType>, std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,
   std::__ndk1::__hash_value_type<XrSemanticLabelFB, gssdk::GuardianSurfaceType>,
   std::__ndk1::hash<XrSemanticLabelFB>, std::__ndk1::equal_to<XrSemanticLabelFB>, true>,
   std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,
   std::__ndk1::__hash_value_type<XrSemanticLabelFB, gssdk::GuardianSurfaceType>,
   std::__ndk1::equal_to<XrSemanticLabelFB>, std::__ndk1::hash<XrSemanticLabelFB>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,
   gssdk::GuardianSurfaceType> > >::rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
::rehash(__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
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
    param_1 = __next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  uVar1 = param_1;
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
        uVar1 = __next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar2) goto LAB_0042b1c0;
    }
    return;
  }
LAB_0042b1c0:
  __rehash(this,uVar1);
  return;
}


// ==== 0043c630  rehash  size=228

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long, unsigned int>,
   std::__ndk1::__unordered_map_hasher<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   unsigned int>, std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   unsigned int>, std::__ndk1::equal_to<unsigned long>, std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long, unsigned int> >
   >::rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
::rehash(__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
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
    param_1 = __next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  uVar1 = param_1;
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
        uVar1 = __next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar2) goto LAB_0043c6f4;
    }
    return;
  }
LAB_0043c6f4:
  __rehash(this,uVar1);
  return;
}


// ==== 0043d868  rehash  size=228

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceTypeAttributes>,
   std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceTypeAttributes>,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceTypeAttributes>,
   std::__ndk1::equal_to<gssdk::GuardianSurfaceType>, std::__ndk1::hash<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceTypeAttributes> > >::rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
::rehash(__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
                    /* try { // try from 0043d878 to 0053d88b has its CatchHandler @ 0043e078 */
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = __next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
                    /* try { // try from 0043d8a8 to 0053d8af has its CatchHandler @ 0043e074 */
  uVar1 = param_1;
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
                    /* try { // try from 0043d8cc to 0053d8d7 has its CatchHandler @ 0043e070 */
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
                    /* try { // try from 0043d914 to 0053d91f has its CatchHandler @ 0043e068 */
        uVar1 = __next_prime(uVar1);
      }
      else {
                    /* try { // try from 0043d8f4 to 0053d8fb has its CatchHandler @ 0043e06c */
        if (1 < uVar1) {
          uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
        }
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar2) goto LAB_0043d92c;
    }
    return;
  }
LAB_0043d92c:
  __rehash(this,uVar1);
  return;
}


// ==== 0043dd20  rehash  size=228

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceStrings>, std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceStrings>,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceStrings>,
   std::__ndk1::equal_to<gssdk::GuardianSurfaceType>, std::__ndk1::hash<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceStrings> > >::rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
::rehash(__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
                    /* try { // try from 0043dd34 to 0053dd3f has its CatchHandler @ 0043e010 */
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = __next_prime(param_1);
  }
                    /* try { // try from 0043dd5c to 0053dd63 has its CatchHandler @ 0043e00c */
  uVar2 = *(ulong *)(this + 8);
  uVar1 = param_1;
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
                    /* try { // try from 0043dd7c to 0053dd87 has its CatchHandler @ 0043e008 */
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
        uVar1 = __next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar2) goto LAB_0043dde4;
    }
                    /* try { // try from 0043ddf8 to 0053de07 has its CatchHandler @ 0043e004 */
    return;
  }
LAB_0043dde4:
  __rehash(this,uVar1);
  return;
}


// ==== 004418a4  rehash  size=228

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,
   std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::hash<dumpsys_log::enum_wrapper_::ServiceImpl>,
   std::__ndk1::equal_to<dumpsys_log::enum_wrapper_::ServiceImpl>, true>,
   std::__ndk1::__unordered_map_equal<dumpsys_log::enum_wrapper_::ServiceImpl,
   std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::equal_to<dumpsys_log::enum_wrapper_::ServiceImpl>,
   std::__ndk1::hash<dumpsys_log::enum_wrapper_::ServiceImpl>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > > > >::rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
::rehash(__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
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
    param_1 = __next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  uVar1 = param_1;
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
        uVar1 = __next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar2) goto LAB_00441968;
    }
    return;
  }
LAB_00441968:
  __rehash(this,uVar1);
  return;
}


// ==== 0044c518  rehash  size=228

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic const*,
   folly::json::parse_metadata>, std::__ndk1::__unordered_map_hasher<folly::dynamic const*,
   std::__ndk1::__hash_value_type<folly::dynamic const*, folly::json::parse_metadata>,
   std::__ndk1::hash<folly::dynamic const*>, std::__ndk1::equal_to<folly::dynamic const*>, true>,
   std::__ndk1::__unordered_map_equal<folly::dynamic const*,
   std::__ndk1::__hash_value_type<folly::dynamic const*, folly::json::parse_metadata>,
   std::__ndk1::equal_to<folly::dynamic const*>, std::__ndk1::hash<folly::dynamic const*>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic const*,
   folly::json::parse_metadata> > >::rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
::rehash(__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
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
    param_1 = __next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  uVar1 = param_1;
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
        uVar1 = __next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar2) goto LAB_0044c5dc;
    }
    return;
  }
LAB_0044c5dc:
  __rehash(this,uVar1);
  return;
}


// ==== 0047d290  rehash  size=228

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, std::__ndk1::__unordered_map_hasher<int,
   std::__ndk1::__hash_value_type<int, reflect::TypeInfo_ChainedStructDerived*>,
   std::__ndk1::hash<int>, std::__ndk1::equal_to<int>, true>,
   std::__ndk1::__unordered_map_equal<int, std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, std::__ndk1::equal_to<int>, std::__ndk1::hash<int>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*> > >::rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
::rehash(__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
                    /* try { // try from 0047d2b0 to 0057d2c7 has its CatchHandler @ 0047d2d8 */
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = __next_prime(param_1);
                    /* try { // try from 0047d2c8 to 0057d2f7 has its CatchHandler @ 0047d280 */
  }
  uVar2 = *(ulong *)(this + 8);
  uVar1 = param_1;
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
                    /* try { // try from 0047d2f8 to 0057d3f7 has its CatchHandler @ 0047d2f8
                       catch() { ... } // from try @ 0047d2f8 with catch @ 0047d2f8
                       catch() { ... } // from try @ 0047d588 with catch @ 0047d2f8
                       catch() { ... } // from try @ 0047d630 with catch @ 0047d2f8 */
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
        uVar1 = __next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < uVar2) goto LAB_0047d354;
    }
    return;
  }
LAB_0047d354:
  __rehash(this,uVar1);
  return;
}


