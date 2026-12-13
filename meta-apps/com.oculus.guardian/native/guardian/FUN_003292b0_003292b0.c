// libguardian.so  003292b0  depth=0
// calls WriteToJson
// refs "GuardianMapDataMgr"
// refs "HasBoundary"
// refs "activeGuardian"

void FUN_003292b0(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long *param_2)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *__ptr;
  long *plVar6;
  long lVar7;
  char *pcVar8;
  long *plVar9;
  ksJson *pkVar10;
  long *plVar11;
  undefined4 *puVar12;
  size_t sVar13;
  char *__dest;
  long lVar14;
  long *plVar15;
  uint local_a4;
  char *local_a0;
  uint local_98;
  undefined4 uStack_94;
  __shared_weak_count *local_90;
  char *local_88;
  ulong local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  __ptr = calloc(1,0x20);
  if (__ptr == (void *)0x0) {
    plVar6 = (long *)0x0;
    plVar9 = (long *)0x0;
    bVar3 = true;
  }
  else {
    *(char **)((long)__ptr + 8) = "null";
    *(undefined4 *)((long)__ptr + 0x10) = 1;
    FUN_002ff0c4(__ptr,0);
    *(undefined4 *)((long)__ptr + 0x10) = 7;
    plVar6 = (long *)FUN_002fb360(__ptr);
    lVar7 = __strlen_chk("GuardianMapDataMgr",0x13);
    pcVar8 = malloc(lVar7 + 1);
    *plVar6 = (long)pcVar8;
    uVar5 = s_GuardianMapDataMgr_00218d48._8_8_;
    uVar4 = s_GuardianMapDataMgr_00218d48._0_8_;
    if (pcVar8 != (char *)0x0) {
      pcVar8[0xf] = 'M';
      pcVar8[0x10] = 'g';
      pcVar8[0x11] = 'r';
      pcVar8[0x12] = '\0';
      *(undefined8 *)(pcVar8 + 8) = uVar5;
      *(undefined8 *)pcVar8 = uVar4;
      *(undefined1 *)(*plVar6 + lVar7) = 0;
    }
    FUN_002ff0c4(plVar6,0);
    *(undefined4 *)(plVar6 + 2) = 7;
    plVar9 = (long *)FUN_002fb360(plVar6);
    lVar7 = __strlen_chk("HasBoundary",0xc);
    pcVar8 = malloc(lVar7 + 1);
    bVar3 = false;
    *plVar9 = (long)pcVar8;
    uVar4 = s_HasBoundary_00211fbd._0_8_;
    if (pcVar8 != (char *)0x0) {
      pcVar8[8] = 'a';
      pcVar8[9] = 'r';
      pcVar8[10] = 'y';
      pcVar8[0xb] = '\0';
      *(undefined8 *)pcVar8 = uVar4;
      *(undefined1 *)(*plVar9 + lVar7) = 0;
    }
  }
  (**(code **)(*param_2 + 0x150))(&local_98,param_2);
  if (plVar9 != (long *)0x0) {
    lVar7 = CONCAT44(uStack_94,local_98);
    FUN_002ff0c4(plVar9,0);
    *(undefined4 *)(plVar9 + 2) = 2;
    pcVar8 = "IsContextPriorityExtensionPresent: false";
    if (lVar7 != 0) {
      pcVar8 = "IsContextPriorityExtensionPresent: true";
    }
    plVar9[1] = (long)(pcVar8 + 0x23);
  }
  p_Var1 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  if ((bVar3) || ((int)plVar6[2] != 7)) {
    plVar9 = (long *)0x0;
    bVar3 = true;
  }
  else {
    plVar9 = (long *)FUN_002fb360(plVar6);
    lVar7 = __strlen_chk("CurrentValidAnchors",0x14);
    pcVar8 = malloc(lVar7 + 1);
    *plVar9 = (long)pcVar8;
    uVar5 = s_CurrentValidAnchors_00216443._8_8_;
    uVar4 = s_CurrentValidAnchors_00216443._0_8_;
    if (pcVar8 != (char *)0x0) {
      pcVar8[0x10] = 'o';
      pcVar8[0x11] = 'r';
      pcVar8[0x12] = 's';
      pcVar8[0x13] = '\0';
      *(undefined8 *)(pcVar8 + 8) = uVar5;
      *(undefined8 *)pcVar8 = uVar4;
      *(undefined1 *)(*plVar9 + lVar7) = 0;
    }
    FUN_002ff0c4(plVar9,0);
    bVar3 = false;
    *(undefined4 *)(plVar9 + 2) = 8;
  }
  plVar15 = (long *)param_2[0x12];
  if (plVar15 != (long *)0x0) {
    do {
      if ((bVar3) || ((int)plVar9[2] != 8)) {
        pkVar10 = (ksJson *)0x0;
LAB_00329594:
        plVar11 = (long *)0x0;
      }
      else {
        pkVar10 = (ksJson *)FUN_002fb360(plVar9);
        if (pkVar10 == (ksJson *)0x0) goto LAB_00329594;
        FUN_002ff0c4(pkVar10,0);
        *(undefined4 *)(pkVar10 + 0x10) = 7;
        plVar11 = (long *)FUN_002fb360(pkVar10);
        lVar7 = __strlen_chk("uid",4);
        puVar12 = malloc(lVar7 + 1);
        *plVar11 = (long)puVar12;
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = 0x646975;
          *(undefined1 *)(*plVar11 + lVar7) = 0;
        }
      }
      FUN_002debcc(&local_98,plVar15 + 2);
      pcVar8 = (char *)((ulong)&local_98 | 1);
      if ((local_98 & 1) != 0) {
        pcVar8 = local_88;
      }
      if (plVar11 != (long *)0x0) {
        FUN_002ff0c4(plVar11,0);
        *(undefined4 *)(plVar11 + 2) = 6;
        sVar13 = strlen(pcVar8);
        __dest = malloc((long)((int)sVar13 + 1));
        plVar11[1] = (long)__dest;
        strcpy(__dest,pcVar8);
      }
      if ((local_98 & 1) != 0) {
        operator_delete(local_88);
      }
      OVR::Guardian::JSONUtils::WritePosefToJson(pkVar10,"Pose",(Pose *)(plVar15 + 4));
      plVar15 = (long *)*plVar15;
    } while (plVar15 != (long *)0x0);
  }
  (**(code **)(*param_2 + 0x150))(&local_98,param_2);
  p_Var1 = local_90;
  lVar7 = CONCAT44(uStack_94,local_98);
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  if (lVar7 != 0) {
    (**(code **)(*param_2 + 0x150))(&local_98,param_2);
    OVR::Guardian::GuardianData::WriteToJson((ksJson *)CONCAT44(uStack_94,local_98),(char *)plVar6);
    p_Var1 = local_90;
    if ((local_90 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
    }
  }
  local_a0 = (char *)0x0;
  local_a4 = 0;
  if (__ptr != (void *)0x0) {
    local_a0 = (char *)0x0;
    local_a4 = 0;
    local_98 = 0;
    FUN_002ff1dc(__ptr,0,&local_a0,&local_a4,&local_98,0,1);
    local_a4 = local_98;
    FUN_002ff0c4(__ptr,1);
    free(__ptr);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(param_1,local_a0);
  free(local_a0);
  local_80[0] = (**(code **)(*param_2 + 0x180))(param_2);
  local_80[0] = local_80[0] & 1;
  local_80[1] = 0;
  fmt::v8::vformat(&local_98,"\nHad At Least One Successful Spatial Anchor Query: {}",0x35,7,
                   local_80);
  p_Var1 = (__shared_weak_count *)(ulong)((byte)local_98 >> 1);
  pcVar8 = (char *)((ulong)&local_98 | 1);
  if ((local_98 & 1) != 0) {
    p_Var1 = local_90;
    pcVar8 = local_88;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar8,(ulong)p_Var1);
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

