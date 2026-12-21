// cxx-runtime-and-libs part 22 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004a11e4  square  [symbol]
//   004abebc  stbi__tga_read_rgb16  [symbol]
//   004abeb0  stbi_convert_iphone_png_to_rgb  [symbol]
//   004aa9a0  stbi_failure_reason  [symbol]
//   004ab494  stbi_hdr_to_ldr_gamma  [symbol]
//   004ab4a8  stbi_hdr_to_ldr_scale  [symbol]
//   004abf70  stbi_info  [symbol]
//   004aca24  stbi_info_from_callbacks  [symbol]
//   004abfe4  stbi_info_from_file  [symbol]
//   004ac9bc  stbi_info_from_memory  [symbol]
//   004ab338  stbi_is_hdr  [symbol]
//   004ab424  stbi_is_hdr_from_callbacks  [symbol]
//   004ab3c8  stbi_is_hdr_from_file  [symbol]
//   004ab278  stbi_is_hdr_from_memory  [symbol]
//   004ab47c  stbi_ldr_to_hdr_gamma  [symbol]
//   004ab488  stbi_ldr_to_hdr_scale  [symbol]
//   004aa9bc  stbi_load  [symbol]
//   004aac60  stbi_load_from_callbacks  [symbol]
//   004aaa40  stbi_load_from_file  [symbol]
//   004aabf4  stbi_load_from_memory  [symbol]
//   004ab11c  stbi_loadf  [symbol]
//   004ab094  stbi_loadf_from_callbacks  [symbol]
//   004ab1ec  stbi_loadf_from_file  [symbol]
//   004aad64  stbi_loadf_from_memory  [symbol]
//   004aa9b0  stbi_set_flip_vertically_on_load  [symbol]
//   004abea4  stbi_set_unpremultiply_on_load  [symbol]
//   004abce4  stbi_zlib_decode_buffer  [symbol]
//   004abc08  stbi_zlib_decode_malloc  [symbol]
//   004ab4bc  stbi_zlib_decode_malloc_guesssize  [symbol]
//   004abc14  stbi_zlib_decode_malloc_guesssize_headerflag  [symbol]
//   004abe24  stbi_zlib_decode_noheader_buffer  [symbol]
//   004abd64  stbi_zlib_decode_noheader_malloc  [symbol]
//   003b8e90  std::string  [tag]
//   003b9230  std::vector  [tag]
//   003b92d8  std::vector  [tag]
//   003b97b4  std::vector  [tag]
//   003b9884  std::vector  [tag]
//   003b9b98  std::vector  [tag]
//   003b9cc0  std::vector  [tag]
//   003fbfd4  std::vector  [tag]
//   003fc5a4  std::array  [tag]
//   003fc840  std::vector  [tag]
//   003fc8e8  std::vector  [tag]
//   003fcb68  std::array  [tag]
//   003fcc8c  std::array  [tag]
//   003fcf1c  std::vector  [tag]
//   003fcfc4  std::vector  [tag]
//   003fd46c  std::array  [tag]
//   003fd514  std::array  [tag]
//   004f19b4  std::nullptr_t  [tag]
//   004fe154  std::__libcpp_tls_create  [tag]
//   004ecfb8  stod  [symbol]
//   004ed084  stod  [symbol]
//   004ece18  stof  [symbol]
//   004ecee4  stof  [symbol]
//   004ec5e8  stoi  [symbol]
//   004ec6bc  stoi  [symbol]
//   004ec798  stol  [symbol]
//   004ec864  stol  [symbol]
//   004ed158  stold  [symbol]
//   004ed21c  stold  [symbol]
//   004ecad8  stoll  [symbol]
//   004ecba4  stoll  [symbol]
//   004ec938  stoul  [symbol]
//   004eca04  stoul  [symbol]
//   004ecc78  stoull  [symbol]
//   004ecd44  stoull  [symbol]
//   004c6f20  str  [symbol]
//   004c703c  str  [symbol]
//   0045d784  str_to_bool  [symbol]
//   0045a3dc  str_to_floating<double>  [symbol]
//   0045a0a8  str_to_floating<float>  [symbol]
//   0045c3a4  str_to_integral<char>  [symbol]
//   0045cce0  str_to_integral<int>  [symbol]
//   0045d07c  str_to_integral<long>  [symbol]
//   0045d400  str_to_integral<long_long>  [symbol]
//   0045c964  str_to_integral<short>  [symbol]
//   0045c5cc  str_to_integral<signed_char>  [symbol]
//   0045c7f4  str_to_integral<unsigned_char>  [symbol]
//   0045cf0c  str_to_integral<unsigned_int>  [symbol]
//   0045d29c  str_to_integral<unsigned_long>  [symbol]
//   0045d620  str_to_integral<unsigned_long_long>  [symbol]
//   0045cb80  str_to_integral<unsigned_short>  [symbol]
//   00496e4c  stream  [symbol]
//   004a16a0  subtract_aligned  [symbol]
//   004a8bdc  sum  [symbol]
//   004a8fa8  sum  [symbol]
//   004a9388  sum  [symbol]
//   004bd514  sungetc  [symbol]
//   004bdb10  sungetc  [symbol]
//   004bd088  swap  [symbol]
//   004bd67c  swap  [symbol]
//   004bdc74  swap  [symbol]
//   004be068  swap  [symbol]
//   004c0858  swap  [symbol]
//   004c3090  swap  [symbol]
//   004c4be0  swap  [symbol]
//   004c67d8  swap  [symbol]
//   004c6c30  swap  [symbol]
//   004c7c90  swap  [symbol]
//   004bd78c  sync  [symbol]
//   004bdd84  sync  [symbol]
//   004c0388  sync  [symbol]
//   004c2bc4  sync  [symbol]
//   004c859c  sync  [symbol]
//   004bd218  sync_with_stdio  [symbol]
//   004c0460  tellg  [symbol]
//   004c2c9c  tellg  [symbol]
//   004c4930  tellp  [symbol]
//   004c64a0  tellp  [symbol]
//   004fd470  terminate  [symbol]
//   00440478  throw_exception<folly::BadExpectedAccess<folly::ConversionCode>>  [symbol]

// ==== 004a11e4  square  size=444

/* fmt::v8::detail::bigint::square() */

void __thiscall fmt::v8::detail::bigint::square(bigint *this)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  undefined **local_e0;
  uint *local_d8;
  uint auStack_c0 [34];
  long local_38;
  
                    /* try { // try from 004a11e4 to 005a125f has its CatchHandler @ 004a0e1c */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar14 = *(ulong *)(this + 0x10);
  uVar13 = (uint)uVar14;
  uVar12 = (ulong)(uVar13 * 2);
  basic_memory_buffer<unsigned_int,32ul,std::__ndk1::allocator<unsigned_int>>::basic_memory_buffer
            ((basic_memory_buffer<unsigned_int,32ul,std::__ndk1::allocator<unsigned_int>> *)
             &local_e0,(basic_memory_buffer *)this);
  uVar4 = *(ulong *)(this + 0x18);
  if (uVar4 < uVar12) {
    (*(code *)**(undefined8 **)this)(this,uVar12);
    uVar4 = *(ulong *)(this + 0x18);
  }
  if (uVar12 <= uVar4) {
    uVar4 = uVar12;
  }
  *(ulong *)(this + 0x10) = uVar4;
  if ((int)uVar13 < 1) {
    uVar4 = 0;
    uVar12 = 0;
  }
  else {
    lVar5 = 0;
    uVar7 = 0;
    uVar4 = 0;
                    /* try { // try from 004a1260 to 005a1277 has its CatchHandler @ 004a1330 */
    uVar12 = 0;
    puVar9 = local_d8;
    lVar6 = lVar5;
    do {
      do {
                    /* try { // try from 004a1278 to 005a13c3 has its CatchHandler @ 004a0e1c */
        puVar10 = (uint *)((long)local_d8 + lVar5);
        lVar5 = lVar5 + -4;
        uVar11 = (ulong)*puVar10 * (ulong)*puVar9;
        bVar3 = CARRY8(uVar4,uVar11);
        uVar4 = uVar4 + uVar11;
        uVar12 = uVar12 + bVar3;
        puVar9 = puVar9 + 1;
      } while (lVar5 != -4);
      lVar5 = lVar6 + 4;
      *(int *)(*(long *)(this + 8) + uVar7 * 4) = (int)uVar4;
      uVar7 = uVar7 + 1;
      uVar4 = uVar4 >> 0x20 | uVar12 << 0x20;
      uVar12 = uVar12 >> 0x20;
      puVar9 = local_d8;
      lVar6 = lVar5;
    } while (uVar7 != (uVar14 & 0xffffffff));
  }
  if ((int)uVar13 < (int)(uVar13 * 2)) {
                    /* catch() { ... } // from try @ 004a0f7c with catch @ 004a12cc */
                    /* catch() { ... } // from try @ 004a11bc with catch @ 004a12d0 */
    uVar8 = 1;
    uVar7 = uVar14 & 0xffffffff;
    do {
      if ((int)((int)uVar7 - (uVar13 - 1)) < (int)uVar13) {
                    /* catch() { ... } // from try @ 004a118c with catch @ 004a12ec */
        uVar11 = uVar14 & 0xffffffff;
        puVar9 = local_d8 + (long)(int)uVar13 + -1;
        puVar10 = local_d8 + (int)uVar8;
        do {
                    /* catch() { ... } // from try @ 004a1134 with catch @ 004a1300 */
          uVar1 = (int)uVar11 - 1;
          uVar11 = (ulong)uVar1;
          bVar3 = CARRY8(uVar4,(ulong)*puVar9 * (ulong)*puVar10);
          uVar4 = uVar4 + (ulong)*puVar9 * (ulong)*puVar10;
          uVar12 = uVar12 + bVar3;
          puVar9 = puVar9 + -1;
          puVar10 = puVar10 + 1;
        } while (uVar8 != uVar1);
      }
                    /* catch() { ... } // from try @ 004a10f4 with catch @ 004a131c */
      bVar3 = uVar8 != uVar13;
      uVar8 = uVar8 + 1;
      *(int *)(*(long *)(this + 8) + uVar7 * 4) = (int)uVar4;
      uVar4 = uVar4 >> 0x20 | uVar12 << 0x20;
                    /* catch() { ... } // from try @ 004a1260 with catch @ 004a1330 */
      uVar12 = uVar12 >> 0x20;
      uVar7 = (ulong)((int)uVar7 + 1);
    } while (bVar3);
  }
  remove_leading_zeros(this);
                    /* catch() { ... } // from try @ 004a108c with catch @ 004a1344 */
  *(int *)(this + 0xa8) = *(int *)(this + 0xa8) << 1;
                    /* catch() { ... } // from try @ 004a1040 with catch @ 004a1360 */
  local_e0 = &PTR_grow_0051bd90;
  if (local_d8 != auStack_c0) {
                    /* catch() { ... } // from try @ 004a0fdc with catch @ 004a1374 */
    operator_delete(local_d8);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 004a0f98 with catch @ 004a1390 */
  return;
}


// ==== 004abebc  stbi__tga_read_rgb16  size=180

void stbi__tga_read_rgb16(undefined8 param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_004b1e70();
  uVar2 = FUN_004b1e70(param_1);
                    /* try { // try from 004abee8 to 005ac113 has its CatchHandler @ 004abee8
                       catch() { ... } // from try @ 004abee8 with catch @ 004abee8
                       catch() { ... } // from try @ 004ac12c with catch @ 004abee8 */
  *param_2 = (char)(((uVar2 >> 2 & 0x1f) * 0xff) / 0x1f);
  param_2[1] = (char)((((uVar1 & 0xe0 | (uVar2 & 3) << 8) >> 5) * 0xff) / 0x1f);
  param_2[2] = (char)(((uVar1 & 0x1f) * 0xff) / 0x1f);
  return;
}


// ==== 004abeb0  stbi_convert_iphone_png_to_rgb  size=12

void stbi_convert_iphone_png_to_rgb(undefined4 param_1)

{
  DAT_005640a0 = param_1;
  return;
}


// ==== 004aa9a0  stbi_failure_reason  size=12

undefined8 stbi_failure_reason(void)

{
  return DAT_00564090;
}


// ==== 004ab494  stbi_hdr_to_ldr_gamma  size=20

void stbi_hdr_to_ldr_gamma(float param_1)

{
  DAT_00527280 = 1.0 / param_1;
  return;
}


// ==== 004ab4a8  stbi_hdr_to_ldr_scale  size=20

void stbi_hdr_to_ldr_scale(float param_1)

{
                    /* catch() { ... } // from try @ 004aa018 with catch @ 004ab4ac */
  DAT_00527284 = 1.0 / param_1;
  return;
}


// ==== 004abf70  stbi_info  size=116

undefined4 stbi_info(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  FILE *__stream;
  
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    DAT_00564090 = "can\'t fopen";
    uVar1 = 0;
  }
  else {
    uVar1 = stbi_info_from_file(__stream,param_2,param_3,param_4);
    fclose(__stream);
  }
  return uVar1;
}


// ==== 004aca24  stbi_info_from_callbacks  size=128

void stbi_info_from_callbacks
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  long lVar1;
  undefined1 auStack_120 [216];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_004aace8(auStack_120,param_1,param_2);
  FUN_004ac094(auStack_120,param_3,param_4,param_5);
                    /* catch() { ... } // from try @ 004ac930 with catch @ 004aca78 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 004ac8f8 with catch @ 004aca98 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004abfe4  stbi_info_from_file  size=176

undefined4
stbi_info_from_file(FILE *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long __off;
  undefined1 auStack_130 [216];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  __off = ftell(param_1);
  FUN_004aace8(auStack_130,&PTR_FUN_00527288,param_1);
  uVar2 = FUN_004ac094(auStack_130,param_2,param_3,param_4);
  iVar3 = fseek(param_1,__off,0);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 004ac9bc  stbi_info_from_memory  size=104

void stbi_info_from_memory
               (long param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  undefined1 auStack_100 [16];
  undefined8 local_f0;
  undefined4 local_d0;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_40 = param_1 + param_2;
  local_f0 = 0;
  local_d0 = 0;
  local_48 = param_1;
  local_38 = param_1;
  lStack_30 = lStack_40;
  FUN_004ac094(auStack_100,param_3,param_4,param_5);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ab338  stbi_is_hdr  size=144

undefined4 stbi_is_hdr(char *param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  FILE *__stream;
  undefined1 auStack_110 [216];
  long local_38;
  
                    /* catch() { ... } // from try @ 004aa5d8 with catch @ 004ab338 */
                    /* catch() { ... } // from try @ 004aa59c with catch @ 004ab33c */
                    /* catch() { ... } // from try @ 004aa4fc with catch @ 004ab340 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004aa4c8 with catch @ 004ab354 */
                    /* catch() { ... } // from try @ 004aa424 with catch @ 004ab358 */
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    uVar2 = 0;
    iVar3 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 004aa3f0 with catch @ 004ab36c */
                    /* catch() { ... } // from try @ 004aa34c with catch @ 004ab370 */
    FUN_004aace8(auStack_110,&PTR_FUN_00527288,__stream);
                    /* catch() { ... } // from try @ 004aa318 with catch @ 004ab384 */
    uVar2 = FUN_004ab2d4(auStack_110);
                    /* catch() { ... } // from try @ 004aa274 with catch @ 004ab388 */
    iVar3 = fclose(__stream);
  }
                    /* catch() { ... } // from try @ 004aa240 with catch @ 004ab39c */
                    /* catch() { ... } // from try @ 004aa1d0 with catch @ 004ab3a0 */
                    /* catch() { ... } // from try @ 004aafc8 with catch @ 004ab3a4 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 004aa114 with catch @ 004ab3bc */
                    /* catch() { ... } // from try @ 004aa820 with catch @ 004ab3c0 */
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004ab014 with catch @ 004ab3c4 */
  __stack_chk_fail(iVar3);
}


// ==== 004ab424  stbi_is_hdr_from_callbacks  size=88

void stbi_is_hdr_from_callbacks(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 auStack_100 [216];
  long local_28;
  
                    /* catch() { ... } // from try @ 004aabc0 with catch @ 004ab430 */
                    /* catch() { ... } // from try @ 004aaaf8 with catch @ 004ab434 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004aaa6c with catch @ 004ab438 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004aa9fc with catch @ 004ab43c */
                    /* catch() { ... } // from try @ 004aa98c with catch @ 004ab440 */
                    /* catch() { ... } // from try @ 004aa930 with catch @ 004ab444 */
                    /* catch() { ... } // from try @ 004aa910 with catch @ 004ab448 */
                    /* catch() { ... } // from try @ 004aa884 with catch @ 004ab44c */
  FUN_004aace8(auStack_100,param_1,param_2);
                    /* catch() { ... } // from try @ 004aa7fc with catch @ 004ab450 */
                    /* catch() { ... } // from try @ 004aa790 with catch @ 004ab454 */
  FUN_004ab2d4(auStack_100);
                    /* catch() { ... } // from try @ 004aa724 with catch @ 004ab458 */
                    /* catch() { ... } // from try @ 004aa6d8 with catch @ 004ab45c */
                    /* catch() { ... } // from try @ 004aa670 with catch @ 004ab460 */
                    /* catch() { ... } // from try @ 004aa578 with catch @ 004ab464 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004aa4a0 with catch @ 004ab468 */
                    /* catch() { ... } // from try @ 004aa3c8 with catch @ 004ab46c */
                    /* catch() { ... } // from try @ 004aa2f0 with catch @ 004ab470 */
                    /* catch() { ... } // from try @ 004aa218 with catch @ 004ab474 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004aa1a8 with catch @ 004ab478 */
  __stack_chk_fail();
}


// ==== 004ab3c8  stbi_is_hdr_from_file  size=92

void stbi_is_hdr_from_file(undefined8 param_1)

{
  long lVar1;
  undefined1 auStack_100 [216];
  long local_28;
  
                    /* catch() { ... } // from try @ 004ab044 with catch @ 004ab3c8 */
                    /* catch() { ... } // from try @ 004aaea0 with catch @ 004ab3cc */
                    /* catch() { ... } // from try @ 004aae80 with catch @ 004ab3d0 */
                    /* catch() { ... } // from try @ 004aae1c with catch @ 004ab3d4 */
                    /* catch() { ... } // from try @ 004aadc0 with catch @ 004ab3d8 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004aada0 with catch @ 004ab3dc */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004aad14 with catch @ 004ab3e0 */
                    /* catch() { ... } // from try @ 004aac8c with catch @ 004ab3e4 */
                    /* catch() { ... } // from try @ 004aac04 with catch @ 004ab3e8 */
  FUN_004aace8(auStack_100,&PTR_FUN_00527288,param_1);
  FUN_004ab2d4(auStack_100);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004aabe4 with catch @ 004ab420 */
  __stack_chk_fail();
}


// ==== 004ab278  stbi_is_hdr_from_memory  size=92

void stbi_is_hdr_from_memory(long param_1,int param_2)

{
  long lVar1;
  undefined1 auStack_100 [16];
  undefined8 local_f0;
  undefined4 local_d0;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004ab28c to 005ab293 has its CatchHandler @ 004ab30c */
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_40 = param_1 + param_2;
                    /* try { // try from 004ab294 to 005ab51f has its CatchHandler @ 004a9e60 */
                    /* catch() { ... } // from try @ 004ab1e8 with catch @ 004ab298 */
  local_f0 = 0;
  local_d0 = 0;
  local_48 = param_1;
  local_38 = param_1;
  lStack_30 = lStack_40;
  FUN_004ab2d4(auStack_100);
                    /* catch() { ... } // from try @ 004ab1d0 with catch @ 004ab2b0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004ab1c0 with catch @ 004ab2c8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ab47c  stbi_ldr_to_hdr_gamma  size=12

void stbi_ldr_to_hdr_gamma(undefined4 param_1)

{
                    /* catch() { ... } // from try @ 004aa0ec with catch @ 004ab47c */
                    /* catch() { ... } // from try @ 004aa0cc with catch @ 004ab480 */
  DAT_00527278 = param_1;
                    /* catch() { ... } // from try @ 004aa044 with catch @ 004ab484 */
  return;
}


// ==== 004ab488  stbi_ldr_to_hdr_scale  size=12

void stbi_ldr_to_hdr_scale(undefined4 param_1)

{
  DAT_0052727c = param_1;
  return;
}


// ==== 004aa9bc  stbi_load  size=132

undefined8
stbi_load(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5)

{
  FILE *__stream;
  undefined8 uVar1;
  
                    /* try { // try from 004aa9c0 to 005aa9fb has its CatchHandler @ 004a9e60 */
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
                    /* try { // try from 004aaa28 to 005aaa2f has its CatchHandler @ 004ab320 */
    DAT_00564090 = "can\'t fopen";
    uVar1 = 0;
  }
  else {
                    /* try { // try from 004aa9fc to 005aaa0f has its CatchHandler @ 004ab43c */
    uVar1 = stbi_load_from_file(__stream,param_2,param_3,param_4,param_5);
    fclose(__stream);
  }
                    /* try { // try from 004aaa30 to 005aaa6b has its CatchHandler @ 004a9e60 */
  return uVar1;
}


// ==== 004aac60  stbi_load_from_callbacks  size=136

void stbi_load_from_callbacks
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined4 param_6)

