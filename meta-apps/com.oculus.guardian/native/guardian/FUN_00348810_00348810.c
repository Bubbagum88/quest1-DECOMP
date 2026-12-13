// libguardian.so  00348810  depth=0
// calls OXR_CheckErrors
// refs "GuardianRender::SubmitFrame - xrEndFrame End"
// refs "GuardianRender::SubmitFrame - xrEndFrame Start"
// refs "GuardianRender::SubmitFrame"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00348810(double param_1,long param_2,long param_3,uint param_4,undefined8 param_5)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  long lVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_1ba8;
  undefined8 uStack_1ba0;
  long local_1b98;
  undefined4 local_1b90;
  uint uStack_1b8c;
  undefined8 *local_1b88;
  undefined8 local_1b80 [16];
  undefined4 local_1b00 [8];
  undefined4 local_1ae0 [2];
  long local_1ad8;
  undefined4 local_1ad0;
  undefined8 local_1acc;
  undefined1 auStack_1ac0 [8];
  undefined1 auStack_1ab8 [12];
  undefined8 local_1aac [3];
  undefined1 auStack_1a90 [8];
  undefined1 auStack_1a88 [8];
  undefined8 uStack_1a80;
  undefined8 local_1a78 [13];
  undefined4 local_1a10;
  undefined8 local_1a0c;
  undefined1 auStack_1a00 [8];
  undefined1 auStack_19f8 [8];
  undefined4 uStack_19f0;
  undefined8 local_19ec;
  undefined1 auStack_19e4 [12];
  undefined8 auStack_19d8 [11];
  long local_1980 [800];
  long local_80;
  
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
  lVar14 = **(long **)(param_2 + 0x18e0);
  if (lVar14 == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "SubmitFrame: ovr_ == nullptr");
  }
  else {
    uVar8 = ATrace_isEnabled();
    if ((uVar8 & 1) != 0) {
      ATrace_beginSection("GuardianRender::SubmitFrame");
    }
    uVar6 = _UNK_0020f108;
    uVar10 = _DAT_0020f100;
    lVar11 = 0;
    puVar12 = local_1b00;
    do {
      *(undefined4 **)((long)local_1b80 + lVar11) = puVar12;
      uVar13 = *(undefined8 *)(lVar14 + 8);
      lVar11 = lVar11 + 8;
      *puVar12 = 0;
      *(undefined4 **)(puVar12 + 2) = puVar12 + 0x5c;
      *(undefined8 *)(puVar12 + 4) = 0;
      puVar12[0x5c] = 0x3b9b6a29;
      *(undefined4 **)(puVar12 + 0x5e) = puVar12 + 100;
      *(undefined8 *)(puVar12 + 0x62) = _UNK_0020f4a8;
      *(undefined8 *)(puVar12 + 0x60) = _DAT_0020f4a0;
      puVar12[100] = 0x3b9c73c9;
      *(undefined8 *)(puVar12 + 0x66) = 0;
      *(undefined8 *)(puVar12 + 0x68) = DAT_0020f9e8;
      *(undefined8 *)(puVar12 + 6) = uVar13;
      puVar12 = puVar12 + 0x6a;
    } while (lVar11 != 0x80);
    if (0 < (int)param_4) {
      uVar16 = 0;
      do {
        lVar11 = 0;
        plVar15 = (long *)(param_3 + uVar16 * 0x30);
        lVar17 = plVar15[4];
        local_1b00[uVar16 * 0x6a] = 0x23;
        local_1ae0[uVar16 * 0x6a] = 2;
        (&local_1ad8)[uVar16 * 0x35] = (long)(&local_1ad0 + uVar16 * 0x6a);
        local_1980[uVar16 * 0x35 + 1] = lVar17;
        local_1980[uVar16 * 0x35] = lVar17;
        local_1980[uVar16 * 0x35 + 4] = plVar15[5];
        bVar7 = true;
        do {
          bVar4 = bVar7;
          lVar5 = lVar11 * 0x60 + uVar16 * 0x1a8 + -0x1b00;
          lVar17 = lVar14 + lVar11 * 0x40;
          (&local_1ad0)[uVar16 * 0x6a + lVar11 * 0x18] = 0x30;
          *(undefined8 *)(&stack0xffffffffffffe53c + lVar5 + 0x1b00) = 0;
          (&local_1acc)[uVar16 * 0x35 + lVar11 * 0xc] = 0;
          *(undefined8 *)(auStack_1ab8 + lVar5 + 0x1b04) = 0;
          *(undefined8 *)(auStack_1ac0 + lVar5 + 0x1b04) = 0;
          local_1aac[uVar16 * 0x35 + lVar11 * 0xc + 1] = 0;
          local_1aac[uVar16 * 0x35 + lVar11 * 0xc] = 0;
          *(undefined8 *)(&stack0xffffffffffffe56c + lVar5 + 0x1b00) = 0;
          local_1aac[uVar16 * 0x35 + lVar11 * 0xc + 2] = 0;
          *(undefined8 *)(auStack_1a88 + lVar5 + 0x1b04) = 0;
          *(undefined8 *)(auStack_1a90 + lVar5 + 0x1b04) = 0;
          local_1a78[uVar16 * 0x35 + lVar11 * 0xc] = 0;
          (&uStack_1a80)[uVar16 * 0x35 + lVar11 * 0xc] = 0;
          uVar13 = *(undefined8 *)(lVar17 + 0x44);
          uVar19 = *(undefined8 *)(lVar17 + 0x40);
          uVar18 = *(undefined8 *)(lVar17 + 0x38);
          local_1aac[uVar16 * 0x35 + lVar11 * 0xc] = *(undefined8 *)(lVar17 + 0x4c);
          *(undefined8 *)(auStack_1ab8 + lVar5 + 0x1b04) = uVar13;
          *(undefined8 *)(auStack_1ab8 + lVar5 + 0x1b00) = uVar19;
          *(undefined8 *)(auStack_1ac0 + lVar5 + 0x1b00) = uVar18;
          uVar13 = *(undefined8 *)(lVar17 + 0x54);
          local_1aac[uVar16 * 0x35 + lVar11 * 0xc + 2] = *(undefined8 *)(lVar17 + 0x5c);
          local_1aac[uVar16 * 0x35 + lVar11 * 0xc + 1] = uVar13;
          plVar1 = plVar15;
          if (!bVar4 && *(char *)(param_2 + 0x1a7ac) == '\0') {
            plVar1 = plVar15 + 1;
          }
          lVar17 = *plVar1;
          *(undefined8 *)(auStack_1a90 + lVar5 + 0x1b00) = *(undefined8 *)(lVar17 + 0x40);
          *(undefined8 *)(auStack_1a88 + lVar5 + 0x1b00) = 0;
          *(undefined4 *)(&uStack_1a80 + uVar16 * 0x35 + lVar11 * 0xc) =
               *(undefined4 *)(lVar17 + 0x2c);
          *(undefined4 *)((long)local_1a78 + lVar5 + 0x1afc) = *(undefined4 *)(lVar17 + 0x30);
          uVar2 = 0;
          if (*(int *)(lVar17 + 0x38) != 1) {
            uVar2 = (int)lVar11;
          }
          *(undefined4 *)(local_1a78 + uVar16 * 0x35 + lVar11 * 0xc) = uVar2;
          uVar9 = FUN_0030a2d4();
          if ((uVar9 & 1) != 0) {
            lVar17 = lVar11 * 0x40 + uVar16 * 0x1a8 + -0x1b00;
            (&local_1a10)[uVar16 * 0x6a + lVar11 * 0x10] = 0x3b9af110;
            *(undefined8 *)(auStack_19f8 + lVar17 + 0x1b04) = 0;
            *(undefined8 *)(auStack_1a00 + lVar17 + 0x1b04) = 0;
            *(undefined8 *)(&stack0xffffffffffffe5fc + lVar17 + 0x1b00) = 0;
            (&local_1a0c)[uVar16 * 0x35 + lVar11 * 8] = 0;
            auStack_19d8[uVar16 * 0x35 + lVar11 * 8] = 0;
            *(undefined8 *)(auStack_19e4 + lVar17 + 0x1b04) = 0;
            *(undefined8 *)(auStack_19e4 + lVar17 + 0x1b00) = 0;
            (&local_19ec)[uVar16 * 0x35 + lVar11 * 8] = 0;
            plVar1 = plVar15 + 2;
            if (!bVar4 && *(char *)(param_2 + 0x1a7ac) == '\0') {
              plVar1 = plVar15 + 3;
            }
            uVar13 = *(undefined8 *)(*plVar1 + 0x40);
            *(int *)(auStack_19e4 + lVar17 + 0x1afc) = (int)lVar11;
            *(undefined8 *)(auStack_1a00 + lVar17 + 0x1b00) = uVar13;
            *(undefined8 *)(auStack_19f8 + lVar17 + 0x1b00) = 0;
            uVar2 = *(undefined4 *)(param_2 + 0x1a910);
            auStack_19d8[uVar16 * 0x35 + lVar11 * 8] = uVar6;
            *(undefined8 *)(auStack_19e4 + lVar17 + 0x1b04) = uVar10;
            (&uStack_19f0)[uVar16 * 0x6a + lVar11 * 0x10] = uVar2;
            *(undefined4 *)(&local_19ec + uVar16 * 0x35 + lVar11 * 8) = uVar2;
          }
          lVar11 = 1;
          bVar7 = false;
        } while (bVar4);
        uVar16 = uVar16 + 1;
      } while (uVar16 != param_4);
    }
    uStack_1ba0 = 0;
    local_1ba8 = 0xc;
    local_1b88 = local_1b80;
    local_1b90 = 1;
    local_1b98 = (long)(param_1 * DAT_0020f778);
    uStack_1b8c = param_4;
    uVar10 = FUN_002cd194();
    FUN_002fea20(uVar10,"GuardianRender::SubmitFrame - xrEndFrame Start");
    uVar10 = xrEndFrame(*(undefined8 *)(param_2 + 0x10),&local_1ba8);
    OXR_CheckErrors(uVar10,"xrEndFrame(session_, &endFrameInfo)");
    uVar10 = FUN_002cd194();
    FUN_002fea20(uVar10,"GuardianRender::SubmitFrame - xrEndFrame End");
    *(undefined8 *)(lVar14 + 0x188) = param_5;
    if ((uVar8 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_80) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

