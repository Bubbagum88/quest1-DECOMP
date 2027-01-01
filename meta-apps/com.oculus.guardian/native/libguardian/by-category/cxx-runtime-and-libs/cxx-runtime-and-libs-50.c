// cxx-runtime-and-libs part 50 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002d1014  FUN_002d1014  [none]
//   002d1120  FUN_002d1120  [none]
//   002d140c  FUN_002d140c  [none]
//   002d1668  FUN_002d1668  [none]
//   002d1c2c  FUN_002d1c2c  [none]
//   002d1ec8  FUN_002d1ec8  [none]
//   002d1f54  FUN_002d1f54  [none]
//   002d1fa8  FUN_002d1fa8  [none]
//   002d1ff4  FUN_002d1ff4  [none]
//   002d2030  FUN_002d2030  [none]
//   002d209c  FUN_002d209c  [none]
//   002d226c  OVR::Guardian::CategoryMenuItem::vfunction3  [class]
//   002d227c  OVR::Guardian::CategoryMenuItem::vfunction6  [class]
//   002d2288  FUN_002d2288  [none]
//   002d23ac  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::DebugTextData,std::__ndk1::allocator<OVR::Guardian::DebugTextData>>::vfunction3  [class]
//   002d23dc  FUN_002d23dc  [none]
//   002d2414  FUN_002d2414  [none]
//   002d2468  FUN_002d2468  [none]
//   002d24e4  FUN_002d24e4  [none]
//   002d251c  FUN_002d251c  [none]
//   002d2570  FUN_002d2570  [none]
//   002d26e8  FUN_002d26e8  [none]
//   002d2738  FUN_002d2738  [none]
//   002d2890  FUN_002d2890  [none]
//   002d2938  FUN_002d2938  [none]
//   002d29d8  FUN_002d29d8  [none]
//   002d2a28  FUN_002d2a28  [none]
//   002d2aa4  FUN_002d2aa4  [none]
//   002d2b44  FUN_002d2b44  [none]
//   002d2b78  FUN_002d2b78  [none]
//   002d2bbc  FUN_002d2bbc  [none]
//   002d2bec  FUN_002d2bec  [none]
//   002d2d40  FUN_002d2d40  [none]
//   002d36e8  FUN_002d36e8  [none]
//   002d39c4  FUN_002d39c4  [none]
//   002d3bcc  FUN_002d3bcc  [none]
//   002d3e78  FUN_002d3e78  [none]
//   002d41dc  FUN_002d41dc  [none]
//   002d428c  FUN_002d428c  [none]
//   002d433c  FUN_002d433c  [none]
//   002d43b4  FUN_002d43b4  [none]
//   002d4408  FUN_002d4408  [none]
//   002d448c  FUN_002d448c  [none]
//   002d4624  FUN_002d4624  [none]
//   002d4668  FUN_002d4668  [none]
//   002d47c0  OVR::Guardian::BackMenuItem::vfunction3  [class]
//   002d47d0  OVR::Guardian::BackMenuItem::vfunction6  [class]
//   002d47e0  FUN_002d47e0  [none]
//   002d486c  FUN_002d486c  [none]
//   002d4c20  FUN_002d4c20  [none]
//   002d4c9c  FUN_002d4c9c  [none]
//   002d4d0c  FUN_002d4d0c  [none]
//   002d4ea0  FUN_002d4ea0  [none]
//   002d5414  FUN_002d5414  [none]
//   002d54ac  FUN_002d54ac  [none]
//   002d5a70  FUN_002d5a70  [none]
//   002d5cc0  FUN_002d5cc0  [none]
//   002d5dc8  FUN_002d5dc8  [none]
//   002d5ec4  FUN_002d5ec4  [none]
//   002d6090  FUN_002d6090  [none]
//   002d62b8  FUN_002d62b8  [none]
//   002d6504  FUN_002d6504  [none]
//   002d6790  FUN_002d6790  [none]

// ==== 002d1014  FUN_002d1014  size=240