{
  long lVar1;
  undefined1 auStack_120 [216];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004aac8c to 005aac9f has its CatchHandler @ 004ab3e4 */
  FUN_004aace8(auStack_120,param_1,param_2);
                    /* try { // try from 004aacb0 to 005aacd7 has its CatchHandler @ 004ab4d4 */
  FUN_004aab00(auStack_120,param_3,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 004aacd8 to 005aad13 has its CatchHandler @ 004a9e60 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004aaa40  stbi_load_from_file  size=192

long stbi_load_from_file(FILE *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                        undefined4 param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_130 [184];
  int local_78;
  int local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004aaa6c to 005aaa7f has its CatchHandler @ 004ab438 */
  FUN_004aace8(auStack_130,&PTR_FUN_00527288,param_1);
  lVar3 = FUN_004aab00(auStack_130,param_2,param_3,param_4,param_5);
  iVar2 = 0;
  if (lVar3 != 0) {
                    /* try { // try from 004aaab4 to 005aaabb has its CatchHandler @ 004ab31c */
                    /* try { // try from 004aaabc to 005aaaf7 has its CatchHandler @ 004a9e60 */
    iVar2 = fseek(param_1,(long)(local_78 - local_70),1);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 004aaaf8 to 005aab0b has its CatchHandler @ 004ab434 */
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 004aabf4  stbi_load_from_memory  size=108

void stbi_load_from_memory
               (long param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined4 param_6)

{
  long lVar1;
  undefined1 auStack_100 [16];
  undefined8 local_f0;
  undefined4 local_d0;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  
                    /* try { // try from 004aac04 to 005aac1f has its CatchHandler @ 004ab3e8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_40 = param_1 + param_2;
                    /* try { // try from 004aac20 to 005aac8b has its CatchHandler @ 004a9e60 */
  local_f0 = 0;
  local_d0 = 0;
  local_48 = param_1;
  local_38 = param_1;
  lStack_30 = lStack_40;
  FUN_004aab00(auStack_100,param_3,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ab11c  stbi_loadf  size=208

undefined8
stbi_loadf(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5
          )

{
  long lVar1;
  int iVar2;
  FILE *__stream;
  undefined8 uVar3;
  undefined1 auStack_130 [216];
  long local_58;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004ab13c to 005ab177 has its CatchHandler @ 004a9e60 */
  local_58 = *(long *)(lVar1 + 0x28);
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
                    /* try { // try from 004ab1b0 to 005ab1bf has its CatchHandler @ 004ab2e0 */
    uVar3 = 0;
    DAT_00564090 = "can\'t fopen";
    iVar2 = 0;
  }
  else {
                    /* try { // try from 004ab178 to 005ab18f has its CatchHandler @ 004ab2e8 */
    FUN_004aace8(auStack_130,&PTR_FUN_00527288,__stream);
    uVar3 = FUN_004aadd0(auStack_130,param_2,param_3,param_4,param_5);
    iVar2 = fclose(__stream);
                    /* try { // try from 004ab1a0 to 005ab1af has its CatchHandler @ 004ab2e4 */
  }
                    /* try { // try from 004ab1c0 to 005ab1cf has its CatchHandler @ 004ab2c8 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 004ab1d0 to 005ab1df has its CatchHandler @ 004ab2b0 */
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004ab1e8 to 005ab203 has its CatchHandler @ 004ab298 */
  __stack_chk_fail(iVar2);
}


// ==== 004ab094  stbi_loadf_from_callbacks  size=136

void stbi_loadf_from_callbacks
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined4 param_6)

{
  long lVar1;
  undefined1 auStack_120 [216];
  long local_48;
  
                    /* try { // try from 004ab0a4 to 005ab0a7 has its CatchHandler @ 004ab310 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_004aace8(auStack_120,param_1,param_2);
  FUN_004aadd0(auStack_120,param_3,param_4,param_5,param_6);
                    /* try { // try from 004ab0f4 to 005ab13b has its CatchHandler @ 004ab30c */
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ab1ec  stbi_loadf_from_file  size=140

void stbi_loadf_from_file
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined4 param_5)

{
  long lVar1;
  undefined1 auStack_120 [216];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_004aace8(auStack_120,&PTR_FUN_00527288,param_1);
  FUN_004aadd0(auStack_120,param_2,param_3,param_4,param_5);
                    /* try { // try from 004ab254 to 005ab257 has its CatchHandler @ 004ab300 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004aad64  stbi_loadf_from_memory  size=108

void stbi_loadf_from_memory
               (long param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined4 param_6)

{
  long lVar1;
  undefined1 auStack_100 [16];
  undefined8 local_f0;
  undefined4 local_d0;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  
                    /* try { // try from 004aad64 to 005aad9f has its CatchHandler @ 004a9e60 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_40 = param_1 + param_2;
                    /* try { // try from 004aada0 to 005aadb3 has its CatchHandler @ 004ab3dc */
  local_f0 = 0;
  local_d0 = 0;
  local_48 = param_1;
  local_38 = param_1;
  lStack_30 = lStack_40;
  FUN_004aadd0(auStack_100,param_3,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004aadc0 to 005aaddf has its CatchHandler @ 004ab3d8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004aa9b0  stbi_set_flip_vertically_on_load  size=12

void stbi_set_flip_vertically_on_load(undefined4 param_1)

{
  DAT_00564098 = param_1;
                    /* try { // try from 004aa9b8 to 005aa9bf has its CatchHandler @ 004ab324 */
  return;
}


// ==== 004abea4  stbi_set_unpremultiply_on_load  size=12

void stbi_set_unpremultiply_on_load(undefined4 param_1)

{
  DAT_0056409c = param_1;
  return;
}


// ==== 004abce4  stbi_zlib_decode_buffer  size=128

void stbi_zlib_decode_buffer(undefined8 param_1,undefined4 param_2,long param_3,int param_4)

{
  long lVar1;
  int iVar2;
  long local_1028;
  long lStack_1020;
  int local_1010;
  int local_1008;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_1020 = param_3 + param_4;
  local_1028 = param_3;
  iVar2 = FUN_004ab580(&local_1028,param_1,param_2,0,1);
  local_1010 = local_1010 - local_1008;
  if (iVar2 == 0) {
    local_1010 = -1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_1010);
}


// ==== 004abc08  stbi_zlib_decode_malloc  size=12

void stbi_zlib_decode_malloc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  stbi_zlib_decode_malloc_guesssize(param_1,param_2,0x4000,param_3);
  return;
}


// ==== 004ab4bc  stbi_zlib_decode_malloc_guesssize  size=196

void stbi_zlib_decode_malloc_guesssize(long param_1,int param_2,int param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  long local_1048;
  long lStack_1040;
  int local_1030;
  void *local_1028;
  long local_48;
  
                    /* catch() { ... } // from try @ 004aa000 with catch @ 004ab4bc */
                    /* catch() { ... } // from try @ 004a9f50 with catch @ 004ab4c0 */
                    /* catch() { ... } // from try @ 004a9ec0 with catch @ 004ab4c4 */
                    /* catch() { ... } // from try @ 004aaf08 with catch @ 004ab4c8
                       catch() { ... } // from try @ 004ab000 with catch @ 004ab4c8 */
                    /* catch() { ... } // from try @ 004aad38 with catch @ 004ab4d0 */
                    /* catch() { ... } // from try @ 004aacb0 with catch @ 004ab4d4 */
                    /* catch() { ... } // from try @ 004aa8a8 with catch @ 004ab4d8 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004a9ee4 with catch @ 004ab4dc */
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004aab1c with catch @ 004ab4e0 */
                    /* catch() { ... } // from try @ 004a9f74 with catch @ 004ab4e4 */
  pvVar3 = malloc((long)param_3);
  pvVar4 = (void *)0x0;
  if (pvVar3 != (void *)0x0) {
    lStack_1040 = param_1 + param_2;
    local_1048 = param_1;
    iVar2 = FUN_004ab580(&local_1048,pvVar3,param_3,1,1);
                    /* try { // try from 004ab520 to 005ab523 has its CatchHandler @ 004ab52c */
    if (iVar2 == 0) {
      free(local_1028);
      pvVar4 = (void *)0x0;
    }
    else {
                    /* try { // try from 004ab524 to 005ab52f has its CatchHandler @ 004a9e60 */
      pvVar4 = local_1028;
      if (param_4 != (int *)0x0) {
                    /* catch() { ... } // from try @ 004ab520 with catch @ 004ab52c */
                    /* try { // try from 004ab530 to 005ab57f has its CatchHandler @ 004ab530
                       catch() { ... } // from try @ 004ab530 with catch @ 004ab530
                       catch() { ... } // from try @ 004ab5a8 with catch @ 004ab530 */
        *param_4 = local_1030 - (int)local_1028;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar4);
  }
  return;
}


// ==== 004abc14  stbi_zlib_decode_malloc_guesssize_headerflag  size=208

void stbi_zlib_decode_malloc_guesssize_headerflag
               (long param_1,int param_2,int param_3,int *param_4,undefined4 param_5)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  long local_1058;
  long lStack_1050;
  int local_1040;
  void *local_1038;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pvVar3 = malloc((long)param_3);
  pvVar4 = (void *)0x0;
  if (pvVar3 != (void *)0x0) {
    lStack_1050 = param_1 + param_2;
    local_1058 = param_1;
    iVar2 = FUN_004ab580(&local_1058,pvVar3,param_3,1,param_5);
    if (iVar2 == 0) {
      free(local_1038);
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = local_1038;
      if (param_4 != (int *)0x0) {
        *param_4 = local_1040 - (int)local_1038;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar4);
  }
  return;
}


// ==== 004abe24  stbi_zlib_decode_noheader_buffer  size=128

void stbi_zlib_decode_noheader_buffer
               (undefined8 param_1,undefined4 param_2,long param_3,int param_4)

{
  long lVar1;
  int iVar2;
  long local_1028;
  long lStack_1020;
  int local_1010;
  int local_1008;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_1020 = param_3 + param_4;
  local_1028 = param_3;
  iVar2 = FUN_004ab580(&local_1028,param_1,param_2,0,0);
  local_1010 = local_1010 - local_1008;
  if (iVar2 == 0) {
    local_1010 = -1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_1010);
}


// ==== 004abd64  stbi_zlib_decode_noheader_malloc  size=192

void stbi_zlib_decode_noheader_malloc(long param_1,int param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  long local_1048;
  long lStack_1040;
  int local_1030;
  void *local_1028;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pvVar3 = malloc(0x4000);
  pvVar4 = (void *)0x0;
  if (pvVar3 != (void *)0x0) {
    lStack_1040 = param_1 + param_2;
    local_1048 = param_1;
    iVar2 = FUN_004ab580(&local_1048,pvVar3,0x4000,1,0);
    if (iVar2 == 0) {
      free(local_1028);
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = local_1028;
      if (param_3 != (int *)0x0) {
        *param_3 = local_1030 - (int)local_1028;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar4);
  }
  return;
}


// ==== 003b8e90  FUN_003b8e90  size=132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_003b8e90(void)

{
  int iVar1;
  
  if (((DAT_00530870 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00530870), iVar1 != 0)) {
    DAT_00530858 = "std::string";
    DAT_00530860 = 0x18;
    _DAT_00530868 = 0x35c5c55b;
    DAT_00530850 = &PTR_FUN_005120b8;
    __cxa_guard_release(&DAT_00530870);
  }
  return &DAT_00530850;
}


// ==== 003b9230  FUN_003b9230  size=144

undefined8 * FUN_003b9230(void)

{
  int iVar1;
  
  if (((DAT_00530940 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00530940), iVar1 != 0)) {
    DAT_00530920 = "std::vector<>";
    DAT_00530928 = 0x18;
    DAT_00530930 = 0xde32e6b1;
    DAT_00530934 = 0;
    DAT_00530918 = &PTR_FUN_00512110;
    DAT_00530938 = FUN_00362520();
    __cxa_guard_release(&DAT_00530940);
  }
  return &DAT_00530918;
}

// ==== 003b92d8  FUN_003b92d8  size=268

void FUN_003b92d8(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::vector<");
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  param_1[2] = puVar5[2];
  param_1[1] = uVar7;
  *param_1 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b97b4  FUN_003b97b4  size=208

void FUN_003b97b4(undefined8 *param_1)

{
  int iVar1;
  
  param_1[1] = "std::vector<>";
  param_1[2] = 0x18;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 3) = 0xde32e6b1;
  *param_1 = &PTR_FUN_00512168;
  if ((DAT_00530998 & 1) == 0) {
    iVar1 = __cxa_guard_acquire(&DAT_00530998);
    if (iVar1 != 0) {
      DAT_00530980 = "uint8_t";
      DAT_00530988 = 1;
      DAT_00530990 = 0x2f1229f0;
      DAT_00530994 = 1;
      DAT_00530978 = &PTR_FUN_0050f730;
      __cxa_guard_release(&DAT_00530998);
    }
  }
  param_1[4] = &DAT_00530978;
  return;
}


// ==== 003b9884  FUN_003b9884  size=268

void FUN_003b9884(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::vector<");
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  param_1[2] = puVar5[2];
  param_1[1] = uVar7;
  *param_1 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b9b98  FUN_003b9b98  size=144

undefined8 * FUN_003b9b98(void)

{
  int iVar1;
  
  if (((DAT_005309f0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005309f0), iVar1 != 0)) {
    DAT_005309d0 = "std::vector<>";
    DAT_005309d8 = 0x18;
    DAT_005309e0 = 0xde32e6b1;
    DAT_005309e4 = 0;
    DAT_005309c8 = &PTR_FUN_005121c0;
    DAT_005309e8 = FUN_003b9c40();
    __cxa_guard_release(&DAT_005309f0);
  }
  return &DAT_005309c8;
}


// ==== 003b9cc0  FUN_003b9cc0  size=268

void FUN_003b9cc0(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::vector<");
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  param_1[2] = puVar5[2];
  param_1[1] = uVar7;
  *param_1 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003fbfd4  FUN_003fbfd4  size=268

void FUN_003fbfd4(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::vector<");
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  param_1[2] = puVar5[2];
  param_1[1] = uVar7;
  *param_1 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
                    /* try { // try from 003fc0ac to 004fc153 has its CatchHandler @ 003fc0ac
                       catch() { ... } // from try @ 003fc0ac with catch @ 003fc0ac
                       catch() { ... } // from try @ 003fc160 with catch @ 003fc0ac */
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003fc5a4  FUN_003fc5a4  size=268

void FUN_003fc5a4(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::array<");
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  param_1[2] = puVar5[2];
  param_1[1] = uVar7;
  *param_1 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
                    /* catch() { ... } // from try @ 003fc578 with catch @ 003fc66c */
  if ((local_80[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 003fc53c with catch @ 003fc670 */
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003fc840  FUN_003fc840  size=144

undefined8 * FUN_003fc840(void)

{
  int iVar1;
  
  if (((DAT_005418b8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005418b8), iVar1 != 0)) {
    DAT_00541898 = "std::vector<>";
    DAT_005418a0 = 0x18;
    DAT_005418a8 = 0xde32e6b1;
    DAT_005418ac = 0;
    DAT_00541890 = &PTR_FUN_00516590;
    DAT_005418b0 = FUN_00362cd4();
    __cxa_guard_release(&DAT_005418b8);
  }
  return &DAT_00541890;
}


// ==== 003fc8e8  FUN_003fc8e8  size=268

void FUN_003fc8e8(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
                    /* try { // try from 003fc8f0 to 004fc8f7 has its CatchHandler @ 003fce90 */
                    /* try { // try from 003fc8f8 to 004fc907 has its CatchHandler @ 003fce8c */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::vector<");
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
                    /* try { // try from 003fc950 to 004fc953 has its CatchHandler @ 003fcdbc */
                    /* try { // try from 003fc954 to 004fc95f has its CatchHandler @ 003fcdb8 */
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
                    /* try { // try from 003fc960 to 004fc96f has its CatchHandler @ 003fcdb0 */
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
                    /* try { // try from 003fc988 to 004fc997 has its CatchHandler @ 003fcd88 */
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  param_1[2] = puVar5[2];
  param_1[1] = uVar7;
  *param_1 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
                    /* try { // try from 003fc9b4 to 004fc9bb has its CatchHandler @ 003fcd70 */
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
                    /* try { // try from 003fc9d4 to 004fc9e3 has its CatchHandler @ 003fcd58 */
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003fcb68  FUN_003fcb68  size=144

undefined8 * FUN_003fcb68(void)

{
  int iVar1;
  
                    /* try { // try from 003fcb70 to 004fcb7b has its CatchHandler @ 003fccb4 */
                    /* try { // try from 003fcb7c to 004fcb8f has its CatchHandler @ 003fcc9c */
  if (((DAT_005418e8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005418e8), iVar1 != 0)) {
    DAT_005418c8 = "std::array<>";
    DAT_005418d0 = 0x100;
    DAT_005418d8 = 0x8037a05d;
    DAT_005418dc = 0;
    DAT_005418c0 = &PTR_FUN_005165e8;
    DAT_005418e0 = FUN_003fcc10();
    __cxa_guard_release(&DAT_005418e8);
  }
                    /* try { // try from 003fcb90 to 004fce97 has its CatchHandler @ 003fc82c */
  return &DAT_005418c0;
}


// ==== 003fcc8c  FUN_003fcc8c  size=268

void FUN_003fcc8c(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
                    /* catch() { ... } // from try @ 003fcb7c with catch @ 003fcc9c */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 003fcb70 with catch @ 003fccb4 */
  FUN_002ca5f0(local_68,"std::array<");
                    /* catch() { ... } // from try @ 003fcb60 with catch @ 003fcccc */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_80);
                    /* catch() { ... } // from try @ 003fcaac with catch @ 003fcce0 */
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
                    /* catch() { ... } // from try @ 003fca80 with catch @ 003fccf8 */
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
                    /* catch() { ... } // from try @ 003fca50 with catch @ 003fcd10 */
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
                    /* catch() { ... } // from try @ 003fca30 with catch @ 003fcd28 */
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  param_1[2] = puVar5[2];
  param_1[1] = uVar7;
  *param_1 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* catch() { ... } // from try @ 003fca04 with catch @ 003fcd40 */
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 003fc9d4 with catch @ 003fcd58 */
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
                    /* catch() { ... } // from try @ 003fc9b4 with catch @ 003fcd70 */
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 003fc988 with catch @ 003fcd88 */
  return;
}


// ==== 003fcf1c  FUN_003fcf1c  size=144

undefined8 * FUN_003fcf1c(void)

{
  int iVar1;
  
                    /* try { // try from 003fcf1c to 004fcf27 has its CatchHandler @ 003fcfa4 */
                    /* try { // try from 003fcf28 to 004fcf3f has its CatchHandler @ 003fcf8c */
  if (((DAT_00541940 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00541940), iVar1 != 0)) {
    DAT_00541920 = "std::vector<>";
    DAT_00541928 = 0x18;
    DAT_00541930 = 0xde32e6b1;
    DAT_00541934 = 0;
                    /* catch() { ... } // from try @ 003fcf28 with catch @ 003fcf8c */
    DAT_00541918 = &PTR_FUN_00516640;
    DAT_00541938 = FUN_003b8e90();
                    /* catch() { ... } // from try @ 003fcf1c with catch @ 003fcfa4 */
    __cxa_guard_release(&DAT_00541940);
  }
                    /* try { // try from 003fcf40 to 004fcfbf has its CatchHandler @ 003fce98 */
  return &DAT_00541918;
}


// ==== 003fcfc4  FUN_003fcfc4  size=268

void FUN_003fcfc4(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::vector<");
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_80);
                    /* try { // try from 003fd018 to 004fd0eb has its CatchHandler @ 003fd018
                       catch() { ... } // from try @ 003fd018 with catch @ 003fd018
                       catch() { ... } // from try @ 003fd2a0 with catch @ 003fd018 */
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  param_1[2] = puVar5[2];
  param_1[1] = uVar7;
  *param_1 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003fd46c  FUN_003fd46c  size=144

undefined8 * FUN_003fd46c(void)

{
  int iVar1;
  
                    /* try { // try from 003fd4a4 to 004fd4af has its CatchHandler @ 003fd564 */
  if (((DAT_00541970 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00541970), iVar1 != 0)) {
                    /* try { // try from 003fd4b0 to 004fd5e7 has its CatchHandler @ 003fd408 */
    DAT_00541950 = "std::array<>";
    DAT_00541958 = 0x800;
    DAT_00541960 = 0x8037a05d;
    DAT_00541964 = 0;
    DAT_00541948 = &DAT_00516698;
    DAT_00541968 = FUN_003fcc10();
    __cxa_guard_release(&DAT_00541970);
  }
                    /* try { // try from 003fd48c to 004fd497 has its CatchHandler @ 003fd558 */
  return &DAT_00541948;
}


// ==== 003fd514  FUN_003fd514  size=268

void FUN_003fd514(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::array<");
                    /* catch() { ... } // from try @ 003fd440 with catch @ 003fd550 */
                    /* catch() { ... } // from try @ 003fd48c with catch @ 003fd558 */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_80);
                    /* catch() { ... } // from try @ 003fd458 with catch @ 003fd564
                       catch() { ... } // from try @ 003fd4a4 with catch @ 003fd564 */
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  param_1[2] = puVar5[2];
  param_1[1] = uVar7;
  *param_1 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
                    /* catch() { ... } // from try @ 003fd6c0 with catch @ 003fd5e8 */
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004f19b4  FUN_004f19b4  size=2388

undefined8 * FUN_004f19b4(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined1 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined **ppuVar13;
  uint uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined8 *local_28;
  
  pbVar12 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
                    /* try { // try from 004f19c4 to 005f1a2b has its CatchHandler @ 004f1ac0 */
  local_28 = (undefined8 *)0x0;
  uVar5 = (long)pbVar2 - (long)pbVar12;
  if (pbVar2 == pbVar12) goto switchD_004f19f8_caseD_42;
  bVar3 = *pbVar12;
  switch(bVar3) {
  case 0x41:
    pbVar1 = pbVar12 + 1;
                    /* catch() { ... } // from try @ 004f17b0 with catch @ 004f1aac */
                    /* catch() { ... } // from try @ 004f179c with catch @ 004f1ab0 */
    *param_1 = (long)pbVar1;
                    /* catch() { ... } // from try @ 004f1790 with catch @ 004f1ab4 */
    if (pbVar2 == pbVar1) {
LAB_004f2184:
                    /* try { // try from 004f2184 to 005f2243 has its CatchHandler @ 004f2480 */
      puVar7 = (undefined8 *)FUN_004f4094(param_1);
      if (puVar7 == (undefined8 *)0x0) goto LAB_004f21f4;
LAB_004f2190:
      pcVar9 = (char *)*param_1;
      if ((pcVar9 == (char *)param_1[1]) || (*pcVar9 != '_')) goto LAB_004f21f4;
      pbVar12 = (byte *)(pcVar9 + 1);
    }
    else {
                    /* catch() { ... } // from try @ 004f1788 with catch @ 004f1ab8 */
                    /* catch() { ... } // from try @ 004f17c0 with catch @ 004f1abc */
                    /* catch() { ... } // from try @ 004f19c4 with catch @ 004f1ac0 */
                    /* catch() { ... } // from try @ 004f1934 with catch @ 004f1ac4 */
      if (*pbVar1 - 0x30 < 10) {
                    /* catch() { ... } // from try @ 004f18a4 with catch @ 004f1ac8 */
                    /* catch() { ... } // from try @ 004f1740 with catch @ 004f1acc
                       catch() { ... } // from try @ 004f1a48 with catch @ 004f1acc */
        auVar16 = FUN_004f18cc(param_1,0);
        puVar7 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x20);
                    /* try { // try from 004f1af4 to 005f1b1b has its CatchHandler @ 004f1af4
                       catch() { ... } // from try @ 004f1af4 with catch @ 004f1af4
                       catch() { ... } // from try @ 004f1b28 with catch @ 004f1af4 */
        *(undefined1 (*) [16])(puVar7 + 2) = auVar16;
        *(undefined4 *)(puVar7 + 1) = 0x1010107;
        *puVar7 = &PTR_FUN_0051f670;
        goto LAB_004f2190;
      }
                    /* try { // try from 004f2174 to 005f217f has its CatchHandler @ 004f2470 */
      if (*pbVar1 != 0x5f) goto LAB_004f2184;
      puVar7 = (undefined8 *)0x0;
      pbVar12 = pbVar12 + 2;
    }
    *param_1 = (long)pbVar12;
    lVar8 = FUN_004f19b4(param_1);
    if (lVar8 == 0) {
LAB_004f21f4:
      local_28 = (undefined8 *)0x0;
    }
    else {
      local_28 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x20);
      local_28[2] = lVar8;
      local_28[3] = puVar7;
      *(undefined4 *)(local_28 + 1) = 0x100000e;
      *local_28 = &PTR_FUN_00521430;
    }
    goto LAB_004f21f8;
  default:
    goto switchD_004f19f8_caseD_42;
  case 0x43:
    *param_1 = (long)(pbVar12 + 1);
    lVar8 = FUN_004f19b4(param_1);
    if (lVar8 == 0) {
      return (undefined8 *)0x0;
    }
                    /* try { // try from 004f1b1c to 005f1b27 has its CatchHandler @ 004f1b40 */
                    /* try { // try from 004f1b28 to 005f1b53 has its CatchHandler @ 004f1af4 */
    local_28 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x28);
    pcVar9 = " complex";
                    /* catch() { ... } // from try @ 004f1b1c with catch @ 004f1b40 */
    *(undefined4 *)(local_28 + 1) = 0x1010105;
    pcVar11 = "";
    goto LAB_004f1bdc;
  case 0x44:
                    /* catch() { ... } // from try @ 004f1b80 with catch @ 004f1b54 */
    if (uVar5 < 2) {
      return (undefined8 *)0x0;
    }
                    /* try { // try from 004f1b7c to 005f1b7f has its CatchHandler @ 004f1b8c */
                    /* try { // try from 004f1b80 to 005f1b9f has its CatchHandler @ 004f1b54 */
    switch(pbVar12[1]) {
    case 0x4f:
    case 0x6f:
    case 0x77:
    case 0x78:
      goto switchD_004f19f8_caseD_46;
    default:
      goto switchD_004f1b84_caseD_50;
    case 0x54:
    case 0x74:
      local_28 = (undefined8 *)FUN_004f3a68(param_1);
      goto LAB_004f1de0;
    case 0x61:
      pbVar12 = pbVar12 + 2;
      pcVar9 = "auto";
      goto LAB_004f2034;
    case 99:
      pbVar12 = pbVar12 + 2;
      pcVar9 = "decltype(auto)";
      goto LAB_004f1fbc;
    case 100:
      pbVar12 = pbVar12 + 2;
      pcVar9 = "decimal64";
      break;
    case 0x65:
      pbVar12 = pbVar12 + 2;
      pcVar9 = "decimal128";
      goto LAB_004f1eb4;
    case 0x66:
      pbVar12 = pbVar12 + 2;
      pcVar9 = "decimal32";
      break;
    case 0x68:
      pbVar12 = pbVar12 + 2;
                    /* try { // try from 004f2268 to 005f22cf has its CatchHandler @ 004f248c */
      pcVar9 = "decimal16";
      break;
    case 0x69:
      pbVar12 = pbVar12 + 2;
      pcVar9 = "char32_t";
      goto LAB_004f1f50;
    case 0x6e:
      pbVar12 = pbVar12 + 2;
      pcVar9 = "std::nullptr_t";
LAB_004f1fbc:
      *param_1 = (long)pbVar12;
      puVar7 = (undefined8 *)FUN_004f37ac(param_1,pcVar9);
      return puVar7;
    case 0x70:
      *param_1 = (long)(pbVar12 + 2);
      lVar8 = FUN_004f19b4(param_1);
      if (lVar8 == 0) {
        return (undefined8 *)0x0;
      }
      local_28 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x18);
      *(undefined4 *)(local_28 + 1) = 0x1010122;
      *local_28 = &PTR_FUN_0051ff30;
      goto LAB_004f1cf8;
    case 0x73:
      pbVar12 = pbVar12 + 2;
      pcVar9 = "char16_t";
LAB_004f1f50:
      *param_1 = (long)pbVar12;
      puVar7 = (undefined8 *)FUN_004f37ac(param_1,pcVar9);
      return puVar7;
    case 0x75:
      pbVar12 = pbVar12 + 2;
      pcVar9 = "char8_t";
                    /* try { // try from 004f22f8 to 005f235f has its CatchHandler @ 004f2488 */
      goto LAB_004f2058;
    case 0x76:
      local_28 = (undefined8 *)FUN_004fbaac(param_1);
      goto LAB_004f1de0;
    }
LAB_004f207c:
    *param_1 = (long)pbVar12;
                    /* try { // try from 004f208c to 005f2103 has its CatchHandler @ 004f208c
                       catch() { ... } // from try @ 004f208c with catch @ 004f208c
                       catch() { ... } // from try @ 004f2410 with catch @ 004f208c */
    puVar7 = (undefined8 *)FUN_004f37ac(param_1,pcVar9);
    return puVar7;
  case 0x46:
    goto switchD_004f19f8_caseD_46;
  case 0x47:
    *param_1 = (long)(pbVar12 + 1);
    lVar8 = FUN_004f19b4(param_1);
    if (lVar8 == 0) {
      return (undefined8 *)0x0;
    }
    local_28 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x28);
    pcVar9 = " imaginary";
    *(undefined4 *)(local_28 + 1) = 0x1010105;
    pcVar11 = "";
LAB_004f1bdc:
    *local_28 = &PTR_FUN_00521660;
    local_28[2] = lVar8;
    local_28[3] = pcVar9;
    local_28[4] = pcVar11;
    goto LAB_004f1dec;
  case 0x4b:
  case 0x56:
  case 0x72:
    uVar15 = (ulong)(bVar3 == 0x72);
    if (uVar15 < uVar5) {
      uVar14 = 1;
      if (bVar3 == 0x72) {
        uVar14 = 2;
      }
      if (pbVar12[uVar15] != 0x56) {
        uVar14 = (uint)(bVar3 == 0x72);
      }
      uVar15 = (ulong)uVar14;
    }
    if (uVar15 < uVar5) {
      uVar14 = (uint)uVar15;
      if (pbVar12[uVar15] == 0x4b) {
        uVar14 = uVar14 + 1;
      }
      uVar15 = (ulong)uVar14;
    }
                    /* try { // try from 004f1a48 to 005f1a4b has its CatchHandler @ 004f1acc */
                    /* try { // try from 004f1a4c to 005f1af3 has its CatchHandler @ 004f16c8 */
    if ((uVar5 <= uVar15) ||
       ((pbVar12[uVar15] != 0x46 &&
        ((((pbVar12[uVar15] != 0x44 || (uVar5 <= uVar15 + 1)) || (0x29 < pbVar12[uVar15 + 1] - 0x4f)
          ) || ((1L << ((ulong)(pbVar12[uVar15 + 1] - 0x4f) & 0x3f) & 0x30100000001U) == 0))))))
    goto switchD_004f19f8_caseD_55;
    goto switchD_004f19f8_caseD_46;
  case 0x4d:
    *param_1 = (long)(pbVar12 + 1);
    lVar8 = FUN_004f19b4(param_1);
    if ((lVar8 == 0) || (lVar6 = FUN_004f19b4(param_1), lVar6 == 0)) goto LAB_004f21f4;
    local_28 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x20);
    uVar4 = *(undefined1 *)(lVar6 + 9);
    local_28[2] = lVar8;
    local_28[3] = lVar6;
    *(undefined1 *)(local_28 + 1) = 0xd;
    *(undefined1 *)((long)local_28 + 9) = uVar4;
    *(undefined2 *)((long)local_28 + 10) = 0x101;
    *local_28 = &PTR_FUN_005214a0;
LAB_004f21f8:
    if (local_28 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    goto LAB_004f1dec;
  case 0x4f:
    *param_1 = (long)(pbVar12 + 1);
    lVar8 = FUN_004f19b4(param_1);
    if (lVar8 == 0) {
      return (undefined8 *)0x0;
    }
    local_28 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x20);
    uVar4 = *(undefined1 *)(lVar8 + 9);
    *(undefined1 *)(local_28 + 1) = 0xc;
    *(undefined1 *)((long)local_28 + 9) = uVar4;
    *(undefined2 *)((long)local_28 + 10) = 0x101;
    *local_28 = &PTR_FUN_005215f0;
    local_28[2] = lVar8;
    *(undefined4 *)(local_28 + 3) = 1;
    goto LAB_004f1d54;
  case 0x50:
    *param_1 = (long)(pbVar12 + 1);
    lVar8 = FUN_004f19b4(param_1);
    if (lVar8 == 0) {
      return (undefined8 *)0x0;
    }
    local_28 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x18);
    uVar4 = *(undefined1 *)(lVar8 + 9);
    *(undefined1 *)(local_28 + 1) = 0xb;
    *(undefined1 *)((long)local_28 + 9) = uVar4;
    *(undefined2 *)((long)local_28 + 10) = 0x101;
    *local_28 = &PTR_FUN_00521580;
LAB_004f1cf8:
    local_28[2] = lVar8;
    goto LAB_004f1dec;
  case 0x52:
    *param_1 = (long)(pbVar12 + 1);
    lVar8 = FUN_004f19b4(param_1);
    if (lVar8 == 0) {
      return (undefined8 *)0x0;
    }
    local_28 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x20);
    uVar4 = *(undefined1 *)(lVar8 + 9);
    local_28[2] = lVar8;
    *(undefined1 *)(local_28 + 1) = 0xc;
    *(undefined1 *)((long)local_28 + 9) = uVar4;
    *(undefined2 *)((long)local_28 + 10) = 0x101;
    *(undefined4 *)(local_28 + 3) = 0;
    *local_28 = &PTR_FUN_005215f0;
LAB_004f1d54:
    *(undefined1 *)((long)local_28 + 0x1c) = 0;
    goto LAB_004f1dec;
  case 0x53:
    if (((1 < uVar5) && (pbVar12[1] != 0)) && (pbVar12[1] != 0x74)) {
      puVar7 = (undefined8 *)FUN_004f326c(param_1);
      if (puVar7 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      if ((char)param_1[0x61] == '\0') {
        return puVar7;
      }
      if ((char *)param_1[1] == (char *)*param_1) {
        return puVar7;
      }
      if (*(char *)*param_1 != 'I') {
        return puVar7;
      }
LAB_004f2130:
      lVar8 = FUN_004f3418(param_1,0);
      if (lVar8 == 0) {
switchD_004f1b84_caseD_50:
        return (undefined8 *)0x0;
      }
                    /* try { // try from 004f214c to 005f214f has its CatchHandler @ 004f247c */
      local_28 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x20);
                    /* try { // try from 004f2154 to 005f2157 has its CatchHandler @ 004f2478 */
      ppuVar13 = &PTR_FUN_00520e10;
      uVar10 = 0x1010125;
                    /* try { // try from 004f2160 to 005f216b has its CatchHandler @ 004f2474 */
      local_28[2] = puVar7;
      local_28[3] = lVar8;
      goto LAB_004f2018;
    }
    goto switchD_004f19f8_caseD_42;
  case 0x54:
    if (((uVar5 < 2) || (0x10 < pbVar12[1] - 0x65)) ||
       ((1 << (ulong)(pbVar12[1] - 0x65 & 0x1f) & 0x14001U) == 0)) {
      puVar7 = (undefined8 *)FUN_004f3800(param_1);
                    /* try { // try from 004f2104 to 005f2143 has its CatchHandler @ 004f2490 */
      if (puVar7 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      local_28 = puVar7;
      if ((((char)param_1[0x61] == '\0') || ((char *)param_1[1] == (char *)*param_1)) ||
         (*(char *)*param_1 != 'I')) goto LAB_004f1dec;
      goto LAB_004f2130;
    }
switchD_004f19f8_caseD_42:
    local_28 = (undefined8 *)FUN_004fbcb4(param_1);
LAB_004f1de0:
    if (local_28 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
LAB_004f1dec:
    puVar7 = local_28;
    FUN_004f2d28(param_1 + 0x25,&local_28);
    return puVar7;
  case 0x55:
switchD_004f19f8_caseD_55:
    local_28 = (undefined8 *)FUN_004fb908(param_1);
    goto LAB_004f1de0;
  case 0x61:
    pcVar9 = "signed char";
    goto LAB_004f1e80;
  case 0x62:
    pbVar12 = pbVar12 + 1;
    pcVar9 = "bool";
    break;
  case 99:
    pbVar12 = pbVar12 + 1;
    pcVar9 = "char";
    break;
  case 100:
    *param_1 = (long)(pbVar12 + 1);
    puVar7 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x20);
    pcVar9 = "double";
    pcVar11 = "";
    goto LAB_004f20c8;
  case 0x65:
    pcVar9 = "long double";
LAB_004f1e80:
    *param_1 = (long)(pbVar12 + 1);
    puVar7 = (undefined8 *)FUN_004f37ac(param_1,pcVar9);
    return puVar7;
  case 0x66:
    pcVar9 = "float";
    goto LAB_004f1f98;
  case 0x67:
    pbVar12 = pbVar12 + 1;
    pcVar9 = "__float128";
LAB_004f1eb4:
    *param_1 = (long)pbVar12;
    puVar7 = (undefined8 *)FUN_004f37ac(param_1,pcVar9);
    return puVar7;
  case 0x68:
    pcVar9 = "unsigned char";
    goto LAB_004f1f2c;
  case 0x69:
    pcVar9 = "int";
    goto LAB_004f20e4;
  case 0x6a:
    *param_1 = (long)(pbVar12 + 1);
    puVar7 = (undefined8 *)FUN_004f37ac(param_1,"unsigned int");
    return puVar7;
  case 0x6c:
    pbVar12 = pbVar12 + 1;
    pcVar9 = "long";
    break;
  case 0x6d:
    pcVar9 = "unsigned long";
LAB_004f1f2c:
    *param_1 = (long)(pbVar12 + 1);
    puVar7 = (undefined8 *)FUN_004f37ac(param_1,pcVar9);
    return puVar7;
  case 0x6e:
    pbVar12 = pbVar12 + 1;
    pcVar9 = "__int128";
    goto LAB_004f1f50;
  case 0x6f:
    *param_1 = (long)(pbVar12 + 1);
    puVar7 = (undefined8 *)FUN_004f37ac(param_1,"unsigned __int128");
    return puVar7;
  case 0x73:
    pcVar9 = "short";
LAB_004f1f98:
    *param_1 = (long)(pbVar12 + 1);
    puVar7 = (undefined8 *)FUN_004f37ac(param_1,pcVar9);
    return puVar7;
  case 0x74:
    pbVar12 = pbVar12 + 1;
    pcVar9 = "unsigned short";
    goto LAB_004f1fbc;
  case 0x75:
    *param_1 = (long)(pbVar12 + 1);
    auVar16 = FUN_004fac30(param_1);
    if (auVar16._0_8_ == auVar16._8_8_) {
      return (undefined8 *)0x0;
    }
    local_28 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x20);
    uVar10 = 0x1010107;
    ppuVar13 = &PTR_FUN_0051f670;
    *(undefined1 (*) [16])(local_28 + 2) = auVar16;
LAB_004f2018:
    *(undefined4 *)(local_28 + 1) = uVar10;
    *local_28 = ppuVar13;
    goto LAB_004f1dec;
  case 0x76:
    pbVar12 = pbVar12 + 1;
    pcVar9 = "void";
    break;
  case 0x77:
    pbVar12 = pbVar12 + 1;
    pcVar9 = "wchar_t";
LAB_004f2058:
    *param_1 = (long)pbVar12;
    puVar7 = (undefined8 *)FUN_004f37ac(param_1,pcVar9);
    return puVar7;
  case 0x78:
    pbVar12 = pbVar12 + 1;
    pcVar9 = "long long";
    goto LAB_004f207c;
  case 0x79:
    *param_1 = (long)(pbVar12 + 1);
    puVar7 = (undefined8 *)FUN_004f304c(param_1 + 0x66,0x20);
    pcVar9 = "unsigned long long";
    pcVar11 = "";
LAB_004f20c8:
    *(undefined4 *)(puVar7 + 1) = 0x1010107;
    *puVar7 = &PTR_FUN_0051f670;
    puVar7[2] = pcVar9;
    puVar7[3] = pcVar11;
    return puVar7;
  case 0x7a:
    pcVar9 = "...";
LAB_004f20e4:
    *param_1 = (long)(pbVar12 + 1);
    puVar7 = (undefined8 *)FUN_004f37ac(param_1,pcVar9);
    return puVar7;
  }
LAB_004f2034:
  *param_1 = (long)pbVar12;
  puVar7 = (undefined8 *)FUN_004f37ac(param_1,pcVar9);
  return puVar7;
switchD_004f19f8_caseD_46:
                    /* catch() { ... } // from try @ 004f1b7c with catch @ 004f1b8c */
  local_28 = (undefined8 *)FUN_004fb520(param_1);
  goto LAB_004f1de0;
}


// ==== 004fe154  FUN_004fe154  size=48

void FUN_004fe154(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_005654a8,FUN_004fe198);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004fd364("std::__libcpp_tls_create() failed in __cxa_thread_atexit()");
}


// ==== 004ecfb8  stod  size=204

/* std::__ndk1::stod(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*) */

undefined1  [16] std::__ndk1::stod(basic_string *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  basic_string *__nptr;
  undefined1 auVar5 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  char *local_38;
  
  FUN_002ca5f0(abStack_50,&DAT_002224ec);
  local_38 = (char *)0x0;
  __nptr = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  auVar5._0_8_ = strtod((char *)__nptr,&local_38);
  iVar2 = *piVar3;
                    /* try { // try from 004ed018 to 005ed08f has its CatchHandler @ 004ecef0 */
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_50);
  }
  else if ((long)local_38 - (long)__nptr != 0) {
    if (param_2 != (ulong *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (abStack_50);
    auVar5._8_8_ = 0;
    return auVar5;
  }
                    /* catch() { ... } // from try @ 004ecf58 with catch @ 004ed068 */
  uVar4 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar4);
}


// ==== 004ed084  stod  size=212

/* std::__ndk1::stod(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*) */

undefined1  [16] std::__ndk1::stod(basic_string *param_1,ulong *param_2)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  wchar_t *local_38;
  
                    /* catch() { ... } // from try @ 004ed1b8 with catch @ 004ed090 */
  FUN_002ca5f0(abStack_50,&DAT_002224ec);
  local_38 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  auVar5._0_8_ = wcstod((wchar_t *)__nptr,&local_38);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_50);
  }
  else {
                    /* try { // try from 004ed0f8 to 005ed1b7 has its CatchHandler @ 004ed208 */
    if ((long)local_38 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_38 - (long)__nptr >> 2;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (abStack_50);
      auVar5._8_8_ = 0;
      return auVar5;
    }
  }
  uVar4 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar4);
}


