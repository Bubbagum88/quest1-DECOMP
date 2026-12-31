/* 00012fe0  entry */

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_0001ab78)((int)&DAT_00012fec + DAT_00012fec);
  return;
}



/* 00012ff0  FUN_00012ff0 */

void FUN_00012ff0(void)

{
  return;
}



/* 00012ff4  _FINI_0 */

void _FINI_0(void)

{
  return;
}



/* 00013034  FUN_00013034 */

void FUN_00013034(int param_1,char *param_2,char *param_3,__gnuc_va_list param_4)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  size_t sVar5;
  size_t sVar6;
  char cVar7;
  int *piVar8;
  size_t local_2b0 [2];
  __gnuc_va_list local_2a8;
  __gnuc_va_list local_2a4;
  char acStack_2a0 [512];
  char local_a0 [128];
  int local_20;
  
  piVar8 = *(int **)(iRam00013140 + 0x13048);
  local_20 = *piVar8;
  local_2a4 = param_4;
  sVar1 = strlen(param_2);
  sVar5 = sVar1;
  if (0 < (int)sVar1) {
    sVar5 = 1;
  }
  while (sVar6 = sVar1, 1 < (int)sVar6) {
    cVar7 = param_2[sVar6 - 1];
    sVar1 = sVar6 - 1;
    if ((cVar7 == '\\') || (cVar7 == '/')) goto LAB_0001307e;
  }
  cVar7 = param_2[sVar5 - 1];
  sVar6 = sVar5;
  sVar1 = sVar5 - 1;
LAB_0001307e:
  iVar2 = 0;
  if (cVar7 == '\\' || cVar7 == '/') {
    sVar1 = sVar6;
  }
  do {
    cVar7 = param_2[iVar2 + sVar1];
    if (cVar7 == '\0' || cVar7 == '.') goto LAB_000130a2;
    local_a0[iVar2] = cVar7;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x7f);
  iVar2 = 0x7f;
LAB_000130a2:
  local_a0[iVar2] = '\0';
  local_2a8 = local_2a4;
  iVar2 = vsnprintf((char *)0x0,0,param_3,local_2a4);
  if (param_1 == 6) {
    vsnprintf(acStack_2a0,0x200,param_3,local_2a4);
    uVar4 = __android_log_assert(iRam00013144 + 0x1313a,local_a0,iRam00013148 + 0x1313c,acStack_2a0)
    ;
    func_0xffe78146(uVar4);
    pcVar3 = (char *)func_0x0007214a();
    vsnprintf(pcVar3,0x80,(char *)(DAT_00013164 + 0x1315c),local_2b0);
    return;
  }
  if (iVar2 < 0x200) {
    __android_log_vprint(param_1,local_a0,param_3,local_2a4);
  }
  else {
    sVar1 = iVar2 + 1;
    pcVar3 = (char *)malloc(sVar1);
    if (pcVar3 == (char *)0x0) {
      local_2b0[0] = sVar1;
      FUN_0001314c(acStack_2a0);
      __android_log_write(5,local_a0,acStack_2a0);
    }
    else {
      vsnprintf(pcVar3,sVar1,param_3,local_2a4);
      __android_log_write(param_1,local_a0,pcVar3);
      free(pcVar3);
    }
  }
  if (*piVar8 == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0001314c  FUN_0001314c */

void FUN_0001314c(char *param_1)

{
  vsnprintf(param_1,0x80,(char *)(DAT_00013164 + 0x1315c),&stack0x00000000);
  return;
}



/* 00013168  FUN_00013168 */

void FUN_00013168(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  FUN_00013034(6,param_1,param_2,&local_8);
  return;
}



/* 0001318c  FUN_0001318c */

void FUN_0001318c(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  FUN_00013034(5,param_1,param_2,&local_8);
  return;
}



/* 000131b0  FUN_000131b0 */

void FUN_000131b0(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  FUN_00013034(4,param_1,param_2,&local_8);
  return;
}



/* 000131d4  AndroidPanelApp */

/* AndroidPanelApp::AndroidPanelApp(_JNIEnv*, _jobject*, long, long, OVR::ShellCommands::PanelShape)
    */

AndroidPanelApp * __thiscall
AndroidPanelApp::AndroidPanelApp
          (AndroidPanelApp *this,int *param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  iVar3 = DAT_00013238;
  iVar2 = DAT_00013234;
  piVar4 = (int *)(DAT_00013230 + 0x131ee);
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  iVar5 = *piVar4;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  iVar5 = iVar5 + 8;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x50) = 0x3f800000;
  *(int *)this = iVar5;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 2;
  FUN_000131b0((char *)(iVar2 + 0x13208),(char *)(iVar3 + 0x1320a),iVar5,0);
  *(int **)(this + 0x58) = param_1;
  *(undefined4 *)(this + 0xc) = param_5;
  *(undefined4 *)(this + 4) = param_3;
  *(undefined4 *)(this + 8) = param_4;
  uVar1 = (**(code **)(*param_1 + 0x54))(param_1,param_2);
  piVar6 = *(int **)(this + 0x58);
  *(undefined4 *)(this + 0x54) = uVar1;
  uVar1 = (**(code **)(*piVar6 + 0x7c))(piVar6);
  piVar4 = *(int **)(this + 0x58);
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,DAT_00013628 + 0x1327a,DAT_0001362c + 0x13280);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  if (iVar2 == 0) {
    FUN_00013168((char *)(DAT_00013650 + 0x132a4),(char *)(DAT_0001364c + 0x132a2),
                 (char *)(DAT_00013650 + 0x132a4),0x1e3);
  }
  piVar4 = *(int **)(this + 0x58);
  *(int *)(this + 100) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,DAT_00013670 + 0x132c2,DAT_0001366c + 0x132c8);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  if (iVar2 == 0) {
    FUN_00013168((char *)(DAT_000136a8 + 0x132ec),(char *)(DAT_000136a4 + 0x132ea),
                 (char *)(DAT_000136a8 + 0x132ec),0x1e3);
  }
  piVar4 = *(int **)(this + 0x58);
  *(int *)(this + 0x8c) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,DAT_000136c8 + 0x1330a,DAT_000136cc + 0x13310);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  if (iVar2 == 0) {
    FUN_00013168((char *)(DAT_000136ec + 0x13334),(char *)(DAT_000136e8 + 0x13332),
                 (char *)(DAT_000136ec + 0x13334),0x1e3);
  }
  piVar4 = *(int **)(this + 0x58);
  *(int *)(this + 0x60) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,DAT_0001370c + 0x13352,DAT_00013710 + 0x13358);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  if (iVar2 == 0) {
    FUN_00013168((char *)(DAT_00013734 + 0x1337c),(char *)(DAT_00013730 + 0x1337a),
                 (char *)(DAT_00013734 + 0x1337c),0x1e3);
  }
  piVar4 = *(int **)(this + 0x58);
  *(int *)(this + 0x5c) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,DAT_00013754 + 0x1339a,DAT_00013750 + 0x133a0);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  if (iVar2 == 0) {
    FUN_00013168((char *)(DAT_0001378c + 0x133c4),(char *)(DAT_00013788 + 0x133c2),
                 (char *)(DAT_0001378c + 0x133c4),0x1e3);
  }
  piVar4 = *(int **)(this + 0x58);
  *(int *)(this + 0x68) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,DAT_000137ac + 0x133e2,DAT_000137b0 + 0x133e8);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  if (iVar2 == 0) {
    FUN_00013168((char *)(DAT_000137d4 + 0x1340c),(char *)(DAT_000137d0 + 0x1340a),
                 (char *)(DAT_000137d4 + 0x1340c),0x1e3);
  }
  piVar4 = *(int **)(this + 0x58);
  *(int *)(this + 0x80) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,DAT_000137dc + 0x1342a,DAT_000137e0 + 0x13430);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  if (iVar2 == 0) {
    FUN_00013168((char *)(DAT_000137e8 + 0x13454),(char *)(DAT_000137e4 + 0x13452),
                 (char *)(DAT_000137e8 + 0x13454),0x1e3);
  }
  piVar4 = *(int **)(this + 0x58);
  *(int *)(this + 0x7c) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,DAT_000137f0 + 0x13472,DAT_000137f4 + 0x13478);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  if (iVar2 == 0) {
    FUN_00013168((char *)(DAT_000137fc + 0x1349c),(char *)(DAT_000137f8 + 0x1349a),
                 (char *)(DAT_000137fc + 0x1349c),0x1e3);
  }
  piVar4 = *(int **)(this + 0x58);
  *(int *)(this + 0x84) = iVar2;
  iVar2 = (**(code **)(*piVar4 + 0x84))(piVar4,uVar1,DAT_00013804 + 0x134ba,DAT_00013808 + 0x134c0);
  iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      FUN_00013168((char *)(DAT_00013810 + 0x134e4),(char *)(DAT_0001380c + 0x134e2),
                   (char *)(DAT_00013810 + 0x134e4),0x1e3);
    }
    piVar4 = *(int **)(this + 0x58);
    *(int *)(this + 0x78) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,DAT_00013818 + 0x13502,DAT_0001381c + 0x13508);
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      src_PanelUtil_JNI__00015998(piVar4);
    }
    if (iVar2 == 0) {
      FUN_00013168((char *)(DAT_00013824 + 0x1352c),(char *)(DAT_00013820 + 0x1352a),
                   (char *)(DAT_00013824 + 0x1352c),0x1e3);
    }
    piVar4 = *(int **)(this + 0x58);
    *(int *)(this + 0x74) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,DAT_0001382c + 0x1354a,DAT_00013830 + 0x13550);
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      src_PanelUtil_JNI__00015998(piVar4);
    }
    if (iVar2 == 0) {
      FUN_00013168((char *)(DAT_00013838 + 0x13574),(char *)(DAT_00013834 + 0x13572),
                   (char *)(DAT_00013838 + 0x13574),0x1e3);
    }
    piVar4 = *(int **)(this + 0x58);
    *(int *)(this + 0x70) = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0x84))
                      (piVar4,uVar1,DAT_00013840 + 0x13592,DAT_00013844 + 0x13598);
    iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar3 == 0) {
      if (iVar2 == 0) {
        FUN_00013168((char *)(DAT_0001384c + 0x135bc),(char *)(DAT_00013848 + 0x135ba),
                     (char *)(DAT_0001384c + 0x135bc),0x1e3);
      }
      piVar4 = *(int **)(this + 0x58);
      *(int *)(this + 0x6c) = iVar2;
      iVar2 = (**(code **)(*piVar4 + 0x84))
                        (piVar4,uVar1,DAT_00013854 + 0x135da,DAT_00013858 + 0x135e0);
      iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4);
      if (iVar3 == 0) {
        if (iVar2 == 0) {
          FUN_00013168((char *)(DAT_000139b0 + 0x13604),(char *)(DAT_000139ac + 0x13602),
                       (char *)(DAT_000139b0 + 0x13604),0x1e3);
        }
        *(int *)(this + 0x88) = iVar2;
        (**(code **)(*piVar6 + 0x5c))(piVar6,uVar1);
        return this;
      }
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
      src_PanelUtil_JNI__00015998(piVar4);
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  src_PanelUtil_JNI__00015998(piVar4);
}



/* 000139b8  ~AndroidPanelApp */

/* AndroidPanelApp::~AndroidPanelApp() */

AndroidPanelApp * __thiscall AndroidPanelApp::~AndroidPanelApp(AndroidPanelApp *this)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  
  *(int *)this = *(int *)(DAT_00013ac0 + 0x139c4) + 8;
  piVar1 = (int *)*(int *)(this + 0x48);
  while (piVar1 != (int *)0x0) {
    iVar6 = *piVar1;
    if ((*(byte *)(piVar1 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar1[4]);
    }
    __wrap__ZdlPv(piVar1);
    piVar1 = (int *)iVar6;
  }
  iVar6 = *(int *)(this + 0x40);
  *(undefined4 *)(this + 0x40) = 0;
  if (iVar6 != 0) {
    __wrap__ZdlPv();
  }
  pbVar5 = *(byte **)(this + 0x34);
  if (pbVar5 != (byte *)0x0) {
    pbVar2 = *(byte **)(this + 0x38);
    pbVar4 = pbVar5;
    if (pbVar2 != pbVar5) {
      do {
        pbVar4 = pbVar2 + -0xc;
        if ((*pbVar4 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
        }
        pbVar2 = pbVar4;
      } while (pbVar5 != pbVar4);
      pbVar4 = *(byte **)(this + 0x34);
    }
    *(byte **)(this + 0x38) = pbVar5;
    __wrap__ZdlPv(pbVar4);
  }
  iVar6 = *(int *)(this + 0x28);
  if (iVar6 != 0) {
    iVar7 = *(int *)(this + 0x2c);
    iVar3 = iVar6;
    if (iVar7 != iVar6) {
      do {
        if ((*(byte *)(iVar7 + -0xc) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar7 + -4));
        }
        if ((*(byte *)(iVar7 + -0x18) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar7 + -0x10));
        }
        iVar7 = iVar7 + -0x18;
      } while (iVar6 != iVar7);
      iVar3 = *(int *)(this + 0x28);
    }
    *(int *)(this + 0x2c) = iVar6;
    __wrap__ZdlPv(iVar3);
  }
  pbVar5 = *(byte **)(this + 0x1c);
  if (pbVar5 != (byte *)0x0) {
    pbVar2 = *(byte **)(this + 0x20);
    pbVar4 = pbVar5;
    if (pbVar2 != pbVar5) {
      do {
        pbVar4 = pbVar2 + -0x14;
        if ((*pbVar4 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -0xc));
        }
        pbVar2 = pbVar4;
      } while (pbVar5 != pbVar4);
      pbVar4 = *(byte **)(this + 0x1c);
    }
    *(byte **)(this + 0x20) = pbVar5;
    __wrap__ZdlPv(pbVar4);
  }
  pbVar5 = *(byte **)(this + 0x10);
  if (pbVar5 != (byte *)0x0) {
    pbVar2 = *(byte **)(this + 0x14);
    pbVar4 = pbVar5;
    if (pbVar2 != pbVar5) {
      do {
        pbVar4 = pbVar2 + -0x2c;
        if ((*pbVar4 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -0x24));
        }
        pbVar2 = pbVar4;
      } while (pbVar5 != pbVar4);
      pbVar4 = *(byte **)(this + 0x10);
    }
    *(byte **)(this + 0x14) = pbVar5;
    __wrap__ZdlPv(pbVar4);
  }
  return this;
}



/* 00013ad4  Destroy */

/* AndroidPanelApp::Destroy() */

void __thiscall
AndroidPanelApp::Destroy
          (AndroidPanelApp *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  FUN_000131b0((char *)(DAT_00013b40 + 0x13ae0),(char *)(DAT_00013b44 + 0x13ae2),param_2,param_3);
  FUN_00014824(*(int **)(this + 0x58));
  piVar2 = *(int **)(this + 0x58);
  iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2);
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 0x40))(piVar2);
    (**(code **)(*piVar2 + 0x44))(piVar2);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar2);
  }
  for (piVar2 = *(int **)(this + 0x48); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    (**(code **)(**(int **)(this + 0x58) + 0x58))(*(int **)(this + 0x58),piVar2[5]);
  }
  (**(code **)(**(int **)(this + 0x58) + 0x58))(*(int **)(this + 0x58),*(undefined4 *)(this + 0x54))
  ;
                    /* WARNING: Could not recover jumptable at 0x00013b22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x10))(this);
  return;
}



/* 00013b48  Configure */

/* AndroidPanelApp::Configure(unsigned long&, unsigned long&, unsigned long&,
   OVR::ShellCommands::PanelShape&) */

void __thiscall
AndroidPanelApp::Configure
          (AndroidPanelApp *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
          undefined4 *param_4)

{
  *param_1 = *(undefined4 *)(this + 4);
  *param_2 = *(undefined4 *)(this + 8);
  *param_3 = 0;
  *param_4 = *(undefined4 *)(this + 0xc);
  return;
}



/* 00013b66  QueueRawCommand */

/* AndroidPanelApp::QueueRawCommand(char const*) */

void __thiscall AndroidPanelApp::QueueRawCommand(AndroidPanelApp *this,char *param_1)

{
  size_t __n;
  void *__dest;
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_28;
  size_t sStack_24;
  void *local_20;
  
  __n = strlen(param_1);
  if (0xffffffef < __n) {
    uVar2 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_28 & 1) != 0) {
      __wrap__ZdlPv(local_20);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar2);
  }
  if (__n < 0xb) {
    local_28 = CONCAT31(local_28._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_28 + 1);
    if (__n == 0) goto LAB_00013bb4;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    local_28 = uVar3 + 1;
    sStack_24 = __n;
    local_20 = __dest;
  }
  memcpy(__dest,param_1,__n);
LAB_00013bb4:
  *(undefined1 *)((int)__dest + __n) = 0;
  puVar1 = *(undefined8 **)(this + 0x38);
  if (puVar1 < *(undefined8 **)(this + 0x3c)) {
    *(void **)(puVar1 + 1) = local_20;
    *puVar1 = CONCAT44(sStack_24,local_28);
    *(int *)(this + 0x38) = (int)puVar1 + 0xc;
    return;
  }
  FUN_00015b4c((int *)(this + 0x34),(undefined8 *)&local_28);
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return;
}



/* 00013c10  Frame */

/* AndroidPanelApp::Frame(OVR::ShellCommands::IVRShellMessageChannel*) */

void __thiscall AndroidPanelApp::Frame(AndroidPanelApp *this,int *param_1)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  byte *pbVar9;
  uint uVar10;
  uint extraout_r3;
  undefined4 uVar11;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  char *pcVar12;
  byte *pbVar13;
  int *piVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  undefined4 local_1450;
  undefined4 uStack_144c;
  undefined4 local_1444;
  undefined4 local_1440;
  undefined4 local_143c;
  undefined4 uStack_1438;
  undefined4 local_1434;
  undefined4 local_1430 [1024];
  undefined4 uStack_430;
  undefined4 local_42c;
  int local_2c;
  
  piVar6 = *(int **)(DAT_00013fb0 + 0x13c28);
  local_2c = *piVar6;
  pbVar13 = *(byte **)(this + 0x28);
  pbVar15 = *(byte **)(this + 0x2c);
  if (pbVar13 != pbVar15) {
    pcVar12 = (char *)(DAT_00013fb4 + 0x13c46);
    pcVar2 = (char *)(DAT_00013fb8 + 0x13c48);
    uVar3 = DAT_00013fbc + 0x13c4e;
    do {
      if ((*pbVar13 & 1) == 0) {
        pbVar8 = pbVar13 + 1;
      }
      else {
        pbVar8 = *(byte **)(pbVar13 + 8);
      }
      if ((pbVar13[0xc] & 1) == 0) {
        pbVar9 = pbVar13 + 0xd;
      }
      else {
        pbVar9 = *(byte **)(pbVar13 + 0x14);
      }
      FUN_000131b0(pcVar12,pcVar2,pbVar8,pbVar9);
      uVar7 = *(uint *)(pbVar13 + 4);
      bVar1 = *pbVar13;
      uVar10 = uVar7;
      if ((bVar1 & 1) == 0) {
        uVar10 = (uint)(bVar1 >> 1);
      }
      if (uVar10 == 9) {
        iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar13,0,(char *)0xffffffff,uVar3);
        if (iVar4 != 0) {
          bVar1 = *pbVar13;
          uVar7 = *(uint *)(pbVar13 + 4);
          goto LAB_00013cd6;
        }
      }
      else {
LAB_00013cd6:
        uVar10 = (uint)(bVar1 >> 1);
        if ((bVar1 & 1) != 0) {
          uVar10 = uVar7;
        }
        if (uVar10 == 0xb) {
          iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)pbVar13,0,(char *)0xffffffff,DAT_00014004 + 0x13ce8);
          if (iVar4 == 0) {
            if ((pbVar13[0xc] & 1) == 0) {
              pbVar8 = pbVar13 + 0xd;
            }
            else {
              pbVar8 = *(byte **)(pbVar13 + 0x14);
            }
            (**(code **)(*param_1 + 0x70))(param_1,pbVar8);
            goto LAB_00013c66;
          }
          bVar1 = *pbVar13;
          uVar10 = extraout_r3;
        }
        if ((bVar1 & 1) == 0) {
          pbVar8 = pbVar13 + 1;
        }
        else {
          pbVar8 = *(byte **)(pbVar13 + 8);
        }
        FUN_00013168((char *)(DAT_00013fc0 + 0x13c62),(char *)(DAT_00013fc4 + 0x13c64),pbVar8,uVar10
                    );
      }
LAB_00013c66:
      if ((*pbVar13 & 1) == 0) {
        pbVar8 = pbVar13 + 1;
      }
      else {
        pbVar8 = *(byte **)(pbVar13 + 8);
      }
      if ((pbVar13[0xc] & 1) == 0) {
        pbVar9 = pbVar13 + 0xd;
      }
      else {
        pbVar9 = *(byte **)(pbVar13 + 0x14);
      }
      FUN_0001402c((int)this,pbVar8,pbVar9);
      pbVar13 = pbVar13 + 0x18;
    } while (pbVar15 != pbVar13);
    pbVar13 = *(byte **)(this + 0x28);
    for (pbVar15 = *(byte **)(this + 0x2c); pbVar15 != pbVar13; pbVar15 = pbVar15 + -0x18) {
      if ((pbVar15[-0xc] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar15 + -4));
      }
      if ((pbVar15[-0x18] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar15 + -0x10));
      }
    }
  }
  *(byte **)(this + 0x2c) = pbVar13;
  iVar4 = (**(code **)(*param_1 + 8))(param_1);
  do {
    if (iVar4 == 0) {
      FUN_00014824(*(int **)(this + 0x58));
      piVar14 = *(int **)(this + 0x58);
      iVar4 = (**(code **)(*piVar14 + 0x3c))(piVar14);
      if (iVar4 != 0) {
        (**(code **)(*piVar14 + 0x40))(piVar14);
        (**(code **)(*piVar14 + 0x44))(piVar14);
                    /* WARNING: Subroutine does not return */
        src_PanelUtil_JNI__00015998(piVar14);
      }
      pbVar15 = *(byte **)(this + 0x34);
      pbVar13 = *(byte **)(this + 0x38);
      if (pbVar15 != pbVar13) {
        do {
          if ((*pbVar15 & 1) == 0) {
            pbVar8 = pbVar15 + 1;
          }
          else {
            pbVar8 = *(byte **)(pbVar15 + 8);
          }
          (**(code **)(*param_1 + 0x78))(param_1,pbVar8);
          pbVar15 = pbVar15 + 0xc;
        } while (pbVar13 != pbVar15);
        pbVar15 = *(byte **)(this + 0x34);
        pbVar13 = *(byte **)(this + 0x38);
        while (pbVar8 = pbVar13, pbVar8 != pbVar15) {
          pbVar13 = pbVar8 + -0xc;
          if ((*pbVar13 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar8 + -4));
          }
        }
      }
      *(byte **)(this + 0x38) = pbVar15;
      if (*piVar6 != local_2c) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(local_2c);
      }
      return;
    }
    puVar16 = &uStack_430;
    uVar5 = (**(code **)(*param_1 + 0xc))(param_1);
    switch(uVar5) {
    case 3:
      local_1434 = 0xbf800000;
      local_143c = 0xbf800000;
      uStack_1438 = 0xbf800000;
      local_1444 = 0;
      local_1440 = 0xbf800000;
      uStack_430 = 0;
      local_42c = 0;
      local_1450 = 0;
      uStack_144c = 0;
      iVar4 = (**(code **)(*param_1 + 0x18))
                        (param_1,local_1430,0x80,&local_1434,&uStack_1438,puVar16,&local_1450,
                         &local_143c,&local_1440,&local_1444);
      if (iVar4 == 0) {
        FUN_0001318c((char *)(DAT_00014008 + 0x13ee8),(char *)(DAT_0001400c + 0x13eea),extraout_r2,
                     extraout_r3_00);
        (**(code **)(*(int *)this + 0x14))
                  (this,param_1,DAT_00014010 + 0x13f02,0xbf800000,0xbf800000,puVar16,0,0,0,0,
                   0xbf800000,0xbf800000,0);
      }
      else {
        (**(code **)(*(int *)this + 0x14))
                  (this,param_1,local_1430,local_1434,uStack_1438,puVar16,uStack_430,local_42c,
                   local_1450,uStack_144c,local_143c,local_1440,local_1444);
      }
      break;
    case 4:
      local_1430[0] = 0;
      iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,local_1430);
      if (iVar4 == 0) {
        pcVar2 = (char *)(DAT_00014014 + 0x13f1e);
        pcVar12 = (char *)(DAT_00014018 + 0x13f20);
        uVar5 = extraout_r2_01;
        uVar11 = extraout_r3_02;
LAB_00013d78:
        FUN_0001318c(pcVar2,pcVar12,uVar5,uVar11);
      }
      else {
        FUN_00014132((int)this);
      }
      break;
    default:
      (**(code **)(*(int *)this + 0x18))(this,uVar5,param_1);
      break;
    case 8:
      piVar14 = *(int **)(this + 0x58);
      goto LAB_00013e96;
    case 9:
      piVar14 = *(int **)(this + 0x58);