void FUN_002d1014(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,byte *param_10,char *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  size_t sVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar2;
  size_t __n;
  byte *__src;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar3;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar4 [16];
  undefined1 extraout_q0_02 [16];
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((*param_10 & 1) == 0) {
    __n = (size_t)(*param_10 >> 1);
    sVar1 = strlen(param_11);
    __src = param_10 + 1;
    uVar2 = extraout_x1;
    auVar4 = extraout_q0;
  }
  else {
    __n = *(size_t *)(param_10 + 8);
    sVar1 = strlen(param_11);
    __src = *(byte **)(param_10 + 0x10);
    uVar2 = extraout_x1_00;
    auVar4 = extraout_q0_00;
  }
  uVar3 = __n + sVar1;
  if (uVar3 < 0xfffffffffffffff0) {
    if (uVar3 < 0x17) {
      __dest = param_1 + 1;
      *param_1 = SUB41((int)__n << 1,0);
    }
    else {
      uVar3 = uVar3 + 0x10 & 0xfffffffffffffff0;
      __dest = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               operator_new(auVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,
                            uVar2,param_12,param_13,param_14,param_15,param_16,param_17);
      *(size_t *)(param_1 + 8) = __n;
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (param_1 + 0x10) = __dest;
      *(ulong *)param_1 = uVar3 | 1;
      auVar4 = extraout_q0_02;
    }
    if (__n != 0) {
      memcpy(__dest,__src,__n);
      auVar4 = extraout_q0_01;
    }
    __dest[__n] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                  0x0;
                    /* try { // try from 002d10ac to 002d1103 has its CatchHandler @ 002d1104 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,param_11,sVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__basic_string_common<true>::__throw_length_error
            (auVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,uVar2,param_12,
             param_13,param_14,param_15,param_16,param_17);
}


// ==== 002d1120  FUN_002d1120  size=436

void FUN_002d1120(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_11,long *param_12,long *param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  undefined *puVar6;
  long *plVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **ppbVar8;
  long *plVar9;
  undefined1 *puVar10;
  long lVar11;
  __shared_weak_count *p_Var12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auStack_78 [8];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pbVar5 = param_11;
  plVar7 = param_12;
  plVar9 = param_13;
  auVar14 = std::__ndk1::mutex::lock
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (mutex *)(param_9 + 0xfc),param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
                    /* try { // try from 002d1174 to 002d118b has its CatchHandler @ 002d12d4 */
  auVar14 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(*param_13 + 0x48),param_11);
  auVar14 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(*param_13 + 0x30),param_10);
  lVar4 = *param_12;
  lVar11 = param_12[1];
  lVar13 = *param_13;
  if (lVar11 != 0) {
    FUN_00506170(1,(long *)(lVar11 + 8));
    auVar14 = extraout_q0;
  }
  p_Var12 = *(__shared_weak_count **)(lVar13 + 0x28);
  *(long *)(lVar13 + 0x20) = lVar4;
  *(long *)(lVar13 + 0x28) = lVar11;
  if ((p_Var12 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(p_Var12 + 1)), auVar14 = extraout_q0_00, lVar4 == 0)) {
    (*p_Var12->vftablePtr->__cxa_pure_virtual)
              (p_Var12,extraout_x1,pbVar5,plVar7,plVar9,param_14,param_15,param_16);
    auVar14 = std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
  }
  lVar4 = *param_12;
  plVar1 = *(long **)(lVar4 + 0x10);
  if (plVar1 == *(long **)(lVar4 + 0x18)) {
                    /* try { // try from 002d1218 to 002d124b has its CatchHandler @ 002d12d4 */
    FUN_002d2570(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)(lVar4 + 8)
                 ,param_13,pbVar5,plVar7,plVar9,param_14,param_15,param_16);
  }
  else {
    *plVar1 = *param_13;
    lVar11 = param_13[1];
    plVar1[1] = lVar11;
    if (lVar11 != 0) {
      FUN_00506170(1,(long *)(lVar11 + 8));
    }
    *(long **)(lVar4 + 0x10) = plVar1 + 2;
  }
  auVar14 = FUN_002d2d40(*(long **)(*param_12 + 8),*(long **)(*param_12 + 0x10));
  puVar6 = &DAT_00233072;
  ppbVar8 = &local_70;
  puVar10 = auStack_78;
  local_70 = param_10;
  lVar13 = FUN_002d41dc(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)(param_9 + 0x28),(byte *)param_10,&DAT_00233072,ppbVar8,puVar10,
                        param_14,param_15,param_16);
  lVar4 = *param_13;
  lVar11 = param_13[1];
  if (lVar11 != 0) {
    FUN_00506170(1,(long *)(lVar11 + 8));
  }
  p_Var12 = *(__shared_weak_count **)(lVar13 + 0x40);
  *(long *)(lVar13 + 0x38) = lVar4;
  *(long *)(lVar13 + 0x40) = lVar11;
  if ((p_Var12 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(p_Var12 + 1)), lVar4 == 0)) {
    (*p_Var12->vftablePtr->__cxa_pure_virtual)
              (p_Var12,extraout_x1_00,puVar6,ppbVar8,puVar10,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
  }
  iVar3 = std::__ndk1::mutex::unlock((mutex *)(param_9 + 0xfc));
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 002d140c  FUN_002d140c  size=604

void FUN_002d140c(int param_1,char *param_2,char *param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  char *pcVar7;
  int iVar8;
  long lVar9;
  undefined1 auStack_180 [8];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined1 *local_150;
  undefined1 **ppuStack_148;
  undefined1 *puStack_140;
  undefined8 uStack_138;
  undefined1 *local_130;
  undefined1 **ppuStack_128;
  undefined1 *puStack_120;
  undefined8 uStack_118;
  undefined1 *local_f0;
  undefined1 **ppuStack_e8;
  undefined1 *puStack_e0;
  undefined8 uStack_d8;
  char local_c8 [128];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_178 = param_4;
  uStack_170 = param_5;
  local_168 = param_6;
  uStack_160 = param_7;
  local_158 = param_8;
  if (param_2 != (char *)0x0) {
    sVar6 = strlen(param_2);
    iVar4 = (int)sVar6;
    iVar8 = iVar4;
    if (0 < iVar4) {
      iVar8 = 1;
    }
    lVar9 = (long)iVar4;
    iVar4 = iVar8 + -1;
    do {
      if (lVar9 < 2) goto LAB_002d14a4;
      lVar3 = lVar9 + -1;
      lVar9 = lVar9 + -1;
    } while ((param_2[lVar3] != '\\') && (param_2[lVar3] != '/'));
    iVar4 = (int)lVar9;
    iVar8 = iVar4 + 1;
LAB_002d14a4:
    if ((param_2[iVar4] == '\\') || (param_2[iVar4] == '/')) {
      iVar4 = iVar8;
    }
    lVar9 = 0;
    do {
      cVar1 = param_2[lVar9 + iVar4];
      if ((cVar1 == '\0') || (cVar1 == '.')) break;
      local_c8[lVar9] = cVar1;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x7f);
    local_c8[lVar9] = '\0';
    uStack_118 = 0xffffff80ffffffd8;
    uStack_d8 = 0xffffff80ffffffd8;
    local_130 = (undefined1 *)register0x00000008;
    ppuStack_128 = &local_150;
    puStack_120 = auStack_180;
    local_f0 = (undefined1 *)register0x00000008;
    ppuStack_e8 = &local_150;
    puStack_e0 = auStack_180;
    uVar5 = vsnprintf((char *)0x0,0,param_3,&local_f0);
    if ((int)uVar5 < 0) {
      pcVar7 = "ERROR: failed to calculate log length!";
LAB_002d15f4:
      __android_log_write(param_1,local_c8,pcVar7);
    }
    else {
      if (param_1 == 6) {
        pcVar7 = (char *)malloc(0x200);
        if (pcVar7 != (char *)0x0) {
          uStack_118 = 0xffffff80ffffffd8;
          uStack_d8 = 0xffffff80ffffffd8;
          local_130 = (undefined1 *)register0x00000008;
          ppuStack_128 = &local_150;
          puStack_120 = auStack_180;
          local_f0 = (undefined1 *)register0x00000008;
          ppuStack_e8 = &local_150;
          puStack_e0 = auStack_180;
          vsnprintf(pcVar7,0x200,param_3,&local_f0);
          __android_log_assert(&DAT_0022699d,local_c8,&DAT_002184c4,pcVar7);
          goto LAB_002d1664;
        }
        __android_log_write(6,local_c8,"ERROR: out of memory allocating log message!");
      }
      if (uVar5 < 0x200) {
        uStack_138 = 0xffffff80ffffffd8;
        local_150 = (undefined1 *)register0x00000008;
        ppuStack_148 = &local_150;
        puStack_140 = auStack_180;
        __android_log_vprint(param_1,local_c8,param_3,&local_150);
      }
      else {
        pcVar7 = (char *)malloc((ulong)uVar5 + 1);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = "ERROR: out of memory allocating log message!";
          goto LAB_002d15f4;
        }
        uStack_d8 = 0xffffff80ffffffd8;
        local_f0 = (undefined1 *)register0x00000008;
        ppuStack_e8 = &local_150;
        puStack_e0 = auStack_180;
        vsnprintf(pcVar7,(ulong)uVar5 + 1,param_3,&local_f0);
        __android_log_write(param_1,local_c8,pcVar7);
        free(pcVar7);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_002d1664:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d1668  FUN_002d1668  size=1100

void FUN_002d1668(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,long *param_11,long *param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,undefined8 param_16)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  __shared_weak_count *p_Var2;
  byte bVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  void *pvVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  byte *pbVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar12;
  long lVar13;
  long extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  size_t __n;
  ulong uVar14;
  long *plVar15;
  ulong *puVar16;
  undefined8 uVar17;
  long *plVar18;
  undefined1 *puVar19;
  int iVar20;
  undefined8 extraout_d0;
  undefined8 extraout_d0_07;
  undefined8 extraout_var;
  undefined1 auVar21 [16];
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar22 [16];
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar24;
  undefined1 auVar23 [16];
  undefined8 extraout_var_07;
  long local_118;
  __shared_weak_count *local_110;
  long local_108;
  __shared_weak_count *local_100;
  long local_f8;
  __shared_weak_count *p_Stack_f0;
  long local_e8;
  __shared_weak_count *local_e0;
  long local_d8;
  __shared_weak_count *p_Stack_d0;
  ulong *local_c8 [2];
  void *local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [16];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  undefined1 auStack_60 [8];
  long local_58;
  
  uVar24 = param_1._8_8_;
  uVar17 = param_1._0_8_;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  __n = *(size_t *)(param_10 + 8);
  pbVar12 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
             (param_10 + 0x10);
  if (((byte)*param_10 & 1) == 0) {
    pbVar12 = param_10 + 1;
    __n = (ulong)((byte)*param_10 >> 1);
  }
  plVar15 = param_12;
  if (0 < (long)__n) {
    pbVar1 = pbVar12 + __n;
    pbVar10 = pbVar12;
    do {
      pbVar10 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                memchr(pbVar10,0x2f,__n);
      uVar17 = extraout_d0;
      uVar24 = extraout_var;
      if (pbVar10 ==
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0)
      break;
      if (*pbVar10 ==
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x2f) {
        iVar20 = (int)pbVar10 - (int)pbVar12;
        if (pbVar10 == pbVar1) {
          iVar20 = -1;
        }
        if (-1 < iVar20) {
          auVar21._8_8_ = extraout_var;
          auVar21._0_8_ = extraout_d0;
          auVar21 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    basic_string(auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 &local_80,(byte *)param_10,0,(long)iVar20,param_10,param_14,
                                 param_15,param_16);
          uVar14 = (ulong)(iVar20 + 1);
                    /* try { // try from 002d1724 to 002d1737 has its CatchHandler @ 002d1b68 */
          uVar17 = 0xffffffffffffffff;
          auVar21 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    basic_string(auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 (ulong *)local_98,(byte *)param_10,uVar14,0xffffffffffffffff,
                                 param_10,param_14,param_15,param_16);
          pbVar11 = (byte *)(*param_11 + 0x30);
          bVar3 = *pbVar11;
          if ((bVar3 & 1) == 0) {
            if (bVar3 >> 1 != 0) goto LAB_002d1750;
LAB_002d1948:
                    /* try { // try from 002d1948 to 002d1953 has its CatchHandler @ 002d1ae4 */
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,(byte *)&local_80,uVar14,uVar17,param_10,param_14,param_15,
                         param_16);
          }
          else {
            if (*(long *)(*param_11 + 0x38) == 0) goto LAB_002d1948;
LAB_002d1750:
                    /* try { // try from 002d1750 to 002d175f has its CatchHandler @ 002d1afc */
            auVar21 = FUN_002d1014((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                    *)local_c8,auVar21,param_2,param_3,param_4,param_5,param_6,
                                   param_7,param_8,pbVar11,"/",uVar14,uVar17,param_10,param_14,
                                   param_15,param_16);
            uVar14 = local_80 >> 1 & 0x7f;
            pvVar9 = (void *)((ulong)&local_80 | 1);
            if ((local_80 & 1) != 0) {
              uVar14 = uStack_78;
              pvVar9 = local_70;
            }
                    /* try { // try from 002d1780 to 002d1787 has its CatchHandler @ 002d1ae8 */
            pbVar12 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)local_c8,pvVar9,uVar14);
            local_a0 = *(void **)(pbVar12 + 0x10);
            uStack_a8 = *(undefined8 *)(pbVar12 + 8);
            local_b0 = *(ulong *)pbVar12;
            *(undefined8 *)(pbVar12 + 8) = 0;
            *(undefined8 *)(pbVar12 + 0x10) = 0;
            *(undefined8 *)pbVar12 = 0;
            if (((byte)local_c8[0]._0_1_ & 1) != 0) {
              operator_delete(local_b8);
            }
          }
                    /* try { // try from 002d1958 to 002d198b has its CatchHandler @ 002d1b6c */
          lVar13 = FUN_002d4c20(param_9 + 0x28,(byte *)&local_b0);
          auVar23._8_8_ = extraout_var_03;
          auVar23._0_8_ = extraout_d0_03;
          if (lVar13 == 0) {
            local_d8 = *param_11;
            p_Var2 = (__shared_weak_count *)param_11[1];
            uVar17 = extraout_d0_03;
            uVar24 = extraout_var_03;
            p_Stack_d0 = p_Var2;
            if (p_Var2 != (__shared_weak_count *)0x0) {
              FUN_00506170(1,(long *)(p_Var2 + 1));
              uVar17 = extraout_d0_06;
              uVar24 = extraout_var_06;
            }
                    /* try { // try from 002d1a6c to 002d1a7f has its CatchHandler @ 002d1ab4 */
            puVar16 = &local_80;
            plVar15 = &local_d8;
            auVar5._8_8_ = uVar24;
            auVar5._0_8_ = uVar17;
            auVar23 = FUN_002d0ab4(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                            *)&local_b0,(byte *)puVar16,plVar15,param_10,param_14,
                                   param_15,param_16);
            if (p_Var2 != (__shared_weak_count *)0x0) {
              lVar13 = FUN_005061a0(-1,(long *)(p_Var2 + 1));
              auVar23._8_8_ = extraout_var_07;
              auVar23._0_8_ = extraout_d0_07;
              if (lVar13 == 0) {
                (*p_Var2->vftablePtr->__cxa_pure_virtual)
                          (p_Var2,extraout_x1_03,puVar16,plVar15,param_10,param_14,param_15,param_16
                          );
                auVar23 = std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
              }
            }
          }
          local_c8[0] = &local_b0;
          puVar19 = auStack_60;
          auVar22 = FUN_002d41dc(auVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 (long *)(param_9 + 0x28),(byte *)&local_b0,&DAT_00233072,local_c8,
                                 puVar19,param_14,param_15,param_16);
          local_e8 = *(long *)(extraout_x0 + 0x38);
          local_e0 = *(__shared_weak_count **)(extraout_x0 + 0x40);
          if (local_e0 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,(long *)(local_e0 + 1));
            auVar22._8_8_ = extraout_var_04;
            auVar22._0_8_ = extraout_d0_04;
          }
          local_f8 = *param_12;
          p_Var2 = (__shared_weak_count *)param_12[1];
          p_Stack_f0 = p_Var2;
          if (p_Var2 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,(long *)(p_Var2 + 1));
            auVar22._8_8_ = extraout_var_05;
            auVar22._0_8_ = extraout_d0_05;
          }
                    /* try { // try from 002d19c0 to 002d19d3 has its CatchHandler @ 002d1b04 */
          plVar15 = &local_e8;
          plVar18 = &local_f8;
          FUN_002d1668(auVar22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       local_98,plVar15,plVar18,puVar19,param_14,param_15,param_16);
          if ((p_Var2 != (__shared_weak_count *)0x0) &&
             (lVar13 = FUN_005061a0(-1,(long *)(p_Var2 + 1)), lVar13 == 0)) {
            (*p_Var2->vftablePtr->__cxa_pure_virtual)
                      (p_Var2,extraout_x1_01,plVar15,plVar18,puVar19,param_14,param_15,param_16);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
          }
          p_Var2 = local_e0;
          if ((local_e0 != (__shared_weak_count *)0x0) &&
             (lVar13 = FUN_005061a0(-1,(long *)(local_e0 + 1)), lVar13 == 0)) {
            (*p_Var2->vftablePtr->__cxa_pure_virtual)
                      (p_Var2,extraout_x1_02,plVar15,plVar18,puVar19,param_14,param_15,param_16);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
          }
          if ((local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
          if (((byte)local_98[0] & 1) != 0) {
            operator_delete(local_88);
          }
          goto LAB_002d1850;
        }
        break;
      }
      pbVar10 = pbVar10 + 1;
      __n = (long)pbVar1 - (long)pbVar10;
    } while (0 < (long)__n);
  }
  pbVar11 = (byte *)(*param_11 + 0x30);
  bVar3 = *pbVar11;
  if ((bVar3 & 1) == 0) {
    if (bVar3 >> 1 == 0) {
LAB_002d1834:
      auVar6._8_8_ = uVar24;
      auVar6._0_8_ = uVar17;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_80,(byte *)param_10,__n,plVar15,param_13,param_14,param_15,param_16);
      goto LAB_002d1840;
    }
  }
  else if (*(long *)(*param_11 + 0x38) == 0) goto LAB_002d1834;
  auVar7._8_8_ = uVar24;
  auVar7._0_8_ = uVar17;
  auVar21 = FUN_002d1014(local_98,auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         pbVar11,"/",__n,plVar15,param_13,param_14,param_15,param_16);
  uVar14 = (ulong)((byte)*param_10 >> 1);
  pbVar12 = param_10 + 1;
  if (((byte)*param_10 & 1) != 0) {
    uVar14 = *(ulong *)(param_10 + 8);
    pbVar12 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
               (param_10 + 0x10);
  }
                    /* try { // try from 002d17f8 to 002d17ff has its CatchHandler @ 002d1bfc */
  pbVar12 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_98,
                       pbVar12,uVar14);
  local_70 = *(void **)(pbVar12 + 0x10);
  uStack_78 = *(ulong *)(pbVar12 + 8);
  local_80 = *(ulong *)pbVar12;
  *(undefined8 *)(pbVar12 + 8) = 0;
  *(undefined8 *)(pbVar12 + 0x10) = 0;
  *(undefined8 *)pbVar12 = 0;
  if (((byte)local_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
LAB_002d1840:
                    /* try { // try from 002d1844 to 002d184b has its CatchHandler @ 002d1c10 */
  lVar13 = FUN_002d4c20(param_9 + 0x28,(byte *)&local_80);
  if (lVar13 == 0) {
    local_108 = *param_11;
    local_100 = (__shared_weak_count *)param_11[1];
    uVar17 = extraout_d0_00;
    uVar24 = extraout_var_00;
    if (local_100 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(local_100 + 1));
      uVar17 = extraout_d0_01;
      uVar24 = extraout_var_01;
    }
    local_118 = *param_12;
    local_110 = (__shared_weak_count *)param_12[1];
    if (local_110 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(local_110 + 1));
      uVar17 = extraout_d0_02;
      uVar24 = extraout_var_02;
    }
                    /* try { // try from 002d18c4 to 002d18db has its CatchHandler @ 002d1b94 */
    plVar15 = &local_108;
    plVar18 = &local_118;
    auVar8._8_8_ = uVar24;
    auVar8._0_8_ = uVar17;
    FUN_002d1120(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_80,param_10,plVar15,plVar18,param_14,param_15,param_16);
    p_Var2 = local_110;
    if ((local_110 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(-1,(long *)(local_110 + 1)), lVar13 == 0)) {
      (*p_Var2->vftablePtr->__cxa_pure_virtual)
                (p_Var2,extraout_x1,param_10,plVar15,plVar18,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    p_Var2 = local_100;
    if ((local_100 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(-1,(long *)(local_100 + 1)), lVar13 == 0)) {
      (*p_Var2->vftablePtr->__cxa_pure_virtual)
                (p_Var2,extraout_x1_00,param_10,plVar15,plVar18,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
LAB_002d1850:
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d1c2c  FUN_002d1c2c  size=540

void FUN_002d1c2c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,byte *param_10,long *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  long *plVar6;
  undefined1 *puVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  __shared_weak_count *p_Var11;
  long lVar12;
  long lVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar14 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  long local_80;
  __shared_weak_count *p_Stack_78;
  long local_70;
  __shared_weak_count *local_68;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long local_48;
  
  uVar16 = param_2._8_8_;
  uVar15 = param_2._0_8_;
  plVar9 = &local_80;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar8 = *(ulong *)(param_10 + 8);
  pbVar1 = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    pbVar1 = param_10 + 1;
    uVar8 = (ulong)(*param_10 >> 1);
  }
  if (uVar8 != 0) {
    uVar10 = 0;
    do {
      if (pbVar1[uVar10] != 0x2f) goto LAB_002d1c98;
      uVar10 = uVar10 + 1;
    } while (uVar8 != uVar10);
  }
  uVar10 = 0xffffffffffffffff;
LAB_002d1c98:
  do {
    if (uVar8 == 0) {
      uVar8 = 0xffffffffffffffff;
      break;
    }
    lVar12 = uVar8 - 1;
    uVar8 = uVar8 - 1;
  } while (pbVar1[lVar12] == 0x2f);
  plVar6 = (long *)(long)(int)uVar10;
  puVar7 = (undefined1 *)(long)((int)uVar8 + 1);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_60,
               param_10,(ulong)plVar6,(ulong)puVar7,param_10,param_14,param_15,param_16);
                    /* try { // try from 002d1cd0 to 002d1cef has its CatchHandler @ 002d1eac */
  uVar4 = FUN_002d4c20(param_9 + 0x28,(byte *)local_60);
  if ((int)uVar4 < 1) {
    uVar5 = FUN_002d4c20(param_9 + 0x28,(byte *)local_60);
    uVar4 = extraout_x1;
    auVar14 = extraout_q0;
    if ((int)uVar5 < 1) {
      local_70 = *(long *)(param_9 + 0x18);
      local_68 = *(__shared_weak_count **)(param_9 + 0x20);
      if (local_68 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(local_68 + 1));
        auVar14 = extraout_q0_02;
      }
      local_80 = *param_11;
      p_Var11 = (__shared_weak_count *)param_11[1];
      p_Stack_78 = p_Var11;
      if (p_Var11 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var11 + 1));
        auVar14 = extraout_q0_03;
      }
                    /* try { // try from 002d1dd0 to 002d1de3 has its CatchHandler @ 002d1e48 */
      plVar6 = &local_70;
      auVar14 = FUN_002d1668(auVar14,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                             local_60,plVar6,&local_80,param_10,param_14,param_15,param_16);
      uVar4 = extraout_x1_03;
      puVar7 = (undefined1 *)plVar9;
      if ((p_Var11 != (__shared_weak_count *)0x0) &&
         (lVar12 = FUN_005061a0(-1,(long *)(p_Var11 + 1)), uVar4 = extraout_x1_04,
         puVar7 = (undefined1 *)plVar9, auVar14 = extraout_q0_04, lVar12 == 0)) {
        (*p_Var11->vftablePtr->__cxa_pure_virtual)
                  (p_Var11,extraout_x1_04,plVar6,plVar9,param_10,param_14,param_15,param_16);
        auVar14 = std::__ndk1::__shared_weak_count::__release_weak(p_Var11);
        uVar4 = extraout_x1_05;
        puVar7 = (undefined1 *)plVar9;
      }
      p_Var11 = local_68;
      if ((local_68 != (__shared_weak_count *)0x0) &&
         (lVar12 = FUN_005061a0(-1,(long *)(local_68 + 1)), uVar4 = extraout_x1_06,
         auVar14 = extraout_q0_05, lVar12 == 0)) {
        (*p_Var11->vftablePtr->__cxa_pure_virtual)
                  (p_Var11,extraout_x1_06,plVar6,puVar7,param_10,param_14,param_15,param_16);
        auVar14 = std::__ndk1::__shared_weak_count::__release_weak(p_Var11);
        uVar4 = extraout_x1_07;
      }
    }
    plVar9 = *(long **)(*(long *)(param_9 + 0x18) + 8);
    lVar12 = *plVar9;
    if (*(long *)(param_9 + 0x40) != lVar12) {
      lVar13 = plVar9[1];
      if (lVar13 != 0) {
        FUN_00506170(1,(long *)(lVar13 + 8));
        uVar4 = extraout_x1_00;
        auVar14 = extraout_q0_00;
      }
      p_Var11 = *(__shared_weak_count **)(param_9 + 0x48);
      *(long *)(param_9 + 0x40) = lVar12;
      *(long *)(param_9 + 0x48) = lVar13;
      if ((p_Var11 != (__shared_weak_count *)0x0) &&
         (lVar12 = FUN_005061a0(-1,(long *)(p_Var11 + 1)), uVar4 = extraout_x1_01,
         auVar14 = extraout_q0_01, lVar12 == 0)) {
        (*p_Var11->vftablePtr->__cxa_pure_virtual)
                  (p_Var11,extraout_x1_01,plVar6,puVar7,param_10,param_14,param_15,param_16);
        auVar14 = std::__ndk1::__shared_weak_count::__release_weak(p_Var11);
        uVar4 = extraout_x1_02;
      }
      *(undefined4 *)(param_9 + 0x50) = 0;
    }
                    /* try { // try from 002d1d5c to 002d1d63 has its CatchHandler @ 002d1eac */
    auVar3._8_8_ = uVar16;
    auVar3._0_8_ = uVar15;
    FUN_002cfc20(auVar14,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar4,plVar6
                 ,puVar7,param_10,param_14,param_15,param_16);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d1ec8  FUN_002d1ec8  size=140

void FUN_002d1ec8(undefined1 param_1 [16],undefined1 param_2 [16],undefined4 param_3,
                 undefined4 param_4,float *param_5,undefined8 *param_6)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 local_58;
  float local_50;
  float fStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = *param_6;
  uVar2 = *(undefined4 *)(param_6 + 1);
  local_3c = 0;
  local_40 = uVar2;
  local_38 = FUN_002d1f54(param_5,(float *)&local_48);
  fStack_4c = param_5[3];
  local_50 = -param_5[2];
  local_58 = CONCAT44(-(float)((ulong)*(undefined8 *)param_5 >> 0x20),-(float)*(undefined8 *)param_5
                     );
  uStack_34 = uVar2;
  local_30 = param_3;
  uStack_2c = param_4;
  FUN_002d1f54(&local_38,(float *)&local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d1f54  FUN_002d1f54  size=84

float FUN_002d1f54(float *param_1,float *param_2)

{
  return (param_1[1] + param_2[2] * (param_1[3] + *param_2 * *param_1 * param_2[3])) -
         param_2[1] * param_1[2];
}


// ==== 002d1fa8  FUN_002d1fa8  size=76

void FUN_002d1fa8(long param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_002d1fa8(param_1,(undefined8 *)*param_2);
    FUN_002d1fa8(param_1,(undefined8 *)param_2[1]);
    FUN_002d1ff4(param_1 + 8,(byte *)(param_2 + 4));
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 002d1ff4  FUN_002d1ff4  size=60

void FUN_002d1ff4(undefined8 param_1,byte *param_2)

{
  FUN_002cfa48((long)(param_2 + 0x18));
  if ((*param_2 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_2 + 0x10));
  return;
}


// ==== 002d2030  FUN_002d2030  size=108

void FUN_002d2030(undefined8 *param_1)

{
  void *this;
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar1 = (void *)param_1[1];
  this = pvVar2;
  if (pvVar1 != pvVar2) {
    do {
      pvVar1 = (void *)((long)pvVar1 + -0x10);
      FUN_002cfa48((long)pvVar1);
    } while (pvVar2 != pvVar1);
    this = (void *)*param_1;
  }
  param_1[1] = pvVar2;
  operator_delete(this);
  return;
}


// ==== 002d209c  FUN_002d209c  size=52

void FUN_002d209c(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  CategoryMenuItem *this;
  undefined8 extraout_x1;
  undefined8 unaff_x19;
  undefined8 *unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  
  this = (CategoryMenuItem *)
         operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x80,param_11,
                      param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_12;
  auVar1._0_8_ = extraout_x1;
                    /* try { // try from 002d20b8 to 002d20bb has its CatchHandler @ 002d20d0 */
  OVR::Guardian::CategoryMenuItem::CategoryMenuItem
            (this,auVar1,param_13,param_14,param_15,param_16,param_17,unaff_x29,unaff_x30,unaff_x20,
             unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028);
  *param_1 = (long)&(this->data).offset_0x10;
  param_1[1] = (long)this;
  return;
}


// ==== 002d226c  OVR::Guardian::CategoryMenuItem::vfunction3  size=16

void __thiscall OVR::Guardian::CategoryMenuItem::vfunction3(CategoryMenuItem *this)

{
  *(undefined4 *)((this->data).offset_0x58 + 0xf8) = 4;
  return;
}


// ==== 002d227c  OVR::Guardian::CategoryMenuItem::vfunction6  size=12

void __thiscall
OVR::Guardian::CategoryMenuItem::vfunction6
          (CategoryMenuItem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,&(this->data).offset_0x40,
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 002d2288  FUN_002d2288  size=52

void FUN_002d2288(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<OVR::Guardian::DebugTextData,std::__ndk1::allocator<OVR::Guardian::DebugTextData>>
  *this;
  undefined8 extraout_x1;
  undefined8 unaff_x19;
  undefined8 *unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  
  this = (__shared_ptr_emplace<OVR::Guardian::DebugTextData,std::__ndk1::allocator<OVR::Guardian::DebugTextData>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xa0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_12;
  auVar1._0_8_ = extraout_x1;
                    /* try { // try from 002d22a4 to 002d22a7 has its CatchHandler @ 002d22bc */
  std::__ndk1::
  __shared_ptr_emplace<OVR::Guardian::DebugTextData,std::__ndk1::allocator<OVR::Guardian::DebugTextData>>
  ::
  __shared_ptr_emplace<OVR::Guardian::DebugTextData,std::__ndk1::allocator<OVR::Guardian::DebugTextData>>
            (this,auVar1,param_13,param_14,param_15,param_16,param_17,unaff_x29,unaff_x30,unaff_x20,
             unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028);
  *param_1 = (long)&(this->data).field_0x10;
  param_1[1] = (long)this;
  return;
}


// ==== 002d23ac  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::DebugTextData,std::__ndk1::allocator<OVR::Guardian::DebugTextData>>::vfunction3  size=48

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::DebugTextData,std::__ndk1::allocator<OVR::Guardian::DebugTextData>>
::vfunction3(__shared_ptr_emplace<OVR::Guardian::DebugTextData,std::__ndk1::allocator<OVR::Guardian::DebugTextData>>
             *this)

{
  if (((this->data).offset_0x78 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x88);
  }
  FUN_002d23dc((long *)&(this->data).field_0x18);
  return;
}


// ==== 002d23dc  FUN_002d23dc  size=56

void FUN_002d23dc(long *param_1)

{
  if (*param_1 != 0) {
    FUN_002d2414(param_1);
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 002d2414  FUN_002d2414  size=84

void FUN_002d2414(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar1 = (byte *)*param_1;
  pbVar3 = (byte *)param_1[1];
  while (pbVar2 = pbVar3, pbVar2 != pbVar1) {
    pbVar3 = pbVar2 + -0x18;
    if ((*pbVar3 & 1) != 0) {
      operator_delete(*(void **)(pbVar2 + -8));
    }
  }
  param_1[1] = (long)pbVar1;
  return;
}


// ==== 002d2468  FUN_002d2468  size=124

void FUN_002d2468(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,long param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  param_9[3] = 0;
  param_9[4] = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x18,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0x18);
  *param_9 = pvVar1;
  param_9[1] = pvVar2;
  param_9[2] = pvVar2;
  param_9[3] = (void *)((long)pvVar1 + param_10 * 0x18);
  return;
}


// ==== 002d24e4  FUN_002d24e4  size=56

void FUN_002d24e4(undefined8 *param_1)

{
  FUN_002d251c((long)param_1,param_1[1]);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 002d251c  FUN_002d251c  size=84

void FUN_002d251c(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x10);
  while (lVar1 = lVar2, lVar1 != param_2) {
    *(long *)(param_1 + 0x10) = lVar1 + -0x18;
    lVar2 = lVar1 + -0x18;
    if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
      operator_delete(*(void **)(lVar1 + -8));
      lVar2 = *(long *)(param_1 + 0x10);
    }
  }
  return;
}


// ==== 002d2570  FUN_002d2570  size=376

void FUN_002d2570(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined8 *local_68;
  long *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar6 = (undefined8 *)*param_9;
  puVar8 = (undefined8 *)param_9[1];
  lVar7 = (long)puVar8 - (long)puVar6 >> 4;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_60 = param_9 + 2;
  uVar4 = *local_60 - (long)puVar6 >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(*local_60 - (long)puVar6 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    local_80 = (undefined8 *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_80 = (undefined8 *)
               operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 4,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  puStack_70 = local_80 + lVar7 * 2;
  local_68 = local_80 + uVar1 * 2;
  lVar7 = param_10[1];
  *puStack_70 = *param_10;
  puStack_70[1] = lVar7;
  local_78 = puStack_70;
  if (lVar7 != 0) {
    FUN_00506170(1,(long *)(lVar7 + 8));
    puVar6 = (undefined8 *)*param_9;
    puVar8 = (undefined8 *)param_9[1];
  }
  puVar2 = puStack_70 + 2;
  puStack_70 = puVar8;
  if (puVar8 != puVar6) {
    do {
      puVar5 = puVar8 + -2;
      local_78[-2] = *puVar5;
      local_78[-1] = puVar8[-1];
      *puVar5 = 0;
      puVar8[-1] = 0;
      local_78 = local_78 + -2;
      puVar8 = puVar5;
    } while (puVar6 != puVar5);
    puVar8 = (undefined8 *)*param_9;
    puStack_70 = (undefined8 *)param_9[1];
  }
  *param_9 = (long)local_78;
  param_9[1] = (long)puVar2;
  lVar7 = param_9[2];
  param_9[2] = (long)local_68;
  local_80 = puVar8;
  local_78 = puVar8;
  local_68 = (undefined8 *)lVar7;
  FUN_002d26e8(&local_80);
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d26e8  FUN_002d26e8  size=80

void FUN_002d26e8(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x10;
    FUN_002cfa48(lVar2 + -0x10);
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 002d2738  FUN_002d2738  size=324

void FUN_002d2738(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  long lVar3;
  undefined1 auVar4 [16];
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long local_60;
  long local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbStack_50;
  long local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar5 = (param_9[1] - *param_9 >> 3) * -0x5555555555555555;
  uVar1 = lVar5 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               lVar5,param_12,param_13,param_14,param_15,param_16);
  }
  plVar6 = param_9 + 2;
  lVar7 = *plVar6 - *param_9 >> 3;
  uVar8 = lVar7 * 0x5555555555555556;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  auVar4 = FUN_002d2468(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_60,
                        uVar1,lVar5,plVar6,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d27c8 to 002d27cf has its CatchHandler @ 002d287c */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbStack_50,param_10,
               lVar5,plVar6,param_13,param_14,param_15,param_16);
  pbVar2 = pbStack_50 + 0x18;
  local_60 = *param_9;
  lVar5 = param_9[1];
  pbStack_50 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_60;
  if (lVar5 != local_60) {
    do {
      uVar10 = *(undefined8 *)(lVar5 + -0x10);
      uVar9 = *(undefined8 *)(lVar5 + -0x18);
      *(undefined8 *)(local_58 + -8) = *(undefined8 *)(lVar5 + -8);
      *(undefined8 *)(local_58 + -0x10) = uVar10;
      *(undefined8 *)(local_58 + -0x18) = uVar9;
      *(undefined8 *)(lVar5 + -0x10) = 0;
      *(undefined8 *)(lVar5 + -8) = 0;
      *(undefined8 *)(lVar5 + -0x18) = 0;
      lVar5 = lVar5 + -0x18;
      local_58 = local_58 + -0x18;
    } while (local_60 != lVar5);
    local_60 = *param_9;
    pbStack_50 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 param_9[1];
  }
  *param_9 = local_58;
  param_9[1] = (long)pbVar2;
  lVar5 = param_9[2];
  param_9[2] = local_48;
  local_58 = local_60;
  local_48 = lVar5;
  FUN_002d24e4(&local_60);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d2890  FUN_002d2890  size=148

void FUN_002d2890(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined1 *param_10,undefined1 *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 *puVar2;
  undefined8 uVar3;
  
  *param_10 = *param_11;
  puVar2 = param_11;
  FUN_002d2938(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined8 *)(param_10 + 8),(long *)(param_11 + 8),param_11,param_12,param_13,
               param_14,param_15,param_16);
  param_10[0x20] = param_11[0x20];
  uVar3 = *(undefined8 *)(param_11 + 0x24);
  *(undefined8 *)(param_10 + 0x2c) = *(undefined8 *)(param_11 + 0x2c);
  *(undefined8 *)(param_10 + 0x24) = uVar3;
  uVar3 = *(undefined8 *)(param_11 + 0x34);
  *(undefined4 *)(param_10 + 0x3c) = *(undefined4 *)(param_11 + 0x3c);
  *(undefined8 *)(param_10 + 0x34) = uVar3;
  uVar3 = *(undefined8 *)*(undefined1 (*) [16])(param_11 + 0x40);
  auVar1 = *(undefined1 (*) [16])(param_11 + 0x40);
  *(undefined8 *)(param_10 + 0x48) = *(undefined8 *)(param_11 + 0x48);
  *(undefined8 *)(param_10 + 0x40) = uVar3;
  uVar3 = *(undefined8 *)(param_11 + 0x50);
  *(undefined4 *)(param_10 + 0x58) = *(undefined4 *)(param_11 + 0x58);
  *(undefined8 *)(param_10 + 0x50) = uVar3;
  *(undefined8 *)(param_10 + 0x5c) = *(undefined8 *)(param_11 + 0x5c);
                    /* try { // try from 002d2908 to 002d290b has its CatchHandler @ 002d2924 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_10 + 0x68),param_11 + 0x68,puVar2,param_12,param_13,param_14,param_15,param_16
              );
  *(undefined4 *)(param_10 + 0x80) = *(undefined4 *)(param_11 + 0x80);
  return;
}


// ==== 002d2938  FUN_002d2938  size=128

void FUN_002d2938(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  byte *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 auVar3 [16];
  
  *param_9 = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  if (param_10[1] - *param_10 != 0) {
                    /* try { // try from 002d2974 to 002d2977 has its CatchHandler @ 002d29b8 */
    auVar3 = FUN_002d29d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          (param_10[1] - *param_10 >> 3) * -0x5555555555555555,param_11,param_12,
                          param_13,param_14,param_15,param_16);
    pbVar2 = (byte *)param_10[1];
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           param_9[1];
    for (pbVar1 = (byte *)*param_10; pbVar1 != pbVar2; pbVar1 = pbVar1 + 0x18) {
                    /* try { // try from 002d2988 to 002d2993 has its CatchHandler @ 002d29c0 */
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               basic_string(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                            pbVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      this = this + 0x18;
    }
    param_9[1] = this;
  }
  return;
}


// ==== 002d29d8  FUN_002d29d8  size=80

void FUN_002d29d8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 < 0xaaaaaaaaaaaaaab) {
    pvVar1 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x18,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *param_9 = pvVar1;
    param_9[1] = pvVar1;
    param_9[2] = (void *)((long)pvVar1 + param_10 * 0x18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 002d2a28  FUN_002d2a28  size=124

void FUN_002d2a28(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,long param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  param_9[3] = 0;
  param_9[4] = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x1e1e1e1e1e1e1e1 < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x88,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0x88);
  *param_9 = pvVar1;
  param_9[1] = pvVar2;
  param_9[2] = pvVar2;
  param_9[3] = (void *)((long)pvVar1 + param_10 * 0x88);
  return;
}


// ==== 002d2aa4  FUN_002d2aa4  size=160

void FUN_002d2aa4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)*param_9;
  puVar2 = (undefined1 *)param_9[1];
  lVar1 = param_10[1];
  if (puVar2 != puVar3) {
    do {
      puVar2 = puVar2 + -0x88;
      param_1 = FUN_002d2890(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             param_9 + 2,(undefined1 *)(lVar1 + -0x88),puVar2,param_12,param_13,
                             param_14,param_15,param_16);
      lVar1 = param_10[1] + -0x88;
      param_10[1] = lVar1;
    } while (puVar3 != puVar2);
    puVar3 = (undefined1 *)*param_9;
  }
  *param_9 = lVar1;
  param_10[1] = puVar3;
  lVar1 = param_9[1];
  param_9[1] = param_10[2];
  param_10[2] = lVar1;
  lVar1 = param_9[2];
  param_9[2] = param_10[3];
  param_10[3] = lVar1;
  *param_10 = param_10[1];
  return;
}


// ==== 002d2b44  FUN_002d2b44  size=52

void FUN_002d2b44(undefined8 *param_1)

{
  FUN_002d2b78((long)param_1);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 002d2b78  FUN_002d2b78  size=68

void FUN_002d2b78(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  while (lVar2 != lVar1) {
    *(long *)(param_1 + 0x10) = lVar2 + -0x88;
    FUN_002d2bbc(*(undefined8 *)(param_1 + 0x20),lVar2 + -0x88);
    lVar2 = *(long *)(param_1 + 0x10);
  }
  return;
}


// ==== 002d2bbc  FUN_002d2bbc  size=48

void FUN_002d2bbc(undefined8 param_1,long param_2)

{
  if ((*(byte *)(param_2 + 0x68) & 1) != 0) {
    operator_delete(*(void **)(param_2 + 0x78));
  }
  FUN_002d23dc((long *)(param_2 + 8));
  return;
}


// ==== 002d2bec  FUN_002d2bec  size=340

void FUN_002d2bec(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar11;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *puStack_60;
  long local_58;
  long *local_50;
  long local_48;
  undefined8 *puVar10;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar11 = param_9[1] - *param_9 >> 4;
  uVar1 = lVar11 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = param_9 + 2;
  lVar5 = *local_50 - *param_9;
  uVar8 = lVar5 >> 3;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x7fffffffffffffe < (ulong)(lVar5 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar4 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1 << 4
                          ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  puVar6 = (undefined8 *)((long)pvVar4 + lVar11 * 0x10);
  uVar7 = param_10[1];
  puVar2 = puVar6 + 2;
  *puVar6 = *param_10;
  puVar6[1] = uVar7;
  *param_10 = 0;
  param_10[1] = 0;
  local_70 = (undefined8 *)*param_9;
  puVar9 = (undefined8 *)param_9[1];
  puStack_60 = local_70;
  if ((undefined8 *)param_9[1] != local_70) {
    do {
      puVar10 = puVar9 + -2;
      puVar6[-2] = *puVar10;
      puVar6[-1] = puVar9[-1];
      *puVar10 = 0;
      puVar9[-1] = 0;
      puVar6 = puVar6 + -2;
      puVar9 = puVar10;
    } while (local_70 != puVar10);
    local_70 = (undefined8 *)*param_9;
    puStack_60 = (undefined8 *)param_9[1];
  }
  *param_9 = (long)puVar6;
  param_9[1] = (long)puVar2;
  local_58 = param_9[2];
  param_9[2] = (long)((long)pvVar4 + uVar1 * 0x10);
  local_68 = local_70;
  FUN_002d26e8(&local_70);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d2d40  FUN_002d2d40  size=2472

void FUN_002d2d40(long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  long *plVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  size_t sVar12;
  long *in_x3;
  long *in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar13;
  void *pvVar14;
  long lVar15;
  long lVar16;
  void *pvVar17;
  undefined8 uVar18;
  long lVar19;
  long *plVar20;
  __shared_weak_count *p_Var21;
  ulong uVar22;
  long *plVar23;
  long *plVar24;
  long lVar25;
  long *plVar26;
  long lVar27;
  
LAB_002d2d68:
  plVar26 = param_2 + -2;
  plVar20 = param_1;
LAB_002d2d80:
  param_1 = plVar20;
  lVar16 = (long)param_2 - (long)param_1;
  uVar13 = lVar16 >> 4;
  switch(uVar13) {
  case 0:
  case 1:
    goto switchD_002d33c4_caseD_0;
  case 2:
    lVar16 = param_2[-2];
    bVar4 = *(byte *)(lVar16 + 0x48);
    lVar25 = *param_1;
    bVar5 = *(byte *)(lVar25 + 0x48);
    uVar13 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar13 = *(ulong *)(lVar25 + 0x50);
    }
    uVar1 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar1 = *(ulong *)(lVar16 + 0x50);
    }
    sVar12 = uVar13;
    if (uVar1 <= uVar13) {
      sVar12 = uVar1;
    }
    if (sVar12 != 0) {
      pvVar14 = *(void **)(lVar16 + 0x58);
      pvVar17 = *(void **)(lVar25 + 0x58);
      if ((bVar4 & 1) == 0) {
        pvVar14 = (void *)(lVar16 + 0x49);
      }
      if ((bVar5 & 1) == 0) {
        pvVar17 = (void *)(lVar25 + 0x49);
      }
      iVar8 = memcmp(pvVar14,pvVar17,sVar12);
      if (iVar8 != 0) {
        if (-1 < iVar8) {
          return;
        }
        goto LAB_002d36b0;
      }
    }
    if (uVar13 <= uVar1) {
      return;
    }
LAB_002d36b0:
    *param_1 = lVar16;
    param_2[-2] = lVar25;
    lVar16 = param_1[1];
    param_1[1] = param_2[-1];
    param_2[-1] = lVar16;
    return;
  case 3:
    FUN_002d36e8(param_1,param_1 + 2,plVar26);
    return;
  case 4:
    FUN_002d39c4(param_1,param_1 + 2,param_1 + 4,plVar26);
    return;
  case 5:
    FUN_002d3bcc(param_1,param_1 + 2,param_1 + 4,param_1 + 6,plVar26);
    return;
  }
  if (lVar16 < 0x70) {
    FUN_002d36e8(param_1,param_1 + 2,param_1 + 4);
    if (param_1 + 6 == param_2) {
      return;
    }
    lVar16 = 0;
    plVar20 = param_1 + 6;
    plVar26 = param_1 + 4;
    goto LAB_002d34e8;
  }
  uVar1 = uVar13;
  if ((long)uVar13 < 0) {
    uVar1 = uVar13 + 1;
  }
  plVar20 = param_1 + (uVar1 & 0x1ffffffffffffffe);
  if (lVar16 < 0x3e71) {
    uVar13 = FUN_002d36e8(param_1,plVar20,plVar26);
  }
  else {
    uVar1 = uVar13 + 3;
    if (-1 < (long)uVar13) {
      uVar1 = uVar13;
    }
    lVar16 = (uVar1 & 0x3ffffffffffffffc) * 4;
    in_x3 = (long *)((long)plVar20 + lVar16);
    in_x4 = plVar26;
    uVar13 = FUN_002d3bcc(param_1,(long *)((long)param_1 + lVar16),plVar20,in_x3,plVar26);
  }
  lVar25 = *param_1;
  uVar22 = uVar13 & 0xffffffff;
  bVar4 = *(byte *)(lVar25 + 0x48);
  lVar16 = *plVar20;
  bVar5 = *(byte *)(lVar16 + 0x48);
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(lVar16 + 0x50);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(lVar25 + 0x50);
  }
  sVar12 = uVar1;
  if (uVar2 <= uVar1) {
    sVar12 = uVar2;
  }
  plVar23 = plVar26;
  if (sVar12 == 0) {
LAB_002d2f18:
    if (uVar1 <= uVar2) {
LAB_002d2e70:
      plVar24 = param_2 + -4;
      do {
        plVar23 = plVar24;
        if (param_1 == plVar23) {
          lVar16 = *plVar26;
          bVar5 = *(byte *)(lVar16 + 0x48);
          uVar13 = (ulong)(bVar5 >> 1);
          if ((bVar5 & 1) != 0) {
            uVar13 = *(ulong *)(lVar16 + 0x50);
          }
          sVar12 = uVar13;
          if (uVar2 <= uVar13) {
            sVar12 = uVar2;
          }
          plVar20 = param_1 + 2;
          if (sVar12 == 0) {
LAB_002d31d0:
            if (uVar2 < uVar13) goto LAB_002d3270;
          }
          else {
            pvVar14 = *(void **)(lVar25 + 0x58);
            pvVar17 = *(void **)(lVar16 + 0x58);
            if ((bVar4 & 1) == 0) {
              pvVar14 = (void *)(lVar25 + 0x49);
            }
            if ((bVar5 & 1) == 0) {
              pvVar17 = (void *)(lVar16 + 0x49);
            }
            iVar8 = memcmp(pvVar14,pvVar17,sVar12);
            if (iVar8 == 0) goto LAB_002d31d0;
            if (iVar8 < 0) goto LAB_002d3270;
          }
          if (plVar20 == plVar26) {
            return;
          }
          plVar20 = param_1 + 4;
          goto LAB_002d31f0;
        }
        lVar19 = *plVar23;
        bVar6 = *(byte *)(lVar19 + 0x48);
        uVar22 = (ulong)(bVar6 >> 1);
        if ((bVar6 & 1) != 0) {
          uVar22 = *(ulong *)(lVar19 + 0x50);
        }
        sVar12 = uVar1;
        if (uVar22 <= uVar1) {
          sVar12 = uVar22;
        }
        if (sVar12 == 0) {
LAB_002d2ed8:
          iVar8 = 0;
          if (uVar22 < uVar1) break;
        }
        else {
          pvVar14 = *(void **)(lVar19 + 0x58);
          if ((bVar6 & 1) == 0) {
            pvVar14 = (void *)(lVar19 + 0x49);
          }
          pvVar17 = (void *)(lVar16 + 0x49);
          if ((bVar5 & 1) != 0) {
            pvVar17 = *(void **)(lVar16 + 0x58);
          }
          iVar8 = memcmp(pvVar14,pvVar17,sVar12);
          if (iVar8 == 0) goto LAB_002d2ed8;
        }
        plVar24 = plVar23 + -2;
      } while (-1 < iVar8);
      uVar22 = (ulong)((int)uVar13 + 1);
      *param_1 = lVar19;
      *plVar23 = lVar25;
      lVar16 = param_1[1];
      param_1[1] = plVar23[1];
      plVar23[1] = lVar16;
    }
  }
  else {
    pvVar14 = *(void **)(lVar25 + 0x58);
    pvVar17 = *(void **)(lVar16 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar14 = (void *)(lVar25 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar17 = (void *)(lVar16 + 0x49);
    }
    iVar8 = memcmp(pvVar14,pvVar17,sVar12);
    if (iVar8 == 0) goto LAB_002d2f18;
    if (-1 < iVar8) goto LAB_002d2e70;
  }
  iVar8 = (int)uVar22;
  plVar24 = param_1 + 2;
  if (plVar24 < plVar23) {
LAB_002d2f38:
    iVar8 = (int)uVar22;
    lVar16 = *plVar20;
    bVar4 = *(byte *)(lVar16 + 0x48);
    uVar13 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar13 = *(ulong *)(lVar16 + 0x50);
    }
    do {
      lVar25 = *plVar24;
      bVar5 = *(byte *)(lVar25 + 0x48);
      uVar1 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        uVar1 = *(ulong *)(lVar25 + 0x50);
      }
      sVar12 = uVar13;
      if (uVar1 <= uVar13) {
        sVar12 = uVar1;
      }
      if (sVar12 == 0) {
LAB_002d2fa4:
        if (uVar13 <= uVar1) goto LAB_002d2fc0;
      }
      else {
        pvVar14 = *(void **)(lVar25 + 0x58);
        if ((bVar5 & 1) == 0) {
          pvVar14 = (void *)(lVar25 + 0x49);
        }
        pvVar17 = (void *)(lVar16 + 0x49);
        if ((bVar4 & 1) != 0) {
          pvVar17 = *(void **)(lVar16 + 0x58);
        }
        iVar9 = memcmp(pvVar14,pvVar17,sVar12);
        if (iVar9 == 0) goto LAB_002d2fa4;
        if (-1 < iVar9) goto LAB_002d2fc0;
      }
      plVar24 = plVar24 + 2;
    } while( true );
  }
LAB_002d306c:
  if (plVar24 == plVar20) {
LAB_002d30ec:
    if (iVar8 == 0) goto LAB_002d3120;
  }
  else {
    lVar16 = *plVar20;
    bVar4 = *(byte *)(lVar16 + 0x48);
    lVar25 = *plVar24;
    bVar5 = *(byte *)(lVar25 + 0x48);
    uVar13 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar13 = *(ulong *)(lVar25 + 0x50);
    }
    uVar1 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar1 = *(ulong *)(lVar16 + 0x50);
    }
    sVar12 = uVar13;
    if (uVar1 <= uVar13) {
      sVar12 = uVar1;
    }
    if (sVar12 == 0) {
LAB_002d30f4:
      if (uVar13 <= uVar1) goto LAB_002d30ec;
    }
    else {
      pvVar14 = *(void **)(lVar16 + 0x58);
      pvVar17 = *(void **)(lVar25 + 0x58);
      if ((bVar4 & 1) == 0) {
        pvVar14 = (void *)(lVar16 + 0x49);
      }
      if ((bVar5 & 1) == 0) {
        pvVar17 = (void *)(lVar25 + 0x49);
      }
      iVar9 = memcmp(pvVar14,pvVar17,sVar12);
      if (iVar9 == 0) goto LAB_002d30f4;
      if (-1 < iVar9) goto LAB_002d30ec;
    }
    *plVar24 = lVar16;
    *plVar20 = lVar25;
    lVar16 = plVar24[1];
    plVar24[1] = plVar20[1];
    plVar20[1] = lVar16;
    if (iVar8 == -1) {
LAB_002d3120:
      uVar10 = FUN_002d3e78(param_1,plVar24);
      uVar11 = FUN_002d3e78(plVar24 + 2,param_2);
      if ((uVar11 & 1) != 0) goto LAB_002d33a4;
      plVar20 = plVar24 + 2;
      if ((uVar10 & 1) != 0) goto LAB_002d2d80;
    }
  }
  if ((long)param_2 - (long)plVar24 <= (long)plVar24 - (long)param_1) {
    FUN_002d2d40(plVar24 + 2,param_2);
    param_2 = plVar24;
    goto LAB_002d2d68;
  }
  FUN_002d2d40(param_1,plVar24);
  plVar20 = plVar24 + 2;
  goto LAB_002d2d80;
LAB_002d34e8:
  plVar23 = plVar20;
  lVar25 = *plVar23;
  bVar4 = *(byte *)(lVar25 + 0x48);
  lVar19 = *plVar26;
  bVar5 = *(byte *)(lVar19 + 0x48);
  uVar13 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar13 = *(ulong *)(lVar19 + 0x50);
  }
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(lVar25 + 0x50);
  }
  sVar12 = uVar13;
  if (uVar1 <= uVar13) {
    sVar12 = uVar1;
  }
  if (sVar12 == 0) {
LAB_002d355c:
    if (uVar1 < uVar13) {
LAB_002d3564:
      lVar15 = plVar23[1];
      *plVar23 = 0;
      plVar23[1] = 0;
      lVar27 = lVar16;
      do {
        plVar20 = plVar26;
        uVar18 = *(undefined8 *)((long)param_1 + lVar27 + 0x28);
        p_Var21 = *(__shared_weak_count **)((long)param_1 + lVar27 + 0x38);
        *(undefined8 *)((long)param_1 + lVar27 + 0x20) = 0;
        *(undefined8 *)((long)param_1 + lVar27 + 0x28) = 0;
        *(long *)((long)param_1 + lVar27 + 0x30) = lVar19;
        *(undefined8 *)((long)param_1 + lVar27 + 0x38) = uVar18;
        if ((p_Var21 != (__shared_weak_count *)0x0) &&
           (lVar19 = FUN_005061a0(-1,(long *)(p_Var21 + 1)), lVar19 == 0)) {
          (*p_Var21->vftablePtr->__cxa_pure_virtual)
                    (p_Var21,extraout_x1,sVar12,in_x3,in_x4,in_x5,in_x6,in_x7);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var21);
        }
        plVar24 = param_1;
        if (lVar27 == -0x20) break;
        lVar19 = *(long *)((long)param_1 + lVar27 + 0x10);
        bVar4 = *(byte *)(lVar19 + 0x48);
        bVar5 = *(byte *)(lVar25 + 0x48);
        uVar13 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar13 = *(ulong *)(lVar19 + 0x50);
        }
        uVar1 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar1 = *(ulong *)(lVar25 + 0x50);
        }
        sVar12 = uVar13;
        if (uVar1 <= uVar13) {
          sVar12 = uVar1;
        }
        if (sVar12 == 0) {
LAB_002d3628:
          if (uVar13 <= uVar1) {
            plVar24 = (long *)((long)param_1 + lVar27 + 0x20);
            break;
          }
          iVar8 = -1;
        }
        else {
          pvVar17 = *(void **)(lVar19 + 0x58);
          pvVar14 = (void *)(lVar25 + 0x49);
          if ((bVar5 & 1) != 0) {
            pvVar14 = *(void **)(lVar25 + 0x58);
          }
          if ((bVar4 & 1) == 0) {
            pvVar17 = (void *)(lVar19 + 0x49);
          }
          iVar8 = memcmp(pvVar14,pvVar17,sVar12);
          if (iVar8 == 0) goto LAB_002d3628;
        }
        lVar27 = lVar27 + -0x10;
        plVar26 = plVar20 + -2;
        plVar24 = plVar20;
      } while (iVar8 < 0);
      p_Var21 = (__shared_weak_count *)plVar24[1];
      *plVar24 = lVar25;
      plVar24[1] = lVar15;
      if ((p_Var21 != (__shared_weak_count *)0x0) &&
         (lVar25 = FUN_005061a0(-1,(long *)(p_Var21 + 1)), lVar25 == 0)) {
        (*p_Var21->vftablePtr->__cxa_pure_virtual)
                  (p_Var21,extraout_x1_00,sVar12,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var21);
      }
    }
  }
  else {
    pvVar14 = *(void **)(lVar25 + 0x58);
    pvVar17 = *(void **)(lVar19 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar14 = (void *)(lVar25 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar17 = (void *)(lVar19 + 0x49);
    }
    iVar8 = memcmp(pvVar14,pvVar17,sVar12);
    if (iVar8 == 0) goto LAB_002d355c;
    if (iVar8 < 0) goto LAB_002d3564;
  }
  lVar16 = lVar16 + 0x10;
  plVar20 = plVar23 + 2;
  plVar26 = plVar23;
  if (plVar23 + 2 == param_2) {
switchD_002d33c4_caseD_0:
    return;
  }
  goto LAB_002d34e8;
LAB_002d31f0:
  lVar19 = plVar20[-2];
  bVar5 = *(byte *)(lVar19 + 0x48);
  uVar13 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar13 = *(ulong *)(lVar19 + 0x50);
  }
  sVar12 = uVar13;
  if (uVar2 <= uVar13) {
    sVar12 = uVar2;
  }
  if (sVar12 == 0) {
LAB_002d3240:
    if (uVar2 < uVar13) goto LAB_002d3258;
  }
  else {
    pvVar17 = *(void **)(lVar19 + 0x58);
    pvVar14 = (void *)(lVar25 + 0x49);
    if ((bVar4 & 1) != 0) {
      pvVar14 = *(void **)(lVar25 + 0x58);
    }
    if ((bVar5 & 1) == 0) {
      pvVar17 = (void *)(lVar19 + 0x49);
    }
    iVar8 = memcmp(pvVar14,pvVar17,sVar12);
    if (iVar8 == 0) goto LAB_002d3240;
    if (iVar8 < 0) goto LAB_002d3258;
  }
  plVar20 = plVar20 + 2;
  if (param_2 == plVar20) {
    return;
  }
  goto LAB_002d31f0;