// ==== 004ece18  stof  size=204

/* std::__ndk1::stof(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*) */

float std::__ndk1::stof(basic_string *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  basic_string *__nptr;
  float fVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  char *local_38;
  
  FUN_002ca5f0(abStack_50,&DAT_0021ee99);
  local_38 = (char *)0x0;
  __nptr = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  fVar5 = strtof((char *)__nptr,&local_38);
  iVar2 = *piVar3;
                    /* try { // try from 004ece78 to 005eceef has its CatchHandler @ 004ecd50 */
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_50);
  }
  else if ((long)local_38 - (long)__nptr != 0) {
    if (param_2 != (ulong *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (abStack_50);
    return fVar5;
  }
                    /* catch() { ... } // from try @ 004ecdb8 with catch @ 004ecec8 */
  uVar4 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar4);
}


// ==== 004ecee4  stof  size=212

/* std::__ndk1::stof(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*) */

float std::__ndk1::stof(basic_string *param_1,ulong *param_2)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  float fVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  wchar_t *local_38;
  
                    /* catch() { ... } // from try @ 004ed018 with catch @ 004ecef0 */
  FUN_002ca5f0(abStack_50,&DAT_0021ee99);
  local_38 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  fVar5 = wcstof((wchar_t *)__nptr,&local_38);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_50);
  }
  else {
                    /* try { // try from 004ecf58 to 005ed017 has its CatchHandler @ 004ed068 */
    if ((long)local_38 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_38 - (long)__nptr >> 2;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (abStack_50);
      return fVar5;
    }
  }
  uVar4 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar4);
}


// ==== 004ec5e8  stoi  size=212

/* std::__ndk1::stoi(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*, int) */

