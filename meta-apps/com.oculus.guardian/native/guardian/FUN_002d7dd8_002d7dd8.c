// libguardian.so  002d7dd8  depth=1
// calls FUN_002d7c18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d7dd8(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  undefined1 *puVar19;
  int iVar20;
  ulong uVar21;
  ulong uVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  void *local_450;
  void *local_448;
  undefined1 auStack_438 [220];
  undefined2 local_35c [2];
  undefined8 local_358;
  undefined2 *local_350;
  undefined2 *local_348;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_340 [16];
  void *local_330;
  void *local_328;
  void *local_320;
  undefined8 local_318;
  undefined1 auStack_310 [8];
  undefined8 *local_308;
  undefined8 *local_300;
  undefined1 auStack_280 [8];
  undefined8 *local_278;
  undefined8 *local_270;
  undefined1 local_238;
  long local_230;
  long local_228;
  undefined1 local_218;
  undefined8 local_214;
  undefined8 uStack_20c;
  undefined8 local_204;
  undefined4 local_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined8 local_1dc;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_1d0 [16];
  void *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 *local_1a0;
  undefined4 local_198;
  long local_b0;
  
  lVar5 = tpidr_el0;
  local_b0 = *(long *)(lVar5 + 0x28);
  if (*(int *)((long)param_1 + 0x134) == -1) {
    FUN_002d7c18(param_1);
  }
  uVar10 = DAT_0020f6e8;
  uVar9 = _UNK_0020f568;
  uVar8 = _DAT_0020f560;
  uVar7 = _UNK_0020f1d8;
  uVar6 = _DAT_0020f1d0;
  puVar14 = (undefined8 *)param_1[1];
  iVar12 = (int)((ulong)(param_4[1] - *param_4) >> 3);
  iVar20 = iVar12 * -0xf0f0f0f;
  iVar15 = (int)((ulong)((long)puVar14 - *param_1) >> 5);
  uVar2 = iVar15 * -0x55555555;
  iVar15 = iVar20 + iVar15 * 0x55555555;
  if (iVar15 == 0 || iVar20 < (int)uVar2) {
    iVar15 = uVar2 + iVar12 * 0xf0f0f0f;
    if ((iVar15 != 0 && iVar20 <= (int)uVar2) && (0 < iVar15)) {
      do {
        puVar14 = puVar14 + -0xc;
        FUN_002ce6dc(puVar14);
        param_1[1] = (long)puVar14;
        iVar15 = iVar15 + -1;
        param_1[4] = param_1[4] + -0x1c;
      } while (iVar15 != 0);
    }
  }
  else if (0 < iVar15) {
    iVar20 = ~uVar2 + iVar20;
    while( true ) {
      if (puVar14 < (undefined8 *)param_1[2]) {
        *(undefined8 *)((long)puVar14 + 0x34) = 0;
        *(undefined8 *)((long)puVar14 + 0x2c) = 0;
        puVar14[3] = 0;
        puVar14[2] = 0;
        puVar14[5] = 0;
        puVar14[4] = 0;
        puVar14[1] = 0;
        *puVar14 = 0;
        *(undefined8 *)((long)puVar14 + 0x3c) = uVar10;
        *(undefined4 *)((long)puVar14 + 0x44) = 0;
        puVar14[0xb] = 0xff7fffffff7fffff;
        puVar14[10] = uVar7;
        puVar14[9] = uVar6;
        param_1[1] = (long)(puVar14 + 0xc);
      }
      else {
        lVar17 = ((long)puVar14 - *param_1 >> 5) * -0x5555555555555555;
        uVar21 = lVar17 + 1;
        if (0x2aaaaaaaaaaaaaa < uVar21) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        lVar13 = param_1[2] - *param_1 >> 5;
        uVar22 = lVar13 * 0x5555555555555556;
        if (uVar21 <= uVar22) {
          uVar21 = uVar22;
        }
        if (0x155555555555554 < (ulong)(lVar13 * -0x5555555555555555)) {
          uVar21 = 0x2aaaaaaaaaaaaaa;
        }
        FUN_002d8dfc(&local_1b0,uVar21,lVar17,param_1 + 2);
        *(undefined8 *)((long)local_1a0 + 0x34) = 0;
        *(undefined8 *)((long)local_1a0 + 0x2c) = 0;
        local_1a0[3] = 0;
        local_1a0[2] = 0;
        local_1a0[5] = 0;
        local_1a0[4] = 0;
        local_1a0[1] = 0;
        *local_1a0 = 0;
        *(undefined8 *)((long)local_1a0 + 0x3c) = uVar10;
        *(undefined4 *)((long)local_1a0 + 0x44) = 0;
        local_1a0[0xb] = 0xff7fffffff7fffff;
        local_1a0[10] = uVar7;
        local_1a0[9] = uVar6;
        local_1a0 = local_1a0 + 0xc;
        FUN_002d8e78(param_1,&local_1b0);
        FUN_002d8f08(&local_1b0);
      }
      local_1a0 = (undefined8 *)0x0;
      local_198 = 0;
      uStack_1a8 = uVar9;
      local_1b0 = uVar8;
      puVar14 = (undefined8 *)param_1[4];
      if (puVar14 < (undefined8 *)param_1[5]) {
        puVar14[1] = uVar9;
        *puVar14 = uVar8;
        *(undefined4 *)(puVar14 + 3) = 0;
        puVar14[2] = 0;
        param_1[4] = (long)puVar14 + 0x1c;
      }
      else {
        FUN_002d8fdc(param_1 + 3,&local_1b0);
      }
      if (iVar20 == 0) break;
      puVar14 = (undefined8 *)param_1[1];
      iVar20 = iVar20 + -1;
    }
  }
  uVar7 = _UNK_0020f568;
  uVar6 = _DAT_0020f560;
  lVar17 = *param_4;
  if (param_4[1] != lVar17) {
    uVar21 = 0;
    do {
      puVar19 = (undefined1 *)(lVar17 + uVar21 * 0x88);
      local_238 = *puVar19;
      FUN_002d2938(&local_230,puVar19 + 8);
      local_218 = puVar19[0x20];
      uStack_20c = *(undefined8 *)(puVar19 + 0x2c);
      local_214 = *(undefined8 *)(puVar19 + 0x24);
      local_1fc = *(undefined4 *)(puVar19 + 0x3c);
      local_204 = *(undefined8 *)(puVar19 + 0x34);
      uStack_1f0 = *(undefined8 *)(puVar19 + 0x48);
      local_1f8 = *(undefined8 *)(puVar19 + 0x40);
      local_1e0 = *(undefined4 *)(puVar19 + 0x58);
      local_1e8 = *(undefined8 *)(puVar19 + 0x50);
      local_1dc = *(undefined8 *)(puVar19 + 0x5c);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_1d0,(basic_string *)(puVar19 + 0x68));
      lVar13 = local_230;
      local_1b8 = *(undefined4 *)(lVar17 + uVar21 * 0x88 + 0x80);
      uVar22 = (local_228 - local_230 >> 3) * -0x5555555555555555;
      if ((int)uVar22 == 0) {
        FUN_002da95c(*param_1 + uVar21 * 0x60 + 0x28);
        puVar14 = (undefined8 *)(param_1[3] + uVar21 * 0x1c);
        puVar14[1] = uVar7;
        *puVar14 = uVar6;
        puVar14[2] = 0;
        *(undefined4 *)(puVar14 + 3) = 0;
      }
      else {
        memset(auStack_310,0,0xd8);
        uVar16 = 0;
        uVar2 = 0;
        local_328 = (void *)0x0;
        local_320 = (void *)0x0;
        local_318 = 0;
        while( true ) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(local_340,(basic_string *)(lVar13 + uVar16 * 0x18));
          FUN_002d8804(&local_1b0);
          uVar11 = __strlen_chk(&local_1b0,0x100);
          if (uVar11 != 0) {
            fVar25 = (float)(uVar16 & 0xffffffff);
            uVar18 = 1;
            uVar23 = uVar2;
            do {
              fVar24 = *(float *)((long)param_1 + 0x34);
              fVar26 = (float)uVar18;
              local_350._0_4_ = 0xbe19999a;
              local_358 = (undefined2 *)
                          CONCAT44(fVar24 - fVar25 * *(float *)(param_1 + 7),
                                   fVar24 * fVar26 - fVar24);
              if (local_308 < local_300) {
                *(undefined4 *)(local_308 + 1) = 0xbe19999a;
                *local_308 = local_358;
                local_308 = (undefined8 *)((long)local_308 + 0xc);
              }
              else {
                FUN_002d9200(auStack_310,&local_358);
              }
              fVar24 = *(float *)((long)param_1 + 0x34);
              local_350._0_4_ = 0xbe19999a;
              local_358 = (undefined2 *)
                          CONCAT44(fVar24 - fVar25 * *(float *)(param_1 + 7),
                                   fVar24 + fVar26 * fVar24);
              if (local_308 < local_300) {
                *(undefined4 *)(local_308 + 1) = 0xbe19999a;
                *local_308 = local_358;
                local_308 = (undefined8 *)((long)local_308 + 0xc);
              }
              else {
                FUN_002d9200(auStack_310,&local_358);
              }
              fVar24 = *(float *)((long)param_1 + 0x34);
              local_350._0_4_ = 0xbe19999a;
              local_358 = (undefined2 *)
                          CONCAT44(-(*(float *)(param_1 + 7) * fVar25) - fVar24,
                                   fVar24 + fVar26 * fVar24);
              if (local_308 < local_300) {
                *(undefined4 *)(local_308 + 1) = 0xbe19999a;
                *local_308 = local_358;
                local_308 = (undefined8 *)((long)local_308 + 0xc);
              }
              else {
                FUN_002d9200(auStack_310,&local_358);
              }
              fVar24 = *(float *)((long)param_1 + 0x34);
              local_350 = (undefined2 *)CONCAT44(local_350._4_4_,0xbe19999a);
              local_358 = (undefined2 *)
                          CONCAT44(-(*(float *)(param_1 + 7) * fVar25) - fVar24,
                                   fVar24 * fVar26 - fVar24);
              if (local_308 < local_300) {
                *(undefined4 *)(local_308 + 1) = 0xbe19999a;
                *local_308 = local_358;
                local_308 = (undefined8 *)((long)local_308 + 0xc);
              }
              else {
                FUN_002d9200(auStack_310,&local_358);
              }
              bVar1 = *(byte *)((long)&local_1b0 + (ulong)(uVar18 - 1));
              iVar20 = (uint)bVar1 + ((uint)(int)(char)bVar1 >> 0xb & 0xf);
              fVar26 = (float)(iVar20 * 0x1000000 >> 0x1c) * 0.0625;
              fVar24 = (float)(int)(char)(bVar1 - ((byte)iVar20 & 0xf0)) * 0.0625;
              local_358 = (undefined2 *)CONCAT44(fVar26,fVar24);
              if (local_278 < local_270) {
                *local_278 = local_358;
                local_278 = local_278 + 1;
              }
              else {
                FUN_002d936c(auStack_280,&local_358);
              }
              local_358 = (undefined2 *)CONCAT44(fVar26,fVar24 + 0.0625);
              if (local_278 < local_270) {
                *local_278 = local_358;
                local_278 = local_278 + 1;
              }
              else {
                FUN_002d936c(auStack_280,&local_358);
              }
              local_358 = (undefined2 *)CONCAT44(fVar26 + 0.0625,fVar24 + 0.0625);
              if (local_278 < local_270) {
                *local_278 = local_358;
                local_278 = local_278 + 1;
              }
              else {
                FUN_002d936c(auStack_280,&local_358);
              }
              local_358 = (undefined2 *)CONCAT44(fVar26 + 0.0625,fVar24);
              if (local_278 < local_270) {
                *local_278 = local_358;
                local_278 = local_278 + 1;
              }
              else {
                FUN_002d936c(auStack_280,&local_358);
              }
              local_358 = (undefined2 *)0x0;
              local_350 = (undefined2 *)0x0;
              local_348 = (undefined2 *)0x0;
              uVar3 = (undefined2)uVar23;
              local_35c[0] = uVar3;
              FUN_002ceb00(&local_358,local_35c);
              fVar24 = (float)uVar23;
              local_35c[0] = (undefined2)(int)(fVar24 + 1.0);
              if (local_350 < local_348) {
                *local_350 = local_35c[0];
                local_350 = local_350 + 1;
              }
              else {
                FUN_002ceb00(&local_358,local_35c);
              }
              uVar4 = (undefined2)(int)(fVar24 + 2.0);
              if (local_350 < local_348) {
                *local_350 = uVar4;
                local_350 = local_350 + 1;
              }
              else {
                local_35c[0] = uVar4;
                FUN_002ceb00(&local_358,local_35c);
              }
              if (local_350 < local_348) {
                *local_350 = uVar3;
                local_350 = local_350 + 1;
              }
              else {
                local_35c[0] = uVar3;
                FUN_002ceb00(&local_358,local_35c);
              }
              if (local_350 < local_348) {
                *local_350 = uVar4;
                local_350 = local_350 + 1;
              }
              else {
                local_35c[0] = uVar4;
                FUN_002ceb00(&local_358,local_35c);
              }
              local_35c[0] = (undefined2)(int)(fVar24 + 3.0);
              if (local_350 < local_348) {
                *local_350 = local_35c[0];
                local_350 = local_350 + 1;
              }
              else {
                FUN_002ceb00(&local_358,local_35c);
              }
              FUN_002d88a0(&local_328,local_320,local_358,local_350);
              if (local_358 != (undefined2 *)0x0) {
                local_350 = local_358;
                operator_delete(local_358);
              }
              uVar18 = uVar18 + 1;
              uVar23 = uVar23 + 4;
            } while (uVar18 <= uVar11);
          }
          if (((byte)local_340[0] & 1) != 0) {
            operator_delete(local_330);
          }
          uVar16 = uVar16 + 1;
          if (uVar16 == (uVar22 & 0xffffffff)) break;
          uVar2 = uVar2 + uVar11 * 4;
          lVar13 = local_230;
        }
        lVar17 = *param_1;
        FUN_002cdd70(auStack_438,auStack_310);
        FUN_002cdef8(&local_450,&local_328);
        FUN_002cdc94(lVar17 + uVar21 * 0x60,auStack_438,&local_450,4);
        if (local_450 != (void *)0x0) {
          local_448 = local_450;
          operator_delete(local_450);
        }
        FUN_002cdfb4(auStack_438);
        puVar14 = (undefined8 *)(param_1[3] + uVar21 * 0x1c);
        if (&local_1f8 != puVar14) {
          lVar17 = param_1[3] + uVar21 * 0x1c;
          puVar14[1] = uStack_1f0;
          *puVar14 = local_1f8;
          *(undefined4 *)(lVar17 + 0x18) = local_1e0;
          *(undefined8 *)(lVar17 + 0x10) = local_1e8;
        }
        if (local_328 != (void *)0x0) {
          local_320 = local_328;
          operator_delete(local_328);
        }
        FUN_002cdfb4(auStack_310);
      }
      if (((byte)local_1d0[0] & 1) != 0) {
        operator_delete(local_1c0);
      }
      FUN_002d23dc(&local_230);
      uVar21 = uVar21 + 1;
      lVar17 = *param_4;
      uVar22 = (param_4[1] - lVar17 >> 3) * -0xf0f0f0f0f0f0f0f;
    } while (uVar21 <= uVar22 && uVar22 - uVar21 != 0);
  }
  if (*(long *)(lVar5 + 0x28) == local_b0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