LAB_002d3258:
  plVar20[-2] = lVar16;
  param_2[-2] = lVar19;
  lVar16 = plVar20[-1];
  plVar20[-1] = param_2[-1];
  param_2[-1] = lVar16;
LAB_002d3270:
  plVar23 = plVar26;
  if (plVar20 == plVar26) {
    return;
  }
LAB_002d3280:
  lVar16 = *param_1;
  bVar4 = *(byte *)(lVar16 + 0x48);
  uVar13 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar13 = *(ulong *)(lVar16 + 0x50);
  }
  do {
    lVar25 = *plVar20;
    bVar5 = *(byte *)(lVar25 + 0x48);
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(lVar25 + 0x50);
    }
    sVar12 = uVar1;
    if (uVar13 <= uVar1) {
      sVar12 = uVar13;
    }
    if (sVar12 == 0) {
LAB_002d32ec:
      if (uVar13 < uVar1) break;
    }
    else {
      pvVar17 = *(void **)(lVar25 + 0x58);
      pvVar14 = (void *)(lVar16 + 0x49);
      if ((bVar4 & 1) != 0) {
        pvVar14 = *(void **)(lVar16 + 0x58);
      }
      if ((bVar5 & 1) == 0) {
        pvVar17 = (void *)(lVar25 + 0x49);
      }
      iVar8 = memcmp(pvVar14,pvVar17,sVar12);
      if (iVar8 == 0) goto LAB_002d32ec;
      if (iVar8 < 0) break;
    }
    plVar20 = plVar20 + 2;
  } while( true );
  do {
    plVar24 = plVar23;
    plVar23 = plVar24 + -2;
    lVar19 = *plVar23;
    bVar5 = *(byte *)(lVar19 + 0x48);
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(lVar19 + 0x50);
    }
    sVar12 = uVar1;
    if (uVar13 <= uVar1) {
      sVar12 = uVar13;
    }
    if (sVar12 == 0) {
LAB_002d334c:
      if (uVar1 <= uVar13) break;
      iVar8 = -1;
    }
    else {
      pvVar17 = *(void **)(lVar19 + 0x58);
      pvVar14 = (void *)(lVar16 + 0x49);
      if ((bVar4 & 1) != 0) {
        pvVar14 = *(void **)(lVar16 + 0x58);
      }
      if ((bVar5 & 1) == 0) {
        pvVar17 = (void *)(lVar19 + 0x49);
      }
      iVar8 = memcmp(pvVar14,pvVar17,sVar12);
      if (iVar8 == 0) goto LAB_002d334c;
    }
  } while (iVar8 < 0);
  if (plVar23 <= plVar20) goto LAB_002d2d80;
  *plVar20 = lVar19;
  *plVar23 = lVar25;
  lVar16 = plVar20[1];
  plVar20[1] = plVar24[-1];
  plVar24[-1] = lVar16;
  plVar20 = plVar20 + 2;
  goto LAB_002d3280;
