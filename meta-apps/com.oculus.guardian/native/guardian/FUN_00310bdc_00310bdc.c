// libguardian.so  00310bdc  depth=0
// refs "GuardianInput"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00310bdc(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  void *__ptr;
  void *pvVar9;
  undefined8 *puVar10;
  void *__dest;
  ksJson *pkVar11;
  undefined4 local_8c;
  char *local_88 [3];
  undefined4 local_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  __ptr = calloc(1,0x20);
  if (__ptr == (void *)0x0) {
    pkVar11 = (ksJson *)0x0;
  }
  else {
    *(char **)((long)__ptr + 8) = "null";
    *(undefined4 *)((long)__ptr + 0x10) = 1;
    FUN_002ff0c4(__ptr,0);
    iVar2 = *(int *)((long)__ptr + 0x14);
    iVar3 = *(int *)((long)__ptr + 0x18);
    *(undefined4 *)((long)__ptr + 0x10) = 7;
    uVar1 = 0;
    if (iVar3 >> 4 != 0) {
      uVar1 = 0x20 - (int)LZCOUNT(iVar3 >> 4);
    }
    if (iVar3 < iVar2) {
      __dest = *(void **)((long)__ptr + 8);
    }
    else {
      if ((uVar1 & 3) == 0) {
        __dest = malloc((ulong)(uVar1 * 8 + 0x20));
        if (uVar1 != 0) {
          pvVar9 = *(void **)((long)__ptr + 8);
          memcpy(__dest,pvVar9,(ulong)(uVar1 * 8));
          free(pvVar9);
        }
        *(void **)((long)__ptr + 8) = __dest;
      }
      else {
        __dest = *(void **)((long)__ptr + 8);
      }
      uVar4 = 0x10 << (ulong)(uVar1 - 1 & 0x1f);
      if ((int)uVar4 < 0x10 || uVar1 == 0) {
        uVar4 = 0x10;
      }
      pvVar9 = malloc(-(ulong)(uVar4 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar4 << 5);
      *(void **)((long)__dest + (ulong)uVar1 * 8) = pvVar9;
      *(uint *)((long)__ptr + 0x14) = iVar2 + uVar4;
    }
    lVar8 = _UNK_0020f158;
    lVar7 = _DAT_0020f150;
    iVar2 = 0;
    if (uVar1 != 0) {
      iVar2 = -0x10 << (ulong)(uVar1 - 1 & 0x1f);
    }
    pkVar11 = (ksJson *)(*(long *)((long)__dest + (ulong)uVar1 * 8) + (long)(iVar2 + iVar3) * 0x20);
    *(int *)((long)__ptr + 0x18) = iVar3 + 1;
    *(char **)(pkVar11 + 8) = "null";
    *(long *)(pkVar11 + 0x18) = lVar8;
    *(long *)(pkVar11 + 0x10) = lVar7;
    puVar10 = malloc(0xe);
    *(undefined8 **)pkVar11 = puVar10;
    if (puVar10 != (undefined8 *)0x0) {
      uVar6 = CONCAT26(s_GuardianInput_002139d3._6_2_,s_GuardianInput_002139d3._0_6_);
      *(ulong *)((long)puVar10 + 6) =
           CONCAT62(s_GuardianInput_002139d3._8_6_,s_GuardianInput_002139d3._6_2_);
      *puVar10 = uVar6;
      *(undefined1 *)(*(long *)pkVar11 + 0xd) = 0;
    }
    FUN_002ff0c4(pkVar11,0);
    *(undefined4 *)(pkVar11 + 0x10) = 7;
  }
  FUN_003e1e78();
  (**(code **)(*param_2 + 0xa0))(local_88,param_2);
  OVR::Guardian::JSONUtils::WritePosefToJson(pkVar11,"HeadPose",(Pose *)local_88);
  local_88[0] = (char *)0x0;
  local_8c = 0;
  if (__ptr != (void *)0x0) {
    local_88[0] = (char *)0x0;
    local_8c = 0;
    local_6c = 0;
    FUN_002ff1dc(__ptr,0,local_88,&local_8c,&local_6c,0,1);
    local_8c = local_6c;
    FUN_002ff0c4(__ptr,1);
    free(__ptr);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(param_1,local_88[0]);
  free(local_88[0]);
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

