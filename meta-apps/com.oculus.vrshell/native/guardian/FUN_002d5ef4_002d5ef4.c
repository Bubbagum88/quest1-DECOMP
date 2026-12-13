// libshell.so  002d5ef4  depth=2
// calls FUN_002dab0c
// calls FUN_002daca8
// calls FUN_002e1f28
// calls FUN_002e20c4

void FUN_002d5ef4(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint in_fpscr;
  float fVar7;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined4 local_4c4;
  undefined4 local_448;
  undefined1 auStack_434 [80];
  undefined1 auStack_3e4 [80];
  undefined1 auStack_394 [80];
  undefined1 auStack_344 [80];
  undefined1 auStack_2f4 [76];
  undefined4 local_2a8;
  undefined4 local_298;
  undefined4 local_294;
  uint local_278;
  undefined4 uStack_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_24;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar2 = *(int *)(param_1 + 0x920);
    if (iVar2 == 0) {
LAB_002d5f42:
      iVar2 = *(int *)(param_1 + 0x91c);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x914);
      if (*(char *)(param_1 + 0x924) != '\0') {
        uVar4 = *(undefined4 *)(param_1 + 0x934);
        local_4d0 = *(undefined4 *)(param_1 + 0x92c);
        iVar2 = FUN_0047d304(iVar2,uVar4,&local_4d0);
        if (iVar2 != 0) {
          FUN_002e2908(uVar6,param_1 + 0x91c,uVar4,local_4d0);
        }
        goto LAB_002d5f42;
      }
      FUN_002e27c0(uVar6,iVar2,param_1 + 0x91c,0);
      iVar2 = *(int *)(param_1 + 0x91c);
    }
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x12a8) == 0)) {
      cVar1 = '\0';
      if (param_3 != 0) {
        cVar1 = *(char *)(param_3 + 0x118);
      }
      if (param_3 != 0 && cVar1 != '\0') {
        if ((*(int *)(param_3 + 0x11c) < 0xf) ||
           (-1 < (int)((uint)*(byte *)(param_3 + 0x120) << 0x1e))) {
          FUN_0057a3f4(&local_4d0,0x268);
          local_448 = 2;
          FUN_003dd968(auStack_434);
          FUN_003dd968(auStack_3e4);
          FUN_003dd968(auStack_394);
          FUN_003dd968(auStack_344);
          FUN_003dd968(auStack_2f4);
          pvVar5 = *(void **)(param_3 + 0x6c);
          uStack_274 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_294 = 0;
          local_2a8 = 0;
          local_278 = 0;
          local_298 = 0x3f800000;
          local_4c4 = 0x1000;
          if (pvVar5 == *(void **)(param_3 + 0x70)) {
            FUN_002c7710(param_3 + 0x68,&local_4d0);
            iVar2 = *(int *)(param_3 + 0x6c);
          }
          else {
            memcpy(pvVar5,&local_4d0,600);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string((basic_string *)((int)pvVar5 + 600));
            *(undefined4 *)((int)pvVar5 + 0x264) = local_26c;
            iVar2 = (int)pvVar5 + 0x268;
            *(int *)(param_3 + 0x6c) = iVar2;
          }
          iVar3 = *(int *)(param_3 + 300);
          *(int *)(param_3 + 300) = iVar3 + 1;
          *(int *)(iVar2 + -0x248) = iVar3;
        }
        else {
          FUN_0057a3f4(&local_4d0,0x268);
          local_448 = 2;
          FUN_003dd968(auStack_434);
          FUN_003dd968(auStack_3e4);
          FUN_003dd968(auStack_394);
          FUN_003dd968(auStack_344);
          FUN_003dd968(auStack_2f4);
          pvVar5 = *(void **)(param_3 + 0x6c);
          uStack_274 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_298 = 0x3f800000;
          local_278 = 0;
          local_294 = 0;
          local_2a8 = 0;
          local_4c4 = 0x800;
          local_4cc = 0;
          if (pvVar5 == *(void **)(param_3 + 0x70)) {
            FUN_002c7710(param_3 + 0x68,&local_4d0);
            iVar2 = *(int *)(param_3 + 0x6c);
          }
          else {
            memcpy(pvVar5,&local_4d0,600);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string((basic_string *)((int)pvVar5 + 600));
            *(undefined4 *)((int)pvVar5 + 0x264) = local_26c;
            iVar2 = (int)pvVar5 + 0x268;
            *(int *)(param_3 + 0x6c) = iVar2;
          }
          iVar3 = *(int *)(param_3 + 300);
          *(int *)(param_3 + 300) = iVar3 + 1;
          *(int *)(iVar2 + -0x248) = iVar3;
          local_4c4 = 0x1000;
          if (*(char *)(param_1 + 0x1291) == '\0') {
            local_4cc = 10;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x1194);
            if (iVar2 != 0) {
              uVar6 = *(undefined4 *)(param_1 + 0x117c);
              if (*(char *)(param_1 + 0x1198) == '\0') {
                FUN_002e1f28(uVar6,iVar2,param_1 + 0x1184,0);
              }
              else {
                local_24 = *(undefined4 *)(param_1 + 0x11a0);
                uVar4 = *(undefined4 *)(param_1 + 0x11a8);
                iVar2 = FUN_0047d304(iVar2,uVar4,&local_24);
                if (iVar2 != 0) {
                  FUN_002e20c4(uVar6,param_1 + 0x1184,uVar4,local_24);
                }
              }
            }
            local_4cc = 0;
            if (*(char *)(param_1 + 0x1188) == '\0') {
              local_4cc = 10;
            }
          }
          pvVar5 = *(void **)(param_3 + 0x6c);
          if (pvVar5 == *(void **)(param_3 + 0x70)) {
            FUN_002c7710(param_3 + 0x68,&local_4d0);
            iVar2 = *(int *)(param_3 + 0x6c);
          }
          else {
            memcpy(pvVar5,&local_4d0,600);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string((basic_string *)((int)pvVar5 + 600));
            *(undefined4 *)((int)pvVar5 + 0x264) = local_26c;
            iVar2 = (int)pvVar5 + 0x268;
            *(int *)(param_3 + 0x6c) = iVar2;
          }
          iVar3 = *(int *)(param_3 + 300);
          *(int *)(param_3 + 300) = iVar3 + 1;
          *(int *)(iVar2 + -0x248) = iVar3;
        }
        if ((local_278 & 1) != 0) {
          __wrap__ZdlPv(local_270);
        }
        goto LAB_002d5fbe;
      }
      FUN_003cda60(&local_4d0);
      FUN_003ce9d0();
      local_24 = 0;
      local_4d4 = 0;
      (**(code **)(**(int **)(param_1 + 0x12dc) + 0xc))
                (*(int **)(param_1 + 0x12dc),&local_4d0,&local_24,&local_4d4);
      FUN_00366c94(param_2,0,&local_24);
      FUN_00366c94(param_2,0xb,&local_4d4);
    }
  }
  if (param_3 == 0) {
    return;
  }
LAB_002d5fbe:
  iVar2 = *(int *)(param_1 + 0x420);
  if (iVar2 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x3d4);
    if (*(char *)(param_1 + 0x424) == '\0') {
      FUN_002dab0c(uVar6,iVar2,param_1 + 0x3dc,0);
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x434);
      local_4d0 = *(undefined4 *)(param_1 + 0x42c);
      iVar2 = FUN_0047d304(iVar2,uVar4,&local_4d0);
      if (iVar2 != 0) {
        FUN_002daca8(uVar6,param_1 + 0x3dc,uVar4,local_4d0);
      }
    }
  }
  uVar6 = *(undefined4 *)(param_1 + 0x410);
  *(undefined4 *)(param_3 + 0x20) = 100;
  fVar7 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(param_3 + 0x1c) = (int)fVar7;
  return;
}