LAB_002d2fc0:
  do {
    plVar7 = plVar23;
    plVar23 = plVar7 + -2;
    lVar19 = *plVar23;
    bVar5 = *(byte *)(lVar19 + 0x48);
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(lVar19 + 0x50);
    }
    sVar12 = uVar13;
    if (uVar1 <= uVar13) {
      sVar12 = uVar1;
    }
    if (sVar12 == 0) {
LAB_002d300c:
      iVar9 = 0;
      if (uVar1 < uVar13) break;
    }
    else {
      pvVar14 = *(void **)(lVar19 + 0x58);
      if ((bVar5 & 1) == 0) {
        pvVar14 = (void *)(lVar19 + 0x49);
      }
      pvVar17 = (void *)(lVar16 + 0x49);
      if ((bVar4 & 1) != 0) {
        pvVar17 = *(void **)(lVar16 + 0x58);
      }
      iVar9 = memcmp(pvVar14,pvVar17,sVar12);
      if (iVar9 == 0) goto LAB_002d300c;
    }
  } while (-1 < iVar9);
  if (plVar23 < plVar24) goto LAB_002d306c;
  *plVar24 = lVar19;
  *plVar23 = lVar25;
  uVar22 = (ulong)(iVar8 + 1);
  lVar16 = plVar24[1];
  plVar3 = plVar23;
  if (plVar20 != plVar24) {
    plVar3 = plVar20;
  }
  plVar24[1] = plVar7[-1];
  plVar7[-1] = lVar16;
  plVar24 = plVar24 + 2;
  plVar20 = plVar3;
  goto LAB_002d2f38;
LAB_002d33a4:
  param_2 = plVar24;
  if ((uVar10 & 1) != 0) {
    return;
  }
  goto LAB_002d2d68;
}


// ==== 002d36e8  FUN_002d36e8  size=732

undefined8 FUN_002d36e8(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined8 uVar7;
  void *pvVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar10 = *param_2;
  bVar4 = *(byte *)(lVar10 + 0x48);
  lVar11 = *param_1;
  bVar5 = *(byte *)(lVar11 + 0x48);
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(lVar11 + 0x50);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(lVar10 + 0x50);
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 == 0) {
LAB_002d37d0:
    if (uVar1 <= uVar2) goto LAB_002d377c;
LAB_002d37d8:
    lVar12 = *param_3;
    bVar5 = *(byte *)(lVar12 + 0x48);
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(lVar12 + 0x50);
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 == 0) {
LAB_002d3934:
      if (uVar1 < uVar2) {
LAB_002d393c:
        *param_1 = lVar12;
        *param_3 = lVar11;
        lVar10 = param_1[1];
        param_1[1] = param_3[1];
        param_3[1] = lVar10;
        return 1;
      }
    }
    else {
      pvVar8 = *(void **)(lVar12 + 0x58);
      pvVar9 = *(void **)(lVar10 + 0x58);
      if ((bVar5 & 1) == 0) {
        pvVar8 = (void *)(lVar12 + 0x49);
      }
      if ((bVar4 & 1) == 0) {
        pvVar9 = (void *)(lVar10 + 0x49);
      }
      iVar6 = memcmp(pvVar8,pvVar9,sVar3);
      if (iVar6 == 0) goto LAB_002d3934;
      if (iVar6 < 0) goto LAB_002d393c;
    }
    *param_1 = lVar10;
    *param_2 = lVar11;
    lVar10 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = lVar10;
    lVar10 = *param_3;
    bVar4 = *(byte *)(lVar10 + 0x48);
    lVar11 = *param_2;
    bVar5 = *(byte *)(lVar11 + 0x48);
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(lVar11 + 0x50);
    }
    uVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar2 = *(ulong *)(lVar10 + 0x50);
    }
    sVar3 = uVar1;
    if (uVar2 <= uVar1) {
      sVar3 = uVar2;
    }
    if (sVar3 == 0) {
LAB_002d3958:
      if (uVar1 <= uVar2) {
        return 1;
      }
    }
    else {
      pvVar8 = *(void **)(lVar10 + 0x58);
      pvVar9 = *(void **)(lVar11 + 0x58);
      if ((bVar4 & 1) == 0) {
        pvVar8 = (void *)(lVar10 + 0x49);
      }
      if ((bVar5 & 1) == 0) {
        pvVar9 = (void *)(lVar11 + 0x49);
      }
      iVar6 = memcmp(pvVar8,pvVar9,sVar3);
      if (iVar6 == 0) goto LAB_002d3958;
      if (-1 < iVar6) {
        return 1;
      }
    }
    *param_2 = lVar10;
    *param_3 = lVar11;
    lVar10 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = lVar10;
LAB_002d399c:
    uVar7 = 2;
  }
  else {
    pvVar8 = *(void **)(lVar10 + 0x58);
    pvVar9 = *(void **)(lVar11 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar8 = (void *)(lVar10 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    iVar6 = memcmp(pvVar8,pvVar9,sVar3);
    if (iVar6 == 0) goto LAB_002d37d0;
    if (iVar6 < 0) goto LAB_002d37d8;
LAB_002d377c:
    lVar11 = *param_3;
    bVar5 = *(byte *)(lVar11 + 0x48);
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(lVar11 + 0x50);
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 == 0) {
LAB_002d38a8:
      if (uVar1 < uVar2) {
LAB_002d38b0:
        *param_2 = lVar11;
        *param_3 = lVar10;
        lVar10 = param_2[1];
        param_2[1] = param_3[1];
        param_3[1] = lVar10;
        lVar10 = *param_2;
        bVar4 = *(byte *)(lVar10 + 0x48);
        lVar11 = *param_1;
        bVar5 = *(byte *)(lVar11 + 0x48);
        uVar1 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar1 = *(ulong *)(lVar11 + 0x50);
        }
        uVar2 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar2 = *(ulong *)(lVar10 + 0x50);
        }
        sVar3 = uVar1;
        if (uVar2 <= uVar1) {
          sVar3 = uVar2;
        }
        if (sVar3 == 0) {
LAB_002d397c:
          if (uVar1 <= uVar2) {
            return 1;
          }
        }
        else {
          pvVar8 = *(void **)(lVar10 + 0x58);
          pvVar9 = *(void **)(lVar11 + 0x58);
          if ((bVar4 & 1) == 0) {
            pvVar8 = (void *)(lVar10 + 0x49);
          }
          if ((bVar5 & 1) == 0) {
            pvVar9 = (void *)(lVar11 + 0x49);
          }
          iVar6 = memcmp(pvVar8,pvVar9,sVar3);
          if (iVar6 == 0) goto LAB_002d397c;
          if (-1 < iVar6) {
            return 1;
          }
        }
        *param_1 = lVar10;
        *param_2 = lVar11;
        lVar10 = param_1[1];
        param_1[1] = param_2[1];
        param_2[1] = lVar10;
        goto LAB_002d399c;
      }
    }
    else {
      pvVar8 = *(void **)(lVar11 + 0x58);
      pvVar9 = *(void **)(lVar10 + 0x58);
      if ((bVar5 & 1) == 0) {
        pvVar8 = (void *)(lVar11 + 0x49);
      }
      if ((bVar4 & 1) == 0) {
        pvVar9 = (void *)(lVar10 + 0x49);
      }
      iVar6 = memcmp(pvVar8,pvVar9,sVar3);
      if (iVar6 == 0) goto LAB_002d38a8;
      if (iVar6 < 0) goto LAB_002d38b0;
    }
    uVar7 = 0;
  }
  return uVar7;
}


// ==== 002d39c4  FUN_002d39c4  size=520

ulong FUN_002d39c4(long *param_1,long *param_2,long *param_3,long *param_4)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  void *pvVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  
  uVar8 = FUN_002d36e8(param_1,param_2,param_3);
  lVar11 = *param_4;
  iVar6 = (int)uVar8;
  bVar4 = *(byte *)(lVar11 + 0x48);
  lVar12 = *param_3;
  bVar5 = *(byte *)(lVar12 + 0x48);
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(lVar12 + 0x50);
  }
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(lVar11 + 0x50);
  }
  sVar3 = uVar2;
  if (uVar1 <= uVar2) {
    sVar3 = uVar1;
  }
  if (sVar3 == 0) {
LAB_002d3a68:
    if (uVar2 <= uVar1) {
      return uVar8 & 0xffffffff;
    }
  }
  else {
    pvVar9 = *(void **)(lVar11 + 0x58);
    pvVar10 = *(void **)(lVar12 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar10 = (void *)(lVar12 + 0x49);
    }
    iVar7 = memcmp(pvVar9,pvVar10,sVar3);
    if (iVar7 == 0) goto LAB_002d3a68;
    if (-1 < iVar7) {
      return uVar8 & 0xffffffff;
    }
  }
  *param_3 = lVar11;
  *param_4 = lVar12;
  lVar11 = param_3[1];
  param_3[1] = param_4[1];
  param_4[1] = lVar11;
  lVar11 = *param_3;
  bVar4 = *(byte *)(lVar11 + 0x48);
  lVar12 = *param_2;
  bVar5 = *(byte *)(lVar12 + 0x48);
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(lVar12 + 0x50);
  }
  uVar8 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar8 = *(ulong *)(lVar11 + 0x50);
  }
  sVar3 = uVar2;
  if (uVar8 <= uVar2) {
    sVar3 = uVar8;
  }
  if (sVar3 == 0) {
LAB_002d3af8:
    if (uVar2 <= uVar8) {
      return (ulong)(iVar6 + 1);
    }
  }
  else {
    pvVar9 = *(void **)(lVar11 + 0x58);
    pvVar10 = *(void **)(lVar12 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar10 = (void *)(lVar12 + 0x49);
    }
    iVar7 = memcmp(pvVar9,pvVar10,sVar3);
    if (iVar7 == 0) goto LAB_002d3af8;
    if (-1 < iVar7) {
      return (ulong)(iVar6 + 1);
    }
  }
  *param_2 = lVar11;
  *param_3 = lVar12;
  lVar11 = param_2[1];
  param_2[1] = param_3[1];
  param_3[1] = lVar11;
  lVar11 = *param_2;
  bVar4 = *(byte *)(lVar11 + 0x48);
  lVar12 = *param_1;
  bVar5 = *(byte *)(lVar12 + 0x48);
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(lVar12 + 0x50);
  }
  uVar8 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar8 = *(ulong *)(lVar11 + 0x50);
  }
  sVar3 = uVar2;
  if (uVar8 <= uVar2) {
    sVar3 = uVar8;
  }
  if (sVar3 != 0) {
    pvVar9 = *(void **)(lVar11 + 0x58);
    pvVar10 = *(void **)(lVar12 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar10 = (void *)(lVar12 + 0x49);
    }
    iVar7 = memcmp(pvVar9,pvVar10,sVar3);
    if (iVar7 != 0) {
      if (-1 < iVar7) {
        return (ulong)(iVar6 + 2);
      }
      goto LAB_002d3b90;
    }
  }
  if (uVar2 <= uVar8) {
    return (ulong)(iVar6 + 2);
  }
LAB_002d3b90:
  *param_1 = lVar11;
  *param_2 = lVar12;
  lVar11 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = lVar11;
  return (ulong)(iVar6 + 3);
}


// ==== 002d3bcc  FUN_002d3bcc  size=684

ulong FUN_002d3bcc(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  void *pvVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  
  uVar8 = FUN_002d39c4(param_1,param_2,param_3,param_4);
  lVar11 = *param_5;
  iVar6 = (int)uVar8;
  bVar4 = *(byte *)(lVar11 + 0x48);
  lVar12 = *param_4;
  bVar5 = *(byte *)(lVar12 + 0x48);
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(lVar12 + 0x50);
  }
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(lVar11 + 0x50);
  }
  sVar3 = uVar2;
  if (uVar1 <= uVar2) {
    sVar3 = uVar1;
  }
  if (sVar3 == 0) {
LAB_002d3c78:
    if (uVar2 <= uVar1) {
      return uVar8 & 0xffffffff;
    }
  }
  else {
    pvVar9 = *(void **)(lVar11 + 0x58);
    pvVar10 = *(void **)(lVar12 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar10 = (void *)(lVar12 + 0x49);
    }
    iVar7 = memcmp(pvVar9,pvVar10,sVar3);
    if (iVar7 == 0) goto LAB_002d3c78;
    if (-1 < iVar7) {
      return uVar8 & 0xffffffff;
    }
  }
  *param_4 = lVar11;
  *param_5 = lVar12;
  lVar11 = param_4[1];
  param_4[1] = param_5[1];
  param_5[1] = lVar11;
  lVar11 = *param_4;
  bVar4 = *(byte *)(lVar11 + 0x48);
  lVar12 = *param_3;
  bVar5 = *(byte *)(lVar12 + 0x48);
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(lVar12 + 0x50);
  }
  uVar8 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar8 = *(ulong *)(lVar11 + 0x50);
  }
  sVar3 = uVar2;
  if (uVar8 <= uVar2) {
    sVar3 = uVar8;
  }
  if (sVar3 == 0) {
LAB_002d3d08:
    if (uVar2 <= uVar8) {
      return (ulong)(iVar6 + 1);
    }
  }
  else {
    pvVar9 = *(void **)(lVar11 + 0x58);
    pvVar10 = *(void **)(lVar12 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar10 = (void *)(lVar12 + 0x49);
    }
    iVar7 = memcmp(pvVar9,pvVar10,sVar3);
    if (iVar7 == 0) goto LAB_002d3d08;
    if (-1 < iVar7) {
      return (ulong)(iVar6 + 1);
    }
  }
  *param_3 = lVar11;
  *param_4 = lVar12;
  lVar11 = param_3[1];
  param_3[1] = param_4[1];
  param_4[1] = lVar11;
  lVar11 = *param_3;
  bVar4 = *(byte *)(lVar11 + 0x48);
  lVar12 = *param_2;
  bVar5 = *(byte *)(lVar12 + 0x48);
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(lVar12 + 0x50);
  }
  uVar8 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar8 = *(ulong *)(lVar11 + 0x50);
  }
  sVar3 = uVar2;
  if (uVar8 <= uVar2) {
    sVar3 = uVar8;
  }
  if (sVar3 == 0) {
LAB_002d3d98:
    if (uVar2 <= uVar8) {
      return (ulong)(iVar6 + 2);
    }
  }
  else {
    pvVar9 = *(void **)(lVar11 + 0x58);
    pvVar10 = *(void **)(lVar12 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar10 = (void *)(lVar12 + 0x49);
    }
    iVar7 = memcmp(pvVar9,pvVar10,sVar3);
    if (iVar7 == 0) goto LAB_002d3d98;
    if (-1 < iVar7) {
      return (ulong)(iVar6 + 2);
    }
  }
  *param_2 = lVar11;
  *param_3 = lVar12;
  lVar11 = param_2[1];
  param_2[1] = param_3[1];
  param_3[1] = lVar11;
  lVar11 = *param_2;
  bVar4 = *(byte *)(lVar11 + 0x48);
  lVar12 = *param_1;
  bVar5 = *(byte *)(lVar12 + 0x48);
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(lVar12 + 0x50);
  }
  uVar8 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar8 = *(ulong *)(lVar11 + 0x50);
  }
  sVar3 = uVar2;
  if (uVar8 <= uVar2) {
    sVar3 = uVar8;
  }
  if (sVar3 != 0) {
    pvVar9 = *(void **)(lVar11 + 0x58);
    pvVar10 = *(void **)(lVar12 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar10 = (void *)(lVar12 + 0x49);
    }
    iVar7 = memcmp(pvVar9,pvVar10,sVar3);
    if (iVar7 != 0) {
      if (-1 < iVar7) {
        return (ulong)(iVar6 + 3);
      }
      goto LAB_002d3e34;
    }
  }
  if (uVar2 <= uVar8) {
    return (ulong)(iVar6 + 3);
  }
LAB_002d3e34:
  *param_1 = lVar11;
  *param_2 = lVar12;
  lVar11 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = lVar11;
  return (ulong)(iVar6 + 4);
}


// ==== 002d3e78  FUN_002d3e78  size=868