ulong std::__ndk1::stoi(basic_string *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 uVar5;
  basic_string *__nptr;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  char *local_38;
  
  FUN_002ca5f0(abStack_50,&DAT_0021d8ba);
  local_38 = (char *)0x0;
  __nptr = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = strtol((char *)__nptr,&local_38,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
                    /* try { // try from 004ec658 to 005ec6cf has its CatchHandler @ 004ec530 */
    if ((long)local_38 - (long)__nptr == 0) goto LAB_004ec6a0;
    if (param_2 != (ulong *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr;
    }
    if (uVar4 == (long)(int)uVar4) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (abStack_50);
      return uVar4 & 0xffffffff;
    }
  }
  FUN_004ee50c(abStack_50);
LAB_004ec6a0:
  uVar5 = FUN_004ee618(abStack_50);
                    /* catch() { ... } // from try @ 004ec598 with catch @ 004ec6a8 */
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004ec6bc  stoi  size=220

/* std::__ndk1::stoi(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

ulong std::__ndk1::stoi(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  wchar_t *local_38;
  
                    /* catch() { ... } // from try @ 004ec7f8 with catch @ 004ec6d0 */
  FUN_002ca5f0(abStack_50,&DAT_0021d8ba);
  local_38 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = wcstol((wchar_t *)__nptr,&local_38,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
                    /* try { // try from 004ec738 to 005ec7f7 has its CatchHandler @ 004ec848 */
    if ((long)local_38 - (long)__nptr == 0) goto LAB_004ec77c;
    if (param_2 != (ulong *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr >> 2;
    }
    if (uVar4 == (long)(int)uVar4) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (abStack_50);
      return uVar4 & 0xffffffff;
    }
  }
  FUN_004ee50c(abStack_50);
LAB_004ec77c:
  uVar5 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004ec798  stol  size=204

/* std::__ndk1::stol(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*, int) */

long std::__ndk1::stol(basic_string *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  basic_string *__nptr;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  char *local_38;
  
  FUN_002ca5f0(abStack_50,&DAT_0021ced2);
  local_38 = (char *)0x0;
  __nptr = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  lVar4 = strtol((char *)__nptr,&local_38,param_3);
                    /* try { // try from 004ec7f8 to 005ec86f has its CatchHandler @ 004ec6d0 */
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_50);
  }
  else if ((long)local_38 - (long)__nptr != 0) {
    if (param_2 != (ulong *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (abStack_50);
    return lVar4;
  }
                    /* catch() { ... } // from try @ 004ec738 with catch @ 004ec848 */
  uVar5 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004ec864  stol  size=212

/* std::__ndk1::stol(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

long std::__ndk1::stol(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  wchar_t *local_38;
  
                    /* catch() { ... } // from try @ 004ec998 with catch @ 004ec870 */
  FUN_002ca5f0(abStack_50,&DAT_0021ced2);
  local_38 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  lVar4 = wcstol((wchar_t *)__nptr,&local_38,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_50);
  }
  else {
                    /* try { // try from 004ec8d8 to 005ec997 has its CatchHandler @ 004ec9e8 */
    if ((long)local_38 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_38 - (long)__nptr >> 2;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (abStack_50);
      return lVar4;
    }
  }
  uVar5 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004ed158  stold  size=196

/* std::__ndk1::stold(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*) */

undefined1  [16] std::__ndk1::stold(basic_string *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  int *piVar4;
  undefined8 uVar5;
  basic_string *__nptr;
  double dVar6;
  undefined8 extraout_var;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_48 [24];
  char *local_28;
  
  FUN_002ca5f0(abStack_48,"stold");
  local_28 = (char *)0x0;
  __nptr = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar4 = (int *)__errno();
  iVar1 = *piVar4;
  *piVar4 = 0;
  dVar6 = strtold((char *)__nptr,&local_28);
  iVar2 = *piVar4;
  *piVar4 = iVar1;
                    /* try { // try from 004ed1b8 to 005ed22f has its CatchHandler @ 004ed090 */
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_48);
  }
  else if ((long)local_28 - (long)__nptr != 0) {
    if (param_2 != (ulong *)0x0) {
      *param_2 = (long)local_28 - (long)__nptr;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (abStack_48);
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = dVar6;
    return auVar3;
  }
  uVar5 = FUN_004ee618(abStack_48);
                    /* catch() { ... } // from try @ 004ed0f8 with catch @ 004ed208 */
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_48);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004ed21c  stold  size=204

/* std::__ndk1::stold(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*) */

undefined1  [16] std::__ndk1::stold(basic_string *param_1,ulong *param_2)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  int *piVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 extraout_var;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_48 [24];
  wchar_t *local_28;
  
                    /* catch() { ... } // from try @ 004edbc8 with catch @ 004ed230 */
  FUN_002ca5f0(abStack_48,"stold");
  local_28 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar4 = (int *)__errno();
  iVar1 = *piVar4;
  *piVar4 = 0;
  dVar6 = wcstold((wchar_t *)__nptr,&local_28);
  iVar2 = *piVar4;
  *piVar4 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_48);
  }
  else if ((long)local_28 - (long)__nptr != 0) {
    if (param_2 != (ulong *)0x0) {
      *param_2 = (long)local_28 - (long)__nptr >> 2;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (abStack_48);
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = dVar6;
    return auVar3;
  }
                    /* try { // try from 004ed2cc to 005ed2cf has its CatchHandler @ 004ee074 */
  uVar5 = FUN_004ee618(abStack_48);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_48);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004ecad8  stoll  size=204

/* std::__ndk1::stoll(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*, int) */

longlong std::__ndk1::stoll(basic_string *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  basic_string *__nptr;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  char *local_38;
  
  FUN_002ca5f0(abStack_50,"stoll");
  local_38 = (char *)0x0;
  __nptr = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  lVar4 = strtoll((char *)__nptr,&local_38,param_3);
                    /* try { // try from 004ecb38 to 005ecbaf has its CatchHandler @ 004eca10 */
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_50);
  }
  else if ((long)local_38 - (long)__nptr != 0) {
    if (param_2 != (ulong *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (abStack_50);
    return lVar4;
  }
                    /* catch() { ... } // from try @ 004eca78 with catch @ 004ecb88 */
  uVar5 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004ecba4  stoll  size=212

/* std::__ndk1::stoll(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

longlong std::__ndk1::stoll(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  wchar_t *local_38;
  
                    /* catch() { ... } // from try @ 004eccd8 with catch @ 004ecbb0 */
  FUN_002ca5f0(abStack_50,"stoll");
  local_38 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  lVar4 = wcstoll((wchar_t *)__nptr,&local_38,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_50);
  }
  else {
                    /* try { // try from 004ecc18 to 005eccd7 has its CatchHandler @ 004ecd28 */
    if ((long)local_38 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_38 - (long)__nptr >> 2;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (abStack_50);
      return lVar4;
    }
  }
  uVar5 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004ec938  stoul  size=204

/* std::__ndk1::stoul(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*, int) */

ulong std::__ndk1::stoul(basic_string *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 uVar5;
  basic_string *__nptr;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  char *local_38;
  
  FUN_002ca5f0(abStack_50,"stoul");
  local_38 = (char *)0x0;
  __nptr = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = strtoul((char *)__nptr,&local_38,param_3);
                    /* try { // try from 004ec998 to 005eca0f has its CatchHandler @ 004ec870 */
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_50);
  }
  else if ((long)local_38 - (long)__nptr != 0) {
    if (param_2 != (ulong *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (abStack_50);
    return uVar4;
  }
                    /* catch() { ... } // from try @ 004ec8d8 with catch @ 004ec9e8 */
  uVar5 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004eca04  stoul  size=212

/* std::__ndk1::stoul(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

ulong std::__ndk1::stoul(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  wchar_t *local_38;
  
                    /* catch() { ... } // from try @ 004ecb38 with catch @ 004eca10 */
  FUN_002ca5f0(abStack_50,"stoul");
  local_38 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = wcstoul((wchar_t *)__nptr,&local_38,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_50);
  }
  else {
                    /* try { // try from 004eca78 to 005ecb37 has its CatchHandler @ 004ecb88 */
    if ((long)local_38 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_38 - (long)__nptr >> 2;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (abStack_50);
      return uVar4;
    }
  }
  uVar5 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004ecc78  stoull  size=204

/* std::__ndk1::stoull(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*, int) */

ulonglong std::__ndk1::stoull(basic_string *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  basic_string *__nptr;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  char *local_38;
  
  FUN_002ca5f0(abStack_50,"stoull");
  local_38 = (char *)0x0;
  __nptr = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = strtoull((char *)__nptr,&local_38,param_3);
                    /* try { // try from 004eccd8 to 005ecd4f has its CatchHandler @ 004ecbb0 */
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_50);
  }
  else if ((long)local_38 - (long)__nptr != 0) {
    if (param_2 != (ulong *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (abStack_50);
    return uVar4;
  }
                    /* catch() { ... } // from try @ 004ecc18 with catch @ 004ecd28 */
  uVar5 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004ecd44  stoull  size=212

/* std::__ndk1::stoull(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

ulonglong std::__ndk1::stoull(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_50 [24];
  wchar_t *local_38;
  
                    /* catch() { ... } // from try @ 004ece78 with catch @ 004ecd50 */
  FUN_002ca5f0(abStack_50,"stoull");
  local_38 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = wcstoull((wchar_t *)__nptr,&local_38,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
    FUN_004ee50c(abStack_50);
  }
  else {
                    /* try { // try from 004ecdb8 to 005ece77 has its CatchHandler @ 004ecec8 */
    if ((long)local_38 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_38 - (long)__nptr >> 2;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (abStack_50);
      return uVar4;
    }
  }
  uVar5 = FUN_004ee618(abStack_50);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
            (abStack_50);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004c6f20  str  size=284

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::str() const */

void std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
     ::str(void)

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
    uVar5 = (long)puVar4 - (long)puVar3;
    if (0xffffffffffffffef < uVar5) {
LAB_004c7034:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004c7038 to 005c7043 has its CatchHandler @ 004c7480 */
      __basic_string_common<true>::__throw_length_error();
    }
    if (uVar5 < 0x17) {
                    /* try { // try from 004c6fa0 to 005c6fab has its CatchHandler @ 004c7490 */
      puVar1 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar5 << 1);
    }
    else {
                    /* try { // try from 004c6fec to 005c6ff7 has its CatchHandler @ 004c7488 */
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = operator_new(uVar2);
                    /* try { // try from 004c6ff8 to 005c7037 has its CatchHandler @ 004c6eb0 */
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
                    /* try { // try from 004c6f58 to 005c6f5f has its CatchHandler @ 004c74f0 */
      *(undefined1 **)(in_x0 + 0x58) = puVar4;
      puVar3 = puVar4;
    }
                    /* try { // try from 004c6f60 to 005c6f9f has its CatchHandler @ 004c6eb0 */
    puVar4 = *(undefined1 **)(in_x0 + 0x28);
    uVar5 = (long)puVar3 - (long)puVar4;
    if (0xffffffffffffffef < uVar5) goto LAB_004c7034;
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar5 << 1);
    }
    else {
                    /* try { // try from 004c6fac to 005c6feb has its CatchHandler @ 004c6eb0 */
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = operator_new(uVar2);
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


// ==== 004c703c  str  size=308

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::str(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str
          (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          basic_string *param_1)

{
  ulong uVar1;
  bool bVar2;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  long lVar4;
  ulong uVar5;
  
                    /* try { // try from 004c7044 to 005c7093 has its CatchHandler @ 004c6eb0 */
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (this + 0x40),param_1);
  *(undefined8 *)(this + 0x58) = 0;
  if ((*(uint *)(this + 0x60) >> 3 & 1) != 0) {
    uVar5 = (ulong)((byte)this[0x40] >> 1);
    pbVar3 = this + 0x41;
    if (((byte)this[0x40] & 1) != 0) {
      uVar5 = *(ulong *)(this + 0x48);
      pbVar3 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 **)(this + 0x50);
    }
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = pbVar3;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x18) = pbVar3;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x58) = pbVar3 + uVar5;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x20) = pbVar3 + uVar5;
  }
  if ((*(uint *)(this + 0x60) >> 4 & 1) != 0) {
                    /* try { // try from 004c7094 to 005c70ab has its CatchHandler @ 004c7440 */
                    /* try { // try from 004c70ac to 005c712b has its CatchHandler @ 004c6eb0 */
    bVar2 = ((byte)this[0x40] & 1) != 0;
    pbVar3 = this + 0x41;
    uVar5 = (ulong)((byte)this[0x40] >> 1);
    if (bVar2) {
      pbVar3 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 **)(this + 0x50);
      uVar5 = *(ulong *)(this + 0x48);
    }
    uVar1 = 0x16;
    if (bVar2) {
      uVar1 = (*(ulong *)(this + 0x40) & 0xfffffffffffffffe) - 1;
    }
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x58) = pbVar3 + uVar5;
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x40),uVar1,'\0');
    bVar2 = ((byte)this[0x40] & 1) != 0;
    pbVar3 = this + 0x41;
    if (bVar2) {
      pbVar3 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 **)(this + 0x50);
    }
    uVar1 = (ulong)((byte)this[0x40] >> 1);
    if (bVar2) {
      uVar1 = *(ulong *)(this + 0x48);
    }
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x28) = pbVar3;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x30) = pbVar3;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x38) = pbVar3 + uVar1;
    if (((byte)this[0x60] & 3) != 0) {
      if (uVar5 >> 0x1f != 0) {
                    /* try { // try from 004c712c to 005c7143 has its CatchHandler @ 004c7400 */
        lVar4 = ((uVar5 - 0x80000000) / 0x7fffffff) * 0x80000000 - (uVar5 - 0x80000000) / 0x7fffffff
        ;
                    /* try { // try from 004c7144 to 005c71c3 has its CatchHandler @ 004c6eb0 */
        pbVar3 = pbVar3 + lVar4 + 0x7fffffff;
        uVar5 = (uVar5 - lVar4) - 0x7fffffff;
        *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
         (this + 0x30) = pbVar3;
      }
      if (uVar5 != 0) {
        *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
         (this + 0x30) = pbVar3 + (uVar5 & 0xffffffff);
      }
    }
  }
  return;
}


// ==== 0045d784  str_to_bool  size=884

/* folly::detail::str_to_bool(folly::Range<char const*>*) */

ulong folly::detail::str_to_bool(Range *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  byte *pbVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  byte bVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  
  pbVar1 = *(byte **)param_1;
  pbVar2 = *(byte **)(param_1 + 8);
  if (pbVar1 < pbVar2) {
    lVar5 = 0;
    uVar9 = 0x100;
    do {
      bVar12 = pbVar1[lVar5];
      uVar15 = (uint)bVar12;
      if ((4 < uVar15 - 9) && (uVar15 != 0x20)) {
                    /* try { // try from 0045d7cc to 0055d7d7 has its CatchHandler @ 0045d8d4 */
        uVar11 = 0;
        lVar6 = ((long)pbVar2 - (long)pbVar1) - lVar5;
        uVar9 = 0x400;
                    /* try { // try from 0045d7d8 to 0055d843 has its CatchHandler @ 0045d780 */
        uVar13 = 2;
        iVar7 = (int)(char)bVar12;
        if ('X' < (char)bVar12) {
          if ((char)bVar12 < 'o') {
            if (iVar7 != 0x59) {
              if (iVar7 == 0x66) goto LAB_0045da84;
              if (iVar7 == 0x6e) goto LAB_0045d91c;
              goto LAB_0045da6c;
            }
          }
          else {
            if (bVar12 == 0x6f) goto LAB_0045d968;
            if (iVar7 == 0x74) {
LAB_0045d9b8:
                    /* try { // try from 0045d9b8 to 0055da3f has its CatchHandler @ 0045d96c */
              lVar10 = 0;
              bVar12 = 0x74;
              pbVar8 = pbVar1 + lVar5 + 4;
              goto LAB_0045d9d0;
            }
            if (iVar7 != 0x79) goto LAB_0045da6c;
          }
                    /* catch() { ... } // from try @ 0045d844 with catch @ 0045d8d0 */
                    /* catch() { ... } // from try @ 0045d7cc with catch @ 0045d8d4 */
          lVar10 = 0;
          bVar12 = 0x79;
          pbVar8 = pbVar1 + lVar5 + 3;
          goto LAB_0045d8e8;
        }
        if (0x4d < iVar7) {
          if (iVar7 != 0x4e) {
            if (iVar7 != 0x4f) {
              if (iVar7 == 0x54) goto LAB_0045d9b8;
              goto LAB_0045da6c;
            }
LAB_0045d968:
                    /* try { // try from 0045d96c to 0055d9a7 has its CatchHandler @ 0045d96c
                       catch() { ... } // from try @ 0045d96c with catch @ 0045d96c
                       catch() { ... } // from try @ 0045d9b8 with catch @ 0045d96c */
            lVar10 = 0;
            bVar12 = 0x6f;
            pbVar8 = pbVar1 + lVar5 + 2;
            lVar14 = lVar6;
            goto LAB_0045d984;
          }
LAB_0045d91c:
          lVar10 = 0;
          bVar12 = 0x6e;
          pbVar4 = pbVar1 + lVar5 + 2;
          goto LAB_0045d934;
        }
        if (1 < iVar7 - 0x30U) {
          if (iVar7 != 0x46) goto LAB_0045da6c;
LAB_0045da84:
          lVar10 = 0;
          bVar12 = 0x66;
          pbVar4 = pbVar1 + lVar5 + 5;
          goto LAB_0045da9c;
        }
        pbVar4 = pbVar1 + lVar5;
        if ((pbVar2 <= pbVar4) || (9 < iVar7 - 0x30U)) goto LAB_0045dacc;
        uVar11 = 0;
        uVar9 = 0x300;
        uVar13 = 2;
        goto LAB_0045d81c;
      }
      lVar5 = lVar5 + 1;
    } while ((long)pbVar2 - (long)pbVar1 != lVar5);
LAB_0045da68:
    uVar13 = 2;
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    uVar9 = 0x100;
    uVar13 = 2;
  }
  goto LAB_0045da6c;
                    /* try { // try from 0045d844 to 0055d84b has its CatchHandler @ 0045d8d0 */
                    /* try { // try from 0045d84c to 0055d8ef has its CatchHandler @ 0045d780 */
  while ((uVar11 = (uint)(uVar15 == 0x31), pbVar8 = pbVar2, pbVar2 != pbVar4 &&
         (uVar15 = (uint)*pbVar4, pbVar8 = pbVar4, (int)(char)*pbVar4 - 0x30U < 10))) {
LAB_0045d81c:
    pbVar4 = pbVar4 + 1;
    bVar3 = uVar11 != 0;
    uVar11 = 0;
    if ((bVar3) || ((uVar15 & 0xfffffffe) != 0x30)) goto LAB_0045da6c;
  }
  goto LAB_0045dae0;
  while( true ) {
    bVar12 = "HmdTelemetry_Enter_VR_From_Don"[lVar10 + 0x1d];
    lVar10 = lVar10 + 1;
                    /* try { // try from 0045d9a8 to 0055d9b7 has its CatchHandler @ 0045da08 */
    lVar14 = lVar14 + -1;
    if (lVar10 == 2) break;
LAB_0045d984:
    if ((lVar14 == 0) || ((pbVar1[lVar5 + lVar10] | 0x20) != bVar12)) {
      lVar10 = 0;
      bVar12 = 0x6f;
      uVar9 = 0x400;
      pbVar4 = pbVar1 + lVar5 + 3;
      goto LAB_0045da34;
    }
  }
  goto LAB_0045da0c;
  while( true ) {
    bVar12 = "hmd_doff"[lVar10 + 6];
    lVar10 = lVar10 + 1;
    lVar6 = lVar6 + -1;
    if (lVar10 == 3) break;
LAB_0045da34:
    if ((lVar6 == 0) || ((pbVar1[lVar5 + lVar10] | 0x20) != bVar12)) goto LAB_0045da68;
  }
  goto LAB_0045dacc;
  while( true ) {
    bVar12 = "IsContextPriorityExtensionPresent: true"[lVar10 + 0x24];
    lVar10 = lVar10 + 1;
    lVar6 = lVar6 + -1;
    if (lVar10 == 4) break;
LAB_0045d9d0:
    if ((lVar6 == 0) || ((pbVar1[lVar5 + lVar10] | 0x20) != bVar12)) goto LAB_0045da04;
  }
  goto LAB_0045da0c;
  while( true ) {
    bVar12 = "IsContextPriorityExtensionPresent: false"[lVar10 + 0x24];
    lVar10 = lVar10 + 1;
    lVar6 = lVar6 + -1;
    if (lVar10 == 5) break;
LAB_0045da9c:
                    /* try { // try from 0045da9c to 0055daeb has its CatchHandler @ 0045da9c
                       catch() { ... } // from try @ 0045da9c with catch @ 0045da9c
                       catch() { ... } // from try @ 0045db04 with catch @ 0045da9c */
    if ((lVar6 == 0) || ((pbVar1[lVar5 + lVar10] | 0x20) != bVar12)) goto LAB_0045dad4;
  }
  goto LAB_0045dacc;
  while( true ) {
    bVar12 = "MrPassthroughColorMapMonoToMono"[lVar10 + 0x1e];
    lVar10 = lVar10 + 1;
    lVar6 = lVar6 + -1;
    if (lVar10 == 2) break;
LAB_0045d934:
    if ((lVar6 == 0) || ((pbVar1[lVar5 + lVar10] | 0x20) != bVar12)) goto LAB_0045dad4;
  }
LAB_0045dacc:
  uVar11 = 0;
  pbVar8 = pbVar4;
  goto LAB_0045dae0;
LAB_0045dad4:
  uVar11 = 0;
  pbVar8 = pbVar1 + lVar5 + 1;
  goto LAB_0045dae0;
LAB_0045da04:
                    /* catch() { ... } // from try @ 0045d9a8 with catch @ 0045da08 */
  pbVar8 = pbVar1 + lVar5 + 1;
  goto LAB_0045da0c;
  while( true ) {
    bVar12 = (&DAT_00216ac7)[lVar10];
    lVar10 = lVar10 + 1;
    lVar6 = lVar6 + -1;
    if (lVar10 == 3) break;
LAB_0045d8e8:
    if ((lVar6 == 0) || ((pbVar1[lVar5 + lVar10] | 0x20) != bVar12)) goto LAB_0045da04;
  }
LAB_0045da0c:
  uVar11 = 1;
LAB_0045dae0:
  uVar9 = 0;
  uVar13 = 1;
  *(byte **)param_1 = pbVar8;
                    /* try { // try from 0045daec to 0055db03 has its CatchHandler @ 0045db5c */
LAB_0045da6c:
  return uVar9 | uVar13 | (ulong)uVar11 << 0x10;
}


// ==== 0045a3dc  str_to_floating<double>  size=812

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* folly::Expected<double, folly::ConversionCode>
   folly::detail::str_to_floating<double>(folly::Range<char const*>*) */