LAB_00013e96:
      FUN_00014824(piVar14);
      piVar14 = *(int **)(this + 0x58);
      iVar4 = (**(code **)(*piVar14 + 0x3c))(piVar14);
      if (iVar4 != 0) {
        (**(code **)(*piVar14 + 0x40))(piVar14);
        (**(code **)(*piVar14 + 0x44))(piVar14);
                    /* WARNING: Subroutine does not return */
        src_PanelUtil_JNI__00015998(piVar14);
      }
      break;
    case 10:
      iVar4 = (**(code **)(*param_1 + 0x30))(param_1,local_1430,0x400,puVar16,0x400);
      if (iVar4 == 0) {
        pcVar2 = (char *)(DAT_0001401c + 0x13f28);
        pcVar12 = (char *)(DAT_00014020 + 0x13f2a);
        uVar5 = extraout_r2_02;
        uVar11 = extraout_r3_03;
        goto LAB_00013d78;
      }
      FUN_000141d4((int)this,local_1430,puVar16);
      break;
    case 0xb:
      iVar4 = (**(code **)(*param_1 + 0x20))(param_1,local_1430,0x1000);
      if (iVar4 == 0) {
        pcVar2 = (char *)(DAT_00014024 + 0x13d78);
        pcVar12 = (char *)(DAT_00014028 + 0x13d7a);
        uVar5 = extraout_r2_00;
        uVar11 = extraout_r3_01;
        goto LAB_00013d78;
      }
      FUN_000142da((int)this);
    }
    iVar4 = (**(code **)(*param_1 + 8))(param_1);
  } while( true );
}



/* 0001402c  FUN_0001402c */

void FUN_0001402c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  piVar5 = *(int **)(param_1 + 0x58);
  iVar2 = (**(code **)(*piVar5 + 0x29c))(piVar5,param_3);
  iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar3 != 0) {
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar5);
  }
  FUN_00014824(piVar4);
  if (iVar2 != 0) {
    (**(code **)(*piVar5 + 0x5c))(piVar5,iVar2);
  }
  if (iVar1 != 0) {
    (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
  }
  piVar4 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar1 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  return;
}



/* 00014132  FUN_00014132 */

void FUN_00014132(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar3 + 0x29c))(piVar3);
  iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar2 != 0) {
    (**(code **)(*piVar3 + 0x40))(piVar3);
    (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar3);
  }
  FUN_00014824(piVar3);
  if (iVar1 != 0) {
    (**(code **)(*piVar3 + 0x5c))(piVar3,iVar1);
  }
  piVar3 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar1 != 0) {
    (**(code **)(*piVar3 + 0x40))(piVar3);
    (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar3);
  }
  return;
}



/* 000141d4  FUN_000141d4 */

void FUN_000141d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  piVar5 = *(int **)(param_1 + 0x58);
  iVar2 = (**(code **)(*piVar5 + 0x29c))(piVar5,param_3);
  iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar3 != 0) {
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar5);
  }
  FUN_00014824(piVar4);
  if (iVar2 != 0) {
    (**(code **)(*piVar5 + 0x5c))(piVar5,iVar2);
  }
  if (iVar1 != 0) {
    (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
  }
  piVar4 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar1 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  return;
}



/* 000142da  FUN_000142da */

void FUN_000142da(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar3 + 0x29c))(piVar3);
  iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar2 != 0) {
    (**(code **)(*piVar3 + 0x40))(piVar3);
    (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar3);
  }
  FUN_00014824(piVar3);
  if (iVar1 != 0) {
    (**(code **)(*piVar3 + 0x5c))(piVar3,iVar1);
  }
  piVar3 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar1 != 0) {
    (**(code **)(*piVar3 + 0x40))(piVar3);
    (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar3);
  }
  return;
}



/* 0001437c  HandleGenericMessage */

/* AndroidPanelApp::HandleGenericMessage(OVR::ShellCommands::CommandIdentifier,
   OVR::ShellCommands::IVRShellMessageChannel*) */

void __thiscall
AndroidPanelApp::HandleGenericMessage(AndroidPanelApp *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar2;
  undefined1 auStack_2894 [128];
  undefined1 auStack_2814 [10240];
  int local_14;
  
  piVar2 = *(int **)(DAT_0001445c + 0x14390);
  local_14 = *piVar2;
  switch(param_1) {
  case 1:
    iVar1 = (**(code **)(*param_2 + 0x10))(param_2,auStack_2814,0x2800);
    if (iVar1 == 0) {
      FUN_0001318c((char *)(DAT_00014460 + 0x1443a),(char *)(DAT_00014464 + 0x1443c),extraout_r2,
                   extraout_r3);
    }
    else {
      FUN_00014468((int)this);
    }
    break;
  case 5:
    iVar1 = (**(code **)(*param_2 + 0x24))(param_2,auStack_2894,0x80,auStack_2814,0x1000);
    if (iVar1 != 0) {
      FUN_00014512((int)this,auStack_2894,auStack_2814);
    }
    break;
  case 6:
    iVar1 = (**(code **)(*param_2 + 0x28))(param_2,auStack_2894,0x80,auStack_2814,0x1000);
    if (iVar1 != 0) {
      FUN_00014618((int)this,auStack_2894,auStack_2814);
    }
    break;
  case 7:
    iVar1 = (**(code **)(*param_2 + 0x2c))(param_2,auStack_2894,0x80,auStack_2814,0x1000);
    if (iVar1 != 0) {
      FUN_0001471e((int)this,auStack_2894,auStack_2814);
    }
  }
  if (*piVar2 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_14);
  }
  return;
}



/* 00014468  FUN_00014468 */

int FUN_00014468(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar3 + 0x29c))(piVar3);
  iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar2 != 0) {
    (**(code **)(*piVar3 + 0x40))(piVar3);
    (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar3);
  }
  iVar2 = FUN_00014842(piVar3);
  if (iVar1 != 0) {
    (**(code **)(*piVar3 + 0x5c))(piVar3,iVar1);
  }
  piVar3 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    return iVar2;
  }
  (**(code **)(*piVar3 + 0x40))(piVar3);
  (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
  src_PanelUtil_JNI__00015998(piVar3);
}



/* 00014512  FUN_00014512 */

void FUN_00014512(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  piVar5 = *(int **)(param_1 + 0x58);
  iVar2 = (**(code **)(*piVar5 + 0x29c))(piVar5,param_3);
  iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar3 != 0) {
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar5);
  }
  FUN_00014824(piVar4);
  if (iVar2 != 0) {
    (**(code **)(*piVar5 + 0x5c))(piVar5,iVar2);
  }
  if (iVar1 != 0) {
    (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
  }
  piVar4 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar1 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  return;
}



/* 00014618  FUN_00014618 */

void FUN_00014618(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  piVar5 = *(int **)(param_1 + 0x58);
  iVar2 = (**(code **)(*piVar5 + 0x29c))(piVar5,param_3);
  iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar3 != 0) {
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar5);
  }
  FUN_00014824(piVar4);
  if (iVar2 != 0) {
    (**(code **)(*piVar5 + 0x5c))(piVar5,iVar2);
  }
  if (iVar1 != 0) {
    (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
  }
  piVar4 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar1 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  return;
}



/* 0001471e  FUN_0001471e */

void FUN_0001471e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  piVar5 = *(int **)(param_1 + 0x58);
  iVar2 = (**(code **)(*piVar5 + 0x29c))(piVar5,param_3);
  iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar3 != 0) {
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar5);
  }
  FUN_00014824(piVar4);
  if (iVar2 != 0) {
    (**(code **)(*piVar5 + 0x5c))(piVar5,iVar2);
  }
  if (iVar1 != 0) {
    (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
  }
  piVar4 = *(int **)(param_1 + 0x58);
  iVar1 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar1 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    src_PanelUtil_JNI__00015998(piVar4);
  }
  return;
}



/* 00014824  FUN_00014824 */

void FUN_00014824(int *param_1)

{
  (**(code **)(*param_1 + 0xf8))();
  return;
}



/* 00014842  FUN_00014842 */

void FUN_00014842(int *param_1)

{
  (**(code **)(*param_1 + 0x98))();
  return;
}



/* 00014860  Java_frame */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __cdecl */
/* AndroidPanelApp::Java_frame(OVR::ShellCommands::IVRShellMessageChannel*, char const*, float,
   float, long long, long long, float, float, float) */

void __cdecl
AndroidPanelApp::Java_frame
          (int param_1,int *param_2,char *param_3,float param_4,float param_5,undefined4 param_6_00,
          undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
          float param_11,float param_12,float param_13)

{
  bool bVar1;
  size_t __n;
  void *__dest;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar7;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  int *unaff_r6;
  byte *pbVar11;
  uint uVar12;
  int *piVar13;
  double dVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined4 local_108;
  size_t sStack_104;
  undefined1 uStack_100;
  undefined1 uStack_ff;
  undefined1 uStack_fe;
  undefined1 uStack_fd;
  uint local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  int local_54;
  
  piVar13 = *(int **)(DAT_00014c30 + 0x14878);
  local_54 = *piVar13;
  __n = strlen(param_3);
  if (0xffffffef < __n) {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
    goto LAB_00014c12;
  }
  if (__n < 0xb) {
    local_108 = CONCAT31(local_108._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_108 + 1);
    if (__n != 0) goto LAB_000148c0;
  }
  else {
    uVar12 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar12);
    uStack_100 = SUB41(__dest,0);
    uStack_ff = (undefined1)((uint)__dest >> 8);
    uStack_fe = (undefined1)((uint)__dest >> 0x10);
    uStack_fd = (undefined1)((uint)__dest >> 0x18);
    local_108 = uVar12 + 1;
    sStack_104 = __n;
LAB_000148c0:
    memcpy(__dest,param_3,__n);
  }
  *(undefined1 *)((int)__dest + __n) = 0;
  src_AndroidPanelApp__00014c8c(param_1,(byte *)&local_108);
  if ((local_108 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_fd,CONCAT12(uStack_fe,CONCAT11(uStack_ff,uStack_100))));
  }
  dVar14 = (double)param_12;
  dVar16 = (double)param_11;
  dVar17 = (double)param_5;
  dVar18 = (double)param_4;
  dVar19 = (double)param_13;
  FUN_00014824(*(int **)(param_1 + 0x58));
  unaff_r6 = *(int **)(param_1 + 0x58);
  iVar2 = (**(code **)(*unaff_r6 + 0x3c))(unaff_r6);
  if (iVar2 == 0) {
    pbVar9 = *(byte **)(param_1 + 0x1c);
    pbVar11 = *(byte **)(param_1 + 0x20);
    if (pbVar9 != pbVar11) {
      pcVar10 = (char *)(_LAB_00014c5c + 0x14964);
      pcVar3 = (char *)(DAT_00014c60 + 0x14966);
      uVar7 = extraout_r3;
      do {
        if ((*pbVar9 & 1) == 0) {
          pbVar5 = pbVar9 + 1;
        }
        else {
          pbVar5 = *(byte **)(pbVar9 + 8);
        }
        FUN_000131b0(pcVar10,pcVar3,pbVar5,uVar7);
        if ((*pbVar9 & 1) == 0) {
          pbVar5 = pbVar9 + 1;
        }
        else {
          pbVar5 = *(byte **)(pbVar9 + 8);
        }
        (**(code **)(*param_2 + 0x6c))
                  (param_2,pbVar5,0,*(code **)(*param_2 + 0x6c),dVar18,dVar17,param_7,param_8,
                   param_9,param_10,dVar16,dVar14,dVar19);
        uVar7 = extraout_r3_00;
        if (pbVar9[0x10] != 0) {
          if ((*pbVar9 & 1) == 0) {
            pbVar5 = pbVar9 + 1;
          }
          else {
            pbVar5 = *(byte **)(pbVar9 + 8);
          }
          dVar18 = (double)(ulonglong)*(uint *)(pbVar9 + 0xc);
          (**(code **)(*param_2 + 0x5c))(param_2,pbVar5,1,1);
          uVar7 = extraout_r3_01;
        }
        pbVar9 = pbVar9 + 0x14;
      } while (pbVar11 != pbVar9);
      pbVar11 = *(byte **)(param_1 + 0x1c);
      pbVar9 = *(byte **)(param_1 + 0x20);
      while (pbVar5 = pbVar9, pbVar5 != pbVar11) {
        pbVar9 = pbVar5 + -0x14;
        if ((*pbVar9 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -0xc));
        }
      }
      *(byte **)(param_1 + 0x20) = pbVar11;
    }
    pbVar11 = *(byte **)(param_1 + 0x10);
    pbVar9 = *(byte **)(param_1 + 0x14);
    if (pbVar11 != pbVar9) {
      pcVar3 = (char *)(DAT_00014c64 + 0x14a0a);
      pcVar10 = (char *)(DAT_00014c68 + 0x14a10);
      iVar2 = DAT_00014c6c + 0x14a16;
      pbVar5 = (byte *)(DAT_00014c70 + 0x14a1c);
      do {
        if ((*pbVar11 & 1) == 0) {
          pbVar6 = pbVar11 + 1;
        }
        else {
          pbVar6 = *(byte **)(pbVar11 + 8);
        }
        FUN_000131b0(pcVar3,pcVar10,pbVar6,*(undefined4 *)(pbVar11 + 0xc));
        if ((*pbVar11 & 1) == 0) {
          pbVar6 = pbVar11 + 1;
        }
        else {
          pbVar6 = *(byte **)(pbVar11 + 8);
        }
        (**(code **)(*param_2 + 0x5c))
                  (param_2,pbVar6,*(undefined4 *)(pbVar11 + 0xc),*(undefined4 *)(pbVar11 + 0x10),
                   *(undefined4 *)(pbVar11 + 0x18));
        if ((*pbVar11 & 1) == 0) {
          pbVar6 = pbVar11 + 1;
        }
        else {
          pbVar6 = *(byte **)(pbVar11 + 8);
        }
        (**(code **)(*param_2 + 0x74))(param_2,pbVar6,pbVar11[0x15]);
        if ((*pbVar11 & 1) == 0) {
          pbVar6 = pbVar11 + 1;
        }
        else {
          pbVar6 = *(byte **)(pbVar11 + 8);
        }
        (**(code **)(*param_2 + 0x68))(param_2,pbVar6,1,iVar2);
        if ((*pbVar11 & 1) == 0) {
          pbVar6 = pbVar11 + 1;
        }
        else {
          pbVar6 = *(byte **)(pbVar11 + 8);
        }
        (**(code **)(*param_2 + 0x60))
                  (param_2,pbVar6,*(undefined4 *)(pbVar11 + 0x20),*(undefined4 *)(pbVar11 + 0x24));
        if ((*pbVar11 & 1) == 0) {
          pbVar6 = pbVar11 + 1;
        }
        else {
          pbVar6 = *(byte **)(pbVar11 + 8);
        }
        (**(code **)(*param_2 + 100))(param_2,pbVar6,*(undefined4 *)(pbVar11 + 0x28));
        if (pbVar11[0x14] == *pbVar5) {
          FUN_000131b0((char *)(DAT_00014c80 + 0x14b0c),(char *)(DAT_00014c84 + 0x14b0e),extraout_r2
                       ,extraout_r3_02);
        }
        else {
          local_88 = *(undefined8 *)(DAT_00014c74 + 0x14b1a);
          uStack_80 = *(undefined8 *)(DAT_00014c74 + 0x14b22);
          local_68 = *(undefined8 *)(DAT_00014c74 + 0x14b3a);
          uStack_60 = *(undefined8 *)(DAT_00014c74 + 0x14b42);
          local_78 = *(undefined8 *)(DAT_00014c74 + 0x14b2a);
          uStack_70 = *(undefined8 *)(DAT_00014c74 + 0x14b32);
          local_58 = 0x7d7325;
          if ((*pbVar11 & 1) == 0) {
            pbVar6 = pbVar11 + 1;
          }
          else {
            pbVar6 = *(byte **)(pbVar11 + 8);
          }
          iVar8 = DAT_00014c7c + 0x14b62;
          if (pbVar11[0x14] != 0) {
            iVar8 = DAT_00014c78 + 0x14b60;
          }
          bVar1 = FUN_00014d44((char *)&local_108,(char *)&local_88,pbVar6,iVar8);
          if (bVar1) {
            (**(code **)(*param_2 + 0x78))(param_2,&local_108);
          }
        }
        puVar4 = (undefined8 *)(DAT_00014c88 + 0x14b84);
        *pbVar5 = pbVar11[0x14];
        uStack_fe = 0;
        uVar15 = *puVar4;
        uStack_ff = 0x77;
        local_108._1_3_ = (undefined3)uVar15;
        sStack_104 = (size_t)((ulonglong)uVar15 >> 0x18);
        uStack_100 = (undefined1)((ulonglong)uVar15 >> 0x38);
        local_108 = CONCAT31(local_108._1_3_,0x12);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)&local_fc);
        puVar4 = *(undefined8 **)(param_1 + 0x2c);
        if (puVar4 < *(undefined8 **)(param_1 + 0x30)) {
          *(uint *)(puVar4 + 1) =
               CONCAT13(uStack_fd,CONCAT12(uStack_fe,CONCAT11(uStack_ff,uStack_100)));
          *puVar4 = CONCAT44(sStack_104,local_108);
          *(undefined4 *)((int)puVar4 + 0x14) = local_f4;
          *(ulonglong *)((int)puVar4 + 0xc) = CONCAT44(uStack_f8,local_fc);
          *(undefined8 **)(param_1 + 0x2c) = puVar4 + 3;
          local_fc = 0;
          uStack_f8 = 0;
          local_f4 = 0;
          local_108 = 0;
          sStack_104 = 0;
          uStack_100 = 0;
          uStack_ff = 0;
          uStack_fe = 0;
          uStack_fd = 0;
        }
        else {
          FUN_00015c50((int *)(param_1 + 0x28),(undefined8 *)&local_108);
          if ((local_fc & 1) != 0) {
            __wrap__ZdlPv(local_f4);
          }
        }
        if ((local_108 & 1) != 0) {
          __wrap__ZdlPv(CONCAT13(uStack_fd,CONCAT12(uStack_fe,CONCAT11(uStack_ff,uStack_100))));
        }
        pbVar11 = pbVar11 + 0x2c;
      } while (pbVar9 != pbVar11);
      pbVar11 = *(byte **)(param_1 + 0x10);
      pbVar9 = *(byte **)(param_1 + 0x14);
      while (pbVar5 = pbVar9, pbVar5 != pbVar11) {
        pbVar9 = pbVar5 + -0x2c;
        if ((*pbVar9 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -0x24));
        }
      }
      *(byte **)(param_1 + 0x14) = pbVar11;
    }
    if (*piVar13 == local_54) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_54);
  }
LAB_00014c12:
  (**(code **)(*unaff_r6 + 0x40))(unaff_r6);
  (**(code **)(*unaff_r6 + 0x44))(unaff_r6);
                    /* WARNING: Subroutine does not return */
  src_PanelUtil_JNI__00015998(unaff_r6);
}



/* 00014c8c  src_AndroidPanelApp__00014c8c */

int src_AndroidPanelApp__00014c8c(int param_1,byte *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  int local_24 [2];
  
  piVar1 = FUN_00015d90((int *)(param_1 + 0x40),param_2);
  if (piVar1 != (int *)0x0) {
    return piVar1[5];
  }
  pbVar4 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x58) + 0x29c))(*(int **)(param_1 + 0x58),pbVar4);
  piVar1 = *(int **)(param_1 + 0x58);
  iVar3 = (**(code **)(*piVar1 + 0x3c))(piVar1);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x58) + 0x54))(*(int **)(param_1 + 0x58),uVar2);
    if (iVar3 == 0) {
      FUN_00013168((char *)(DAT_00014d38 + 0x14cec),(char *)(DAT_00014d34 + 0x14cea),
                   (char *)(DAT_00014d38 + 0x14cec),0x1e3);
    }
    FUN_00015f36(local_24,(int *)(param_1 + 0x40),param_2);
    *(int *)(local_24[0] + 0x14) = iVar3;
    return iVar3;
  }
  (**(code **)(*piVar1 + 0x40))(piVar1);
  (**(code **)(*piVar1 + 0x44))(piVar1);
                    /* WARNING: Subroutine does not return */
  src_PanelUtil_JNI__00015998(piVar1);
}



/* 00014d44  FUN_00014d44 */

bool FUN_00014d44(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  uVar1 = vsnprintf(param_1,0x80,param_2,&local_8);
  return uVar1 < 0x80;
}



/* 00014d70  FUN_00014d70 */

void FUN_00014d70(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
                 ,undefined1 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11)

{
  size_t __n;
  void *__dest;
  undefined4 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 local_70;
  size_t sStack_6c;
  void *local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined2 uStack_5a;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  __n = strlen(param_2);
  if (0xffffffef < __n) {
    uVar1 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_70 & 1) != 0) {
      __wrap__ZdlPv(local_68);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar1);
  }
  if (__n < 0xb) {
    local_70 = CONCAT31(local_70._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_70 + 1);
    if (__n == 0) goto LAB_00014dde;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    local_70 = uVar3 + 1;
    sStack_6c = __n;
    local_68 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_00014dde:
  *(undefined1 *)((int)__dest + __n) = 0;
  puVar2 = *(undefined8 **)(param_1 + 0x14);
  local_54 = param_8;
  local_48 = param_11;
  local_4c = param_10;
  uStack_50 = param_9;
  local_58 = param_7;
  local_5b = param_6;
  local_5c = param_5;
  if (puVar2 < *(undefined8 **)(param_1 + 0x18)) {
    *(void **)(puVar2 + 1) = local_68;
    *puVar2 = CONCAT44(sStack_6c,local_70);
    *(ulonglong *)((int)puVar2 + 0xc) = CONCAT44(param_4,param_3);
    *(ulonglong *)((int)puVar2 + 0x14) =
         CONCAT44(param_7,CONCAT22(uStack_5a,CONCAT11(param_6,param_5)));
    *(ulonglong *)((int)puVar2 + 0x1c) = CONCAT44(param_9,param_8);
    *(ulonglong *)((int)puVar2 + 0x24) = CONCAT44(param_11,param_10);
    *(int *)(param_1 + 0x14) = (int)puVar2 + 0x2c;
    return;
  }
  local_64 = param_3;
  uStack_60 = param_4;
  FUN_00016514((int *)(param_1 + 0x10),(undefined8 *)&local_70);
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  return;
}



