// libguardian.so  002cda18  depth=0
// refs "GuardianDebugLines::BuildFromPoints"

void FUN_002cda18(long param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  int iVar10;
  void *local_258;
  void *local_250;
  undefined1 auStack_240 [220];
  undefined2 local_164 [2];
  undefined2 *local_160;
  undefined2 *local_158;
  undefined2 *local_150;
  long local_148;
  undefined8 *local_140;
  undefined8 *local_138;
  undefined1 auStack_e8 [8];
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_2[1] == *param_2) {
    FUN_002da95c(param_1 + 0x30);
  }
  else {
    uVar2 = ATrace_isEnabled();
    if ((uVar2 & 1) != 0) {
      ATrace_beginSection("GuardianDebugLines::BuildFromPoints");
    }
    memset(&local_148,0,0xd8);
    local_160 = (undefined2 *)0x0;
    local_158 = (undefined2 *)0x0;
    local_150 = (undefined2 *)0x0;
    plVar9 = (long *)*param_2;
    plVar4 = (long *)param_2[1];
    if (plVar9 != plVar4) {
      puVar3 = (undefined8 *)0x0;
      lVar5 = 0;
      do {
        puVar7 = (undefined8 *)*plVar9;
        if (puVar7 != (undefined8 *)plVar9[1]) {
          puVar8 = (undefined8 *)plVar9[3];
          iVar10 = (int)((ulong)((long)puVar3 - lVar5) >> 2) * 0xaaab;
          while( true ) {
            if (puVar3 == local_138) {
              FUN_002ce73c(&local_148,puVar7);
            }
            else {
              uVar6 = *puVar7;
              local_140 = (undefined8 *)((long)puVar3 + 0xc);
              *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar7 + 1);
              *puVar3 = uVar6;
            }
            if (local_e0 == puStack_d8) {
              FUN_002ce9a8(auStack_e8,puVar8);
            }
            else {
              uVar6 = *puVar8;
              local_e0[1] = puVar8[1];
              *local_e0 = uVar6;
              local_e0 = local_e0 + 2;
            }
            local_164[0] = (undefined2)iVar10;
            if (local_158 < local_150) {
              *local_158 = local_164[0];
              local_158 = local_158 + 1;
            }
            else {
              FUN_002ceb00(&local_160,local_164);
            }
            puVar7 = (undefined8 *)((long)puVar7 + 0xc);
            if (puVar7 == (undefined8 *)plVar9[1]) break;
            puVar8 = puVar8 + 2;
            iVar10 = iVar10 + 1;
            puVar3 = local_140;
          }
          plVar4 = (long *)param_2[1];
        }
        plVar9 = plVar9 + 6;
        puVar3 = local_140;
        lVar5 = local_148;
      } while (plVar9 != plVar4);
    }
    FUN_002cdd70(auStack_240,&local_148);
    FUN_002cdef8(&local_258,&local_160);
    FUN_002cdc94(param_1 + 8,auStack_240,&local_258,1);
    if (local_258 != (void *)0x0) {
      local_250 = local_258;
      operator_delete(local_258);
    }
    FUN_002cdfb4(auStack_240);
    if (local_160 != (undefined2 *)0x0) {
      local_158 = local_160;
      operator_delete(local_160);
    }
    FUN_002cdfb4(&local_148);
    if ((uVar2 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