undefined1  [16] folly::detail::str_to_floating<double>(Range *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  byte bVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 0045a404 to 0055a447 has its CatchHandler @ 0045ab18 */
  if (((str_to_floating<double>(folly::Range<char_const*>*)::conv & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&str_to_floating<double>(folly::Range<char_const*>*)::conv),
     iVar4 != 0)) {
    str_to_floating<double>(folly::Range<char_const*>*)::conv = 0xc;
    DAT_0054bc40 = 0;
    DAT_0054bc48 = 0;
    uRam000000000054bc38 = 0x7ff8000000000000;
    _DAT_0054bc30 = 0;
    DAT_0054bc50 = 0;
    __cxa_guard_release(&str_to_floating<double>(folly::Range<char_const*>*)::conv);
  }
  pcVar1 = *(char **)param_1;
  if (pcVar1 != *(char **)(param_1 + 8)) {
    dVar13 = (double)double_conversion::StringToDoubleConverter::StringToDouble
                               ((StringToDoubleConverter *)
                                &str_to_floating<double>(folly::Range<char_const*>*)::conv,pcVar1,
                                (int)*(char **)(param_1 + 8) - (int)pcVar1,(int *)&local_4c);
    uVar11 = local_4c;
    if (NAN(dVar13)) {
      lVar5 = *(long *)param_1;
                    /* try { // try from 0045a574 to 0055a57b has its CatchHandler @ 0045ab10 */
      dVar13 = 0.0;
      if (lVar5 != *(long *)(param_1 + 8)) {
        uVar8 = 0;
        uVar10 = *(long *)(param_1 + 8) - lVar5;
        uVar12 = 0x100;
        uVar6 = 2;
        do {
          if ((4 < *(byte *)(lVar5 + uVar8) - 9) && (*(byte *)(lVar5 + uVar8) != 0x20)) {
            uVar12 = uVar10 - uVar8;
            if (uVar12 == 0) goto LAB_0045a4e4;
            pbVar7 = (byte *)(lVar5 + uVar8);
            bVar2 = *pbVar7;
            bVar9 = bVar2;
            if (bVar2 == 0x2d) {
              if (uVar10 - 1 != uVar8) {
                pbVar7 = (byte *)(lVar5 + uVar8 + 1);
                uVar12 = ~uVar8 + uVar10;
                bVar9 = *pbVar7;
                goto LAB_0045a5f8;
              }
LAB_0045a6d0:
              uVar12 = 0x900;
              goto LAB_0045a4e8;
            }
LAB_0045a5f8:
            if ((bVar9 | 0x20) == 0x6e) {
              if (((uVar12 < 3) || ((pbVar7[1] & 0xdf) != 0x41)) || ((pbVar7[2] & 0xdf) != 0x4e))
              goto LAB_0045a6d0;
              dVar14 = NAN;
LAB_0045a6dc:
              lVar5 = 3;
            }
            else {
                    /* try { // try from 0045a620 to 0055a6cf has its CatchHandler @ 0045ab6c */
              if ((((bVar9 | 0x20) != 0x69) || (uVar12 < 3)) ||
                 (((pbVar7[1] & 0xdf) != 0x4e || ((pbVar7[2] & 0xdf) != 0x46)))) goto LAB_0045a6d0;
              if (((uVar12 < 8) || ((pbVar7[3] & 0xdf) != 0x49)) ||
                 (((pbVar7[4] & 0xdf) != 0x4e ||
                  ((((pbVar7[5] & 0xdf) != 0x49 || ((pbVar7[6] & 0xdf) != 0x54)) ||
                   ((pbVar7[7] & 0xdf) != 0x59)))))) {
                dVar14 = INFINITY;
                goto LAB_0045a6dc;
              }
              dVar14 = INFINITY;
              lVar5 = 8;
            }
            uVar12 = 0;
            dVar13 = -dVar14;
            if (bVar2 != 0x2d) {
              dVar13 = dVar14;
            }
                    /* try { // try from 0045a6f8 to 0055a70b has its CatchHandler @ 0045ab4c */
            uVar6 = 1;
            *(byte **)param_1 = pbVar7 + lVar5;
            break;
          }
          uVar8 = uVar8 + 1;
                    /* try { // try from 0045a5a8 to 0055a607 has its CatchHandler @ 0045ab14 */
        } while (uVar10 != uVar8);
        goto LAB_0045a4ec;
      }
    }
    else {
      uVar12 = (ulong)local_4c;
                    /* try { // try from 0045a464 to 0055a46f has its CatchHandler @ 0045ab6c */
      if ((local_4c != 0) &&
         ((dVar13 != 0.0 ||
          (iVar4 = isspace((uint)*(byte *)((long)(int)local_4c + *(long *)param_1 + -1)), iVar4 == 0
          )))) {
        lVar5 = *(long *)param_1;
                    /* try { // try from 0045a478 to 0055a487 has its CatchHandler @ 0045aaec */
        if (1 < (int)uVar11) {
          bVar2 = *(byte *)(lVar5 + uVar12 + -1);
                    /* try { // try from 0045a490 to 0055a49f has its CatchHandler @ 0045aae8 */
          if ((bVar2 == 0x2d) || (bVar2 == 0x2b)) {
            uVar11 = uVar11 - 1;
            bVar2 = *(byte *)(lVar5 + uVar12 + -2);
            local_4c = uVar11;
          }
          if ((bVar2 | 0x20) == 0x65) {
            uVar11 = uVar11 - 1;
            local_4c = uVar11;
          }
        }
                    /* try { // try from 0045a4b8 to 0055a4bf has its CatchHandler @ 0045ab6c */
        if ((ulong)(*(long *)(param_1 + 8) - lVar5) < (ulong)(long)(int)uVar11) {
                    /* try { // try from 0045a520 to 0055a537 has its CatchHandler @ 0045ab6c */
                    /* WARNING: Subroutine does not return */
          throw_exception_<std::out_of_range,char_const*>("index out of range");
        }
        uVar12 = 0;
        *(long *)param_1 = lVar5 + (int)uVar11;
        uVar6 = 1;
        goto LAB_0045a4ec;
      }
    }
  }
LAB_0045a4e4:
  uVar12 = 0x100;
LAB_0045a4e8:
  dVar13 = 0.0;
  uVar6 = 2;
LAB_0045a4ec:
                    /* try { // try from 0045a4f8 to 0055a507 has its CatchHandler @ 0045aaf0 */
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar15._0_8_ = uVar12 | uVar6;
  auVar15._8_8_ = dVar13;
  return auVar15;
}


// ==== 0045a0a8  str_to_floating<float>  size=816

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* folly::Expected<float, folly::ConversionCode>
   folly::detail::str_to_floating<float>(folly::Range<char const*>*) */

ulong folly::detail::str_to_floating<float>(Range *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  byte bVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  float fVar14;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 0045a0d8 to 0055a183 has its CatchHandler @ 00459e30 */
  if (((str_to_floating<float>(folly::Range<char_const*>*)::conv & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&str_to_floating<float>(folly::Range<char_const*>*)::conv),
     iVar4 != 0)) {
    str_to_floating<float>(folly::Range<char_const*>*)::conv = 0xc;
    DAT_0054bc08 = 0;
    DAT_0054bc10 = 0;
    uRam000000000054bc00 = 0x7ff8000000000000;
    _DAT_0054bbf8 = 0;
    DAT_0054bc18 = 0;
    __cxa_guard_release(&str_to_floating<float>(folly::Range<char_const*>*)::conv);
  }
  pcVar1 = *(char **)param_1;
  if (pcVar1 != *(char **)(param_1 + 8)) {
    fVar14 = (float)double_conversion::StringToDoubleConverter::StringToFloat
                              ((StringToDoubleConverter *)
                               &str_to_floating<float>(folly::Range<char_const*>*)::conv,pcVar1,
                               (int)*(char **)(param_1 + 8) - (int)pcVar1,(int *)&local_4c);
    uVar12 = local_4c;
    if (NAN(fVar14)) {
      lVar6 = *(long *)param_1;
      fVar14 = 0.0;
      if (lVar6 != *(long *)(param_1 + 8)) {
                    /* try { // try from 0045a250 to 0055a297 has its CatchHandler @ 0045ab70 */
        uVar9 = 0;
        uVar11 = *(long *)(param_1 + 8) - lVar6;
        uVar13 = 0x100;
        uVar7 = 2;
        do {
          if ((4 < *(byte *)(lVar6 + uVar9) - 9) && (*(byte *)(lVar6 + uVar9) != 0x20)) {
            uVar13 = uVar11 - uVar9;
            if (uVar13 == 0) goto LAB_0045a1b0;
            pbVar8 = (byte *)(lVar6 + uVar9);
            bVar2 = *pbVar8;
            bVar10 = bVar2;
            if (bVar2 == 0x2d) {
              if (uVar11 - 1 != uVar9) {
                    /* try { // try from 0045a2ac to 0055a2d7 has its CatchHandler @ 0045ab6c */
                pbVar8 = (byte *)(lVar6 + uVar9 + 1);
                uVar13 = ~uVar9 + uVar11;
                bVar10 = *pbVar8;
                goto LAB_0045a2c8;
              }
LAB_0045a3a0:
              uVar13 = 0x900;
                    /* try { // try from 0045a3a4 to 0055a3b3 has its CatchHandler @ 0045aacc */
              goto LAB_0045a1b4;
            }
LAB_0045a2c8:
            if ((bVar10 | 0x20) == 0x6e) {
                    /* try { // try from 0045a38c to 0055a39b has its CatchHandler @ 0045aae4 */
              if (((uVar13 < 3) || ((pbVar8[1] & 0xdf) != 0x41)) || ((pbVar8[2] & 0xdf) != 0x4e))
              goto LAB_0045a3a0;
              fVar5 = NAN;
LAB_0045a3ac:
              lVar6 = 3;
            }
            else {
              if ((((bVar10 | 0x20) != 0x69) || (uVar13 < 3)) ||
                 (((pbVar8[1] & 0xdf) != 0x4e || ((pbVar8[2] & 0xdf) != 0x46)))) goto LAB_0045a3a0;
                    /* try { // try from 0045a320 to 0055a327 has its CatchHandler @ 0045ab50 */
                    /* try { // try from 0045a344 to 0055a37b has its CatchHandler @ 0045ab54 */
              if (((uVar13 < 8) || ((pbVar8[3] & 0xdf) != 0x49)) ||
                 (((pbVar8[4] & 0xdf) != 0x4e ||
                  ((((pbVar8[5] & 0xdf) != 0x49 || ((pbVar8[6] & 0xdf) != 0x54)) ||
                   ((pbVar8[7] & 0xdf) != 0x59)))))) {
                fVar5 = INFINITY;
                goto LAB_0045a3ac;
              }
              fVar5 = INFINITY;
              lVar6 = 8;
            }
            uVar13 = 0;
            fVar14 = -fVar5;
            if (bVar2 != 0x2d) {
              fVar14 = fVar5;
            }
            uVar7 = 1;
            *(byte **)param_1 = pbVar8 + lVar6;
            break;
          }
          uVar9 = uVar9 + 1;
        } while (uVar11 != uVar9);
        goto LAB_0045a1b8;
      }
    }
    else {
      uVar13 = (ulong)local_4c;
                    /* catch() { ... } // from try @ 00459f50 with catch @ 0045a12c */
                    /* catch() { ... } // from try @ 00459f20 with catch @ 0045a130 */
                    /* catch() { ... } // from try @ 0045a090 with catch @ 0045a134 */
                    /* catch() { ... } // from try @ 00459ec4 with catch @ 0045a138 */
      if ((local_4c != 0) &&
         ((fVar14 != 0.0 ||
          (iVar4 = isspace((uint)*(byte *)((long)(int)local_4c + *(long *)param_1 + -1)), iVar4 == 0
          )))) {
                    /* catch() { ... } // from try @ 0045a024 with catch @ 0045a13c */
        lVar6 = *(long *)param_1;
        if (1 < (int)uVar12) {
          bVar2 = *(byte *)(lVar6 + uVar13 + -1);
                    /* catch() { ... } // from try @ 00459ff0 with catch @ 0045a158 */
          if ((bVar2 == 0x2d) || (bVar2 == 0x2b)) {
            uVar12 = uVar12 - 1;
            bVar2 = *(byte *)(lVar6 + uVar13 + -2);
            local_4c = uVar12;
          }
          if ((bVar2 | 0x20) == 0x65) {
            uVar12 = uVar12 - 1;
            local_4c = uVar12;
          }
        }
                    /* try { // try from 0045a184 to 0055a24f has its CatchHandler @ 0045a184
                       catch() { ... } // from try @ 0045a184 with catch @ 0045a184
                       catch() { ... } // from try @ 0045aabc with catch @ 0045a184 */
        if ((ulong)(*(long *)(param_1 + 8) - lVar6) < (ulong)(long)(int)uVar12) {
                    /* WARNING: Subroutine does not return */
          throw_exception_<std::out_of_range,char_const*>("index out of range");
        }
        uVar13 = 0;
        *(long *)param_1 = lVar6 + (int)uVar12;
        uVar7 = 1;
        goto LAB_0045a1b8;
      }
    }
  }
LAB_0045a1b0:
  uVar13 = 0x100;
LAB_0045a1b4:
  fVar14 = 0.0;
  uVar7 = 2;
LAB_0045a1b8:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13 | uVar7 | (ulong)(uint)fVar14 << 0x20;
}


// ==== 0045c3a4  str_to_integral<char>  size=544

/* folly::Expected<char, folly::ConversionCode>
   folly::detail::str_to_integral<char>(folly::Range<char const*>*) */

ulong folly::detail::str_to_integral<char>(Range *param_1)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined2 local_40;
  char local_3e;
  long local_38;
  
                    /* catch() { ... } // from try @ 0045c35c with catch @ 0045c3b4 */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  pbVar5 = *(byte **)param_1;
  pbVar8 = *(byte **)(param_1 + 8);
  if (pbVar5 < pbVar8) {
    uVar6 = 1;
    uVar7 = 2;
    do {
      bVar2 = *pbVar5;
      if ((4 < bVar2 - 9) && (bVar2 != 0x20)) {
        if ((int)(char)bVar2 - 0x30U < 10) {
          bVar4 = false;
        }
        else {
          if ((char)bVar2 == 0x2d) {
            bVar4 = true;
          }
          else {
            if (bVar2 != 0x2b) {
              uVar6 = 6;
              goto LAB_0045c5b4;
            }
            bVar4 = false;
          }
          pbVar5 = pbVar5 + 1;
        }
        if (pbVar8 <= pbVar5) {
          uVar9 = 0;
          uVar7 = 2;
          uVar6 = 2;
          goto LAB_0045c500;
        }
        if (9 < (int)(char)*pbVar5 - 0x30U) {
          uVar6 = 5;
          goto LAB_0045c5b4;
        }
        pbVar10 = pbVar5 + 1;
        pbVar11 = pbVar10;
        if (pbVar8 <= pbVar10) goto LAB_0045c488;
        goto LAB_0045c468;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar8 != pbVar5);
    uVar9 = 0;
    goto LAB_0045c500;
  }
  uVar6 = 1;
  goto LAB_0045c5b4;
  while (pbVar10 = pbVar10 + 1, pbVar11 = pbVar8, pbVar8 != pbVar10) {
LAB_0045c468:
                    /* try { // try from 0045c46c to 0055c5e7 has its CatchHandler @ 0045c46c
                       catch() { ... } // from try @ 0045c46c with catch @ 0045c46c
                       catch() { ... } // from try @ 0045c5f0 with catch @ 0045c46c
                       catch() { ... } // from try @ 0045c63c with catch @ 0045c46c */
    pbVar11 = pbVar10;
    if (9 < (int)(char)*pbVar10 - 0x30U) break;
  }
LAB_0045c488:
  uVar7 = digits_to<unsigned_char>((char *)pbVar5,(char *)pbVar11);
  uVar1 = (uint)uVar7 & 0xff;
  local_3e = (char)(uVar7 >> 0x10);
  local_40 = (undefined2)uVar7;
  if (uVar1 == 1) {
    FUN_00454f4c(&local_40);
    uVar9 = (ulong)local_3e;
    if (bVar4) {
      uVar9 = (ulong)(uint)(int)-local_3e;
      if (-local_3e < 1) {
LAB_0045c4dc:
        if ((ulong)(*(long *)(param_1 + 8) - *(long *)param_1) <
            (ulong)((long)pbVar11 - *(long *)param_1)) {
                    /* WARNING: Subroutine does not return */
          throw_exception_<std::out_of_range,char_const*>("index out of range");
        }
        uVar6 = 0;
        uVar7 = 1;
        *(byte **)param_1 = pbVar11;
      }
      else {
        uVar9 = 0;
        uVar7 = 2;
        uVar6 = 8;
      }
    }
    else {
      if (-1 < local_3e) goto LAB_0045c4dc;
      uVar9 = 0;
      uVar7 = 2;
      uVar6 = 7;
    }
    uVar9 = uVar9 & 0xff;
    goto LAB_0045c500;
  }
  if (uVar1 != 2) {
                    /* WARNING: Subroutine does not return */
    throw_exception_<folly::BadExpectedAccess<void>>();
  }
  uVar6 = 7;
  if (bVar4) {
    uVar6 = 8;
  }
  if (((uint)uVar7 >> 8 & 0xff) != 7) {
    uVar6 = uVar7 >> 8;
  }
LAB_0045c5b4:
  uVar9 = 0;
  uVar7 = 2;
LAB_0045c500:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (uVar6 & 0xff) << 8 | uVar9 << 0x10 | uVar7;
}


// ==== 0045cce0  str_to_integral<int>  size=548

/* folly::Expected<int, folly::ConversionCode> folly::detail::str_to_integral<int>(folly::Range<char
   const*>*) */

ulong folly::detail::str_to_integral<int>(Range *param_1)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined8 local_40;
  long local_38;
  
                    /* try { // try from 0045ccf4 to 0055cd67 has its CatchHandler @ 0045ccf4
                       catch() { ... } // from try @ 0045ccf4 with catch @ 0045ccf4
                       catch() { ... } // from try @ 0045cd7c with catch @ 0045ccf4 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pbVar4 = *(byte **)param_1;
  pbVar6 = *(byte **)(param_1 + 8);
  if (pbVar4 < pbVar6) {
    iVar8 = 1;
    uVar9 = 2;
    do {
      bVar1 = *pbVar4;
      if ((4 < bVar1 - 9) && (bVar1 != 0x20)) {
        if ((int)(char)bVar1 - 0x30U < 10) {
          bVar3 = false;
        }
        else {
          if ((char)bVar1 == 0x2d) {
            bVar3 = true;
                    /* try { // try from 0045cd68 to 0055cd7b has its CatchHandler @ 0045ce44 */
          }
          else {
            if (bVar1 != 0x2b) {
              iVar8 = 6;
              goto LAB_0045cef4;
            }
            bVar3 = false;
          }
                    /* try { // try from 0045cd7c to 0055ce7f has its CatchHandler @ 0045ccf4 */
          pbVar4 = pbVar4 + 1;
        }
        if (pbVar6 <= pbVar4) {
          uVar7 = 0;
          uVar9 = 2;
          iVar8 = 2;
          goto LAB_0045ce3c;
        }
        if (9 < (int)(char)*pbVar4 - 0x30U) {
          iVar8 = 5;
          goto LAB_0045cef4;
        }
        pbVar10 = pbVar4 + 1;
        pbVar11 = pbVar10;
        if (pbVar6 <= pbVar10) goto LAB_0045cdc4;
        goto LAB_0045cda4;
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar6 != pbVar4);
    uVar7 = 0;
    goto LAB_0045ce3c;
  }
  iVar8 = 1;
  goto LAB_0045cef4;
  while (pbVar10 = pbVar10 + 1, pbVar11 = pbVar6, pbVar6 != pbVar10) {
LAB_0045cda4:
    pbVar11 = pbVar10;
    if (9 < (int)(char)*pbVar10 - 0x30U) break;
  }
LAB_0045cdc4:
  local_40 = digits_to<unsigned_int>((char *)pbVar4,(char *)pbVar11);
  uVar5 = (uint)local_40 & 0xff;
  if (uVar5 == 1) {
    FUN_00454f4c(&local_40);
    if (bVar3) {
      uVar5 = -local_40._4_4_;
      if (0 < (int)-local_40._4_4_) {
        uVar7 = 0;
        uVar9 = 2;
        iVar8 = 8;
        goto LAB_0045ce3c;
      }
    }
    else {
      uVar5 = local_40._4_4_;
      if (local_40 < 0) {
        uVar7 = 0;
        uVar9 = 2;
        iVar8 = 7;
        goto LAB_0045ce3c;
      }
    }
    if ((ulong)(*(long *)(param_1 + 8) - *(long *)param_1) <
        (ulong)((long)pbVar11 - *(long *)param_1)) {
                    /* WARNING: Subroutine does not return */
      throw_exception_<std::out_of_range,char_const*>("index out of range");
    }
    iVar8 = 0;
    uVar7 = (ulong)uVar5 << 0x20;
    uVar9 = 1;
    *(byte **)param_1 = pbVar11;
    goto LAB_0045ce3c;
  }
  if (uVar5 != 2) {
                    /* WARNING: Subroutine does not return */
    throw_exception_<folly::BadExpectedAccess<void>>();
  }
  iVar8 = 7;
  if (bVar3) {
    iVar8 = 8;
  }
  if (((uint)local_40 >> 8 & 0xff) != 7) {
    iVar8 = (int)((ulong)local_40 >> 8);
  }
LAB_0045cef4:
  uVar7 = 0;
  uVar9 = 2;
LAB_0045ce3c:
                    /* catch() { ... } // from try @ 0045cd68 with catch @ 0045ce44 */
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (ulong)(uint)(iVar8 << 8) & 0xff00 | uVar9 | uVar7;
}


// ==== 0045d07c  str_to_integral<long>  size=536

/* folly::Expected<long, folly::ConversionCode>
   folly::detail::str_to_integral<long>(folly::Range<char const*>*) */

uint folly::detail::str_to_integral<long>(Range *param_1)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 local_48 [16];
  long local_38;
  
  auVar4._8_8_ = local_48._8_8_;
  auVar4._0_8_ = local_48._0_8_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pbVar5 = *(byte **)param_1;
  pbVar6 = *(byte **)(param_1 + 8);
  if (pbVar5 < pbVar6) {
    uVar7 = 1;
    uVar8 = 2;
    do {
      bVar1 = *pbVar5;
      if ((4 < bVar1 - 9) && (bVar1 != 0x20)) {
        if ((int)(char)bVar1 - 0x30U < 10) {
          bVar3 = false;
        }
        else {
          if ((char)bVar1 == 0x2d) {
            bVar3 = true;
          }
          else {
            if (bVar1 != 0x2b) {
              uVar7 = 6;
              goto LAB_0045d284;
            }
            bVar3 = false;
          }
          pbVar5 = pbVar5 + 1;
        }
        if (pbVar5 < pbVar6) {
          if (9 < (int)(char)*pbVar5 - 0x30U) {
            uVar7 = 5;
            goto LAB_0045d284;
          }
          pbVar9 = pbVar5 + 1;
          pbVar10 = pbVar9;
          if (pbVar6 <= pbVar9) goto LAB_0045d160;
          goto LAB_0045d140;
        }
        uVar8 = 2;
        uVar7 = 2;
        local_48 = auVar4;
        break;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar6 != pbVar5);
    goto LAB_0045d1d0;
  }
  uVar7 = 1;
  goto LAB_0045d284;
  while (pbVar9 = pbVar9 + 1, pbVar10 = pbVar6, pbVar6 != pbVar9) {
LAB_0045d140:
    pbVar10 = pbVar9;
    if (9 < (int)(char)*pbVar9 - 0x30U) break;
  }
LAB_0045d160:
  local_48 = digits_to<unsigned_long>((char *)pbVar5,(char *)pbVar10);
  uVar7 = local_48._0_4_ & 0xff;
  if (uVar7 == 1) {
    FUN_00454f4c(local_48);
    if (bVar3) {
      if (local_48._8_8_ != 0 && -1 < (long)-local_48._8_8_) {
        uVar8 = 2;
        uVar7 = 8;
        goto LAB_0045d1d0;
      }
    }
    else if ((long)local_48._8_8_ < 0) {
      uVar8 = 2;
      uVar7 = 7;
      goto LAB_0045d1d0;
    }
    if ((ulong)(*(long *)(param_1 + 8) - *(long *)param_1) <
        (ulong)((long)pbVar10 - *(long *)param_1)) {
                    /* WARNING: Subroutine does not return */
      throw_exception_<std::out_of_range,char_const*>("index out of range");
    }
    uVar7 = 0;
    uVar8 = 1;
    *(byte **)param_1 = pbVar10;
    goto LAB_0045d1d0;
  }
  if (uVar7 != 2) {
                    /* WARNING: Subroutine does not return */
    throw_exception_<folly::BadExpectedAccess<void>>();
  }
  uVar7 = 7;
  if (bVar3) {
    uVar7 = 8;
  }
  if ((local_48._0_4_ >> 8 & 0xff) != 7) {
    uVar7 = local_48._1_4_;
  }
LAB_0045d284:
  uVar8 = 2;
LAB_0045d1d0:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (uVar7 & 0xff) << 8 | uVar8;
}


