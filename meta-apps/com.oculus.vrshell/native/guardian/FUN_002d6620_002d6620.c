// libshell.so  002d6620  depth=1
// calls FUN_002e0378

void FUN_002d6620(float *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 auStack_18 [4];
  
  iVar3 = DAT_002d69a4;
  if (*(char *)((int)param_1 + 0x1291) != '\0') {
    DataMemoryBarrier(0x1b);
    if ((*(byte *)(DAT_002d69a0 + 0x2d66aa) & 1) == 0) {
      iVar5 = DAT_002d69a0 + 0x2d66aa;
      iVar4 = __wrap___cxa_guard_acquire(iVar5);
      uVar2 = DAT_002d6998;
      uVar1 = DAT_002d6990;
      if (iVar4 != 0) {
        *(undefined4 *)(iVar3 + 0x2d666e) = 0x3d23d70a;
        *(undefined8 *)(iVar3 + 0x2d6656) = uVar1;
        *(undefined8 *)(iVar3 + 0x2d665e) = uVar2;
        *(undefined4 *)(iVar3 + 0x2d6666) = 0;
        *(undefined4 *)(iVar3 + 0x2d666a) = 0xbcf5c28f;
        __wrap___cxa_guard_release(iVar5);
      }
    }
    fVar9 = *(float *)(iVar3 + 0x2d6656);
    fVar13 = *(float *)(iVar3 + 0x2d6662);
    fVar10 = *(float *)(iVar3 + 0x2d665a);
    local_98 = *(float *)(iVar3 + 0x2d665e);
    local_8c = *(float *)(iVar3 + 0x2d6666);
    local_7c = *(undefined4 *)(iVar3 + 0x2d666a);
    local_6c = *(undefined4 *)(iVar3 + 0x2d666e);
    local_68 = 0;
    uStack_64 = 0;
    local_60 = 0;
    fVar12 = fVar13 * fVar13 - fVar9 * fVar9;
    fVar11 = fVar10 * fVar10;
    local_78 = fVar9 * local_98 - fVar13 * fVar10;
    local_5c = 0x3f800000;
    local_74 = fVar13 * fVar9 + fVar10 * local_98;
    local_80 = fVar10 * local_98 - fVar13 * fVar9;
    local_88 = fVar9 * fVar10 + fVar13 * local_98;
    local_90 = fVar13 * fVar10 + fVar9 * local_98;
    local_94 = fVar9 * fVar10 - fVar13 * local_98;
    local_98 = local_98 * local_98;
    local_74 = local_74 + local_74;
    local_78 = local_78 + local_78;
    local_80 = local_80 + local_80;
    local_88 = local_88 + local_88;
    local_90 = local_90 + local_90;
    local_94 = local_94 + local_94;
    local_70 = (fVar12 - fVar11) + local_98;
    local_84 = (fVar12 + fVar11) - local_98;
    local_98 = ((fVar13 * fVar13 + fVar9 * fVar9) - fVar11) - local_98;
    FUN_001a6c6c(&local_58,&local_98,param_2 + 0x90);
    fVar9 = local_58 + local_44 + local_30;
    if (fVar9 <= 0.0) {
      bVar6 = local_58 < local_44;
      bVar7 = local_58 == local_44;
      bVar8 = NAN(local_58) || NAN(local_44);
      if (!bVar7 && !bVar6) {
        bVar6 = local_58 < local_30;
        bVar7 = local_58 == local_30;
        bVar8 = NAN(local_58) || NAN(local_30);
      }
      if (bVar7 || bVar6 != bVar8) {
        if (local_44 <= local_30) {
          local_90 = SQRT(((local_30 + 1.0) - local_58) - local_44);
          local_90 = local_90 + local_90;
          local_94 = (local_40 + local_34) / local_90;
          local_98 = (local_50 + local_38) / local_90;
          local_8c = (local_48 - local_54) / local_90;
          local_90 = local_90 * 0.25;
        }
        else {
          local_94 = SQRT(((local_44 + 1.0) - local_58) - local_30);
          local_94 = local_94 + local_94;
          local_90 = (local_40 + local_34) / local_94;
          local_8c = (local_50 - local_38) / local_94;
          local_98 = (local_54 + local_48) / local_94;
          local_94 = local_94 * 0.25;
        }
      }
      else {
        local_98 = SQRT(((local_58 + 1.0) - local_44) - local_30);
        local_98 = local_98 + local_98;
        local_90 = (local_38 + local_50) / local_98;
        local_8c = (local_34 - local_40) / local_98;
        local_94 = (local_54 + local_48) / local_98;
        local_98 = local_98 * 0.25;
      }
    }
    else {
      local_8c = SQRT(fVar9 + 1.0);
      local_8c = local_8c + local_8c;
      local_94 = (local_50 - local_38) / local_8c;
      local_90 = (local_48 - local_54) / local_8c;
      local_98 = (local_34 - local_40) / local_8c;
      local_8c = local_8c * 0.25;
    }
    if (((((*param_1 != local_98) || (param_1[1] != local_94)) || (param_1[2] != local_90)) ||
        (param_1[3] != local_8c)) &&
       (((param_1[4] != local_4c || (param_1[5] != local_3c)) || (param_1[6] != local_2c)))) {
      *param_1 = local_98;
      param_1[1] = local_94;
      param_1[2] = local_90;
      param_1[3] = local_8c;
      param_1[4] = local_4c;
      param_1[5] = local_3c;
      param_1[6] = local_2c;
      local_80 = local_2c;
      local_84 = local_3c;
      local_88 = local_4c;
      FUN_002e0378(param_1 + 10,&local_98,auStack_18,2,0);
    }
  }
  return;
}