/* 00014e8c  src_AndroidPanelApp__00014e8c */

void src_AndroidPanelApp__00014e8c(int param_1,char *param_2,byte *param_3,undefined1 param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  int iVar9;
  ulonglong *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  void *__dest;
  undefined4 uVar13;
  byte *pbVar14;
  size_t sVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined8 *puVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  int iVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 local_50;
  void *local_48;
  byte *local_44;
  undefined1 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined8 *local_34;
  undefined8 local_30;
  int local_28;
  
  FUN_000131b0((char *)(DAT_0001523c + 0x14eb2),(char *)(DAT_00015240 + 0x14eb4),param_2,param_3);
  pbVar21 = *(byte **)(param_1 + 0x10);
  pbVar20 = *(byte **)(param_1 + 0x14);
  if (pbVar21 == pbVar20) {
LAB_00014f06:
    pbVar23 = param_3;
    if (pbVar21 != pbVar20) {
      pbVar23 = pbVar21 + 0x2c;
    }
    pbVar16 = pbVar21;
    if (pbVar21 != pbVar20 && pbVar23 != pbVar20) {
      pcVar6 = (char *)(DAT_0001524c + 0x14f1c);
      pcVar7 = (char *)(DAT_00015250 + 0x14f22);
      do {
        while( true ) {
          sVar8 = strlen(param_2);
          sVar15 = *(size_t *)(pbVar23 + 4);
          if ((*pbVar23 & 1) == 0) {
            sVar15 = (size_t)(*pbVar23 >> 1);
          }
          if ((sVar8 == sVar15) &&
             (iVar9 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)pbVar23,0,(char *)0xffffffff,(uint)param_2), iVar9 == 0))
          break;
          if ((*pbVar16 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar16 + 8));
          }
          uVar26 = *(undefined8 *)pbVar23;
          *(undefined4 *)(pbVar16 + 8) = *(undefined4 *)(pbVar23 + 8);
          *(undefined8 *)pbVar16 = uVar26;
          uVar26 = *(undefined8 *)(pbVar23 + 0x24);
          uVar27 = *(undefined8 *)(pbVar23 + 0xc);
          uVar28 = *(undefined8 *)(pbVar23 + 0x14);
          pbVar23[0] = 0;
          pbVar23[1] = 0;
          *(undefined8 *)(pbVar16 + 0x1c) = *(undefined8 *)(pbVar23 + 0x1c);
          *(undefined8 *)(pbVar16 + 0x24) = uVar26;
          pbVar21 = pbVar16 + 0x2c;
          *(undefined8 *)(pbVar16 + 0xc) = uVar27;
          *(undefined8 *)(pbVar16 + 0x14) = uVar28;
          pbVar23 = pbVar23 + 0x2c;
          pbVar16 = pbVar21;
          if (pbVar20 == pbVar23) goto LAB_00014fa4;
        }
        FUN_000131b0(pcVar6,pcVar7,param_2,extraout_r3_00);
        pbVar23 = pbVar23 + 0x2c;
      } while (pbVar20 != pbVar23);
    }
  }
  else {
    do {
      sVar8 = strlen(param_2);
      sVar15 = *(size_t *)(pbVar21 + 4);
      if ((*pbVar21 & 1) == 0) {
        sVar15 = (size_t)(*pbVar21 >> 1);
      }
      if ((sVar8 == sVar15) &&
         (iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)pbVar21,0,(char *)0xffffffff,(uint)param_2), iVar9 == 0)) {
        FUN_000131b0((char *)(DAT_00015244 + 0x14f02),(char *)(DAT_00015248 + 0x14f04),param_2,
                     extraout_r3);
        goto LAB_00014f06;
      }
      pbVar21 = pbVar21 + 0x2c;
      pbVar16 = pbVar20;
    } while (pbVar21 != pbVar20);
  }
LAB_00014fa4:
  pbVar20 = *(byte **)(param_1 + 0x14);
  if (pbVar16 != pbVar20) {
    do {
      pbVar21 = pbVar20 + -0x2c;
      if ((*pbVar21 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar20 + -0x24));
      }
      pbVar20 = pbVar21;
    } while (pbVar16 != pbVar21);
    *(byte **)(param_1 + 0x14) = pbVar16;
  }
  local_34 = (undefined8 *)__wrap__Znwj(0x20);
  uVar26 = *(undefined8 *)(DAT_00015254 + 0x14fe0);
  *local_34 = *(undefined8 *)(DAT_00015254 + 0x14fd8);
  local_34[1] = uVar26;
  local_38 = 0x10;
  *(undefined1 *)(local_34 + 2) = 0;
  local_3c = 0x21;
  puVar10 = (ulonglong *)
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      ((char *)&local_3c);
  local_50 = *puVar10;
  local_48 = *(void **)(puVar10 + 1);
  *(undefined4 *)puVar10 = 0;
  *(undefined4 *)((int)puVar10 + 4) = 0;
  *(undefined4 *)(puVar10 + 1) = 0;
  puVar10 = (ulonglong *)
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      ((char *)&local_50);
  local_28 = (int)puVar10[1];
  local_30 = *puVar10;
  *(undefined4 *)puVar10 = 0;
  *(undefined4 *)((int)puVar10 + 4) = 0;
  *(undefined4 *)(puVar10 + 1) = 0;
  if ((local_50 & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  pbVar20 = *(byte **)(param_1 + 0x34);
  pbVar21 = *(byte **)(param_1 + 0x38);
  if (pbVar20 == pbVar21) {
LAB_00015120:
    pbVar17 = pbVar20;
    pbVar16 = pbVar20;
    uVar5 = local_30;
    if (pbVar20 != pbVar21) {
      while (pbVar23 = pbVar16 + 0xc, pbVar17 = pbVar20, local_30 = uVar5, pbVar23 != pbVar21) {
        local_30._0_1_ = (byte)uVar5;
        local_30._4_4_ = (uint)(uVar5 >> 0x20);
        bVar2 = *pbVar23;
        uVar19 = *(uint *)(pbVar16 + 0x10);
        if ((uVar5 & 1) == 0) {
          local_30._4_4_ = (uint)((byte)local_30 >> 1);
        }
        if ((bVar2 & 1) == 0) {
          uVar19 = (uint)(bVar2 >> 1);
        }
        if (local_30._4_4_ < uVar19) {
          uVar19 = local_30._4_4_;
        }
        pbVar17 = pbVar23 + 1;
        if ((bVar2 & 1) != 0) {
          pbVar17 = *(byte **)(pbVar16 + 0x14);
        }
        pbVar16 = pbVar17 + uVar19;
        iVar9 = local_28;
        if ((uVar5 & 1) == 0) {
          iVar9 = (int)&local_30 + 1;
        }
        pbVar14 = pbVar16;
        if ((local_30._4_4_ != 0) && ((int)local_30._4_4_ <= (int)uVar19)) {
          puVar18 = &local_30;
          if ((uVar5 & 1) != 0) {
            puVar18 = (undefined8 *)(local_28 + -1);
          }
          pbVar24 = (byte *)((int)puVar18 + local_30._4_4_);
          pbVar1 = pbVar16;
          while (pbVar22 = pbVar1, pbVar17 + (local_30._4_4_ - 1) != pbVar22) {
            pbVar1 = pbVar22 + -1;
            if (*pbVar1 == *pbVar24) {
              iVar25 = 0;
              do {
                if (iVar9 - (int)pbVar24 == iVar25) {
                  pbVar14 = pbVar1 + (1 - local_30._4_4_);
                  goto LAB_0001520e;
                }
                iVar3 = iVar25 + -1;
                iVar4 = iVar25 + -2;
                iVar25 = iVar25 + -1;
              } while (pbVar22[iVar4] == pbVar24[iVar3]);
            }
          }
        }
LAB_0001520e:
        iVar9 = (int)pbVar14 - (int)pbVar16;
        if (iVar9 != 0) {
          iVar9 = 1;
        }
        pbVar16 = pbVar23;
        if ((pbVar14 == pbVar17) && (local_30._4_4_ == 0 || iVar9 != 0)) {
          FUN_000131b0((char *)(DAT_00015398 + 0x1522e),(char *)(DAT_0001539c + 0x15230),pbVar17,
                       iVar9);
          uVar5 = local_30;
        }
        else {
          if ((*pbVar20 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar20 + 8));
          }
          uVar26 = *(undefined8 *)pbVar23;
          *(undefined4 *)(pbVar20 + 8) = *(undefined4 *)(pbVar23 + 8);
          *(undefined8 *)pbVar20 = uVar26;
          pbVar20 = pbVar20 + 0xc;
          pbVar23[0] = 0;
          pbVar23[1] = 0;
          uVar5 = local_30;
        }
      }
    }
  }
  else {
    puVar18 = &local_30;
    if ((local_30 & 1) == 0) {
      puVar11 = puVar18;
      uVar19 = (uint)((byte)local_30 >> 1);
    }
    else {
      puVar11 = (undefined8 *)(local_28 + -1);
      uVar19 = local_30._4_4_;
    }
    iVar9 = local_28;
    if ((local_30 & 1) == 0) {
      iVar9 = (int)&local_30 + 1;
    }
    if (uVar19 == 0) {
      pbVar16 = *(byte **)(pbVar20 + 8);
      if ((*pbVar20 & 1) == 0) {
        pbVar16 = pbVar20 + 1;
      }
LAB_00015114:
      FUN_000131b0((char *)(DAT_00015390 + 0x1511c),(char *)(DAT_00015394 + 0x1511e),pbVar16,puVar18
                  );
      goto LAB_00015120;
    }
    pbVar23 = (byte *)((int)puVar11 + uVar19);
    puVar18 = (undefined8 *)(iVar9 - (int)pbVar23);
    do {
      uVar12 = *(uint *)(pbVar20 + 4);
      pbVar16 = *(byte **)(pbVar20 + 8);
      if ((*pbVar20 & 1) == 0) {
        pbVar16 = pbVar20 + 1;
        uVar12 = (uint)(*pbVar20 >> 1);
      }
      if (uVar19 < uVar12) {
        uVar12 = uVar19;
      }
      if ((int)uVar19 <= (int)uVar12) {
        pbVar17 = pbVar16 + uVar12;
        while (pbVar14 = pbVar17, pbVar16 + (uVar19 - 1) != pbVar14) {
          pbVar17 = pbVar14 + -1;
          if (*pbVar17 == *pbVar23) {
            puVar11 = (undefined8 *)0x0;
            do {
              if (puVar18 == puVar11) {
                if ((pbVar17 + (1 - uVar19) != pbVar16) ||
                   (pbVar17 + (1 - uVar19) == pbVar16 + uVar12)) goto LAB_00015092;
                goto LAB_00015114;
              }
              pbVar24 = pbVar14 + (int)puVar11;
              pbVar1 = pbVar23 + -1 + (int)puVar11;
              puVar11 = (undefined8 *)((int)puVar11 + -1);
            } while (pbVar24[-2] == *pbVar1);
          }
        }
      }
LAB_00015092:
      pbVar20 = pbVar20 + 0xc;
      pbVar17 = pbVar21;
    } while (pbVar20 != pbVar21);
  }
  pbVar20 = *(byte **)(param_1 + 0x38);
  if (pbVar17 != pbVar20) {
    do {
      pbVar21 = pbVar20 + -0xc;
      if ((*pbVar21 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar20 + -4));
      }
      pbVar20 = pbVar21;
    } while (pbVar17 != pbVar21);
    *(byte **)(param_1 + 0x38) = pbVar17;
  }
  sVar8 = strlen(param_2);
  if (0xffffffef < sVar8) {
    uVar13 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar13);
  }
  if (sVar8 < 0xb) {
    local_50 = CONCAT71(local_50._1_7_,(char)(sVar8 << 1));
    __dest = (void *)((int)&local_50 + 1);
    if (sVar8 == 0) goto LAB_000152cc;
  }
  else {
    __dest = (void *)__wrap__Znwj(sVar8 + 0x10 & 0xfffffff0);
    local_50 = CONCAT44(sVar8,sVar8 + 0x10) & 0xfffffffffffffff0 | 1;
    local_48 = __dest;
  }
  memcpy(__dest,param_2,sVar8);
LAB_000152cc:
  *(undefined1 *)((int)__dest + sVar8) = 0;
  puVar10 = *(ulonglong **)(param_1 + 0x20);
  local_44 = param_3;
  local_40 = param_4;
  if (puVar10 < *(ulonglong **)(param_1 + 0x24)) {
    *(void **)(puVar10 + 1) = local_48;
    *puVar10 = local_50;
    *(byte **)((int)puVar10 + 0xc) = param_3;
    *(undefined1 *)(puVar10 + 2) = param_4;
    *(uint *)(param_1 + 0x20) = (int)puVar10 + 0x14;
    local_50 = 0;
    local_48 = (void *)0x0;
  }
  else {
    FUN_00016654((int *)(param_1 + 0x1c),&local_50);
    if ((local_50 & 1) != 0) {
      __wrap__ZdlPv(local_48);
    }
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}



/* 000153a0  FUN_000153a0 */

