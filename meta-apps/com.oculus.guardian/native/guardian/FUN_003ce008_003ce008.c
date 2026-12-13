// libguardian.so  003ce008  depth=0
// calls FUN_003cc588
// refs "GuardianWall::Draw"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ce008(long param_1,long param_2,long param_3,undefined4 param_4,int param_5,long param_6
                 )

{
  mutex *this;
  void *__dest;
  void *__src;
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  undefined4 *puVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined4 local_3f8;
  undefined1 auStack_3f0 [32];
  undefined8 *local_3d0;
  undefined8 *local_3c8;
  undefined8 *local_3c0;
  undefined8 *local_3b8;
  undefined8 *local_3b0;
  undefined8 *local_3a8;
  undefined1 auStack_3a0 [248];
  undefined1 auStack_2a8 [248];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [12];
  float local_124;
  float local_114;
  float local_104;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long local_b0;
  
  lVar6 = tpidr_el0;
  local_b0 = *(long *)(lVar6 + 0x28);
  uVar14 = ATrace_isEnabled();
  if ((uVar14 & 1) != 0) {
    ATrace_beginSection("GuardianWall::Draw");
  }
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar1 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if ((iVar1 != 0) && (*(float *)(param_2 + 0xc580) != 0.0)) {
    local_3b8 = (undefined8 *)0x0;
    local_3b0 = (undefined8 *)0x0;
    local_3a8 = (undefined8 *)0x0;
    local_3d0 = (undefined8 *)0x0;
    local_3c8 = (undefined8 *)0x0;
    local_3c0 = (undefined8 *)0x0;
    if (*(char *)(param_2 + 0xc458) != '\0') {
      FUN_002d8fdc(&local_3b8,param_2 + 0xc43c);
    }
    if (*(char *)(param_2 + 0xc478) != '\0') {
      if (local_3b0 < local_3a8) {
        uVar16 = *(undefined8 *)(param_2 + 0xc45c);
        local_3b0[1] = *(undefined8 *)(param_2 + 0xc464);
        *local_3b0 = uVar16;
        uVar16 = *(undefined8 *)(param_2 + 0xc46c);
        *(undefined4 *)(local_3b0 + 3) = *(undefined4 *)(param_2 + 0xc474);
        local_3b0[2] = uVar16;
        local_3b0 = (undefined8 *)((long)local_3b0 + 0x1c);
      }
      else {
        FUN_002d8fdc(&local_3b8);
      }
    }
    uStack_e8 = *(undefined8 *)(param_3 + 0x168);
    local_f0 = *(undefined8 *)(param_3 + 0x160);
    local_d8 = *(undefined4 *)(param_3 + 0x178);
    local_e0 = *(undefined8 *)(param_3 + 0x170);
    if (local_3b0 < local_3a8) {
      local_3b0[1] = uStack_e8;
      *local_3b0 = local_f0;
      *(undefined4 *)(local_3b0 + 3) = local_d8;
      local_3b0[2] = local_e0;
      local_3b0 = (undefined8 *)((long)local_3b0 + 0x1c);
    }
    else {
      FUN_002d8fdc(&local_3b8,&local_f0);
    }
    FUN_002e4804(auStack_3f0,param_6);
    if (local_3b0 != local_3b8) {
      uVar17 = 0;
      uVar19 = 1;
      do {
        FUN_00313d30(&local_f0,auStack_3f0,(long)local_3b8 + uVar17 * 0x1c);
        if (local_3c8 < local_3c0) {
          local_3c8[1] = uStack_e8;
          *local_3c8 = local_f0;
          *(undefined4 *)(local_3c8 + 3) = local_d8;
          local_3c8[2] = local_e0;
          local_3c8 = (undefined8 *)((long)local_3c8 + 0x1c);
        }
        else {
          FUN_002d8fdc(&local_3d0,&local_f0);
        }
        uVar18 = ((long)local_3b0 - (long)local_3b8 >> 2) * 0x6db6db6db6db6db7;
        uVar20 = (ulong)uVar19;
        uVar17 = (ulong)uVar19;
        uVar19 = uVar19 + 1;
      } while (uVar20 <= uVar18 && uVar18 - uVar20 != 0);
    }
                    /* try { // try from 003ce230 to 004ce233 has its CatchHandler @ 003ce23c */
    if (param_5 == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ce230 with catch @ 003ce23c
                        */
                    /* catch() { ... } // from try @ 003ce294 with catch @ 003ce240 */
      FUN_003cc588(param_1,param_2,&local_3d0);
    }
    if (*(char *)(param_1 + 0x160) == '\0') {
      local_400 = 0;
      local_3f8 = 0;
    }
    else {
      local_3f8 = *(undefined4 *)(param_2 + 0xc41c);
      local_400 = *(undefined8 *)(param_2 + 0xc414);
    }
    cVar4 = *(char *)(param_2 + 0xc482);
                    /* try { // try from 003ce27c to 004ce293 has its CatchHandler @ 003ce2a4 */
    uStack_408 = _UNK_0020f568;
    local_410 = _DAT_0020f560;
    FUN_002cec8c(&local_f0,&local_410);
                    /* try { // try from 003ce294 to 004ce2c3 has its CatchHandler @ 003ce240 */
    uStack_e8 = CONCAT44((undefined4)local_400,(undefined4)uStack_e8);
    local_d4 = local_400._4_4_;
                    /* catch() { ... } // from try @ 003ce27c with catch @ 003ce2a4 */
    uStack_c4 = local_3f8;
    uStack_158 = CONCAT44(local_400._4_4_,local_d8);
    uStack_148 = CONCAT44(local_3f8,uStack_c8);
    uStack_168 = uStack_e8;
    local_170 = local_f0;
    uStack_160 = local_e0;
    local_150 = local_d0;
    uStack_138 = uStack_b8;
    uStack_140 = uStack_c0;
    FUN_002cec8c(&local_f0,param_6);
                    /* catch() { ... } // from try @ 003ce30c with catch @ 003ce2c4 */
    uStack_e8 = CONCAT44(*(undefined4 *)(param_6 + 0x10),(undefined4)uStack_e8);
    local_d4 = *(undefined4 *)(param_6 + 0x14);
    uStack_c4 = *(undefined4 *)(param_6 + 0x18);
    uStack_198 = CONCAT44(local_d4,local_d8);
    uStack_188 = CONCAT44(uStack_c4,uStack_c8);
    uStack_1a8 = uStack_e8;
    local_1b0 = local_f0;
    uStack_1a0 = local_e0;
    local_190 = local_d0;
    uStack_178 = uStack_b8;
    uStack_180 = uStack_c0;
    FUN_002d8d30(auStack_130,&local_170,&local_1b0);
                    /* try { // try from 003ce304 to 004ce30b has its CatchHandler @ 003ce360 */
    local_124 = local_124 + 0.0;
                    /* try { // try from 003ce30c to 004ce37f has its CatchHandler @ 003ce2c4 */
    local_114 = local_114 + *(float *)(param_2 + 0xc624);
    local_104 = local_104 + 0.0;
    cVar5 = *(char *)(param_1 + 0x160);
    __dest = (void *)(param_1 + 0x68);
    __src = (void *)(param_1 + 0x184);
    if (cVar5 != '\0') {
      __src = (void *)(param_1 + 0x27c);
    }
    memcpy(__dest,__src,0xf8);
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
                    /* catch() { ... } // from try @ 003ce304 with catch @ 003ce360 */
    if (-1 < *(int *)(param_1 + 0x74)) {
      glUniform1i(*(int *)(param_1 + 0x74),param_5);
    }
    glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_130);
                    /* catch() { ... } // from try @ 003ce3c8 with catch @ 003ce380 */
    fVar31 = *(float *)(param_2 + 0xc628);
    uVar30 = *(undefined4 *)(param_2 + 0xc57c);
    uVar32 = 0x3f800000;
    uVar7 = *(undefined4 *)(param_2 + 0xc594);
    uVar8 = *(undefined4 *)(param_2 + 0xc590);
    uVar9 = *(undefined4 *)(param_2 + 0xc58c);
    uVar10 = *(undefined4 *)(param_2 + 0xc5a4);
    uVar11 = *(undefined4 *)(param_2 + 0xc5a0);
    uVar12 = *(undefined4 *)(param_2 + 0xc59c);
    if (cVar4 != '\0') {
                    /* try { // try from 003ce3c0 to 004ce3c7 has its CatchHandler @ 003ce41c */
      uVar7 = uVar32;
      uVar8 = uVar32;
      uVar9 = uVar32;
      uVar10 = uVar32;
      uVar11 = uVar32;
      uVar12 = uVar32;
    }
                    /* try { // try from 003ce3c8 to 004ce43b has its CatchHandler @ 003ce380 */
    glUniform4f(uVar9,uVar8,uVar7,*(undefined4 *)(param_2 + 0xc580),*(undefined4 *)(param_1 + 0x98))
    ;
    fVar13 = DAT_002334e4;
    fVar33 = (1.0 - *(float *)(param_2 + 0xc588)) * DAT_002334e4;
    if (cVar5 == '\0') {
      glUniform4f(uVar12,uVar11,uVar10,*(undefined4 *)(param_1 + 0x440),
                  *(undefined4 *)(param_1 + 0xa4));
      lVar15 = param_1 + 0x164;
      if (cVar4 != '\0') {
        lVar15 = param_1 + 0x174;
      }
      glUniform4fv(*(undefined4 *)(param_1 + 0xb0),1,lVar15);
      glUniform2f(uVar30,fVar31 + fVar13,*(undefined4 *)(param_1 + 0xbc));
      fVar13 = DAT_002334d8;
                    /* catch() { ... } // from try @ 003ce58c with catch @ 003ce548 */
      uVar20 = (long)((int)((ulong)((long)local_3b0 - (long)local_3b8) >> 2) * -0x49249249) - 1;
      uVar17 = 0;
      puVar22 = (undefined4 *)(param_1 + 200);
      while( true ) {
        uVar18 = uVar17;
        if ((long)((int)((ulong)((long)local_3b0 - (long)local_3b8) >> 2) * -0x49249249) <=
            (long)uVar17) {
          uVar18 = uVar20;
        }
        fVar23 = *(float *)((long)local_3b8 + uVar18 * 0x1c + 0x10);
        fVar24 = *(float *)((long)local_3b8 + uVar18 * 0x1c + 0x14);
        local_f0 = CONCAT44(local_f0._4_4_,fVar24);
                    /* try { // try from 003ce58c to 004ce5c3 has its CatchHandler @ 003ce548 */
        fVar25 = *(float *)((long)local_3b8 + uVar18 * 0x1c + 0x18);
        local_170 = CONCAT44(local_170._4_4_,fVar25);
                    /* try { // try from 003ce584 to 004ce58b has its CatchHandler @ 003ce5b8 */
        fVar26 = *(float *)((long)local_3b8 + uVar20 * 0x1c + 0x10);
        fVar27 = *(float *)((long)local_3b8 + uVar20 * 0x1c + 0x14);
        fVar28 = *(float *)((long)local_3b8 + uVar20 * 0x1c + 0x18);
        fVar34 = fVar24 - fVar27;
        fVar29 = fVar23 - fVar26;
        fVar35 = fVar25 - fVar28;
                    /* catch() { ... } // from try @ 003ce584 with catch @ 003ce5b8 */
        if (fVar13 <= SQRT(fVar34 * fVar34 + fVar29 * fVar29 + fVar35 * fVar35)) {
          fVar25 = fVar28;
          fVar24 = fVar27;
          fVar23 = fVar26;
        }
        fVar26 = 0.0;
        if ((uVar20 & 0xffffffff) != uVar17) {
          fVar26 = *(float *)(param_2 + 0xc624);
        }
        glUniform4f(fVar23,fVar26 + fVar24,fVar25,fVar31 + fVar33,*puVar22);
        if (uVar17 == 2) break;
        uVar17 = uVar17 + 1;
        puVar22 = puVar22 + 3;
      }
    }
    else {
      lVar15 = param_1 + 0x164;
      if (cVar4 != '\0') {
        lVar15 = param_1 + 0x174;
      }
      glUniform4fv(*(undefined4 *)(param_1 + 0xa4),1,lVar15);
      fVar13 = DAT_002334d8;
                    /* catch() { ... } // from try @ 003ce3c0 with catch @ 003ce41c */
      uVar20 = (long)((int)((ulong)((long)local_3b0 - (long)local_3b8) >> 2) * -0x49249249) - 1;
      uVar17 = 0;
      puVar22 = (undefined4 *)(param_1 + 0xb0);
                    /* catch() { ... } // from try @ 003ce484 with catch @ 003ce43c */
      while( true ) {
        uVar18 = uVar17;
        if ((long)((int)((ulong)((long)local_3b0 - (long)local_3b8) >> 2) * -0x49249249) <=
            (long)uVar17) {
          uVar18 = uVar20;
        }
        fVar23 = *(float *)((long)local_3b8 + uVar18 * 0x1c + 0x10);
        fVar24 = *(float *)((long)local_3b8 + uVar18 * 0x1c + 0x14);
        local_f0 = CONCAT44(local_f0._4_4_,fVar24);
        fVar25 = *(float *)((long)local_3b8 + uVar18 * 0x1c + 0x18);
        local_170 = CONCAT44(local_170._4_4_,fVar25);
        fVar26 = *(float *)((long)local_3b8 + uVar20 * 0x1c + 0x10);
        fVar27 = *(float *)((long)local_3b8 + uVar20 * 0x1c + 0x14);
        fVar28 = *(float *)((long)local_3b8 + uVar20 * 0x1c + 0x18);
                    /* try { // try from 003ce47c to 004ce483 has its CatchHandler @ 003ce4d8 */
        fVar34 = fVar24 - fVar27;
                    /* try { // try from 003ce484 to 004ce4f7 has its CatchHandler @ 003ce43c */
        fVar29 = fVar23 - fVar26;
        fVar35 = fVar25 - fVar28;
        if (fVar13 <= SQRT(fVar34 * fVar34 + fVar29 * fVar29 + fVar35 * fVar35)) {
          fVar25 = fVar28;
          fVar24 = fVar27;
          fVar23 = fVar26;
        }
        fVar26 = 0.0;
        if ((uVar20 & 0xffffffff) != uVar17) {
          fVar26 = *(float *)(param_2 + 0xc624);
        }
        glUniform4f(fVar23,fVar26 + fVar24,fVar25,fVar31 + fVar33,*puVar22);
        if (uVar17 == 2) break;
                    /* catch() { ... } // from try @ 003ce47c with catch @ 003ce4d8 */
        uVar17 = uVar17 + 1;
        puVar22 = puVar22 + 3;
      }
    }
    memcpy(auStack_2a8,__dest,0xf8);
    FUN_003ce78c(this,auStack_2a8,*(undefined4 *)(param_1 + 0x3c0),0);
    lVar15 = *(long *)(param_1 + 0x3c8);
    if (0 < (int)((ulong)(*(long *)(param_1 + 0x3d0) - lVar15) >> 2)) {
      lVar21 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0x3c0);
        iVar2 = *(int *)(lVar15 + lVar21 * 4);
        iVar3 = *(int *)(*(long *)(param_1 + 0x3e0) + lVar21 * 4);
        memcpy(auStack_3a0,__dest,0xf8);
        FUN_003ce78c(this,auStack_3a0,iVar3 * 6,(long)((iVar2 + iVar1) * 2));
        lVar15 = *(long *)(param_1 + 0x3c8);
        lVar21 = lVar21 + 1;
      } while (lVar21 < (int)((ulong)(*(long *)(param_1 + 0x3d0) - lVar15) >> 2));
    }
    if (local_3d0 != (undefined8 *)0x0) {
      local_3c8 = local_3d0;
      operator_delete(local_3d0);
    }
    if (local_3b8 != (undefined8 *)0x0) {
      local_3b0 = local_3b8;
      operator_delete(local_3b8);
    }
  }
  if ((uVar14 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar6 + 0x28) == local_b0) {
                    /* try { // try from 003ce6f4 to 004ce6fb has its CatchHandler @ 003ce71c */
                    /* try { // try from 003ce6fc to 004ce703 has its CatchHandler @ 003ce718 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ce6fc with catch @ 003ce718
                        */
  __stack_chk_fail();
}