// ==== 0045d400  str_to_integral<long_long>  size=536

/* folly::Expected<long long, folly::ConversionCode> folly::detail::str_to_integral<long
   long>(folly::Range<char const*>*) */

uint folly::detail::str_to_integral<long_long>(Range *param_1)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 local_48 [16];
  long local_38;
  
  auVar4._8_8_ = local_48._8_8_;
  auVar4._0_8_ = local_48._0_8_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pbVar5 = *(byte **)param_1;
  pbVar6 = *(byte **)(param_1 + 8);
  if (pbVar5 < pbVar6) {
    uVar7 = 1;
    uVar8 = 2;
    do {
      bVar1 = *pbVar5;
      if ((4 < bVar1 - 9) && (bVar1 != 0x20)) {
        if ((int)(char)bVar1 - 0x30U < 10) {
          bVar3 = false;
        }
        else {
          if ((char)bVar1 == 0x2d) {
            bVar3 = true;
          }
          else {
            if (bVar1 != 0x2b) {
              uVar7 = 6;
              goto LAB_0045d608;
            }
                    /* try { // try from 0045d498 to 0055d5eb has its CatchHandler @ 0045d498
                       catch() { ... } // from try @ 0045d498 with catch @ 0045d498
                       catch() { ... } // from try @ 0045d5f8 with catch @ 0045d498
                       catch() { ... } // from try @ 0045d634 with catch @ 0045d498 */
            bVar3 = false;
          }
          pbVar5 = pbVar5 + 1;
        }
        if (pbVar5 < pbVar6) {
          if (9 < (int)(char)*pbVar5 - 0x30U) {
            uVar7 = 5;
            goto LAB_0045d608;
          }
          pbVar9 = pbVar5 + 1;
          pbVar10 = pbVar9;
          if (pbVar6 <= pbVar9) goto LAB_0045d4e4;
          goto LAB_0045d4c4;
        }
        uVar8 = 2;
        uVar7 = 2;
        local_48 = auVar4;
        break;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar6 != pbVar5);
    goto LAB_0045d554;
  }
  uVar7 = 1;
  goto LAB_0045d608;
  while (pbVar9 = pbVar9 + 1, pbVar10 = pbVar6, pbVar6 != pbVar9) {
LAB_0045d4c4:
    pbVar10 = pbVar9;
    if (9 < (int)(char)*pbVar9 - 0x30U) break;
  }
LAB_0045d4e4:
  local_48 = digits_to<unsigned_long_long>((char *)pbVar5,(char *)pbVar10);
  uVar7 = local_48._0_4_ & 0xff;
  if (uVar7 == 1) {
    FUN_00454f4c(local_48);
    if (bVar3) {
      if (local_48._8_8_ != 0 && -1 < (long)-local_48._8_8_) {
        uVar8 = 2;
        uVar7 = 8;
        goto LAB_0045d554;
      }
    }
    else if ((long)local_48._8_8_ < 0) {
      uVar8 = 2;
                    /* try { // try from 0045d5f8 to 0055d627 has its CatchHandler @ 0045d498 */
      uVar7 = 7;
      goto LAB_0045d554;
    }
    if ((ulong)(*(long *)(param_1 + 8) - *(long *)param_1) <
        (ulong)((long)pbVar10 - *(long *)param_1)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0045d5ec to 0055d5f7 has its CatchHandler @ 0045d764 */
      throw_exception_<std::out_of_range,char_const*>("index out of range");
    }
    uVar7 = 0;
    uVar8 = 1;
    *(byte **)param_1 = pbVar10;
    goto LAB_0045d554;
  }
  if (uVar7 != 2) {
                    /* WARNING: Subroutine does not return */
    throw_exception_<folly::BadExpectedAccess<void>>();
  }
  uVar7 = 7;
  if (bVar3) {
    uVar7 = 8;
  }
  if ((local_48._0_4_ >> 8 & 0xff) != 7) {
    uVar7 = local_48._1_4_;
  }
LAB_0045d608:
  uVar8 = 2;
LAB_0045d554:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (uVar7 & 0xff) << 8 | uVar8;
}


// ==== 0045c964  str_to_integral<short>  size=532

/* folly::Expected<short, folly::ConversionCode>
   folly::detail::str_to_integral<short>(folly::Range<char const*>*) */

uint folly::detail::str_to_integral<short>(Range *param_1)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  byte *pbVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 local_3c;
  long local_38;
  
                    /* try { // try from 0045c964 to 0055c983 has its CatchHandler @ 0045ca68 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0045c984 to 0055c9bb has its CatchHandler @ 0045c924 */
  pbVar4 = *(byte **)param_1;
  pbVar8 = *(byte **)(param_1 + 8);
  if (pbVar4 < pbVar8) {
    do {
      bVar1 = *pbVar4;
                    /* try { // try from 0045c9bc to 0055c9cf has its CatchHandler @ 0045ca30 */
      if ((4 < bVar1 - 9) && (bVar1 != 0x20)) {
        if ((int)(char)bVar1 - 0x30U < 10) {
                    /* try { // try from 0045c9d0 to 0055ca7b has its CatchHandler @ 0045c924 */
          bVar3 = false;
        }
        else {
          if ((char)bVar1 == 0x2d) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
            if (bVar1 != 0x2b) {
              uVar10 = 6;
              goto LAB_0045caf8;
            }
          }
          pbVar4 = pbVar4 + 1;
        }
        if (pbVar8 <= pbVar4) {
                    /* try { // try from 0045cb00 to 0055cc23 has its CatchHandler @ 0045cb00
                       catch() { ... } // from try @ 0045cb00 with catch @ 0045cb00
                       catch() { ... } // from try @ 0045cc30 with catch @ 0045cb00 */
          uVar7 = 0;
          uVar9 = 2;
          uVar10 = 2;
          goto LAB_0045cabc;
        }
        if (9 < (int)(char)*pbVar4 - 0x30U) {
          uVar10 = 5;
          goto LAB_0045caf8;
        }
        pbVar11 = pbVar4 + 1;
        pbVar12 = pbVar11;
        if (pbVar8 <= pbVar11) goto LAB_0045ca40;
        goto LAB_0045ca20;
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar8 != pbVar4);
  }
  uVar10 = 1;
  goto LAB_0045caf8;
                    /* catch() { ... } // from try @ 0045c9bc with catch @ 0045ca30 */
  while (pbVar11 = pbVar11 + 1, pbVar12 = pbVar8, pbVar8 != pbVar11) {
LAB_0045ca20:
    pbVar12 = pbVar11;
    if (9 < (int)(char)*pbVar11 - 0x30U) break;
  }
LAB_0045ca40:
  uVar5 = digits_to<unsigned_short>((char *)pbVar4,(char *)pbVar12);
  local_3c = (uint)uVar5;
  if ((local_3c & 0xff) == 1) {
    FUN_00454f4c(&local_3c);
    iVar6 = (int)local_3c._2_2_;
    if (bVar3) {
                    /* catch() { ... } // from try @ 0045c964 with catch @ 0045ca68 */
      iVar6 = (int)-local_3c._2_2_;
      if (iVar6 < 1) {
LAB_0045ca8c:
        if ((ulong)(*(long *)(param_1 + 8) - *(long *)param_1) <
            (ulong)((long)pbVar12 - *(long *)param_1)) {
                    /* WARNING: Subroutine does not return */
          throw_exception_<std::out_of_range,char_const*>("index out of range");
        }
        uVar10 = 0;
        uVar7 = iVar6 << 0x10;
        uVar9 = 1;
        *(byte **)param_1 = pbVar12;
      }
      else {
        uVar7 = 0;
        uVar9 = 2;
        uVar10 = 0x800;
      }
    }
    else {
      if (-1 < iVar6) goto LAB_0045ca8c;
      uVar7 = 0;
      uVar9 = 2;
      uVar10 = 0x700;
    }
    uVar10 = uVar10 >> 8;
    goto LAB_0045cabc;
  }
  if ((local_3c & 0xff) != 2) {
                    /* WARNING: Subroutine does not return */
    throw_exception_<folly::BadExpectedAccess<void>>();
  }
  uVar10 = 7;
  if (bVar3) {
    uVar10 = 8;
  }
  if ((local_3c >> 8 & 0xff) != 7) {
    uVar10 = (uint)((ulong)uVar5 >> 8) & 0xffffff;
  }
LAB_0045caf8:
  uVar7 = 0;
  uVar9 = 2;
LAB_0045cabc:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9 | (uVar10 & 0xff) << 8 | uVar7;
}


// ==== 0045c5cc  str_to_integral<signed_char>  size=544

/* folly::Expected<signed char, folly::ConversionCode> folly::detail::str_to_integral<signed
   char>(folly::Range<char const*>*) */

ulong folly::detail::str_to_integral<signed_char>(Range *param_1)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined2 local_40;
  char local_3e;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 0045c5e8 to 0055c5ef has its CatchHandler @ 0045c6a0 */
                    /* try { // try from 0045c5f0 to 0055c633 has its CatchHandler @ 0045c46c */
  pbVar5 = *(byte **)param_1;
  pbVar8 = *(byte **)(param_1 + 8);
  if (pbVar5 < pbVar8) {
    uVar6 = 1;
    uVar7 = 2;
    do {
      bVar2 = *pbVar5;
      if ((4 < bVar2 - 9) && (bVar2 != 0x20)) {
                    /* try { // try from 0045c634 to 0055c63b has its CatchHandler @ 0045c698 */
                    /* try { // try from 0045c63c to 0055c6db has its CatchHandler @ 0045c46c */
        if ((int)(char)bVar2 - 0x30U < 10) {
          bVar4 = false;
        }
        else {
          if ((char)bVar2 == 0x2d) {
            bVar4 = true;
          }
          else {
            if (bVar2 != 0x2b) {
              uVar6 = 6;
              goto LAB_0045c7dc;
            }
            bVar4 = false;
          }
          pbVar5 = pbVar5 + 1;
        }
        if (pbVar8 <= pbVar5) {
          uVar9 = 0;
          uVar7 = 2;
          uVar6 = 2;
          goto LAB_0045c728;
        }
        if (9 < (int)(char)*pbVar5 - 0x30U) {
                    /* try { // try from 0045c784 to 0055c78f has its CatchHandler @ 0045c8d0 */
          uVar6 = 5;
          goto LAB_0045c7dc;
        }
        pbVar10 = pbVar5 + 1;
        pbVar11 = pbVar10;
        if (pbVar8 <= pbVar10) goto LAB_0045c6b0;
        goto LAB_0045c690;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar8 != pbVar5);
    uVar9 = 0;
    goto LAB_0045c728;
  }
  uVar6 = 1;
  goto LAB_0045c7dc;
                    /* catch() { ... } // from try @ 0045c5e8 with catch @ 0045c6a0 */
  while (pbVar10 = pbVar10 + 1, pbVar11 = pbVar8, pbVar8 != pbVar10) {
LAB_0045c690:
                    /* catch() { ... } // from try @ 0045c634 with catch @ 0045c698 */
    pbVar11 = pbVar10;
    if (9 < (int)(char)*pbVar10 - 0x30U) break;
  }
LAB_0045c6b0:
  uVar7 = digits_to<unsigned_char>((char *)pbVar5,(char *)pbVar11);
  uVar1 = (uint)uVar7 & 0xff;
  local_3e = (char)(uVar7 >> 0x10);
  local_40 = (undefined2)uVar7;
  if (uVar1 == 1) {
    FUN_00454f4c(&local_40);
    uVar9 = (ulong)local_3e;
                    /* try { // try from 0045c6dc to 0055c783 has its CatchHandler @ 0045c6dc
                       catch() { ... } // from try @ 0045c6dc with catch @ 0045c6dc
                       catch() { ... } // from try @ 0045c790 with catch @ 0045c6dc
                       catch() { ... } // from try @ 0045c898 with catch @ 0045c6dc */
    if (bVar4) {
      uVar9 = (ulong)(uint)(int)-local_3e;
      if (-local_3e < 1) {
LAB_0045c704:
        if ((ulong)(*(long *)(param_1 + 8) - *(long *)param_1) <
            (ulong)((long)pbVar11 - *(long *)param_1)) {
                    /* WARNING: Subroutine does not return */
          throw_exception_<std::out_of_range,char_const*>("index out of range");
        }
        uVar6 = 0;
        uVar7 = 1;
        *(byte **)param_1 = pbVar11;
      }
      else {
        uVar9 = 0;
        uVar7 = 2;
        uVar6 = 8;
      }
    }
    else {
      if (-1 < local_3e) goto LAB_0045c704;
      uVar9 = 0;
      uVar7 = 2;
      uVar6 = 7;
    }
    uVar9 = uVar9 & 0xff;
    goto LAB_0045c728;
  }
                    /* try { // try from 0045c790 to 0055c887 has its CatchHandler @ 0045c6dc */
  if (uVar1 != 2) {
                    /* WARNING: Subroutine does not return */
    throw_exception_<folly::BadExpectedAccess<void>>();
  }
  uVar6 = 7;
  if (bVar4) {
    uVar6 = 8;
  }
  if (((uint)uVar7 >> 8 & 0xff) != 7) {
    uVar6 = uVar7 >> 8;
  }
LAB_0045c7dc:
  uVar9 = 0;
  uVar7 = 2;
LAB_0045c728:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (uVar6 & 0xff) << 8 | uVar9 << 0x10 | uVar7;
}


// ==== 0045c7f4  str_to_integral<unsigned_char>  size=360

/* folly::Expected<unsigned char, folly::ConversionCode> folly::detail::str_to_integral<unsigned
   char>(folly::Range<char const*>*) */

uint folly::detail::str_to_integral<unsigned_char>(Range *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 local_40;
  byte local_3e;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pbVar4 = *(byte **)param_1;
  pbVar7 = *(byte **)(param_1 + 8);
  if (pbVar4 < pbVar7) {
    uVar3 = 0x100;
    uVar5 = 2;
    do {
      bVar1 = *pbVar4;
      if ((4 < bVar1 - 9) && (bVar1 != 0x20)) {
        if (9 < (int)(char)bVar1 - 0x30U) {
                    /* try { // try from 0045c924 to 0055c963 has its CatchHandler @ 0045c924
                       catch() { ... } // from try @ 0045c924 with catch @ 0045c924
                       catch() { ... } // from try @ 0045c984 with catch @ 0045c924
                       catch() { ... } // from try @ 0045c9d0 with catch @ 0045c924 */
          uVar3 = 0x500;
          goto LAB_0045c940;
        }
        pbVar8 = pbVar4 + 1;
        pbVar9 = pbVar8;
        if (pbVar7 <= pbVar8) goto LAB_0045c894;
        goto LAB_0045c874;
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar7 != pbVar4);
    uVar6 = 0;
    goto LAB_0045c8e0;
  }
  uVar3 = 0x100;
  goto LAB_0045c940;
                    /* try { // try from 0045c888 to 0055c897 has its CatchHandler @ 0045c908 */
  while (pbVar8 = pbVar8 + 1, pbVar9 = pbVar7, pbVar7 != pbVar8) {
LAB_0045c874:
    pbVar9 = pbVar8;
    if (9 < (int)(char)*pbVar8 - 0x30U) break;
  }
LAB_0045c894:
                    /* try { // try from 0045c898 to 0055c923 has its CatchHandler @ 0045c6dc */
  uVar3 = digits_to<unsigned_char>((char *)pbVar4,(char *)pbVar9);
  local_3e = (byte)(uVar3 >> 0x10);
  local_40 = (undefined2)uVar3;
  if ((uVar3 & 0xff) == 1) {
    FUN_00454f4c(&local_40);
    if ((ulong)(*(long *)(param_1 + 8) - *(long *)param_1) <
        (ulong)((long)pbVar9 - *(long *)param_1)) {
                    /* WARNING: Subroutine does not return */
      throw_exception_<std::out_of_range,char_const*>("index out of range");
    }
                    /* catch() { ... } // from try @ 0045c784 with catch @ 0045c8d0 */
    uVar6 = (uint)local_3e;
    uVar3 = 0;
    *(byte **)param_1 = pbVar9;
    uVar5 = 1;
    goto LAB_0045c8e0;
  }
  if ((uVar3 & 0xff) != 2) {
                    /* WARNING: Subroutine does not return */
    throw_exception_<folly::BadExpectedAccess<void>>();
  }
  uVar3 = uVar3 & 0xffff00;
LAB_0045c940:
  uVar6 = 0;
  uVar5 = 2;
LAB_0045c8e0:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 0045c888 with catch @ 0045c908 */
  return uVar3 & 0xff00 | uVar6 << 0x10 | uVar5;
}


// ==== 0045cf0c  str_to_integral<unsigned_int>  size=360

/* folly::Expected<unsigned int, folly::ConversionCode> folly::detail::str_to_integral<unsigned
   int>(folly::Range<char const*>*) */

ulong folly::detail::str_to_integral<unsigned_int>(Range *param_1)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  pbVar4 = *(byte **)param_1;
  pbVar7 = *(byte **)(param_1 + 8);
  if (pbVar4 < pbVar7) {
    uVar5 = 0x100;
    uVar6 = 2;
    do {
      bVar2 = *pbVar4;
      if ((4 < bVar2 - 9) && (bVar2 != 0x20)) {
        if (9 < (int)(char)bVar2 - 0x30U) {
          uVar5 = 0x500;
          goto LAB_0045d058;
        }
        pbVar9 = pbVar4 + 1;
        pbVar10 = pbVar9;
        if (pbVar7 <= pbVar9) goto LAB_0045cfac;
        goto LAB_0045cf8c;
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar7 != pbVar4);
    uVar8 = 0;
    goto LAB_0045cff4;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0045d008 with catch @ 0045d030
                        */
  uVar5 = 0x100;
  goto LAB_0045d058;
  while (pbVar9 = pbVar9 + 1, pbVar10 = pbVar7, pbVar7 != pbVar9) {
LAB_0045cf8c:
    pbVar10 = pbVar9;
    if (9 < (int)(char)*pbVar9 - 0x30U) break;
  }
LAB_0045cfac:
  local_40 = digits_to<unsigned_int>((char *)pbVar4,(char *)pbVar10);
  uVar1 = (uint)local_40 & 0xff;
  if (uVar1 == 1) {
    FUN_00454f4c(&local_40);
    if ((ulong)(*(long *)(param_1 + 8) - *(long *)param_1) <
        (ulong)((long)pbVar10 - *(long *)param_1)) {
                    /* WARNING: Subroutine does not return */
      throw_exception_<std::out_of_range,char_const*>("index out of range");
    }
    uVar5 = 0;
    *(byte **)param_1 = pbVar10;
    uVar8 = local_40 & 0xffffffff00000000;
    uVar6 = 1;
    goto LAB_0045cff4;
  }
  if (uVar1 != 2) {
                    /* WARNING: Subroutine does not return */
    throw_exception_<folly::BadExpectedAccess<void>>();
  }
  uVar5 = local_40 & 0xffffffffffffff00;
LAB_0045d058:
  uVar8 = 0;
  uVar6 = 2;
LAB_0045cff4:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0045d008 to 0055d00b has its CatchHandler @ 0045d030 */
  return uVar5 & 0xff00 | uVar6 | uVar8;
}


// ==== 0045d29c  str_to_integral<unsigned_long>  size=348

/* folly::Expected<unsigned long, folly::ConversionCode> folly::detail::str_to_integral<unsigned
   long>(folly::Range<char const*>*) */

ulong folly::detail::str_to_integral<unsigned_long>(Range *param_1)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 local_48 [16];
  long local_38;
  
  auVar4._8_8_ = local_48._8_8_;
  auVar4._0_8_ = local_48._0_8_;
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  pbVar5 = *(byte **)param_1;
  pbVar8 = *(byte **)(param_1 + 8);
  if (pbVar5 < pbVar8) {
    uVar6 = 0x100;
    uVar7 = 2;
    do {
      bVar2 = *pbVar5;
      if ((4 < bVar2 - 9) && (bVar2 != 0x20)) {
        if (9 < (int)(char)bVar2 - 0x30U) {
          uVar6 = 0x500;
          goto LAB_0045d3dc;
        }
        pbVar9 = pbVar5 + 1;
        pbVar10 = pbVar9;
        if (pbVar8 <= pbVar9) goto LAB_0045d33c;
        goto LAB_0045d31c;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar8 != pbVar5);
    local_48._8_8_ = 0;
    goto LAB_0045d380;
  }
  uVar6 = 0x100;
  goto LAB_0045d3dc;
  while (pbVar9 = pbVar9 + 1, pbVar10 = pbVar8, pbVar8 != pbVar9) {
LAB_0045d31c:
    pbVar10 = pbVar9;
    if (9 < (int)(char)*pbVar9 - 0x30U) break;
  }
LAB_0045d33c:
  local_48 = digits_to<unsigned_long>((char *)pbVar5,(char *)pbVar10);
  pbVar5 = local_48._0_8_;
  uVar1 = local_48._0_4_ & 0xff;
  if (uVar1 == 1) {
    pbVar5 = (byte *)FUN_00454f4c(local_48);
    if ((ulong)(*(long *)(param_1 + 8) - *(long *)param_1) <
        (ulong)((long)pbVar10 - *(long *)param_1)) {
                    /* WARNING: Subroutine does not return */
      throw_exception_<std::out_of_range,char_const*>("index out of range");
    }
    uVar6 = 0;
    *(byte **)param_1 = pbVar10;
    uVar7 = 1;
    auVar4 = local_48;
    goto LAB_0045d380;
  }
  if (uVar1 != 2) {
                    /* WARNING: Subroutine does not return */
    throw_exception_<folly::BadExpectedAccess<void>>();
  }
  uVar6 = (ulong)pbVar5 & 0xffffffffffffff00;
  local_48._0_8_ = pbVar5;
LAB_0045d3dc:
  auVar4._8_8_ = local_48._8_8_;
  auVar4._0_8_ = local_48._0_8_;
  local_48._8_8_ = 0;
  uVar7 = 2;
LAB_0045d380:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pbVar5,local_48._8_8_);
    local_48 = auVar4;
  }
  return uVar6 & 0xff00 | uVar7;
}