void FUN_000153a0(int param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 local_38;
  size_t sStack_34;
  void *local_30;
  undefined4 local_2c;
  size_t sStack_28;
  void *local_24;
  
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
    goto LAB_000154a6;
  }
  if (sVar1 < 0xb) {
    local_38 = CONCAT31(local_38._1_3_,(char)(sVar1 << 1));
    pvVar2 = (void *)((int)&local_38 + 1);
    if (sVar1 != 0) goto LAB_000153e6;
  }
  else {
    uVar5 = sVar1 + 0x10 & 0xfffffff0;
    pvVar2 = (void *)__wrap__Znwj(uVar5);
    local_38 = uVar5 + 1;
    sStack_34 = sVar1;
    local_30 = pvVar2;
LAB_000153e6:
    memcpy(pvVar2,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar2 + sVar1) = 0;
  sVar1 = strlen(param_3);
  if (0xffffffef < sVar1) {
LAB_000154a6:
    uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_2c & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
    if ((local_38 & 1) != 0) {
      __wrap__ZdlPv(local_30);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar3);
  }
  if (sVar1 < 0xb) {
    pvVar2 = (void *)((int)&local_2c + 1);
    local_2c = CONCAT31(local_2c._1_3_,(char)(sVar1 << 1));
    if (sVar1 == 0) goto LAB_0001543c;
  }
  else {
    uVar5 = sVar1 + 0x10 & 0xfffffff0;
    pvVar2 = (void *)__wrap__Znwj(uVar5);
    local_2c = uVar5 | 1;
    sStack_28 = sVar1;
    local_24 = pvVar2;
  }
  memcpy(pvVar2,param_3,sVar1);
LAB_0001543c:
  *(undefined1 *)((int)pvVar2 + sVar1) = 0;
  puVar4 = *(undefined8 **)(param_1 + 0x2c);
  if (puVar4 < *(undefined8 **)(param_1 + 0x30)) {
    *(void **)(puVar4 + 1) = local_30;
    *puVar4 = CONCAT44(sStack_34,local_38);
    *(void **)((int)puVar4 + 0x14) = local_24;
    *(ulonglong *)((int)puVar4 + 0xc) = CONCAT44(sStack_28,local_2c);
    *(undefined8 **)(param_1 + 0x2c) = puVar4 + 3;
    local_2c = 0;
    sStack_28 = 0;
    local_24 = (void *)0x0;
    local_38 = 0;
    sStack_34 = 0;
    local_30 = (void *)0x0;
  }
  else {
    FUN_00015c50((int *)(param_1 + 0x28),(undefined8 *)&local_38);
    if ((local_2c & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
  }
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  return;
}



/* 000154d4  Java_com_oculus_vrshell_panels_AndroidPanelApp_nativeShowLayer */

void Java_com_oculus_vrshell_panels_AndroidPanelApp_nativeShowLayer
               (int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
               undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14)

{
  char *pcVar1;
  byte local_24;
  char acStack_23 [7];
  char *local_1c;
  
  src_PanelUtil_JNI__00015558(&local_24,param_1,param_5);
  if (param_9 != 0) {
    param_9 = 1;
  }
  if (param_8 != 0) {
    param_8 = 1;
  }
  pcVar1 = local_1c;
  if ((local_24 & 1) == 0) {
    pcVar1 = acStack_23;
  }
  FUN_00014d70(param_3,pcVar1,param_6,param_7,(char)param_8,(char)param_9,param_10,param_11,param_12
               ,param_13,param_14);
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return;
}



/* 00015558  src_PanelUtil_JNI__00015558 */

void src_PanelUtil_JNI__00015558(byte *param_1,int *param_2,undefined4 param_3)

{
  char *__s;
  int iVar1;
  size_t __n;
  undefined4 uVar2;
  undefined1 *puVar3;
  byte *__dest;
  uint uVar4;
  byte local_2c;
  undefined1 auStack_2b [7];
  undefined1 *local_24;
  
  __s = (char *)(**(code **)(*param_2 + 0x2a4))(param_2,param_3,0);
  iVar1 = (**(code **)(*param_2 + 0x3c))(param_2);
  if (iVar1 != 0) {
    (**(code **)(*param_2 + 0x40))(param_2);
    (**(code **)(*param_2 + 0x44))(param_2);
    src_PanelUtil_JNI__000157b0(&local_2c,param_2);
    puVar3 = local_24;
    if ((local_2c & 1) == 0) {
      puVar3 = auStack_2b;
    }
    FUN_0001318c((char *)(DAT_00015668 + 0x155ae),(char *)(DAT_0001566c + 0x155b0),puVar3,
                 DAT_00015670 + 0x155b6);
    if ((local_2c & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
    (**(code **)(*param_2 + 0x5c))(param_2,iVar1);
LAB_000155d0:
    param_1[0] = 0;
    param_1[1] = 0;
    return;
  }
  if (__s == (char *)0x0) goto LAB_000155d0;
  __n = strlen(__s);
  if (0xffffffef < __n) {
    uVar2 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((*param_1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar2);
  }
  if (__n < 0xb) {
    __dest = param_1 + 1;
    *param_1 = (byte)(__n << 1);
    if (__n == 0) goto LAB_00015620;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (byte *)__wrap__Znwj(uVar4);
    *(uint *)param_1 = uVar4 + 1;
    *(size_t *)(param_1 + 4) = __n;
    *(byte **)(param_1 + 8) = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00015620:
  __dest[__n] = 0;
  (**(code **)(*param_2 + 0x2a8))(param_2,param_3,__s);
  return;
}



/* 00015674  Java_com_oculus_vrshell_panels_AndroidPanelApp_nativeHideLayer */

void Java_com_oculus_vrshell_panels_AndroidPanelApp_nativeHideLayer
               (int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
               byte *param_6,int param_7)

{
  char *pcVar1;
  byte local_1c;
  char acStack_1b [7];
  char *local_14;
  
  src_PanelUtil_JNI__00015558(&local_1c,param_1,param_5);
  pcVar1 = local_14;
  if ((local_1c & 1) == 0) {
    pcVar1 = acStack_1b;
  }
  if (param_7 != 0) {
    param_7 = 1;
  }
  src_AndroidPanelApp__00014e8c(param_3,pcVar1,param_6,(char)param_7);
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}



/* 000156ca  Java_com_oculus_vrshell_panels_AndroidPanelApp_nativeSetNextFrameAction */

void Java_com_oculus_vrshell_panels_AndroidPanelApp_nativeSetNextFrameAction
               (int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  byte local_34;
  char acStack_33 [7];
  char *local_2c;
  byte local_28;
  char acStack_27 [7];
  char *local_20;
  
  src_PanelUtil_JNI__00015558(&local_28,param_1,param_5);
  pcVar3 = local_20;
  bVar1 = local_28;
  src_PanelUtil_JNI__00015558(&local_34,param_1,param_6);
  if ((bVar1 & 1) == 0) {
    pcVar3 = acStack_27;
  }
  pcVar2 = local_2c;
  if ((local_34 & 1) == 0) {
    pcVar2 = acStack_33;
  }
  FUN_000153a0(param_3,pcVar3,pcVar2);
  if ((local_34 & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return;
}



/* 0001575a  Java_com_oculus_vrshell_panels_AndroidPanelApp_nativeQueueRawCommand */

void Java_com_oculus_vrshell_panels_AndroidPanelApp_nativeQueueRawCommand
               (int *param_1,undefined4 param_2,AndroidPanelApp *param_3,undefined4 param_4,
               undefined4 param_5)

{
  char *pcVar1;
  byte local_1c;
  char acStack_1b [7];
  char *local_14;
  
  src_PanelUtil_JNI__00015558(&local_1c,param_1,param_5);
  pcVar1 = local_14;
  if ((local_1c & 1) == 0) {
    pcVar1 = acStack_1b;
  }
  AndroidPanelApp::QueueRawCommand(param_3,pcVar1);
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}



/* 000157a6  FUN_000157a6 */

void FUN_000157a6(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  size_t __n;
  undefined4 uVar5;
  int *piVar6;
  AndroidPanelApp *this;
  uint uVar7;
  byte *__dest;
  char in_NG;
  undefined8 uVar8;
  undefined4 in_stack_00000000;
  uint in_stack_ffffffe4;
  char *in_stack_ffffffec;
  
  __wrap___cxa_begin_catch();
  uVar8 = __wrap__ZSt9terminatev();
  piVar6 = (int *)((ulonglong)uVar8 >> 0x20);
  pbVar1 = (byte *)uVar8;
  if (in_NG != '\0') {
    src_PanelUtil_JNI__00015558(&stack0xffffffe4,(int *)pbVar1,in_stack_00000000);
    pcVar4 = in_stack_ffffffec;
    if ((in_stack_ffffffe4 & 1) == 0) {
      pcVar4 = &stack0xffffffe5;
    }
    AndroidPanelApp::QueueRawCommand(this,pcVar4);
    if ((in_stack_ffffffe4 & 1) != 0) {
      __wrap__ZdlPv(in_stack_ffffffec);
    }
    return;
  }
  iVar2 = (**(code **)(*piVar6 + 0x18))(piVar6,DAT_0001596c + 0x157c6);
  if (iVar2 == 0) {
    iVar3 = DAT_00015980 + 0x15808;
    FUN_00013168((char *)(DAT_0001597c + 0x15806),(char *)(DAT_00015978 + 0x15804),
                 (char *)(DAT_0001597c + 0x15806),0x14e);
    iVar3 = (**(code **)(*piVar6 + 0x84))
                      (piVar6,0,DAT_00015984 + 0x15820,DAT_00015988 + 0x15822,iVar3);
    if (iVar3 == 0) goto LAB_00015828;
LAB_000157e4:
    (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
  }
  else {
    iVar3 = (**(code **)(*piVar6 + 0x84))
                      (piVar6,iVar2,DAT_00015970 + 0x157dc,DAT_00015974 + 0x157de);
    if (iVar3 != 0) goto LAB_000157e4;
LAB_00015828:
    FUN_00013168((char *)(DAT_00015990 + 0x15838),(char *)(DAT_0001598c + 0x15836),
                 (char *)(DAT_00015990 + 0x15838),0x151);
    (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
  }
  iVar2 = FUN_00015abc(piVar6);
  iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar3 != 0) {
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
    (**(code **)(*piVar6 + 0x5c))(piVar6,iVar3);
LAB_0001587c:
    pbVar1[1] = 0x28;
    pbVar1[2] = 0x6e;
    pbVar1[3] = 0x75;
    pbVar1[4] = 0x6c;
    *pbVar1 = 0xc;
    pbVar1[5] = 0x6c;
    pbVar1[6] = 0x29;
    pbVar1[7] = 0;
    return;
  }
  if (iVar2 == 0) goto LAB_0001587c;
  pcVar4 = (char *)(**(code **)(*piVar6 + 0x2a4))(piVar6,iVar2,0);
  iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar3 == 0) {
    if (pcVar4 != (char *)0x0) {
      __n = strlen(pcVar4);
      if (0xffffffef < __n) {
        uVar5 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
        if ((*pbVar1 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + 8));
        }
                    /* WARNING: Subroutine does not return */
        __wrap__Unwind_Resume(uVar5);
      }
      if (__n < 0xb) {
        __dest = pbVar1 + 1;
        *pbVar1 = (byte)(__n << 1);
        if (__n != 0) goto LAB_0001591e;
      }
      else {
        uVar7 = __n + 0x10 & 0xfffffff0;
        __dest = (byte *)__wrap__Znwj(uVar7);
        *(uint *)pbVar1 = uVar7 + 1;
        *(size_t *)(pbVar1 + 4) = __n;
        *(byte **)(pbVar1 + 8) = __dest;
LAB_0001591e:
        memcpy(__dest,pcVar4,__n);
      }
      __dest[__n] = 0;
      (**(code **)(*piVar6 + 0x2a8))(piVar6,iVar2,pcVar4);
      goto LAB_0001593c;
    }
  }
  else {
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
    (**(code **)(*piVar6 + 0x5c))(piVar6,iVar3);
  }
  pbVar1[0] = 0;
  pbVar1[1] = 0;
LAB_0001593c:
  (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
  return;
}



/* 000157b0  src_PanelUtil_JNI__000157b0 */

void src_PanelUtil_JNI__000157b0(byte *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char *__s;
  size_t __n;
  undefined4 uVar3;
  uint uVar4;
  byte *__dest;
  
  iVar1 = (**(code **)(*param_2 + 0x18))(param_2,DAT_0001596c + 0x157c6);
  if (iVar1 == 0) {
    iVar2 = DAT_00015980 + 0x15808;
    FUN_00013168((char *)(DAT_0001597c + 0x15806),(char *)(DAT_00015978 + 0x15804),
                 (char *)(DAT_0001597c + 0x15806),0x14e);
    iVar2 = (**(code **)(*param_2 + 0x84))
                      (param_2,0,DAT_00015984 + 0x15820,DAT_00015988 + 0x15822,iVar2);
    if (iVar2 == 0) goto LAB_00015828;
LAB_000157e4:
    (**(code **)(*param_2 + 0x5c))(param_2,iVar1);
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x84))
                      (param_2,iVar1,DAT_00015970 + 0x157dc,DAT_00015974 + 0x157de);
    if (iVar2 != 0) goto LAB_000157e4;
LAB_00015828:
    FUN_00013168((char *)(DAT_00015990 + 0x15838),(char *)(DAT_0001598c + 0x15836),
                 (char *)(DAT_00015990 + 0x15838),0x151);
    (**(code **)(*param_2 + 0x5c))(param_2,iVar1);
  }
  iVar1 = FUN_00015abc(param_2);
  iVar2 = (**(code **)(*param_2 + 0x3c))(param_2);
  if (iVar2 != 0) {
    (**(code **)(*param_2 + 0x40))(param_2);
    (**(code **)(*param_2 + 0x44))(param_2);
    (**(code **)(*param_2 + 0x5c))(param_2,iVar2);
LAB_0001587c:
    param_1[1] = 0x28;
    param_1[2] = 0x6e;
    param_1[3] = 0x75;
    param_1[4] = 0x6c;
    *param_1 = 0xc;
    param_1[5] = 0x6c;
    param_1[6] = 0x29;
    param_1[7] = 0;
    return;
  }
  if (iVar1 == 0) goto LAB_0001587c;
  __s = (char *)(**(code **)(*param_2 + 0x2a4))(param_2,iVar1,0);
  iVar2 = (**(code **)(*param_2 + 0x3c))(param_2);
  if (iVar2 == 0) {
    if (__s != (char *)0x0) {
      __n = strlen(__s);
      if (0xffffffef < __n) {
        uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
        if ((*param_1 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
        }
                    /* WARNING: Subroutine does not return */
        __wrap__Unwind_Resume(uVar3);
      }
      if (__n < 0xb) {
        __dest = param_1 + 1;
        *param_1 = (byte)(__n << 1);
        if (__n != 0) goto LAB_0001591e;
      }
      else {
        uVar4 = __n + 0x10 & 0xfffffff0;
        __dest = (byte *)__wrap__Znwj(uVar4);
        *(uint *)param_1 = uVar4 + 1;
        *(size_t *)(param_1 + 4) = __n;
        *(byte **)(param_1 + 8) = __dest;
LAB_0001591e:
        memcpy(__dest,__s,__n);
      }
      __dest[__n] = 0;
      (**(code **)(*param_2 + 0x2a8))(param_2,iVar1,__s);
      goto LAB_0001593c;
    }
  }
  else {
    (**(code **)(*param_2 + 0x40))(param_2);
    (**(code **)(*param_2 + 0x44))(param_2);
    (**(code **)(*param_2 + 0x5c))(param_2,iVar2);
  }
  param_1[0] = 0;
  param_1[1] = 0;
LAB_0001593c:
  (**(code **)(*param_2 + 0x5c))(param_2,iVar1);
  return;
}



/* 00015998  src_PanelUtil_JNI__00015998 */

/* WARNING: Control flow encountered bad instruction data */

void src_PanelUtil_JNI__00015998(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 in_d18;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,iRam00015a7c + 0x159ac);
  if (iVar1 == 0) {
    iVar2 = DAT_00015a90 + 0x159c4;
    FUN_00013168((char *)(DAT_00015a8c + 0x159c2),(char *)(DAT_00015a88 + 0x159c0),
                 (char *)(DAT_00015a8c + 0x159c2),0x125);
    iVar2 = (**(code **)(*param_1 + 0x1c4))
                      (param_1,0,DAT_00015a94 + 0x159dc,DAT_00015a98 + 0x159de,iVar2);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x1c4))
                      (param_1,iVar1,iRam00015a80 + 0x159f4,DAT_00015a84 + 0x159f6);
  }
  if (iVar2 == 0) {
    FUN_00013168((char *)(DAT_00015aa0 + 0x15a0c),(char *)(DAT_00015a9c + 0x15a0a),
                 (char *)(DAT_00015aa0 + 0x15a0c),0x129);
  }
  iVar1 = (**(code **)(*param_1 + 0x84))
                    (param_1,iVar1,DAT_00015aa8 + 0x15a24,DAT_00015aac + 0x15a26);
  if (iVar1 == 0) {
    FUN_00013168((char *)(DAT_00015ab4 + 0x15a3a),(char *)(DAT_00015ab0 + 0x15a38),
                 (char *)(DAT_00015ab4 + 0x15a3a),0x12d);
    FUN_00015ada(param_1);
    FUN_00014824(param_1);
    _Exit(10);
  }
  FUN_00015ada(param_1);
  FUN_00014824(param_1);
  _Exit(10);
  FixedToFP(in_d18,0x20,0x20,1,1,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015abc  FUN_00015abc */

void FUN_00015abc(int *param_1)

{
  (**(code **)(*param_1 + 0x8c))();
  return;
}



/* 00015ada  FUN_00015ada */

void FUN_00015ada(int *param_1)

{
  (**(code **)(*param_1 + 0x1cc))();
  return;
}



/* 00015af8  FUN_00015af8 */

void FUN_00015af8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = __wrap___cxa_allocate_exception(8);
  FUN_00015b34();
  uVar2 = __wrap___cxa_throw(uVar1,*(undefined4 *)(DAT_00015b2c + 0x15b12),
                             *(undefined4 *)(DAT_00015b30 + 0x15b14));
  __wrap___cxa_free_exception(uVar1);
                    /* WARNING: Subroutine does not return */
  __wrap__Unwind_Resume(uVar2);
}



/* 00015b34  FUN_00015b34 */

void FUN_00015b34(void)

{
  int *piVar1;
  
  piVar1 = (int *)__wrap__ZNSt11logic_errorC2EPKc();
  *piVar1 = *(int *)(DAT_00015b48 + 0x15b40) + 8;
  return;
}



/* 00015b4c  FUN_00015b4c */

void FUN_00015b4c(int *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined8 uVar9;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  uVar8 = iVar2 * -0x55555555 + 1;
  if (0x15555555 < uVar8) {
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_00015c44:
                    /* WARNING: Subroutine does not return */
    FUN_00015af8();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar8 <= (uint)(iVar3 * 0x55555556)) {
    uVar8 = iVar3 * 0x55555556;
  }
  if (0xaaaaaa9 < (uint)(iVar3 * -0x55555555)) {
    uVar8 = 0x15555555;
  }
  if (uVar8 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x15555555 < uVar8) goto LAB_00015c44;
    iVar3 = __wrap__Znwj(uVar8 * 0xc);
  }
  uVar5 = *(undefined4 *)(param_2 + 1);
  uVar9 = *param_2;
  puVar4 = (undefined8 *)(iVar3 + iVar2 * 4);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)(puVar4 + 1) = uVar5;
  pbVar7 = (byte *)*param_1;
  pbVar6 = (byte *)param_1[1];
  iVar3 = iVar3 + uVar8 * 0xc;
  iVar2 = (int)puVar4 + 0xc;
  *puVar4 = uVar9;
  if (pbVar6 == pbVar7) {
    *param_1 = (int)puVar4;
    param_1[1] = iVar2;
    param_1[2] = iVar3;
  }
  else {
    do {
      uVar9 = *(undefined8 *)(pbVar6 + -0xc);
      *(undefined4 *)((int)puVar4 + -4) = *(undefined4 *)(pbVar6 + -4);
      *(undefined8 *)((int)puVar4 + -0xc) = uVar9;
      puVar4 = (undefined8 *)((int)puVar4 + -0xc);
      pbVar6[-0xffffffff0000000c] = 0;
      pbVar6[-0xffffffff0000000b] = 0;
      pbVar6[-0xffffffff0000000a] = 0;
      pbVar6[-0xffffffff00000009] = 0;
      pbVar6[-0xffffffff00000008] = 0;
      pbVar6[-0xffffffff00000007] = 0;
      pbVar6[-0xffffffff00000006] = 0;
      pbVar6[-0xffffffff00000005] = 0;
      pbVar6[-0xffffffff00000004] = 0;
      pbVar6[-0xffffffff00000003] = 0;
      pbVar6[-0xffffffff00000002] = 0;
      pbVar6[-0xffffffff00000001] = 0;
      pbVar6 = pbVar6 + -0xc;
    } while (pbVar7 != pbVar6);
    pbVar7 = (byte *)*param_1;
    pbVar6 = (byte *)param_1[1];
    *param_1 = (int)puVar4;
    param_1[1] = iVar2;
    param_1[2] = iVar3;
    while (pbVar1 = pbVar6, pbVar1 != pbVar7) {
      pbVar6 = pbVar1 + -0xc;
      if ((*pbVar6 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
  }
  if (pbVar7 == (byte *)0x0) {
    return;
  }
  (*(code *)PTR___wrap__ZdlPv_0001aba4)(pbVar7);
  return;
}



/* 00015c50  FUN_00015c50 */

void FUN_00015c50(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  iVar1 = param_1[1] - *param_1 >> 3;
  uVar6 = iVar1 * -0x55555555 + 1;
  if (0xaaaaaaa < uVar6) {
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_00015d84:
                    /* WARNING: Subroutine does not return */
    FUN_00015af8();
  }
  iVar2 = param_1[2] - *param_1 >> 3;
  if (uVar6 <= (uint)(iVar2 * 0x55555556)) {
    uVar6 = iVar2 * 0x55555556;
  }
  if (0x5555554 < (uint)(iVar2 * -0x55555555)) {
    uVar6 = 0xaaaaaaa;
  }
  if (uVar6 == 0) {
    iVar2 = 0;
  }
  else {
    if (0xaaaaaaa < uVar6) goto LAB_00015d84;
    iVar2 = __wrap__Znwj(uVar6 * 0x18);
  }
  uVar8 = *param_2;
  puVar3 = (undefined8 *)(iVar2 + iVar1 * 8);
  uVar9 = *(undefined8 *)((int)param_2 + 0xc);
  uVar7 = *(undefined4 *)((int)param_2 + 0x14);
  *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  iVar2 = iVar2 + uVar6 * 0x18;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  puVar5 = puVar3 + 3;
  iVar1 = *param_1;
  iVar4 = param_1[1];
  *puVar3 = uVar8;
  *(undefined8 *)((int)puVar3 + 0xc) = uVar9;
  *(undefined4 *)((int)puVar3 + 0x14) = uVar7;
  if (iVar4 == iVar1) {
    *param_1 = (int)puVar3;
    param_1[1] = (int)puVar5;
    param_1[2] = iVar2;
  }
  else {
    do {
      uVar8 = *(undefined8 *)(iVar4 + -0x18);
      *(undefined4 *)(puVar3 + -2) = *(undefined4 *)(iVar4 + -0x10);
      puVar3[-3] = uVar8;
      uVar8 = *(undefined8 *)(iVar4 + -0xc);
      *(undefined4 *)(iVar4 + -0x18) = 0;
      *(undefined4 *)(iVar4 + -0x14) = 0;
      *(undefined4 *)(iVar4 + -0x10) = 0;
      *(undefined4 *)((int)puVar3 + -4) = *(undefined4 *)(iVar4 + -4);
      *(undefined8 *)((int)puVar3 + -0xc) = uVar8;
      puVar3 = puVar3 + -3;
      *(undefined4 *)(iVar4 + -0xc) = 0;
      *(undefined4 *)(iVar4 + -8) = 0;
      *(undefined4 *)(iVar4 + -4) = 0;
      iVar4 = iVar4 + -0x18;
    } while (iVar1 != iVar4);
    iVar1 = *param_1;
    iVar4 = param_1[1];
    *param_1 = (int)puVar3;
    param_1[1] = (int)puVar5;
    param_1[2] = iVar2;
    for (; iVar4 != iVar1; iVar4 = iVar4 + -0x18) {
      if ((*(byte *)(iVar4 + -0xc) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -4));
      }
      if ((*(byte *)(iVar4 + -0x18) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x10));
      }
    }
  }
  if (iVar1 == 0) {
    return;
  }
  (*(code *)PTR___wrap__ZdlPv_0001aba4)(iVar1);
  return;
}



/* 00015d90  FUN_00015d90 */

int * FUN_00015d90(int *param_1,byte *param_2)

{
  byte bVar1;
  size_t __n;
  uint uVar2;
  int *piVar3;
  size_t sVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar6;
  byte *pbVar7;
  byte *__s2;
  int iVar8;
  uint uVar9;
  
  uVar6 = *(uint *)(param_2 + 4);
  pbVar7 = *(byte **)(param_2 + 8);
  uVar5 = uVar6;
  __n = uVar6;
  __s2 = pbVar7;
  if ((*param_2 & 1) == 0) {
    uVar6 = (uint)(*param_2 >> 1);
    pbVar7 = param_2 + 1;
    uVar5 = uVar6;
    __n = uVar6;
    __s2 = pbVar7;
  }
  for (; 3 < uVar6; uVar6 = uVar6 - 4) {
    iVar8 = *(int *)pbVar7;
    pbVar7 = pbVar7 + 4;
    uVar5 = uVar5 * 0x5bd1e995 ^
            (iVar8 * 0x5bd1e995 ^ (uint)(iVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  if (uVar6 != 1) {
    if (uVar6 != 2) {
      if (uVar6 != 3) goto LAB_00015df8;
      uVar5 = uVar5 ^ (uint)pbVar7[2] << 0x10;
    }
    uVar5 = uVar5 ^ (uint)pbVar7[1] << 8;
  }
  uVar5 = (uVar5 ^ *pbVar7) * 0x5bd1e995;
LAB_00015df8:
  uVar6 = param_1[1];
  if (uVar6 != 0) {
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    uVar2 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar9 = uVar5 & uVar6 - 1;
    }
    else {
      uVar9 = uVar5;
      if (uVar6 <= uVar5) {
        FUN_00019414(uVar5,uVar6);
        uVar9 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*param_1 + uVar9 * 4);
    if (piVar3 != (int *)0x0) {
      param_1 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (param_1[1] == uVar5) {
            bVar1 = *(byte *)(param_1 + 2);
            sVar4 = param_1[3];
            if ((bVar1 & 1) == 0) {
              sVar4 = (size_t)(bVar1 >> 1);
            }
            if (sVar4 == __n) {
              if ((bVar1 & 1) == 0) {
                if (__n == 0) {
                  return param_1;
                }
                uVar2 = 0;
                while (*(byte *)((int)param_1 + uVar2 + 9) == __s2[uVar2]) {
                  uVar2 = uVar2 + 1;
                  if (bVar1 >> 1 == uVar2) {
                    return param_1;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return param_1;
                }
                iVar8 = memcmp((void *)param_1[4],__s2,__n);
                if (iVar8 == 0) {
                  return param_1;
                }
              }
            }
          }
          else if ((param_1[1] & uVar6 - 1) != uVar9) {
            return (int *)0x0;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar2 = param_1[1];
          if (uVar2 == uVar5) {
            bVar1 = *(byte *)(param_1 + 2);
            sVar4 = param_1[3];
            if ((bVar1 & 1) == 0) {
              sVar4 = (size_t)(bVar1 >> 1);
            }
            if (sVar4 == __n) {
              if ((bVar1 & 1) == 0) {
                if (__n == 0) {
                  return param_1;
                }
                uVar2 = 0;
                while (*(byte *)((int)param_1 + uVar2 + 9) == __s2[uVar2]) {
                  uVar2 = uVar2 + 1;
                  if (bVar1 >> 1 == uVar2) {
                    return param_1;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return param_1;
                }
                iVar8 = memcmp((void *)param_1[4],__s2,__n);
                if (iVar8 == 0) {
                  return param_1;
                }
              }
            }
          }
          else {
            if (uVar6 <= uVar2) {
              FUN_00019414(uVar2,uVar6);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar9) {
              return (int *)0x0;
            }
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  return (int *)0x0;
}



/* 00015f36  FUN_00015f36 */

void FUN_00015f36(undefined4 *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  size_t __n;
  int *piVar2;
  size_t sVar3;
  float extraout_r0;
  int *piVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *__s2;
  bool bVar10;
  float fVar11;
  uint local_28;
  
  uVar7 = *(uint *)(param_3 + 4);
  pbVar9 = *(byte **)(param_3 + 8);
  uVar5 = uVar7;
  __n = uVar7;
  __s2 = pbVar9;
  if ((*param_3 & 1) == 0) {
    uVar7 = (uint)(*param_3 >> 1);
    pbVar9 = param_3 + 1;
    uVar5 = uVar7;
    __n = uVar7;
    __s2 = pbVar9;
  }
  for (; 3 < uVar7; uVar7 = uVar7 - 4) {
    iVar8 = *(int *)pbVar9;
    pbVar9 = pbVar9 + 4;
    uVar5 = uVar5 * 0x5bd1e995 ^
            (iVar8 * 0x5bd1e995 ^ (uint)(iVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  if (uVar7 == 1) {
LAB_00015f9c:
    uVar5 = (uVar5 ^ *pbVar9) * 0x5bd1e995;
  }
  else {
    if (uVar7 == 2) {
LAB_00015f96:
      uVar5 = uVar5 ^ (uint)pbVar9[1] << 8;
      goto LAB_00015f9c;
    }
    if (uVar7 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar9[2] << 0x10;
      goto LAB_00015f96;
    }
  }
  uVar6 = param_2[1];
  uVar7 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
  uVar7 = uVar7 ^ uVar7 >> 0xf;
  if (uVar6 != 0) {
    uVar5 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar5 = (uVar5 & 0x33333333) + (uVar5 >> 2 & 0x33333333);
    uVar5 = (uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 < 2) {
      local_28 = uVar7 & uVar6 - 1;
    }
    else {
      local_28 = uVar7;
      if (uVar6 <= uVar7) {
        FUN_00019414(uVar7,uVar6);
        local_28 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + local_28 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if (uVar5 < 2) {
        do {
          uVar5 = piVar2[1];
          bVar10 = uVar5 != uVar7;
          if (bVar10) {
            uVar5 = uVar5 & uVar6 - 1;
          }
          if (bVar10 && uVar5 != local_28) break;
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) {
LAB_000161d0:
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = piVar2;
                return;
              }
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_000161d0;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)piVar2[4],__s2,__n), iVar8 == 0))
            goto LAB_000161d0;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar2[1];
          if (uVar5 != uVar7) {
            if (uVar6 <= uVar5) {
              FUN_00019414(uVar5,uVar6);
              uVar5 = extraout_r1_01;
            }
            if (uVar5 != local_28) break;
          }
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_000161d0;
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_000161d0;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)piVar2[4],__s2,__n), iVar8 == 0))
            goto LAB_000161d0;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  piVar2 = (int *)__wrap__Znwj(0x18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(piVar2 + 2));
  iVar8 = param_2[3];
  fVar11 = (float)param_2[4];
  piVar2[5] = 0;
  *piVar2 = 0;
  piVar2[1] = uVar7;
  if ((uVar6 == 0) || ((int)((uint)(fVar11 * (float)uVar6 < (float)(iVar8 + 1)) << 0x1f) < 0)) {
    if (uVar6 < 3) {
      uVar5 = 1;
    }
    else {
      uVar5 = uVar6 & uVar6 - 1;
      if (uVar5 != 0) {
        uVar5 = 1;
      }
    }
    ceilf((float)(iVar8 + 1) / fVar11);
    uVar5 = uVar5 | uVar6 << 1;
    uVar6 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar5 < uVar6) {
      uVar5 = uVar6;
    }
    FUN_0001622e(param_2,uVar5);
    uVar6 = param_2[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      local_28 = uVar7 & uVar6 - 1;
    }
    else {
      local_28 = uVar7;
      if (uVar6 <= uVar7) {
        FUN_00019414(uVar7,uVar6);
        local_28 = extraout_r1_00;
      }
    }
  }
  iVar8 = *param_2;
  piVar4 = *(int **)(iVar8 + local_28 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *piVar2 = *piVar4;
    *piVar4 = (int)piVar2;
    *(int **)(iVar8 + local_28 * 4) = piVar4;
    if (*piVar2 == 0) goto LAB_000161f6;
    uVar7 = *(uint *)(*piVar2 + 4);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar7 = uVar7 & uVar6 - 1;
    }
    else if (uVar6 <= uVar7) {
      FUN_00019414(uVar7,uVar6);
      uVar7 = extraout_r1_02;
    }
    piVar4 = (int *)(*param_2 + uVar7 * 4);
  }
  else {
    *piVar2 = *piVar4;
  }
  *piVar4 = (int)piVar2;
LAB_000161f6:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = piVar2;
  return;
}



/* 0001622e  FUN_0001622e */

void FUN_0001622e(int *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  float extraout_r0;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  char *pcVar8;
  void *__s1;
  byte *__s2;
  byte *pbVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  size_t __n;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  
  if (param_2 == 1) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__ndk1::__next_prime(param_2);
  }
  uVar14 = param_1[1];
  if (param_2 <= uVar14) {
    if (uVar14 <= param_2) {
      return;
    }
    ceilf((float)(uint)param_1[3] / (float)param_1[4]);
    uVar17 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if ((uVar14 < 3) ||
       (uVar7 = uVar14 - (uVar14 >> 1 & 0x55555555),
       uVar7 = (uVar7 & 0x33333333) + (uVar7 >> 2 & 0x33333333),
       1 < (uVar7 + (uVar7 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18)) {
      uVar17 = std::__ndk1::__next_prime(uVar17);
    }
    else if (1 < uVar17) {
      uVar17 = 1 << (0x20U - LZCOUNT(uVar17 - 1) & 0xff);
    }
    if (param_2 < uVar17) {
      param_2 = uVar17;
    }
    if (uVar14 <= param_2) {
      return;
    }
  }
  if (param_2 == 0) {
    iVar3 = *param_1;
    *param_1 = 0;
    if (iVar3 != 0) {
      __wrap__ZdlPv();
    }
    param_1[1] = 0;
  }
  else {
    if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00015af8();
    }
    iVar3 = __wrap__Znwj(param_2 << 2);
    iVar4 = *param_1;
    *param_1 = iVar3;
    if (iVar4 != 0) {
      __wrap__ZdlPv();
    }
    uVar14 = 0;
    param_1[1] = param_2;
    do {
      *(undefined4 *)(*param_1 + uVar14 * 4) = 0;
      uVar14 = uVar14 + 1;
    } while (uVar14 < param_2);
    piVar11 = (int *)param_1[2];
    if (piVar11 != (int *)0x0) {
      uVar14 = piVar11[1];
      uVar17 = param_2 - (param_2 >> 1 & 0x55555555);
      uVar17 = (uVar17 & 0x33333333) + (uVar17 >> 2 & 0x33333333);
      uVar17 = (uVar17 + (uVar17 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar17 < 2) {
        uVar14 = uVar14 & param_2 - 1;
      }
      else if (param_2 <= uVar14) {
        FUN_00019414(uVar14,param_2);
        uVar14 = extraout_r1;
      }
      *(int **)(*param_1 + uVar14 * 4) = param_1 + 2;
      if ((int *)*piVar11 != (int *)0x0) {
        piVar12 = (int *)*piVar11;
        do {
          uVar7 = piVar12[1];
          if (uVar17 < 2) {
            uVar7 = uVar7 & param_2 - 1;
          }
          else if (param_2 <= uVar7) {
            FUN_00019414(uVar7,param_2);
            uVar7 = extraout_r1_00;
          }
          if (uVar7 != uVar14) {
            if (*(int *)(*param_1 + uVar7 * 4) == 0) {
              *(int **)(*param_1 + uVar7 * 4) = piVar11;
              uVar14 = uVar7;
            }
            else {
              piVar5 = (int *)*piVar12;
              piVar16 = piVar12;
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x0;
              }
              else {
                bVar1 = *(byte *)(piVar12 + 2);
                __n = piVar12[3];
                if ((bVar1 & 1) == 0) {
                  __n = (size_t)(bVar1 >> 1);
                }
                if ((bVar1 & 1) == 0) {
                  piVar15 = piVar5;
                  do {
                    piVar10 = piVar15;
                    bVar2 = *(byte *)(piVar10 + 2);
                    uVar13 = piVar10[3];
                    if ((bVar2 & 1) == 0) {
                      uVar13 = (uint)(bVar2 >> 1);
                    }
                    piVar5 = piVar10;
                    if (__n != uVar13) break;
                    if (__n != 0) {
                      pcVar6 = (char *)piVar10[4];
                      pcVar8 = (char *)((int)piVar12 + 9);
                      uVar13 = (uint)(bVar1 >> 1);
                      if ((bVar2 & 1) == 0) {
                        pcVar6 = (char *)((int)piVar10 + 9);
                      }
                      do {
                        if (*pcVar8 != *pcVar6) goto LAB_000164de;
                        pcVar6 = pcVar6 + 1;
                        uVar13 = uVar13 - 1;
                        pcVar8 = pcVar8 + 1;
                      } while (uVar13 != 0);
                    }
                    piVar5 = (int *)0x0;
                    piVar15 = (int *)*piVar10;
                    piVar16 = piVar10;
                  } while ((int *)*piVar10 != (int *)0x0);
                }
                else {
                  pbVar9 = (byte *)(piVar5 + 2);
                  bVar1 = *pbVar9;
                  uVar13 = piVar5[3];
                  if ((bVar1 & 1) == 0) {
                    uVar13 = (uint)(bVar1 >> 1);
                  }
                  if (__n == 0) {
                    while (piVar15 = piVar5, piVar5 = piVar15, uVar13 == 0) {
                      piVar5 = (int *)*piVar15;
                      piVar16 = piVar15;
                      if (piVar5 == (int *)0x0) {
                        piVar5 = (int *)0x0;
                        break;
                      }
                      uVar13 = piVar5[3];
                      if ((*(byte *)(piVar5 + 2) & 1) == 0) {
                        uVar13 = (uint)(*(byte *)(piVar5 + 2) >> 1);
                      }
                    }
                  }
                  else if (__n == uVar13) {
                    __s1 = (void *)piVar12[4];
                    do {
                      piVar15 = piVar5;
                      __s2 = (byte *)piVar15[4];
                      if ((bVar1 & 1) != 1) {
                        __s2 = pbVar9 + 1;
                      }
                      iVar3 = memcmp(__s1,__s2,__n);
                      piVar5 = piVar15;
                      if (iVar3 != 0) break;
                      piVar5 = (int *)*piVar15;
                      piVar16 = piVar15;
                      if (piVar5 == (int *)0x0) {
                        piVar5 = (int *)0x0;
                        break;
                      }
                      pbVar9 = (byte *)(piVar5 + 2);
                      bVar1 = *pbVar9;
                      uVar13 = piVar5[3];
                      if ((bVar1 & 1) == 0) {
                        uVar13 = (uint)(bVar1 >> 1);
                      }
                    } while (__n == uVar13);
                  }
                }
              }
LAB_000164de:
              *piVar11 = (int)piVar5;
              *piVar16 = **(int **)(*param_1 + uVar7 * 4);
              **(undefined4 **)(*param_1 + uVar7 * 4) = piVar12;
              piVar12 = piVar11;
            }
          }
          piVar16 = (int *)*piVar12;
          piVar11 = piVar12;
          piVar12 = piVar16;
        } while (piVar16 != (int *)0x0);
      }
    }
  }
  return;
}



/* 00016514  FUN_00016514 */

void FUN_00016514(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  iVar1 = param_1[1] - *param_1 >> 2;
  uVar7 = iVar1 * -0x45d1745d + 1;
  if (0x5d1745d < uVar7) {
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_00016646:
                    /* WARNING: Subroutine does not return */
    FUN_00015af8();
  }
  iVar2 = param_1[2] - *param_1 >> 2;
  if (uVar7 <= (uint)(iVar2 * 0x745d1746)) {
    uVar7 = iVar2 * 0x745d1746;
  }
  if (0x2e8ba2d < (uint)(iVar2 * -0x45d1745d)) {
    uVar7 = 0x5d1745d;
  }
  if (uVar7 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x5d1745d < uVar7) goto LAB_00016646;
    iVar2 = __wrap__Znwj(uVar7 * 0x2c);
  }
  uVar9 = *(undefined8 *)((int)param_2 + 0xc);
  uVar10 = *(undefined8 *)((int)param_2 + 0x14);
  puVar3 = (undefined8 *)(iVar1 * 4 + iVar2);
  uVar11 = *(undefined8 *)((int)param_2 + 0x1c);
  uVar12 = *(undefined8 *)((int)param_2 + 0x24);
  iVar2 = uVar7 * 0x2c + iVar2;
  uVar13 = *param_2;
  *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)((int)puVar3 + 0xc) = uVar9;
  *(undefined8 *)((int)puVar3 + 0x14) = uVar10;
  pbVar6 = (byte *)*param_1;
  pbVar5 = (byte *)param_1[1];
  *(undefined8 *)((int)puVar3 + 0x1c) = uVar11;
  *(undefined8 *)((int)puVar3 + 0x24) = uVar12;
  iVar1 = (int)puVar3 + 0x2c;
  *puVar3 = uVar13;
  if (pbVar5 == pbVar6) {
    *param_1 = (int)puVar3;
    param_1[1] = iVar1;
    param_1[2] = iVar2;
  }
  else {
    do {
      uVar9 = *(undefined8 *)(pbVar5 + -0x2c);
      *(undefined4 *)((int)puVar3 + -0x24) = *(undefined4 *)(pbVar5 + -0x24);
      pbVar8 = pbVar5 + -0x10;
      *(undefined8 *)((int)puVar3 + -0x2c) = uVar9;
      uVar9 = *(undefined8 *)(pbVar5 + -8);
      uVar10 = *(undefined8 *)(pbVar5 + -0x20);
      uVar11 = *(undefined8 *)(pbVar5 + -0x18);
      pbVar5[-0xffffffff0000002c] = 0;
      pbVar5[-0xffffffff0000002b] = 0;
      pbVar5[-0xffffffff0000002a] = 0;
      pbVar5[-0xffffffff00000029] = 0;
      pbVar5[-0xffffffff00000028] = 0;
      pbVar5[-0xffffffff00000027] = 0;
      pbVar5[-0xffffffff00000026] = 0;
      pbVar5[-0xffffffff00000025] = 0;
      pbVar5[-0xffffffff00000024] = 0;
      pbVar5[-0xffffffff00000023] = 0;
      pbVar5[-0xffffffff00000022] = 0;
      pbVar5[-0xffffffff00000021] = 0;
      pbVar5 = pbVar5 + -0x2c;
      puVar3[-2] = *(undefined8 *)pbVar8;
      puVar3[-1] = uVar9;
      puVar4 = (undefined8 *)((int)puVar3 + -0x2c);
      puVar3[-4] = uVar10;
      puVar3[-3] = uVar11;
      puVar3 = puVar4;
    } while (pbVar6 != pbVar5);
    pbVar6 = (byte *)*param_1;
    pbVar5 = (byte *)param_1[1];
    *param_1 = (int)puVar4;
    param_1[1] = iVar1;
    param_1[2] = iVar2;
    while (pbVar8 = pbVar5, pbVar8 != pbVar6) {
      pbVar5 = pbVar8 + -0x2c;
      if ((*pbVar5 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar8 + -0x24));
      }
    }
  }
  if (pbVar6 == (byte *)0x0) {
    return;
  }
  (*(code *)PTR___wrap__ZdlPv_0001aba4)(pbVar6);
  return;
}



/* 00016654  FUN_00016654 */

void FUN_00016654(int *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  uVar8 = iVar2 * -0x33333333 + 1;
  if (0xccccccc < uVar8) {
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_0001676e:
                    /* WARNING: Subroutine does not return */
    FUN_00015af8();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar8 <= (uint)(iVar3 * -0x66666666)) {
    uVar8 = iVar3 * -0x66666666;
  }
  if (0x6666665 < (uint)(iVar3 * -0x33333333)) {
    uVar8 = 0xccccccc;
  }
  if (uVar8 == 0) {
    iVar3 = 0;
  }
  else {
    if (0xccccccc < uVar8) goto LAB_0001676e;
    iVar3 = __wrap__Znwj(uVar8 * 0x14);
  }
  uVar6 = *(undefined4 *)(param_2 + 1);
  uVar9 = *(undefined4 *)((int)param_2 + 0xc);
  uVar10 = *param_2;
  puVar4 = (undefined8 *)(iVar3 + iVar2 * 4);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)(puVar4 + 1) = uVar6;
  *(undefined4 *)((int)puVar4 + 0xc) = uVar9;
  pbVar7 = (byte *)*param_1;
  pbVar5 = (byte *)param_1[1];
  *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_2 + 2);
  iVar3 = iVar3 + uVar8 * 0x14;
  iVar2 = (int)puVar4 + 0x14;
  *puVar4 = uVar10;
  if (pbVar5 == pbVar7) {
    *param_1 = (int)puVar4;
    param_1[1] = iVar2;
    param_1[2] = iVar3;
  }
  else {
    do {
      uVar10 = *(undefined8 *)(pbVar5 + -0x14);
      *(undefined4 *)((int)puVar4 + -0xc) = *(undefined4 *)(pbVar5 + -0xc);
      *(undefined8 *)((int)puVar4 + -0x14) = uVar10;
      uVar6 = *(undefined4 *)(pbVar5 + -8);
      pbVar1 = pbVar5 + -4;
      pbVar5[-0xffffffff00000014] = 0;
      pbVar5[-0xffffffff00000013] = 0;
      pbVar5[-0xffffffff00000012] = 0;
      pbVar5[-0xffffffff00000011] = 0;
      pbVar5[-0xffffffff00000010] = 0;
      pbVar5[-0xffffffff0000000f] = 0;
      pbVar5[-0xffffffff0000000e] = 0;
      pbVar5[-0xffffffff0000000d] = 0;
      pbVar5[-0xffffffff0000000c] = 0;
      pbVar5[-0xffffffff0000000b] = 0;
      pbVar5[-0xffffffff0000000a] = 0;
      pbVar5[-0xffffffff00000009] = 0;
      pbVar5 = pbVar5 + -0x14;
      *(byte *)((int)puVar4 + -4) = *pbVar1;
      *(undefined4 *)(puVar4 + -1) = uVar6;
      puVar4 = (undefined8 *)((int)puVar4 + -0x14);
    } while (pbVar7 != pbVar5);
    pbVar7 = (byte *)*param_1;
    pbVar5 = (byte *)param_1[1];
    *param_1 = (int)puVar4;
    param_1[1] = iVar2;
    param_1[2] = iVar3;
    while (pbVar1 = pbVar5, pbVar1 != pbVar7) {
      pbVar5 = pbVar1 + -0x14;
      if ((*pbVar5 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0xc));
      }
    }
  }
  if (pbVar7 == (byte *)0x0) {
    return;
  }
  (*(code *)PTR___wrap__ZdlPv_0001aba4)(pbVar7);
  return;
}



/* 0001677c  FUN_0001677c */

undefined4 * FUN_0001677c(undefined4 *param_1)

{
  *param_1 = DAT_000167d8 + 0x16794;
  FUN_00019150(param_1 + 1);
  FUN_000188de();
  return param_1;
}



/* 000167e2  FUN_000167e2 */

int FUN_000167e2(int param_1)

{
  return param_1 + 0x10;
}



/* 000167ec  FUN_000167ec */

int FUN_000167ec(int param_1)

{
  return param_1 + 4;
}



/* 000167f0  src_MessageChannelImpl__000167f0 */

bool src_MessageChannelImpl__000167f0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  char *__s;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  iVar1 = FUN_00018ba8(param_1 + 0x10);
  if (iVar1 != 2) {
    FUN_00013168((char *)(DAT_0001684c + 0x1681a),(char *)(DAT_00016850 + 0x1681c),extraout_r2,
                 extraout_r3);
  }
  __s = (char *)FUN_00018bb4(param_1 + 0x10);
  iVar1 = sscanf(__s,(char *)(DAT_00016854 + 0x16832),param_2,param_3,param_4,param_5,param_6,
                 param_7,param_8);
  return iVar1 == 7;
}



/* 00016858  src_MessageChannelImpl__00016858 */

void src_MessageChannelImpl__00016858
               (int param_1,char *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
               undefined4 param_10)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  size_t sVar4;
  uint uVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar6;
  size_t local_b0;
  char acStack_a9 [129];
  int local_28;
  
  piVar6 = *(int **)(DAT_0001690c + 0x16870);
  local_28 = *piVar6;
  iVar2 = FUN_00018ba8(param_1 + 0x10);
  if (iVar2 != 3) {
    FUN_00013168((char *)(DAT_00016910 + 0x1688c),(char *)(DAT_00016914 + 0x1688e),extraout_r2,
                 extraout_r3);
  }
  local_b0 = 0;
  __s = (char *)FUN_00018bb4(param_1 + 0x10);
  sVar3 = strlen(__s);
  sVar4 = sscanf(__s,(char *)(DAT_00016918 + 0x168b2),acStack_a9,param_4,param_5,param_6,param_7,
                 param_8,param_9,param_10,&local_b0);
  sVar1 = sVar4;
  if (sVar4 == 8) {
    sVar1 = local_b0;
  }
  if ((sVar4 == 8 && sVar1 == sVar3) && (uVar5 = __strlen_chk(acStack_a9,0x81), uVar5 < param_3)) {
    strcpy(param_2,acStack_a9);
  }
  if (*piVar6 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}



/* 0001697c  src_MessageChannelImpl__0001697c */

/* WARNING: Control flow encountered bad instruction data */

undefined4 src_MessageChannelImpl__0001697c(int param_1,char *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  char *pcVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_28;
  size_t local_24;
  char *local_20;
  
  iVar5 = param_1 + 0x10;
  iVar1 = FUN_00018ba8(iVar5);
  if (iVar1 != 0xb) {
    FUN_00013168((char *)(DAT_00016a60 + 0x1699c),(char *)(DAT_00016a64 + 0x1699e),extraout_r2,
                 extraout_r3);
  }
  uVar2 = FUN_00018bb8(iVar5);
  if (uVar2 < 0x13) {
    uVar4 = FUN_00018bb4(iVar5);
    FUN_000131b0((char *)(DAT_00016a68 + 0x169e6),(char *)(DAT_00016a6c + 0x169e8),uVar4,
                 extraout_r3_00);
LAB_000169ea:
    uVar4 = 0;
  }
  else {
    iVar1 = FUN_00018bb4(iVar5);
    __n = strlen((char *)(iVar1 + 0x13));
    if (0xffffffef < __n) {
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (__n < 0xb) {
      local_28 = CONCAT31(local_28._1_3_,(char)(__n << 1));
      pcVar3 = (char *)((int)&local_28 + 1);
      if (__n != 0) goto LAB_00016a0c;
    }
    else {
      uVar2 = __n + 0x10 & 0xfffffff0;
      pcVar3 = (char *)__wrap__Znwj(uVar2);
      local_28 = uVar2 + 1;
      local_24 = __n;
      local_20 = pcVar3;
LAB_00016a0c:
      memcpy(pcVar3,(char *)(iVar1 + 0x13),__n);
    }
    pcVar3[__n] = '\0';
    if ((local_28 & 1) == 0) {
      if (param_3 <= (local_28 >> 1 & 0x7f)) goto LAB_000169ea;
      pcVar3 = (char *)((int)&local_28 + 1);
    }
    else {
      pcVar3 = local_20;
      if (param_3 <= local_24) {
        uVar4 = 0;
        goto LAB_00016a4a;
      }
    }
    strcpy(param_2,pcVar3);
    uVar4 = 1;
    if ((local_28 & 1) != 0) {
LAB_00016a4a:
      __wrap__ZdlPv(local_20);
      return uVar4;
    }
  }
  return uVar4;
}



/* 00016a70  src_MessageChannelImpl__00016a70 */

bool src_MessageChannelImpl__00016a70(int param_1,char *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  char *__src;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  
  iVar3 = param_1 + 0x10;
  iVar1 = FUN_00018ba8(iVar3);
  if (iVar1 != 1) {
    FUN_00013168((char *)(DAT_00016ab8 + 0x16a8e),(char *)(DAT_00016abc + 0x16a90),extraout_r2,
                 extraout_r3);
  }
  uVar2 = FUN_00018bb8(iVar3);
  if (uVar2 < param_3) {
    __src = (char *)FUN_00018bb4(iVar3);
    strcpy(param_2,__src);
  }
  return uVar2 < param_3;
}



/* 00016ac0  src_MessageChannelImpl__00016ac0 */

undefined4
src_MessageChannelImpl__00016ac0(int param_1,char *param_2,uint param_3,char *param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  allocator *paVar9;
  int iVar10;
  char *pcVar11;
  basic_string local_44;
  char acStack_43 [3];
  uint local_40;
  char *local_3c;
  basic_string local_38;
  char acStack_37 [3];
  uint local_34;
  char *local_30;
  undefined4 local_2c;
  size_t local_28;
  char *local_24;
  
  iVar10 = param_1 + 0x10;
  iVar2 = FUN_00018ba8(iVar10);
  if (iVar2 != 5) {
    FUN_00013168((char *)(DAT_00016c9c + 0x16ae2),(char *)(DAT_00016ca0 + 0x16ae4),extraout_r2,
                 extraout_r3);
  }
  uVar3 = FUN_00018bb8(iVar10);
  if (uVar3 < 9) {
    return 0;
  }
  iVar2 = FUN_00018bb4(iVar10);
  sVar4 = strlen((char *)(iVar2 + 9));
  if (0xffffffef < sVar4) {
    uVar8 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if (((byte)local_38 & 1) != 0) {
      __wrap__ZdlPv(local_30);
    }
    if ((local_2c & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar8);
  }
  if (sVar4 < 0xb) {
    pcVar5 = (char *)((int)&local_2c + 1);
    local_2c = CONCAT31(local_2c._1_3_,(char)(sVar4 << 1));
    if (sVar4 == 0) goto LAB_00016b42;
  }
  else {
    uVar3 = sVar4 + 0x10 & 0xfffffff0;
    pcVar5 = (char *)__wrap__Znwj(uVar3);
    local_2c = uVar3 + 1;
    local_28 = sVar4;
    local_24 = pcVar5;
  }
  memcpy(pcVar5,(char *)(iVar2 + 9),sVar4);
LAB_00016b42:
  pcVar5[sVar4] = '\0';
  pcVar5 = local_24;
  sVar4 = local_28;
  if ((local_2c & 1) == 0) {
    sVar4 = local_2c >> 1 & 0x7f;
    pcVar5 = (char *)((int)&local_2c + 1);
  }
  pcVar11 = pcVar5 + sVar4;
  pcVar6 = pcVar5;
  while (((pcVar7 = pcVar11, 0 < (int)sVar4 &&
          (pcVar6 = (char *)memchr(pcVar6,0x20,sVar4), pcVar6 != (char *)0x0)) &&
         (pcVar7 = pcVar6, *pcVar6 != ' '))) {
    pcVar6 = pcVar6 + 1;
    sVar4 = (int)pcVar11 - (int)pcVar6;
  }
  paVar9 = (allocator *)(pcVar7 + -(int)pcVar5);
  if (pcVar7 == pcVar11) {
    paVar9 = (allocator *)0xffffffff;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&local_38,(uint)&local_2c,0,paVar9);
  bVar1 = (byte)local_38 & 1;
  uVar3 = local_34;
  if (((byte)local_38 & 1) == 0) {
    uVar3 = (uint)((byte)local_38 >> 1);
  }
  sVar4 = local_28;
  if ((local_2c & 1) == 0) {
    sVar4 = local_2c >> 1 & 0x7f;
  }
  if (uVar3 < sVar4) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(&local_44,(uint)&local_2c,uVar3 + 1,(allocator *)0xffffffff);
    bVar1 = (byte)local_38 & 1;
    if (((byte)local_38 & 1) == 0) {
      local_34 = (uint)((byte)local_38 >> 1);
    }
    if (local_34 < param_3) {
      if (((byte)local_44 & 1) == 0) {
        local_40 = (uint)((byte)local_44 >> 1);
      }
      if (local_40 < param_5) {
        pcVar5 = local_30;
        if (((byte)local_38 & 1) == 0) {
          pcVar5 = acStack_37;
        }
        strcpy(param_2,pcVar5);
        pcVar5 = local_3c;
        if (((byte)local_44 & 1) == 0) {
          pcVar5 = acStack_43;
        }
        strcpy(param_4,pcVar5);
        if (((byte)local_44 & 1) != 0) {
          __wrap__ZdlPv(local_3c);
        }
        if (((byte)local_38 & 1) != 0) {
          __wrap__ZdlPv(local_30);
        }
        if ((local_2c & 1) != 0) {
          __wrap__ZdlPv(local_24);
        }
        return 1;
      }
    }
    if (((byte)local_44 & 1) != 0) {
      __wrap__ZdlPv(local_3c);
      bVar1 = (byte)local_38 & 1;
    }
  }
  if (bVar1 != 0) {
    __wrap__ZdlPv(local_30);
  }
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return 0;
}



/* 00016ca4  src_MessageChannelImpl__00016ca4 */

undefined4
src_MessageChannelImpl__00016ca4(int param_1,char *param_2,uint param_3,char *param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  allocator *paVar9;
  int iVar10;
  char *pcVar11;
  basic_string local_44;
  char acStack_43 [3];
  uint local_40;
  char *local_3c;
  basic_string local_38;
  char acStack_37 [3];
  uint local_34;
  char *local_30;
  undefined4 local_2c;
  size_t local_28;
  char *local_24;
  
  iVar10 = param_1 + 0x10;
  iVar2 = FUN_00018ba8(iVar10);
  if (iVar2 != 6) {
    FUN_00013168((char *)(DAT_00016e80 + 0x16cc6),(char *)(DAT_00016e84 + 0x16cc8),extraout_r2,
                 extraout_r3);
  }
  uVar3 = FUN_00018bb8(iVar10);
  if (uVar3 < 0xc) {
    return 0;
  }
  iVar2 = FUN_00018bb4(iVar10);
  sVar4 = strlen((char *)(iVar2 + 0xc));
  if (0xffffffef < sVar4) {
    uVar8 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if (((byte)local_38 & 1) != 0) {
      __wrap__ZdlPv(local_30);
    }
    if ((local_2c & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar8);
  }
  if (sVar4 < 0xb) {
    pcVar5 = (char *)((int)&local_2c + 1);
    local_2c = CONCAT31(local_2c._1_3_,(char)(sVar4 << 1));
    if (sVar4 == 0) goto LAB_00016d26;
  }
  else {
    uVar3 = sVar4 + 0x10 & 0xfffffff0;
    pcVar5 = (char *)__wrap__Znwj(uVar3);
    local_2c = uVar3 + 1;
    local_28 = sVar4;
    local_24 = pcVar5;
  }
  memcpy(pcVar5,(char *)(iVar2 + 0xc),sVar4);
LAB_00016d26:
  pcVar5[sVar4] = '\0';
  pcVar5 = local_24;
  sVar4 = local_28;
  if ((local_2c & 1) == 0) {
    sVar4 = local_2c >> 1 & 0x7f;
    pcVar5 = (char *)((int)&local_2c + 1);
  }
  pcVar11 = pcVar5 + sVar4;
  pcVar6 = pcVar5;
  while (((pcVar7 = pcVar11, 0 < (int)sVar4 &&
          (pcVar6 = (char *)memchr(pcVar6,0x20,sVar4), pcVar6 != (char *)0x0)) &&
         (pcVar7 = pcVar6, *pcVar6 != ' '))) {
    pcVar6 = pcVar6 + 1;
    sVar4 = (int)pcVar11 - (int)pcVar6;
  }
  paVar9 = (allocator *)(pcVar7 + -(int)pcVar5);
  if (pcVar7 == pcVar11) {
    paVar9 = (allocator *)0xffffffff;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&local_38,(uint)&local_2c,0,paVar9);
  bVar1 = (byte)local_38 & 1;
  uVar3 = local_34;
  if (((byte)local_38 & 1) == 0) {
    uVar3 = (uint)((byte)local_38 >> 1);
  }
  sVar4 = local_28;
  if ((local_2c & 1) == 0) {
    sVar4 = local_2c >> 1 & 0x7f;
  }
  if (uVar3 < sVar4) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(&local_44,(uint)&local_2c,uVar3 + 1,(allocator *)0xffffffff);
    bVar1 = (byte)local_38 & 1;
    if (((byte)local_38 & 1) == 0) {
      local_34 = (uint)((byte)local_38 >> 1);
    }
    if (local_34 < param_3) {
      if (((byte)local_44 & 1) == 0) {
        local_40 = (uint)((byte)local_44 >> 1);
      }
      if (local_40 < param_5) {
        pcVar5 = local_30;
        if (((byte)local_38 & 1) == 0) {
          pcVar5 = acStack_37;
        }
        strcpy(param_2,pcVar5);
        pcVar5 = local_3c;
        if (((byte)local_44 & 1) == 0) {
          pcVar5 = acStack_43;
        }
        strcpy(param_4,pcVar5);
        if (((byte)local_44 & 1) != 0) {
          __wrap__ZdlPv(local_3c);
        }
        if (((byte)local_38 & 1) != 0) {
          __wrap__ZdlPv(local_30);
        }
        if ((local_2c & 1) != 0) {
          __wrap__ZdlPv(local_24);
        }
        return 1;
      }
    }
    if (((byte)local_44 & 1) != 0) {
      __wrap__ZdlPv(local_3c);
      bVar1 = (byte)local_38 & 1;
    }
  }
  if (bVar1 != 0) {
    __wrap__ZdlPv(local_30);
  }
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return 0;
}



/* 00016e88  src_MessageChannelImpl__00016e88 */

undefined4
src_MessageChannelImpl__00016e88(int param_1,char *param_2,uint param_3,char *param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  allocator *paVar9;
  int iVar10;
  char *pcVar11;
  basic_string local_44;
  char acStack_43 [3];
  uint local_40;
  char *local_3c;
  basic_string local_38;
  char acStack_37 [3];
  uint local_34;
  char *local_30;
  undefined4 local_2c;
  size_t local_28;
  char *local_24;
  
  iVar10 = param_1 + 0x10;
  iVar2 = FUN_00018ba8(iVar10);
  if (iVar2 != 7) {
    FUN_00013168((char *)(DAT_00017064 + 0x16eaa),(char *)(DAT_00017068 + 0x16eac),extraout_r2,
                 extraout_r3);
  }
  uVar3 = FUN_00018bb8(iVar10);
  if (uVar3 < 0xc) {
    return 0;
  }
  iVar2 = FUN_00018bb4(iVar10);
  sVar4 = strlen((char *)(iVar2 + 0xc));
  if (0xffffffef < sVar4) {
    uVar8 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if (((byte)local_38 & 1) != 0) {
      __wrap__ZdlPv(local_30);
    }
    if ((local_2c & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar8);
  }
  if (sVar4 < 0xb) {
    pcVar5 = (char *)((int)&local_2c + 1);
    local_2c = CONCAT31(local_2c._1_3_,(char)(sVar4 << 1));
    if (sVar4 == 0) goto LAB_00016f0a;
  }
  else {
    uVar3 = sVar4 + 0x10 & 0xfffffff0;
    pcVar5 = (char *)__wrap__Znwj(uVar3);
    local_2c = uVar3 + 1;
    local_28 = sVar4;
    local_24 = pcVar5;
  }
  memcpy(pcVar5,(char *)(iVar2 + 0xc),sVar4);
LAB_00016f0a:
  pcVar5[sVar4] = '\0';
  pcVar5 = local_24;
  sVar4 = local_28;
  if ((local_2c & 1) == 0) {
    sVar4 = local_2c >> 1 & 0x7f;
    pcVar5 = (char *)((int)&local_2c + 1);
  }
  pcVar11 = pcVar5 + sVar4;
  pcVar6 = pcVar5;
  while (((pcVar7 = pcVar11, 0 < (int)sVar4 &&
          (pcVar6 = (char *)memchr(pcVar6,0x20,sVar4), pcVar6 != (char *)0x0)) &&
         (pcVar7 = pcVar6, *pcVar6 != ' '))) {
    pcVar6 = pcVar6 + 1;
    sVar4 = (int)pcVar11 - (int)pcVar6;
  }
  paVar9 = (allocator *)(pcVar7 + -(int)pcVar5);
  if (pcVar7 == pcVar11) {
    paVar9 = (allocator *)0xffffffff;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&local_38,(uint)&local_2c,0,paVar9);
  bVar1 = (byte)local_38 & 1;
  uVar3 = local_34;
  if (((byte)local_38 & 1) == 0) {
    uVar3 = (uint)((byte)local_38 >> 1);
  }
  sVar4 = local_28;
  if ((local_2c & 1) == 0) {
    sVar4 = local_2c >> 1 & 0x7f;
  }
  if (uVar3 < sVar4) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(&local_44,(uint)&local_2c,uVar3 + 1,(allocator *)0xffffffff);
    bVar1 = (byte)local_38 & 1;
    if (((byte)local_38 & 1) == 0) {
      local_34 = (uint)((byte)local_38 >> 1);
    }
    if (local_34 < param_3) {
      if (((byte)local_44 & 1) == 0) {
        local_40 = (uint)((byte)local_44 >> 1);
      }
      if (local_40 < param_5) {
        pcVar5 = local_30;
        if (((byte)local_38 & 1) == 0) {
          pcVar5 = acStack_37;
        }
        strcpy(param_2,pcVar5);
        pcVar5 = local_3c;
        if (((byte)local_44 & 1) == 0) {
          pcVar5 = acStack_43;
        }
        strcpy(param_4,pcVar5);
        if (((byte)local_44 & 1) != 0) {
          __wrap__ZdlPv(local_3c);
        }
        if (((byte)local_38 & 1) != 0) {
          __wrap__ZdlPv(local_30);
        }
        if ((local_2c & 1) != 0) {
          __wrap__ZdlPv(local_24);
        }
        return 1;
      }
    }
    if (((byte)local_44 & 1) != 0) {
      __wrap__ZdlPv(local_3c);
      bVar1 = (byte)local_38 & 1;
    }
  }
  if (bVar1 != 0) {
    __wrap__ZdlPv(local_30);
  }
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return 0;
}



/* 0001706c  src_MessageChannelImpl__0001706c */

undefined4
src_MessageChannelImpl__0001706c(int param_1,char *param_2,uint param_3,char *param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar8;
  allocator *paVar9;
  char *pcVar10;
  basic_string local_38;
  char acStack_37 [3];
  uint local_34;
  char *local_30;
  undefined4 local_2c;
  size_t local_28;
  char *local_24;
  
  iVar8 = param_1 + 0x10;
  iVar1 = FUN_00018ba8(iVar8);
  if (iVar1 != 10) {
    FUN_00013168((char *)(DAT_00017224 + 0x1708e),(char *)(DAT_00017228 + 0x17090),extraout_r2,
                 extraout_r3);
  }
  uVar2 = FUN_00018bb8(iVar8);
  if (uVar2 < 10) {
    return 0;
  }
  iVar1 = FUN_00018bb4(iVar8);
  sVar3 = strlen((char *)(iVar1 + 9));
  if (0xffffffef < sVar3) {
    uVar7 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if (((byte)local_38 & 1) != 0) {
      __wrap__ZdlPv(local_30);
    }
    if ((local_2c & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar7);
  }
  if (sVar3 < 0xb) {
    pcVar4 = (char *)((int)&local_2c + 1);
    local_2c = CONCAT31(local_2c._1_3_,(char)(sVar3 << 1));
    if (sVar3 != 0) goto LAB_000170e4;
  }
  else {
    uVar2 = sVar3 + 0x10 & 0xfffffff0;
    pcVar4 = (char *)__wrap__Znwj(uVar2);
    local_2c = uVar2 + 1;
    local_28 = sVar3;
    local_24 = pcVar4;
LAB_000170e4:
    memcpy(pcVar4,(char *)(iVar1 + 9),sVar3);
  }
  pcVar4[sVar3] = '\0';
  pcVar4 = local_24;
  sVar3 = local_28;
  if ((local_2c & 1) == 0) {
    sVar3 = local_2c >> 1 & 0x7f;
    pcVar4 = (char *)((int)&local_2c + 1);
  }
  pcVar10 = pcVar4 + sVar3;
  pcVar5 = pcVar4;
  while (((pcVar6 = pcVar10, 0 < (int)sVar3 &&
          (pcVar5 = (char *)memchr(pcVar5,0x20,sVar3), pcVar5 != (char *)0x0)) &&
         (pcVar6 = pcVar5, *pcVar5 != ' '))) {
    pcVar5 = pcVar5 + 1;
    sVar3 = (int)pcVar10 - (int)pcVar5;
  }
  paVar9 = (allocator *)(pcVar6 + -(int)pcVar4);
  if (pcVar6 == pcVar10) {
    paVar9 = (allocator *)0xffffffff;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&local_38,(uint)&local_2c,0,paVar9);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::erase
            ((uint)&local_2c,0);
  if (((byte)local_38 & 1) == 0) {
    if (param_3 <= (byte)local_38 >> 1) goto LAB_000171d0;
    strcpy(param_2,acStack_37);
  }
  else {
    if (param_3 <= local_34) goto LAB_000171d0;
    strcpy(param_2,local_30);
  }
  if (paVar9 == (allocator *)0xffffffff) {
    *param_4 = '\0';
  }
  else {
    pcVar4 = local_24;
    uVar2 = local_28;
    if ((local_2c & 1) == 0) {
      pcVar4 = (char *)((int)&local_2c + 1);
      uVar2 = local_2c >> 1 & 0x7f;
    }
    if (param_5 <= uVar2) {
LAB_000171d0:
      if (((byte)local_38 & 1) != 0) {
        __wrap__ZdlPv(local_30);
      }
      if ((local_2c & 1) != 0) {
        __wrap__ZdlPv(local_24);
      }
      return 0;
    }
    strcpy(param_4,pcVar4);
  }
  if (((byte)local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return 1;
}



/* 0001722c  FUN_0001722c */

undefined4 FUN_0001722c(int param_1,char *param_2)

{
  size_t __n;
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    return 0;
  }
  __n = strlen(param_2);
  if (0xffffffef < __n) {
    uVar1 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar1);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_0001728e;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar2);
    local_24 = uVar2 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_0001728e:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar1 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar1;
}



/* 00017394  FUN_00017394 */

bool FUN_00017394(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  uVar1 = vsnprintf(param_1,10000,param_2,&local_8);
  return uVar1 < 10000;
}



/* 00017400  FUN_00017400 */

void FUN_00017400(int param_1,byte *param_2,float param_3,float param_4,byte *param_5,byte *param_6,
                 byte *param_7,int param_8,int param_9,undefined4 param_10,undefined4 param_11,
                 int param_12)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  size_t __n;
  void *__dest;
  undefined4 uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int iVar6;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  byte *unaff_r4;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined4 local_534;
  size_t local_530;
  void *local_52c;
  char local_528 [128];
  char local_4a8 [128];
  char local_428 [128];
  char local_3a8 [128];
  char local_328 [128];
  char local_2a8 [128];
  char local_228 [128];
  char local_1a8 [128];
  char local_128 [128];
  char acStack_a8 [128];
  uint local_28;
  
  puVar9 = *(uint **)(DAT_000176fc + 0x17412);
  local_28 = *puVar9;
  uVar3 = local_28;
  if (param_2 != (byte *)0x0) {
    uVar3 = (uint)*param_2;
    unaff_r4 = param_2;
  }
  if ((param_2 == (byte *)0x0 || uVar3 == 0) ||
     (pcVar4 = strchr((char *)unaff_r4,0x20), pcVar4 != (char *)0x0)) goto LAB_00017436;
  bVar1 = 0;
  if (param_5 != (byte *)0x0) {
    bVar1 = *param_5;
  }
  uVar3 = extraout_r1;
  uVar5 = extraout_r3;
  if (param_5 != (byte *)0x0 && bVar1 != 0) {
    pcVar4 = strchr((char *)param_5,0x20);
    if (pcVar4 != (char *)0x0) goto LAB_00017436;
    bVar1 = 0;
    uVar3 = extraout_r1_00;
    uVar5 = extraout_r3_06;
  }
  if (param_6 != (byte *)0x0) {
    bVar1 = *param_6;
  }
  if ((param_6 != (byte *)0x0 && bVar1 != 0) &&
     (pcVar4 = strchr((char *)param_6,0x20), uVar3 = extraout_r1_01, uVar5 = extraout_r3_07,
     pcVar4 != (char *)0x0)) goto LAB_00017436;
  if (param_7 != (byte *)0x0) {
    uVar3 = (uint)*param_7;
  }
  if ((param_7 != (byte *)0x0 && uVar3 != 0) &&
     (pcVar4 = strchr((char *)param_7,0x20), uVar5 = extraout_r3_08, pcVar4 != (char *)0x0))
  goto LAB_00017436;
  local_128[0] = '\0';
  local_1a8[0] = '\0';
  local_228[0] = '\0';
  local_2a8[0] = '\0';
  local_328[0] = '\0';
  local_3a8[0] = '\0';
  local_428[0] = '\0';
  local_4a8[0] = '\0';
  local_528[0] = '\0';
  bVar1 = FUN_00014d44(acStack_a8,(char *)(DAT_00017700 + 0x17496),unaff_r4,uVar5);
  if (!(bool)bVar1) goto LAB_00017436;
  if (param_5 != (byte *)0x0) {
    bVar1 = *param_5;
  }
  uVar5 = extraout_r3_00;
  if ((param_5 != (byte *)0x0 && bVar1 != 0) &&
     (bVar1 = FUN_00014d44(local_128,(char *)(DAT_00017704 + 0x1766c),param_5,extraout_r3_00),
     uVar5 = extraout_r3_09, !(bool)bVar1)) goto LAB_00017436;
  if (param_6 != (byte *)0x0) {
    bVar1 = *param_6;
  }
  if ((param_6 != (byte *)0x0 && bVar1 != 0) &&
     (bVar1 = FUN_00014d44(local_1a8,(char *)(DAT_00017708 + 0x17680),param_6,uVar5),
     uVar5 = extraout_r3_10, !(bool)bVar1)) goto LAB_00017436;
  if (param_7 != (byte *)0x0) {
    bVar1 = *param_7;
  }
  if (((param_7 != (byte *)0x0 && bVar1 != 0) &&
      (bVar2 = FUN_00014d44(local_228,(char *)(DAT_0001770c + 0x17692),param_7,uVar5),
      uVar5 = extraout_r3_11, !bVar2)) ||
     (((0.0 <= param_3 && (((param_3 <= 1.0 && (0.0 <= param_4)) && (param_4 <= 1.0)))) &&
      (bVar2 = FUN_00014d44(local_2a8,(char *)(DAT_00017710 + 0x17530),SUB84((double)param_3,0),
                            (int)((ulonglong)(double)param_3 >> 0x20)), uVar5 = extraout_r3_01,
      !bVar2)))) goto LAB_00017436;
  iVar7 = DAT_00017714 + 0x1754e;
  iVar8 = DAT_00017718 + 0x17554;
  iVar6 = iVar7;
  if (param_8 != 0) {
    iVar6 = iVar8;
  }
  bVar2 = FUN_00014d44(local_328,(char *)(DAT_0001771c + 0x17556),iVar6,uVar5);
  if (!bVar2) goto LAB_00017436;
  iVar6 = iVar7;
  if (param_9 != 0) {
    iVar6 = iVar8;
  }
  bVar2 = FUN_00014d44(local_3a8,(char *)(DAT_00017720 + 0x17574),iVar6,extraout_r3_02);
  if (!bVar2) goto LAB_00017436;
  if (param_12 != 0) {
    iVar7 = iVar8;
  }
  bVar2 = FUN_00014d44(local_428,(char *)(DAT_00017724 + 0x1758e),iVar7,extraout_r3_03);
  if (((!bVar2) ||
      (bVar2 = FUN_00014d44(local_4a8,(char *)(DAT_00017728 + 0x175ac),param_11,extraout_r3_04),
      !bVar2)) ||
     (bVar2 = FUN_00014d44(local_528,(char *)(DAT_0001772c + 0x175be),iVar7,extraout_r3_05), !bVar2)
     ) goto LAB_00017436;
  pcVar4 = strcpy((char *)(param_1 + 0x24),acStack_a8);
  pcVar4 = strcat(pcVar4,local_128);
  pcVar4 = strcat(pcVar4,local_1a8);
  pcVar4 = strcat(pcVar4,local_228);
  pcVar4 = strcat(pcVar4,local_2a8);
  pcVar4 = strcat(pcVar4,local_328);
  pcVar4 = strcat(pcVar4,local_3a8);
  pcVar4 = strcat(pcVar4,local_428);
  pcVar4 = strcat(pcVar4,local_4a8);
  pcVar4 = strcat(pcVar4,local_528);
  __n = strlen(pcVar4);
  if (0xffffffef < __n) {
    uVar5 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_534 & 1) != 0) {
      __wrap__ZdlPv(local_52c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar5);
  }
  if (__n < 0xb) {
    local_534 = CONCAT31(local_534._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_534 + 1);
    if (__n != 0) goto LAB_000176b4;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    local_534 = uVar3 + 1;
    local_530 = __n;
    local_52c = __dest;
LAB_000176b4:
    memcpy(__dest,(char *)(param_1 + 0x24),__n);
  }
  *(undefined1 *)((int)__dest + __n) = 0;
  FUN_0001915a((int *)(param_1 + 4));
  if ((local_534 & 1) != 0) {
    __wrap__ZdlPv(local_52c);
  }
LAB_00017436:
  if (*puVar9 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}



/* 00017730  FUN_00017730 */

undefined4 FUN_00017730(int param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  undefined4 extraout_r3;
  uint uVar4;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
     (pcVar2 = strchr(param_2,0x20), pcVar2 != (char *)0x0)) {
    return 0;
  }
  pcVar2 = (char *)(param_1 + 0x24);
  bVar1 = FUN_00017394(pcVar2,(char *)(DAT_000177f0 + 0x17756),param_2,extraout_r3);
  if (!bVar1) {
    return 0;
  }
  __n = strlen(pcVar2);
  if (0xffffffef < __n) {
    uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar3);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_000177ae;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_24 = uVar4 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,pcVar2,__n);
LAB_000177ae:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar3 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar3;
}



/* 000177f4  FUN_000177f4 */

undefined4 FUN_000177f4(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  size_t __n;
  void *__dest;
  undefined4 uVar4;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar5;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (*param_2 == '\0') {
    return 0;
  }
  pcVar3 = strchr(param_2,0x20);
  if (pcVar3 != (char *)0x0) {
    return 0;
  }
  cVar1 = '\0';
  if (param_3 != (char *)0x0) {
    cVar1 = *param_3;
  }
  uVar4 = extraout_r3;
  if (param_3 != (char *)0x0 && cVar1 != '\0') {
    pcVar3 = strchr(param_3,0x20);
    if (pcVar3 != (char *)0x0) {
      return 0;
    }
    uVar4 = extraout_r3_00;
    if (*param_3 == '\0') goto LAB_00017828;
    bVar2 = FUN_00017394((char *)(param_1 + 0x24),(char *)(DAT_000178f8 + 0x1788a),param_2,
                         extraout_r3_00);
  }
  else {
LAB_00017828:
    bVar2 = FUN_00017394((char *)(param_1 + 0x24),(char *)(DAT_000178fc + 0x17838),param_2,uVar4);
  }
  if (!bVar2) {
    return 0;
  }
  __n = strlen((char *)(param_1 + 0x24));
  if (0xffffffef < __n) {
    uVar4 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar4);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_000178b6;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar5);
    local_24 = uVar5 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,(char *)(param_1 + 0x24),__n);
LAB_000178b6:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar4 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar4;
}



