// libguardian.so  002e8034  depth=0
// refs "GuardianBoundary::BuildFromPoints"

void FUN_002e8034(long param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  long lVar5;
  short sVar6;
  void *pvVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  void *local_2c8;
  void *local_2c0;
  undefined1 auStack_2b0 [216];
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined8 local_1c8;
  undefined8 *local_1c0;
  undefined8 *local_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  void *local_190;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined8 *local_170;
  short *local_168;
  short *local_160;
  short *local_158;
  undefined1 auStack_150 [8];
  undefined8 *local_148;
  undefined8 *puStack_140;
  undefined1 auStack_d8 [8];
  undefined8 *local_d0;
  undefined8 *puStack_c8;
  undefined1 auStack_c0 [8];
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  if (param_2[1] == *param_2) {
    FUN_002da95c(param_1 + 0x30);
  }
  else {
    uVar9 = ATrace_isEnabled();
    if ((uVar9 & 1) != 0) {
      ATrace_beginSection("GuardianBoundary::BuildFromPoints");
    }
    memset(auStack_150,0,0xd8);
    local_168 = (short *)0x0;
    local_160 = (short *)0x0;
    local_158 = (short *)0x0;
    local_180 = (undefined8 *)0x0;
    local_178 = (undefined8 *)0x0;
    local_170 = (undefined8 *)0x0;
    lVar10 = *param_2;
    if (0 < (int)((ulong)(param_2[1] - lVar10) >> 2) * -0x55555555) {
      lVar12 = 0;
      lVar13 = 1;
      while( true ) {
        local_198 = *(undefined4 *)(lVar10 + lVar12);
        uStack_194 = ((undefined4 *)(lVar10 + lVar12))[2];
        if (local_178 < local_170) {
          *local_178 = CONCAT44(uStack_194,local_198);
          local_178 = local_178 + 1;
        }
        else {
          FUN_002d936c(&local_180,&local_198);
        }
        lVar10 = *param_2;
        if ((int)((ulong)(param_2[1] - lVar10) >> 2) * -0x55555555 <= lVar13) break;
        lVar12 = lVar12 + 0xc;
        lVar13 = lVar13 + 1;
      }
    }
    FUN_002ce380(&local_198,&local_180);
    puVar1 = &DAT_00529538;
    if (*(char *)(param_3 + 0xc47e) != '\0') {
      puVar1 = (undefined8 *)&DAT_00529530;
    }
    if (*(char *)(param_1 + 0x160) != '\0') {
      puVar1 = (undefined8 *)&DAT_00529540;
    }
    FUN_002e8880(*(undefined4 *)puVar1,*(undefined4 *)((long)puVar1 + 4),&local_180,&local_198);
    local_1b0 = (undefined8 *)0x0;
    local_1a8 = (undefined8 *)0x0;
    local_1a0 = (undefined8 *)0x0;
    if (0 < (int)((ulong)((long)local_178 - (long)local_180) >> 3)) {
      lVar10 = 0;
      lVar12 = 1;
      while( true ) {
        uVar14 = ((undefined4 *)((long)local_180 + lVar10))[1];
        local_1c0 = (undefined8 *)CONCAT44(local_1c0._4_4_,uVar14);
        local_1c8 = (undefined8 *)
                    CONCAT44(*(undefined4 *)(*param_2 + 4),*(undefined4 *)((long)local_180 + lVar10)
                            );
        if (local_1a8 < local_1a0) {
          *(undefined4 *)(local_1a8 + 1) = uVar14;
          *local_1a8 = local_1c8;
          local_1a8 = (undefined8 *)((long)local_1a8 + 0xc);
        }
        else {
          FUN_002d9200(&local_1b0,&local_1c8);
        }
        if ((int)((ulong)((long)local_178 - (long)local_180) >> 3) <= lVar12) break;
        lVar10 = lVar10 + 8;
        lVar12 = lVar12 + 1;
      }
    }
    lVar10 = CONCAT44(uStack_194,local_198);
    local_1c8 = (undefined8 *)0x0;
    local_1c0 = (undefined8 *)0x0;
    local_1b8 = (undefined8 *)0x0;
    if (0 < (int)((ulong)((long)local_190 - lVar10) >> 3)) {
      lVar12 = 0;
      lVar13 = 1;
      while( true ) {
        local_1d0 = ((undefined4 *)(lVar10 + lVar12))[1];
        local_1d8 = CONCAT44(*(undefined4 *)(*param_2 + 4),*(undefined4 *)(lVar10 + lVar12));
        if (local_1c0 < local_1b8) {
          *(undefined4 *)(local_1c0 + 1) = local_1d0;
          *local_1c0 = local_1d8;
          local_1c0 = (undefined8 *)((long)local_1c0 + 0xc);
        }
        else {
          FUN_002d9200(&local_1c8,&local_1d8);
        }
        lVar10 = CONCAT44(uStack_194,local_198);
        if ((int)((ulong)((long)local_190 - lVar10) >> 3) <= lVar13) break;
        lVar12 = lVar12 + 8;
        lVar13 = lVar13 + 1;
      }
    }
    if (0 < (int)((ulong)((long)local_1c0 - (long)local_1c8) >> 2) * -0x55555555) {
      lVar12 = 0;
      lVar10 = 0;
      do {
        local_1d8 = *(undefined8 *)((long)local_1c8 + lVar12);
        local_1d0 = *(undefined4 *)((undefined8 *)((long)local_1c8 + lVar12) + 1);
        if (local_148 < puStack_140) {
          *(undefined4 *)(local_148 + 1) = local_1d0;
          *local_148 = local_1d8;
          local_148 = (undefined8 *)((long)local_148 + 0xc);
        }
        else {
          FUN_002d9200(auStack_150,&local_1d8);
        }
        local_1d8 = 0;
        if (local_d0 < puStack_c8) {
          *local_d0 = 0;
          local_d0 = local_d0 + 1;
        }
        else {
          FUN_002d936c(auStack_d8,&local_1d8);
        }
        local_1d8 = CONCAT44(((float *)((long)local_1c8 + lVar12))[2] * 6.0,
                             *(float *)((long)local_1c8 + lVar12) * 6.0);
        if (local_b8 < puStack_b0) {
          *local_b8 = local_1d8;
          local_b8 = local_b8 + 1;
        }
        else {
          FUN_002d936c(auStack_c0,&local_1d8);
        }
        lVar10 = lVar10 + 1;
        lVar12 = lVar12 + 0xc;
      } while (lVar10 < (int)((ulong)((long)local_1c0 - (long)local_1c8) >> 2) * -0x55555555);
    }
    uVar8 = DAT_0020f938;
    if (0 < (int)((ulong)((long)local_1a8 - (long)local_1b0) >> 2) * -0x55555555) {
      lVar12 = 0;
      lVar10 = 0;
      do {
        local_1d8 = *(undefined8 *)((long)local_1b0 + lVar12);
        local_1d0 = *(undefined4 *)((undefined8 *)((long)local_1b0 + lVar12) + 1);
        if (local_148 < puStack_140) {
          *(undefined4 *)(local_148 + 1) = local_1d0;
          *local_148 = local_1d8;
          local_148 = (undefined8 *)((long)local_148 + 0xc);
        }
        else {
          FUN_002d9200(auStack_150,&local_1d8);
        }
        local_1d8 = uVar8;
        if (local_d0 < puStack_c8) {
          *local_d0 = uVar8;
          local_d0 = local_d0 + 1;
        }
        else {
          FUN_002d936c(auStack_d8,&local_1d8);
        }
        local_1d8 = CONCAT44(((float *)((long)local_1b0 + lVar12))[2] * 6.0,
                             *(float *)((long)local_1b0 + lVar12) * 6.0);
        if (local_b8 < puStack_b0) {
          *local_b8 = local_1d8;
          local_b8 = local_b8 + 1;
        }
        else {
          FUN_002d936c(auStack_c0,&local_1d8);
        }
        lVar10 = lVar10 + 1;
        lVar12 = lVar12 + 0xc;
      } while (lVar10 < (int)((ulong)((long)local_1a8 - (long)local_1b0) >> 2) * -0x55555555);
    }
    if (0 < (int)((ulong)(param_2[1] - *param_2) >> 2) * -0x55555555) {
      iVar11 = 0;
      do {
        sVar4 = (short)iVar11;
        if (local_160 < local_158) {
          *local_160 = sVar4;
          local_160 = local_160 + 1;
        }
        else {
          local_1d8._0_2_ = sVar4;
          FUN_002ceb00(&local_168,&local_1d8);
        }
        iVar11 = iVar11 + 1;
        iVar2 = (int)((ulong)(param_2[1] - *param_2) >> 2) * -0x55555555;
        sVar3 = 0;
        if (iVar2 != 0) {
          sVar3 = (short)(iVar11 / iVar2);
        }
        sVar6 = (short)iVar11;
        local_1d8._0_2_ = sVar6 - sVar3 * (short)iVar2;
        if (local_160 < local_158) {
          *local_160 = (short)local_1d8;
          local_160 = local_160 + 1;
        }
        else {
          FUN_002ceb00(&local_168,&local_1d8);
        }
        iVar2 = (int)((ulong)(param_2[1] - *param_2) >> 2) * -0x55555555;
        sVar3 = 0;
        if (iVar2 != 0) {
          sVar3 = (short)(iVar11 / iVar2);
        }
        local_1d8._0_2_ = (sVar6 - sVar3 * (short)iVar2) + (short)iVar2;
        if (local_160 < local_158) {
          *local_160 = (short)local_1d8;
          local_160 = local_160 + 1;
        }
        else {
          FUN_002ceb00(&local_168,&local_1d8);
        }
        if (local_160 < local_158) {
          *local_160 = sVar4;
          local_160 = local_160 + 1;
        }
        else {
          local_1d8._0_2_ = sVar4;
          FUN_002ceb00(&local_168,&local_1d8);
        }
        iVar2 = (int)((ulong)(param_2[1] - *param_2) >> 2) * -0x55555555;
        sVar3 = 0;
        if (iVar2 != 0) {
          sVar3 = (short)(iVar11 / iVar2);
        }
        local_1d8._0_2_ = (sVar6 - sVar3 * (short)iVar2) + (short)iVar2;
        if (local_160 < local_158) {
          *local_160 = (short)local_1d8;
          local_160 = local_160 + 1;
        }
        else {
          FUN_002ceb00(&local_168,&local_1d8);
        }
        sVar4 = sVar4 + (short)((ulong)(param_2[1] - *param_2) >> 2) * -0x5555;
        local_1d8 = CONCAT62(local_1d8._2_6_,sVar4);
        if (local_160 < local_158) {
          *local_160 = sVar4;
          local_160 = local_160 + 1;
        }
        else {
          FUN_002ceb00(&local_168,&local_1d8);
        }
      } while (iVar11 < (int)((ulong)(param_2[1] - *param_2) >> 2) * -0x55555555);
    }
    FUN_002cdd70(auStack_2b0,auStack_150);
    FUN_002cdef8(&local_2c8,&local_168);
    FUN_002cdc94(param_1 + 8,auStack_2b0,&local_2c8,4);
    if (local_2c8 != (void *)0x0) {
      local_2c0 = local_2c8;
      operator_delete(local_2c8);
    }
    FUN_002cdfb4(auStack_2b0);
    if (local_1c8 != (undefined8 *)0x0) {
      local_1c0 = local_1c8;
      operator_delete(local_1c8);
    }
    if (local_1b0 != (undefined8 *)0x0) {
      local_1a8 = local_1b0;
      operator_delete(local_1b0);
    }
    pvVar7 = (void *)CONCAT44(uStack_194,local_198);
    if (pvVar7 != (void *)0x0) {
      local_190 = pvVar7;
      operator_delete(pvVar7);
    }
    if (local_180 != (undefined8 *)0x0) {
      local_178 = local_180;
      operator_delete(local_180);
    }
    if (local_168 != (short *)0x0) {
      local_160 = local_168;
      operator_delete(local_168);
    }
    FUN_002cdfb4(auStack_150);
    if ((uVar9 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