// ==== 0045d620  str_to_integral<unsigned_long_long>  size=348

/* folly::Expected<unsigned long long, folly::ConversionCode>
   folly::detail::str_to_integral<unsigned long long>(folly::Range<char const*>*) */

ulong folly::detail::str_to_integral<unsigned_long_long>(Range *param_1)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 local_48 [16];
  long local_38;
  
  auVar4._8_8_ = local_48._8_8_;
  auVar4._0_8_ = local_48._0_8_;
                    /* try { // try from 0045d628 to 0055d633 has its CatchHandler @ 0045d760 */
                    /* try { // try from 0045d634 to 0055d77f has its CatchHandler @ 0045d498 */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  pbVar5 = *(byte **)param_1;
  pbVar8 = *(byte **)(param_1 + 8);
  if (pbVar5 < pbVar8) {
    uVar6 = 0x100;
    uVar7 = 2;
    do {
      bVar2 = *pbVar5;
      if ((4 < bVar2 - 9) && (bVar2 != 0x20)) {
        if (9 < (int)(char)bVar2 - 0x30U) {
          uVar6 = 0x500;
          goto LAB_0045d760;
        }
        pbVar9 = pbVar5 + 1;
        pbVar10 = pbVar9;
        if (pbVar8 <= pbVar9) goto LAB_0045d6c0;
        goto LAB_0045d6a0;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar8 != pbVar5);
    local_48._8_8_ = 0;
    goto LAB_0045d704;
  }
  uVar6 = 0x100;
  goto LAB_0045d760;
  while (pbVar9 = pbVar9 + 1, pbVar10 = pbVar8, pbVar8 != pbVar9) {
LAB_0045d6a0:
    pbVar10 = pbVar9;
    if (9 < (int)(char)*pbVar9 - 0x30U) break;
  }
LAB_0045d6c0:
  local_48 = digits_to<unsigned_long_long>((char *)pbVar5,(char *)pbVar10);
  pbVar5 = local_48._0_8_;
  uVar1 = local_48._0_4_ & 0xff;
  if (uVar1 == 1) {
    pbVar5 = (byte *)FUN_00454f4c(local_48);
    if ((ulong)(*(long *)(param_1 + 8) - *(long *)param_1) <
        (ulong)((long)pbVar10 - *(long *)param_1)) {
                    /* WARNING: Subroutine does not return */
      throw_exception_<std::out_of_range,char_const*>("index out of range");
    }
    uVar6 = 0;
    *(byte **)param_1 = pbVar10;
    uVar7 = 1;
    auVar4 = local_48;
    goto LAB_0045d704;
  }
  if (uVar1 != 2) {
                    /* WARNING: Subroutine does not return */
    throw_exception_<folly::BadExpectedAccess<void>>();
  }
  uVar6 = (ulong)pbVar5 & 0xffffffffffffff00;
  local_48._0_8_ = pbVar5;
LAB_0045d760:
  auVar4._8_8_ = local_48._8_8_;
  auVar4._0_8_ = local_48._0_8_;
  local_48._8_8_ = 0;
                    /* catch() { ... } // from try @ 0045d628 with catch @ 0045d760 */
  uVar7 = 2;
                    /* catch() { ... } // from try @ 0045d5ec with catch @ 0045d764 */
LAB_0045d704:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pbVar5,local_48._8_8_);
    local_48 = auVar4;
  }
  return uVar6 & 0xff00 | uVar7;
}


// ==== 0045cb80  str_to_integral<unsigned_short>  size=344

/* folly::Expected<unsigned short, folly::ConversionCode> folly::detail::str_to_integral<unsigned
   short>(folly::Range<char const*>*) */

uint folly::detail::str_to_integral<unsigned_short>(Range *param_1)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pbVar3 = *(byte **)param_1;
  pbVar5 = *(byte **)(param_1 + 8);
  if (pbVar3 < pbVar5) {
    do {
      bVar1 = *pbVar3;
      if ((4 < bVar1 - 9) && (bVar1 != 0x20)) {
        if (9 < (int)(char)bVar1 - 0x30U) {
                    /* catch() { ... } // from try @ 0045cc24 with catch @ 0045cca4 */
          uVar6 = 0x500;
          goto LAB_0045cc9c;
        }
        pbVar8 = pbVar3 + 1;
        pbVar9 = pbVar8;
        if (pbVar5 <= pbVar8) goto LAB_0045cc18;
        goto LAB_0045cbf8;
      }
      pbVar3 = pbVar3 + 1;
    } while (pbVar5 != pbVar3);
  }
  uVar6 = 0x100;
  goto LAB_0045cc9c;
  while (pbVar8 = pbVar8 + 1, pbVar9 = pbVar5, pbVar5 != pbVar8) {
LAB_0045cbf8:
    pbVar9 = pbVar8;
    if (9 < (int)(char)*pbVar8 - 0x30U) break;
  }
LAB_0045cc18:
  local_3c = digits_to<unsigned_short>((char *)pbVar3,(char *)pbVar9);
                    /* try { // try from 0045cc24 to 0055cc2f has its CatchHandler @ 0045cca4 */
  if ((local_3c & 0xff) == 1) {
                    /* try { // try from 0045cc30 to 0055ccdf has its CatchHandler @ 0045cb00 */
    FUN_00454f4c(&local_3c);
    if ((ulong)(*(long *)(param_1 + 8) - *(long *)param_1) <
        (ulong)((long)pbVar9 - *(long *)param_1)) {
                    /* WARNING: Subroutine does not return */
      throw_exception_<std::out_of_range,char_const*>("index out of range");
    }
    uVar6 = 0;
    *(byte **)param_1 = pbVar9;
    uVar4 = local_3c & 0xffff0000;
    uVar7 = 1;
    goto LAB_0045cc60;
  }
  if ((local_3c & 0xff) != 2) {
                    /* WARNING: Subroutine does not return */
    throw_exception_<folly::BadExpectedAccess<void>>();
  }
  uVar6 = local_3c & 0xffffff00;
LAB_0045cc9c:
  uVar4 = 0;
  uVar7 = 2;
LAB_0045cc60:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6 & 0xff00 | uVar7 | uVar4;
}


// ==== 00496e4c  stream  size=16

/* google::LogMessage::stream() */

long __thiscall google::LogMessage::stream(LogMessage *this)

{
  return *(long *)(this + 8) + 0x7538;
}


// ==== 004a16a0  subtract_aligned  size=156

/* fmt::v8::detail::bigint::subtract_aligned(fmt::v8::detail::bigint const&) */

void __thiscall fmt::v8::detail::bigint::subtract_aligned(bigint *this,bigint *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  compare(this,param_1);
  lVar7 = *(long *)(param_1 + 0x10);
  if (lVar7 != 0) {
    iVar3 = *(int *)(param_1 + 0xa8);
    iVar4 = *(int *)(this + 0xa8);
    lVar5 = 0;
    lVar8 = 0;
    do {
      uVar2 = (iVar3 - iVar4) + (int)lVar5;
      lVar1 = lVar5 * 4;
      lVar5 = lVar5 + 1;
      lVar1 = ((ulong)*(uint *)(*(long *)(this + 8) + (ulong)uVar2 * 4) -
              (ulong)*(uint *)(*(long *)(param_1 + 8) + lVar1)) + lVar8;
      lVar8 = lVar1 >> 0x3f;
      *(int *)(*(long *)(this + 8) + (ulong)uVar2 * 4) = (int)lVar1;
    } while (lVar7 != lVar5);
    if (lVar1 < 0) {
      uVar6 = (ulong)(uint)(iVar3 - iVar4) + lVar5 & 0xffffffff;
      lVar7 = -1;
      do {
        lVar5 = lVar7 + (ulong)*(uint *)(*(long *)(this + 8) + uVar6 * 4);
        *(int *)(*(long *)(this + 8) + uVar6 * 4) = (int)lVar5;
        lVar7 = lVar5 >> 0x3f;
      } while (lVar5 < 0);
    }
  }
  remove_leading_zeros(this);
  return;
}


// ==== 004a8bdc  sum  size=32

/* perception::SimpleAggregator<unsigned int>::sum(unsigned int) const */

uint __thiscall
perception::SimpleAggregator<unsigned_int>::sum(SimpleAggregator<unsigned_int> *this,uint param_1)

{
  if (*(int *)(this + 0xc) != 0) {
    param_1 = *(uint *)(this + 4);
  }
  return param_1;
}


// ==== 004a8fa8  sum  size=28

/* perception::SimpleAggregator<float>::sum(float) const */

float __thiscall
perception::SimpleAggregator<float>::sum(SimpleAggregator<float> *this,float param_1)

{
  if (*(int *)(this + 0xc) != 0) {
    param_1 = *(float *)(this + 4);
  }
  return param_1;
}


// ==== 004a9388  sum  size=28

/* perception::SimpleAggregator<double>::sum(double) const */

double __thiscall
perception::SimpleAggregator<double>::sum(SimpleAggregator<double> *this,double param_1)

{
  if (*(int *)(this + 0x18) != 0) {
    param_1 = *(double *)(this + 8);
  }
  return param_1;
}


// ==== 004bd514  sungetc  size=44

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::sungetc() */

ulong __thiscall
std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::sungetc
          (basic_streambuf<char,std::__ndk1::char_traits<char>> *this)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(this + 0x18);
  if (*(long *)(this + 0x10) != lVar1) {
    *(long *)(this + 0x18) = lVar1 + -1;
    return (ulong)*(byte *)(lVar1 + -1);
  }
                    /* try { // try from 004bd530 to 005bd53f has its CatchHandler @ 004bd57c */
                    /* WARNING: Could not recover jumptable at 0x004bd53c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(long *)this + 0x58))(this,0xffffffff);
  return uVar2;
}


// ==== 004bdb10  sungetc  size=44

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::sungetc() */

ulong __thiscall
std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::sungetc
          (basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>> *this)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(this + 0x18);
  if (*(long *)(this + 0x10) != lVar1) {
    *(long *)(this + 0x18) = lVar1 + -4;
                    /* try { // try from 004bdb24 to 005bdb33 has its CatchHandler @ 004bf2dc */
    return (ulong)*(uint *)(lVar1 + -4);
  }
                    /* WARNING: Could not recover jumptable at 0x004bdb38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(long *)this + 0x58))(this,0xffffffff);
  return uVar2;
}


// ==== 004bd088  swap  size=328

/* std::__ndk1::ios_base::swap(std::__ndk1::ios_base&) */

void __thiscall std::__ndk1::ios_base::swap(ios_base *this,ios_base *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  locale alStack_28 [8];
  
                    /* try { // try from 004bd08c to 005bd08f has its CatchHandler @ 004bd0bc */
                    /* try { // try from 004bd090 to 005bd0d7 has its CatchHandler @ 004bcfe4 */
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar2 = *(undefined8 *)(this + 0x10);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004bd08c with catch @ 004bd0bc
                        */
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004bd06c with catch @ 004bd0c0
                        */
  *(undefined8 *)(param_1 + 0x10) = uVar2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004bd024 with catch @ 004bd0c4
                        */
  uVar2 = *(undefined8 *)(this + 0x18);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004bd040 with catch @ 004bd0cc
                        */
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
                    /* try { // try from 004bd0d8 to 005bd0e3 has its CatchHandler @ 004bd108 */
  uVar1 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
                    /* try { // try from 004bd0f8 to 005bd0fb has its CatchHandler @ 004bd104 */
                    /* try { // try from 004bd0fc to 005bd10b has its CatchHandler @ 004bcfe4 */
  locale::locale(alStack_28,(locale *)(this + 0x30));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004bd0f8 with catch @ 004bd104
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004bd0d8 with catch @ 004bd108
                        */
  locale::operator=((locale *)(this + 0x30),(locale *)(param_1 + 0x30));
  locale::operator=((locale *)(param_1 + 0x30),alStack_28);
  locale::~locale(alStack_28);
  uVar2 = *(undefined8 *)(this + 0x38);
                    /* try { // try from 004bd12c to 005bd143 has its CatchHandler @ 004bd150 */
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x48);
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_1 + 0x48);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004bd12c with catch @ 004bd150
                        */
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x50);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x58);
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x60);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x68);
  *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x70);
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x78);
  *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x80);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  return;
}


// ==== 004bd67c  swap  size=184

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char>
   >::swap(std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >&) */

void __thiscall
std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::swap
          (basic_streambuf<char,std::__ndk1::char_traits<char>> *this,basic_streambuf *param_1)

{
  undefined8 uVar1;
  locale alStack_28 [8];
  
                    /* try { // try from 004bd698 to 005bd6a7 has its CatchHandler @ 004bf5c0 */
  locale::locale(alStack_28,(locale *)(this + 8));
  locale::operator=((locale *)(this + 8),(locale *)(param_1 + 8));
                    /* try { // try from 004bd6b0 to 005bd6bf has its CatchHandler @ 004bf3f8 */
  locale::operator=((locale *)(param_1 + 8),alStack_28);
                    /* try { // try from 004bd6c0 to 005bd6cf has its CatchHandler @ 004bf5b0 */
  locale::~locale(alStack_28);
  uVar1 = *(undefined8 *)(this + 0x10);
                    /* try { // try from 004bd6d0 to 005bd6e3 has its CatchHandler @ 004bf598 */
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
                    /* try { // try from 004bd704 to 005bd713 has its CatchHandler @ 004bf594 */
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = uVar1;
                    /* try { // try from 004bd728 to 005bd737 has its CatchHandler @ 004bf3f4 */
  return;
}


// ==== 004bdc74  swap  size=184

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t>
   >::swap(std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >&) */

void __thiscall
std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::swap
          (basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,basic_streambuf *param_1
          )

{
  undefined8 uVar1;
  locale alStack_28 [8];
  
                    /* try { // try from 004bdc78 to 005bdc87 has its CatchHandler @ 004bf3c8 */
                    /* try { // try from 004bdc98 to 005bdca7 has its CatchHandler @ 004bf540 */
  locale::locale(alStack_28,(locale *)(this + 8));
  locale::operator=((locale *)(this + 8),(locale *)(param_1 + 8));
  locale::operator=((locale *)(param_1 + 8),alStack_28);
  locale::~locale(alStack_28);
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar1;
                    /* try { // try from 004bdcf4 to 005bdd03 has its CatchHandler @ 004bf3c4 */
  uVar1 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
                    /* try { // try from 004bdd14 to 005bdd23 has its CatchHandler @ 004bf53c */
  uVar1 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  return;
}


// ==== 004be068  swap  size=104

/* std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char>
   >::swap(std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >&) */

void __thiscall
std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::swap
          (basic_istream<char,std::__ndk1::char_traits<char>> *this,basic_istream *param_1)

{
  ios_base *piVar1;
  ios_base *this_00;
  undefined4 uVar2;
  undefined8 uVar3;
  
                    /* try { // try from 004be068 to 005be077 has its CatchHandler @ 004bf3a0 */
  uVar3 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar3;
                    /* try { // try from 004be088 to 005be097 has its CatchHandler @ 004bf508 */
  piVar1 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  this_00 = (ios_base *)(this + *(long *)(*(long *)this + -0x18));
  ios_base::swap(this_00,piVar1);
                    /* try { // try from 004be0a8 to 005be0b7 has its CatchHandler @ 004bf39c */
  uVar3 = *(undefined8 *)(this_00 + 0x88);
  *(undefined8 *)(this_00 + 0x88) = *(undefined8 *)(piVar1 + 0x88);
  *(undefined8 *)(piVar1 + 0x88) = uVar3;
  uVar2 = *(undefined4 *)(this_00 + 0x90);
  *(undefined4 *)(this_00 + 0x90) = *(undefined4 *)(piVar1 + 0x90);
  *(undefined4 *)(piVar1 + 0x90) = uVar2;
                    /* try { // try from 004be0c8 to 005be0d7 has its CatchHandler @ 004bf504 */
  return;
}


// ==== 004c0858  swap  size=104

/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t>
   >::swap(std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >&) */

void __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::swap
          (basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,basic_istream *param_1)

{
  ios_base *piVar1;
  ios_base *this_00;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar3;
                    /* try { // try from 004c0870 to 005c087f has its CatchHandler @ 004c0d74 */
  piVar1 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  this_00 = (ios_base *)(this + *(long *)(*(long *)this + -0x18));
  ios_base::swap(this_00,piVar1);
  uVar3 = *(undefined8 *)(this_00 + 0x88);
  *(undefined8 *)(this_00 + 0x88) = *(undefined8 *)(piVar1 + 0x88);
  *(undefined8 *)(piVar1 + 0x88) = uVar3;
  uVar2 = *(undefined4 *)(this_00 + 0x90);
  *(undefined4 *)(this_00 + 0x90) = *(undefined4 *)(piVar1 + 0x90);
  *(undefined4 *)(piVar1 + 0x90) = uVar2;
                    /* try { // try from 004c08b8 to 005c08bf has its CatchHandler @ 004c0d70 */
  return;
}


// ==== 004c3090  swap  size=88

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char>
   >::swap(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&) */

void __thiscall
std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::swap
          (basic_ostream<char,std::__ndk1::char_traits<char>> *this,basic_ostream *param_1)

{
  ios_base *this_00;
  ios_base *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  this_00 = (ios_base *)(this + *(long *)(*(long *)this + -0x18));
  piVar1 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  ios_base::swap(this_00,piVar1);
  uVar3 = *(undefined8 *)(this_00 + 0x88);
  *(undefined8 *)(this_00 + 0x88) = *(undefined8 *)(piVar1 + 0x88);
  *(undefined8 *)(piVar1 + 0x88) = uVar3;
  uVar2 = *(undefined4 *)(this_00 + 0x90);
  *(undefined4 *)(this_00 + 0x90) = *(undefined4 *)(piVar1 + 0x90);
  *(undefined4 *)(piVar1 + 0x90) = uVar2;
  return;
}


// ==== 004c4be0  swap  size=88

/* std::__ndk1::basic_ostream<wchar_t, std::__ndk1::char_traits<wchar_t>
   >::swap(std::__ndk1::basic_ostream<wchar_t, std::__ndk1::char_traits<wchar_t> >&) */

void __thiscall
std::__ndk1::basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>>::swap
          (basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,basic_ostream *param_1)

{
  ios_base *this_00;
  ios_base *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  this_00 = (ios_base *)(this + *(long *)(*(long *)this + -0x18));
  piVar1 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  ios_base::swap(this_00,piVar1);
  uVar3 = *(undefined8 *)(this_00 + 0x88);
                    /* catch() { ... } // from try @ 004c4b00 with catch @ 004c4c14 */
  *(undefined8 *)(this_00 + 0x88) = *(undefined8 *)(piVar1 + 0x88);
                    /* catch() { ... } // from try @ 004c4aec with catch @ 004c4c18 */
  *(undefined8 *)(piVar1 + 0x88) = uVar3;
                    /* catch() { ... } // from try @ 004c4ab4 with catch @ 004c4c1c */
  uVar2 = *(undefined4 *)(this_00 + 0x90);
  *(undefined4 *)(this_00 + 0x90) = *(undefined4 *)(piVar1 + 0x90);
  *(undefined4 *)(piVar1 + 0x90) = uVar2;
                    /* catch() { ... } // from try @ 004c4a08 with catch @ 004c4c34 */
  return;
}


// ==== 004c67d8  swap  size=104

/* std::__ndk1::basic_iostream<char, std::__ndk1::char_traits<char>
   >::swap(std::__ndk1::basic_iostream<char, std::__ndk1::char_traits<char> >&) */

void __thiscall
std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::swap
          (basic_iostream<char,std::__ndk1::char_traits<char>> *this,basic_iostream *param_1)

{
  ios_base *piVar1;
  ios_base *this_00;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar3;
  piVar1 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
                    /* catch() { ... } // from try @ 004c67ac with catch @ 004c6804 */
  this_00 = (ios_base *)(this + *(long *)(*(long *)this + -0x18));
  ios_base::swap(this_00,piVar1);
  uVar3 = *(undefined8 *)(this_00 + 0x88);
                    /* catch() { ... } // from try @ 004c679c with catch @ 004c681c */
  *(undefined8 *)(this_00 + 0x88) = *(undefined8 *)(piVar1 + 0x88);
  *(undefined8 *)(piVar1 + 0x88) = uVar3;
  uVar2 = *(undefined4 *)(this_00 + 0x90);
  *(undefined4 *)(this_00 + 0x90) = *(undefined4 *)(piVar1 + 0x90);
  *(undefined4 *)(piVar1 + 0x90) = uVar2;
                    /* catch() { ... } // from try @ 004c6794 with catch @ 004c6834 */
  return;
}


// ==== 004c6c30  swap  size=716

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::swap(std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&) */

void __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::swap
          (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          basic_stringbuf *param_1)