/* 00017900  FUN_00017900 */

undefined4 FUN_00017900(int param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  undefined4 extraout_r3;
  uint uVar4;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
     (pcVar2 = strchr(param_2,0x20), pcVar2 != (char *)0x0)) {
    return 0;
  }
  pcVar2 = (char *)(param_1 + 0x24);
  bVar1 = FUN_00017394(pcVar2,(char *)(DAT_000179c0 + 0x17926),param_2,extraout_r3);
  if (!bVar1) {
    return 0;
  }
  __n = strlen(pcVar2);
  if (0xffffffef < __n) {
    uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar3);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_0001797e;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_24 = uVar4 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,pcVar2,__n);
LAB_0001797e:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar3 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar3;
}



/* 000179c4  FUN_000179c4 */

undefined4 FUN_000179c4(int param_1,float param_2,float param_3)

{
  bool bVar1;
  size_t __n;
  void *__dest;
  undefined4 uVar2;
  char *__s;
  uint uVar3;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if (((ABS(param_2) == DAT_00017ab0) || (ABS(param_3) == DAT_00017ab0)) ||
     (NAN(ABS(param_3)) || NAN(DAT_00017ab0))) {
    return 0;
  }
  __s = (char *)(param_1 + 0x24);
  bVar1 = FUN_00017394(__s,(char *)(DAT_00017ab4 + 0x17a0c),SUB84((double)param_2,0),
                       (int)((ulonglong)(double)param_2 >> 0x20));
  if (!bVar1) {
    return 0;
  }
  __n = strlen(__s);
  if (0xffffffef < __n) {
    uVar2 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar2);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_00017a70;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    local_24 = uVar3 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00017a70:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar2 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar2;
}



