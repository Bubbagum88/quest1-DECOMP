// libguardian.so  002e3a68  depth=0
// calls FUN_002de154
// calls FUN_002dff94
// calls FUN_002e0364
// calls FUN_002e097c
// calls FUN_002e0c6c
// calls FUN_002e0fb4
// calls FUN_002e1160
// calls FUN_002e1464
// calls FUN_002e171c
// calls FUN_002e30ec
// calls FUN_002e3158
// calls FUN_002e31cc
// calls FUN_002e3240
// calls FUN_002e3408
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"

void FUN_002e3a68(long param_1,dynamic *param_2)

{
  char *__s1;
  long lVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  byte local_d0 [16];
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  byte local_a0 [16];
  char *local_90;
  int local_88 [2];
  double local_80;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar4 = folly::dynamic::size(param_2);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd. numObjects: %i",uVar4);
  if (*(int *)param_2 != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
  }
  plVar6 = *(long **)(param_2 + 0x18);
  if (plVar6 != (long *)0x0) {
    do {
      FUN_002e4b2c(local_a0,plVar6 + 2);
      __s1 = (char *)((ulong)local_a0 | 1);
      if ((local_a0[0] & 1) != 0) {
        __s1 = local_90;
      }
      folly::dynamic::dynamic((dynamic *)local_88,(dynamic *)(plVar6 + 8));
      uVar5 = (**(code **)(**(long **)(param_1 + 0x148) + 8))();
      if (((uVar5 & 1) != 0) ||
         (uVar5 = (**(code **)(**(long **)(param_1 + 0x148) + 0x58))
                            (*(long **)(param_1 + 0x148),0x1e), (uVar5 & 1) != 0)) {
        iVar3 = strcmp(__s1,*(char **)(param_1 + 0x10));
        if (iVar3 == 0) {
          FUN_002de154(param_1,local_88);
        }
        else {
          iVar3 = strcmp(__s1,*(char **)(param_1 + 0x18));
          if (iVar3 == 0) {
            FUN_002e0364(param_1);
          }
          else {
            iVar3 = strcmp(__s1,*(char **)(param_1 + 0x20));
            if (iVar3 == 0) {
              FUN_002e097c(param_1,local_88);
            }
            else {
              iVar3 = strcmp(__s1,*(char **)(param_1 + 0x28));
              if (iVar3 == 0) {
                FUN_002e0c6c(param_1,local_88);
              }
              else {
                iVar3 = strcmp(__s1,*(char **)(param_1 + 0x30));
                if (iVar3 == 0) {
                  fVar2 = (float)local_80;
                  if (local_88[0] != 3) {
                    fVar2 = -1.0;
                  }
                  (**(code **)(**(long **)(param_1 + 0x140) + 0x60))(fVar2);
                }
                else {
                  iVar3 = strcmp(__s1,*(char **)(param_1 + 0x38));
                  if (iVar3 == 0) {
                    FUN_002dff94(param_1,local_88);
                  }
                  else {
                    iVar3 = strcmp(__s1,*(char **)(param_1 + 0x40));
                    if (iVar3 == 0) {
                      FUN_002e0108(0,local_88);
                    }
                    else {
                      iVar3 = strcmp(__s1,*(char **)(param_1 + 0x48));
                      if (iVar3 == 0) {
                        FUN_002e0db4(param_1,local_88);
                      }
                      else {
                        iVar3 = strcmp(__s1,*(char **)(param_1 + 0x50));
                        if (iVar3 == 0) {
                          FUN_002e1160(param_1,local_88);
                        }
                        else {
                          iVar3 = strcmp(__s1,*(char **)(param_1 + 0x58));
                          if (iVar3 == 0) {
                            FUN_002e1464(param_1,local_88);
                          }
                          else {
                            iVar3 = strcmp(__s1,*(char **)(param_1 + 0x60));
                            if (iVar3 == 0) {
                              FUN_002e171c(param_1,local_88);
                            }
                            else {
                              iVar3 = strcmp(__s1,*(char **)(param_1 + 0x68));
                              if (iVar3 == 0) {
                                FUN_002e3240(param_1,local_88);
                              }
                              else {
                                iVar3 = strcmp(__s1,*(char **)(param_1 + 0x70));
                                if (iVar3 == 0) {
                                  FUN_002e3408(param_1,local_88);
                                }
                                else {
                                  iVar3 = strcmp(__s1,"testDebugDialog");
                                  if (iVar3 == 0) {
                                    uVar4 = FUN_002cd194();
                                    FUN_002ca5f0(local_b8,"testDebugDialog");
                                    FUN_002ca5f0(local_d0,"test debug dialog");
                                    FUN_002cd4ec(uVar4,local_b8,local_d0);
                                    if ((local_d0[0] & 1) != 0) {
                                      operator_delete(local_c0);
                                    }
                                    if ((local_b8[0] & 1) != 0) {
                                      operator_delete(local_a8);
                                    }
                                  }
                                  else {
                                    iVar3 = strcmp(__s1,*(char **)(param_1 + 0xa0));
                                    if (iVar3 == 0) {
                                      FUN_002e3eb4(param_1,local_88);
                                    }
                                    else {
                                      iVar3 = strcmp(__s1,*(char **)(param_1 + 0x78));
                                      if (iVar3 == 0) {
                                        FUN_002e30ec(param_1,local_88);
                                      }
                                      else {
                                        iVar3 = strcmp(__s1,*(char **)(param_1 + 0x80));
                                        if (iVar3 == 0) {
                                          FUN_002e3158(param_1,local_88);
                                        }
                                        else {
                                          iVar3 = strcmp(__s1,*(char **)(param_1 + 0x88));
                                          if (iVar3 == 0) {
                                            FUN_002e31cc(param_1,local_88);
                                          }
                                          else {
                                            iVar3 = strcmp(__s1,*(char **)(param_1 + 0x90));
                                            if (iVar3 == 0) {
                                              FUN_002e0fb4(0,local_88);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      folly::dynamic::destroy((dynamic *)local_88);
      if ((local_a0[0] & 1) != 0) {
        operator_delete(local_90);
      }
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

