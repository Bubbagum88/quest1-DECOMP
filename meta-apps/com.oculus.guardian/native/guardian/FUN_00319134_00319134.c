// libguardian.so  00319134  depth=0
// calls FUN_003197a4
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp"
// refs "guardianId"
// refs "parsed guardians %i: %s"
// refs "{} failed to parse guardian data {}"

void FUN_00319134(undefined8 param_1,long param_2,long *param_3,long *param_4,long *param_5)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 local_108;
  byte local_f0 [8];
  ulong local_e8;
  char *local_e0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8 [16];
  void *local_c8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c0 [16];
  void *local_b0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a8 [16];
  void *local_98;
  ulong local_90 [2];
  uint *local_80;
  code *pcStack_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  if (param_2 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(uint *)(param_2 + 0x18);
  }
  if (4 < (DAT_005267a0 & 0xf)) {
    FUN_0031c09c(&DAT_00526790,5,"{} parsing {} objects",0x15,"ParseDataFromJson",0x11,
                 (long)(int)uVar10);
  }
  FUN_002ca5f0(local_a8,&DAT_00232a58);
  FUN_002ca5f0(local_c0,&DAT_00232a58);
  FUN_002ca5f0(local_d8,&DAT_00232a58);
  if ((int)uVar10 < 1) {
    iVar11 = 0;
    local_108 = 0;
  }
  else {
    uVar12 = 0;
    iVar11 = 0;
    uVar13 = (ulong)uVar10;
    pcVar9 = (char *)((ulong)local_f0 | 1);
    local_108 = 0;
    do {
      if (((param_2 == 0) || (1 < *(int *)(param_2 + 0x10) - 7U)) ||
         ((long)*(int *)(param_2 + 0x18) <= (long)uVar12)) {
        lVar8 = 0;
      }
      else {
        uVar10 = 0;
        if ((uVar12 >> 4 & 0xfffffff) != 0) {
          uVar10 = 0x20 - (int)LZCOUNT((uint)(uVar12 >> 4) & 0xfffffff);
        }
        iVar1 = 0;
        if (uVar10 != 0) {
          iVar1 = -0x10 << (ulong)(uVar10 - 1 & 0x1f);
        }
        lVar8 = *(long *)(*(long *)(param_2 + 8) + (ulong)uVar10 * 8) +
                (long)((int)uVar12 + iVar1) * 0x20;
      }
      if (4 < (DAT_005267a0 & 0xf)) {
        FUN_003263c0(&DAT_00526790,5,"{} parsing object {} mapObj == NULL?: {} ",0x29,
                     "ParseDataFromJson",0x11,uVar12,lVar8 == 0);
      }
      if (lVar8 == 0) {
LAB_003195c0:
        if (4 < (DAT_005267a0 & 0xf)) {
          FUN_0031c09c(&DAT_00526790,5,"{} finished parsing object {}  ",0x1f,"ParseDataFromJson",
                       0x11,uVar12);
        }
      }
      else {
        lVar5 = FUN_002f9994(lVar8,"guardianId");
        if (lVar5 == 0) {
          lVar5 = FUN_002f9994(lVar8,"surfaceId");
          if (lVar5 == 0) {
            lVar5 = FUN_002f9994(lVar8,"roomEntityId");
            if (lVar5 != 0) {
              uVar6 = FUN_0031ad68(lVar5,lVar8,param_5);
              if ((uVar6 & 1) == 0) {
                if ((DAT_005267a0 & 0xf) != 0) {
                  FUN_0031c09c(&DAT_00526790,1,"{} failed to parse room entity data {}",0x26,
                               "ParseDataFromJson",0x11,uVar13);
                }
              }
              else {
                if (4 < (DAT_005267a0 & 0xf)) {
                  FUN_0031c09c(&DAT_00526790,5,"{} parsed room entity data {}",0x1d,
                               "ParseDataFromJson",0x11,uVar13);
                }
                puVar7 = (uint *)(*param_5 +
                                 (long)((int)((ulong)(param_5[1] - *param_5) >> 3) * -0x3d70a3d7 +
                                       -1) * 200);
                local_80 = puVar7 + 2;
                local_90[0] = (ulong)*puVar7;
                local_90[1] = 0;
                pcStack_78 = FUN_003264c0;
                fmt::v8::vformat(local_f0,"{}:{}, ",7,0xf2,local_90);
                uVar6 = (ulong)(local_f0[0] >> 1);
                pcVar4 = pcVar9;
                if ((local_f0[0] & 1) != 0) {
                  uVar6 = local_e8;
                  pcVar4 = local_e0;
                }
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(local_d8,pcVar4,uVar6);
                if ((local_f0[0] & 1) != 0) {
                  operator_delete(local_e0);
                }
                local_108 = CONCAT44(local_108._4_4_,(int)local_108 + 1);
              }
            }
          }
          else {
            uVar6 = FUN_0031a578(lVar5,lVar8,param_4);
            if ((uVar6 & 1) == 0) {
              if ((DAT_005267a0 & 0xf) != 0) {
                FUN_0031c09c(&DAT_00526790,1,"{} failed to parse surface data {}",0x22,
                             "ParseDataFromJson",0x11,uVar13);
              }
            }
            else {
              lVar8 = *param_4 +
                      (long)((int)((ulong)(param_4[1] - *param_4) >> 4) * 0x38e38e39 + -1) * 0x90;
              local_90[0] = (ulong)*(uint *)(lVar8 + 4);
              local_80 = (uint *)(lVar8 + 0x40);
              local_90[1] = 0;
              pcStack_78 = FUN_003264c0;
              fmt::v8::vformat(local_f0,"{}:{}, ",7,0xf2,local_90);
              uVar6 = (ulong)(local_f0[0] >> 1);
              pcVar4 = pcVar9;
              if ((local_f0[0] & 1) != 0) {
                uVar6 = local_e8;
                pcVar4 = local_e0;
              }
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (local_c0,pcVar4,uVar6);
              if ((local_f0[0] & 1) != 0) {
                operator_delete(local_e0);
              }
              local_108 = CONCAT44(local_108._4_4_ + 1,(int)local_108);
            }
          }
          goto LAB_003195c0;
        }
        uVar6 = FUN_003197a4(param_1,lVar8,param_3);
        if ((uVar6 & 1) != 0) {
          puVar7 = (uint *)(*param_3 +
                           (long)((int)((ulong)(param_3[1] - *param_3) >> 6) * -0x33333333 + -1) *
                           0x140);
          local_80 = puVar7 + 0x28;
          local_90[0] = (ulong)*puVar7;
          local_90[1] = 0;
          pcStack_78 = FUN_003264c0;
          fmt::v8::vformat(local_f0,"{}:{}, ",7,0xf2,local_90);
          uVar6 = (ulong)(local_f0[0] >> 1);
          pcVar4 = pcVar9;
          if ((local_f0[0] & 1) != 0) {
            uVar6 = local_e8;
            pcVar4 = local_e0;
          }
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (local_a8,pcVar4,uVar6);
          if ((local_f0[0] & 1) != 0) {
            operator_delete(local_e0);
          }
          iVar11 = iVar11 + 1;
          goto LAB_003195c0;
        }
        if ((DAT_005267a0 & 0xf) != 0) {
          FUN_0031c09c(&DAT_00526790,1,"{} failed to parse guardian data {}",0x23,
                       "ParseDataFromJson",0x11,uVar13);
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar13 != uVar12);
  }
  pvVar2 = (void *)((ulong)local_a8 | 1);
  if (((byte)local_a8[0] & 1) != 0) {
    pvVar2 = local_98;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "parsed guardians %i: %s",iVar11,pvVar2);
  pvVar2 = (void *)((ulong)local_c0 | 1);
  if (((byte)local_c0[0] & 1) != 0) {
    pvVar2 = local_b0;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "parsed surfaces %i: %s",local_108._4_4_,pvVar2);
  pvVar2 = (void *)((ulong)local_d8 | 1);
  if (((byte)local_d8[0] & 1) != 0) {
    pvVar2 = local_c8;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "parsed room entities %i: %s",local_108 & 0xffffffff,pvVar2);
  if (((byte)local_d8[0] & 1) != 0) {
    operator_delete(local_c8);
  }
  if (((byte)local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if (((byte)local_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