/* 00017ab8  FUN_00017ab8 */

undefined4 FUN_00017ab8(int param_1,float param_2)

{
  bool bVar1;
  size_t __n;
  void *__dest;
  undefined4 uVar2;
  char *__s;
  uint uVar3;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if ((ABS(param_2) == DAT_00017b88) || (NAN(ABS(param_2)) || NAN(DAT_00017b88))) {
    return 0;
  }
  __s = (char *)(param_1 + 0x24);
  bVar1 = FUN_00017394(__s,(char *)(DAT_00017b8c + 0x17aea),SUB84((double)param_2,0),
                       (int)((ulonglong)(double)param_2 >> 0x20));
  if (!bVar1) {
    return 0;
  }
  __n = strlen(__s);
  if (0xffffffef < __n) {
    uVar2 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar2);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_00017b46;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    local_24 = uVar3 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00017b46:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar2 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar2;
}



/* 00017b90  FUN_00017b90 */

undefined4 FUN_00017b90(int param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)__wrap__Znwj(0x10);
  uVar3 = *(undefined8 *)(DAT_00017bf4 + 0x17ba4);
  *(undefined4 *)(puVar1 + 1) = 0x64657265;
  *puVar1 = uVar3;
  *(undefined1 *)((int)puVar1 + 0xc) = 0;
  uVar2 = FUN_0001915a((int *)(param_1 + 4));
  __wrap__ZdlPv(puVar1);
  return uVar2;
}



