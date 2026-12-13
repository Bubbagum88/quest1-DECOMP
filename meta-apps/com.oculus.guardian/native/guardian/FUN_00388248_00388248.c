// libguardian.so  00388248  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"
// refs "static void OVR::Guardian::GuardianSurfaceHelper::SortWallsPoints(std::vector<std::vector<Vector3f>> &)"

void FUN_00388248(long *param_1)

{
  long *plVar1;
  float *pfVar2;
  long lVar3;
  void *pvVar4;
  ulong __n;
  long *plVar5;
  float fVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  void *pvVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  char *local_a0;
  undefined8 uStack_98;
  ulong local_90;
  ulong local_88;
  void *local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  plVar5 = (long *)param_1[1];
  if ((long *)*param_1 != plVar5) {
    pvVar12 = (void *)((ulong)&local_90 | 1);
    plVar9 = (long *)*param_1;
    do {
      plVar1 = plVar9 + 3;
      if (plVar1 != plVar5) {
        fVar6 = 3.4028235e+38;
        plVar8 = plVar5;
        plVar10 = plVar1;
        do {
          pfVar2 = (float *)*plVar10;
          if (((ulong)((plVar10[1] - (long)pfVar2 >> 2) * -0x5555555555555555) < 2) ||
             (lVar7 = *plVar9, (ulong)((plVar9[1] - lVar7 >> 2) * -0x5555555555555555) < 2)) {
            local_a0 = 
            "static void OVR::Guardian::GuardianSurfaceHelper::SortWallsPoints(std::vector<std::vector<Vector3f>> &)"
            ;
            uStack_98 = 0x67;
            auVar16 = FUN_002e2f90(&local_a0);
            __n = auVar16._8_8_;
            if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__basic_string_common<true>::__throw_length_error();
            }
            if (__n < 0x17) {
              local_90 = CONCAT71(local_90._1_7_,(char)(auVar16._8_4_ << 1));
              pvVar4 = pvVar12;
              if (__n != 0) goto LAB_0038835c;
            }
            else {
              uVar11 = __n + 0x10 & 0xfffffffffffffff0;
              pvVar4 = operator_new(uVar11);
              local_90 = uVar11 | 1;
              local_88 = __n;
              local_80 = pvVar4;
LAB_0038835c:
              memcpy(pvVar4,auVar16._0_8_,__n);
            }
            *(undefined1 *)((long)pvVar4 + __n) = 0;
            pvVar4 = pvVar12;
            if ((local_90 & 1) != 0) {
              pvVar4 = local_80;
            }
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                         "[%s] There is not enough wall points",pvVar4);
            if ((local_90 & 1) != 0) {
              operator_delete(local_80);
            }
            plVar5 = (long *)param_1[1];
          }
          else {
            fVar13 = *pfVar2 - *(float *)(lVar7 + 0xc);
            fVar14 = (float)*(undefined8 *)(pfVar2 + 1) - (float)*(undefined8 *)(lVar7 + 0x10);
            fVar15 = (float)((ulong)*(undefined8 *)(pfVar2 + 1) >> 0x20) -
                     (float)((ulong)*(undefined8 *)(lVar7 + 0x10) >> 0x20);
            fVar13 = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15);
            if (fVar13 < fVar6) {
              plVar8 = plVar10;
              fVar6 = fVar13;
            }
          }
          plVar10 = plVar10 + 3;
        } while (plVar10 != plVar5);
        if (plVar8 != plVar5) {
          lVar7 = plVar9[3];
          plVar9[3] = *plVar8;
          *plVar8 = lVar7;
          lVar7 = plVar9[4];
          plVar9[4] = plVar8[1];
          plVar8[1] = lVar7;
          lVar7 = plVar9[5];
          plVar9[5] = plVar8[2];
          plVar8[2] = lVar7;
          plVar5 = (long *)param_1[1];
        }
      }
      plVar9 = plVar1;
    } while (plVar1 != plVar5);
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