{
  locale *this_00;
  locale *this_01;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  basic_stringbuf *pbVar3;
  basic_stringbuf *pbVar4;
  undefined4 uVar5;
  bool bVar6;
  long lVar7;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar13;
  long lVar14;
  basic_stringbuf *pbVar15;
  basic_stringbuf *pbVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long lVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  locale alStack_78 [8];
  locale alStack_70 [8];
  locale alStack_68 [40];
  locale alStack_38 [8];
  
                    /* try { // try from 004c6c34 to 005c6c3f has its CatchHandler @ 004c6d6c */
                    /* try { // try from 004c6c40 to 005c6d8b has its CatchHandler @ 004c6aa4 */
  pbVar15 = param_1 + 0x40;
  pbVar16 = *(basic_stringbuf **)(param_1 + 0x50);
  if (((byte)*pbVar15 & 1) == 0) {
    pbVar16 = param_1 + 0x41;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    lVar17 = -1;
    lVar18 = -1;
    lVar19 = -1;
  }
  else {
    lVar19 = *(long *)(param_1 + 0x10) - (long)pbVar16;
    lVar17 = *(long *)(param_1 + 0x18) - (long)pbVar16;
    lVar18 = *(long *)(param_1 + 0x20) - (long)pbVar16;
  }
  lVar20 = *(long *)(param_1 + 0x28);
  if (lVar20 == 0) {
    lVar20 = -1;
    lVar21 = -1;
    lVar22 = -1;
  }
  else {
    lVar20 = lVar20 - (long)pbVar16;
    lVar21 = *(long *)(param_1 + 0x30) - (long)pbVar16;
    lVar22 = *(long *)(param_1 + 0x38) - (long)pbVar16;
  }
  pbVar13 = this + 0x40;
  pbVar8 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x50);
  lVar23 = *(long *)(param_1 + 0x58) - (long)pbVar16;
  if (*(long *)(param_1 + 0x58) == 0) {
    lVar23 = -1;
  }
  if (((byte)*pbVar13 & 1) == 0) {
    pbVar8 = this + 0x41;
  }
  if (*(long *)(this + 0x10) == 0) {
    lVar24 = -1;
    lVar7 = -1;
    lVar9 = -1;
  }
  else {
    lVar24 = *(long *)(this + 0x10) - (long)pbVar8;
    lVar7 = *(long *)(this + 0x18) - (long)pbVar8;
    lVar9 = *(long *)(this + 0x20) - (long)pbVar8;
  }
  lVar10 = *(long *)(this + 0x28);
  if (lVar10 == 0) {
    lVar10 = -1;
    lVar11 = -1;
    lVar12 = -1;
  }
  else {
    lVar10 = lVar10 - (long)pbVar8;
    lVar11 = *(long *)(this + 0x30) - (long)pbVar8;
    lVar12 = *(long *)(this + 0x38) - (long)pbVar8;
  }
  uVar5 = *(undefined4 *)(this + 0x60);
  lVar27 = *(long *)(this + 0x58);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x60) = uVar5;
  uVar28 = *(undefined8 *)pbVar15;
  uVar25 = *(undefined8 *)(param_1 + 0x50);
  uVar30 = *(undefined8 *)(this + 0x48);
  uVar29 = *(undefined8 *)pbVar13;
  uVar26 = *(undefined8 *)(this + 0x50);
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)pbVar13 = uVar28;
  *(undefined8 *)(this + 0x50) = uVar25;
  lVar14 = lVar27 - (long)pbVar8;
  *(undefined8 *)(param_1 + 0x48) = uVar30;
  *(undefined8 *)pbVar15 = uVar29;
  if (lVar27 == 0) {
    lVar14 = -1;
  }
                    /* catch() { ... } // from try @ 004c6c34 with catch @ 004c6d6c */
  *(undefined8 *)(param_1 + 0x50) = uVar26;
                    /* catch() { ... } // from try @ 004c6bf8 with catch @ 004c6d70 */
  pbVar8 = this + 0x41;
  if (((byte)this[0x40] & 1) != 0) {
    pbVar8 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x50);
  }
  bVar6 = lVar19 != -1;
                    /* catch() { ... } // from try @ 004c6e48 with catch @ 004c6d8c */
  pbVar13 = (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0
  ;
  if (bVar6) {
    pbVar13 = pbVar8 + lVar19;
  }
  pbVar2 = (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
  if (bVar6) {
    pbVar2 = pbVar8 + lVar17;
  }
  pbVar1 = (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
  if (bVar6) {
    pbVar1 = pbVar8 + lVar18;
  }
  *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
   (this + 0x10) = pbVar13;
  *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
   (this + 0x18) = pbVar2;
  *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
   (this + 0x20) = pbVar1;
  if (lVar20 == -1) {
    pbVar13 = (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              0x0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
  }
  else {
    pbVar13 = pbVar8 + lVar22;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x28) = pbVar8 + lVar20;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x30) = pbVar8 + lVar20 + lVar21;
  }
  pbVar2 = (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
  if (lVar23 != -1) {
    pbVar2 = pbVar8 + lVar23;
  }
  *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
   (this + 0x38) = pbVar13;
  *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
   (this + 0x58) = pbVar2;
  pbVar16 = param_1 + 0x41;
  if (((byte)param_1[0x40] & 1) != 0) {
    pbVar16 = *(basic_stringbuf **)(param_1 + 0x50);
  }
  bVar6 = lVar24 != -1;
  pbVar15 = (basic_stringbuf *)0x0;
  if (bVar6) {
    pbVar15 = pbVar16 + lVar24;
  }
                    /* try { // try from 004c6e04 to 005c6e47 has its CatchHandler @ 004c6e74 */
  pbVar4 = (basic_stringbuf *)0x0;
  if (bVar6) {
    pbVar4 = pbVar16 + lVar7;
  }
  pbVar3 = (basic_stringbuf *)0x0;
  if (bVar6) {
    pbVar3 = pbVar16 + lVar9;
  }
  *(basic_stringbuf **)(param_1 + 0x10) = pbVar15;
  *(basic_stringbuf **)(param_1 + 0x18) = pbVar4;
  *(basic_stringbuf **)(param_1 + 0x20) = pbVar3;
  if (lVar10 == -1) {
    pbVar15 = (basic_stringbuf *)0x0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  else {
    pbVar15 = pbVar16 + lVar12;
    *(basic_stringbuf **)(param_1 + 0x28) = pbVar16 + lVar10;
    *(basic_stringbuf **)(param_1 + 0x30) = pbVar16 + lVar10 + lVar11;
  }
  this_00 = (locale *)(param_1 + 8);
  pbVar4 = (basic_stringbuf *)0x0;
  if (lVar14 != -1) {
    pbVar4 = pbVar16 + lVar14;
  }
                    /* try { // try from 004c6e48 to 005c6e87 has its CatchHandler @ 004c6d8c */
  *(basic_stringbuf **)(param_1 + 0x38) = pbVar15;
  *(basic_stringbuf **)(param_1 + 0x58) = pbVar4;
  locale::locale(alStack_38,this_00);
  this_01 = (locale *)(this + 8);
  locale::locale(alStack_70,this_01);
                    /* catch() { ... } // from try @ 004c6e04 with catch @ 004c6e74 */
  (**(code **)(*(long *)param_1 + 0x10))(param_1,alStack_70);
  locale::locale(alStack_68,this_00);
  locale::operator=(this_00,alStack_70);
  locale::~locale(alStack_68);
  locale::~locale(alStack_70);
                    /* try { // try from 004c6eb0 to 005c6f1b has its CatchHandler @ 004c6eb0
                       catch() { ... } // from try @ 004c6eb0 with catch @ 004c6eb0
                       catch() { ... } // from try @ 004c6f60 with catch @ 004c6eb0
                       catch() { ... } // from try @ 004c6fac with catch @ 004c6eb0
                       catch() { ... } // from try @ 004c6ff8 with catch @ 004c6eb0
                       catch() { ... } // from try @ 004c7044 with catch @ 004c6eb0
                       catch() { ... } // from try @ 004c70ac with catch @ 004c6eb0
                       catch() { ... } // from try @ 004c7144 with catch @ 004c6eb0
                       catch() { ... } // from try @ 004c71dc with catch @ 004c6eb0
                       catch() { ... } // from try @ 004c7274 with catch @ 004c6eb0 */
  (**(code **)(*(long *)this + 0x10))(this,alStack_38);
  locale::locale(alStack_78,this_01);
  locale::operator=(this_01,alStack_38);
  locale::~locale(alStack_78);
  locale::~locale(alStack_38);
  return;
}


// ==== 004c7c90  swap  size=592

/* std::__ndk1::basic_filebuf<char, std::__ndk1::char_traits<char>
   >::swap(std::__ndk1::basic_filebuf<char, std::__ndk1::char_traits<char> >&) */

void __thiscall
std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::swap
          (basic_filebuf<char,std::__ndk1::char_traits<char>> *this,basic_filebuf *param_1)

{
  basic_filebuf<char,std::__ndk1::char_traits<char>> *pbVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  basic_filebuf<char,std::__ndk1::char_traits<char>> bVar7;
  basic_filebuf<char,std::__ndk1::char_traits<char>> *pbVar8;
  basic_filebuf<char,std::__ndk1::char_traits<char>> *pbVar9;
  undefined8 uVar10;
  basic_filebuf *pbVar11;
  
  basic_streambuf<char,std::__ndk1::char_traits<char>>::swap
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)this,(basic_streambuf *)param_1
            );
  pbVar8 = *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x40);
  pbVar1 = this + 0x58;
  pbVar11 = *(basic_filebuf **)(param_1 + 0x40);
  if ((pbVar8 == pbVar1) || (pbVar11 == param_1 + 0x58)) {
    lVar2 = *(long *)(this + 0x48);
    lVar4 = *(long *)(this + 0x50);
    lVar3 = *(long *)(param_1 + 0x48);
    lVar5 = *(long *)(param_1 + 0x50);
    if ((pbVar8 == pbVar1) && (pbVar11 != param_1 + 0x58)) {
      *(basic_filebuf **)(this + 0x40) = pbVar11;
      *(basic_filebuf **)(param_1 + 0x40) = param_1 + 0x58;
      pbVar9 = *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x40);
    }
    else {
      pbVar9 = pbVar8;
      if ((pbVar8 != pbVar1) && (pbVar11 == param_1 + 0x58)) {
        *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(param_1 + 0x40) = pbVar8;
        *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x40) = pbVar1;
        pbVar9 = pbVar1;
      }
    }
    *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x48) =
         pbVar9 + (lVar3 - (long)pbVar11);
    *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x50) =
         pbVar9 + (lVar5 - (long)pbVar11);
    *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x40) + (lVar2 - (long)pbVar8);
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x40) + (lVar4 - (long)pbVar8);
  }
  else {
    *(basic_filebuf **)(this + 0x40) = pbVar11;
    *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(param_1 + 0x40) = pbVar8;
    uVar10 = *(undefined8 *)(this + 0x48);
    *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x48) = uVar10;
    uVar10 = *(undefined8 *)(this + 0x50);
                    /* catch() { ... } // from try @ 004c7bac with catch @ 004c7ce4 */
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
                    /* catch() { ... } // from try @ 004c7b70 with catch @ 004c7ce8 */
    *(undefined8 *)(param_1 + 0x50) = uVar10;
  }
  uVar10 = *(undefined8 *)(this + 0x60);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = uVar10;
  uVar10 = *(undefined8 *)(this + 0x68);
  *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = uVar10;
  uVar10 = *(undefined8 *)(this + 0x70);
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = uVar10;
  uVar10 = *(undefined8 *)(this + 0x78);
  *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x78) = uVar10;
  uVar10 = *(undefined8 *)(this + 0x80);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = uVar10;
  uVar10 = *(undefined8 *)(this + 0x88);
  *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = uVar10;
  uVar10 = *(undefined8 *)(this + 0x90);
  *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x90) = uVar10;
  uVar6 = *(undefined4 *)(this + 0x98);
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0x98) = uVar6;
                    /* catch() { ... } // from try @ 004c7f04 with catch @ 004c7dec */
  uVar6 = *(undefined4 *)(this + 0x9c);
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x9c) = uVar6;
  bVar7 = this[0xa0];
  this[0xa0] = *(basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 0xa0);
  *(basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 0xa0) = bVar7;
  bVar7 = this[0xa1];
  this[0xa1] = *(basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 0xa1);
  *(basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 0xa1) = bVar7;
  bVar7 = this[0xa2];
  this[0xa2] = *(basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 0xa2);
  pbVar11 = param_1 + 0x58;
  *(basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 0xa2) = bVar7;
  if (*(basic_filebuf **)(this + 0x10) == pbVar11) {
    *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x10) = pbVar1;
    *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x18) =
         pbVar1 + (*(long *)(this + 0x18) - (long)pbVar11);
    *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x20) =
         pbVar1 + (*(long *)(this + 0x20) - (long)pbVar11);
  }
  else if (*(basic_filebuf **)(this + 0x28) == pbVar11) {
    *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x28) = pbVar1;
                    /* try { // try from 004c7e58 to 005c7e5b has its CatchHandler @ 004c7f04 */
    *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x30) =
         pbVar1 + (*(long *)(this + 0x30) - (long)pbVar11);
    *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x38) =
         pbVar1 + (*(long *)(this + 0x38) - (long)pbVar11);
  }
  if (*(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(param_1 + 0x10) == pbVar1) {
    *(basic_filebuf **)(param_1 + 0x10) = pbVar11;
    *(basic_filebuf **)(param_1 + 0x18) = pbVar11 + (*(long *)(param_1 + 0x18) - (long)pbVar1);
    *(basic_filebuf **)(param_1 + 0x20) = pbVar11 + (*(long *)(param_1 + 0x20) - (long)pbVar1);
  }
  else {
                    /* try { // try from 004c7e8c to 005c7f03 has its CatchHandler @ 004c7f08 */
    if (*(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(param_1 + 0x28) == pbVar1) {
      *(basic_filebuf **)(param_1 + 0x28) = pbVar11;
      *(basic_filebuf **)(param_1 + 0x30) = pbVar11 + (*(long *)(param_1 + 0x30) - (long)pbVar1);
      *(basic_filebuf **)(param_1 + 0x38) = pbVar11 + (*(long *)(param_1 + 0x38) - (long)pbVar1);
    }
  }
  return;
}


// ==== 004bd78c  sync  size=8

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::sync() */

undefined8 std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::sync(void)

{
                    /* try { // try from 004bd78c to 005bd79b has its CatchHandler @ 004bf58c */
  return 0;
}


// ==== 004bdd84  sync  size=8

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::sync() */

undefined8 std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::sync(void)

{
  return 0;
}


// ==== 004c0388  sync  size=132

/* std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >::sync() */

uint __thiscall
std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::sync
          (basic_istream<char,std::__ndk1::char_traits<char>> *this)

{
  int iVar1;
  uint uVar2;
  sentry local_18 [8];
  
                    /* try { // try from 004c0394 to 005c03ff has its CatchHandler @ 004c02f4 */
  sentry::sentry(local_18,(basic_istream *)this,true);
  uVar2 = (uint)(byte)local_18[0];
  if (local_18[0] != (sentry)0x0) {
    if ((*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) == (long *)0x0) ||
       (iVar1 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x30))(),
       iVar1 == -1)) {
      uVar2 = 0xffffffff;
    }
    else {
      ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                      *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
      uVar2 = 0;
    }
  }
                    /* try { // try from 004c0400 to 005c0413 has its CatchHandler @ 004c05b4 */
  return uVar2;
}


// ==== 004c2bc4  sync  size=132

/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >::sync() */

uint __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::sync
          (basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this)

{
  int iVar1;
  uint uVar2;
  sentry local_18 [8];
  
  sentry::sentry(local_18,(basic_istream *)this,true);
  uVar2 = (uint)(byte)local_18[0];
  if (local_18[0] != (sentry)0x0) {
    if ((*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) == (long *)0x0) ||
       (iVar1 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x30))(),
       iVar1 == -1)) {
      uVar2 = 0xffffffff;
    }
    else {
      ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                      *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
      uVar2 = 0;
    }
  }
  return uVar2;
}


// ==== 004c859c  sync  size=440

/* std::__ndk1::basic_filebuf<char, std::__ndk1::char_traits<char> >::sync() */

undefined4 __thiscall
std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::sync
          (basic_filebuf<char,std::__ndk1::char_traits<char>> *this)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  size_t __n;
  long local_28;
  
  if (*(long *)(this + 0x78) == 0) {
    return 0;
  }
  if (*(long **)(this + 0x80) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004c811c();
  }
  if ((*(uint *)(this + 0x9c) >> 4 & 1) != 0) {
    if ((*(long *)(this + 0x30) != *(long *)(this + 0x28)) &&
       (iVar3 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff), iVar3 == -1)) {
      return 0xffffffff;
    }
    do {
      iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x28))
                        (*(long **)(this + 0x80),this + 0x88,*(long *)(this + 0x40),
                         *(long *)(this + 0x40) + *(long *)(this + 0x60),&local_28);
      __n = local_28 - (long)*(void **)(this + 0x40);
      sVar4 = fwrite(*(void **)(this + 0x40),1,__n,*(FILE **)(this + 0x78));
      if (sVar4 != __n) {
        return 0xffffffff;
      }
    } while (iVar3 == 1);
    if (iVar3 == 2) {
      return 0xffffffff;
    }
    iVar3 = fflush(*(FILE **)(this + 0x78));
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    return 0;
  }
  if ((*(uint *)(this + 0x9c) >> 3 & 1) == 0) {
    return 0;
  }
  local_28 = *(long *)(this + 0x90);
  if (this[0xa2] == (basic_filebuf<char,std::__ndk1::char_traits<char>>)0x0) {
    uVar2 = (**(code **)(**(long **)(this + 0x80) + 0x30))();
    lVar6 = *(long *)(this + 0x50) - *(long *)(this + 0x48);
    if ((int)uVar2 < 1) {
      if (*(long *)(this + 0x18) != *(long *)(this + 0x20)) {
        iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x40))
                          (*(long **)(this + 0x80),&local_28,*(undefined8 *)(this + 0x40),
                           *(long *)(this + 0x48),*(long *)(this + 0x18) - *(long *)(this + 0x10));
        bVar1 = true;
        lVar5 = *(long *)(this + 0x40) + (long)iVar3;
        lVar6 = lVar6 + *(long *)(this + 0x48);
        goto LAB_004c8684;
      }
    }
    else {
      lVar6 = lVar6 + (*(long *)(this + 0x20) - *(long *)(this + 0x18)) * (ulong)uVar2;
    }
    bVar1 = false;
  }
  else {
    lVar5 = *(long *)(this + 0x18);
    lVar6 = *(long *)(this + 0x20);
    bVar1 = false;
LAB_004c8684:
    lVar6 = lVar6 - lVar5;
                    /* catch() { ... } // from try @ 004c8554 with catch @ 004c8688 */
  }
  iVar3 = fseeko(*(FILE **)(this + 0x78),-lVar6,1);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  if (bVar1) {
    *(long *)(this + 0x88) = local_28;
  }
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x10) = 0;
  return 0;
}


// ==== 004bd218  sync_with_stdio  size=24

/* std::__ndk1::ios_base::sync_with_stdio(bool) */

undefined1 std::__ndk1::ios_base::sync_with_stdio(bool param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_005272bc;
  DAT_005272bc = param_1;
  return uVar1;
}


// ==== 004c0460  tellg  size=152

/* std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >::tellg() */

undefined1  [16] __thiscall
std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::tellg
          (basic_istream<char,std::__ndk1::char_traits<char>> *this)

{
  undefined1 auVar1 [16];
  sentry local_28 [8];
  
                    /* try { // try from 004c0474 to 005c0483 has its CatchHandler @ 004c05b0 */
  sentry::sentry(local_28,(basic_istream *)this,true);
  if (local_28[0] == (sentry)0x0) {
                    /* try { // try from 004c04dc to 005c04eb has its CatchHandler @ 004c0588 */
    auVar1 = ZEXT816(0xffffffffffffffff) << 0x40;
  }
  else {
                    /* try { // try from 004c0488 to 005c049b has its CatchHandler @ 004c0598 */
    auVar1 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x20))
                       (*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28),0,1,8);
                    /* try { // try from 004c04b0 to 005c04bf has its CatchHandler @ 004c0590 */
                    /* try { // try from 004c04c0 to 005c04d7 has its CatchHandler @ 004c058c */
    ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                    *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
  }
                    /* try { // try from 004c04ec to 005c0503 has its CatchHandler @ 004c0584 */
  return auVar1;
}


// ==== 004c2c9c  tellg  size=152

/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >::tellg() */

undefined1  [16] __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::tellg
          (basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this)

{
  undefined1 auVar1 [16];
  sentry local_28 [8];
  
  sentry::sentry(local_28,(basic_istream *)this,true);
  if (local_28[0] == (sentry)0x0) {
    auVar1 = ZEXT816(0xffffffffffffffff) << 0x40;
  }
  else {
    auVar1 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x20))
                       (*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28),0,1,8);
    ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                    *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
  }
  return auVar1;
}


// ==== 004c4930  tellp  size=80

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >::tellp() */

undefined8 __thiscall
std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::tellp
          (basic_ostream<char,std::__ndk1::char_traits<char>> *this)

{
  undefined8 uVar1;
  
  if (((byte)this[*(long *)(*(long *)this + -0x18) + 0x20] & 5) == 0) {
    uVar1 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x20))
                      (*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28),0,1,0x10);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 004c64a0  tellp  size=80

/* std::__ndk1::basic_ostream<wchar_t, std::__ndk1::char_traits<wchar_t> >::tellp() */

undefined8 __thiscall
std::__ndk1::basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>>::tellp
          (basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this)

{
  undefined8 uVar1;
  
  if (((byte)this[*(long *)(*(long *)this + -0x18) + 0x20] & 5) == 0) {
    uVar1 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x20))
                      (*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28),0,1,0x10);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 004fd470  terminate  size=56

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  plVar1 = (long *)__cxa_get_globals_fast();
  if (((plVar1 != (long *)0x0) && (lVar3 = *plVar1, lVar3 != 0)) &&
     (uVar2 = FUN_004fcba0(lVar3 + 0x60), (uVar2 & 1) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004fd4e4(*(undefined8 *)(lVar3 + 0x28));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004fd4e4(__cxa_terminate_handler);
}


// ==== 00440478  throw_exception<folly::BadExpectedAccess<folly::ConversionCode>>  size=68

/* void folly::throw_exception<folly::BadExpectedAccess<folly::ConversionCode>
   >(folly::BadExpectedAccess<folly::ConversionCode>&&) */

void folly::throw_exception<folly::BadExpectedAccess<folly::ConversionCode>>
               (BadExpectedAccess *param_1)

{
  undefined8 *puVar1;
  
                    /* try { // try from 00440488 to 00540493 has its CatchHandler @ 00440788 */
  puVar1 = (undefined8 *)__cxa_allocate_exception(0x10);
  *puVar1 = &PTR__bad_array_new_length_00518f30;
  *(BadExpectedAccess *)(puVar1 + 1) = param_1[8];
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&BadExpectedAccess<folly::ConversionCode>::typeinfo,
              std::bad_array_new_length::~bad_array_new_length);
}