/* 00017bf8  FUN_00017bf8 */

undefined4 FUN_00017bf8(int param_1,char *param_2,undefined4 param_3,char *param_4)

{
  bool bVar1;
  char *pcVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (*param_2 == '\0') {
    return 0;
  }
  pcVar2 = strchr(param_2,0x20);
  if (param_4 == (char *)0x0) {
    return 0;
  }
  if (pcVar2 != (char *)0x0) {
    return 0;
  }
  if (*param_4 == '\0') {
    return 0;
  }
  pcVar2 = (char *)(param_1 + 0x24);
  bVar1 = FUN_00017394(pcVar2,(char *)(DAT_00017cd0 + 0x17c2c),param_2,param_3);
  if (!bVar1) {
    return 0;
  }
  __n = strlen(pcVar2);
  if (0xffffffef < __n) {
    uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar3);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_00017c90;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_24 = uVar4 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,pcVar2,__n);
LAB_00017c90:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar3 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar3;
}



/* 00017cd4  FUN_00017cd4 */

undefined4 FUN_00017cd4(int param_1,char *param_2,undefined4 param_3)

{
  bool bVar1;
  char *pcVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
     (pcVar2 = strchr(param_2,0x20), pcVar2 != (char *)0x0)) {
    return 0;
  }
  pcVar2 = (char *)(param_1 + 0x24);
  bVar1 = FUN_00017394(pcVar2,(char *)(DAT_00017da4 + 0x17d08),param_2,param_3);
  if (!bVar1) {
    return 0;
  }
  __n = strlen(pcVar2);
  if (0xffffffef < __n) {
    uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar3);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_00017d62;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_24 = uVar4 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,pcVar2,__n);
LAB_00017d62:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar3 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar3;
}



/* 00017da8  FUN_00017da8 */

undefined4 FUN_00017da8(int param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  undefined4 extraout_r3;
  uint uVar4;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
     (pcVar2 = strchr(param_2,0x20), pcVar2 != (char *)0x0)) {
    return 0;
  }
  pcVar2 = (char *)(param_1 + 0x24);
  bVar1 = FUN_00017394(pcVar2,(char *)(DAT_00017e84 + 0x17ddc),param_2,extraout_r3);
  if (!bVar1) {
    return 0;
  }
  __n = strlen(pcVar2);
  if (0xffffffef < __n) {
    uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar3);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_00017e42;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_24 = uVar4 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,pcVar2,__n);
LAB_00017e42:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar3 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar3;
}



/* 00017e88  FUN_00017e88 */

undefined4 FUN_00017e88(int param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  undefined4 extraout_r3;
  uint uVar4;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
     (pcVar2 = strchr(param_2,0x20), pcVar2 != (char *)0x0)) {
    return 0;
  }
  pcVar2 = (char *)(param_1 + 0x24);
  bVar1 = FUN_00017394(pcVar2,(char *)(DAT_00017f54 + 0x17eb8),param_2,extraout_r3);
  if (!bVar1) {
    return 0;
  }
  __n = strlen(pcVar2);
  if (0xffffffef < __n) {
    uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar3);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_00017f14;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_24 = uVar4 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,pcVar2,__n);
LAB_00017f14:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar3 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar3;
}



/* 00017f58  FUN_00017f58 */

undefined4 FUN_00017f58(int param_1,char *param_2,undefined4 param_3,char *param_4)

{
  bool bVar1;
  char *pcVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (*param_2 == '\0') {
    return 0;
  }
  pcVar2 = strchr(param_2,0x20);
  if (pcVar2 != (char *)0x0) {
    return 0;
  }
  if (*param_2 == '\0') {
    return 0;
  }
  pcVar2 = strchr(param_2,0x22);
  if (param_4 == (char *)0x0) {
    return 0;
  }
  if (pcVar2 != (char *)0x0) {
    return 0;
  }
  if ((*param_4 == '\0') || (pcVar2 = strchr(param_4,0x20), pcVar2 != (char *)0x0)) {
    return 0;
  }
  pcVar2 = (char *)(param_1 + 0x24);
  bVar1 = FUN_00017394(pcVar2,(char *)(DAT_00018050 + 0x17fb4),param_2,param_3);
  if (!bVar1) {
    return 0;
  }
  __n = strlen(pcVar2);
  if (0xffffffef < __n) {
    uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar3);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_0001800e;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_24 = uVar4 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,pcVar2,__n);
LAB_0001800e:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar3 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar3;
}



/* 00018054  FUN_00018054 */

undefined4 FUN_00018054(int param_1,char *param_2,undefined4 param_3)

{
  bool bVar1;
  char *pcVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if ((((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
      (pcVar2 = strchr(param_2,0x20), pcVar2 != (char *)0x0)) ||
     ((*param_2 == '\0' || (pcVar2 = strchr(param_2,0x22), pcVar2 != (char *)0x0)))) {
    return 0;
  }
  pcVar2 = (char *)(param_1 + 0x24);
  bVar1 = FUN_00017394(pcVar2,(char *)(DAT_0001812c + 0x1809a),param_2,param_3);
  if (!bVar1) {
    return 0;
  }
  __n = strlen(pcVar2);
  if (0xffffffef < __n) {
    uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar3);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_000180ea;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_24 = uVar4 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,pcVar2,__n);
LAB_000180ea:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar3 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar3;
}



/* 00018130  FUN_00018130 */

undefined4 FUN_00018130(int param_1,char *param_2,undefined4 param_3)

{
  bool bVar1;
  char *pcVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if ((((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
      (pcVar2 = strchr(param_2,0x20), pcVar2 != (char *)0x0)) ||
     ((*param_2 == '\0' || (pcVar2 = strchr(param_2,0x22), pcVar2 != (char *)0x0)))) {
    return 0;
  }
  pcVar2 = (char *)(param_1 + 0x24);
  bVar1 = FUN_00017394(pcVar2,(char *)(DAT_00018208 + 0x18176),param_2,param_3);
  if (!bVar1) {
    return 0;
  }
  __n = strlen(pcVar2);
  if (0xffffffef < __n) {
    uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar3);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_000181c6;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_24 = uVar4 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,pcVar2,__n);
LAB_000181c6:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar3 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar3;
}



/* 0001820c  FUN_0001820c */

undefined4 FUN_0001820c(int param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  undefined4 extraout_r3;
  uint uVar4;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  if ((((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
      (pcVar2 = strchr(param_2,0x20), pcVar2 != (char *)0x0)) ||
     ((*param_2 == '\0' || (pcVar2 = strchr(param_2,0x22), pcVar2 != (char *)0x0)))) {
    return 0;
  }
  pcVar2 = (char *)(param_1 + 0x24);
  bVar1 = FUN_00017394(pcVar2,(char *)(DAT_000182e0 + 0x1824e),param_2,extraout_r3);
  if (!bVar1) {
    return 0;
  }
  __n = strlen(pcVar2);
  if (0xffffffef < __n) {
    uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar3);
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n == 0) goto LAB_0001829e;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_24 = uVar4 + 1;
    local_20 = __n;
    local_1c = __dest;
  }
  memcpy(__dest,pcVar2,__n);
LAB_0001829e:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar3 = FUN_0001915a((int *)(param_1 + 4));
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return uVar3;
}



/* 000182e4  FUN_000182e4 */

undefined4 * FUN_000182e4(undefined4 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)param_1[1];
  *param_1 = DAT_00018324 + 0x182f8;
  if (pbVar3 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[2];
    pbVar2 = pbVar3;
    if (pbVar1 != pbVar3) {
      do {
        pbVar2 = pbVar1 + -0xc;
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
        }
        pbVar1 = pbVar2;
      } while (pbVar3 != pbVar2);
      pbVar2 = (byte *)param_1[1];
    }
    param_1[2] = pbVar3;
    __wrap__ZdlPv(pbVar2);
  }
  return param_1;
}



/* 00018328  FUN_00018328 */

void FUN_00018328(undefined4 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)param_1[1];
  *param_1 = DAT_00018370 + 0x1833c;
  if (pbVar3 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[2];
    pbVar2 = pbVar3;
    if (pbVar1 != pbVar3) {
      do {
        pbVar2 = pbVar1 + -0xc;
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
        }
        pbVar1 = pbVar2;
      } while (pbVar3 != pbVar2);
      pbVar2 = (byte *)param_1[1];
    }
    param_1[2] = pbVar3;
    __wrap__ZdlPv(pbVar2);
  }
  (*(code *)PTR___wrap__ZdlPv_0001aba4)(param_1);
  return;
}



/* 00018374  JNI_OnLoad */

undefined4 JNI_OnLoad(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000131b0((char *)(DAT_0001838c + 0x1837e),(char *)(DAT_00018390 + 0x18380),param_3,param_4);
  return 0x10006;
}



/* 00018394  FUN_00018394 */

undefined4 * FUN_00018394(undefined4 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int *local_14;
  
  (**(code **)(*(int *)param_1[0x9ce] + 0x10))((int *)param_1[0x9ce],&local_14,0);
  (**(code **)(*local_14 + 0x58))(local_14,param_1[0x9cf]);
  (**(code **)(*(int *)*param_1 + 8))();
  pbVar3 = (byte *)param_1[2];
  param_1[1] = *(int *)(DAT_0001840c + 0x183c6) + 8;
  if (pbVar3 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[3];
    pbVar2 = pbVar3;
    if (pbVar1 != pbVar3) {
      do {
        pbVar2 = pbVar1 + -0xc;
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
        }
        pbVar1 = pbVar2;
      } while (pbVar3 != pbVar2);
      pbVar2 = (byte *)param_1[2];
    }
    param_1[3] = pbVar3;
    __wrap__ZdlPv(pbVar2);
  }
  return param_1;
}



/* 00018410  src_PanelService__00018410 */

void src_PanelService__00018410(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 *puVar9;
  int *piVar10;
  basic_string abStack_1003c [8];
  undefined4 uStack_10034;
  uint auStack_10030 [3];
  undefined1 auStack_10024 [65540];
  
  piVar10 = *(int **)(DAT_000185d0 + 0x18428);
  iVar2 = *piVar10;
  iVar3 = __read_chk(param_1,auStack_10024,0x10000,0x10000);
  if ((iVar3 < 1) || (iVar3 == 0x10000)) {
    if (iVar3 == 0) {
      pcVar5 = (char *)(DAT_000185d4 + 0x184b6);
      pcVar8 = (char *)(DAT_000185d8 + 0x184b8);
      uVar7 = extraout_r3;
LAB_000184b6:
      FUN_000131b0(pcVar5,pcVar8,param_1,uVar7);
      uVar7 = extraout_r3_02;
    }
    else {
      piVar6 = (int *)__errno();
      if (*piVar6 == 0x68) {
        pcVar5 = (char *)(DAT_000185dc + 0x184ac);
        pcVar8 = (char *)(DAT_000185e0 + 0x184ae);
        uVar7 = extraout_r3_01;
        goto LAB_000184b6;
      }
      if (iVar3 == 0x10000) {
        FUN_0001318c((char *)(DAT_000185e4 + 0x1858a),(char *)(DAT_000185e8 + 0x1858c),
                     extraout_r2_00,extraout_r3_01);
        uVar7 = extraout_r3_06;
      }
      else {
        pcVar5 = strerror(*piVar6);
        FUN_0001318c((char *)(DAT_00018610 + 0x1859e),(char *)(DAT_00018614 + 0x185a0),pcVar5,
                     extraout_r3_07);
        uVar7 = extraout_r3_08;
      }
    }
    FUN_000131b0((char *)(DAT_00018618 + 0x184c6),(char *)(DAT_0001861c + 0x184c8),param_1,uVar7);
    if (param_3 != (undefined4 *)0x0) goto LAB_0001854c;
  }
  else {
    puVar9 = param_3 + 1;
    auStack_10024[iVar3] = 0;
    puVar4 = (undefined4 *)FUN_000167e2((int)puVar9);
    FUN_000188e0(puVar4,auStack_10024,iVar3);
    iVar3 = (**(code **)(*(int *)*param_3 + 4))((int *)*param_3,puVar9);
    auStack_10030[0] = 0;
    auStack_10030[1] = 0;
    auStack_10030[2] = 0;
    if (iVar3 == 1) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)auStack_10030);
    }
    else if (iVar3 == 2) {
      FUN_000131b0((char *)(DAT_000185ec + 0x18488),(char *)(DAT_000185f0 + 0x1848a),extraout_r2,
                   extraout_r3_00);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)auStack_10030);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)auStack_10030);
    }
    piVar6 = (int *)FUN_000167ec((int)puVar9);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(abStack_1003c);
    FUN_0001915a(piVar6);
    if (((byte)abStack_1003c[0] & 1) != 0) {
      __wrap__ZdlPv(uStack_10034);
    }
    puVar4 = (undefined4 *)FUN_000167ec((int)puVar9);
    bVar1 = src_SendContextImpl__00019188(puVar4,param_1);
    uVar7 = extraout_r3_03;
    if (!bVar1) {
      FUN_0001318c((char *)(DAT_00018600 + 0x18526),(char *)(DAT_00018604 + 0x18528),extraout_r2_01,
                   extraout_r3_03);
      uVar7 = extraout_r3_04;
    }
    if ((auStack_10030[0] & 1) != 0) {
      __wrap__ZdlPv(auStack_10030[2]);
      uVar7 = extraout_r3_05;
    }
    if (bVar1) {
      uVar7 = 1;
      goto LAB_0001855e;
    }
    FUN_000131b0((char *)(DAT_00018608 + 0x18548),(char *)(DAT_0001860c + 0x1854a),param_1,uVar7);
LAB_0001854c:
    FUN_00018394(param_3);
    __wrap__ZdlPv();
  }
  close(param_1);
  uVar7 = 0;
LAB_0001855e:
  if (*piVar10 == iVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}