uint FUN_002d3e78(long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  size_t sVar6;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar7;
  long *plVar8;
  long lVar9;
  uint extraout_w9;
  uint extraout_w9_00;
  uint extraout_w9_01;
  uint extraout_w9_02;
  uint uVar10;
  byte *pbVar11;
  byte *extraout_x9;
  undefined8 uVar12;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  void *pvVar13;
  void *pvVar14;
  long *plVar15;
  long *plVar16;
  __shared_weak_count *p_Var17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  int local_64;
  
  uVar7 = 1;
  switch((long)param_2 - (long)param_1 >> 4) {
  case 0:
  case 1:
    goto switchD_002d3ec8_caseD_0;
  case 2:
    lVar21 = param_2[-2];
    bVar3 = *(byte *)(lVar21 + 0x48);
    lVar19 = *param_1;
    bVar4 = *(byte *)(lVar19 + 0x48);
    uVar1 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar1 = *(ulong *)(lVar19 + 0x50);
    }
    uVar2 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      uVar2 = *(ulong *)(lVar21 + 0x50);
    }
    sVar6 = uVar1;
    if (uVar2 <= uVar1) {
      sVar6 = uVar2;
    }
    if (sVar6 == 0) {
LAB_002d417c:
      if (uVar1 <= uVar2) break;
    }
    else {
      pvVar13 = *(void **)(lVar21 + 0x58);
      pvVar14 = *(void **)(lVar19 + 0x58);
      if ((bVar3 & 1) == 0) {
        pvVar13 = (void *)(lVar21 + 0x49);
      }
      if ((bVar4 & 1) == 0) {
        pvVar14 = (void *)(lVar19 + 0x49);
      }
      iVar5 = memcmp(pvVar13,pvVar14,sVar6);
      if (iVar5 == 0) goto LAB_002d417c;
      if (-1 < iVar5) break;
    }
    *param_1 = lVar21;
    param_2[-2] = lVar19;
    lVar21 = param_1[1];
    param_1[1] = param_2[-1];
    param_2[-1] = lVar21;
    break;
  case 3:
    FUN_002d36e8(param_1,param_1 + 2,param_2 + -2);
    break;
  case 4:
    FUN_002d39c4(param_1,param_1 + 2,param_1 + 4,param_2 + -2);
    break;
  case 5:
    FUN_002d3bcc(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    break;
  default:
    FUN_002d36e8(param_1,param_1 + 2,param_1 + 4);
    uVar10 = extraout_w9;
    if (param_1 + 6 != param_2) {
      lVar21 = 0;
      local_64 = 0;
      plVar16 = param_1 + 6;
      plVar15 = param_1 + 4;
      do {
        plVar8 = plVar16;
        lVar19 = *plVar8;
        bVar3 = *(byte *)(lVar19 + 0x48);
        lVar20 = *plVar15;
        pbVar11 = (byte *)(lVar20 + 0x48);
        bVar4 = *pbVar11;
        uVar1 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar1 = *(ulong *)(lVar20 + 0x50);
        }
        uVar2 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar2 = *(ulong *)(lVar19 + 0x50);
        }
        sVar6 = uVar1;
        if (uVar2 <= uVar1) {
          sVar6 = uVar2;
        }
        if (sVar6 == 0) {
LAB_002d3fd8:
          uVar10 = (uint)pbVar11;
          if (uVar2 < uVar1) {
LAB_002d3fe0:
            lVar9 = plVar8[1];
            *plVar8 = 0;
            plVar8[1] = 0;
            lVar18 = lVar21;
            do {
              plVar16 = plVar15;
              uVar12 = *(undefined8 *)((long)param_1 + lVar18 + 0x28);
              p_Var17 = *(__shared_weak_count **)((long)param_1 + lVar18 + 0x38);
              *(undefined8 *)((long)param_1 + lVar18 + 0x20) = 0;
              *(undefined8 *)((long)param_1 + lVar18 + 0x28) = 0;
              *(long *)((long)param_1 + lVar18 + 0x30) = lVar20;
              *(undefined8 *)((long)param_1 + lVar18 + 0x38) = uVar12;
              if ((p_Var17 != (__shared_weak_count *)0x0) &&
                 (lVar20 = FUN_005061a0(-1,(long *)(p_Var17 + 1)), uVar12 = extraout_x9_00,
                 lVar20 == 0)) {
                (*p_Var17->vftablePtr->__cxa_pure_virtual)
                          (p_Var17,extraout_x1,sVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
                std::__ndk1::__shared_weak_count::__release_weak(p_Var17);
                uVar12 = extraout_x9_01;
              }
              uVar10 = (uint)uVar12;
              plVar22 = param_1;
              if (lVar18 == -0x20) break;
              lVar20 = *(long *)((long)param_1 + lVar18 + 0x10);
              bVar3 = *(byte *)(lVar20 + 0x48);
              uVar10 = (uint)bVar3;
              bVar4 = *(byte *)(lVar19 + 0x48);
              uVar1 = (ulong)(bVar3 >> 1);
              if ((bVar3 & 1) != 0) {
                uVar1 = *(ulong *)(lVar20 + 0x50);
              }
              uVar2 = (ulong)(bVar4 >> 1);
              if ((bVar4 & 1) != 0) {
                uVar2 = *(ulong *)(lVar19 + 0x50);
              }
              sVar6 = uVar1;
              if (uVar2 <= uVar1) {
                sVar6 = uVar2;
              }
              if (sVar6 == 0) {
LAB_002d40a0:
                if (uVar1 <= uVar2) {
                  plVar22 = (long *)((long)param_1 + lVar18 + 0x20);
                  break;
                }
                iVar5 = -1;
              }
              else {
                pvVar14 = *(void **)(lVar20 + 0x58);
                pvVar13 = (void *)(lVar19 + 0x49);
                if ((bVar4 & 1) != 0) {
                  pvVar13 = *(void **)(lVar19 + 0x58);
                }
                if ((bVar3 & 1) == 0) {
                  pvVar14 = (void *)(lVar20 + 0x49);
                }
                iVar5 = memcmp(pvVar13,pvVar14,sVar6);
                uVar10 = extraout_w9_00;
                if (iVar5 == 0) goto LAB_002d40a0;
              }
              lVar18 = lVar18 + -0x10;
              plVar15 = plVar16 + -2;
              plVar22 = plVar16;
            } while (iVar5 < 0);
            p_Var17 = (__shared_weak_count *)plVar22[1];
            *plVar22 = lVar19;
            plVar22[1] = lVar9;
            if ((p_Var17 != (__shared_weak_count *)0x0) &&
               (lVar19 = FUN_005061a0(-1,(long *)(p_Var17 + 1)), uVar10 = extraout_w9_01,
               lVar19 == 0)) {
              (*p_Var17->vftablePtr->__cxa_pure_virtual)
                        (p_Var17,extraout_x1_00,sVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var17);
              uVar10 = extraout_w9_02;
            }
            local_64 = local_64 + 1;
            if (local_64 == 8) {
              uVar7 = 0;
              uVar10 = (uint)(plVar8 + 2 == param_2);
              goto LAB_002d41b4;
            }
          }
        }
        else {
          pvVar13 = *(void **)(lVar19 + 0x58);
          pvVar14 = *(void **)(lVar20 + 0x58);
          if ((bVar3 & 1) == 0) {
            pvVar13 = (void *)(lVar19 + 0x49);
          }
          if ((bVar4 & 1) == 0) {
            pvVar14 = (void *)(lVar20 + 0x49);
          }
          iVar5 = memcmp(pvVar13,pvVar14,sVar6);
          uVar10 = (uint)extraout_x9;
          pbVar11 = extraout_x9;
          if (iVar5 == 0) goto LAB_002d3fd8;
          if (iVar5 < 0) goto LAB_002d3fe0;
        }
        lVar21 = lVar21 + 0x10;
        plVar16 = plVar8 + 2;
        plVar15 = plVar8;
      } while (plVar8 + 2 != param_2);
    }
    uVar7 = 1;
LAB_002d41b4:
    uVar7 = uVar7 | uVar10;
    goto switchD_002d3ec8_caseD_0;
  }
  uVar7 = 1;
switchD_002d3ec8_caseD_0:
  return uVar7 & 1;
}


// ==== 002d41dc  FUN_002d41dc  size=176

void FUN_002d41dc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,byte *param_10,undefined8 param_11,undefined8 *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 extraout_q0 [16];
  long local_68;
  long *local_60 [3];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = param_13;
  plVar3 = FUN_002d428c((long)param_9,&local_68,param_10);
  plVar4 = (long *)*plVar3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    FUN_002d433c(local_60,extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,param_11,param_12,param_13,uVar5,param_14,param_15,param_16);
    FUN_002d43b4(param_9,local_68,plVar3,local_60[0]);
    plVar4 = local_60[0];
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar4,bVar1);
  }
  return;
}


// ==== 002d428c  FUN_002d428c  size=176

long * FUN_002d428c(long param_1,undefined8 *param_2,byte *param_3)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  plVar2 = (long *)(param_1 + 8);
  plVar3 = (long *)*plVar2;
  if (plVar3 == (long *)0x0) {
    *param_2 = plVar2;
  }
  else {
    plVar2 = (long *)(param_1 + 8);
    do {
      while( true ) {
        plVar4 = plVar3;
        uVar1 = FUN_002d4408(param_1 + 0x10,param_3,(byte *)(plVar4 + 4));
        if ((uVar1 & 1) == 0) break;
        plVar2 = plVar4;
        plVar3 = (long *)*plVar4;
        if ((long *)*plVar4 == (long *)0x0) {
          *param_2 = plVar4;
          return plVar4;
        }
      }
      uVar1 = FUN_002d4408(param_1 + 0x10,(byte *)(plVar4 + 4),param_3);
      if ((uVar1 & 1) == 0) break;
      plVar2 = plVar4 + 1;
      plVar3 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
    *param_2 = plVar4;
  }
  return plVar2;
}


// ==== 002d433c  FUN_002d433c  size=88

void FUN_002d433c(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,undefined8 *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined1 extraout_q0 [16];
  
  puVar2 = param_12;
  pvVar1 = operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x48,
                        param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  *param_1 = pvVar1;
  param_1[1] = param_10 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 002d4374 to 002d4377 has its CatchHandler @ 002d4394 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((long)pvVar1 + 0x20),(byte *)*param_12,puVar2,param_13,param_14,param_15,param_16,
               param_17);
  *(undefined8 *)((long)pvVar1 + 0x38) = 0;
  *(undefined8 *)((long)pvVar1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 002d43b4  FUN_002d43b4  size=84

void FUN_002d43b4(long *param_1,long param_2,undefined8 *param_3,long *param_4)

{
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = param_2;
  *param_3 = param_4;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    param_4 = (long *)*param_3;
  }
  FUN_002d448c((long *)param_1[1],param_4);
  param_1[2] = param_1[2] + 1;
  return;
}


// ==== 002d4408  FUN_002d4408  size=132

uint FUN_002d4408(undefined8 param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte *__s1;
  byte *__s2;
  
  bVar3 = *param_3;
  bVar4 = *param_2;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(param_2 + 8);
  }
  __n = uVar1;
  if (uVar2 <= uVar1) {
    __n = uVar2;
  }
  if (__n != 0) {
    __s1 = *(byte **)(param_2 + 0x10);
    __s2 = *(byte **)(param_3 + 0x10);
    if ((bVar4 & 1) == 0) {
      __s1 = param_2 + 1;
    }
    if ((bVar3 & 1) == 0) {
      __s2 = param_3 + 1;
    }
    uVar5 = memcmp(__s1,__s2,__n);
    if (uVar5 != 0) goto LAB_002d447c;
  }
  uVar5 = 0;
  if (uVar2 < uVar1) {
    uVar5 = 0xffffffff;
  }
LAB_002d447c:
  return uVar5 >> 0x1f;
}


// ==== 002d448c  FUN_002d448c  size=408

void FUN_002d448c(long *param_1,long *param_2)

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
LAB_002d461c:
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
      goto LAB_002d461c;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 002d4624  FUN_002d4624  size=68

void FUN_002d4624(undefined8 *param_1,void *param_2)

{
  if (*(char *)(param_1 + 1) != '\0') {
    FUN_002d1ff4(*param_1,(byte *)((long)param_2 + 0x20));
  }
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 002d4668  FUN_002d4668  size=52

void FUN_002d4668(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  BackMenuItem *this;
  undefined8 extraout_x1;
  undefined8 unaff_x19;
  undefined8 *unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  
  this = (BackMenuItem *)
         operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x80,param_11,
                      param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_12;
  auVar1._0_8_ = extraout_x1;
                    /* try { // try from 002d4684 to 002d4687 has its CatchHandler @ 002d469c */
  OVR::Guardian::BackMenuItem::BackMenuItem
            (this,auVar1,param_13,param_14,param_15,param_16,param_17,unaff_x29,unaff_x30,unaff_x20,
             unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028);
  *param_1 = (long)&(this->data).offset_0x10;
  param_1[1] = (long)this;
  return;
}


// ==== 002d47c0  OVR::Guardian::BackMenuItem::vfunction3  size=16

void __thiscall OVR::Guardian::BackMenuItem::vfunction3(BackMenuItem *this)

{
  *(undefined4 *)((this->data).offset_0x58 + 0xf8) = 3;
  return;
}


// ==== 002d47d0  OVR::Guardian::BackMenuItem::vfunction6  size=16

void __thiscall
OVR::Guardian::BackMenuItem::vfunction6
          (BackMenuItem *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  ulong *in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"BACK",param_1._8_8_,param_2,
               param_3,param_4,param_5,param_6);
  return;
}


// ==== 002d47e0  FUN_002d47e0  size=140

long * FUN_002d47e0(long param_1,byte *param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  plVar4 = (long *)(param_1 + 8);
  plVar5 = (long *)*plVar4;
  if (plVar5 != (long *)0x0) {
    plVar3 = plVar4;
    do {
      uVar2 = FUN_002d4408(param_1 + 0x10,(byte *)(plVar5 + 4),param_2);
      lVar1 = 8;
      if ((uVar2 & 1) == 0) {
        lVar1 = 0;
        plVar3 = plVar5;
      }
      plVar5 = *(long **)((long)plVar5 + lVar1);
    } while (plVar5 != (long *)0x0);
    if ((plVar3 != plVar4) &&
       (uVar2 = FUN_002d4408(param_1 + 0x10,param_2,(byte *)(plVar3 + 4)), (uVar2 & 1) == 0)) {
      return plVar3;
    }
  }
  return plVar4;
}


// ==== 002d486c  FUN_002d486c  size=948

void FUN_002d486c(long *param_1,long *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  
  plVar4 = (long *)*param_2;
  plVar7 = param_2;
  if (plVar4 == (long *)0x0) {
LAB_002d488c:
    plVar4 = (long *)plVar7[1];
    if (plVar4 != (long *)0x0) goto LAB_002d48a0;
    bVar1 = true;
  }
  else {
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar7 = plVar3;
        plVar3 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
      goto LAB_002d488c;
    }
LAB_002d48a0:
    bVar1 = false;
    plVar4[2] = plVar7[2];
  }
  puVar2 = (undefined8 *)plVar7[2];
  if ((long *)*puVar2 == plVar7) {
    *puVar2 = plVar4;
    if (plVar7 == param_1) {
      plVar3 = (long *)0x0;
      param_1 = plVar4;
      goto LAB_002d48e0;
    }
    puVar2 = (undefined8 *)(plVar7[2] + 8);
  }
  else {
    puVar2[1] = plVar4;
    puVar2 = (undefined8 *)plVar7[2];
  }
  plVar3 = (long *)*puVar2;
LAB_002d48e0:
  lVar5 = plVar7[3];
  plVar6 = param_1;
  if (plVar7 != param_2) {
    lVar8 = param_2[2];
    plVar7[2] = lVar8;
    *(long **)(lVar8 + (ulong)(*(long **)param_2[2] != param_2) * 8) = plVar7;
    lVar8 = *param_2;
    *plVar7 = lVar8;
    *(long **)(lVar8 + 0x10) = plVar7;
    lVar8 = param_2[1];
    plVar7[1] = lVar8;
    if (lVar8 != 0) {
      *(long **)(lVar8 + 0x10) = plVar7;
    }
    plVar6 = plVar7;
    if (param_1 != param_2) {
      plVar6 = param_1;
    }
    *(char *)(plVar7 + 3) = (char)param_2[3];
  }
  if (((char)lVar5 != '\0') && (plVar6 != (long *)0x0)) {
    if (bVar1) {
      while( true ) {
        puVar2 = (undefined8 *)plVar3[2];
        plVar7 = plVar6;
        if ((long *)*puVar2 == plVar3) break;
        if ((char)plVar3[3] == '\0') {
          *(undefined1 *)(plVar3 + 3) = 1;
          *(undefined1 *)(puVar2 + 3) = 0;
          lVar5 = plVar3[2];
          plVar7 = *(long **)(lVar5 + 8);
          lVar8 = *plVar7;
          *(long *)(lVar5 + 8) = lVar8;
          if (lVar8 != 0) {
            *(long *)(lVar8 + 0x10) = lVar5;
          }
          plVar7[2] = *(long *)(lVar5 + 0x10);
          (*(long **)(lVar5 + 0x10))[**(long **)(lVar5 + 0x10) != lVar5] = (long)plVar7;
          *plVar7 = lVar5;
          *(long **)(lVar5 + 0x10) = plVar7;
          plVar7 = plVar3;
          if (plVar6 != (long *)*plVar3) {
            plVar7 = plVar6;
          }
          plVar3 = (long *)((long *)*plVar3)[1];
        }
        lVar5 = *plVar3;
        if ((lVar5 != 0) && (*(char *)(lVar5 + 0x18) == '\0')) {
          lVar8 = plVar3[1];
          if (lVar8 != 0) goto LAB_002d4abc;
LAB_002d4ac4:
          *(undefined1 *)(lVar5 + 0x18) = 1;
          plVar7 = (long *)*plVar3;
          *(undefined1 *)(plVar3 + 3) = 0;
          lVar5 = plVar7[1];
          *plVar3 = lVar5;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x10) = plVar3;
          }
          plVar7[2] = plVar3[2];
          ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar7;
          plVar7[1] = (long)plVar3;
          plVar3[2] = (long)plVar7;
          plVar3 = plVar7;
LAB_002d4bc4:
          *(undefined1 *)(plVar3 + 3) = *(undefined1 *)(plVar3[2] + 0x18);
          *(undefined1 *)(plVar3[2] + 0x18) = 1;
          *(undefined1 *)(plVar3[1] + 0x18) = 1;
          plVar7 = (long *)plVar3[2];
          plVar4 = (long *)plVar7[1];
          lVar5 = *plVar4;
          plVar7[1] = lVar5;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x10) = plVar7;
          }
          plVar4[2] = plVar7[2];
          ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = plVar4;
          *plVar4 = (long)plVar7;
LAB_002d4c18:
          plVar7[2] = (long)plVar4;
          return;
        }
        lVar8 = plVar3[1];
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0x18) == '\0')) {
LAB_002d4abc:
          if (*(char *)(lVar8 + 0x18) != '\0') goto LAB_002d4ac4;
          goto LAB_002d4bc4;
        }
        plVar6 = (long *)plVar3[2];
        *(undefined1 *)(plVar3 + 3) = 0;
        plVar4 = plVar7;
        if (plVar6 == plVar7) goto LAB_002d4aa8;
LAB_002d4a6c:
        plVar4 = plVar6;
        if ((char)plVar6[3] == '\0') goto LAB_002d4aa8;
        plVar3 = (long *)((undefined8 *)plVar6[2])[*(long **)plVar6[2] == plVar6];
        plVar6 = plVar7;
      }
      if ((char)plVar3[3] == '\0') {
        *(undefined1 *)(plVar3 + 3) = 1;
        *(undefined1 *)(puVar2 + 3) = 0;
        plVar7 = (long *)plVar3[2];
        lVar5 = *plVar7;
        lVar8 = *(long *)(lVar5 + 8);
        *plVar7 = lVar8;
        if (lVar8 != 0) {
          *(long **)(lVar8 + 0x10) = plVar7;
        }
        *(long *)(lVar5 + 0x10) = plVar7[2];
        ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = lVar5;
        *(long **)(lVar5 + 8) = plVar7;
        plVar7[2] = lVar5;
        plVar7 = plVar3;
        if (plVar6 != (long *)plVar3[1]) {
          plVar7 = plVar6;
        }
        plVar3 = *(long **)plVar3[1];
      }
      lVar5 = *plVar3;
      if ((lVar5 == 0) || (*(char *)(lVar5 + 0x18) != '\0')) {
        lVar8 = plVar3[1];
        if ((lVar8 == 0) || (*(char *)(lVar8 + 0x18) != '\0')) {
          plVar6 = (long *)plVar3[2];
          *(undefined1 *)(plVar3 + 3) = 0;
          plVar4 = plVar6;
          if (plVar6 != plVar7) goto LAB_002d4a6c;
LAB_002d4aa8:
          *(undefined1 *)(plVar4 + 3) = 1;
          return;
        }
        if (lVar5 != 0) {
          if (*(char *)(lVar5 + 0x18) == '\0') goto LAB_002d4b68;
          lVar8 = plVar3[1];
        }
        *(undefined1 *)(lVar8 + 0x18) = 1;
        plVar7 = (long *)plVar3[1];
        *(undefined1 *)(plVar3 + 3) = 0;
        lVar5 = *plVar7;
        plVar3[1] = lVar5;
        if (lVar5 != 0) {
          *(long **)(lVar5 + 0x10) = plVar3;
        }
        plVar7[2] = plVar3[2];
        ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar7;
        *plVar7 = (long)plVar3;
        plVar3[2] = (long)plVar7;
        plVar3 = plVar7;
      }
LAB_002d4b68:
      *(undefined1 *)(plVar3 + 3) = *(undefined1 *)(plVar3[2] + 0x18);
      *(undefined1 *)(plVar3[2] + 0x18) = 1;
      *(undefined1 *)(*plVar3 + 0x18) = 1;
      plVar7 = (long *)plVar3[2];
      plVar4 = (long *)*plVar7;
      lVar5 = plVar4[1];
      *plVar7 = lVar5;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x10) = plVar7;
      }
      plVar4[2] = plVar7[2];
      ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = plVar4;
      plVar4[1] = (long)plVar7;
      goto LAB_002d4c18;
    }
    *(undefined1 *)(plVar4 + 3) = 1;
  }
  return;
}


// ==== 002d4c20  FUN_002d4c20  size=124

undefined8 FUN_002d4c20(long param_1,byte *param_2)

{
  uint uVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
  if (plVar2 != (long *)0x0) {
    do {
      uVar1 = FUN_002d4408(param_1 + 0x10,param_2,(byte *)(plVar2 + 4));
      if ((uVar1 & 1) == 0) {
        uVar1 = FUN_002d4408(param_1 + 0x10,(byte *)(plVar2 + 4),param_2);
        if ((uVar1 & 1) == 0) {
          return 1;
        }
        plVar2 = plVar2 + 1;
      }
      plVar2 = (long *)*plVar2;
    } while (plVar2 != (long *)0x0);
  }
  return 0;
}


// ==== 002d4c9c  FUN_002d4c9c  size=112

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d4c9c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 uVar1;
  
  if (DAT_00528a10 == (undefined8 *)0x0) {
    DAT_00528a10 = (undefined8 *)
                   operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x70
                                ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar1 = _DAT_0020f0b0;
    DAT_00528a10[1] = _UNK_0020f0b8;
    *DAT_00528a10 = uVar1;
    uVar1 = DAT_0020f8a0;
    DAT_00528a10[0xb] = 0;
    DAT_00528a10[10] = 0;
    DAT_00528a10[0xd] = 0;
    DAT_00528a10[0xc] = 0;
    DAT_00528a10[7] = 0;
    DAT_00528a10[6] = 0;
    DAT_00528a10[9] = 0;
    DAT_00528a10[8] = 0;
    DAT_00528a10[2] = uVar1;
    DAT_00528a10[4] = 0;
    *(undefined4 *)(DAT_00528a10 + 0xd) = 2;
    DAT_00528a10[5] = 0;
    DAT_00528a10[0xc] = 0;
    DAT_00528a10[3] = DAT_00528a10 + 4;
  }
  return;
}


// ==== 002d4d0c  FUN_002d4d0c  size=268

