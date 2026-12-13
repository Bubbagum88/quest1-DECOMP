// libguardian.so  00339eec  depth=0
// calls FUN_0038701c
// calls FUN_00387300
// calls GetSurfaceTypeAttributes
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation.ogg"
// refs "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation_Complete.ogg"

void FUN_00339eec(undefined1 param_1 [16],float param_2,float param_3,long *param_4,long param_5)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  long local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined4 local_178;
  ulong local_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  void *local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  int local_140;
  undefined4 local_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 local_ad;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  uVar14 = *(undefined4 *)(param_5 + 0x80);
  uVar13 = *(undefined4 *)(param_5 + 0x84);
  uVar12 = *(undefined4 *)(param_5 + 0x88);
  local_170 = 0;
  uStack_168 = 0xbf800000;
  fVar10 = (float)FUN_002d1ec8(param_5 + 0x1c,&local_170);
  fVar11 = SQRT(param_2 * param_2 + fVar10 * fVar10 + param_3 * param_3);
  fVar15 = 1.0 / fVar11;
  if (fVar11 == 0.0) {
    fVar15 = fVar11;
  }
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_170,(int)param_4[0x8c]);
  *(undefined4 *)(param_4 + 0x8d) = uStack_148._4_4_;
  if (*(char *)(param_5 + 0xe1) == '\0') {
    fVar10 = fVar10 * fVar15;
    param_2 = param_2 * fVar15;
    param_3 = param_3 * fVar15;
    if (((*(char *)(param_5 + 0xdf) != '\0') || (*(char *)(param_5 + 0xe0) != '\0')) &&
       (uVar5 = (**(code **)(*(long *)param_4[1] + 0x78))(), (uVar5 & 1) == 0)) {
      iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
      if (iVar3 == 1) {
        bVar2 = (**(code **)(*(long *)param_4[2] + 0x298))
                          (uVar14,uVar13,uVar12,fVar10,param_2,param_3,(long *)param_4[2],
                           param_4[0x94],param_4 + 0x67,param_4 + 0x69,0);
        *(byte *)(param_4 + 0xae) = bVar2 & 1;
        if ((bVar2 & 1) != 0) {
          local_170 = 0;
          uStack_168 = 0;
          puVar8 = (undefined8 *)param_4[0x87];
          if (puVar8 < (undefined8 *)param_4[0x88]) {
            *(undefined4 *)(puVar8 + 1) = 0;
            *puVar8 = 0;
            param_4[0x87] = (long)puVar8 + 0xc;
          }
          else {
            FUN_002d9200(param_4 + 0x86,&local_170);
          }
          (**(code **)(*param_4 + 0x118))(param_4);
          (**(code **)(*param_4 + 0x68))(param_4);
          plVar9 = (long *)param_4[5];
          FUN_002ca5f0(&local_170,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation.ogg"
                      );
          (**(code **)(*plVar9 + 0x30))(0x40000000,plVar9,&local_170);
          if ((local_170 & 1) != 0) {
            operator_delete(local_160);
          }
        }
      }
      else {
        iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
        if (iVar3 == 2) {
          uVar5 = FUN_0038701c((int)param_4[0x8c],param_4 + 0x86);
          if ((uVar5 & 1) != 0) {
            (**(code **)(*param_4 + 0x120))(param_4);
            plVar9 = (long *)param_4[5];
            FUN_002ca5f0(&local_170,
                         "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation_Complete.ogg"
                        );
            (**(code **)(*plVar9 + 0x30))(0x40000000,plVar9,&local_170);
            if ((local_170 & 1) != 0) {
              operator_delete(local_160);
            }
            (**(code **)(*(long *)param_4[2] + 0x400))((long *)param_4[2],1);
            uVar4 = 2;
            goto LAB_0033a280;
          }
          if ((*(char *)(param_5 + 0xdd) != '\0') || (*(char *)(param_5 + 0xdc) != '\0')) {
            (**(code **)(*(long *)param_4[2] + 0x400))((long *)param_4[2],0);
          }
        }
      }
    }
    iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
    if (iVar3 == 1) {
      bVar2 = (**(code **)(*(long *)param_4[2] + 0x298))
                        (uVar14,uVar13,uVar12,fVar10,param_2,param_3,(long *)param_4[2],
                         param_4[0x94],param_4 + 0x67,param_4 + 0x69,0);
      *(byte *)(param_4 + 0xae) = bVar2 & 1;
      uVar6 = DAT_0020f9c8;
      if ((bVar2 & 1) == 0) {
        puVar8 = (undefined8 *)param_4[0x94];
        uVar4 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        *puVar8 = uVar6;
      }
      else {
        puVar8 = (undefined8 *)param_4[0x86];
        uVar4 = 0;
        uVar6 = *(undefined8 *)param_4[0x94];
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)((undefined8 *)param_4[0x94] + 1);
        *puVar8 = uVar6;
        uVar12 = *(undefined4 *)((undefined8 *)param_4[0x94] + 1);
        *(undefined8 *)((long)param_4 + 0x564) = *(undefined8 *)param_4[0x94];
        *(undefined4 *)((long)param_4 + 0x56c) = uVar12;
      }
    }
    else {
      iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
      if (iVar3 == 2) {
        local_180 = 0;
        local_190 = 0;
        local_13c = 0xffffffff;
        local_178 = 0;
        local_188 = 0;
        local_ad = 0;
        uStack_158 = 0;
        local_160 = (void *)0x0;
        uStack_148 = 0;
        uStack_150 = 0;
        uStack_168 = 0;
        uStack_164 = 0;
        local_170 = 0;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        uStack_110 = 0;
        local_118 = 0;
        uStack_100 = 0;
        local_108 = 0;
        uStack_f0 = 0;
        local_f8 = 0;
        uStack_e0 = 0;
        local_e8 = 0;
        uStack_d0 = 0;
        local_d8 = 0;
        local_a8 = 1;
        local_98 = 0;
        uStack_90 = 0;
        local_a0 = 0;
        uVar5 = (**(code **)(*(long *)param_4[2] + 0x298))
                          (uVar14,uVar13,uVar12,fVar10,param_2,param_3,(long *)param_4[2],&local_180
                           ,&local_190,&local_170,0);
        if (((uVar5 & 1) != 0) && (local_140 == (int)param_4[0x6f])) {
          lVar7 = param_4[0x94];
          *(undefined4 *)(lVar7 + 0x14) = local_178;
          *(undefined8 *)(lVar7 + 0xc) = local_180;
          *(undefined4 *)((long)param_4 + 0x56c) = local_178;
          *(undefined8 *)((long)param_4 + 0x564) = local_180;
          *(undefined4 *)(param_4 + 0x68) = local_188;
          param_4[0x67] = local_190;
        }
        puVar8 = (undefined8 *)param_4[0x86];
        uVar4 = *(undefined8 *)param_4[0x94];
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)((undefined8 *)param_4[0x94] + 1);
        *puVar8 = uVar4;
        lVar7 = param_4[0x86];
        uVar4 = *(undefined8 *)(param_4[0x94] + 0xc);
        *(undefined4 *)(lVar7 + 0x14) = *(undefined4 *)(param_4[0x94] + 0x14);
        *(undefined8 *)(lVar7 + 0xc) = uVar4;
        FUN_00387300(param_5,param_4 + 0x86);
        uVar5 = FUN_0038701c((int)param_4[0x8c],param_4 + 0x86);
        if ((uVar5 & 1) != 0) {
          (**(code **)(*(long *)param_4[2] + 0x400))((long *)param_4[2],1);
        }
        FUN_00337bc8(&local_170);
      }
      uVar4 = 0;
    }
  }
  else {
    (**(code **)(*param_4 + 0x120))(param_4);
    uVar4 = 1;
  }
LAB_0033a280:
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}