/* 00018620  Java_com_oculus_vrshell_panelservice_PanelAppClient_nativeInitializePanelInstance */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Java_com_oculus_vrshell_panelservice_PanelAppClient_nativeInitializePanelInstance
               (int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_430;
  undefined4 uStack_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  char acStack_420 [1024];
  int local_20;
  
  piVar7 = *(int **)(_LAB_000187e4 + 0x18634);
  local_20 = *piVar7;
  pcVar6 = (char *)(_LAB_000187e8 + 0x18642);
  FUN_000131b0(pcVar6,(char *)(DAT_000187ec + 0x18648),param_3,param_4);
  FUN_000131b0(pcVar6,(char *)(DAT_000187f0 + 0x18654),extraout_r2,extraout_r3);
  local_428 = 0;
  uStack_424 = 0;
  local_430 = 0;
  uStack_42c = 0;
  (**(code **)*param_3)(param_3,&uStack_424,&local_428,&uStack_42c,&local_430);
  FUN_000131b0(pcVar6,(char *)(DAT_000187f4 + 0x1867a),extraout_r2_00,extraout_r3_00);
  puVar1 = (undefined4 *)__wrap__Znwj(0x2740);
  FUN_0001677c(puVar1 + 1);
  (**(code **)(*param_1 + 0x36c))(param_1,puVar1 + 0x9ce);
  uVar2 = (**(code **)(*param_1 + 0x54))(param_1,param_2);
  puVar1[0x9cf] = uVar2;
  uVar11 = 0x1248;
  *puVar1 = param_3;
  uVar2 = uStack_424;
  uVar8 = local_428;
  uVar9 = uStack_42c;
  uVar10 = local_430;
  uVar3 = FUN_00018824(acStack_420);
  if (uVar3 < 0x400) {
    iVar4 = __write_chk(param_5,acStack_420,uVar3 + 1,0x400,uVar2,uVar8,uVar9,uVar10,uVar11);
    if ((int)uVar3 < iVar4) {
      uVar2 = ALooper_forThread();
      iVar4 = ALooper_addFd(uVar2,param_5,0xfffffffe,9,DAT_00018810 + 0x18704,puVar1);
      if (iVar4 != 1) {
        FUN_000131b0((char *)(DAT_00018814 + 0x1871e),(char *)(DAT_00018818 + 0x18720),param_5,
                     *puVar1);
        FUN_00018394(puVar1);
        __wrap__ZdlPv();
        close(param_5);
      }
      FUN_000131b0((char *)(DAT_0001881c + 0x1873e),(char *)(DAT_00018820 + 0x18740),param_5,iVar4);
      goto LAB_00018780;
    }
    piVar5 = (int *)__errno();
    strerror(*piVar5);
    pcVar6 = (char *)(DAT_00018804 + 0x1875c);
    FUN_0001318c(pcVar6,(char *)(DAT_00018808 + 0x18760),iVar4,uVar3 + 1);
    FUN_0001318c(pcVar6,(char *)(DAT_0001880c + 0x1876e),param_5,extraout_r3_02);
  }
  else {
    FUN_0001318c((char *)(DAT_000187f8 + 0x186d8),(char *)(DAT_000187fc + 0x186da),extraout_r2_01,
                 extraout_r3_01);
  }
  FUN_00018394(puVar1);
  __wrap__ZdlPv();
  close(param_5);
LAB_00018780:
  if (*piVar7 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00018824  FUN_00018824 */

void FUN_00018824(char *param_1)

{
  vsnprintf(param_1,0x400,(char *)(DAT_0001883c + 0x18836),&stack0x00000000);
  return;
}



/* 00018840  FUN_00018840 */

int * FUN_00018840(int *param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint auStack_1c [2];
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x3f800000;
  if (param_3 != 0) {
    iVar1 = param_3 << 4;
    do {
      FUN_00018bbc(auStack_1c,param_1,param_2,(int)param_2);
      iVar1 = iVar1 + -0x10;
      param_2 = param_2 + 0x10;
    } while (iVar1 != 0);
  }
  return param_1;
}



/* 000188de  FUN_000188de */

void FUN_000188de(void)

{
  return;
}



/* 000188e0  FUN_000188e0 */

void FUN_000188e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[2] = param_3;
  *param_1 = param_2;
  param_1[1] = 0;
  return;
}



/* 00018ba8  FUN_00018ba8 */

undefined4 FUN_00018ba8(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar1;
}



/* 00018bb4  FUN_00018bb4 */

undefined4 FUN_00018bb4(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* 00018bb8  FUN_00018bb8 */

undefined4 FUN_00018bb8(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* 00018bbc  FUN_00018bbc */

void FUN_00018bbc(uint *param_1,int *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  size_t __n;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  float extraout_r0;
  int *piVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar7;
  uint uVar8;
  uint *unaff_r6;
  byte *pbVar9;
  byte *__s2;
  bool bVar10;
  float fVar11;
  uint local_28;
  
  uVar8 = *(uint *)(param_3 + 4);
  pbVar9 = *(byte **)(param_3 + 8);
  uVar6 = uVar8;
  __n = uVar8;
  __s2 = pbVar9;
  if ((*param_3 & 1) == 0) {
    uVar8 = (uint)(*param_3 >> 1);
    pbVar9 = param_3 + 1;
    uVar6 = uVar8;
    __n = uVar8;
    __s2 = pbVar9;
  }
  for (; 3 < uVar8; uVar8 = uVar8 - 4) {
    unaff_r6 = (uint *)((*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
    pbVar9 = pbVar9 + 4;
    uVar6 = uVar6 * 0x5bd1e995 ^ (uint)unaff_r6;
  }
  if (uVar8 == 1) {
LAB_00018c24:
    uVar6 = (uVar6 ^ *pbVar9) * 0x5bd1e995;
  }
  else {
    if (uVar8 == 2) {
LAB_00018c1e:
      uVar6 = uVar6 ^ (uint)pbVar9[1] << 8;
      goto LAB_00018c24;
    }
    if (uVar8 == 3) {
      uVar6 = uVar6 ^ (uint)pbVar9[2] << 0x10;
      goto LAB_00018c1e;
    }
  }
  uVar7 = param_2[1];
  uVar8 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  uVar8 = uVar8 ^ uVar8 >> 0xf;
  if (uVar7 != 0) {
    uVar6 = uVar7 - (uVar7 >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 < 2) {
      local_28 = uVar8 & uVar7 - 1;
    }
    else {
      local_28 = uVar8;
      if (uVar7 <= uVar8) {
        FUN_00019414(uVar8,uVar7);
        local_28 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + local_28 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r6 = (uint *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r6 != (uint *)0x0) {
      if (uVar6 < 2) {
        do {
          uVar6 = unaff_r6[1];
          bVar10 = uVar6 != uVar8;
          if (bVar10) {
            uVar6 = uVar6 & uVar7 - 1;
          }
          if (bVar10 && uVar6 != local_28) break;
          bVar1 = (byte)unaff_r6[2];
          sVar4 = unaff_r6[3];
          if ((bVar1 & 1) == 0) {
            sVar4 = (size_t)(bVar1 >> 1);
          }
          if (sVar4 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) {
LAB_00018e78:
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = (uint)unaff_r6;
                return;
              }
              uVar6 = 0;
              while (*(byte *)((int)unaff_r6 + uVar6 + 9) == __s2[uVar6]) {
                uVar6 = uVar6 + 1;
                if (bVar1 >> 1 == uVar6) goto LAB_00018e78;
              }
            }
            else if ((__n == 0) || (iVar3 = memcmp((void *)unaff_r6[4],__s2,__n), iVar3 == 0))
            goto LAB_00018e78;
          }
          unaff_r6 = (uint *)*unaff_r6;
        } while (unaff_r6 != (uint *)0x0);
      }
      else {
        do {
          uVar6 = unaff_r6[1];
          if (uVar6 != uVar8) {
            if (uVar7 <= uVar6) {
              FUN_00019414(uVar6,uVar7);
              uVar6 = extraout_r1_01;
            }
            if (uVar6 != local_28) break;
          }
          bVar1 = (byte)unaff_r6[2];
          sVar4 = unaff_r6[3];
          if ((bVar1 & 1) == 0) {
            sVar4 = (size_t)(bVar1 >> 1);
          }
          if (sVar4 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_00018e78;
              uVar6 = 0;
              while (*(byte *)((int)unaff_r6 + uVar6 + 9) == __s2[uVar6]) {
                uVar6 = uVar6 + 1;
                if (bVar1 >> 1 == uVar6) goto LAB_00018e78;
              }
            }
            else if ((__n == 0) || (iVar3 = memcmp((void *)unaff_r6[4],__s2,__n), iVar3 == 0))
            goto LAB_00018e78;
          }
          unaff_r6 = (uint *)*unaff_r6;
        } while (unaff_r6 != (uint *)0x0);
      }
    }
  }
  piVar2 = (int *)__wrap__Znwj(0x18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(piVar2 + 2));
  iVar3 = param_2[3];
  fVar11 = (float)param_2[4];
  *piVar2 = 0;
  piVar2[1] = uVar8;
  piVar2[5] = *(int *)(param_4 + 0xc);
  if ((uVar7 == 0) || ((int)((uint)(fVar11 * (float)uVar7 < (float)(iVar3 + 1)) << 0x1f) < 0)) {
    if (uVar7 < 3) {
      uVar6 = 1;
    }
    else {
      uVar6 = uVar7 & uVar7 - 1;
      if (uVar6 != 0) {
        uVar6 = 1;
      }
    }
    ceilf((float)(iVar3 + 1) / fVar11);
    uVar6 = uVar6 | uVar7 << 1;
    uVar7 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar6 < uVar7) {
      uVar6 = uVar7;
    }
    FUN_0001622e(param_2,uVar6);
    uVar7 = param_2[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      local_28 = uVar8 & uVar7 - 1;
    }
    else {
      local_28 = uVar8;
      if (uVar7 <= uVar8) {
        FUN_00019414(uVar8,uVar7);
        local_28 = extraout_r1_00;
      }
    }
  }
  iVar3 = *param_2;
  piVar5 = *(int **)(iVar3 + local_28 * 4);
  if (piVar5 == (int *)0x0) {
    piVar5 = param_2 + 2;
    *piVar2 = *piVar5;
    *piVar5 = (int)piVar2;
    *(int **)(iVar3 + local_28 * 4) = piVar5;
    if (*piVar2 == 0) goto LAB_00018e9e;
    uVar8 = *(uint *)(*piVar2 + 4);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      FUN_00019414(uVar8,uVar7);
      uVar8 = extraout_r1_02;
    }
    piVar5 = (int *)(*param_2 + uVar8 * 4);
  }
  else {
    *piVar2 = *piVar5;
  }
  *piVar5 = (int)piVar2;
LAB_00018e9e:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (uint)piVar2;
  return;
}



/* 00018ed8  _INIT_0 */

void _INIT_0(void)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_98 [8];
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 local_84;
  undefined8 *local_80;
  undefined4 local_7c;
  byte local_78;
  undefined7 local_77;
  undefined1 uStack_70;
  undefined2 uStack_6f;
  undefined1 uStack_6d;
  undefined4 local_6c;
  byte local_68;
  undefined7 local_67;
  undefined1 uStack_60;
  undefined2 uStack_5f;
  undefined1 uStack_5d;
  undefined4 local_5c;
  byte local_58;
  undefined7 local_57;
  undefined1 uStack_50;
  undefined2 uStack_4f;
  undefined1 uStack_4d;
  undefined4 local_4c;
  byte local_48;
  undefined4 local_47;
  undefined4 local_40;
  undefined4 local_3c;
  byte local_38;
  undefined4 local_37;
  undefined4 local_33;
  undefined1 local_2f;
  undefined2 uStack_2e;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined8 *local_20;
  undefined4 local_1c;
  
  local_98[0] = 10;
  local_98[1] = 0x69;
  local_98[2] = 0x6e;
  local_98[3] = 0x70;
  local_98[4] = 0x75;
  local_8c = 2;
  local_98[5] = 0x74;
  local_98[6] = 0;
  local_80 = (undefined8 *)__wrap__Znwj(0x10);
  iVar1 = DAT_00019138;
  puVar2 = (undefined8 *)(DAT_00019130 + 0x18f18);
  uVar5 = *(undefined8 *)(DAT_0001912c + 0x18f14);
  puVar4 = (undefined8 *)(DAT_00019134 + 0x18f22);
  *(undefined4 *)(local_80 + 1) = 0x7475706e;
  *local_80 = uVar5;
  *(undefined1 *)((int)local_80 + 0xc) = 0;
  local_78 = 0x14;
  local_68 = 0x14;
  local_58 = 0x14;
  local_5c = 8;
  local_4c = 9;
  local_48 = 6;
  local_47 = 0x6b736f;
  uStack_6f = 0x656d;
  local_3c = 5;
  local_84 = 0xc;
  local_88 = 0x11;
  local_37 = 0x70656564;
  local_77 = (undefined7)*puVar4;
  uStack_70 = (undefined1)((ulonglong)*puVar4 >> 0x38);
  local_7c = 3;
  local_67 = (undefined7)*puVar2;
  uStack_60 = (undefined1)((ulonglong)*puVar2 >> 0x38);
  uStack_5f = 0x646e;
  local_6c = 4;
  uStack_6d = 0;
  local_57 = (undefined7)*(undefined8 *)(iVar1 + 0x18f2e);
  uStack_50 = (undefined1)((ulonglong)*(undefined8 *)(iVar1 + 0x18f2e) >> 0x38);
  uStack_4f = 0x646e;
  uStack_5d = 0;
  uStack_4d = 0;
  local_2c = 10;
  local_2f = 0;
  local_33 = 0x6b6e694c;
  local_38 = 0x10;
  local_20 = (undefined8 *)__wrap__Znwj(0x20);
  uVar5 = *(undefined8 *)(DAT_0001913c + 0x18fda);
  uVar6 = *(undefined8 *)(DAT_0001913c + 0x18fe2);
  piVar3 = (int *)(DAT_00019140 + 0x18fe6);
  *(undefined2 *)(local_20 + 2) = 0x746c;
  *local_20 = uVar5;
  local_20[1] = uVar6;
  local_24 = 0x12;
  *(undefined1 *)((int)local_20 + 0x12) = 0;
  local_28 = 0x21;
  local_1c = 0xb;
  FUN_00018840(piVar3,local_98,8);
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_2e,CONCAT11(local_2f,local_33._3_1_)));
  }
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_4d,CONCAT21(uStack_4f,uStack_50)));
  }
  if ((local_68 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_5d,CONCAT21(uStack_5f,uStack_60)));
  }
  if ((local_78 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_6d,CONCAT21(uStack_6f,uStack_70)));
  }
  if ((local_88 & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  if ((local_98[0] & 1) != 0) {
    __wrap__ZdlPv(local_90);
  }
  __cxa_atexit(DAT_00019144 + 0x1907c,DAT_00019148 + 0x1907e,DAT_0001914c + 0x19080);
  return;
}



/* 00019150  FUN_00019150 */

void FUN_00019150(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* 0001915a  FUN_0001915a */

undefined4 FUN_0001915a(int *param_1)

{
  basic_string *pbVar1;
  
  pbVar1 = (basic_string *)param_1[1];
  if (pbVar1 != (basic_string *)param_1[2]) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(pbVar1);
    param_1[1] = (int)(pbVar1 + 0xc);
    return 1;
  }
  FUN_000192f4(param_1);
  return 1;
}



/* 00019188  src_SendContextImpl__00019188 */

bool src_SendContextImpl__00019188(undefined4 *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  void *__buf;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  void *__dest;
  size_t __n;
  int iVar8;
  bool bVar9;
  
  pbVar5 = (byte *)*param_1;
  pbVar6 = (byte *)param_1[1];
  uVar7 = ((int)pbVar6 - (int)pbVar5 >> 2) * -0x55555555;
  pbVar2 = pbVar5;
  if ((int)pbVar6 - (int)pbVar5 != 0) {
    do {
      bVar1 = *pbVar2;
      bVar9 = (bVar1 & 1) == 0;
      if (bVar9) {
        bVar1 = bVar1 >> 1;
      }
      uVar4 = (uint)bVar1;
      if (!bVar9) {
        uVar4 = *(uint *)(pbVar2 + 4);
      }
      pbVar2 = pbVar2 + 0xc;
      uVar7 = uVar7 + uVar4;
    } while (pbVar6 != pbVar2);
  }
  if (0x20000 < uVar7) {
    FUN_0001318c((char *)(DAT_000192e4 + 0x191d2),(char *)(DAT_000192e8 + 0x191d4),uVar7,0x20000);
    pbVar5 = (byte *)*param_1;
    pbVar2 = (byte *)param_1[1];
    while (pbVar6 = pbVar2, pbVar6 != pbVar5) {
      pbVar2 = pbVar6 + -0xc;
      if ((*pbVar2 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar6 + -4));
      }
    }
    param_1[1] = pbVar5;
    return false;
  }
  if (uVar7 == 0) {
    iVar8 = 0;
    __buf = (void *)0x0;
  }
  else {
    __buf = (void *)__wrap__Znwj(uVar7);
    FUN_0001940c(__buf,uVar7);
    iVar8 = (int)__buf + uVar7;
  }
  __dest = __buf;
  if (pbVar5 != pbVar6) {
    do {
      if ((*pbVar5 & 1) == 0) {
        uVar7 = (uint)(*pbVar5 >> 1);
        pbVar2 = pbVar5 + 1;
      }
      else {
        uVar7 = *(uint *)(pbVar5 + 4);
        pbVar2 = *(byte **)(pbVar5 + 8);
      }
      memcpy(__dest,pbVar2,uVar7 + 1);
      bVar1 = *pbVar5;
      bVar9 = (bVar1 & 1) == 0;
      if (bVar9) {
        bVar1 = bVar1 >> 1;
      }
      uVar7 = (uint)bVar1;
      if (!bVar9) {
        uVar7 = *(uint *)(pbVar5 + 4);
      }
      pbVar5 = pbVar5 + 0xc;
      __dest = (void *)((int)__dest + uVar7 + 1);
    } while (pbVar6 != pbVar5);
    pbVar6 = (byte *)*param_1;
    pbVar2 = (byte *)param_1[1];
    while (pbVar5 = pbVar2, pbVar5 != pbVar6) {
      pbVar2 = pbVar5 + -0xc;
      if ((*pbVar2 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -4));
      }
    }
  }
  __n = iVar8 - (int)__buf;
  param_1[1] = pbVar6;
  uVar7 = write(param_2,__buf,__n);
  if (0x7fffffff < uVar7 || uVar7 != __n) {
    piVar3 = (int *)__errno();
    strerror(*piVar3);
    FUN_0001318c((char *)(DAT_000192ec + 0x192b0),(char *)(DAT_000192f0 + 0x192b2),uVar7,__n);
  }
  if (__buf != (void *)0x0) {
    __wrap__ZdlPv(__buf);
  }
  return uVar7 < 0x80000000 && uVar7 == __n;
}



/* 000192f4  FUN_000192f4 */

void FUN_000192f4(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined8 uVar8;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  uVar7 = iVar2 * -0x55555555 + 1;
  if (0x15555555 < uVar7) {
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_000193dc:
                    /* WARNING: Subroutine does not return */
    FUN_00015af8();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar7 <= (uint)(iVar3 * 0x55555556)) {
    uVar7 = iVar3 * 0x55555556;
  }
  if (0xaaaaaa9 < (uint)(iVar3 * -0x55555555)) {
    uVar7 = 0x15555555;
  }
  if (uVar7 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x15555555 < uVar7) goto LAB_000193dc;
    iVar3 = __wrap__Znwj(uVar7 * 0xc);
  }
  iVar2 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)(iVar3 + iVar2 * 4));
  pbVar6 = (byte *)*param_1;
  pbVar5 = (byte *)param_1[1];
  iVar4 = iVar2 + 0xc;
  iVar3 = iVar3 + uVar7 * 0xc;
  if (pbVar5 == pbVar6) {
    *param_1 = iVar2;
    param_1[1] = iVar4;
    param_1[2] = iVar3;
  }
  else {
    do {
      uVar8 = *(undefined8 *)(pbVar5 + -0xc);
      *(undefined4 *)(iVar2 + -4) = *(undefined4 *)(pbVar5 + -4);
      *(undefined8 *)(iVar2 + -0xc) = uVar8;
      iVar2 = iVar2 + -0xc;
      pbVar5[-0xffffffff0000000c] = 0;
      pbVar5[-0xffffffff0000000b] = 0;
      pbVar5[-0xffffffff0000000a] = 0;
      pbVar5[-0xffffffff00000009] = 0;
      pbVar5[-0xffffffff00000008] = 0;
      pbVar5[-0xffffffff00000007] = 0;
      pbVar5[-0xffffffff00000006] = 0;
      pbVar5[-0xffffffff00000005] = 0;
      pbVar5[-0xffffffff00000004] = 0;
      pbVar5[-0xffffffff00000003] = 0;
      pbVar5[-0xffffffff00000002] = 0;
      pbVar5[-0xffffffff00000001] = 0;
      pbVar5 = pbVar5 + -0xc;
    } while (pbVar6 != pbVar5);
    pbVar6 = (byte *)*param_1;
    pbVar5 = (byte *)param_1[1];
    *param_1 = iVar2;
    param_1[1] = iVar4;
    param_1[2] = iVar3;
    while (pbVar1 = pbVar5, pbVar1 != pbVar6) {
      pbVar5 = pbVar1 + -0xc;
      if ((*pbVar5 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
  }
  if (pbVar6 == (byte *)0x0) {
    return;
  }
  (*(code *)PTR___wrap__ZdlPv_0001aba4)(pbVar6);
  return;
}



/* 000193fc  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* 0001940c  FUN_0001940c */

void FUN_0001940c(void *param_1,size_t param_2)

{
  (*DAT_0001ac38)(param_1,0,param_2);
  return;
}



/* 00019414  FUN_00019414 */

void FUN_00019414(uint param_1,uint param_2)

{
  uint local_8;
  
  FUN_00019424(param_1,param_2,&local_8);
  return;
}



/* 00019424  FUN_00019424 */

uint FUN_00019424(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x00019454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&UNK_00019609 + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return uVar1;
    }
    *param_3 = param_1;
    return 0;
  }
  *param_3 = 0;
  return param_1;
}



/* 00019644  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* 00019690  __cxa_atexit */

void __cxa_atexit(void)

{
  (*(code *)PTR___cxa_atexit_0001ab7c)();
  return;
}



/* 000196b0  strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strlen_0001ab84)(__s);
  return sVar1;
}



/* 000196c0  vsnprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vsnprintf_0001ab88)(__s);
  return iVar1;
}



/* 000196d0  __android_log_vprint */

void __android_log_vprint(void)

{
  (*(code *)PTR___android_log_vprint_0001ab8c)();
  return;
}



/* 000196e0  malloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_0001ab90)(__size);
  return pvVar1;
}



/* 000196f0  __android_log_write */

void __android_log_write(void)

{
  (*(code *)PTR___android_log_write_0001ab94)();
  return;
}



/* 00019700  free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_0001ab98)(__ptr);
  return;
}



/* 00019710  __stack_chk_fail */

void __stack_chk_fail(void)

{
  (*(code *)PTR___stack_chk_fail_0001ab9c)();
  return;
}



/* 00019720  __android_log_assert */

void __android_log_assert(void)

{
  (*(code *)PTR___android_log_assert_0001aba0)();
  return;
}



/* 00019730  __wrap__ZdlPv */

void __wrap__ZdlPv(void)

{
  (*(code *)PTR___wrap__ZdlPv_0001aba4)();
  return;
}



/* 00019740  __wrap__Unwind_Resume */

void __wrap__Unwind_Resume(void)

{
  (*(code *)PTR___wrap__Unwind_Resume_0001aba8)();
  return;
}



/* 00019760  __wrap__Znwj */

void __wrap__Znwj(void)

{
  (*(code *)PTR___wrap__Znwj_0001abb0)();
  return;
}



/* 00019770  __throw_length_error */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__basic_string_common<true>::__throw_length_error(void)

{
  (*(code *)PTR___throw_length_error_0001abb4)();
  return;
}



/* 00019780  compare */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     compare(uint param_1,uint param_2,char *param_3,uint param_4)

{
  (*(code *)PTR_compare_0001abb8)(param_1);
  return;
}



/* 00019790  basic_string */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     basic_string(basic_string *param_1)

{
  (*(code *)PTR_basic_string_0001abbc)(param_1);
  return;
}



/* 000197a0  append */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     append(char *param_1)

{
  (*(code *)PTR_append_0001abc0)(param_1);
  return;
}



/* 000197b0  __wrap___cxa_begin_catch */

void __wrap___cxa_begin_catch(void)

{
  (*(code *)PTR___wrap___cxa_begin_catch_0001abc4)();
  return;
}



/* 000197c0  __wrap__ZSt9terminatev */

void __wrap__ZSt9terminatev(void)

{
  (*(code *)PTR___wrap__ZSt9terminatev_0001abc8)();
  return;
}



/* 000197d0  _Exit */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _Exit(int __status)

{
  (*(code *)PTR__Exit_0001abcc)(__status);
  return;
}



/* 000197e0  __wrap___cxa_allocate_exception */

void __wrap___cxa_allocate_exception(void)

{
  (*(code *)PTR___wrap___cxa_allocate_exception_0001abd0)();
  return;
}



/* 000197f0  __wrap___cxa_throw */

void __wrap___cxa_throw(void)

{
  (*(code *)PTR___wrap___cxa_throw_0001abd4)();
  return;
}



/* 00019800  __wrap___cxa_free_exception */

void __wrap___cxa_free_exception(void)

{
  (*(code *)PTR___wrap___cxa_free_exception_0001abd8)();
  return;
}



/* 00019810  __wrap__ZNSt11logic_errorC2EPKc */

void __wrap__ZNSt11logic_errorC2EPKc(void)

{
  (*(code *)PTR___wrap__ZNSt11logic_errorC2EPKc_0001abdc)();
  return;
}



/* 00019820  __throw_length_error */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__vector_base_common<true>::__throw_length_error(void)

{
  (*(code *)PTR___throw_length_error_0001abe0)();
  return;
}



/* 00019830  memcmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_memcmp_0001abe4)(__s1);
  return iVar1;
}



/* 00019840  ceilf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ceilf(float __x)

{
  float fVar1;
  
  fVar1 = (float)(*(code *)PTR_ceilf_0001abe8)();
  return fVar1;
}



/* 00019850  __next_prime */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__next_prime(uint param_1)

{
  (*(code *)PTR___next_prime_0001abec)(param_1);
  return;
}



/* 00019860  sscanf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_sscanf_0001abf0)(__s);
  return iVar1;
}



/* 00019870  __strlen_chk */

void __strlen_chk(void)

{
  (*(code *)PTR___strlen_chk_0001abf4)();
  return;
}



/* 00019880  strcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcpy_0001abf8)(__dest);
  return pcVar1;
}



/* 00019890  memchr */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memchr(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memchr_0001abfc)(__s);
  return pvVar1;
}



/* 000198a0  basic_string */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     basic_string(basic_string *param_1,uint param_2,uint param_3,allocator *param_4)

{
  (*(code *)PTR_basic_string_0001ac00)(param_1);
  return;
}



/* 000198b0  erase */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     erase(uint param_1,uint param_2)

{
  (*(code *)PTR_erase_0001ac04)(param_1);
  return;
}



/* 000198c0  strchr */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strchr_0001ac08)(__s);
  return pcVar1;
}



/* 000198d0  strcat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strcat_0001ac0c)(__dest);
  return pcVar1;
}



/* 000198e0  __read_chk */

void __read_chk(void)

{
  (*(code *)PTR___read_chk_0001ac10)();
  return;
}



/* 000198f0  assign */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     assign(char *param_1)

{
  (*(code *)PTR_assign_0001ac14)(param_1);
  return;
}



/* 00019900  __errno */

void __errno(void)

{
  (*(code *)PTR___errno_0001ac18)();
  return;
}



/* 00019910  close */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_0001ac1c)(__fd);
  return iVar1;
}



/* 00019920  strerror */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strerror_0001ac20)(__errnum);
  return pcVar1;
}



/* 00019930  __write_chk */

void __write_chk(void)

{
  (*(code *)PTR___write_chk_0001ac24)();
  return;
}



/* 00019940  ALooper_forThread */

void ALooper_forThread(void)

{
  (*(code *)PTR_ALooper_forThread_0001ac28)();
  return;
}



/* 00019950  ALooper_addFd */

void ALooper_addFd(void)

{
  (*(code *)PTR_ALooper_addFd_0001ac2c)();
  return;
}



/* 00019960  write */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_write_0001ac30)(__fd);
  return sVar1;
}



/* 00019970  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memcpy_0001ac34)(__dest);
  return pvVar1;
}



/* 0001c000  __cxa_atexit */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c004  __cxa_finalize */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c008  __register_atfork */

/* WARNING: Control flow encountered bad instruction data */

void __register_atfork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c00c  _Exit */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _Exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c010  compare */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     compare(uint param_1,uint param_2,char *param_3,uint param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c014  __throw_length_error */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__vector_base_common<true>::__throw_length_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c018  __throw_length_error */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__basic_string_common<true>::__throw_length_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c01c  __next_prime */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__next_prime(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c020  append */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     append(char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c024  basic_string */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     basic_string(basic_string *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c028  __android_log_assert */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_assert(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c02c  __android_log_vprint */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_vprint(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c030  __android_log_write */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_write(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c034  __stack_chk_fail */

/* WARNING: Control flow encountered bad instruction data */

void __stack_chk_fail(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c03c  ceilf */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ceilf(float __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c040  free */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c044  malloc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c048  memcmp */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c04c  strlen */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c050  vsnprintf */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c054  erase */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     erase(uint param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c058  basic_string */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     basic_string(basic_string *param_1,uint param_2,uint param_3,allocator *param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c05c  __strlen_chk */

/* WARNING: Control flow encountered bad instruction data */

void __strlen_chk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c060  memchr */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memchr(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c064  sscanf */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c068  strcat */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c06c  strchr */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c070  strcpy */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c074  ALooper_addFd */

/* WARNING: Control flow encountered bad instruction data */

void ALooper_addFd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c078  ALooper_forThread */

/* WARNING: Control flow encountered bad instruction data */

void ALooper_forThread(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c07c  assign */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
     assign(char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c080  __errno */

/* WARNING: Control flow encountered bad instruction data */

void __errno(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c084  __read_chk */

/* WARNING: Control flow encountered bad instruction data */

void __read_chk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c088  __write_chk */

/* WARNING: Control flow encountered bad instruction data */

void __write_chk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c08c  close */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c090  strerror */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c094  write */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c09c  __wrap___cxa_begin_catch */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c0a8  __wrap___cxa_allocate_exception */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_allocate_exception(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c0ac  __wrap__ZdlPv */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZdlPv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c0b4  __wrap___gxx_personality_v0 */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c0b8  __wrap__Unwind_Resume */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Unwind_Resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c0bc  __wrap___cxa_throw */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_throw(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c0c0  __wrap___cxa_free_exception */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_free_exception(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c0c4  __wrap__Znwj */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Znwj(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c0c8  __wrap__ZSt9terminatev */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZSt9terminatev(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c0cc  __wrap__ZNSt11logic_errorC2EPKc */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZNSt11logic_errorC2EPKc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c0d0  __wrap__ZNSt12length_errorD1Ev */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZNSt12length_errorD1Ev(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c0d4  memcpy */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001c0d8  memset */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