void FUN_002d4d0c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  __shared_weak_count *this;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long *plVar6;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  long local_60;
  __shared_weak_count *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  uVar9 = param_2._8_8_;
  uVar8 = param_2._0_8_;
  plVar6 = &local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_9 + 0x30) = param_10;
  *(undefined8 *)(param_9 + 0x38) = param_11;
  uVar3 = FUN_002d6ee0(&local_38,param_1,uVar8,param_3,param_4,param_5,param_6,param_7,param_8,
                       local_50,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  *(long *)(local_38 + 0x60) = param_9;
                    /* try { // try from 002d4d44 to 002d4d47 has its CatchHandler @ 002d4e64 */
  puVar4 = FUN_002cf1fc(extraout_q0,uVar8,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                        extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d4d4c to 002d4d5b has its CatchHandler @ 002d4e60 */
  auVar7 = FUN_002ca5f0(extraout_q0_00,uVar8,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)local_50,"Debug Display/ Logging Display Mode",param_11,param_12,
                        param_13,param_14,param_15,param_16);
  local_60 = local_38;
  local_58 = local_30;
  if (local_30 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_30 + 1));
    auVar7 = extraout_q0_01;
  }
                    /* try { // try from 002d4d74 to 002d4d83 has its CatchHandler @ 002d4e18 */
  auVar2._8_8_ = uVar9;
  auVar2._0_8_ = uVar8;
  FUN_002d1c2c(auVar7,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,(long)puVar4,local_50,
               &local_60,param_12,param_13,param_14,param_15,param_16);
  this = local_58;
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_58 + 1)), lVar5 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)
              (this,extraout_x1_00,plVar6,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_30 + 1)), lVar5 == 0)) {
    (*local_30->vftablePtr->__cxa_pure_virtual)
              (local_30,extraout_x1_01,plVar6,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d4ea0  FUN_002d4ea0  size=1012

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d4ea0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 float *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  __shared_weak_count *p_Var7;
  float *pfVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 *puVar10;
  ulong *puVar11;
  long *plVar12;
  code *pcVar13;
  long *plVar14;
  float extraout_s0;
  float fVar15;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 uVar16;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 uVar17;
  float extraout_var_07;
  undefined8 uVar18;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  float fVar24;
  undefined4 uVar25;
  undefined8 uVar26;
  float fVar27;
  ulong local_1c8 [2];
  void *local_1b8;
  long *local_1b0;
  __shared_weak_count *local_1a8;
  undefined1 auStack_1a0 [8];
  __shared_weak_count *local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  float local_178;
  ulong local_170 [2];
  void *local_160;
  long *local_158;
  __shared_weak_count *local_150;
  ulong local_148 [2];
  void *local_138;
  long *local_130;
  __shared_weak_count *local_128;
  undefined1 auStack_120 [8];
  __shared_weak_count *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  float local_f8;
  float local_e8;
  float fStack_e4;
  float local_e0;
  ulong local_d8 [2];
  void *local_c8;
  long *local_c0;
  __shared_weak_count *local_b8;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar14 = *(long **)(param_9 + 0xe);
  if (plVar14 == (long *)0x0) goto LAB_002d5264;
  FUN_002ca5f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_d8,
               "root/leftcontroller",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d4eec to 002d4efb has its CatchHandler @ 002d53fc */
  (**(code **)(*plVar14 + 0x48))(&local_c0,plVar14,local_d8);
  if (((byte)local_d8[0] & 1) != 0) {
    operator_delete(local_c8);
  }
  fVar27 = param_9[4];
                    /* try { // try from 002d4f1c to 002d4f1f has its CatchHandler @ 002d53c0 */
  pfVar8 = (float *)(**(code **)(*local_c0 + 0x58))();
  local_e8 = *param_9 + 0.75;
  fVar19 = param_9[5] + 0.0;
  fVar27 = param_9[4] - fVar27;
  uVar22 = 0;
                    /* try { // try from 002d4f48 to 002d4f4f has its CatchHandler @ 002d53bc */
  fStack_e4 = fVar19;
  local_e0 = fVar27;
  FUN_002d1ec8(ZEXT416((uint)local_e8),ZEXT416((uint)fVar19),fVar27,0x3f400000,pfVar8,
               (undefined8 *)&local_e8);
  uVar6 = _UNK_0020f568;
  uVar5 = _DAT_0020f560;
  uVar23 = *(undefined8 *)(pfVar8 + 4);
  fVar24 = pfVar8[6];
  uVar25 = 0;
  fVar15 = extraout_s0 + (float)uVar23;
  fVar19 = fVar19 + (float)((ulong)uVar23 >> 0x20);
  uVar18 = 0;
  fVar20 = fVar27 + fVar24;
  uVar21 = 0;
  uStack_108 = _UNK_0020f568;
  local_110 = _DAT_0020f560;
  local_100 = CONCAT44(fVar19,fVar15);
  plVar14 = *(long **)(param_9 + 0xe);
  local_130 = local_c0;
  local_128 = local_b8;
  uVar26 = _DAT_0020f560;
  local_f8 = fVar20;
  if (local_b8 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_b8 + 1));
    fVar15 = extraout_s0_00;
    fVar19 = extraout_var;
    uVar18 = extraout_var_08;
  }
                    /* try { // try from 002d4f98 to 002d4fa7 has its CatchHandler @ 002d5384 */
  auVar2._4_4_ = fVar19;
  auVar2._0_4_ = fVar15;
  auVar2._8_8_ = uVar18;
  FUN_002ca5f0(auVar2,CONCAT44(uVar21,fVar20),CONCAT44(uVar22,fVar27),uVar23,CONCAT44(uVar25,fVar24)
               ,uVar26,param_7,param_8,local_148,"debugTxtMgrLeftOffset",param_11,param_12,param_13,
               param_14,param_15,param_16);
  local_60 = (long *)0x0;
                    /* try { // try from 002d4fb4 to 002d4fd3 has its CatchHandler @ 002d5340 */
  puVar10 = &local_110;
  puVar11 = local_148;
  plVar12 = alStack_80;
  (**(code **)(*plVar14 + 0x18))(auStack_120,plVar14,&local_130);
  uVar16 = extraout_s0_01;
  uVar17 = extraout_var_00;
  uVar18 = extraout_var_09;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_118 + 1)), uVar16 = extraout_s0_02,
     uVar17 = extraout_var_01, uVar18 = extraout_var_10, lVar9 == 0)) {
    (*local_118->vftablePtr->__cxa_pure_virtual)
              (local_118,extraout_x1,puVar10,puVar11,plVar12,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_118);
    uVar16 = extraout_s0_03;
    uVar17 = extraout_var_02;
    uVar18 = extraout_var_11;
  }
  if (alStack_80 == local_60) {
    pcVar13 = *(code **)(*local_60 + 0x20);
LAB_002d502c:
    (*pcVar13)();
    uVar16 = extraout_s0_04;
    uVar17 = extraout_var_03;
    uVar18 = extraout_var_12;
  }
  else if (local_60 != (long *)0x0) {
    pcVar13 = *(code **)(*local_60 + 0x28);
    goto LAB_002d502c;
  }
  if (((byte)local_148[0] & 1) != 0) {
    operator_delete(local_138);
    uVar16 = extraout_s0_05;
    uVar17 = extraout_var_04;
    uVar18 = extraout_var_13;
  }
  p_Var7 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_128 + 1)), uVar16 = extraout_s0_06,
     uVar17 = extraout_var_05, uVar18 = extraout_var_14, lVar9 == 0)) {
    (*p_Var7->vftablePtr->__cxa_pure_virtual)
              (p_Var7,extraout_x1_00,puVar10,puVar11,plVar12,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
    uVar16 = extraout_s0_07;
    uVar17 = extraout_var_06;
    uVar18 = extraout_var_15;
  }
  plVar14 = *(long **)(param_9 + 0xe);
                    /* try { // try from 002d5074 to 002d5083 has its CatchHandler @ 002d533c */
  auVar3._4_4_ = uVar17;
  auVar3._0_4_ = uVar16;
  auVar3._8_8_ = uVar18;
  FUN_002ca5f0(auVar3,CONCAT44(uVar21,fVar20),CONCAT44(uVar22,fVar27),uVar23,CONCAT44(uVar25,fVar24)
               ,uVar26,param_7,param_8,local_170,"root/rightcontroller",puVar10,puVar11,plVar12,
               param_14,param_15,param_16);
                    /* try { // try from 002d508c to 002d509b has its CatchHandler @ 002d5324 */
  (**(code **)(*plVar14 + 0x48))(&local_158,plVar14,local_170);
  if (((byte)local_170[0] & 1) != 0) {
    operator_delete(local_160);
  }
  fVar27 = param_9[4];
                    /* try { // try from 002d50bc to 002d50bf has its CatchHandler @ 002d5314 */
  pfVar8 = (float *)(**(code **)(*local_158 + 0x58))();
  local_e8 = *param_9 + 0.0;
  fVar19 = param_9[5] + 0.0;
  fVar27 = param_9[4] - fVar27;
  uVar22 = 0;
                    /* try { // try from 002d50e4 to 002d50eb has its CatchHandler @ 002d5310 */
  fStack_e4 = fVar19;
  local_e0 = fVar27;
  FUN_002d1ec8(ZEXT416((uint)local_e8),ZEXT416((uint)fVar19),fVar27,0,pfVar8,(undefined8 *)&local_e8
              );
  uVar23 = *(undefined8 *)(pfVar8 + 4);
  fVar24 = pfVar8[6];
  uVar25 = 0;
  fVar15 = extraout_s0_08 + (float)uVar23;
  fVar19 = fVar19 + (float)((ulong)uVar23 >> 0x20);
  uVar18 = 0;
  local_180 = CONCAT44(fVar19,fVar15);
  uStack_188 = uVar6;
  local_190 = uVar5;
  fVar20 = fVar27 + fVar24;
  uVar21 = 0;
  plVar14 = *(long **)(param_9 + 0xe);
  local_1b0 = local_158;
  local_1a8 = local_150;
  local_178 = fVar20;
  if (local_150 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_150 + 1));
    fVar15 = extraout_s0_09;
    fVar19 = extraout_var_07;
    uVar18 = extraout_var_16;
  }
                    /* try { // try from 002d512c to 002d513b has its CatchHandler @ 002d52d8 */
  auVar4._4_4_ = fVar19;
  auVar4._0_4_ = fVar15;
  auVar4._8_8_ = uVar18;
  FUN_002ca5f0(auVar4,CONCAT44(uVar21,fVar20),CONCAT44(uVar22,fVar27),uVar23,CONCAT44(uVar25,fVar24)
               ,uVar26,param_7,param_8,local_1c8,"debugTxtMgrRightOffset",puVar10,puVar11,plVar12,
               param_14,param_15,param_16);
  local_90 = (long *)0x0;
                    /* try { // try from 002d5148 to 002d5167 has its CatchHandler @ 002d5294 */
  puVar10 = &local_190;
  puVar11 = local_1c8;
  plVar12 = alStack_b0;
  (**(code **)(*plVar14 + 0x18))(auStack_1a0,plVar14,&local_1b0);
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_198 + 1)), lVar9 == 0)) {
    (*local_198->vftablePtr->__cxa_pure_virtual)
              (local_198,extraout_x1_01,puVar10,puVar11,plVar12,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_198);
  }
  if (alStack_b0 == local_90) {
    pcVar13 = *(code **)(*local_90 + 0x20);
LAB_002d51c0:
    (*pcVar13)();
  }
  else if (local_90 != (long *)0x0) {
    pcVar13 = *(code **)(*local_90 + 0x28);
    goto LAB_002d51c0;
  }
  if (((byte)local_1c8[0] & 1) != 0) {
    operator_delete(local_1b8);
  }
  p_Var7 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_1a8 + 1)), lVar9 == 0)) {
    (*p_Var7->vftablePtr->__cxa_pure_virtual)
              (p_Var7,extraout_x1_02,puVar10,puVar11,plVar12,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  if ((local_150 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_150 + 1)), lVar9 == 0)) {
    (*local_150->vftablePtr->__cxa_pure_virtual)
              (local_150,extraout_x1_03,puVar10,puVar11,plVar12,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_150);
  }
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar9 == 0)) {
    (*local_b8->vftablePtr->__cxa_pure_virtual)
              (local_b8,extraout_x1_04,puVar10,puVar11,plVar12,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_b8);
  }
LAB_002d5264:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d5414  FUN_002d5414  size=152

void FUN_002d5414(long param_1)

{
  uint uVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  uVar1 = *(int *)(param_1 + 0x68) - 1;
  if (uVar1 < 3) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(&DAT_002331e8 + (long)(int)uVar1 * 4);
  }
  plVar3 = *(long **)(param_1 + 0x18);
  while (plVar3 != (long *)(param_1 + 0x20)) {
    if (*(int *)(plVar3[7] + 0x80) != 0) {
      *(undefined4 *)(plVar3[7] + 0x80) = *(undefined4 *)(param_1 + 0x68);
    }
    plVar4 = (long *)plVar3[1];
    if ((long *)plVar3[1] == (long *)0x0) {
      plVar4 = plVar3 + 2;
      bVar2 = *(long **)*plVar4 != plVar3;
      plVar3 = (long *)*plVar4;
      if (bVar2) {
        do {
          lVar5 = *plVar4;
          plVar4 = (long *)(lVar5 + 0x10);
          plVar3 = (long *)*plVar4;
        } while (*plVar3 != lVar5);
      }
    }
    else {
      do {
        plVar3 = plVar4;
        plVar4 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
    }
  }
  return;
}


// ==== 002d54ac  FUN_002d54ac  size=1324

