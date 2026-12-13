// libguardian.so  00354a14  depth=0
// calls FUN_00353568
// calls FUN_003dec5c
// calls GetSurfaceTypeFromString
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianRoomCaptureStateMachine.cpp"
// refs "oculus_guardian_room_capture_cancel"
// refs "oculus_guardian_room_capture_complete"
// refs "oculus_guardian_room_capture_surface_start_setup"

void FUN_00354a14(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  byte *pbVar9;
  char *pcVar10;
  long *plVar11;
  ulong uVar12;
  undefined4 uVar13;
  ulong uVar14;
  long lVar15;
  byte *pbVar16;
  uint local_88 [4];
  void *local_78;
  void *local_70;
  void *local_68;
  char *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar7 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x428))();
  plVar11 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  uVar13 = 0x4e;
  if ((uVar7 & 1) == 0) {
    uVar13 = 0x4a;
  }
  (**(code **)(*plVar11 + 0x60))(plVar11,uVar13,7);
  FUN_00353568(*(undefined8 *)(param_1 + 8));
  lVar15 = *(long *)(param_1 + 8);
  bVar3 = *(byte *)(lVar15 + 0x158);
  uVar12 = *(ulong *)(lVar15 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar15 + 0x158);
  uVar14 = (ulong)(bVar3 >> 1);
  uVar7 = uVar14;
  if ((bVar3 & 1) != 0) {
    uVar7 = uVar12;
  }
  if (uVar7 == 0x13) {
    iVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"listSelectionChange",0x13);
    if (iVar6 == 0) {
      pbVar2 = *(byte **)(lVar15 + 0x1a0);
      if (pbVar2 != *(byte **)(lVar15 + 0x1a8)) {
        if ((*pbVar2 & 1) == 0) {
          pbVar16 = pbVar2 + 1;
          uVar7 = (ulong)(*pbVar2 >> 1);
        }
        else {
          uVar7 = *(ulong *)(pbVar2 + 8);
          pbVar16 = *(byte **)(pbVar2 + 0x10);
        }
        if (0xe < (long)uVar7) {
          pbVar1 = pbVar16 + uVar7;
          pbVar9 = pbVar16;
          while (pbVar9 = memchr(pbVar9,0x72,uVar7 - 0xe), pbVar9 != (byte *)0x0) {
            if (*(long *)pbVar9 == 0x747061436d6f6f72 && *(long *)(pbVar9 + 7) == 0x7761724465727574
               ) {
              if ((pbVar9 != pbVar1) && ((long)pbVar9 - (long)pbVar16 != -1)) {
                local_88[0] = *(uint *)(*(long *)(param_1 + 8) + 700);
                plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x130);
                uVar7 = (**(code **)(*plVar11 + 0x428))(plVar11);
                local_70 = (void *)0x0;
                local_68 = (void *)0x0;
                local_60 = (char *)0x0;
                uVar13 = 0x4e;
                if ((uVar7 & 1) == 0) {
                  uVar13 = 0x4a;
                }
                (**(code **)(*plVar11 + 0x2b8))
                          (plVar11,"oculus_guardian_room_capture_surface_start_setup",local_88,
                           uVar13,&local_70,*(undefined8 *)(*(long *)(param_1 + 8) + 0x2d0));
                if (local_70 != (void *)0x0) {
                  local_68 = local_70;
                  operator_delete(local_70);
                }
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string((basic_string *)&local_70,(ulong)pbVar2,0xf,
                             (allocator *)0xffffffffffffffff);
                pcVar10 = (char *)((ulong)&local_70 | 1);
                pvVar5 = (void *)((ulong)local_70 >> 1 & 0x7f);
                if (((ulong)local_70 & 1) != 0) {
                  pcVar10 = local_60;
                  pvVar5 = local_68;
                }
                for (; pvVar5 != (void *)0x0; pvVar5 = (void *)((long)pvVar5 - 1)) {
                  iVar6 = tolower((int)*pcVar10);
                  *pcVar10 = (char)iVar6;
                  pcVar10 = pcVar10 + 1;
                }
                iVar6 = OVR::Guardian::GetSurfaceTypeFromString((basic_string *)&local_70);
                if (iVar6 == -1) {
                  FUN_002d140c(4,
                               "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianRoomCaptureStateMachine.cpp"
                               ,"SelectFurnishingTypeState received invalid surface type");
                }
                else {
                  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0xc0))();
                  uVar7 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x410))();
                  if ((uVar7 & 1) == 0) {
                    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"drawFurnishingStart");
                  }
                  else if (*(char *)(*(long *)(param_1 + 8) + 0x2c9) == '\0') {
                    plVar11 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
                    FUN_002ca5f0(local_88,"notif_max_surfaces_created");
                    (**(code **)(*plVar11 + 0x260))(plVar11,local_88,0xffffffff);
                    if ((local_88[0] & 1) != 0) {
                      operator_delete(local_78);
                    }
                    *(undefined1 *)(*(long *)(param_1 + 8) + 0x2c9) = 1;
                  }
                }
                if (((ulong)local_70 & 1) != 0) {
                  operator_delete(local_60);
                }
              }
              break;
            }
            pbVar9 = pbVar9 + 1;
            uVar7 = (long)pbVar1 - (long)pbVar9;
            if ((long)uVar7 < 0xf) break;
          }
        }
      }
      goto LAB_00354d00;
    }
    bVar3 = *(byte *)(lVar15 + 0x158);
    uVar12 = *(ulong *)(lVar15 + 0x160);
    uVar14 = (ulong)(bVar3 >> 1);
  }
  uVar7 = uVar14;
  if ((bVar3 & 1) != 0) {
    uVar7 = uVar12;
  }
  if (uVar7 == 0x11) {
    iVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"finishRoomCapture",0x11);
    if (iVar6 != 0) {
      bVar3 = *(byte *)(lVar15 + 0x158);
      uVar12 = *(ulong *)(lVar15 + 0x160);
      uVar14 = (ulong)(bVar3 >> 1);
      goto LAB_00354b1c;
    }
    pcVar10 = "showRoomCaptureKO";
    *(undefined2 *)(*(long *)(param_1 + 8) + 0x2ba) = 0x101;
    uVar8 = *(undefined8 *)(param_1 + 8);
  }
  else {
LAB_00354b1c:
    uVar7 = uVar14;
    if ((bVar3 & 1) != 0) {
      uVar7 = uVar12;
    }
    if (uVar7 == 0x11) {
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"roomCaptureCancel",0x11);
      if (iVar6 != 0) {
        bVar3 = *(byte *)(lVar15 + 0x158);
        uVar12 = *(ulong *)(lVar15 + 0x160);
        uVar14 = (ulong)(bVar3 >> 1);
        goto LAB_00354b5c;
      }
      lVar15 = *(long *)(param_1 + 8);
      local_88[0] = *(uint *)(lVar15 + 700);
      local_70 = (void *)0x0;
      local_68 = (void *)0x0;
      local_60 = (char *)0x0;
      (**(code **)(**(long **)(lVar15 + 0x130) + 0x2b8))
                (*(long **)(lVar15 + 0x130),"oculus_guardian_room_capture_cancel",local_88,0x4e,
                 &local_70,*(undefined8 *)(lVar15 + 0x2d0));
LAB_00354ce0:
      if (local_70 != (void *)0x0) {
        local_68 = local_70;
        operator_delete(local_70);
      }
      uVar8 = *(undefined8 *)(param_1 + 8);
      pcVar10 = "roomCaptureEnd";
    }
    else {
LAB_00354b5c:
      uVar7 = uVar14;
      if ((bVar3 & 1) != 0) {
        uVar7 = uVar12;
      }
      if (uVar7 == 0x18) {
        iVar6 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"finishPartialRoomCapture",0x18);
        if (iVar6 == 0) {
          lVar15 = *(long *)(param_1 + 8);
          local_88[0] = *(uint *)(lVar15 + 700);
          local_70 = (void *)0x0;
          local_68 = (void *)0x0;
          local_60 = (char *)0x0;
          (**(code **)(**(long **)(lVar15 + 0x130) + 0x2b8))
                    (*(long **)(lVar15 + 0x130),"oculus_guardian_room_capture_complete",local_88,
                     0x4e,&local_70,*(undefined8 *)(lVar15 + 0x2d0));
          goto LAB_00354ce0;
        }
        bVar3 = *(byte *)(lVar15 + 0x158);
        uVar12 = *(ulong *)(lVar15 + 0x160);
        uVar14 = (ulong)(bVar3 >> 1);
      }
      if ((bVar3 & 1) != 0) {
        uVar14 = uVar12;
      }
      if ((uVar14 != 8) ||
         (iVar6 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"drawWall",8), iVar6 != 0)) goto LAB_00354d00;
      plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x130);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_70,(basic_string *)(*(long *)(param_1 + 8) + 0x188));
      (**(code **)(*plVar11 + 0x318))(plVar11,&local_70);
      if (((ulong)local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x310))();
      uVar8 = *(undefined8 *)(param_1 + 8);
      pcVar10 = "drawRoomboxStart";
    }
  }
  FUN_003dec5c(uVar8,pcVar10);
LAB_00354d00:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

