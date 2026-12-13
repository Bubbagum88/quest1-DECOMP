// libguardian.so  00387f94  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"

void FUN_00387f94(undefined1 *param_1,undefined8 **param_2)

{
  long lVar1;
  float fVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 uVar6;
  int iVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  long local_78;
  
  fVar2 = DAT_0023364c;
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  puVar3 = *param_2;
  puVar4 = param_2[1];
  uVar9 = ((long)puVar4 - (long)puVar3 >> 2) * -0x5555555555555555;
  if (uVar9 < 3) {
    *param_1 = 0;
    FUN_002ce240(param_1 + 8,&local_90);
  }
  else {
    if ((int)uVar9 < 1) {
      iVar10 = 0;
    }
    else {
      uVar9 = uVar9 & 0xffffffff;
      lVar12 = 0;
      lVar5 = 0;
      iVar10 = 0;
      fVar20 = 0.0;
      do {
        lVar5 = lVar5 + 1;
        iVar11 = 0;
        iVar7 = (int)uVar9;
        if (iVar7 != 0) {
          iVar11 = (int)lVar5 / iVar7;
        }
        puVar8 = (undefined8 *)((long)puVar3 + (ulong)(uint)((int)lVar5 - iVar11 * iVar7) * 0xc);
        uVar14 = *(undefined8 *)((long)puVar3 + lVar12);
        uVar17 = *puVar8;
        fVar13 = (float)uVar14;
        fVar16 = (float)uVar17;
        fVar18 = fVar13 - fVar16;
        fVar19 = (float)((ulong)uVar14 >> 0x20) - (float)((ulong)uVar17 >> 0x20);
        fVar15 = *(float *)((undefined8 *)((long)puVar3 + lVar12) + 1) - *(float *)(puVar8 + 1);
        if (fVar2 <= SQRT(fVar18 * fVar18 + fVar19 * fVar19 + fVar15 * fVar15)) {
          fVar20 = fVar20 + fVar15 * (fVar13 + fVar16);
          iVar10 = iVar10 + 1;
        }
        else {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                       "[%s] Skip short edge [%d - %d]","EnsureClockwiseForArbitraryPolygon");
          puVar3 = *param_2;
          puVar4 = param_2[1];
        }
        uVar9 = ((long)puVar4 - (long)puVar3 >> 2) * -0x5555555555555555;
        lVar12 = lVar12 + 0xc;
      } while (lVar5 < (int)uVar9);
      if (1 < iVar10) {
        if (0.0 <= fVar20) {
          if (&local_90 != param_2) {
            FUN_002fb4e8(&local_90);
          }
          uVar6 = 0;
        }
        else {
          iVar10 = (int)((ulong)((long)puVar4 - (long)puVar3) >> 2) * -0x55555555;
          if (0 < iVar10) {
            iVar11 = 0;
            iVar7 = -1;
            do {
              puVar3 = (undefined8 *)((long)puVar3 + (long)(iVar10 + iVar7) * 0xc);
              if (local_88 == local_80) {
                FUN_002ce73c(&local_90);
              }
              else {
                uVar14 = *puVar3;
                *(undefined4 *)(local_88 + 1) = *(undefined4 *)(puVar3 + 1);
                *local_88 = uVar14;
                local_88 = (undefined8 *)((long)local_88 + 0xc);
              }
              puVar3 = *param_2;
              iVar11 = iVar11 + 1;
              iVar7 = iVar7 + -1;
              iVar10 = (int)((ulong)((long)param_2[1] - (long)puVar3) >> 2) * -0x55555555;
            } while (iVar11 < iVar10);
          }
          uVar6 = 1;
        }
        *param_1 = uVar6;
        FUN_002ce240(param_1 + 8,&local_90);
        goto LAB_003881d8;
      }
    }
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] insufficient number of valid edges [%d]","EnsureClockwiseForArbitraryPolygon"
                 ,iVar10);
    *param_1 = 0;
    FUN_002ce240(param_1 + 8,&local_90);
  }
LAB_003881d8:
  if (local_90 != (undefined8 *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