void FUN_002d54ac(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 void *param_4,undefined1 param_5 [16],undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined4 *param_9,undefined8 param_10,undefined *param_11,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 **param_12,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 **param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  void *pvVar19;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar20;
  undefined8 uVar21;
  long extraout_x0;
  ulong *extraout_x0_00;
  undefined8 *puVar22;
  long extraout_x0_01;
  ulong *extraout_x0_02;
  long extraout_x0_03;
  long extraout_x0_04;
  long extraout_x0_05;
  char *pcVar23;
  long lVar24;
  long *plVar25;
  long *plVar26;
  undefined8 uVar27;
  long *plVar28;
  long *plVar29;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float fVar30;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  float fVar31;
  undefined4 extraout_var_01;
  undefined4 uVar32;
  undefined4 extraout_var_02;
  undefined4 uVar33;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  ulong extraout_var_15;
  undefined8 extraout_var_16;
  ulong extraout_var_17;
  ulong uVar34;
  undefined8 extraout_var_18;
  ulong extraout_var_19;
  undefined8 extraout_var_20;
  ulong extraout_var_21;
  undefined8 extraout_var_22;
  ulong extraout_var_23;
  undefined8 extraout_var_24;
  ulong extraout_var_25;
  ulong extraout_var_26;
  ulong extraout_var_27;
  ulong extraout_var_28;
  ulong extraout_var_29;
  ulong extraout_var_30;
  float fVar35;
  undefined4 uVar36;
  undefined8 uVar37;
  float fVar38;
  undefined4 uVar39;
  float fVar40;
  undefined4 uVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_138 [16];
  void *local_128;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_120 [16];
  void *local_110;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_108;
  float local_100;
  void *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  float local_d8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d0 [16];
  void *local_c0;
  char *local_b8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbStack_b0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_a8;
  long local_a0;
  
  uVar21 = DAT_0020f8a8;
  uVar41 = param_5._4_4_;
  fVar40 = param_5._0_4_;
  uVar39 = param_3._4_4_;
  fVar38 = param_3._0_4_;
  fVar35 = param_2._0_4_;
  uVar36 = param_2._4_4_;
  uVar37 = param_2._8_8_;
  fVar30 = param_1._0_4_;
  uVar32 = param_1._4_4_;
  uVar34 = param_1._8_8_;
  lVar2 = tpidr_el0;
  local_a0 = *(long *)(lVar2 + 0x28);
  plVar28 = (long *)(param_9 + 6);
  if ((long *)*plVar28 != (long *)(param_9 + 8)) {
    fVar42 = (float)param_9[4];
    fVar43 = (float)param_9[5];
    plVar29 = (long *)*plVar28;
    fVar45 = fVar43;
    fVar44 = fVar43;
    do {
      auVar3._4_4_ = uVar32;
      auVar3._0_4_ = fVar30;
      auVar3._8_8_ = uVar34;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(auVar3,CONCAT44(uVar36,fVar35),CONCAT44(uVar39,fVar38),param_4,
                   CONCAT44(uVar41,fVar40),param_6,param_7,param_8,local_d0,(byte *)(plVar29 + 4),
                   param_11,param_12,param_13,param_14,param_15,param_16);
      local_b8 = (char *)plVar29[7];
      fVar30 = extraout_s0;
      uVar32 = extraout_var;
      uVar34 = extraout_var_15;
      if (*local_b8 != '\0') {
        iVar1 = *(int *)(local_b8 + 0x80);
        if (iVar1 == 3) {
          uVar34 = extraout_var_15;
          if (local_b8[0x20] != '\0') {
            *(undefined4 *)(local_b8 + 0x34) = *param_9;
            *(float *)(local_b8 + 0x38) = fVar44;
            *(undefined4 *)(local_b8 + 0x3c) = param_9[4];
            fVar30 = (float)param_9[3];
            uVar32 = 0;
            uVar34 = 0;
            fVar35 = (float)((int)((ulong)(*(long *)(local_b8 + 0x10) - *(long *)(local_b8 + 8)) >>
                                  3) * -0x55555555);
            uVar36 = 0;
            uVar37 = 0;
            fVar44 = fVar30 + fVar35 * fVar44;
          }
          if (*(long *)(param_9 + 0xe) != 0) {
                    /* try { // try from 002d5740 to 002d574f has its CatchHandler @ 002d59e8 */
            auVar6._4_4_ = uVar32;
            auVar6._0_4_ = fVar30;
            auVar6._8_8_ = uVar34;
            FUN_002ca5f0(auVar6,CONCAT44(uVar36,fVar35),CONCAT44(uVar39,fVar38),param_4,
                         CONCAT44(uVar41,fVar40),param_6,param_7,param_8,(ulong *)&local_108,
                         "/debugTxtMgrRightOffset",param_11,param_12,param_13,param_14,param_15,
                         param_16);
                    /* try { // try from 002d5750 to 002d5763 has its CatchHandler @ 002d59e4 */
            pcVar23 = "root/rightcontroller";
            auVar7._4_4_ = extraout_var_06;
            auVar7._0_4_ = extraout_s0_07;
            auVar7._8_8_ = extraout_var_22;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                      (auVar7,CONCAT44(uVar36,fVar35),CONCAT44(uVar39,fVar38),param_4,
                       CONCAT44(uVar41,fVar40),param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_108,0,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)"root/rightcontroller",param_12,param_13,param_14,param_15,param_16);
            local_e0 = (void *)extraout_x0_02[2];
            uVar34 = extraout_x0_02[1];
            local_f0 = *extraout_x0_02;
            uVar32 = (undefined4)local_f0;
            uVar33 = (undefined4)(local_f0 >> 0x20);
            extraout_x0_02[1] = 0;
            extraout_x0_02[2] = 0;
            *extraout_x0_02 = 0;
            uStack_e8 = uVar34;
            if (((ulong)local_108 & 1) != 0) {
              operator_delete(local_f8);
              uVar32 = extraout_s0_08;
              uVar33 = extraout_var_07;
              uVar34 = extraout_var_23;
            }
            plVar25 = *(long **)(param_9 + 0xe);
                    /* try { // try from 002d5790 to 002d579b has its CatchHandler @ 002d59e0 */
            auVar8._4_4_ = uVar33;
            auVar8._0_4_ = uVar32;
            auVar8._8_8_ = uVar34;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(auVar8,CONCAT44(uVar36,fVar35),CONCAT44(uVar39,fVar38),param_4,
                         CONCAT44(uVar41,fVar40),param_6,param_7,param_8,local_120,(byte *)&local_f0
                         ,pcVar23,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d57a4 to 002d57cf has its CatchHandler @ 002d5a18 */
            puVar22 = (undefined8 *)(**(code **)(*plVar25 + 0x50))(plVar25,local_120);
            param_12 = &local_108;
            param_13 = &local_a8;
            auVar9._4_4_ = extraout_var_08;
            auVar9._0_4_ = extraout_s0_09;
            param_11 = &DAT_00233169;
            auVar9._8_8_ = extraout_var_24;
            local_108 = local_d0;
            FUN_002d71d0(auVar9,CONCAT44(uVar36,fVar35),CONCAT44(uVar39,fVar38),param_4,
                         CONCAT44(uVar41,fVar40),param_6,param_7,param_8,plVar28,(byte *)local_d0,
                         &DAT_00233169,param_12,param_13,param_14,param_15,param_16);
            lVar24 = *(long *)(extraout_x0_03 + 0x38);
            fVar30 = extraout_s0_10;
            uVar32 = extraout_var_09;
            uVar34 = extraout_var_25;
            pvVar19 = local_110;
            bVar20 = local_120[0];
            if (puVar22 != (undefined8 *)(lVar24 + 0x40)) {
              uVar34 = puVar22[1];
              uVar27 = *puVar22;
              fVar30 = (float)uVar27;
              uVar32 = (undefined4)((ulong)uVar27 >> 0x20);
              *(ulong *)(lVar24 + 0x48) = uVar34;
              *(undefined8 *)(lVar24 + 0x40) = uVar27;
              uVar27 = puVar22[2];
              *(undefined4 *)(lVar24 + 0x58) = *(undefined4 *)(puVar22 + 3);
              *(undefined8 *)(lVar24 + 0x50) = uVar27;
            }
joined_r0x002d57fc:
            if (((byte)bVar20 & 1) != 0) {
              operator_delete(pvVar19);
              fVar30 = extraout_s0_11;
              uVar32 = extraout_var_10;
              uVar34 = extraout_var_26;
            }
            if ((local_f0 & 1) != 0) {
              operator_delete(local_e0);
              fVar30 = extraout_s0_12;
              uVar32 = extraout_var_11;
              uVar34 = extraout_var_27;
            }
            goto LAB_002d5930;
          }
                    /* try { // try from 002d58a0 to 002d58a7 has its CatchHandler @ 002d59d8 */
          (**(code **)(**(long **)(param_9 + 0xc) + 0x78))(&local_f0);
          fVar30 = (float)*(undefined8 *)(local_b8 + 0x34) + 0.0;
          fVar35 = (float)((ulong)*(undefined8 *)(local_b8 + 0x34) >> 0x20) + 0.0;
          fVar31 = *(float *)(local_b8 + 0x3c) - fVar42;
          local_108 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)CONCAT44(fVar35,fVar30);
                    /* try { // try from 002d58c4 to 002d5907 has its CatchHandler @ 002d5a0c */
          auVar4._4_4_ = fVar35;
          auVar4._0_4_ = fVar30;
          auVar4._8_8_ = 0;
          local_100 = fVar31;
          FUN_002d1ec8(auVar4,ZEXT416((uint)fVar31),fVar38,(int)param_4,(float *)&local_f0,
                       &local_108);
          pvVar19 = local_e0;
          uVar41 = 0;
          fVar30 = extraout_s0_15 + SUB84(local_e0,0);
          fVar31 = fVar31 + (float)((ulong)local_e0 >> 0x20);
          fVar35 = fVar38 + local_d8;
          uVar36 = 0;
          uVar37 = 0;
          param_12 = &local_a8;
          param_13 = &pbStack_b0;
          auVar5._4_4_ = fVar31;
          auVar5._0_4_ = fVar30;
          param_11 = &DAT_00233169;
          auVar5._8_8_ = 0;
          param_4 = local_e0;
          uVar34 = (ulong)(uint)local_d8;
          fVar40 = local_d8;
          local_e0 = (void *)CONCAT44(fVar31,fVar30);
          local_d8 = fVar35;
          local_a8 = local_d0;
          FUN_002d71d0(auVar5,(ulong)(uint)fVar35,CONCAT44(uVar39,fVar38),pvVar19,uVar34,param_6,
                       param_7,param_8,plVar28,(byte *)local_d0,&DAT_00233169,param_12,param_13,
                       param_14,param_15,param_16);
          lVar24 = extraout_x0_05;
          fVar30 = extraout_s0_16;
          uVar32 = extraout_var_13;
          uVar34 = extraout_var_29;
        }
        else if (iVar1 == 2) {
          uVar34 = extraout_var_15;
          if (local_b8[0x20] != '\0') {
            *(undefined4 *)(local_b8 + 0x34) = *param_9;
            *(float *)(local_b8 + 0x38) = fVar45;
            *(undefined4 *)(local_b8 + 0x3c) = param_9[4];
            fVar30 = (float)param_9[3];
            uVar32 = 0;
            uVar34 = 0;
            fVar35 = (float)((int)((ulong)(*(long *)(local_b8 + 0x10) - *(long *)(local_b8 + 8)) >>
                                  3) * -0x55555555);
            uVar36 = 0;
            uVar37 = 0;
            fVar45 = fVar30 + fVar35 * fVar45;
          }
          if (*(long *)(param_9 + 0xe) != 0) {
                    /* try { // try from 002d563c to 002d564b has its CatchHandler @ 002d5a08 */
            auVar12._4_4_ = uVar32;
            auVar12._0_4_ = fVar30;
            auVar12._8_8_ = uVar34;
            FUN_002ca5f0(auVar12,CONCAT44(uVar36,fVar35),CONCAT44(uVar39,fVar38),param_4,
                         CONCAT44(uVar41,fVar40),param_6,param_7,param_8,(ulong *)&local_108,
                         "/debugTxtMgrLeftOffset",param_11,param_12,param_13,param_14,param_15,
                         param_16);
                    /* try { // try from 002d564c to 002d565f has its CatchHandler @ 002d59f4 */
            pcVar23 = "root/leftcontroller";
            auVar13._4_4_ = extraout_var_02;
            auVar13._0_4_ = extraout_s0_03;
            auVar13._8_8_ = extraout_var_18;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                      (auVar13,CONCAT44(uVar36,fVar35),CONCAT44(uVar39,fVar38),param_4,
                       CONCAT44(uVar41,fVar40),param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_108,0,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)"root/leftcontroller",param_12,param_13,param_14,param_15,param_16);
            local_e0 = (void *)extraout_x0_00[2];
            uVar34 = extraout_x0_00[1];
            local_f0 = *extraout_x0_00;
            uVar32 = (undefined4)local_f0;
            uVar33 = (undefined4)(local_f0 >> 0x20);
            extraout_x0_00[1] = 0;
            extraout_x0_00[2] = 0;
            *extraout_x0_00 = 0;
            uStack_e8 = uVar34;
            if (((ulong)local_108 & 1) != 0) {
              operator_delete(local_f8);
              uVar32 = extraout_s0_04;
              uVar33 = extraout_var_03;
              uVar34 = extraout_var_19;
            }
            plVar25 = *(long **)(param_9 + 0xe);
                    /* try { // try from 002d568c to 002d5697 has its CatchHandler @ 002d59ec */
            auVar14._4_4_ = uVar33;
            auVar14._0_4_ = uVar32;
            auVar14._8_8_ = uVar34;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(auVar14,CONCAT44(uVar36,fVar35),CONCAT44(uVar39,fVar38),param_4,
                         CONCAT44(uVar41,fVar40),param_6,param_7,param_8,local_138,(byte *)&local_f0
                         ,pcVar23,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d56a0 to 002d56cb has its CatchHandler @ 002d5a2c */
            puVar22 = (undefined8 *)(**(code **)(*plVar25 + 0x50))(plVar25,local_138);
            param_12 = &local_108;
            param_13 = &local_a8;
            auVar15._4_4_ = extraout_var_04;
            auVar15._0_4_ = extraout_s0_05;
            param_11 = &DAT_00233169;
            auVar15._8_8_ = extraout_var_20;
            local_108 = local_d0;
            FUN_002d71d0(auVar15,CONCAT44(uVar36,fVar35),CONCAT44(uVar39,fVar38),param_4,
                         CONCAT44(uVar41,fVar40),param_6,param_7,param_8,plVar28,(byte *)local_d0,
                         &DAT_00233169,param_12,param_13,param_14,param_15,param_16);
            lVar24 = *(long *)(extraout_x0_01 + 0x38);
            fVar30 = extraout_s0_06;
            uVar32 = extraout_var_05;
            uVar34 = extraout_var_21;
            pvVar19 = local_128;
            bVar20 = local_138[0];
            if (puVar22 != (undefined8 *)(lVar24 + 0x40)) {
              uVar34 = puVar22[1];
              uVar27 = *puVar22;
              fVar30 = (float)uVar27;
              uVar32 = (undefined4)((ulong)uVar27 >> 0x20);
              *(ulong *)(lVar24 + 0x48) = uVar34;
              *(undefined8 *)(lVar24 + 0x40) = uVar27;
              uVar27 = puVar22[2];
              *(undefined4 *)(lVar24 + 0x58) = *(undefined4 *)(puVar22 + 3);
              *(undefined8 *)(lVar24 + 0x50) = uVar27;
            }
            goto joined_r0x002d57fc;
          }
                    /* try { // try from 002d5828 to 002d582f has its CatchHandler @ 002d59dc */
          (**(code **)(**(long **)(param_9 + 0xc) + 0x70))(&local_f0);
          fVar30 = (float)*(undefined8 *)(local_b8 + 0x34) + (float)uVar21;
          fVar35 = (float)((ulong)*(undefined8 *)(local_b8 + 0x34) >> 0x20) +
                   (float)((ulong)uVar21 >> 0x20);
          fVar31 = *(float *)(local_b8 + 0x3c) - fVar42;
          local_108 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)CONCAT44(fVar35,fVar30);
                    /* try { // try from 002d584c to 002d588f has its CatchHandler @ 002d5a10 */
          auVar10._4_4_ = fVar35;
          auVar10._0_4_ = fVar30;
          auVar10._8_8_ = 0;
          local_100 = fVar31;
          FUN_002d1ec8(auVar10,ZEXT416((uint)fVar31),fVar38,(int)param_4,(float *)&local_f0,
                       &local_108);
          pvVar19 = local_e0;
          uVar41 = 0;
          fVar30 = extraout_s0_13 + SUB84(local_e0,0);
          fVar31 = fVar31 + (float)((ulong)local_e0 >> 0x20);
          fVar35 = fVar38 + local_d8;
          uVar36 = 0;
          uVar37 = 0;
          param_12 = &local_a8;
          param_13 = &pbStack_b0;
          auVar11._4_4_ = fVar31;
          auVar11._0_4_ = fVar30;
          param_11 = &DAT_00233169;
          auVar11._8_8_ = 0;
          param_4 = local_e0;
          uVar34 = (ulong)(uint)local_d8;
          fVar40 = local_d8;
          local_e0 = (void *)CONCAT44(fVar31,fVar30);
          local_d8 = fVar35;
          local_a8 = local_d0;
          FUN_002d71d0(auVar11,(ulong)(uint)fVar35,CONCAT44(uVar39,fVar38),pvVar19,uVar34,param_6,
                       param_7,param_8,plVar28,(byte *)local_d0,&DAT_00233169,param_12,param_13,
                       param_14,param_15,param_16);
          lVar24 = extraout_x0_04;
          fVar30 = extraout_s0_14;
          uVar32 = extraout_var_12;
          uVar34 = extraout_var_28;
        }
        else {
          uVar34 = extraout_var_15;
          if (iVar1 != 1) goto LAB_002d5930;
          if (local_b8[0x20] != '\0') {
            *(undefined4 *)(local_b8 + 0x34) = *param_9;
            *(float *)(local_b8 + 0x38) = fVar43;
            *(undefined4 *)(local_b8 + 0x3c) = param_9[4];
            fVar35 = (float)((int)((ulong)(*(long *)(local_b8 + 0x10) - *(long *)(local_b8 + 8)) >>
                                  3) * -0x55555555);
            uVar36 = 0;
            uVar37 = 0;
            fVar43 = (float)param_9[3] + fVar35 * fVar43;
          }
                    /* try { // try from 002d55ac to 002d55b3 has its CatchHandler @ 002d5a14 */
          (**(code **)(**(long **)(param_9 + 0xc) + 0xb0))(&local_f0);
                    /* try { // try from 002d55bc to 002d55fb has its CatchHandler @ 002d5a54 */
          auVar16._4_4_ = extraout_var_00;
          auVar16._0_4_ = extraout_s0_00;
          auVar16._8_8_ = extraout_var_16;
          auVar18._4_4_ = uVar36;
          auVar18._0_4_ = fVar35;
          auVar18._8_8_ = uVar37;
          FUN_002d1ec8(auVar16,auVar18,fVar38,(int)param_4,(float *)&local_f0,
                       (undefined8 *)(local_b8 + 0x34));
          pvVar19 = local_e0;
          uVar41 = 0;
          fVar30 = extraout_s0_01 + SUB84(local_e0,0);
          fVar31 = fVar35 + (float)((ulong)local_e0 >> 0x20);
          fVar35 = fVar38 + local_d8;
          uVar36 = 0;
          uVar37 = 0;
          param_12 = &local_108;
          param_13 = &local_a8;
          auVar17._4_4_ = fVar31;
          auVar17._0_4_ = fVar30;
          param_11 = &DAT_00233169;
          auVar17._8_8_ = 0;
          param_4 = local_e0;
          uVar34 = (ulong)(uint)local_d8;
          fVar40 = local_d8;
          local_108 = local_d0;
          local_e0 = (void *)CONCAT44(fVar31,fVar30);
          local_d8 = fVar35;
          FUN_002d71d0(auVar17,(ulong)(uint)fVar35,CONCAT44(uVar39,fVar38),pvVar19,uVar34,param_6,
                       param_7,param_8,plVar28,(byte *)local_d0,&DAT_00233169,param_12,param_13,
                       param_14,param_15,param_16);
          lVar24 = extraout_x0;
          fVar30 = extraout_s0_02;
          uVar32 = extraout_var_01;
          uVar34 = extraout_var_17;
        }
        lVar24 = *(long *)(lVar24 + 0x38);
        if (&local_f0 != (ulong *)(lVar24 + 0x40)) {
          fVar30 = (float)local_f0;
          uVar32 = (undefined4)(local_f0 >> 0x20);
          *(ulong *)(lVar24 + 0x48) = uStack_e8;
          *(ulong *)(lVar24 + 0x40) = local_f0;
          *(float *)(lVar24 + 0x58) = local_d8;
          *(void **)(lVar24 + 0x50) = local_e0;
          uVar34 = uStack_e8;
        }
      }
LAB_002d5930:
      if (((byte)local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
        fVar30 = extraout_s0_17;
        uVar32 = extraout_var_14;
        uVar34 = extraout_var_30;
      }
      plVar25 = (long *)plVar29[1];
      if ((long *)plVar29[1] == (long *)0x0) {
        plVar25 = plVar29 + 2;
        plVar26 = (long *)*plVar25;
        if ((long *)*plVar26 != plVar29) {
          do {
            lVar24 = *plVar25;
            plVar25 = (long *)(lVar24 + 0x10);
            plVar26 = (long *)*plVar25;
          } while (*plVar26 != lVar24);
        }
      }
      else {
        do {
          plVar26 = plVar25;
          plVar25 = (long *)*plVar26;
        } while ((long *)*plVar26 != (long *)0x0);
      }
      plVar29 = plVar26;
    } while (plVar26 != (long *)(param_9 + 8));
  }
  if (*(long *)(lVar2 + 0x28) != local_a0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d5a70  FUN_002d5a70  size=428

void FUN_002d5a70(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,undefined1 *param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  __shared_weak_count *this;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined *puVar10;
  long *plVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **ppbVar12;
  long *plVar13;
  undefined1 auVar14 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  long local_80;
  __shared_weak_count *local_78;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_70 [2];
  void *local_60;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  uVar16 = param_2._8_8_;
  uVar15 = param_2._0_8_;
  plVar11 = &local_80;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  auVar14 = std::__ndk1::mutex::lock
                      (param_1,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,
                       (mutex *)(param_9 + 0x40),param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar1 = (ulong)((byte)*param_10 >> 1);
  if (((byte)*param_10 & 1) != 0) {
    uVar1 = *(ulong *)(param_10 + 8);
  }
  if (uVar1 == 4) {
                    /* try { // try from 002d5ac8 to 002d5ae3 has its CatchHandler @ 002d5c1c */
    uVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar14,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0,
                       0xffffffffffffffff,"time",4,param_14,param_15,param_16);
    bVar4 = uVar5 == 0;
    auVar14 = extraout_q0;
  }
  else {
    bVar4 = false;
  }
  *param_11 = bVar4;
                    /* try { // try from 002d5b00 to 002d5b17 has its CatchHandler @ 002d5cac */
  puVar10 = &DAT_00233169;
  ppbVar12 = local_70;
  plVar13 = &local_58;
  local_70[0] = param_10;
  lVar7 = FUN_002d71d0(auVar14,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,
                       (long *)(param_9 + 0x18),(byte *)param_10,&DAT_00233169,ppbVar12,plVar13,
                       param_14,param_15,param_16);
  *(undefined1 **)(lVar7 + 0x38) = param_11;
                    /* try { // try from 002d5b1c to 002d5b27 has its CatchHandler @ 002d5ca8 */
  auVar14 = FUN_002d7464(&local_58,extraout_q0_00,uVar15,param_3,param_4,param_5,param_6,param_7,
                         param_8,local_70,extraout_x1,puVar10,ppbVar12,plVar13,param_14,param_15,
                         param_16);
  *(undefined1 *)(local_58 + 0x90) = *param_11;
                    /* try { // try from 002d5b34 to 002d5b47 has its CatchHandler @ 002d5c70 */
  uVar8 = FUN_002d5cc0((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)local_70,auVar14,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_00528a18,(byte *)param_10,puVar10,ppbVar12,plVar13,param_14,param_15,
                       param_16);
                    /* try { // try from 002d5b48 to 002d5b4b has its CatchHandler @ 002d5c58 */
  puVar9 = FUN_002cf1fc(extraout_q0_01,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,uVar8,
                        extraout_x1_00,puVar10,ppbVar12,plVar13,param_14,param_15,param_16);
  local_80 = local_58;
  local_78 = local_50;
  auVar14 = extraout_q0_02;
  if (local_50 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_50 + 1));
    auVar14 = extraout_q0_03;
  }
                    /* try { // try from 002d5b68 to 002d5b77 has its CatchHandler @ 002d5c20 */
  auVar3._8_8_ = uVar16;
  auVar3._0_8_ = uVar15;
  FUN_002d1c2c(auVar14,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,(long)puVar9,
               (byte *)local_70,&local_80,ppbVar12,plVar13,param_14,param_15,param_16);
  this = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar7 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)
              (this,extraout_x1_01,plVar11,ppbVar12,plVar13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (((ulong)local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar7 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1_02,plVar11,ppbVar12,plVar13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  iVar6 = std::__ndk1::mutex::unlock((mutex *)(param_9 + 0x40));
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}


// ==== 002d5cc0  FUN_002d5cc0  size=236

void FUN_002d5cc0(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,byte *param_10,byte *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  ulong uVar1;
  size_t __n;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  bVar2 = *param_11;
  pbVar4 = *(byte **)(param_10 + 0x10);
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_11 + 8);
  }
  bVar3 = (*param_10 & 1) != 0;
  __n = (ulong)(*param_10 >> 1);
  if (bVar3) {
    __n = *(size_t *)(param_10 + 8);
  }
  uVar5 = uVar1 + __n;
  if (!bVar3) {
    pbVar4 = param_10 + 1;
  }
  if (uVar5 < 0xfffffffffffffff0) {
    if (uVar5 < 0x17) {
      __dest = param_1 + 1;
      *param_1 = SUB41((int)__n << 1,0);
    }
    else {
      uVar5 = uVar5 + 0x10 & 0xfffffffffffffff0;
      __dest = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar5,
                            param_11,param_12,param_13,param_14,param_15,param_16,param_17);
      *(size_t *)(param_1 + 8) = __n;
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (param_1 + 0x10) = __dest;
      *(ulong *)param_1 = uVar5 | 1;
      param_2 = extraout_q0_00;
    }
    if (__n != 0) {
      memcpy(__dest,pbVar4,__n);
      param_2 = extraout_q0;
    }
    __dest[__n] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                  0x0;
    pbVar4 = *(byte **)(param_11 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar4 = param_11 + 1;
    }
                    /* try { // try from 002d5d58 to 002d5dab has its CatchHandler @ 002d5dac */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pbVar4,uVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__basic_string_common<true>::__throw_length_error
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,param_11,
             param_12,param_13,param_14,param_15,param_16,param_17);
}


// ==== 002d5dc8  FUN_002d5dc8  size=208

void FUN_002d5dc8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_70 [16];
  void *local_60;
  undefined1 auStack_58 [8];
  byte *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = param_11;
  auVar5 = std::__ndk1::mutex::lock
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (mutex *)(param_9 + 0x40),param_10,param_11,param_12,param_13,param_14,
                      param_15,param_16);
                    /* try { // try from 002d5e04 to 002d5e0f has its CatchHandler @ 002d5eb0 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_70,param_10,
               uVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d5e14 to 002d5e1f has its CatchHandler @ 002d5e98 */
  lVar3 = FUN_002d70e4(param_9 + 0x18,(byte *)local_70);
  auVar5 = extraout_q0;
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
    auVar5 = extraout_q0_00;
  }
  if (lVar3 != 0) {
                    /* try { // try from 002d5e3c to 002d5e57 has its CatchHandler @ 002d5eb0 */
    local_50 = param_10;
    lVar3 = FUN_002d71d0(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (long *)(param_9 + 0x18),param_10,&DAT_00233169,&local_50,auStack_58,
                         param_14,param_15,param_16);
    **(byte **)(lVar3 + 0x38) = (byte)param_11 & 1;
  }
  iVar2 = std::__ndk1::mutex::unlock((mutex *)(param_9 + 0x40));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 002d5ec4  FUN_002d5ec4  size=364

void FUN_002d5ec4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,byte *param_10,byte *param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  byte *pbVar8;
  undefined *puVar9;
  ulong uVar10;
  byte **ppbVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar12;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar13;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar14;
  undefined8 extraout_var_01;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [16];
  void *local_88;
  byte *local_80;
  undefined8 uStack_78;
  void *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pbVar8 = param_11;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_60,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  plVar1 = (long *)(param_9 + 0x18);
                    /* try { // try from 002d5f00 to 002d5f0b has its CatchHandler @ 002d6064 */
  lVar5 = FUN_002d70e4((long)plVar1,(byte *)local_60);
  uVar7 = extraout_x1;
  uVar13 = extraout_d0;
  uVar14 = extraout_var;
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
    uVar7 = extraout_x1_00;
    uVar13 = extraout_d0_00;
    uVar14 = extraout_var_00;
  }
  if (lVar5 != 0) {
    auVar3._8_8_ = uVar14;
    auVar3._0_8_ = uVar13;
    auVar3 = std::__ndk1::mutex::lock
                       (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (mutex *)(param_9 + 0x40),uVar7,pbVar8,param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 002d5f34 to 002d5f7b has its CatchHandler @ 002d607c */
    local_80 = param_10;
    lVar5 = FUN_002d71d0(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar1,
                         param_10,&DAT_00233169,&local_80,local_98,param_14,param_15,param_16);
    auVar3 = FUN_002d2414((long *)(*(long *)(lVar5 + 0x38) + 8));
    puVar9 = &DAT_00233169;
    ppbVar11 = &local_80;
    pbVar12 = local_98;
    local_80 = param_10;
    lVar5 = FUN_002d71d0(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar1,
                         param_10,&DAT_00233169,ppbVar11,pbVar12,param_14,param_15,param_16);
    lVar5 = *(long *)(lVar5 + 0x38);
                    /* try { // try from 002d5f80 to 002d5f93 has its CatchHandler @ 002d6060 */
    auVar4._8_8_ = extraout_var_01;
    auVar4._0_8_ = extraout_d0_01;
    auVar3 = FUN_002d1014(local_98,auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10,": ",puVar9,ppbVar11,pbVar12,param_14,param_15,param_16);
    uVar10 = *(ulong *)(param_11 + 8);
    pbVar8 = *(byte **)(param_11 + 0x10);
    if ((*param_11 & 1) == 0) {
      pbVar8 = param_11 + 1;
      uVar10 = (ulong)(*param_11 >> 1);
    }
                    /* try { // try from 002d5fac to 002d5fb3 has its CatchHandler @ 002d6048 */
    pbVar6 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_98,
                        pbVar8,uVar10);
    local_70 = *(void **)(pbVar6 + 0x10);
    uStack_78 = *(undefined8 *)(pbVar6 + 8);
    local_80 = *(byte **)pbVar6;
    auVar3 = *(undefined1 (*) [16])pbVar6;
    *(undefined8 *)(pbVar6 + 8) = 0;
    *(undefined8 *)(pbVar6 + 0x10) = 0;
    *(undefined8 *)pbVar6 = 0;
                    /* try { // try from 002d5fd0 to 002d5fdb has its CatchHandler @ 002d6030 */
    FUN_002cfaa0(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)(lVar5 + 8),
                 &local_80,uVar10,ppbVar11,pbVar12,param_14,param_15,param_16);
    if (((ulong)local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
    std::__ndk1::mutex::unlock((mutex *)(param_9 + 0x40));
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d6090  FUN_002d6090  size=464

void FUN_002d6090(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,byte *param_10,long *param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  long *plVar6;
  undefined *puVar7;
  byte **ppbVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  byte *local_a0 [2];
  void *local_90;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_88 [16];
  void *local_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  plVar6 = param_11;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_88,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  plVar1 = (long *)(param_9 + 0x18);
                    /* try { // try from 002d60d4 to 002d60df has its CatchHandler @ 002d627c */
  lVar3 = FUN_002d70e4((long)plVar1,(byte *)local_88);
  uVar5 = extraout_x1;
  auVar11 = extraout_q0;
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
    uVar5 = extraout_x1_00;
    auVar11 = extraout_q0_00;
  }
  if (lVar3 != 0) {
    auVar11 = std::__ndk1::mutex::lock
                        (auVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (mutex *)(param_9 + 0x40),uVar5,plVar6,param_12,param_13,param_14,param_15,
                         param_16);
                    /* try { // try from 002d6108 to 002d614f has its CatchHandler @ 002d6294 */
    local_a0[0] = param_10;
    lVar3 = FUN_002d71d0(auVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar1,
                         param_10,&DAT_00233169,local_a0,auStack_70,param_14,param_15,param_16);
    auVar11 = FUN_002d2414((long *)(*(long *)(lVar3 + 0x38) + 8));
    puVar7 = &DAT_00233169;
    ppbVar8 = local_a0;
    puVar9 = auStack_70;
    local_a0[0] = param_10;
    lVar3 = FUN_002d71d0(auVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar1,
                         param_10,&DAT_00233169,ppbVar8,puVar9,param_14,param_15,param_16);
    lVar3 = *(long *)(lVar3 + 0x38);
                    /* try { // try from 002d6154 to 002d6167 has its CatchHandler @ 002d6278 */
    auVar11 = FUN_002d1014((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            *)local_a0,extraout_q0_01,param_2,param_3,param_4,param_5,param_6,
                           param_7,param_8,param_10,": ",puVar7,ppbVar8,puVar9,param_14,param_15,
                           param_16);
                    /* try { // try from 002d616c to 002d6173 has its CatchHandler @ 002d6260 */
    auVar11 = FUN_002cfaa0(auVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (long *)(lVar3 + 8),local_a0,puVar7,ppbVar8,puVar9,param_14,param_15,
                           param_16);
    if (((ulong)local_a0[0] & 1) != 0) {
      operator_delete(local_90);
      auVar11 = extraout_q0_02;
    }
    if (0 < (int)((ulong)(param_11[1] - *param_11) >> 3) * -0x55555555) {
      lVar10 = 0;
      lVar3 = 0;
      do {
                    /* try { // try from 002d61b8 to 002d61cf has its CatchHandler @ 002d62a4 */
        ppbVar8 = local_a0;
        puVar9 = auStack_70;
        puVar7 = &DAT_00233169;
        local_a0[0] = param_10;
        lVar4 = FUN_002d71d0(auVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar1,
                             param_10,&DAT_00233169,ppbVar8,puVar9,param_14,param_15,param_16);
        lVar4 = *(long *)(lVar4 + 0x38);
        this = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (lVar4 + 0x10);
        if (this == *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      **)(lVar4 + 0x18)) {
                    /* try { // try from 002d6200 to 002d6203 has its CatchHandler @ 002d62a4 */
          auVar11 = FUN_002d2738(extraout_q0_03,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,(long *)(lVar4 + 8),(byte *)(*param_11 + lVar10),puVar7,
                                 ppbVar8,puVar9,param_14,param_15,param_16);
        }
        else {
                    /* try { // try from 002d61e8 to 002d61ef has its CatchHandler @ 002d6298 */
          auVar11 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    basic_string(extraout_q0_03,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,this,(byte *)(*param_11 + lVar10),puVar7,ppbVar8,puVar9,
                                 param_14,param_15,param_16);
          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
           (lVar4 + 0x10) = this + 0x18;
        }
        lVar3 = lVar3 + 1;
        lVar10 = lVar10 + 0x18;
      } while (lVar3 < (int)((ulong)(param_11[1] - *param_11) >> 3) * -0x55555555);
    }
    std::__ndk1::mutex::unlock((mutex *)(param_9 + 0x40));
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d62b8  FUN_002d62b8  size=492

void FUN_002d62b8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,byte *param_10,byte *param_11,undefined8 param_12,undefined8 *param_13
                 ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  long lVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  long extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  byte *pbVar8;
  undefined *puVar9;
  ulong uVar10;
  byte **ppbVar11;
  undefined8 *puVar12;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar13;
  undefined8 uVar14;
  undefined8 extraout_d0;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_00;
  undefined8 uVar15;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar17;
  undefined8 extraout_var_01;
  undefined1 auVar16 [16];
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a8 [16];
  void *local_98;
  byte *local_90;
  undefined8 uStack_88;
  void *local_80;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_70 [16];
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = (undefined4)param_12;
  pbVar8 = param_11;
  puVar12 = param_13;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_70,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  plVar1 = (long *)(param_9 + 0x18);
                    /* try { // try from 002d6300 to 002d630b has its CatchHandler @ 002d64d8 */
  lVar6 = FUN_002d70e4((long)plVar1,(byte *)local_70);
  uVar14 = extraout_x1;
  uVar15 = extraout_d0;
  uVar17 = extraout_var;
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
    uVar14 = extraout_x1_00;
    uVar15 = extraout_d0_00;
    uVar17 = extraout_var_00;
  }
  if (lVar6 != 0) {
    auVar3._8_8_ = uVar17;
    auVar3._0_8_ = uVar15;
    auVar3 = std::__ndk1::mutex::lock
                       (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (mutex *)(param_9 + 0x40),uVar14,pbVar8,param_12,puVar12,param_14,param_15,
                        param_16);
                    /* try { // try from 002d6334 to 002d637b has its CatchHandler @ 002d64f0 */
    local_90 = param_10;
    lVar6 = FUN_002d71d0(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar1,
                         param_10,&DAT_00233169,&local_90,local_a8,param_14,param_15,param_16);
    auVar3 = FUN_002d2414((long *)(*(long *)(lVar6 + 0x38) + 8));
    puVar9 = &DAT_00233169;
    ppbVar11 = &local_90;
    pbVar13 = local_a8;
    local_90 = param_10;
    lVar6 = FUN_002d71d0(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar1,
                         param_10,&DAT_00233169,ppbVar11,pbVar13,param_14,param_15,param_16);
    lVar6 = *(long *)(lVar6 + 0x38);
                    /* try { // try from 002d6380 to 002d6393 has its CatchHandler @ 002d64d4 */
    auVar4._8_8_ = extraout_var_01;
    auVar4._0_8_ = extraout_d0_01;
    auVar3 = FUN_002d1014(local_a8,auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10,": ",puVar9,ppbVar11,pbVar13,param_14,param_15,param_16);
    uVar10 = *(ulong *)(param_11 + 8);
    pbVar8 = *(byte **)(param_11 + 0x10);
    if ((*param_11 & 1) == 0) {
      pbVar8 = param_11 + 1;
      uVar10 = (ulong)(*param_11 >> 1);
    }
                    /* try { // try from 002d63ac to 002d63b3 has its CatchHandler @ 002d64bc */
    pbVar7 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_a8,
                        pbVar8,uVar10);
    local_80 = *(void **)(pbVar7 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar7 + 8);
    local_90 = *(byte **)pbVar7;
    auVar3 = *(undefined1 (*) [16])pbVar7;
    *(undefined8 *)(pbVar7 + 8) = 0;
    *(undefined8 *)(pbVar7 + 0x10) = 0;
    *(undefined8 *)pbVar7 = 0;
                    /* try { // try from 002d63d0 to 002d63db has its CatchHandler @ 002d64a4 */
    auVar16 = FUN_002cfaa0(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (long *)(lVar6 + 8),&local_90,uVar10,ppbVar11,pbVar13,param_14,param_15,
                           param_16);
    if (((ulong)local_90 & 1) != 0) {
      operator_delete(local_80);
      auVar16._8_8_ = extraout_var_02;
      auVar16._0_8_ = extraout_d0_02;
    }
    if (((byte)local_a8[0] & 1) != 0) {
      operator_delete(local_98);
      auVar16._8_8_ = extraout_var_03;
      auVar16._0_8_ = extraout_d0_03;
    }
                    /* try { // try from 002d6400 to 002d6443 has its CatchHandler @ 002d64f0 */
    local_90 = param_10;
    auVar3 = FUN_002d71d0(auVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar1,
                          param_10,&DAT_00233169,&local_90,local_a8,param_14,param_15,param_16);
    *(undefined4 *)(*(long *)(extraout_x0 + 0x38) + 0x80) = uVar5;
    local_90 = param_10;
    lVar6 = FUN_002d71d0(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar1,
                         param_10,&DAT_00233169,&local_90,local_a8,param_14,param_15,param_16);
    lVar6 = *(long *)(lVar6 + 0x38);
    if ((undefined8 *)(lVar6 + 0x24) != param_13) {
      uVar14 = *param_13;
      *(undefined8 *)(lVar6 + 0x2c) = param_13[1];
      *(undefined8 *)(lVar6 + 0x24) = uVar14;
      uVar14 = param_13[2];
      *(undefined4 *)(lVar6 + 0x3c) = *(undefined4 *)(param_13 + 3);
      *(undefined8 *)(lVar6 + 0x34) = uVar14;
    }
    std::__ndk1::mutex::unlock((mutex *)(param_9 + 0x40));
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d6504  FUN_002d6504  size=532

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d6504(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,long *param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  undefined1 *__s;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar11;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar12 [16];
  undefined8 extraout_d0_01;
  undefined8 extraout_var_01;
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c8 [16];
  void *local_b8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b0 [16];
  void *local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [16];
  void *local_88;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_80 [16];
  void *local_70;
  long local_68;
  
  uVar15 = param_2._8_8_;
  uVar14 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar7 = param_11;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,local_80,
               (byte *)param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d6548 to 002d654f has its CatchHandler @ 002d6768 */
  lVar5 = FUN_002d70e4(param_9 + 0x18,(byte *)local_80);
  uVar6 = extraout_x1;
  uVar11 = extraout_d0;
  uVar8 = extraout_var;
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
    uVar6 = extraout_x1_00;
    uVar11 = extraout_d0_00;
    uVar8 = extraout_var_00;
  }
  if (lVar5 == 0) {
    auVar13._8_8_ = uVar8;
    auVar13._0_8_ = uVar11;
    __s = (undefined1 *)
          operator_new(auVar13,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,0x88,uVar6,
                       plVar7,param_12,param_13,param_14,param_15,param_16);
    uVar8 = 0x88;
    memset(__s,0,0x88);
    uVar11 = _UNK_0020f3a8;
    uVar6 = _DAT_0020f3a0;
    auVar4._8_8_ = _UNK_0020f3a8;
    auVar4._0_8_ = _DAT_0020f3a0;
    *(undefined8 *)(__s + 0x34) = 0;
    *(undefined8 *)(__s + 0x44) = 0;
    *(undefined8 *)(__s + 0x3c) = 0;
    *(undefined4 *)(__s + 0x30) = 0x3f800000;
    *(undefined8 *)(__s + 0x5c) = 0x3c23d70a00000001;
    *(undefined8 *)(__s + 0x54) = uVar11;
    *(undefined8 *)(__s + 0x4c) = uVar6;
                    /* try { // try from 002d65e4 to 002d65f3 has its CatchHandler @ 002d6740 */
    auVar13 = FUN_002ca5f0(auVar4,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,
                           (ulong *)(__s + 0x68),"general",uVar8,param_12,param_13,param_14,param_15
                           ,param_16);
    *(undefined4 *)(__s + 0x80) = 0;
    auVar13 = FUN_002d1014(local_b0,auVar13,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,
                           (byte *)param_10,": ",uVar8,param_12,param_13,param_14,param_15,param_16)
    ;
                    /* try { // try from 002d660c to 002d6617 has its CatchHandler @ 002d672c */
    auVar12 = FUN_002cfaa0(auVar13,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,
                           (long *)(__s + 8),(undefined8 *)local_b0,uVar8,param_12,param_13,param_14
                           ,param_15,param_16);
    if (((byte)local_b0[0] & 1) != 0) {
      operator_delete(local_a0);
      auVar12._8_8_ = extraout_var_01;
      auVar12._0_8_ = extraout_d0_01;
    }
    __s[0x20] = 1;
    auVar13 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=(auVar12,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)(__s + 0x68),param_10);
    *(undefined4 *)(__s + 0x80) = *(undefined4 *)(param_9 + 0x68);
    lVar5 = *param_11;
    if (0 < (int)((ulong)(param_11[1] - lVar5) >> 3) * -0x55555555) {
      lVar9 = 0;
      lVar10 = 0;
      do {
        this = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (__s + 0x10);
        if (this == *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      **)(__s + 0x18)) {
          auVar13 = FUN_002d2738(auVar13,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,
                                 (long *)(__s + 8),(byte *)(lVar5 + lVar9),uVar8,param_12,param_13,
                                 param_14,param_15,param_16);
        }
        else {
                    /* try { // try from 002d667c to 002d6683 has its CatchHandler @ 002d6780 */
          auVar13 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    basic_string(auVar13,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,this
                                 ,(byte *)(lVar5 + lVar9),uVar8,param_12,param_13,param_14,param_15,
                                 param_16);
          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
           (__s + 0x10) = this + 0x18;
        }
        lVar5 = *param_11;
        lVar10 = lVar10 + 1;
        lVar9 = lVar9 + 0x18;
      } while (lVar10 < (int)((ulong)(param_11[1] - lVar5) >> 3) * -0x55555555);
    }
    auVar13 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(auVar13,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,local_c8,
                           (byte *)param_10,uVar8,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d66c4 to 002d66d3 has its CatchHandler @ 002d6718 */
    auVar3._8_8_ = uVar15;
    auVar3._0_8_ = uVar14;
    FUN_002d5a70(auVar13,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_c8,__s
                 ,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    auVar2._8_8_ = uVar8;
    auVar2._0_8_ = uVar11;
    auVar13 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(auVar2,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,local_98,
                           (byte *)param_10,plVar7,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d6574 to 002d6583 has its CatchHandler @ 002d6754 */
    FUN_002d6090(auVar13,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (byte *)local_98,param_11,param_12,param_13,param_14,param_15,param_16);
    local_b8 = local_88;
    local_c8[0] = local_98[0];
  }
  if (((byte)local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d6790  FUN_002d6790  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d6790(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,byte *param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  undefined1 *__s;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 extraout_d0;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_00;
  undefined8 uVar12;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar13 [16];
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar14;
  undefined8 uVar15;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_f0 [16];
  void *local_e0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8 [16];
  void *local_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a0 [16];
  void *local_90;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_88 [16];
  void *local_78;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_70 [16];
  void *local_60;
  long local_58;
  
  uVar15 = param_2._8_8_;
  uVar14 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pbVar9 = param_11;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,local_70,
               (byte *)param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d67d0 to 002d67d7 has its CatchHandler @ 002d6a0c */
  lVar6 = FUN_002d70e4(param_9 + 0x18,(byte *)local_70);
  uVar8 = extraout_x1;
  uVar12 = extraout_d0;
  uVar10 = extraout_var;
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
    uVar8 = extraout_x1_00;
    uVar12 = extraout_d0_00;
    uVar10 = extraout_var_00;
  }
  if (lVar6 == 0) {
    auVar3._8_8_ = uVar10;
    auVar3._0_8_ = uVar12;
    __s = (undefined1 *)
          operator_new(auVar3,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,0x88,uVar8,
                       pbVar9,param_12,param_13,param_14,param_15,param_16);
    uVar10 = 0x88;
    memset(__s,0,0x88);
    uVar12 = _UNK_0020f3a8;
    uVar8 = _DAT_0020f3a0;
    auVar5._8_8_ = _UNK_0020f3a8;
    auVar5._0_8_ = _DAT_0020f3a0;
    *(undefined8 *)(__s + 0x34) = 0;
    *(undefined8 *)(__s + 0x44) = 0;
    *(undefined8 *)(__s + 0x3c) = 0;
    *(undefined4 *)(__s + 0x30) = 0x3f800000;
    *(undefined8 *)(__s + 0x5c) = 0x3c23d70a00000001;
    *(undefined8 *)(__s + 0x54) = uVar12;
    *(undefined8 *)(__s + 0x4c) = uVar8;
                    /* try { // try from 002d6888 to 002d6897 has its CatchHandler @ 002d69cc */
    auVar3 = FUN_002ca5f0(auVar5,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)(__s + 0x68),"general",uVar10,param_12,param_13,param_14,param_15
                          ,param_16);
    *(undefined4 *)(__s + 0x80) = 0;
    auVar3 = FUN_002d1014(local_d8,auVar3,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,
                          (byte *)param_10,": ",uVar10,param_12,param_13,param_14,param_15,param_16)
    ;
    uVar11 = *(ulong *)(param_11 + 8);
    pbVar9 = *(byte **)(param_11 + 0x10);
    if ((*param_11 & 1) == 0) {
      pbVar9 = param_11 + 1;
      uVar11 = (ulong)(*param_11 >> 1);
    }
                    /* try { // try from 002d68c8 to 002d68cf has its CatchHandler @ 002d69b8 */
    pbVar7 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar3,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,local_d8,
                        pbVar9,uVar11);
    local_b0 = *(void **)(pbVar7 + 0x10);
    uStack_b8 = *(undefined8 *)(pbVar7 + 8);
    local_c0 = *(ulong *)pbVar7;
    auVar3 = *(undefined1 (*) [16])pbVar7;
    *(undefined8 *)(pbVar7 + 8) = 0;
    *(undefined8 *)(pbVar7 + 0x10) = 0;
    *(undefined8 *)pbVar7 = 0;
                    /* try { // try from 002d68e8 to 002d68f3 has its CatchHandler @ 002d69a0 */
    auVar13 = FUN_002cfaa0(auVar3,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,
                           (long *)(__s + 8),&local_c0,uVar11,param_12,param_13,param_14,param_15,
                           param_16);
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
      auVar13._8_8_ = extraout_var_01;
      auVar13._0_8_ = extraout_d0_01;
    }
    if (((byte)local_d8[0] & 1) != 0) {
      operator_delete(local_c8);
      auVar13._8_8_ = extraout_var_02;
      auVar13._0_8_ = extraout_d0_02;
    }
    __s[0x20] = 1;
    auVar3 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             operator=(auVar13,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(__s + 0x68),param_10);
    *(undefined4 *)(__s + 0x80) = *(undefined4 *)(param_9 + 0x68);
    auVar3 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             basic_string(auVar3,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,local_f0,
                          (byte *)param_10,uVar11,param_12,param_13,param_14,param_15,param_16);
    auVar4._8_8_ = uVar15;
    auVar4._0_8_ = uVar14;
                    /* try { // try from 002d693c to 002d694b has its CatchHandler @ 002d698c */
    FUN_002d5a70(auVar3,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_f0,__s,
                 param_12,param_13,param_14,param_15,param_16);
  }
  else {
    auVar2._8_8_ = uVar10;
    auVar2._0_8_ = uVar12;
    auVar3 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             basic_string(auVar2,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,local_88,
                          (byte *)param_10,pbVar9,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d67fc to 002d6807 has its CatchHandler @ 002d69f8 */
    auVar3 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             basic_string(auVar3,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,local_a0,
                          param_11,pbVar9,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d6808 to 002d6817 has its CatchHandler @ 002d69e0 */
    FUN_002d5ec4(auVar3,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (byte *)local_88,(byte *)local_a0,param_12,param_13,param_14,param_15,param_16);
    local_e0 = local_78;
    local_f0[0] = local_88[0];
    if (((byte)local_a0[0] & 1) != 0) {
      operator_delete(local_90);
      local_e0 = local_78;
      local_f0[0] = local_88[0];
    }
  }
  if (((byte)local_f0[0] & 1) != 0) {
    operator_delete(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


