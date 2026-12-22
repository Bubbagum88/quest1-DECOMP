// unsorted part 89 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0055686c  FUN_0055686c  [none]
//   00556cf8  FUN_00556cf8  [none]
//   00556dea  FUN_00556dea  [none]
//   00556eae  FUN_00556eae  [none]
//   00556f64  FUN_00556f64  [none]
//   005571e0  FUN_005571e0  [none]
//   00557304  FUN_00557304  [none]
//   005575e0  FUN_005575e0  [none]
//   0055779c  FUN_0055779c  [none]
//   0055787c  FUN_0055787c  [none]
//   00557a30  FUN_00557a30  [none]
//   00557b00  FUN_00557b00  [none]
//   00557ba4  FUN_00557ba4  [none]
//   00557d14  FUN_00557d14  [none]
//   00557de8  FUN_00557de8  [none]
//   00557ed0  FUN_00557ed0  [none]
//   00557f34  FUN_00557f34  [none]
//   00558124  FUN_00558124  [none]
//   005582b0  FUN_005582b0  [none]
//   00558320  FUN_00558320  [none]
//   00558368  FUN_00558368  [none]
//   005583e0  FUN_005583e0  [none]
//   005583e8  FUN_005583e8  [none]
//   00558490  FUN_00558490  [none]
//   005588c4  FUN_005588c4  [none]
//   0055896c  FUN_0055896c  [none]
//   00558994  FUN_00558994  [none]
//   00558a5c  FUN_00558a5c  [none]
//   00558a86  FUN_00558a86  [none]
//   00558aac  FUN_00558aac  [none]
//   00558b44  FUN_00558b44  [none]
//   00558bdc  FUN_00558bdc  [none]
//   00558c0c  FUN_00558c0c  [none]
//   00558f24  FUN_00558f24  [none]
//   00558f70  FUN_00558f70  [none]
//   00558fa4  FUN_00558fa4  [none]
//   00559040  FUN_00559040  [none]
//   005591b8  FUN_005591b8  [none]
//   00559214  FUN_00559214  [none]
//   005592dc  FUN_005592dc  [none]
//   005593a0  FUN_005593a0  [none]
//   005593e0  FUN_005593e0  [none]
//   005594b4  FUN_005594b4  [none]
//   00559534  FUN_00559534  [none]
//   005595a0  FUN_005595a0  [none]
//   0055960c  FUN_0055960c  [none]
//   0055966c  FUN_0055966c  [none]
//   00559704  FUN_00559704  [none]
//   00559724  FUN_00559724  [none]
//   00559734  FUN_00559734  [none]
//   0055974c  FUN_0055974c  [none]
//   00559ae4  FUN_00559ae4  [none]
//   00559ce8  FUN_00559ce8  [none]
//   00559ddc  FUN_00559ddc  [none]
//   00559e70  FUN_00559e70  [none]
//   0055b4a8  FUN_0055b4a8  [none]
//   0055b544  FUN_0055b544  [none]
//   0055b590  FUN_0055b590  [none]
//   0055ba90  FUN_0055ba90  [none]
//   0055bf74  FUN_0055bf74  [none]
//   0055bf7c  FUN_0055bf7c  [none]
//   0055bf88  FUN_0055bf88  [none]
//   0055c1f0  FUN_0055c1f0  [none]
//   0055c330  FUN_0055c330  [none]
//   0055c718  FUN_0055c718  [none]
//   0055c9fe  FUN_0055c9fe  [none]
//   0055cb40  FUN_0055cb40  [none]
//   0055cce0  FUN_0055cce0  [none]
//   0055d210  FUN_0055d210  [none]

// ==== 0055686c  FUN_0055686c  size=1036

/* WARNING: Type propagation algorithm not settling */

void FUN_0055686c(int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  time_t local_8c;
  tm tStack_88;
  char acStack_5a [50];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (*(int *)(param_2 + 0x20) == 0) {
    puVar15 = *(undefined4 **)(param_2 + 0x14);
    for (puVar11 = (undefined4 *)*puVar15; puVar11 != (void *)0x0; puVar11 = (undefined4 *)*puVar11)
    {
      iVar4 = strcasecmp((char *)puVar11[2],"Proxy-Connection");
      if (iVar4 == 0) {
        puVar1 = (undefined4 *)*puVar11;
        if ((undefined4 *)*puVar11 == (undefined4 *)0x0) {
          puVar1 = puVar15;
        }
        puVar1[1] = puVar11[1];
        *(undefined4 *)puVar11[1] = *puVar11;
        free((void *)puVar11[2]);
        free((void *)puVar11[3]);
        free(puVar11);
        uVar5 = *(uint *)(param_2 + 0x24);
        goto joined_r0x00556978;
      }
    }
    uVar5 = *(uint *)(param_2 + 0x24);
joined_r0x00556978:
    if (uVar5 < 3) {
      uVar13 = *(undefined4 *)(&DAT_005902e0 + uVar5 * 4);
    }
    else {
      uVar13 = 0;
    }
    iVar4 = (int)*(char *)(param_2 + 0x2c);
    iVar10 = (int)*(char *)(param_2 + 0x2d);
    FUN_0055500e(*(undefined4 *)(param_1 + 0xa0),"%s %s HTTP/%d.%d\r\n",uVar13,
                 *(undefined4 *)(param_2 + 0x28),iVar4,iVar10);
    if (*(int *)(param_2 + 0x24) == 1) {
      for (piVar12 = (int *)**(int **)(param_2 + 0x14); piVar12 != (int *)0x0;
          piVar12 = (int *)*piVar12) {
        iVar6 = strcasecmp((char *)piVar12[2],"Content-Length");
        if (iVar6 == 0) {
          if (piVar12[3] != 0) goto LAB_00556bd8;
          break;
        }
      }
      FUN_00556580(acStack_5a,0xc,"%ld",*(undefined4 *)(*(int *)(param_2 + 0x4c) + 0x10));
      FUN_0055779c(*(undefined4 *)(param_2 + 0x14),"Content-Length",acStack_5a);
      piVar12 = (int *)**(int **)(param_2 + 0x14);
      goto joined_r0x005569f4;
    }
  }
  else {
    for (piVar12 = (int *)**(int **)(param_2 + 0x10); piVar12 != (int *)0x0;
        piVar12 = (int *)*piVar12) {
      iVar4 = strcasecmp((char *)piVar12[2],"Connection");
      if (iVar4 == 0) {
        if ((char *)piVar12[3] != (char *)0x0) {
          iVar4 = strncasecmp((char *)piVar12[3],"keep-alive",10);
          bVar2 = iVar4 == 0;
          goto LAB_005568f4;
        }
        break;
      }
    }
    bVar2 = false;
LAB_005568f4:
    iVar4 = *(int *)(param_2 + 0x30);
    iVar10 = *(int *)(param_2 + 0x34);
    FUN_0055500e(*(undefined4 *)(param_1 + 0xa0),"HTTP/%d.%d %d %s\r\n",
                 (int)*(char *)(param_2 + 0x2c),(int)*(char *)(param_2 + 0x2d),iVar4,iVar10);
    if (*(char *)(param_2 + 0x2c) == '\x01') {
      cVar3 = *(char *)(param_2 + 0x2d);
      if (cVar3 == '\x01') {
        piVar14 = *(int **)(param_2 + 0x14);
        piVar9 = (int *)*piVar14;
        for (piVar12 = piVar9; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          iVar6 = strcasecmp((char *)piVar12[2],"Date");
          if (iVar6 == 0) {
            if (piVar12[3] != 0) goto LAB_00556a62;
            break;
          }
        }
        local_8c = time((time_t *)0x0);
        gmtime_r(&local_8c,&tStack_88);
        sVar7 = strftime(acStack_5a,0x32,"%a, %d %b %Y %H:%M:%S GMT",&tStack_88);
        if (sVar7 != 0) {
          FUN_0055779c(piVar14,&DAT_0009b12c,acStack_5a);
        }
        cVar3 = *(char *)(param_2 + 0x2d);
      }
      if ((bVar2) && (cVar3 == '\0')) {
        FUN_0055779c(*(undefined4 *)(param_2 + 0x14),"Connection","keep-alive");
        cVar3 = *(char *)(param_2 + 0x2d);
      }
      if ((bVar2) || (cVar3 == '\x01')) {
        piVar14 = *(int **)(param_2 + 0x14);
        piVar9 = (int *)*piVar14;
LAB_00556a62:
        uVar13 = *(undefined4 *)(*(int *)(param_2 + 0x4c) + 0x10);
        piVar12 = piVar9;
        if (piVar9 != (int *)0x0) {
          do {
            iVar6 = strcasecmp((char *)piVar12[2],"Transfer-Encoding");
            if (iVar6 == 0) {
              if (piVar12[3] != 0) goto LAB_00556ac0;
              break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
          do {
            iVar6 = strcasecmp((char *)piVar9[2],"Content-Length");
            if (iVar6 == 0) {
              if (piVar9[3] != 0) goto LAB_00556ac0;
              break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        FUN_00556580(acStack_5a,0xc,"%ld",uVar13);
        FUN_0055779c(piVar14,"Content-Length",acStack_5a);
      }
    }
LAB_00556ac0:
    if (*(int *)(*(int *)(param_2 + 0x4c) + 0x10) == 0) {
LAB_00556aec:
      iVar6 = *(int *)(param_2 + 0xc);
      piVar12 = (int *)**(undefined4 **)(param_2 + 0x10);
    }
    else {
      piVar9 = *(int **)(param_2 + 0x14);
      for (piVar12 = (int *)*piVar9; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        iVar6 = strcasecmp((char *)piVar12[2],"Content-Type");
        if (iVar6 == 0) {
          if (piVar12[3] != 0) goto LAB_00556aec;
          break;
        }
      }
      FUN_0055779c(piVar9,"Content-Type","text/html; charset=ISO-8859-1");
      iVar6 = *(int *)(param_2 + 0xc);
      piVar12 = (int *)**(undefined4 **)(param_2 + 0x10);
    }
    if (iVar6 << 0x1e < 0) {
      for (; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        iVar8 = strcasecmp((char *)piVar12[2],"Proxy-Connection");
        if (iVar8 == 0) {
          if (((char *)piVar12[3] != (char *)0x0) &&
             (iVar8 = strcasecmp((char *)piVar12[3],"keep-alive"), iVar8 == 0)) goto LAB_00556bd8;
          break;
        }
      }
LAB_00556b82:
      puVar15 = *(undefined4 **)(param_2 + 0x14);
      for (puVar11 = (undefined4 *)*puVar15; puVar11 != (void *)0x0;
          puVar11 = (undefined4 *)*puVar11) {
        iVar8 = strcasecmp((char *)puVar11[2],"Connection");
        if (iVar8 == 0) {
          puVar1 = (undefined4 *)*puVar11;
          if ((undefined4 *)*puVar11 == (undefined4 *)0x0) {
            puVar1 = puVar15;
          }
          puVar1[1] = puVar11[1];
          *(undefined4 *)puVar11[1] = *puVar11;
          free((void *)puVar11[2]);
          free((void *)puVar11[3]);
          free(puVar11);
          iVar6 = *(int *)(param_2 + 0xc);
          break;
        }
      }
      if (-1 < iVar6 << 0x1e) {
        FUN_0055779c(*(undefined4 *)(param_2 + 0x14),"Connection","close");
      }
      puVar15 = *(undefined4 **)(param_2 + 0x14);
      for (puVar11 = (undefined4 *)*puVar15; puVar11 != (void *)0x0;
          puVar11 = (undefined4 *)*puVar11) {
        iVar6 = strcasecmp((char *)puVar11[2],"Proxy-Connection");
        if (iVar6 == 0) {
          puVar1 = (undefined4 *)*puVar11;
          if ((undefined4 *)*puVar11 == (undefined4 *)0x0) {
            puVar1 = puVar15;
          }
          puVar1[1] = puVar11[1];
          *(undefined4 *)puVar11[1] = *puVar11;
          free((void *)puVar11[2]);
          free((void *)puVar11[3]);
          free(puVar11);
          piVar12 = (int *)**(int **)(param_2 + 0x14);
          goto joined_r0x005569f4;
        }
      }
    }
    else {
      for (; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        iVar8 = strcasecmp((char *)piVar12[2],"Connection");
        if (iVar8 == 0) {
          if (((char *)piVar12[3] != (char *)0x0) &&
             (iVar8 = strcasecmp((char *)piVar12[3],"close"), iVar8 == 0)) goto LAB_00556b82;
          break;
        }
      }
    }
  }
LAB_00556bd8:
  piVar12 = (int *)**(int **)(param_2 + 0x14);
joined_r0x005569f4:
  for (; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
    FUN_0055500e(*(undefined4 *)(param_1 + 0xa0),"%s: %s\r\n",piVar12[2],piVar12[3],iVar4,iVar10);
  }
  FUN_00554e76(*(undefined4 *)(param_1 + 0xa0),"\r\n",2);
  if (*(int *)(*(int *)(param_2 + 0x4c) + 0x10) != 0) {
    FUN_00554da8(*(undefined4 *)(param_1 + 0xa0));
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00556cf8  FUN_00556cf8  size=242

void FUN_00556cf8(int param_1,uint param_2)

{
  int __fd;
  int *piVar1;
  int iVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar3 = *(int **)(param_1 + 0xcc);
  if ((*(byte *)(param_1 + 0xb4) & 1) != 0) {
    if (1 < param_2) {
      if ((void *)piVar3[10] != (void *)0x0) {
        free((void *)piVar3[10]);
        piVar3[10] = 0;
      }
                    /* WARNING: Could not recover jumptable at 0x00556de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)piVar3[0x14])(piVar3,piVar3[0x15]);
      return;
    }
    if (-1 < (int)((uint)*(byte *)(piVar3 + 0x12) << 0x1e)) {
      if (*piVar3 == 0) {
        piVar1 = (int *)(piVar3[2] + 0xd0);
      }
      else {
        piVar1 = (int *)(*piVar3 + 4);
      }
      *piVar1 = piVar3[1];
      *(int *)piVar3[1] = *piVar3;
      piVar3[2] = 0;
    }
    FUN_00556dea(param_1);
    return;
  }
  UNRECOVERED_JUMPTABLE = (code *)piVar3[0x14];
  iVar2 = piVar3[0x15];
  piVar1 = (int *)(*piVar3 + 4);
  if (*piVar3 == 0) {
    piVar1 = (int *)(param_1 + 0xd0);
  }
  *piVar1 = piVar3[1];
  *(int *)piVar3[1] = *piVar3;
  FUN_00556eae(piVar3);
  if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x18) < 0) {
    FUN_005555b8(param_1 + 0xc);
  }
  __fd = *(int *)(param_1 + 8);
  if (__fd != -1) {
    if ((1 < *(uint *)(param_1 + 0xc4)) && (*(code **)(param_1 + 0xdc) != (code *)0x0)) {
      (**(code **)(param_1 + 0xdc))(param_1,*(undefined4 *)(param_1 + 0xe0));
      __fd = *(int *)(param_1 + 8);
    }
    close(__fd);
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  FUN_00554ed8(*(int *)(param_1 + 0x9c),*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10));
  FUN_00554ed8(*(int *)(param_1 + 0xa0),*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x10));
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_00556f64(param_1);
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00556d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0,iVar2);
  return;
}


// ==== 00556dea  FUN_00556dea  size=196

void FUN_00556dea(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (((param_1[2] != -1) && (1 < (uint)param_1[0x31])) && ((code *)param_1[0x37] != (code *)0x0)) {
    (*(code *)param_1[0x37])(param_1,param_1[0x38]);
  }
  while (piVar1 = (int *)param_1[0x33], piVar1 != (int *)0x0) {
    piVar2 = (int *)(*piVar1 + 4);
    if (*piVar1 == 0) {
      piVar2 = param_1 + 0x34;
    }
    *piVar2 = piVar1[1];
    *(int *)piVar1[1] = *piVar1;
    FUN_00556eae();
  }
  if (param_1[0x32] != 0) {
    piVar1 = (int *)(*param_1 + 4);
    if (*param_1 == 0) {
      piVar1 = (int *)(param_1[0x32] + 0x14);
    }
    *piVar1 = param_1[1];
    *(int *)param_1[1] = *param_1;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x26) << 0x18) < 0) {
    FUN_005555b8(param_1 + 0x15);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x18) < 0) {
    FUN_005555b8(param_1 + 3);
  }
  if (param_1[2] != -1) {
    close(param_1[2]);
  }
  if ((void *)param_1[0x29] != (void *)0x0) {
    free((void *)param_1[0x29]);
  }
  if ((void *)param_1[0x2b] != (void *)0x0) {
    free((void *)param_1[0x2b]);
  }
  if (param_1[0x27] != 0) {
    FUN_00554d90();
  }
  if (param_1[0x28] != 0) {
    FUN_00554d90();
  }
  free(param_1);
  return;
}


// ==== 00556eae  FUN_00556eae  size=180

void FUN_00556eae(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(void **)((int)param_1 + 0x18) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x18));
  }
  if (*(void **)((int)param_1 + 0x28) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x28));
  }
  if (*(void **)((int)param_1 + 0x34) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x34));
  }
  puVar2 = *(undefined4 **)((int)param_1 + 0x10);
  piVar3 = (int *)*puVar2;
  if (piVar3 != (int *)0x0) {
    do {
      puVar1 = (undefined4 *)*piVar3;
      if ((undefined4 *)*piVar3 == (undefined4 *)0x0) {
        puVar1 = puVar2;
      }
      puVar1[1] = piVar3[1];
      *(int *)piVar3[1] = *piVar3;
      free((void *)piVar3[2]);
      free((void *)piVar3[3]);
      free(piVar3);
      piVar3 = (int *)*puVar2;
    } while (piVar3 != (int *)0x0);
    puVar2 = *(undefined4 **)((int)param_1 + 0x10);
  }
  free(puVar2);
  puVar2 = *(undefined4 **)((int)param_1 + 0x14);
  piVar3 = (int *)*puVar2;
  if (piVar3 != (int *)0x0) {
    do {
      puVar1 = (undefined4 *)*piVar3;
      if ((undefined4 *)*piVar3 == (undefined4 *)0x0) {
        puVar1 = puVar2;
      }
      puVar1[1] = piVar3[1];
      *(int *)piVar3[1] = *piVar3;
      free((void *)piVar3[2]);
      free((void *)piVar3[3]);
      free(piVar3);
      piVar3 = (int *)*puVar2;
    } while (piVar3 != (int *)0x0);
    puVar2 = *(undefined4 **)((int)param_1 + 0x14);
  }
  free(puVar2);
  if (*(int *)((int)param_1 + 0x38) != 0) {
    FUN_00554d90();
  }
  if (*(int *)((int)param_1 + 0x4c) != 0) {
    FUN_00554d90();
  }
  free(param_1);
  return;
}


// ==== 00556f64  FUN_00556f64  size=600

void FUN_00556f64(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  addrinfo *paVar5;
  char *pcVar6;
  addrinfo local_64;
  addrinfo *local_44;
  char acStack_40 [32];
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  if (*(int *)(param_1 + 0xc4) == 1) {
LAB_00556f82:
    uVar1 = 0;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x18) < 0) {
      FUN_005555b8(param_1 + 0xc);
    }
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != -1) {
      if ((1 < *(uint *)(param_1 + 0xc4)) && (*(code **)(param_1 + 0xdc) != (code *)0x0)) {
        (**(code **)(param_1 + 0xdc))(param_1,*(undefined4 *)(param_1 + 0xe0));
        iVar2 = *(int *)(param_1 + 8);
      }
      close(iVar2);
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0xc4) = 0;
    FUN_00554ed8(*(int *)(param_1 + 0x9c),*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10));
    FUN_00554ed8(*(int *)(param_1 + 0xa0),*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x10));
    pcVar6 = *(char **)(param_1 + 0xa4);
    *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) | 2;
    if (pcVar6 == (char *)0x0) {
      if (*(short *)(param_1 + 0xa8) != 0) {
        local_64.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_64.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_64.ai_canonname = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_64.ai_protocol = 0;
        local_44 = (addrinfo *)0x0;
        local_64.ai_next = (addrinfo *)0x0;
        local_64.ai_flags = 1;
        local_64.ai_family = 2;
        local_64.ai_socktype = 1;
        FUN_00556580(acStack_40,0x20,"%d");
        iVar2 = getaddrinfo((char *)0x0,acStack_40,&local_64,&local_44);
        paVar5 = local_44;
        goto joined_r0x00557076;
      }
      iVar2 = FUN_005588c4(0,0);
      *(int *)(param_1 + 8) = iVar2;
joined_r0x0055710e:
      if (iVar2 == -1) {
        uVar1 = 0xffffffff;
        goto LAB_005571a8;
      }
      local_64.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_64.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_64.ai_canonname = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pcVar6 = *(char **)(param_1 + 0xac);
      local_64.ai_protocol = 0;
      local_44 = (addrinfo *)0x0;
      local_64.ai_next = (addrinfo *)0x0;
      local_64.ai_flags = 1;
      local_64.ai_family = 2;
      local_64.ai_socktype = 1;
      FUN_00556580(acStack_40,0x20,"%d",*(undefined2 *)(param_1 + 0xb0));
      iVar3 = getaddrinfo(pcVar6,acStack_40,&local_64,&local_44);
      paVar5 = local_44;
      if (iVar3 == 0) {
        if (local_44 != (addrinfo *)0x0) {
          iVar2 = connect(iVar2,(sockaddr *)local_44->ai_canonname,local_44->ai_addrlen);
          if ((iVar2 != -1) || (piVar4 = (int *)__errno(), *piVar4 == 0x73)) {
            freeaddrinfo(paVar5);
            iVar2 = param_1 + 0xc;
            FUN_00555d54(iVar2,*(undefined4 *)(param_1 + 8),4,0x557ba5,param_1);
            if (*(int *)(param_1 + 0xe4) != 0) {
              FUN_00555da8(*(int *)(param_1 + 0xe4),iVar2);
            }
            iVar3 = *(int *)(param_1 + 0xb8);
            if (iVar3 == 0) {
              paVar5 = (addrinfo *)0x0;
            }
            else {
              local_64.ai_family = 0;
              if (iVar3 == -1) {
                iVar3 = 0x2d;
              }
              paVar5 = &local_64;
              local_64.ai_flags = iVar3;
            }
            FUN_00555dc4(iVar2,paVar5);
            *(undefined4 *)(param_1 + 0xc4) = 1;
            goto LAB_00556f82;
          }
          freeaddrinfo(paVar5);
        }
      }
      else if (iVar3 == 0xb) {
        FUN_00558a5c("getaddrinfo");
      }
      else {
        pcVar6 = gai_strerror(iVar3);
        FUN_00558aac("getaddrinfo: %s",pcVar6);
      }
      close(*(int *)(param_1 + 8));
    }
    else {
      local_64.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_64.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_64.ai_canonname = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_44 = (addrinfo *)0x0;
      local_64.ai_next = (addrinfo *)0x0;
      local_64.ai_protocol = 0;
      local_64.ai_flags = 1;
      local_64.ai_family = 2;
      local_64.ai_socktype = 1;
      FUN_00556580(acStack_40,0x20,"%d");
      iVar2 = getaddrinfo(pcVar6,acStack_40,&local_64,&local_44);
      paVar5 = local_44;
joined_r0x00557076:
      local_44 = paVar5;
      if (iVar2 == 0) {
        if (paVar5 != (addrinfo *)0x0) {
          iVar2 = FUN_005588c4(paVar5,0);
          freeaddrinfo(paVar5);
          *(int *)(param_1 + 8) = iVar2;
          goto joined_r0x0055710e;
        }
      }
      else if (iVar2 == 0xb) {
        FUN_00558a5c("getaddrinfo");
      }
      else {
        pcVar6 = gai_strerror(iVar2);
        FUN_00558aac("getaddrinfo: %s",pcVar6);
      }
    }
    uVar1 = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
LAB_005571a8:
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


// ==== 005571e0  FUN_005571e0  size=710

void FUN_005571e0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *__nptr;
  char *__s1;
  longlong lVar7;
  char *local_1c;
  int local_18 [2];
  
  if (param_2 == 1) {
    FUN_00556cf8(param_3,0);
    return;
  }
  iVar4 = *(int *)(param_3 + 0xcc);
  iVar1 = FUN_0055515c(*(undefined4 *)(param_3 + 0x9c),param_1,0xffffffff);
  if (iVar1 == 0) {
    *(undefined4 *)(param_3 + 0xc4) = 0;
    FUN_00557304(param_3);
    return;
  }
  if (iVar1 == -1) {
    piVar2 = (int *)__errno();
    if (*piVar2 != 4 && *piVar2 != 0xb) {
      FUN_00556cf8(param_3,1);
      return;
    }
LAB_00557220:
    local_18[0] = *(int *)(param_3 + 0xb8);
    if (local_18[0] == 0) {
      FUN_00555dc4(param_3 + 0xc,0);
      return;
    }
    local_18[1] = 0;
    if (local_18[0] == -1) {
      local_18[0] = 0x32;
    }
    FUN_00555dc4(param_3 + 0xc,local_18);
    return;
  }
  switch(*(undefined4 *)(param_3 + 0xc4)) {
  case 3:
    break;
  case 4:
    goto switchD_0055725c_caseD_4;
  case 5:
    FUN_005575e0(param_3,iVar4);
    return;
  case 6:
    iVar1 = FUN_00557a30(iVar4,*(undefined4 *)(param_3 + 0x9c));
    if (iVar1 == 1) {
      FUN_005555b8(param_3 + 0xc);
      FUN_00557304(param_3);
      return;
    }
    if (iVar1 == -1) {
LAB_005572c4:
      FUN_00556cf8(param_3,2);
      return;
    }
    goto LAB_00557220;
  default:
    FUN_00558a86(1,"%s: illegal connection state %d","evhttp_read");
    return;
  }
  iVar1 = FUN_0055787c(iVar4,*(undefined4 *)(param_3 + 0x9c));
  if (iVar1 == 0) goto LAB_00557220;
  if (iVar1 == -1) goto LAB_005572c4;
  *(undefined4 *)(param_3 + 0xc4) = 4;
switchD_0055725c_caseD_4:
  uVar5 = *(undefined4 *)(param_3 + 8);
  iVar1 = FUN_00557a30(iVar4,*(undefined4 *)(param_3 + 0x9c));
  if (iVar1 == 0) {
    local_18[0] = *(int *)(param_3 + 0xb8);
    if (local_18[0] == 0) {
      FUN_00555dc4(param_3 + 0xc,0);
      return;
    }
    local_18[1] = 0;
    if (local_18[0] == -1) {
      local_18[0] = 0x32;
    }
    FUN_00555dc4(param_3 + 0xc,local_18);
    return;
  }
  if (iVar1 == -1) {
LAB_005575c2:
    FUN_00556cf8(param_3,2);
    return;
  }
  if (*(int *)(iVar4 + 0x20) == 1) {
    iVar1 = *(int *)(iVar4 + 0x30);
    if ((iVar1 == 0xcc || iVar1 == 0x130) || (iVar1 - 100U < 100)) {
      FUN_00557304(param_3);
      return;
    }
  }
  else if (*(int *)(iVar4 + 0x20) != 0) {
    FUN_00558aac("%s: bad header on %d","evhttp_read_header",uVar5);
    goto LAB_005575c2;
  }
  if ((*(int *)(iVar4 + 0x20) == 0) && (*(int *)(iVar4 + 0x24) != 1)) {
    FUN_00557304(param_3);
    return;
  }
  *(undefined4 *)(param_3 + 0xc4) = 5;
  piVar3 = (int *)**(int **)(iVar4 + 0x10);
  piVar2 = piVar3;
  if (piVar3 != (int *)0x0) {
    do {
      iVar1 = strcasecmp((char *)piVar2[2],"Transfer-Encoding");
      piVar6 = piVar3;
      if (iVar1 == 0) {
        if (((char *)piVar2[3] != (char *)0x0) &&
           (iVar1 = strcasecmp((char *)piVar2[3],"chunked"), iVar1 == 0)) {
          *(undefined4 *)(iVar4 + 0x40) = 0xffffffff;
          *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
          *(byte *)(iVar4 + 0x48) = *(byte *)(iVar4 + 0x48) | 1;
          goto LAB_0055875c;
        }
        break;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
    do {
      iVar1 = strcasecmp((char *)piVar6[2],"Content-Length");
      if (iVar1 == 0) {
        __nptr = (char *)piVar6[3];
        goto LAB_005586de;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    __nptr = (char *)0x0;
LAB_005586de:
    do {
      iVar1 = strcasecmp((char *)piVar3[2],"Connection");
      if (iVar1 == 0) {
        __s1 = (char *)piVar3[3];
        if (__nptr == (char *)0x0 && __s1 == (char *)0x0) goto LAB_00558754;
        goto LAB_00558700;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    __s1 = (char *)0x0;
    if (__nptr != (char *)0x0) {
LAB_00558700:
      if (__nptr != (char *)0x0) {
        lVar7 = strtoll(__nptr,&local_1c,10);
        if (((*__nptr == '\0') || (lVar7 < 0)) || (*local_1c != '\0')) goto LAB_00558746;
        *(longlong *)(iVar4 + 0x40) = lVar7;
        goto LAB_0055875c;
      }
      iVar1 = strcasecmp(__s1,"Close");
      if (iVar1 != 0) {
        FUN_00558aac("%s: we got no content length, but the server wants to keep the connection open: %s."
                     ,"evhttp_get_body_length",__s1);
LAB_00558746:
        FUN_00556cf8(param_3,2);
        return;
      }
    }
  }
LAB_00558754:
  *(undefined4 *)(iVar4 + 0x40) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
LAB_0055875c:
  FUN_005575e0(param_3,iVar4);
  return;
}


// ==== 00557304  FUN_00557304  size=532

void FUN_00557304(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = *(int **)(param_1 + 0xcc);
  uVar5 = *(uint *)(param_1 + 0xb4) & 2;
  if (uVar5 == 0) {
    if (*(int *)(param_1 + 0xc4) != 0) {
      *(undefined4 *)(param_1 + 0xc4) = 7;
    }
    goto LAB_005574f8;
  }
  piVar3 = (int *)(*piVar4 + 4);
  if (*piVar4 == 0) {
    piVar3 = (int *)(param_1 + 0xd0);
  }
  *piVar3 = piVar4[1];
  *(int *)piVar4[1] = *piVar4;
  piVar4[2] = 0;
  *(undefined4 *)(param_1 + 0xc4) = 2;
  uVar1 = piVar4[3];
  piVar3 = *(int **)piVar4[4];
  if ((uVar1 & 2) == 0) {
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)piVar4[5];
    }
    else {
      do {
        iVar2 = strcasecmp((char *)piVar3[2],"Connection");
        if (iVar2 == 0) {
          if (((char *)piVar3[3] != (char *)0x0) &&
             (iVar2 = strcasecmp((char *)piVar3[3],"close"), iVar2 == 0)) goto LAB_00557462;
          break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
LAB_005573ae:
      piVar3 = (int *)piVar4[5];
      if ((uVar1 & 2) != 0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          iVar2 = strcasecmp((char *)piVar3[2],"Proxy-Connection");
          if (iVar2 == 0) {
            if (((char *)piVar3[3] != (char *)0x0) &&
               (iVar2 = strcasecmp((char *)piVar3[3],"keep-alive"), iVar2 == 0)) goto LAB_005573fa;
            break;
          }
        }
        goto LAB_00557462;
      }
    }
    piVar3 = (int *)*piVar3;
    while( true ) {
      if (piVar3 == (int *)0x0) goto LAB_00557404;
      iVar2 = strcasecmp((char *)piVar3[2],"Connection");
      if (iVar2 == 0) break;
      piVar3 = (int *)*piVar3;
    }
    if ((char *)piVar3[3] == (char *)0x0) goto LAB_00557404;
    iVar2 = strcasecmp((char *)piVar3[3],"close");
    if (iVar2 == 0) goto LAB_00557462;
LAB_005573fa:
    iVar2 = *(int *)(param_1 + 0xcc);
    if (iVar2 == 0) goto LAB_0055740c;
  }
  else {
    for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar2 = strcasecmp((char *)piVar3[2],"Proxy-Connection");
      if (iVar2 == 0) {
        if (((char *)piVar3[3] != (char *)0x0) &&
           (iVar2 = strcasecmp((char *)piVar3[3],"keep-alive"), iVar2 == 0)) goto LAB_005573ae;
        break;
      }
    }
LAB_00557462:
    if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x18) < 0) {
      FUN_005555b8(param_1 + 0xc);
    }
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != -1) {
      if ((1 < *(uint *)(param_1 + 0xc4)) && (*(code **)(param_1 + 0xdc) != (code *)0x0)) {
        (**(code **)(param_1 + 0xdc))(param_1,*(undefined4 *)(param_1 + 0xe0));
        iVar2 = *(int *)(param_1 + 8);
      }
      close(iVar2);
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0xc4) = 0;
    FUN_00554ed8(*(int *)(param_1 + 0x9c),*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10));
    FUN_00554ed8(*(int *)(param_1 + 0xa0),*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x10));
    iVar2 = *(int *)(param_1 + 0xcc);
    if (iVar2 == 0) goto LAB_005574f8;
  }
  if (*(uint *)(param_1 + 0xc4) < 2) {
    FUN_00556f64(param_1);
    goto LAB_005574f8;
  }
  goto LAB_005574ca;
LAB_00557404:
  iVar2 = *(int *)(param_1 + 0xcc);
  if (iVar2 == 0) {
LAB_0055740c:
    iVar2 = param_1 + 0x54;
    *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) | 4;
    if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x18) < 0) {
      FUN_005555b8(iVar2);
    }
    FUN_00555d54(iVar2,*(undefined4 *)(param_1 + 8),2,&LAB_0055860c_1,param_1);
    if (*(int *)(param_1 + 0xe4) != 0) {
      FUN_00555da8(*(int *)(param_1 + 0xe4),iVar2);
    }
    FUN_00555dc4(iVar2,0);
    goto LAB_005574f8;
  }
LAB_005574ca:
  *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) & 0xfffffffb;
  FUN_005555b8(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0xc4) = 7;
  FUN_0055686c(param_1,iVar2);
  FUN_00556770(param_1,&LAB_005587a8_1,0);
LAB_005574f8:
  (*(code *)piVar4[0x14])(piVar4,piVar4[0x15]);
  if (uVar5 != 0) {
    FUN_00556eae(piVar4);
    return;
  }
  return;
}


// ==== 005575e0  FUN_005575e0  size=440

void FUN_005575e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char *__nptr;
  undefined4 *puVar3;
  bool bVar4;
  longlong lVar5;
  byte *local_2c;
  undefined4 local_28;
  
  puVar3 = *(undefined4 **)(param_1 + 0x9c);
  if ((*(byte *)(param_2 + 0x48) & 1) == 0) {
    iVar1 = *(int *)(param_2 + 0x44);
    if (iVar1 < 0) {
      FUN_00554da8(*(undefined4 *)(param_2 + 0x38),puVar3);
    }
    else {
      bVar4 = (uint)puVar3[4] < *(uint *)(param_2 + 0x40);
      if ((int)(-(uint)bVar4 - iVar1) < 0 == (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar4))) {
        FUN_00554e76(*(undefined4 *)(param_2 + 0x38),*puVar3);
        FUN_00554ed8(puVar3,*(undefined4 *)(param_2 + 0x40));
        *(undefined4 *)(param_2 + 0x40) = 0;
        *(undefined4 *)(param_2 + 0x44) = 0;
        FUN_00557304(param_1);
        return;
      }
    }
  }
  else {
    uVar2 = puVar3[4];
    while (0 < (int)uVar2) {
      iVar1 = *(int *)(param_2 + 0x44);
      if (iVar1 < 0) {
        __nptr = (char *)FUN_0055507c(puVar3);
        if (__nptr == (char *)0x0) break;
        if (*__nptr == '\0') {
          free(__nptr);
        }
        else {
          lVar5 = strtoll(__nptr,(char **)&local_2c,0x10);
          if ((*__nptr == '\0') || ((*local_2c | 0x20) != 0x20)) {
            free(__nptr);
LAB_00557776:
            FUN_00556cf8(param_1,2);
            return;
          }
          free(__nptr);
          if (lVar5 < 0) goto LAB_00557776;
          *(longlong *)(param_2 + 0x40) = lVar5;
          if (lVar5 == 0) {
            *(undefined4 *)(param_1 + 0xc4) = 6;
            iVar1 = FUN_00557a30(param_2,*(undefined4 *)(param_1 + 0x9c));
            if (iVar1 == 1) {
              FUN_005555b8(param_1 + 0xc);
              FUN_00557304(param_1);
              return;
            }
            if (iVar1 == -1) goto LAB_00557776;
            local_2c = *(byte **)(param_1 + 0xb8);
            if (local_2c != (byte *)0x0) {
              local_28 = 0;
              if (local_2c == (byte *)0xffffffff) {
                local_2c = &DAT_00000032;
              }
              FUN_00555dc4(param_1 + 0xc,&local_2c);
              return;
            }
            goto LAB_00557764;
          }
        }
      }
      else {
        bVar4 = uVar2 < *(uint *)(param_2 + 0x40);
        if ((int)(-(uint)bVar4 - iVar1) < 0 != (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar4)))
        break;
        FUN_00554e76(*(undefined4 *)(param_2 + 0x38),*puVar3);
        FUN_00554ed8(puVar3,*(undefined4 *)(param_2 + 0x40));
        *(undefined4 *)(param_2 + 0x40) = 0xffffffff;
        *(undefined4 *)(param_2 + 0x44) = 0xffffffff;
        if (*(code **)(param_2 + 0x58) != (code *)0x0) {
          (**(code **)(param_2 + 0x58))(param_2,*(undefined4 *)(param_2 + 0x54));
          FUN_00554ed8(*(int *)(param_2 + 0x38),*(undefined4 *)(*(int *)(param_2 + 0x38) + 0x10));
        }
      }
      uVar2 = puVar3[4];
    }
  }
  iVar1 = param_1 + 0xc;
  FUN_00555d54(iVar1,*(undefined4 *)(param_1 + 8),2,0x5571e1,param_1);
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_00555da8(*(int *)(param_1 + 0xe4),iVar1);
  }
  local_2c = *(byte **)(param_1 + 0xb8);
  if (local_2c != (byte *)0x0) {
    local_28 = 0;
    if (local_2c == (byte *)0xffffffff) {
      local_2c = &DAT_00000032;
    }
    FUN_00555dc4(iVar1,&local_2c);
    return;
  }
LAB_00557764:
  FUN_00555dc4(param_1 + 0xc,0);
  return;
}


// ==== 0055779c  FUN_0055779c  size=200

undefined4 FUN_0055779c(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 *__ptr;
  char *pcVar3;
  undefined4 *puVar4;
  
  pcVar1 = strchr(param_2,0xd);
  if ((pcVar1 == (char *)0x0) && (pcVar1 = strchr(param_2,10), pcVar1 == (char *)0x0)) {
    pcVar1 = strpbrk(param_3,"\r\n");
    while( true ) {
      if (pcVar1 == (char *)0x0) {
        __ptr = calloc(1,0x10);
        if (__ptr == (undefined4 *)0x0) {
          pcVar1 = "%s: calloc";
        }
        else {
          pcVar1 = strdup(param_2);
          __ptr[2] = pcVar1;
          if (pcVar1 != (char *)0x0) {
            pcVar3 = strdup(param_3);
            __ptr[3] = pcVar3;
            if (pcVar3 != (char *)0x0) {
              puVar4 = *(undefined4 **)(param_1 + 4);
              *__ptr = 0;
              __ptr[1] = puVar4;
              *puVar4 = __ptr;
              *(undefined4 **)(param_1 + 4) = __ptr;
              return 0;
            }
            free(pcVar1);
          }
          free(__ptr);
          pcVar1 = "%s: strdup";
        }
        FUN_00558a5c(pcVar1,"evhttp_add_header_internal");
        return 0xffffffff;
      }
      sVar2 = strspn(pcVar1,"\r\n");
      if (pcVar1[sVar2] != ' ' && pcVar1[sVar2] != '\t') break;
      pcVar1 = strpbrk(pcVar1 + sVar2,"\r\n");
    }
  }
  return 0xffffffff;
}


// ==== 0055787c  FUN_0055787c  size=374

undefined4 FUN_0055787c(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  char *__ptr;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  char *local_20;
  char *local_1c;
  
  __ptr = (char *)FUN_0055507c(param_2);
  if (__ptr == (char *)0x0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) == 1) {
    local_1c = __ptr;
    pcVar3 = strsep(&local_1c," ");
    if (local_1c != (char *)0x0) {
      pcVar5 = strsep(&local_1c," ");
      pcVar4 = "";
      if (local_1c != (char *)0x0) {
        pcVar4 = local_1c;
      }
      iVar6 = strcmp(pcVar3,"HTTP/1.0");
      if (iVar6 == 0) {
        uVar2 = 0;
      }
      else {
        iVar6 = strcmp(pcVar3,"HTTP/1.1");
        if (iVar6 != 0) goto LAB_005579e0;
        uVar2 = 1;
      }
      *(undefined1 *)(param_1 + 0x2d) = uVar2;
      *(undefined1 *)(param_1 + 0x2c) = 1;
      iVar6 = atoi(pcVar5);
      *(int *)(param_1 + 0x30) = iVar6;
      if (iVar6 != 0) {
        pcVar3 = strdup(pcVar4);
        *(char **)(param_1 + 0x34) = pcVar3;
        if (pcVar3 == (char *)0x0) {
          FUN_0055896c(1,"%s: strdup","evhttp_parse_response_line");
        }
        uVar7 = 1;
        goto LAB_005579e4;
      }
    }
  }
  else if ((((*(int *)(param_1 + 0x20) == 0) &&
            (local_20 = __ptr, pcVar3 = strsep(&local_20," "), local_20 != (char *)0x0)) &&
           (pcVar4 = strsep(&local_20," "), local_20 != (char *)0x0)) &&
          (pcVar5 = strsep(&local_20," "), local_20 == (char *)0x0)) {
    iVar6 = strcmp(pcVar3,"GET");
    if (iVar6 == 0) {
      uVar7 = 0;
    }
    else {
      iVar6 = strcmp(pcVar3,"POST");
      if (iVar6 == 0) {
        uVar7 = 1;
      }
      else {
        iVar6 = strcmp(pcVar3,"HEAD");
        if (iVar6 != 0) goto LAB_005579e0;
        uVar7 = 2;
      }
    }
    *(undefined4 *)(param_1 + 0x24) = uVar7;
    iVar6 = strcmp(pcVar5,"HTTP/1.0");
    if (iVar6 == 0) {
      uVar2 = 0;
    }
    else {
      iVar6 = strcmp(pcVar5,"HTTP/1.1");
      if (iVar6 != 0) goto LAB_005579e0;
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 0x2d) = uVar2;
    *(undefined1 *)(param_1 + 0x2c) = 1;
    pcVar3 = strdup(pcVar4);
    *(char **)(param_1 + 0x28) = pcVar3;
    if (pcVar3 != (char *)0x0) {
      cVar1 = '\0';
      if (*pcVar3 != '\0') {
        cVar1 = **(char **)(param_1 + 0x28);
      }
      if (*pcVar3 != '\0' && cVar1 != '/') {
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 2;
      }
      uVar7 = 1;
      goto LAB_005579e4;
    }
  }
LAB_005579e0:
  uVar7 = 0xffffffff;
LAB_005579e4:
  free(__ptr);
  return uVar7;
}


// ==== 00557a30  FUN_00557a30  size=198

undefined4 FUN_00557a30(int param_1,undefined4 param_2)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  size_t sVar3;
  void *pvVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *local_28;
  
  iVar8 = *(int *)(param_1 + 0x10);
  __s = (char *)FUN_0055507c(param_2);
  do {
    if (__s == (char *)0x0) {
      return 0;
    }
    cVar1 = *__s;
    if (cVar1 == '\t' || cVar1 == ' ') {
      iVar7 = **(int **)(*(int *)(iVar8 + 4) + 4);
      if (iVar7 == 0) {
LAB_00557ad0:
        free(__s);
        return 0xffffffff;
      }
      pcVar6 = *(char **)(iVar7 + 0xc);
      sVar2 = strlen(pcVar6);
      sVar3 = strlen(__s);
      pvVar4 = realloc(pcVar6,sVar3 + 1 + sVar2);
      if (pvVar4 == (void *)0x0) goto LAB_00557ad0;
      memcpy((void *)((int)pvVar4 + sVar2),__s,sVar3 + 1);
      *(void **)(iVar7 + 0xc) = pvVar4;
    }
    else {
      if (cVar1 == '\0') {
        free(__s);
        return 1;
      }
      local_28 = __s;
      pcVar5 = strsep(&local_28,":");
      pcVar6 = local_28;
      if (local_28 == (char *)0x0) goto LAB_00557ad0;
      sVar2 = strspn(local_28," ");
      local_28 = pcVar6 + sVar2;
      iVar7 = FUN_0055779c(iVar8,pcVar5);
      if (iVar7 == -1) goto LAB_00557ad0;
    }
    free(__s);
    __s = (char *)FUN_0055507c(param_2);
  } while( true );
}


// ==== 00557b00  FUN_00557b00  size=140

void * FUN_00557b00(char *param_1,undefined2 param_2)

{
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  
  pvVar1 = calloc(1,0xe8);
  if (pvVar1 == (void *)0x0) {
    FUN_00558a5c("%s: calloc failed","evhttp_connection_new");
    return (void *)0x0;
  }
  *(undefined4 *)((int)pvVar1 + 0xc0) = 0;
  *(undefined4 *)((int)pvVar1 + 0xb8) = 0xffffffff;
  *(undefined4 *)((int)pvVar1 + 0xbc) = 0;
  *(undefined2 *)((int)pvVar1 + 0xb0) = param_2;
  *(undefined4 *)((int)pvVar1 + 8) = 0xffffffff;
  pcVar2 = strdup(param_1);
  *(char **)((int)pvVar1 + 0xac) = pcVar2;
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "%s: strdup failed";
  }
  else {
    iVar3 = FUN_00554d88();
    *(int *)((int)pvVar1 + 0x9c) = iVar3;
    if (iVar3 == 0) {
      pcVar2 = "%s: evbuffer_new failed";
    }
    else {
      iVar3 = FUN_00554d88();
      *(int *)((int)pvVar1 + 0xa0) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)((int)pvVar1 + 0xcc) = 0;
        *(undefined4 *)((int)pvVar1 + 0xc4) = 0;
        *(undefined4 **)((int)pvVar1 + 0xd0) = (undefined4 *)((int)pvVar1 + 0xcc);
        return pvVar1;
      }
      pcVar2 = "%s: evbuffer_new failed";
    }
  }
  FUN_00558a5c(pcVar2,"evhttp_connection_new");
  FUN_00556dea(pvVar1);
  return (void *)0x0;
}


// ==== 00557ba4  FUN_00557ba4  size=358

void FUN_00557ba4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  socklen_t local_20;
  int local_1c;
  int local_18 [2];
  
  local_20 = 4;
  if (((param_2 == 1) ||
      (iVar4 = getsockopt(*(int *)(param_3 + 8),1,4,&local_1c,&local_20), iVar4 == -1)) ||
     (local_1c != 0)) {
    if ((*(int *)(param_3 + 0xc0) < 0) || (*(int *)(param_3 + 0xbc) < *(int *)(param_3 + 0xc0))) {
      iVar4 = param_3 + 0xc;
      FUN_00555d54(iVar4,0xffffffff,0,&LAB_0055879c_1,param_3);
      if (*(int *)(param_3 + 0xe4) != 0) {
        FUN_00555da8(*(int *)(param_3 + 0xe4),iVar4);
      }
      iVar1 = 2 << (*(uint *)(param_3 + 0xbc) & 0xff);
      if (0xe0f < iVar1) {
        iVar1 = 0xe10;
      }
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        local_18[1] = 0;
        piVar2 = local_18;
        local_18[0] = iVar1;
      }
      FUN_00555dc4(iVar4,piVar2);
      *(int *)(param_3 + 0xbc) = *(int *)(param_3 + 0xbc) + 1;
      return;
    }
    if ((int)((uint)*(byte *)(param_3 + 0x50) << 0x18) < 0) {
      FUN_005555b8(param_3 + 0xc);
    }
    iVar4 = *(int *)(param_3 + 8);
    if (iVar4 != -1) {
      if ((1 < *(uint *)(param_3 + 0xc4)) && (*(code **)(param_3 + 0xdc) != (code *)0x0)) {
        (**(code **)(param_3 + 0xdc))(param_3,*(undefined4 *)(param_3 + 0xe0));
        iVar4 = *(int *)(param_3 + 8);
      }
      close(iVar4);
      *(undefined4 *)(param_3 + 8) = 0xffffffff;
    }
    *(undefined4 *)(param_3 + 0xc4) = 0;
    FUN_00554ed8(*(int *)(param_3 + 0x9c),*(undefined4 *)(*(int *)(param_3 + 0x9c) + 0x10));
    FUN_00554ed8(*(int *)(param_3 + 0xa0),*(undefined4 *)(*(int *)(param_3 + 0xa0) + 0x10));
    piVar2 = *(int **)(param_3 + 0xcc);
    while (piVar2 != (int *)0x0) {
      piVar3 = (int *)(*piVar2 + 4);
      if (*piVar2 == 0) {
        piVar3 = (int *)(param_3 + 0xd0);
      }
      *piVar3 = piVar2[1];
      *(int *)piVar2[1] = *piVar2;
      piVar2[2] = 0;
      (*(code *)piVar2[0x14])(piVar2,piVar2[0x15]);
      FUN_00556eae(piVar2);
      piVar2 = *(int **)(param_3 + 0xcc);
    }
  }
  else {
    iVar4 = *(int *)(param_3 + 0xcc);
    *(undefined4 *)(param_3 + 0xc4) = 2;
    *(undefined4 *)(param_3 + 0xbc) = 0;
    if (iVar4 != 0) {
      *(uint *)(param_3 + 0xb4) = *(uint *)(param_3 + 0xb4) & 0xfffffffb;
      FUN_005555b8(param_3 + 0x54);
      *(undefined4 *)(param_3 + 0xc4) = 7;
      FUN_0055686c(param_3,iVar4);
      FUN_00556770(param_3,&LAB_005587a8_1,0);
      return;
    }
  }
  return;
}


// ==== 00557d14  FUN_00557d14  size=98

void FUN_00557d14(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_18 [2];
  
  iVar3 = param_1 + 0xc;
  if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x18) < 0) {
    FUN_005555b8(iVar3);
  }
  FUN_00555d54(iVar3,*(undefined4 *)(param_1 + 8),2,0x5571e1,param_1);
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_00555da8(*(int *)(param_1 + 0xe4),iVar3);
  }
  iVar1 = *(int *)(param_1 + 0xb8);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    local_18[1] = 0;
    if (iVar1 == -1) {
      iVar1 = 0x32;
    }
    piVar2 = local_18;
    local_18[0] = iVar1;
  }
  FUN_00555dc4(iVar3,piVar2);
  *(undefined4 *)(param_1 + 0xc4) = 3;
  return;
}


// ==== 00557de8  FUN_00557de8  size=208

void FUN_00557de8(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int *__ptr;
  bool bVar6;
  
  bVar6 = *(char *)(param_1 + 0x2c) != '\0';
  cVar1 = '\0';
  if (bVar6) {
    cVar1 = *(char *)(param_1 + 0x2d);
  }
  if (!bVar6 || cVar1 == '\0') {
    *(undefined2 *)(param_1 + 0x2c) = 0x101;
  }
  if (*(int *)(param_1 + 0x20) != 1) {
    *(undefined4 *)(param_1 + 0x30) = 200;
    *(undefined4 *)(param_1 + 0x20) = 1;
    if (*(void **)(param_1 + 0x34) != (void *)0x0) {
      free(*(void **)(param_1 + 0x34));
    }
    pcVar3 = strdup("OK");
    *(char **)(param_1 + 0x34) = pcVar3;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  __ptr = (int *)*puVar4;
  if (__ptr != (int *)0x0) {
    do {
      puVar2 = (undefined4 *)*__ptr;
      if ((undefined4 *)*__ptr == (undefined4 *)0x0) {
        puVar2 = puVar4;
      }
      puVar2[1] = __ptr[1];
      *(int *)__ptr[1] = *__ptr;
      free((void *)__ptr[2]);
      free((void *)__ptr[3]);
      free(__ptr);
      __ptr = (int *)*puVar4;
    } while (__ptr != (int *)0x0);
    puVar4 = *(undefined4 **)(param_1 + 0x14);
  }
  FUN_0055779c(puVar4,"Content-Type","text/html");
  FUN_0055779c(*(undefined4 *)(param_1 + 0x14),"Connection","close");
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 == 0) {
    FUN_00556eae(param_1);
    return;
  }
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 2;
  if (param_2 != 0) {
    FUN_00554da8(*(undefined4 *)(param_1 + 0x4c),param_2);
  }
  FUN_0055686c(iVar5,param_1);
  FUN_00556770(iVar5,0x557f35,0);
  return;
}


// ==== 00557ed0  FUN_00557ed0  size=94

void FUN_00557ed0(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 1;
  if (*(void **)(param_1 + 0x34) != (void *)0x0) {
    free(*(void **)(param_1 + 0x34));
  }
  pcVar1 = strdup(param_3);
  iVar2 = *(int *)(param_1 + 8);
  *(char **)(param_1 + 0x34) = pcVar1;
  if (iVar2 == 0) {
    FUN_00556eae(param_1);
    return;
  }
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 2;
  if (param_4 != 0) {
    FUN_00554da8(*(undefined4 *)(param_1 + 0x4c),param_4);
  }
  FUN_0055686c(iVar2,param_1);
  FUN_00556770(iVar2,0x557f35,0);
  return;
}


// ==== 00557f34  FUN_00557f34  size=442

void FUN_00557f34(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar8 = *(int **)(param_1 + 0xcc);
  piVar6 = (int *)(*piVar8 + 4);
  if (*piVar8 == 0) {
    piVar6 = (int *)(param_1 + 0xd0);
  }
  *piVar6 = piVar8[1];
  *(int *)piVar8[1] = *piVar8;
  *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) & 0xfffffffb;
  FUN_005555b8(param_1 + 0x54);
  piVar6 = (int *)piVar8[4];
  if (*(char *)((int)piVar8 + 0x2d) == '\0') {
    for (piVar7 = (int *)*piVar6; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      iVar2 = strcasecmp((char *)piVar7[2],"Connection");
      if (iVar2 == 0) {
        if (((char *)piVar7[3] != (char *)0x0) &&
           (iVar2 = strncasecmp((char *)piVar7[3],"keep-alive",10), iVar2 == 0)) goto LAB_00557f72;
        break;
      }
    }
  }
  else {
LAB_00557f72:
    uVar1 = piVar8[3];
    piVar6 = (int *)*piVar6;
    if ((uVar1 & 2) == 0) {
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)piVar8[5];
      }
      else {
        do {
          iVar2 = strcasecmp((char *)piVar6[2],"Connection");
          if (iVar2 == 0) {
            if (((char *)piVar6[3] != (char *)0x0) &&
               (iVar2 = strcasecmp((char *)piVar6[3],"close"), iVar2 == 0)) goto LAB_005580dc;
            break;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
LAB_0055800c:
        piVar6 = (int *)piVar8[5];
        if ((uVar1 & 2) != 0) {
          for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
            iVar2 = strcasecmp((char *)piVar6[2],"Proxy-Connection");
            if (iVar2 == 0) {
              if ((char *)piVar6[3] != (char *)0x0) {
                iVar2 = strcasecmp((char *)piVar6[3],"keep-alive");
                FUN_00556eae(piVar8);
                if (iVar2 == 0) goto LAB_0055806a;
                goto LAB_005580e2;
              }
              break;
            }
          }
          goto LAB_005580dc;
        }
      }
      for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        iVar2 = strcasecmp((char *)piVar6[2],"Connection");
        if (iVar2 == 0) {
          if ((char *)piVar6[3] != (char *)0x0) {
            iVar2 = strcasecmp((char *)piVar6[3],"close");
            FUN_00556eae(piVar8);
            if (iVar2 == 0) goto LAB_005580e2;
            goto LAB_0055806a;
          }
          break;
        }
      }
      FUN_00556eae(piVar8);
LAB_0055806a:
      puVar3 = (undefined4 *)FUN_005583e8(&LAB_005587b4_1,*(undefined4 *)(param_1 + 200));
      if (puVar3 != (undefined4 *)0x0) {
        puVar5 = *(undefined4 **)(param_1 + 0xd0);
        puVar3[2] = param_1;
        *puVar3 = 0;
        puVar3[1] = puVar5;
        puVar3[3] = puVar3[3] | 1;
        *puVar5 = puVar3;
        pcVar4 = *(char **)(param_1 + 0xac);
        puVar3[8] = 0;
        *(undefined4 **)(param_1 + 0xd0) = puVar3;
        pcVar4 = strdup(pcVar4);
        puVar3[6] = pcVar4;
        if (pcVar4 == (char *)0x0) {
          FUN_0055896c(1,"%s: strdup","evhttp_associate_new_request_with_connection");
        }
        *(undefined2 *)(puVar3 + 7) = *(undefined2 *)(param_1 + 0xb0);
        FUN_00557d14(param_1);
        return;
      }
      goto LAB_005580e2;
    }
    for (; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      iVar2 = strcasecmp((char *)piVar6[2],"Proxy-Connection");
      if (iVar2 == 0) {
        if (((char *)piVar6[3] != (char *)0x0) &&
           (iVar2 = strcasecmp((char *)piVar6[3],"keep-alive"), iVar2 == 0)) goto LAB_0055800c;
        break;
      }
    }
  }
LAB_005580dc:
  FUN_00556eae(piVar8);
LAB_005580e2:
  FUN_00556dea(param_1);
  return;
}


// ==== 00558124  FUN_00558124  size=362

void FUN_00558124(int param_1,char *param_2,int param_3)

{
  addrinfo *__ai;
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *__ptr;
  undefined4 *puVar4;
  addrinfo local_60;
  addrinfo *local_40;
  char acStack_3c [32];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  if (param_2 == (char *)0x0) {
    if (param_3 != 0) {
      local_60.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_60.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_60.ai_canonname = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_60.ai_protocol = 0;
      local_40 = (addrinfo *)0x0;
      local_60.ai_next = (addrinfo *)0x0;
      local_60.ai_flags = 1;
      local_60.ai_family = 2;
      local_60.ai_socktype = 1;
      FUN_00556580(acStack_3c,0x20,"%d");
      iVar1 = getaddrinfo((char *)0x0,acStack_3c,&local_60,&local_40);
      __ai = local_40;
      goto joined_r0x005581c4;
    }
    iVar1 = FUN_005588c4(0,0);
  }
  else {
    local_60.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_60.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_60.ai_canonname = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60.ai_protocol = 0;
    local_40 = (addrinfo *)0x0;
    local_60.ai_next = (addrinfo *)0x0;
    local_60.ai_flags = 1;
    local_60.ai_family = 2;
    local_60.ai_socktype = 1;
    FUN_00556580(acStack_3c,0x20,"%d");
    iVar1 = getaddrinfo(param_2,acStack_3c,&local_60,&local_40);
    __ai = local_40;
joined_r0x005581c4:
    local_40 = __ai;
    if (iVar1 != 0) {
      if (iVar1 == 0xb) {
        FUN_00558a5c("getaddrinfo");
      }
      else {
        pcVar2 = gai_strerror(iVar1);
        FUN_00558aac("getaddrinfo: %s",pcVar2);
      }
      goto LAB_0055827a;
    }
    if (__ai == (addrinfo *)0x0) goto LAB_0055827a;
    iVar1 = FUN_005588c4(__ai,1);
    freeaddrinfo(__ai);
  }
  if (iVar1 != -1) {
    iVar3 = listen(iVar1,0x80);
    if (iVar3 == -1) {
      FUN_00558a5c("%s: listen","evhttp_bind_socket");
      close(iVar1);
    }
    else {
      __ptr = malloc(0x50);
      if (__ptr != (undefined4 *)0x0) {
        puVar4 = __ptr + 2;
        FUN_00555d54(puVar4,iVar1,0x12,0x5582b1,param_1);
        if (*(int *)(param_1 + 0x24) != 0) {
          FUN_00555da8(*(int *)(param_1 + 0x24),puVar4);
        }
        iVar1 = FUN_00555dc4(puVar4,0);
        if (iVar1 == -1) {
          free(__ptr);
        }
        else {
          puVar4 = *(undefined4 **)(param_1 + 4);
          *__ptr = 0;
          __ptr[1] = puVar4;
          *puVar4 = __ptr;
          *(undefined4 **)(param_1 + 4) = __ptr;
        }
      }
    }
  }
LAB_0055827a:
  if ((int)__stack_chk_guard == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_1c);
}


// ==== 005582b0  FUN_005582b0  size=100

void FUN_005582b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  socklen_t local_98;
  sockaddr asStack_94 [8];
  int local_14;
  
  local_14 = (int)__stack_chk_guard;
  local_98 = 0x80;
  iVar1 = accept(param_1,asStack_94,&local_98);
  if (iVar1 == -1) {
    piVar3 = (int *)__errno();
    if (*piVar3 != 4 && *piVar3 != 0xb) {
      FUN_00558a5c("%s: bad accept","accept_socket");
    }
  }
  else {
    iVar2 = FUN_00556530(iVar1);
    if (-1 < iVar2) {
      FUN_00558490(param_3,iVar1,asStack_94,local_98);
    }
  }
  if ((int)__stack_chk_guard != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00558320  FUN_00558320  size=64

void FUN_00558320(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = calloc(1,0x28);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = puVar1 + 2;
    puVar1[4] = 0;
    puVar1[5] = puVar1 + 4;
    puVar1[6] = 0xffffffff;
    *puVar1 = 0;
    puVar1[1] = puVar1;
    puVar1[9] = param_1;
    return;
  }
  FUN_00558a5c("%s: calloc","evhttp_new_object");
  uRam00000024 = param_1;
  return;
}


// ==== 00558368  FUN_00558368  size=120

void FUN_00558368(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *__ptr;
  int *__ptr_00;
  int __fd;
  
  __ptr = (undefined4 *)*param_1;
  while (__ptr != (void *)0x0) {
    puVar1 = (undefined4 *)*__ptr;
    if ((undefined4 *)*__ptr == (undefined4 *)0x0) {
      puVar1 = param_1;
    }
    puVar1[1] = __ptr[1];
    *(undefined4 *)__ptr[1] = *__ptr;
    __fd = __ptr[10];
    FUN_005555b8(__ptr + 2);
    close(__fd);
    free(__ptr);
    __ptr = (undefined4 *)*param_1;
  }
  while (param_1[4] != 0) {
    FUN_00556dea();
  }
  while (__ptr_00 = (int *)param_1[2], __ptr_00 != (int *)0x0) {
    piVar2 = (int *)(*__ptr_00 + 4);
    if (*__ptr_00 == 0) {
      piVar2 = param_1 + 3;
    }
    *piVar2 = __ptr_00[1];
    *(int *)__ptr_00[1] = *__ptr_00;
    free((void *)__ptr_00[2]);
    free(__ptr_00);
  }
  free(param_1);
  return;
}


// ==== 005583e0  FUN_005583e0  size=6

void FUN_005583e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  return;
}


// ==== 005583e8  FUN_005583e8  size=142

void * FUN_005583e8(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  
  pvVar1 = calloc(1,0x60);
  if (pvVar1 == (void *)0x0) {
    FUN_00558a5c("%s: calloc","evhttp_request_new");
    return (void *)0x0;
  }
  *(undefined4 *)((int)pvVar1 + 0x20) = 1;
  puVar2 = calloc(1,8);
  *(undefined4 **)((int)pvVar1 + 0x10) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = puVar2;
    puVar2 = calloc(1,8);
    *(undefined4 **)((int)pvVar1 + 0x14) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = puVar2;
      iVar3 = FUN_00554d88();
      *(int *)((int)pvVar1 + 0x38) = iVar3;
      if (iVar3 == 0) {
        pcVar4 = "%s: evbuffer_new";
      }
      else {
        iVar3 = FUN_00554d88();
        *(int *)((int)pvVar1 + 0x4c) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)((int)pvVar1 + 0x50) = param_1;
          *(undefined4 *)((int)pvVar1 + 0x54) = param_2;
          return pvVar1;
        }
        pcVar4 = "%s: evbuffer_new";
      }
      goto LAB_00558440;
    }
  }
  pcVar4 = "%s: calloc";
LAB_00558440:
  FUN_00558a5c(pcVar4,"evhttp_request_new");
  FUN_00556eae(pvVar1);
  return (void *)0x0;
}


// ==== 00558490  FUN_00558490  size=354

/* WARNING: Removing unreachable block (ram,0x005585bc) */

void FUN_00558490(int param_1,undefined4 param_2,sockaddr *param_3,socklen_t param_4)

{
  int __ecode;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *__nptr;
  char acStack_441 [32];
  char acStack_421 [1025];
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  __ecode = getnameinfo(param_3,param_4,acStack_421,0x401,acStack_441,0x20,10);
  if (__ecode == 0) {
    pcVar5 = strdup(acStack_421);
    __nptr = strdup(acStack_441);
    if (pcVar5 != (char *)0x0 && __nptr != (char *)0x0) {
      uVar1 = atoi(__nptr);
      puVar2 = (undefined4 *)FUN_00557b00(pcVar5,uVar1 & 0xffff);
      free(pcVar5);
      free(__nptr);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[0x39] = *(undefined4 *)(param_1 + 0x24);
        puVar2[0x31] = 3;
        puVar2[2] = param_2;
        puVar2[0x2d] = puVar2[0x2d] | 1;
        if (*(int *)(param_1 + 0x18) != -1) {
          puVar2[0x2e] = *(int *)(param_1 + 0x18);
        }
        *puVar2 = 0;
        puVar2[0x32] = param_1;
        puVar2[1] = *(undefined4 *)(param_1 + 0x14);
        **(undefined4 **)(param_1 + 0x14) = puVar2;
        *(undefined4 **)(param_1 + 0x14) = puVar2;
        puVar3 = (undefined4 *)FUN_005583e8(&LAB_005587b4_1,puVar2[0x32]);
        if (puVar3 == (undefined4 *)0x0) {
          FUN_00556dea(puVar2);
        }
        else {
          puVar3[2] = puVar2;
          *puVar3 = 0;
          puVar3[3] = puVar3[3] | 1;
          puVar4 = (undefined4 *)puVar2[0x34];
          puVar3[1] = puVar4;
          *puVar4 = puVar3;
          puVar2[0x34] = puVar3;
          puVar3[8] = 0;
          pcVar5 = strdup((char *)puVar2[0x2b]);
          puVar3[6] = pcVar5;
          if (pcVar5 == (char *)0x0) {
            FUN_0055896c(1,"%s: strdup","evhttp_associate_new_request_with_connection");
          }
          *(undefined2 *)(puVar3 + 7) = *(undefined2 *)(puVar2 + 0x2c);
          FUN_00557d14(puVar2);
        }
      }
      goto LAB_005585da;
    }
  }
  else {
    if (__ecode == 0xb) {
      FUN_0055896c(1,"getnameinfo failed");
    }
    else {
      pcVar5 = gai_strerror(__ecode);
      FUN_00558a86(1,"getnameinfo failed: %s",pcVar5);
    }
    pcVar5 = (char *)0x0;
    __nptr = (char *)0x0;
  }
  if (pcVar5 != (char *)0x0) {
    free(pcVar5);
  }
  if (__nptr != (char *)0x0) {
    free(__nptr);
  }
LAB_005585da:
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 005588c4  FUN_005588c4  size=158

int FUN_005588c4(int param_1,int param_2)

{
  int __fd;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_18;
  
  local_18 = 1;
  __fd = socket(2,1,0);
  if (__fd == -1) {
    FUN_00558a5c("socket");
    return -1;
  }
  iVar1 = FUN_00556530(__fd);
  if (-1 < iVar1) {
    iVar1 = fcntl(__fd,2,1);
    if (iVar1 != -1) {
      setsockopt(__fd,1,9,&local_18,4);
      if (param_2 != 0) {
        setsockopt(__fd,1,2,&local_18,4);
      }
      if (param_1 != 0) {
        iVar1 = bind(__fd,*(sockaddr **)(param_1 + 0x18),*(socklen_t *)(param_1 + 0x10));
        if (iVar1 == -1) goto LAB_00558948;
      }
      return __fd;
    }
    FUN_00558a5c("fcntl(F_SETFD)");
  }
LAB_00558948:
  puVar2 = (undefined4 *)__errno();
  uVar3 = *puVar2;
  close(__fd);
  *puVar2 = uVar3;
  return -1;
}


// ==== 0055896c  FUN_0055896c  size=40

void FUN_0055896c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  puVar1 = (undefined4 *)__errno();
  FUN_00558994(3,*puVar1,param_2,&local_8);
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}


// ==== 00558994  FUN_00558994  size=172

void FUN_00558994(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined1 local_41c [1024];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  if (param_3 == 0) {
    local_41c[0] = 0;
  }
  else {
    FUN_005565a6(local_41c,0x400);
  }
  if (-1 < param_2) {
    uVar1 = __strlen_chk(local_41c,0x400);
    if (uVar1 < 0x3fd) {
      pcVar2 = strerror(param_2);
      FUN_00556580(local_41c + uVar1,0x400 - uVar1,": %s",pcVar2);
    }
  }
  if (DAT_006ed3cc == (code *)0x0) {
    if (param_1 < 4) {
      puVar3 = *(undefined **)(&DAT_005902ec + param_1 * 4);
    }
    else {
      puVar3 = &DAT_000a65d2;
    }
    fprintf(stderr,"[%s] %s\n",puVar3,local_41c);
  }
  else {
    (*DAT_006ed3cc)(param_1,local_41c);
  }
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00558a5c  FUN_00558a5c  size=42

void FUN_00558a5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  puVar1 = (undefined4 *)__errno();
  FUN_00558994(2,*puVar1,param_1,&local_c);
  return;
}


// ==== 00558a86  FUN_00558a86  size=36

void FUN_00558a86(int param_1,undefined4 param_2)

{
  FUN_00558994(3,0xffffffff,param_2);
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}


// ==== 00558aac  FUN_00558aac  size=130

void FUN_00558aac(int param_1)

{
  undefined1 local_418 [1024];
  int local_18;
  
  local_18 = (int)__stack_chk_guard;
  if (param_1 == 0) {
    local_418[0] = 0;
  }
  else {
    FUN_005565a6(local_418,0x400,param_1);
  }
  if (DAT_006ed3cc == (code *)0x0) {
    fprintf(stderr,"[%s] %s\n",&DAT_00094bcc,local_418);
  }
  else {
    (*DAT_006ed3cc)(2,local_418);
  }
  if ((int)__stack_chk_guard != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00558b44  FUN_00558b44  size=130

void FUN_00558b44(int param_1)

{
  undefined1 local_418 [1024];
  int local_18;
  
  local_18 = (int)__stack_chk_guard;
  if (param_1 == 0) {
    local_418[0] = 0;
  }
  else {
    FUN_005565a6(local_418,0x400,param_1);
  }
  if (DAT_006ed3cc == (code *)0x0) {
    fprintf(stderr,"[%s] %s\n",&DAT_00098a1d,local_418);
  }
  else {
    (*DAT_006ed3cc)(1,local_418);
  }
  if ((int)__stack_chk_guard != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00558bdc  FUN_00558bdc  size=42

void * FUN_00558bdc(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_005565ba("EVENT_NOPOLL");
  if ((iVar1 == 0) && (pvVar2 = calloc(1,0x1c), pvVar2 != (void *)0x0)) {
    FUN_005592dc(param_1);
    return pvVar2;
  }
  return (void *)0x0;
}


// ==== 00558c0c  FUN_00558c0c  size=276

undefined4 FUN_00558c0c(int *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if ((int)((uint)*(ushort *)(param_2 + 0x24) << 0x1c) < 0) {
    uVar2 = FUN_005594b4(param_2);
    return uVar2;
  }
  if ((*(ushort *)(param_2 + 0x24) & 6) != 0) {
    iVar3 = *param_1;
    if (iVar3 <= param_1[1] + 1) {
      iVar6 = iVar3 << 1;
      if (iVar3 < 0x20) {
        iVar6 = 0x20;
      }
      pvVar1 = realloc((void *)param_1[3],iVar6 << 3);
      if (pvVar1 == (void *)0x0) goto LAB_00558cb4;
      param_1[3] = (int)pvVar1;
      pvVar1 = realloc((void *)param_1[4],iVar6 << 2);
      if (pvVar1 == (void *)0x0) goto LAB_00558cb4;
      param_1[4] = (int)pvVar1;
      pvVar1 = realloc((void *)param_1[5],iVar6 << 2);
      if (pvVar1 == (void *)0x0) goto LAB_00558cb4;
      *param_1 = iVar6;
      param_1[5] = (int)pvVar1;
    }
    iVar6 = param_1[2];
    iVar3 = *(int *)(param_2 + 0x20);
    if (iVar6 <= iVar3) {
      iVar4 = iVar6 << 1;
      if (iVar6 < 0x20) {
        iVar4 = 0x20;
      }
      do {
        iVar6 = iVar4;
        iVar4 = iVar6 << 1;
      } while (iVar6 <= iVar3);
      pvVar1 = realloc((void *)param_1[6],iVar6 << 2);
      if (pvVar1 == (void *)0x0) {
LAB_00558cb4:
        FUN_00558a5c("realloc");
        return 0xffffffff;
      }
      param_1[6] = (int)pvVar1;
      FUN_0057a3f4((void *)((int)pvVar1 + param_1[2] * 4),(iVar6 - param_1[2]) * 4);
      param_1[2] = iVar6;
      iVar3 = *(int *)(param_2 + 0x20);
    }
    iVar3 = *(int *)(param_1[6] + iVar3 * 4);
    if (iVar3 < 1) {
      iVar3 = param_1[1];
      iVar4 = param_1[3];
      param_1[1] = iVar3 + 1;
      iVar6 = iVar4 + iVar3 * 8;
      *(undefined2 *)(iVar6 + 4) = 0;
      *(undefined4 *)(iVar4 + iVar3 * 8) = *(undefined4 *)(param_2 + 0x20);
      *(undefined4 *)(param_1[4] + iVar3 * 4) = 0;
      *(undefined4 *)(param_1[5] + iVar3 * 4) = 0;
      *(int *)(param_1[6] + *(int *)(param_2 + 0x20) * 4) = iVar3 + 1;
    }
    else {
      iVar3 = iVar3 + -1;
      iVar6 = param_1[3] + iVar3 * 8;
    }
    *(undefined2 *)(iVar6 + 6) = 0;
    uVar5 = (uint)*(ushort *)(param_2 + 0x24);
    if ((int)(uVar5 << 0x1d) < 0) {
      *(ushort *)(iVar6 + 4) = *(ushort *)(iVar6 + 4) | 4;
      *(int *)(param_1[5] + iVar3 * 4) = param_2;
      uVar5 = (uint)*(ushort *)(param_2 + 0x24);
    }
    if ((int)(uVar5 << 0x1e) < 0) {
      *(ushort *)(iVar6 + 4) = *(ushort *)(iVar6 + 4) | 1;
      *(int *)(param_1[4] + iVar3 * 4) = param_2;
    }
  }
  return 0;
}


// ==== 00558f24  FUN_00558f24  size=74

void FUN_00558f24(undefined4 param_1,undefined4 *param_2)

{
  FUN_0055966c();
  if ((void *)param_2[3] != (void *)0x0) {
    free((void *)param_2[3]);
  }
  if ((void *)param_2[4] != (void *)0x0) {
    free((void *)param_2[4]);
  }
  if ((void *)param_2[5] != (void *)0x0) {
    free((void *)param_2[5]);
  }
  if ((void *)param_2[6] != (void *)0x0) {
    free((void *)param_2[6]);
  }
  *param_2 = 0;
  param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[3] = 0;
  param_2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  free(param_2);
  return;
}


// ==== 00558f70  FUN_00558f70  size=48

void * FUN_00558f70(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_005565ba("EVENT_NOSELECT");
  if ((iVar1 == 0) && (pvVar2 = calloc(1,0x20), pvVar2 != (void *)0x0)) {
    FUN_00559214(pvVar2,8);
    FUN_005592dc(param_1);
    return pvVar2;
  }
  return (void *)0x0;
}


// ==== 00558fa4  FUN_00558fa4  size=156

undefined4 FUN_00558fa4(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = (uint)*(ushort *)(param_2 + 0x24);
  if ((int)(uVar3 << 0x1c) < 0) {
    uVar2 = FUN_005594b4(param_2);
    return uVar2;
  }
  iVar1 = *(int *)(param_2 + 0x20);
  if (*param_1 < iVar1) {
    uVar5 = param_1[1];
    uVar3 = uVar5;
    if (uVar5 < 5) {
      uVar3 = 4;
    }
    do {
      uVar4 = uVar3;
      uVar3 = uVar4 << 1;
    } while (uVar4 < (iVar1 + 0x20U >> 3 & 0xfffffffc));
    if (uVar4 != uVar5) {
      iVar1 = FUN_00559214(param_1);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(param_2 + 0x20);
    }
    *param_1 = iVar1;
    uVar3 = (uint)*(ushort *)(param_2 + 0x24);
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    __FD_SET_chk(*(undefined4 *)(param_2 + 0x20),param_1[2],0xffffffff);
    *(int *)(param_1[6] + *(int *)(param_2 + 0x20) * 4) = param_2;
    uVar3 = (uint)*(ushort *)(param_2 + 0x24);
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    __FD_SET_chk(*(undefined4 *)(param_2 + 0x20),param_1[3],0xffffffff);
    *(int *)(param_1[7] + *(int *)(param_2 + 0x20) * 4) = param_2;
    return 0;
  }
  return 0;
}


// ==== 00559040  FUN_00559040  size=86

undefined4 FUN_00559040(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(param_2 + 0x24);
  if (-1 < (int)(uVar2 << 0x1c)) {
    if (*(int *)(param_2 + 0x20) <= *param_1) {
      if ((int)(uVar2 << 0x1e) < 0) {
        __FD_CLR_chk(*(int *)(param_2 + 0x20),param_1[2],0xffffffff);
        *(undefined4 *)(param_1[6] + *(int *)(param_2 + 0x20) * 4) = 0;
        uVar2 = (uint)*(ushort *)(param_2 + 0x24);
      }
      if ((int)(uVar2 << 0x1d) < 0) {
        __FD_CLR_chk(*(undefined4 *)(param_2 + 0x20),param_1[3],0xffffffff);
        *(undefined4 *)(param_1[7] + *(int *)(param_2 + 0x20) * 4) = 0;
      }
    }
    return 0;
  }
  uVar1 = FUN_005595a0(param_2);
  return uVar1;
}


// ==== 005591b8  FUN_005591b8  size=92

void FUN_005591b8(undefined4 param_1,undefined4 *param_2)

{
  FUN_0055966c();
  if ((void *)param_2[2] != (void *)0x0) {
    free((void *)param_2[2]);
  }
  if ((void *)param_2[3] != (void *)0x0) {
    free((void *)param_2[3]);
  }
  if ((void *)param_2[4] != (void *)0x0) {
    free((void *)param_2[4]);
  }
  if ((void *)param_2[5] != (void *)0x0) {
    free((void *)param_2[5]);
  }
  if ((void *)param_2[6] != (void *)0x0) {
    free((void *)param_2[6]);
  }
  if ((void *)param_2[7] != (void *)0x0) {
    free((void *)param_2[7]);
  }
  *param_2 = 0;
  param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[4] = 0;
  param_2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  free(param_2);
  return;
}


// ==== 00559214  FUN_00559214  size=194

undefined4 FUN_00559214(int param_1,size_t param_2)

{
  void *pvVar1;
  size_t __size;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  pvVar1 = realloc(*(void **)(param_1 + 8),param_2);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 8) = pvVar1;
    pvVar1 = realloc(*(void **)(param_1 + 0x10),param_2);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x10) = pvVar1;
      pvVar1 = realloc(*(void **)(param_1 + 0xc),param_2);
      if (pvVar1 != (void *)0x0) {
        *(void **)(param_1 + 0xc) = pvVar1;
        pvVar1 = realloc(*(void **)(param_1 + 0x14),param_2);
        if (pvVar1 != (void *)0x0) {
          __size = (param_2 & 0x1ffffffc) << 5;
          *(void **)(param_1 + 0x14) = pvVar1;
          pvVar1 = realloc(*(void **)(param_1 + 0x18),__size);
          if (pvVar1 != (void *)0x0) {
            *(void **)(param_1 + 0x18) = pvVar1;
            pvVar1 = realloc(*(void **)(param_1 + 0x1c),__size);
            if (pvVar1 != (void *)0x0) {
              uVar3 = uVar3 & 0x1ffffffc;
              *(void **)(param_1 + 0x1c) = pvVar1;
              FUN_0057a3f4(*(int *)(param_1 + 8) + *(int *)(param_1 + 4),
                           param_2 - *(int *)(param_1 + 4));
              FUN_0057a3f4(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc),
                           param_2 - *(int *)(param_1 + 4));
              iVar2 = ((param_2 & 0x1ffffffc) * 8 + uVar3 * -8) * 4;
              FUN_0057a3f4(*(int *)(param_1 + 0x18) + uVar3 * 0x20,iVar2);
              FUN_0057a3f4(*(int *)(param_1 + 0x1c) + uVar3 * 0x20,iVar2);
              *(size_t *)(param_1 + 4) = param_2;
              return 0;
            }
          }
        }
      }
    }
  }
  FUN_00558a5c("malloc");
  return 0xffffffff;
}


// ==== 005592dc  FUN_005592dc  size=176

undefined4 FUN_005592dc(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *__fds;
  
  __fds = (int *)(param_1 + 0x68);
  iVar2 = socketpair(1,1,0,__fds);
  if (iVar2 != -1) {
    iVar2 = fcntl(*__fds,2,1);
    if (iVar2 == -1) {
      FUN_00558a5c("fcntl(%d, F_SETFD)",*__fds);
    }
    iVar2 = fcntl(*(int *)(param_1 + 0x6c),2,1);
    if (iVar2 == -1) {
      FUN_00558a5c("fcntl(%d, F_SETFD)",*(undefined4 *)(param_1 + 0x6c));
    }
    *(undefined4 *)(param_1 + 900) = 0;
    *(undefined4 *)(param_1 + 0x388) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    FUN_0057a3f4(param_1 + 0x280,0x104);
    iVar2 = 0;
    do {
      iVar3 = param_1 + iVar2;
      iVar2 = iVar2 + 8;
      puVar1 = (undefined4 *)(iVar3 + 0x78);
      *puVar1 = 0;
      *(undefined4 **)(iVar3 + 0x7c) = puVar1;
    } while (iVar2 != 0x208);
    FUN_00556530(*(undefined4 *)(param_1 + 0x68));
    FUN_00555d54(param_1 + 0x20,*(undefined4 *)(param_1 + 0x6c),0x12,0x5593a1,param_1 + 0x20);
    *(int *)(param_1 + 0x3c) = param_1;
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x10;
    return 0;
  }
  FUN_0055896c(1,"%s: socketpair","evsignal_init");
  return 0xffffffff;
}


// ==== 005593a0  FUN_005593a0  size=52

void FUN_005593a0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = __recvfrom_chk(param_1,&DAT_006ed3d4,1,1,0,0,0);
  if (iVar1 == -1) {
    FUN_0055896c(1,"%s: read","evsignal_cb");
    return;
  }
  return;
}


// ==== 005593e0  FUN_005593e0  size=200

undefined4 FUN_005593e0(int param_1,int param_2,_union_1051 param_3)

{
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  _union_1051 local_28;
  ulong local_24;
  ulong local_20;
  ulong uStack_1c;
  
  if (param_2 < *(int *)(param_1 + 0x388)) {
    pvVar4 = *(void **)(param_1 + 900);
  }
  else {
    iVar2 = param_2 + 1;
    pvVar4 = realloc(*(void **)(param_1 + 900),iVar2 * 4);
    if (pvVar4 == (void *)0x0) {
      pcVar3 = "realloc";
      goto LAB_00559470;
    }
    FUN_0057a3f4((void *)((int)pvVar4 + *(int *)(param_1 + 0x388) * 4),
                 (iVar2 - *(int *)(param_1 + 0x388)) * 4);
    *(void **)(param_1 + 900) = pvVar4;
    *(int *)(param_1 + 0x388) = iVar2;
  }
  pvVar1 = malloc(0x10);
  *(void **)((int)pvVar4 + param_2 * 4) = pvVar1;
  if (*(int *)(*(int *)(param_1 + 900) + param_2 * 4) != 0) {
    local_20 = 0x10000000;
    uStack_1c = 0;
    local_24 = 0;
    local_28 = param_3;
    sigfillset((sigset_t *)&local_24);
    iVar2 = sigaction(param_2,(sigaction *)&local_28,
                      *(sigaction **)(*(int *)(param_1 + 900) + param_2 * 4));
    if (iVar2 != -1) {
      return 0;
    }
    FUN_00558a5c("sigaction");
    free(*(void **)(*(int *)(param_1 + 900) + param_2 * 4));
    *(undefined4 *)(*(int *)(param_1 + 900) + param_2 * 4) = 0;
    return 0xffffffff;
  }
  pcVar3 = "malloc";
LAB_00559470:
  FUN_00558a5c(pcVar3);
  return 0xffffffff;
}


// ==== 005594b4  FUN_005594b4  size=110

undefined4 FUN_005594b4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if ((*(ushort *)(param_1 + 0x24) & 6) != 0) {
    FUN_00558a86(1,"%s: EV_SIGNAL incompatible use","evsignal_add");
  }
  iVar3 = iVar2 + *(int *)(param_1 + 0x20) * 8;
  if (*(int *)(iVar3 + 0x78) == 0) {
    iVar1 = FUN_005593e0(iVar2,*(int *)(param_1 + 0x20),0x559535);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    DAT_006ed3d0 = iVar2;
    if (*(int *)(iVar2 + 0x70) == 0) {
      iVar1 = FUN_00555dc4(iVar2 + 0x20,0);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(iVar2 + 0x70) = 1;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar3 + 0x7c);
  **(int **)(iVar3 + 0x7c) = param_1;
  *(undefined4 **)(iVar3 + 0x7c) = (undefined4 *)(param_1 + 0x10);
  return 0;
}


// ==== 00559534  FUN_00559534  size=90

void FUN_00559534(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)__errno();
  if (DAT_006ed3d0 != 0) {
    iVar3 = DAT_006ed3d0 + param_1 * 4;
    uVar4 = *puVar2;
    *(int *)(iVar3 + 0x280) = *(int *)(iVar3 + 0x280) + 1;
    piVar1 = (int *)(DAT_006ed3d0 + 0x68);
    *(undefined4 *)(DAT_006ed3d0 + 0x74) = 1;
    sendto(*piVar1,"a",1,0,(sockaddr *)0x0,0);
    *puVar2 = uVar4;
    return;
  }
  FUN_00558a5c("%s: received signal %d, but have no base configured","evsignal_handler",param_1);
  return;
}


// ==== 005595a0  FUN_005595a0  size=104

undefined4 FUN_005595a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  sigaction *__act;
  
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x14);
  iVar2 = *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x20) * 8;
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar3 = (undefined4 *)(iVar2 + 0x7c);
  }
  *puVar3 = *(undefined4 *)(param_1 + 0x14);
  **(undefined4 **)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(iVar2 + 0x78) != 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 900);
  __act = *(sigaction **)(iVar1 + iVar2 * 4);
  *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
  iVar2 = sigaction(iVar2,__act,(sigaction *)0x0);
  if (iVar2 != -1) {
    free(__act);
    return 0;
  }
  FUN_00558a5c("sigaction");
  free(__act);
  return 0xffffffff;
}


// ==== 0055960c  FUN_0055960c  size=94

void FUN_0055960c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 1;
  *(undefined4 *)(param_1 + 0x74) = 0;
  do {
    iVar1 = param_1 + iVar4 * 4;
    iVar3 = *(int *)(iVar1 + 0x280);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar1 + 0x280) = 0;
      iVar1 = *(int *)(param_1 + iVar4 * 8 + 0x78);
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x10);
        if (-1 < (int)((uint)*(ushort *)(iVar1 + 0x24) << 0x1b)) {
          FUN_005555b8(iVar1);
        }
        FUN_00556144(iVar1,8,(int)(short)iVar3);
        iVar1 = iVar2;
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x41);
  return;
}


// ==== 0055966c  FUN_0055966c  size=148

void FUN_0055966c(int param_1)

{
  int iVar1;
  int __sig;
  sigaction *__act;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_005555b8(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  __sig = 0;
  do {
    if (__sig < *(int *)(param_1 + 0x388)) {
      __act = *(sigaction **)(*(int *)(param_1 + 900) + __sig * 4);
      if (__act != (sigaction *)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 900) + __sig * 4) = 0;
        iVar1 = sigaction(__sig,__act,(sigaction *)0x0);
        if (iVar1 == -1) {
          FUN_00558a5c("sigaction");
        }
        free(__act);
      }
    }
    __sig = __sig + 1;
  } while (__sig != 0x41);
  if (*(int *)(param_1 + 0x68) != -1) {
    close(*(int *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x6c) != -1) {
    close(*(int *)(param_1 + 0x6c));
    *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x388) = 0;
  if (*(void **)(param_1 + 900) != (void *)0x0) {
    free(*(void **)(param_1 + 900));
    *(undefined4 *)(param_1 + 900) = 0;
  }
  return;
}


// ==== 00559704  FUN_00559704  size=28

void FUN_00559704(undefined4 param_1,undefined4 param_2)

{
  FUN_00559734(param_2);
  FUN_00559734(param_1);
  FUN_00559734("\n");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00559724  FUN_00559724  size=10

void FUN_00559724(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00559704(param_1,"[err] Aborting due to potential buffer overflow in: ");
}


// ==== 00559734  FUN_00559734  size=22

void FUN_00559734(char *param_1)

{
  size_t __n;
  
  __n = strlen(param_1);
  write(2,param_1,__n);
  return;
}


// ==== 0055974c  FUN_0055974c  size=894

uint FUN_0055974c(uint param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint local_28;
  
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  param_1 = ~param_1;
  puVar4 = param_2;
  if (0x16 < param_3) {
    do {
      puVar3 = puVar4;
      if (((uint)param_2 & 3) == 0) break;
      param_2 = (uint *)((int)param_2 + 1);
      puVar3 = (uint *)((int)puVar4 + 1);
      param_3 = param_3 - 1;
      param_1 = *(uint *)(&DAT_0018eeec + ((uint)(byte)*puVar4 ^ param_1 & 0xff) * 4) ^ param_1 >> 8
      ;
      puVar4 = puVar3;
    } while (param_3 != 0);
    iVar9 = param_3 / 0x14 - 1;
    uVar5 = param_3 / 0x14;
    param_3 = param_3 % 0x14;
    if (iVar9 == 0) {
      uVar8 = 0;
      uVar7 = 0;
      uVar5 = 0;
      local_28 = 0;
      puVar4 = puVar3;
    }
    else {
      uVar7 = 0;
      puVar4 = puVar3 + uVar5 * 5 + -5;
      uVar8 = 0;
      local_28 = 0;
      uVar5 = 0;
      do {
        iVar9 = iVar9 + -1;
        local_28 = puVar3[4] ^ local_28;
        local_28 = *(uint *)(&DAT_0018feec + (local_28 >> 0x18) * 4) ^
                   *(uint *)(&DAT_0018f6ec + ((local_28 & 0xffff) >> 8) * 4) ^
                   *(uint *)(&DAT_0018f2ec + (local_28 & 0xff) * 4) ^
                   *(uint *)(&DAT_0018faec + ((local_28 & 0xffffff) >> 0x10) * 4);
        uVar6 = *puVar3;
        puVar1 = puVar3 + 2;
        uVar5 = uVar5 ^ puVar3[3];
        puVar2 = puVar3 + 1;
        puVar3 = puVar3 + 5;
        uVar5 = *(uint *)(&DAT_0018feec + (uVar5 >> 0x18) * 4) ^
                *(uint *)(&DAT_0018f6ec + ((uVar5 & 0xffff) >> 8) * 4) ^
                *(uint *)(&DAT_0018f2ec + (uVar5 & 0xff) * 4) ^
                *(uint *)(&DAT_0018faec + ((uVar5 & 0xffffff) >> 0x10) * 4);
        uVar8 = *puVar1 ^ uVar8;
        uVar8 = *(uint *)(&DAT_0018feec + (uVar8 >> 0x18) * 4) ^
                *(uint *)(&DAT_0018f6ec + ((uVar8 & 0xffff) >> 8) * 4) ^
                *(uint *)(&DAT_0018f2ec + (uVar8 & 0xff) * 4) ^
                *(uint *)(&DAT_0018faec + ((uVar8 & 0xffffff) >> 0x10) * 4);
        uVar7 = *puVar2 ^ uVar7;
        uVar7 = *(uint *)(&DAT_0018feec + (uVar7 >> 0x18) * 4) ^
                *(uint *)(&DAT_0018f2ec + (uVar7 & 0xff) * 4) ^
                *(uint *)(&DAT_0018f6ec + ((uVar7 & 0xffff) >> 8) * 4) ^
                *(uint *)(&DAT_0018faec + ((uVar7 & 0xffffff) >> 0x10) * 4);
        uVar6 = uVar6 ^ param_1;
        param_1 = *(uint *)(&DAT_0018feec + (uVar6 >> 0x18) * 4) ^
                  *(uint *)(&DAT_0018faec + ((uVar6 & 0xffffff) >> 0x10) * 4) ^
                  *(uint *)(&DAT_0018f2ec + (uVar6 & 0xff) * 4) ^
                  *(uint *)(&DAT_0018f6ec + ((uVar6 & 0xffff) >> 8) * 4);
      } while (iVar9 != 0);
    }
    uVar6 = *(uint *)(&DAT_0018eeec + ((*puVar4 ^ param_1) & 0xff) * 4) ^ (*puVar4 ^ param_1) >> 8;
    uVar6 = *(uint *)(&DAT_0018eeec + (uVar6 & 0xff) * 4) ^ uVar6 >> 8;
    uVar6 = *(uint *)(&DAT_0018eeec + (uVar6 & 0xff) * 4) ^ uVar6 >> 8;
    uVar7 = puVar4[1] ^ *(uint *)(&DAT_0018eeec + (uVar6 & 0xff) * 4) ^ uVar7 ^ uVar6 >> 8;
    uVar7 = *(uint *)(&DAT_0018eeec + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = *(uint *)(&DAT_0018eeec + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = *(uint *)(&DAT_0018eeec + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = *(uint *)(&DAT_0018eeec + (uVar7 & 0xff) * 4) ^ uVar8 ^ puVar4[2] ^ uVar7 >> 8;
    uVar7 = *(uint *)(&DAT_0018eeec + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = *(uint *)(&DAT_0018eeec + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = *(uint *)(&DAT_0018eeec + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar5 = puVar4[3] ^ *(uint *)(&DAT_0018eeec + (uVar7 & 0xff) * 4) ^ uVar5 ^ uVar7 >> 8;
    param_2 = puVar4 + 5;
    uVar5 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff) * 4) ^ uVar5 >> 8;
    uVar5 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff) * 4) ^ uVar5 >> 8;
    uVar5 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff) * 4) ^ uVar5 >> 8;
    uVar5 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff) * 4) ^ local_28 ^ puVar4[4] ^ uVar5 >> 8;
    uVar5 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff) * 4) ^ uVar5 >> 8;
    uVar5 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff) * 4) ^ uVar5 >> 8;
    uVar5 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff) * 4) ^ uVar5 >> 8;
    param_1 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff) * 4) ^ uVar5 >> 8;
  }
  for (; 7 < param_3; param_3 = param_3 - 8) {
    uVar5 = *(uint *)(&DAT_0018eeec + ((uint)(byte)*param_2 ^ param_1 & 0xff) * 4) ^ param_1 >> 8;
    uVar5 = *(uint *)(&DAT_0018eeec + ((uint)*(byte *)((int)param_2 + 1) ^ uVar5 & 0xff) * 4) ^
            uVar5 >> 8;
    uVar5 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff ^ (uint)*(byte *)((int)param_2 + 2)) * 4) ^
            uVar5 >> 8;
    uVar5 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff ^ (uint)*(byte *)((int)param_2 + 3)) * 4) ^
            uVar5 >> 8;
    uVar5 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff ^ (uint)(byte)param_2[1]) * 4) ^ uVar5 >> 8;
    uVar5 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff ^ (uint)*(byte *)((int)param_2 + 5)) * 4) ^
            uVar5 >> 8;
    uVar5 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff ^ (uint)*(byte *)((int)param_2 + 6)) * 4) ^
            uVar5 >> 8;
    param_1 = *(uint *)(&DAT_0018eeec + (uVar5 & 0xff ^ (uint)*(byte *)((int)param_2 + 7)) * 4) ^
              uVar5 >> 8;
    param_2 = param_2 + 2;
  }
  for (; param_3 != 0; param_3 = param_3 - 1) {
    param_1 = *(uint *)(&DAT_0018eeec + ((uint)(byte)*param_2 ^ param_1 & 0xff) * 4) ^ param_1 >> 8;
    param_2 = (uint *)((int)param_2 + 1);
  }
  return ~param_1;
}


// ==== 00559ae4  FUN_00559ae4  size=512

uint FUN_00559ae4(uint param_1,byte *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  
  uVar20 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  if (param_3 == 1) {
    uVar20 = *param_2 + uVar20;
    if (0xfff0 < uVar20) {
      uVar20 = uVar20 - 0xfff1;
    }
    param_1 = uVar20 + param_1;
    uVar19 = param_1 * 0x10000;
    if (0xfff0 < param_1) {
      uVar19 = param_1 * 0x10000 + 0xf0000;
    }
    return uVar19 | uVar20;
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  if (param_3 < 0x10) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      uVar20 = uVar20 + *param_2;
      param_1 = param_1 + uVar20;
      param_2 = param_2 + 1;
    }
    if (0xfff0 < uVar20) {
      uVar20 = uVar20 - 0xfff1;
    }
    return uVar20 | (param_1 % 0xfff1) * 0x10000;
  }
  pbVar15 = param_2;
  if (0x15af < param_3) {
    do {
      param_3 = param_3 - 0x15b0;
      iVar14 = 0;
      do {
        iVar18 = iVar14 + 0x10;
        iVar17 = param_2[iVar14] + uVar20;
        iVar16 = (uint)param_2[iVar14 + 1] + iVar17;
        iVar1 = (uint)param_2[iVar14 + 2] + iVar16;
        iVar2 = iVar1 + (uint)param_2[iVar14 + 3];
        iVar3 = iVar2 + (uint)param_2[iVar14 + 4];
        iVar4 = iVar3 + (uint)param_2[iVar14 + 5];
        iVar5 = iVar4 + (uint)param_2[iVar14 + 6];
        iVar6 = iVar5 + (uint)param_2[iVar14 + 7];
        iVar7 = iVar6 + (uint)param_2[iVar14 + 8];
        iVar8 = iVar7 + (uint)param_2[iVar14 + 9];
        iVar9 = iVar8 + (uint)param_2[iVar14 + 10];
        iVar10 = iVar9 + (uint)param_2[iVar14 + 0xb];
        iVar11 = iVar10 + (uint)param_2[iVar14 + 0xc];
        iVar12 = iVar11 + (uint)param_2[iVar14 + 0xd];
        iVar13 = iVar12 + (uint)param_2[iVar14 + 0xe];
        uVar20 = iVar13 + (uint)param_2[iVar14 + 0xf];
        param_1 = iVar16 + iVar17 + param_1 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7
                  + iVar8 + iVar9 + iVar10 + iVar11 + iVar12 + iVar13 + uVar20;
        iVar14 = iVar18;
      } while (iVar18 != 0x15b0);
      param_2 = param_2 + 0x15b0;
      param_1 = param_1 % 0xfff1;
      uVar20 = uVar20 % 0xfff1;
    } while (0x15af < param_3);
    if (param_3 == 0) goto LAB_00559cdc;
    pbVar15 = param_2;
    if (param_3 < 0x10) goto LAB_00559cb0;
  }
  do {
    param_2 = pbVar15 + 0x10;
    param_3 = param_3 - 0x10;
    iVar14 = *pbVar15 + uVar20;
    iVar4 = iVar14 + (uint)pbVar15[1];
    iVar5 = (uint)pbVar15[2] + iVar4;
    iVar6 = iVar5 + (uint)pbVar15[3];
    iVar7 = iVar6 + (uint)pbVar15[4];
    iVar8 = iVar7 + (uint)pbVar15[5];
    iVar9 = iVar8 + (uint)pbVar15[6];
    iVar10 = iVar9 + (uint)pbVar15[7];
    iVar11 = iVar10 + (uint)pbVar15[8];
    iVar12 = iVar11 + (uint)pbVar15[9];
    iVar13 = iVar12 + (uint)pbVar15[10];
    iVar16 = iVar13 + (uint)pbVar15[0xb];
    iVar1 = (uint)pbVar15[0xc] + iVar16;
    iVar2 = iVar1 + (uint)pbVar15[0xd];
    iVar3 = iVar2 + (uint)pbVar15[0xe];
    uVar20 = iVar3 + (uint)pbVar15[0xf];
    param_1 = iVar14 + param_1 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 +
              iVar12 + iVar13 + iVar16 + iVar1 + iVar2 + iVar3 + uVar20;
    pbVar15 = param_2;
  } while (0xf < param_3);
  for (; param_3 != 0; param_3 = param_3 - 1) {
LAB_00559cb0:
    uVar20 = uVar20 + *param_2;
    param_1 = param_1 + uVar20;
    param_2 = param_2 + 1;
  }
  param_1 = param_1 % 0xfff1;
  uVar20 = uVar20 % 0xfff1;
LAB_00559cdc:
  return uVar20 | param_1 << 0x10;
}


// ==== 00559ce8  FUN_00559ce8  size=244

undefined4 FUN_00559ce8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *extraout_r1;
  code *pcVar5;
  int *piVar6;
  int unaff_r4;
  int *unaff_r6;
  bool bVar7;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x20);
    unaff_r4 = param_1;
  }
  if (param_1 != 0 && iVar1 != 0) {
    pcVar5 = *(code **)(unaff_r4 + 0x24);
    if (pcVar5 != (code *)0x0) {
      unaff_r6 = *(int **)(unaff_r4 + 0x1c);
    }
    if (((pcVar5 != (code *)0x0 && unaff_r6 != (int *)0x0) && (*unaff_r6 == unaff_r4)) &&
       (uVar2 = unaff_r6[1] - 0x3f34, uVar2 < 0x20)) {
      if ((int)param_2 < 0) {
        param_2 = -param_2;
        iVar1 = 0;
      }
      else {
        uVar2 = 5;
        iVar1 = (param_2 >> 4) + 5;
        if ((int)param_2 < 0x30) {
          param_2 = param_2 & 0xf;
        }
      }
      if (param_2 != 0) {
        uVar2 = param_2 & 0xfffffff8;
      }
      if (param_2 == 0 || uVar2 == 8) {
        piVar4 = (int *)unaff_r6[0xe];
        if (piVar4 != (int *)0x0) {
          uVar2 = unaff_r6[10];
        }
        if (piVar4 != (int *)0x0 && uVar2 != param_2) {
          (*pcVar5)(*(undefined4 *)(unaff_r4 + 0x28));
          unaff_r6[10] = param_2;
          unaff_r6[0xe] = 0;
          iVar3 = *(int *)(unaff_r4 + 0x20);
          unaff_r6[3] = iVar1;
          piVar4 = extraout_r1;
          if (iVar3 == 0) {
            return 0xfffffffe;
          }
        }
        else {
          unaff_r6[10] = param_2;
          unaff_r6[3] = iVar1;
        }
        bVar7 = *(int *)(unaff_r4 + 0x24) != 0;
        if (bVar7) {
          piVar4 = *(int **)(unaff_r4 + 0x1c);
        }
        if (((bVar7 && piVar4 != (int *)0x0) && (*piVar4 == unaff_r4)) &&
           (piVar4[1] - 0x3f34U < 0x20)) {
          uVar2 = piVar4[3];
          piVar4[0xb] = 0;
          piVar4[0xc] = 0;
          piVar4[0xd] = 0;
          piVar4[8] = 0;
          *(undefined4 *)(unaff_r4 + 0x14) = 0;
          *(undefined4 *)(unaff_r4 + 0x18) = 0;
          *(undefined4 *)(unaff_r4 + 8) = 0;
          if (uVar2 != 0) {
            *(uint *)(unaff_r4 + 0x30) = uVar2 & 1;
          }
          piVar6 = piVar4 + 0x14d;
          piVar4[4] = 0;
          piVar4[5] = -1;
          piVar4[6] = 0x8000;
          piVar4[0x1c] = (int)piVar6;
          piVar4[0xf] = 0;
          piVar4[0x10] = 0;
          piVar4[9] = 0;
          piVar4[1] = 0x3f34;
          piVar4[2] = 0;
          piVar4[0x14] = (int)piVar6;
          piVar4[0x15] = (int)piVar6;
          piVar4[0x6f1] = 1;
          piVar4[0x6f2] = -1;
          return 0;
        }
      }
    }
  }
  return 0xfffffffe;
}


// ==== 00559ddc  FUN_00559ddc  size=138

int FUN_00559ddc(uint param_1,undefined4 param_2,byte *param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  code *pcVar4;
  uint unaff_r4;
  int iVar5;
  
  iVar5 = -6;
  if (param_3 != (byte *)0x0) {
    uVar1 = param_1;
    if (param_4 == 0x38) {
      uVar1 = (uint)*param_3;
      unaff_r4 = param_1;
    }
    if (param_4 == 0x38 && uVar1 == 0x31) {
      if (unaff_r4 == 0) {
        return -2;
      }
      pcVar4 = *(code **)(unaff_r4 + 0x20);
      *(undefined4 *)(unaff_r4 + 0x18) = 0;
      if (pcVar4 == (code *)0x0) {
        *(undefined4 *)(unaff_r4 + 0x28) = 0;
        pcVar4 = (code *)0x55bf75;
        *(undefined4 *)(unaff_r4 + 0x20) = 0x55bf75;
      }
      if (*(int *)(unaff_r4 + 0x24) == 0) {
        *(undefined4 *)(unaff_r4 + 0x24) = 0x55bf7d;
      }
      puVar2 = (uint *)(*pcVar4)(*(undefined4 *)(unaff_r4 + 0x28),1,0x1bd0);
      if (puVar2 == (uint *)0x0) {
        return -4;
      }
      iVar5 = 0;
      puVar2[0xe] = 0;
      *puVar2 = unaff_r4;
      *(uint **)(unaff_r4 + 0x1c) = puVar2;
      puVar2[1] = 0x3f34;
      iVar3 = FUN_00559ce8(unaff_r4,param_2);
      if (iVar3 != 0) {
        (**(code **)(unaff_r4 + 0x24))(*(undefined4 *)(unaff_r4 + 0x28),puVar2);
        *(undefined4 *)(unaff_r4 + 0x1c) = 0;
        return iVar3;
      }
    }
  }
  return iVar5;
}


// ==== 00559e70  FUN_00559e70  size=5518

/* WARNING: Type propagation algorithm not settling */

int FUN_00559e70(undefined4 *param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  byte bVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  int iVar10;
  uint uVar11;
  undefined2 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  char *pcVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  byte *pbVar22;
  int *piVar23;
  undefined4 *puVar24;
  uint uVar25;
  undefined4 *puVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  byte *pbVar32;
  byte *pbVar33;
  uint uVar34;
  int iVar35;
  undefined4 *unaff_r5;
  uint uVar36;
  undefined4 *puVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint *puVar43;
  undefined4 *unaff_lr;
  bool bVar44;
  bool bVar45;
  undefined4 *puVar46;
  int local_48;
  uint local_44;
  undefined4 *local_2c;
  uint local_28;
  
  iVar10 = 0;
  if (param_1 != (undefined4 *)0x0) {
    iVar10 = param_1[8];
    unaff_r5 = param_1;
  }
  if (param_1 == (undefined4 *)0x0 || iVar10 == 0) {
switchD_00559f3c_default:
    return -2;
  }
  if (unaff_r5[9] != 0) {
    unaff_lr = (undefined4 *)unaff_r5[7];
  }
  if (unaff_r5[9] == 0 || unaff_lr == (undefined4 *)0x0) {
    return -2;
  }
  if ((undefined4 *)*unaff_lr != unaff_r5) {
    return -2;
  }
  puVar2 = unaff_lr + 1;
  uVar11 = *puVar2;
  if (0x1f < uVar11 - 0x3f34) {
    return -2;
  }
  local_2c = (undefined4 *)unaff_r5[3];
  if (local_2c == (undefined4 *)0x0) {
    return -2;
  }
  pbVar32 = (byte *)*unaff_r5;
  if ((pbVar32 == (byte *)0x0) && (unaff_r5[1] != 0)) {
    return -2;
  }
  puVar43 = unaff_lr + 0x11;
  if (uVar11 == 0x3f3f) {
    uVar11 = 0x3f40;
    *puVar2 = 0x3f40;
  }
  puVar46 = unaff_lr + 0x17;
  puVar17 = unaff_lr + 0xbd;
  puVar18 = unaff_lr + 0x1d;
  puVar19 = unaff_lr + 0x1c;
  uVar40 = unaff_r5[1];
  puVar20 = unaff_lr + 0x14d;
  puVar21 = unaff_lr + 7;
  uVar29 = unaff_r5[4];
  uVar39 = unaff_lr[0xf];
  uVar42 = unaff_lr[0x10];
  local_48 = 0;
  uVar41 = uVar40;
  local_44 = uVar29;
LAB_00559f2c:
  puVar12 = &DAT_001902ec;
  pbVar33 = pbVar32;
  iVar10 = 1;
  uVar13 = uVar41;
  switch(uVar11) {
  case 0x3f34:
    uVar11 = unaff_lr[3];
    if (uVar11 == 0) {
      uVar11 = 0x3f40;
      goto LAB_0055a606;
    }
    if (uVar42 < 0x10) {
      do {
        if (uVar41 == 0) goto LAB_0055b296;
        pbVar33 = pbVar32 + 1;
        uVar41 = uVar41 - 1;
        bVar45 = uVar42 < 8;
        uVar39 = uVar39 + ((uint)*pbVar32 << (uVar42 & 0xff));
        uVar42 = uVar42 + 8;
        pbVar32 = pbVar33;
      } while (bVar45);
    }
    if ((-1 < (int)(uVar11 << 0x1e)) || (uVar39 != 0x8b1f)) {
      if (unaff_lr[9] != 0) {
        *(undefined4 *)(unaff_lr[9] + 0x30) = 0xffffffff;
      }
      if (((uVar11 & 1) == 0) ||
         (0x8421084 < ((uVar39 >> 8) + (uVar39 & 0xff) * 0x100) * -0x42108421)) {
        pcVar15 = "incorrect header check";
        break;
      }
      if ((uVar39 & 0xf) == 8) {
        puVar26 = (undefined4 *)unaff_lr[10];
        uVar11 = (uVar39 & 0xff) >> 4;
        puVar24 = (undefined4 *)(uVar11 + 8);
        puVar37 = puVar26;
        if (puVar26 == (undefined4 *)0x0) {
          puVar37 = unaff_lr;
        }
        if (puVar26 == (undefined4 *)0x0) {
          puVar37[10] = puVar24;
          puVar37 = puVar24;
        }
        bVar44 = 6 < uVar11;
        bVar45 = uVar11 == 7;
        if (uVar11 < 8) {
          bVar44 = puVar37 <= puVar24;
          bVar45 = puVar24 == puVar37;
        }
        if (!bVar44 || bVar45) {
          uVar42 = 0;
          unaff_lr[5] = 0;
          unaff_lr[6] = 0x100 << uVar11;
          uVar14 = thunk_FUN_00559ae4(0,0,0);
          unaff_lr[7] = uVar14;
          unaff_r5[0xc] = uVar14;
          iVar10 = uVar39 << 0x12;
          uVar14 = 0x3f3d;
          uVar39 = 0;
          if (-1 < iVar10) {
            uVar14 = 0x3f3f;
          }
          unaff_lr[1] = uVar14;
          uVar11 = *puVar2;
          goto LAB_00559f2c;
        }
        uVar42 = uVar42 - 4;
        uVar39 = uVar39 >> 4;
        unaff_r5[6] = "invalid window size";
        *puVar2 = 0x3f51;
      }
      else {
        unaff_r5[6] = "unknown compression method";
        *puVar2 = 0x3f51;
      }
LAB_0055a292:
      uVar11 = *puVar2;
      goto LAB_00559f2c;
    }
    if (unaff_lr[10] == 0) {
      unaff_lr[10] = 0xf;
    }
    uVar39 = 0;
    uVar11 = thunk_FUN_0055974c(0,0,0);
    local_28 = CONCAT22(local_28._2_2_,0x8b1f);
    *puVar21 = uVar11;
    uVar11 = thunk_FUN_0055974c(uVar11,&local_28,2);
    uVar42 = 0;
    *puVar21 = uVar11;
    *puVar2 = 0x3f35;
    uVar11 = *puVar2;
    goto LAB_00559f2c;
  case 0x3f35:
    if (uVar42 < 0x10) {
      do {
        if (uVar41 == 0) goto LAB_0055b296;
        pbVar33 = pbVar32 + 1;
        uVar41 = uVar41 - 1;
        bVar45 = uVar42 < 8;
        uVar39 = uVar39 + ((uint)*pbVar32 << (uVar42 & 0xff));
        uVar42 = uVar42 + 8;
        pbVar32 = pbVar33;
      } while (bVar45);
    }
    unaff_lr[5] = uVar39;
    if ((uVar39 & 0xff) == 8) {
      if ((uVar39 & 0xe000) == 0) {
        if ((uint *)unaff_lr[9] != (uint *)0x0) {
          *(uint *)unaff_lr[9] = (uVar39 & 0x1ff) >> 8;
        }
        uVar11 = uVar39 << 0x16;
        bVar45 = (int)uVar11 < 0;
        if (bVar45) {
          uVar11 = (uint)*(byte *)(unaff_lr + 3);
        }
        if (bVar45 && (int)(uVar11 << 0x1d) < 0) {
          local_28 = CONCAT22(local_28._2_2_,(short)uVar39);
          uVar11 = thunk_FUN_0055974c(*puVar21,&local_28,2);
          *puVar21 = uVar11;
        }
        uVar42 = 0;
        *puVar2 = 0x3f36;
        uVar39 = 0;
        goto LAB_0055a7e0;
      }
      pcVar15 = "unknown header flags set";
    }
    else {
      pcVar15 = "unknown compression method";
    }
    break;
  case 0x3f36:
    if (uVar42 < 0x20) {
LAB_0055a7e0:
      do {
        if (uVar41 == 0) goto LAB_0055b296;
        pbVar33 = pbVar32 + 1;
        uVar41 = uVar41 - 1;
        bVar45 = uVar42 < 0x18;
        uVar39 = uVar39 + ((uint)*pbVar32 << (uVar42 & 0xff));
        uVar42 = uVar42 + 8;
        pbVar32 = pbVar33;
      } while (bVar45);
    }
    if (unaff_lr[9] != 0) {
      *(uint *)(unaff_lr[9] + 4) = uVar39;
    }
    uVar11 = (uint)*(byte *)((int)unaff_lr + 0x15) << 0x1e;
    bVar45 = (int)uVar11 < 0;
    if (bVar45) {
      uVar11 = (uint)*(byte *)(unaff_lr + 3);
    }
    if (bVar45 && (int)(uVar11 << 0x1d) < 0) {
      local_28 = uVar39;
      uVar11 = thunk_FUN_0055974c(*puVar21,&local_28,4);
      *puVar21 = uVar11;
    }
    uVar42 = 0;
    *puVar2 = 0x3f37;
    uVar39 = 0;
LAB_0055a830:
    do {
      if (uVar41 == 0) goto LAB_0055b296;
      pbVar33 = pbVar32 + 1;
      uVar41 = uVar41 - 1;
      bVar45 = uVar42 < 8;
      uVar39 = uVar39 + ((uint)*pbVar32 << (uVar42 & 0xff));
      uVar42 = uVar42 + 8;
      pbVar32 = pbVar33;
    } while (bVar45);
    goto LAB_0055a852;
  case 0x3f37:
    if (uVar42 < 0x10) goto LAB_0055a830;
LAB_0055a852:
    iVar10 = unaff_lr[9];
    if (iVar10 != 0) {
      *(uint *)(iVar10 + 8) = uVar39 & 0xff;
      *(uint *)(iVar10 + 0xc) = uVar39 >> 8;
    }
    uVar11 = (uint)*(byte *)((int)unaff_lr + 0x15) << 0x1e;
    bVar45 = (int)uVar11 < 0;
    if (bVar45) {
      uVar11 = (uint)*(byte *)(unaff_lr + 3);
    }
    if (bVar45 && (int)(uVar11 << 0x1d) < 0) {
      local_28 = CONCAT22(local_28._2_2_,(short)uVar39);
      uVar11 = thunk_FUN_0055974c(*puVar21,&local_28,2);
      *puVar21 = uVar11;
    }
    iVar10 = unaff_lr[5];
    unaff_lr[1] = 0x3f38;
    uVar39 = 0;
    uVar42 = uVar39;
    uVar11 = 0;
    uVar13 = 0;
    if (iVar10 << 0x15 < 0) {
LAB_0055a8a6:
      do {
        if (uVar41 == 0) {
          uVar41 = 0;
          iVar10 = local_48;
          uVar42 = uVar13;
          goto switchD_00559f3c_caseD_3f50;
        }
        pbVar33 = pbVar32 + 1;
        uVar41 = uVar41 - 1;
        bVar45 = uVar13 < 8;
        uVar39 = uVar39 + ((uint)*pbVar32 << (uVar13 & 0xff));
        pbVar32 = pbVar33;
        uVar13 = uVar13 + 8;
      } while (bVar45);
LAB_0055a8ca:
      unaff_lr[0x11] = uVar39;
      if (unaff_lr[9] != 0) {
        *(uint *)(unaff_lr[9] + 0x14) = uVar39;
      }
      uVar11 = iVar10 << 0x16;
      bVar45 = (int)uVar11 < 0;
      if (bVar45) {
        uVar11 = (uint)*(byte *)(unaff_lr + 3);
      }
      if (bVar45 && (int)(uVar11 << 0x1d) < 0) {
        local_28 = CONCAT22(local_28._2_2_,(short)uVar39);
        uVar11 = thunk_FUN_0055974c(*puVar21,&local_28,2);
        *puVar21 = uVar11;
      }
      uVar11 = 0;
      uVar42 = 0;
    }
    else {
LAB_0055a896:
      if (unaff_lr[9] != 0) {
        *(undefined4 *)(unaff_lr[9] + 0x10) = 0;
      }
    }
    *puVar2 = 0x3f39;
    uVar39 = uVar11;
switchD_00559f3c_caseD_3f39:
    iVar10 = unaff_lr[5];
    if (iVar10 << 0x15 < 0) {
      uVar13 = *puVar43;
      uVar11 = uVar13;
      if (uVar41 < uVar13) {
        uVar11 = uVar41;
      }
      if (uVar11 != 0) {
        iVar16 = unaff_lr[9];
        if ((iVar16 != 0) && (*(int *)(iVar16 + 0x10) != 0)) {
          uVar34 = *(uint *)(iVar16 + 0x18);
          uVar13 = *(int *)(iVar16 + 0x14) - uVar13;
          if (uVar13 < uVar34) {
            uVar30 = uVar11;
            if (uVar34 < uVar13 + uVar11) {
              uVar30 = uVar34 - uVar13;
            }
            memcpy((void *)(uVar13 + *(int *)(iVar16 + 0x10)),pbVar32,uVar30);
            iVar10 = unaff_lr[5];
          }
        }
        uVar13 = iVar10 << 0x16;
        bVar45 = (int)uVar13 < 0;
        if (bVar45) {
          uVar13 = (uint)*(byte *)(unaff_lr + 3);
        }
        if (bVar45 && (int)(uVar13 << 0x1d) < 0) {
          uVar13 = thunk_FUN_0055974c(*puVar21,pbVar32,uVar11);
          *puVar21 = uVar13;
        }
        pbVar32 = pbVar32 + uVar11;
        uVar41 = uVar41 - uVar11;
        uVar13 = *puVar43 - uVar11;
        *puVar43 = uVar13;
      }
      iVar10 = local_48;
      if (uVar13 != 0) goto switchD_00559f3c_caseD_3f50;
    }
    *puVar2 = 0x3f3a;
    *puVar43 = 0;
switchD_00559f3c_caseD_3f3a:
    iVar10 = unaff_lr[5];
    if (iVar10 << 0x14 < 0) {
      if (uVar41 == 0) {
LAB_0055b296:
        uVar41 = 0;
        iVar10 = local_48;
      }
      else {
        iVar16 = unaff_lr[9];
        uVar11 = 0;
        if (iVar16 == 0) {
          do {
            pbVar33 = pbVar32 + uVar11;
            uVar11 = uVar11 + 1;
            bVar45 = false;
            if (*pbVar33 == 0) break;
            bVar45 = true;
          } while (uVar11 < uVar41);
        }
        else {
          while( true ) {
            bVar4 = pbVar32[uVar11];
            if (iVar16 != 0) {
              iVar10 = *(int *)(iVar16 + 0x1c);
            }
            if (iVar16 != 0 && iVar10 != 0) {
              uVar13 = *puVar43;
              bVar45 = uVar13 < *(uint *)(iVar16 + 0x20);
              if (bVar45) {
                *puVar43 = uVar13 + 1;
              }
              if (bVar45) {
                *(byte *)(iVar10 + uVar13) = bVar4;
              }
            }
            uVar11 = uVar11 + 1;
            bVar45 = bVar4 != 0;
            if (!bVar45 || uVar41 <= uVar11) break;
            iVar16 = unaff_lr[9];
          }
          iVar10 = unaff_lr[5];
        }
        uVar13 = iVar10 << 0x16;
        bVar44 = (int)uVar13 < 0;
        if (bVar44) {
          uVar13 = (uint)*(byte *)(unaff_lr + 3);
        }
        if (bVar44 && (int)(uVar13 << 0x1d) < 0) {
          uVar13 = thunk_FUN_0055974c(*puVar21,pbVar32,uVar11);
          *puVar21 = uVar13;
        }
        pbVar32 = pbVar32 + uVar11;
        uVar41 = uVar41 - uVar11;
        iVar10 = local_48;
        if (!bVar45) goto LAB_0055aa9a;
      }
      goto switchD_00559f3c_caseD_3f50;
    }
    if (unaff_lr[9] != 0) {
      *(undefined4 *)(unaff_lr[9] + 0x1c) = 0;
    }
LAB_0055aa9a:
    *puVar2 = 0x3f3b;
    *puVar43 = 0;
switchD_00559f3c_caseD_3f3b:
    iVar10 = unaff_lr[5];
    if (iVar10 << 0x13 < 0) {
      if (uVar41 == 0) goto LAB_0055b296;
      iVar16 = unaff_lr[9];
      uVar11 = 0;
      if (iVar16 == 0) {
        do {
          pbVar33 = pbVar32 + uVar11;
          uVar11 = uVar11 + 1;
          bVar45 = false;
          if (*pbVar33 == 0) break;
          bVar45 = true;
        } while (uVar11 < uVar41);
      }
      else {
        while( true ) {
          bVar4 = pbVar32[uVar11];
          if (iVar16 != 0) {
            iVar10 = *(int *)(iVar16 + 0x24);
          }
          if (iVar16 != 0 && iVar10 != 0) {
            uVar13 = *puVar43;
            bVar45 = uVar13 < *(uint *)(iVar16 + 0x28);
            if (bVar45) {
              *puVar43 = uVar13 + 1;
            }
            if (bVar45) {
              *(byte *)(iVar10 + uVar13) = bVar4;
            }
          }
          uVar11 = uVar11 + 1;
          bVar45 = bVar4 != 0;
          if (!bVar45 || uVar41 <= uVar11) break;
          iVar16 = unaff_lr[9];
        }
        iVar10 = unaff_lr[5];
      }
      uVar13 = iVar10 << 0x16;
      bVar44 = (int)uVar13 < 0;
      if (bVar44) {
        uVar13 = (uint)*(byte *)(unaff_lr + 3);
      }
      if (bVar44 && (int)(uVar13 << 0x1d) < 0) {
        uVar13 = thunk_FUN_0055974c(*puVar21,pbVar32,uVar11);
        *puVar21 = uVar13;
      }
      pbVar32 = pbVar32 + uVar11;
      uVar41 = uVar41 - uVar11;
      iVar10 = local_48;
      if (bVar45) goto switchD_00559f3c_caseD_3f50;
    }
    else if (unaff_lr[9] != 0) {
      *(undefined4 *)(unaff_lr[9] + 0x24) = 0;
    }
    *puVar2 = 0x3f3c;
switchD_00559f3c_caseD_3f3c:
    if ((int)(unaff_lr[5] << 0x16) < 0) {
      if (uVar42 < 0x10) {
        do {
          if (uVar41 == 0) goto LAB_0055b296;
          pbVar33 = pbVar32 + 1;
          uVar41 = uVar41 - 1;
          bVar45 = uVar42 < 8;
          uVar39 = uVar39 + ((uint)*pbVar32 << (uVar42 & 0xff));
          uVar42 = uVar42 + 8;
          pbVar32 = pbVar33;
        } while (bVar45);
      }
      if (((int)((uint)*(byte *)(unaff_lr + 3) << 0x1d) < 0) && (uVar39 != (ushort)*puVar21)) {
        *puVar2 = 0x3f51;
        unaff_r5[6] = "header crc mismatch";
        uVar11 = *puVar2;
        goto LAB_00559f2c;
      }
      uVar39 = 0;
      uVar42 = 0;
    }
    iVar10 = unaff_lr[9];
    if (iVar10 != 0) {
      *(uint *)(iVar10 + 0x2c) = (unaff_lr[5] & 0x3ff) >> 9;
      *(undefined4 *)(iVar10 + 0x30) = 1;
    }
    uVar11 = thunk_FUN_0055974c(0,0,0);
    unaff_r5[0xc] = uVar11;
    *puVar21 = uVar11;
    *puVar2 = 0x3f3f;
    goto LAB_0055b024;
  case 0x3f38:
    iVar10 = unaff_lr[5];
    uVar11 = uVar39;
    if (iVar10 << 0x15 < 0) {
      uVar13 = uVar42;
      if (uVar42 < 0x10) goto LAB_0055a8a6;
      goto LAB_0055a8ca;
    }
    goto LAB_0055a896;
  case 0x3f39:
    goto switchD_00559f3c_caseD_3f39;
  case 0x3f3a:
    goto switchD_00559f3c_caseD_3f3a;
  case 0x3f3b:
    goto switchD_00559f3c_caseD_3f3b;
  case 0x3f3c:
    goto switchD_00559f3c_caseD_3f3c;
  case 0x3f3d:
    if (uVar42 < 0x20) {
      do {
        if (uVar41 == 0) goto LAB_0055b296;
        pbVar33 = pbVar32 + 1;
        uVar41 = uVar41 - 1;
        bVar45 = uVar42 < 0x18;
        uVar39 = uVar39 + ((uint)*pbVar32 << (uVar42 & 0xff));
        uVar42 = uVar42 + 8;
        pbVar32 = pbVar33;
      } while (bVar45);
    }
    uVar11 = uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 | (uVar39 >> 0x10 & 0xff) << 8 |
             uVar39 >> 0x18;
    unaff_r5[0xc] = uVar11;
    uVar39 = 0;
    uVar42 = 0;
    *puVar21 = uVar11;
    *puVar2 = 0x3f3e;
  case 0x3f3e:
    if (unaff_lr[4] == 0) {
      unaff_r5[3] = local_2c;
      unaff_r5[4] = uVar29;
      *unaff_r5 = pbVar33;
      unaff_r5[1] = uVar41;
      unaff_lr[0xf] = uVar39;
      unaff_lr[0x10] = uVar42;
      return 2;
    }
    uVar11 = thunk_FUN_00559ae4(0,0,0);
    *puVar21 = uVar11;
    unaff_r5[0xc] = uVar11;
    *puVar2 = 0x3f3f;
    pbVar32 = pbVar33;
switchD_00559f3c_caseD_3f3f:
    iVar10 = local_48;
    if (param_2 - 5U < 2) goto switchD_00559f3c_caseD_3f50;
switchD_00559f3c_caseD_3f40:
    if (unaff_lr[2] == 0) {
      if (uVar42 < 3) {
        if (uVar41 != 0) {
          uVar41 = uVar41 - 1;
          uVar39 = uVar39 + ((uint)*pbVar32 << (uVar42 & 0xff));
          uVar42 = uVar42 + 8;
          pbVar32 = pbVar32 + 1;
          goto LAB_0055a12e;
        }
        goto LAB_0055b296;
      }
LAB_0055a12e:
      unaff_lr[2] = uVar39 & 1;
      uVar11 = 0x3f41;
      switch(uVar39 & 6) {
      case 2:
        unaff_lr[1] = 0x3f47;
        unaff_lr[0x14] = &DAT_00190312;
        unaff_lr[0x15] = &DAT_00190b12;
        unaff_lr[0x16] = 9;
        unaff_lr[0x17] = 5;
        if (param_2 != 6) goto LAB_0055a6c4;
        uVar42 = uVar42 - 3;
        uVar39 = uVar39 >> 3;
        iVar10 = local_48;
        goto switchD_00559f3c_caseD_3f50;
      case 4:
        uVar11 = 0x3f44;
        break;
      case 6:
        unaff_r5[6] = "invalid block type";
        uVar11 = 0x3f51;
      }
      *puVar2 = uVar11;
LAB_0055a6c4:
      uVar42 = uVar42 - 3;
      uVar39 = uVar39 >> 3;
      uVar11 = *puVar2;
    }
    else {
      *puVar2 = 0x3f4e;
      uVar11 = uVar42 & 7;
      uVar42 = uVar42 & 0xfffffff8;
      uVar39 = uVar39 >> uVar11;
      uVar11 = *puVar2;
    }
    goto LAB_00559f2c;
  case 0x3f3f:
    goto switchD_00559f3c_caseD_3f3f;
  case 0x3f40:
    goto switchD_00559f3c_caseD_3f40;
  case 0x3f41:
    uVar39 = uVar39 >> (uVar42 & 7);
    uVar42 = uVar42 & 0xfffffff8;
    uVar11 = uVar42;
    if (uVar42 < 0x20) {
      do {
        if (uVar41 == 0) {
          uVar41 = 0;
          iVar10 = local_48;
          uVar42 = uVar11;
          goto switchD_00559f3c_caseD_3f50;
        }
        pbVar33 = pbVar32 + 1;
        uVar42 = uVar11 + 8;
        uVar41 = uVar41 - 1;
        bVar45 = uVar11 < 0x18;
        uVar39 = uVar39 + ((uint)*pbVar32 << (uVar11 & 0xff));
        uVar11 = uVar42;
        pbVar32 = pbVar33;
      } while (bVar45);
    }
    uVar11 = uVar39 & 0xffff;
    if (uVar11 == ~uVar39 >> 0x10) {
      uVar39 = 0;
      uVar42 = 0;
      *puVar2 = 0x3f42;
      *puVar43 = uVar11;
      if (param_2 != 6) goto switchD_00559f3c_caseD_3f42;
      iVar10 = local_48;
      uVar42 = 0;
      goto switchD_00559f3c_caseD_3f50;
    }
    pcVar15 = "invalid stored block lengths";
    break;
  case 0x3f42:
switchD_00559f3c_caseD_3f42:
    *puVar2 = (uint)&DAT_00003f43;
  case 0x3f43:
    uVar11 = *puVar43;
    if (uVar11 == 0) {
      uVar11 = 0x3f3f;
LAB_0055a606:
      *puVar2 = uVar11;
      uVar11 = *puVar2;
    }
    else {
      if (uVar41 < uVar11) {
        uVar11 = uVar41;
      }
      if (uVar29 < uVar11) {
        uVar11 = uVar29;
      }
      iVar10 = local_48;
      if (uVar11 == 0) goto switchD_00559f3c_caseD_3f50;
      memcpy(local_2c,pbVar32,uVar11);
      local_2c = (undefined4 *)((int)local_2c + uVar11);
      pbVar32 = pbVar32 + uVar11;
      uVar41 = uVar41 - uVar11;
      *puVar43 = *puVar43 - uVar11;
      uVar29 = uVar29 - uVar11;
      uVar11 = *puVar2;
    }
    goto LAB_00559f2c;
  case 0x3f44:
    if (uVar42 < 0xe) {
      do {
        if (uVar41 == 0) goto LAB_0055b296;
        pbVar33 = pbVar32 + 1;
        uVar41 = uVar41 - 1;
        bVar45 = uVar42 < 6;
        uVar39 = uVar39 + ((uint)*pbVar32 << (uVar42 & 0xff));
        uVar42 = uVar42 + 8;
        pbVar32 = pbVar33;
      } while (bVar45);
    }
    uVar34 = uVar39 & 0x1f;
    uVar13 = ((uVar39 & 0x3fff) >> 10) + 4;
    uVar42 = uVar42 - 0xe;
    uVar11 = (uVar39 & 0x3ff) >> 5;
    uVar39 = uVar39 >> 0xe;
    bVar45 = 0x1c < uVar34;
    unaff_lr[0x18] = uVar13;
    unaff_lr[0x19] = uVar34 + 0x101;
    unaff_lr[0x1a] = uVar11 + 1;
    if (uVar34 < 0x1e) {
      bVar45 = 0x1d < uVar11;
    }
    if (!bVar45) {
      unaff_lr[1] = 0x3f45;
      uVar11 = 0;
      unaff_lr[0x1b] = 0;
LAB_0055a652:
      do {
        if (uVar42 < 3) {
          if (uVar41 == 0) {
            uVar41 = 0;
            iVar10 = local_48;
            goto switchD_00559f3c_caseD_3f50;
          }
          uVar41 = uVar41 - 1;
          uVar39 = uVar39 + ((uint)*pbVar32 << (uVar42 & 0xff));
          uVar42 = uVar42 + 8;
          pbVar32 = pbVar32 + 1;
        }
        uVar3 = (&DAT_001902ec)[uVar11];
        uVar11 = uVar11 + 1;
        uVar42 = uVar42 - 3;
        uVar5 = (ushort)uVar39;
        uVar39 = uVar39 >> 3;
        unaff_lr[0x1b] = uVar11;
        *(ushort *)((int)unaff_lr + (uint)uVar3 * 2 + 0x74) = uVar5 & 7;
      } while (uVar11 < uVar13);
      goto LAB_0055a22a;
    }
    unaff_r5[6] = "too many length or distance symbols";
    *puVar2 = 0x3f51;
    goto LAB_0055b164;
  case 0x3f45:
    uVar13 = unaff_lr[0x18];
    uVar11 = unaff_lr[0x1b];
    if (uVar11 < uVar13) goto LAB_0055a652;
LAB_0055a22a:
    if (uVar11 < 0x13) {
      do {
        puVar1 = &DAT_001902ec + uVar11;
        uVar11 = uVar11 + 1;
        *(undefined2 *)((int)unaff_lr + (uint)*puVar1 * 2 + 0x74) = 0;
      } while (uVar11 != 0x13);
      unaff_lr[0x1b] = 0x13;
    }
    unaff_lr[0x16] = 7;
    uVar11 = 0;
    unaff_lr[0x14] = puVar20;
    unaff_lr[0x1c] = puVar20;
    local_48 = FUN_0055ba90(0,puVar18,0x13,puVar19,unaff_lr + 0x16,puVar17);
    if (local_48 != 0) {
      unaff_r5[6] = "invalid code lengths set";
      *puVar2 = 0x3f51;
      goto LAB_0055a292;
    }
    unaff_lr[0x1b] = 0;
    unaff_lr[1] = 0x3f46;
    local_48 = 0;
    goto LAB_0055a400;
  case 0x3f46:
    uVar11 = unaff_lr[0x1b];
LAB_0055a400:
    iVar10 = unaff_lr[0x19];
    uVar13 = unaff_lr[0x1a] + iVar10;
    if (uVar11 < uVar13) {
      iVar16 = unaff_lr[0x14];
      uVar30 = ~(-1 << (unaff_lr[0x16] & 0xff));
      pbVar33 = pbVar32;
      uVar34 = uVar41;
      do {
        uVar36 = uVar39 & uVar30;
        uVar31 = (uint)*(byte *)(iVar16 + uVar36 * 4 + 1);
        pbVar22 = pbVar33;
        pbVar32 = pbVar33;
        uVar41 = uVar34;
        uVar25 = uVar42;
        if (uVar42 < uVar31) {
          do {
            if (uVar41 == 0) {
              uVar42 = uVar42 + uVar34 * 8;
              pbVar32 = pbVar33 + uVar34;
              goto LAB_0055b324;
            }
            pbVar32 = pbVar22 + 1;
            uVar41 = uVar41 - 1;
            uVar39 = uVar39 + ((uint)*pbVar22 << (uVar25 & 0xff));
            uVar36 = uVar39 & uVar30;
            uVar25 = uVar25 + 8;
            uVar31 = (uint)*(byte *)(iVar16 + uVar36 * 4 + 1);
            pbVar22 = pbVar32;
          } while (uVar25 < uVar31);
        }
        uVar3 = *(ushort *)(iVar16 + uVar36 * 4 + 2);
        if (uVar3 < 0x10) {
          unaff_lr[0x1b] = uVar11 + 1;
          uVar42 = uVar25 - uVar31;
          *(ushort *)((int)unaff_lr + uVar11 * 2 + 0x74) = uVar3;
          uVar39 = uVar39 >> uVar31;
          uVar11 = uVar11 + 1;
        }
        else {
          if (uVar3 == 0x10) {
            for (; uVar25 < uVar31 + 2; uVar25 = uVar25 + 8) {
              if (uVar41 == 0) goto LAB_0055b334;
              uVar41 = uVar41 - 1;
              uVar39 = uVar39 + ((uint)*pbVar32 << (uVar25 & 0xff));
              pbVar32 = pbVar32 + 1;
            }
            uVar42 = uVar25 - uVar31;
            uVar39 = uVar39 >> uVar31;
            if (uVar11 == 0) {
              unaff_r5[6] = "invalid bit length repeat";
              *puVar2 = 0x3f51;
              goto LAB_0055b024;
            }
            uVar34 = uVar39 & 3;
            uVar39 = uVar39 >> 2;
            uVar42 = uVar42 - 2;
            uVar9 = *(undefined2 *)((int)unaff_lr + uVar11 * 2 + 0x72);
            uVar34 = uVar34 + 3;
          }
          else {
            if (uVar3 == 0x11) {
              for (; uVar25 < uVar31 + 3; uVar25 = uVar25 + 8) {
                if (uVar41 == 0) goto LAB_0055b334;
                uVar41 = uVar41 - 1;
                uVar39 = uVar39 + ((uint)*pbVar32 << (uVar25 & 0xff));
                pbVar32 = pbVar32 + 1;
              }
              uVar34 = uVar39 >> uVar31;
              uVar39 = uVar34 >> 3;
              uVar42 = (uVar25 - uVar31) - 3;
              uVar34 = (uVar34 & 7) + 3;
            }
            else {
              for (; uVar25 < uVar31 + 7; uVar25 = uVar25 + 8) {
                if (uVar41 == 0) goto LAB_0055b334;
                uVar41 = uVar41 - 1;
                uVar39 = uVar39 + ((uint)*pbVar32 << (uVar25 & 0xff));
                pbVar32 = pbVar32 + 1;
              }
              uVar34 = uVar39 >> uVar31;
              uVar39 = uVar34 >> 7;
              uVar42 = (uVar25 - uVar31) - 7;
              uVar34 = (uVar34 & 0x7f) + 0xb;
            }
            uVar9 = 0;
          }
          if (uVar13 < uVar34 + uVar11) {
            unaff_r5[6] = "invalid bit length repeat";
            *puVar2 = 0x3f51;
            goto LAB_0055b024;
          }
          if (uVar34 < 8) {
LAB_0055a5a0:
            do {
              *(undefined2 *)((int)puVar18 + uVar11 * 2) = uVar9;
              uVar11 = uVar11 + 1;
              uVar34 = uVar34 - 1;
            } while (uVar34 != 0);
          }
          else {
            uVar31 = uVar34 & 0xf8;
            uVar14 = CONCAT22(uVar9,uVar9);
            puVar37 = (undefined4 *)((int)puVar18 + uVar11 * 2);
            uVar11 = uVar11 + uVar31;
            uVar25 = uVar31;
            do {
              *puVar37 = uVar14;
              puVar37[1] = uVar14;
              puVar37[2] = uVar14;
              puVar37[3] = uVar14;
              puVar37 = puVar37 + 4;
              uVar25 = uVar25 - 8;
            } while (uVar25 != 0);
            bVar45 = uVar34 != uVar31;
            uVar34 = uVar34 & 7;
            if (bVar45) goto LAB_0055a5a0;
          }
          unaff_lr[0x1b] = uVar11;
        }
        pbVar33 = pbVar32;
        uVar34 = uVar41;
      } while (uVar11 < uVar13);
    }
    if (*(short *)(unaff_lr + 0x9d) != 0) {
      unaff_lr[0x16] = 9;
      unaff_lr[0x14] = puVar20;
      unaff_lr[0x1c] = puVar20;
      local_48 = FUN_0055ba90(1,puVar18,iVar10,puVar19,unaff_lr + 0x16,puVar17,iVar10,uVar13,puVar46
                             );
      if (local_48 == 0) {
        unaff_lr[0x15] = unaff_lr[0x1c];
        unaff_lr[0x17] = 6;
        local_48 = FUN_0055ba90(2,(int)unaff_lr + unaff_lr[0x19] * 2 + 0x74,unaff_lr[0x1a],puVar19,
                                puVar46,puVar17);
        if (local_48 == 0) {
          *puVar2 = 0x3f47;
          local_48 = 0;
          if (param_2 == 6) {
            iVar10 = 0;
            goto switchD_00559f3c_caseD_3f50;
          }
switchD_00559f3c_caseD_3f47:
          *puVar2 = 0x3f48;
          pbVar33 = pbVar32;
          uVar13 = uVar41;
switchD_00559f3c_caseD_3f48:
          if (0x101 < uVar29 && 5 < uVar13) {
            unaff_r5[3] = local_2c;
            unaff_r5[4] = uVar29;
            *unaff_r5 = pbVar33;
            unaff_r5[1] = uVar13;
            unaff_lr[0xf] = uVar39;
            unaff_lr[0x10] = uVar42;
            FUN_0055b590(unaff_r5,local_44);
            local_2c = (undefined4 *)unaff_r5[3];
            iVar10 = unaff_lr[1];
            pbVar32 = (byte *)*unaff_r5;
            uVar41 = unaff_r5[1];
            uVar29 = unaff_r5[4];
            bVar45 = iVar10 == 0x3f3f;
            uVar39 = unaff_lr[0xf];
            uVar42 = unaff_lr[0x10];
            piVar23 = (int *)0x3f3f;
            if (bVar45) {
              iVar10 = -1;
              piVar23 = unaff_lr + 0x6f1;
            }
            if (bVar45) {
              piVar23[1] = iVar10;
            }
            goto LAB_0055b024;
          }
          unaff_lr[0x6f2] = 0;
          uVar11 = -1 << (unaff_lr[0x16] & 0xff);
          iVar10 = unaff_lr[0x14];
          uVar25 = uVar39 & ~uVar11;
          uVar34 = (uint)*(byte *)(iVar10 + uVar25 * 4 + 1);
          pbVar32 = pbVar33;
          uVar41 = uVar13;
          uVar30 = uVar42;
          if (uVar42 < uVar34) {
            pbVar22 = pbVar33;
            do {
              if (uVar41 == 0) {
                pbVar32 = pbVar33 + uVar13;
                uVar41 = 0;
                iVar10 = local_48;
                uVar42 = uVar42 + uVar13 * 8;
                goto switchD_00559f3c_caseD_3f50;
              }
              pbVar32 = pbVar22 + 1;
              uVar41 = uVar41 - 1;
              uVar39 = uVar39 + ((uint)*pbVar22 << (uVar30 & 0xff));
              uVar25 = uVar39 & ~uVar11;
              uVar30 = uVar30 + 8;
              uVar34 = (uint)*(byte *)(iVar10 + uVar25 * 4 + 1);
              pbVar22 = pbVar32;
            } while (uVar30 < uVar34);
          }
          bVar4 = *(byte *)(iVar10 + uVar25 * 4);
          uVar11 = (uint)bVar4;
          uVar13 = 0;
          uVar25 = (uint)*(ushort *)(iVar10 + uVar25 * 4 + 2);
          if ((uVar11 != 0) && ((bVar4 & 0xf0) == 0)) {
            uVar11 = -1 << (uVar34 + uVar11 & 0xff);
            iVar16 = ((uVar39 & ~uVar11) >> uVar34) + uVar25;
            uVar31 = (uint)*(byte *)(iVar10 + iVar16 * 4 + 1);
            pbVar33 = pbVar32;
            uVar42 = uVar41;
            uVar13 = uVar30;
            if (uVar30 < uVar34 + uVar31) {
              pbVar22 = pbVar32;
              do {
                if (uVar42 == 0) goto LAB_0055b30e;
                pbVar33 = pbVar22 + 1;
                uVar42 = uVar42 - 1;
                uVar39 = uVar39 + ((uint)*pbVar22 << (uVar13 & 0xff));
                uVar13 = uVar13 + 8;
                iVar16 = ((uVar39 & ~uVar11) >> uVar34) + uVar25;
                uVar31 = (uint)*(byte *)(iVar10 + iVar16 * 4 + 1);
                pbVar22 = pbVar33;
              } while (uVar13 < uVar34 + uVar31);
            }
            uVar11 = (uint)*(byte *)(iVar10 + iVar16 * 4);
            uVar25 = (uint)*(ushort *)(iVar10 + iVar16 * 4 + 2);
            uVar30 = uVar13 - uVar34;
            uVar39 = uVar39 >> uVar34;
            unaff_lr[0x6f2] = uVar34;
            pbVar32 = pbVar33;
            uVar13 = uVar34;
            uVar34 = uVar31;
            uVar41 = uVar42;
          }
          uVar42 = uVar30 - uVar34;
          uVar39 = uVar39 >> uVar34;
          *puVar43 = uVar25;
          unaff_lr[0x6f2] = uVar13 + uVar34;
          if (uVar11 == 0) {
            *puVar2 = 0x3f4d;
LAB_0055b164:
            uVar11 = *puVar2;
            goto LAB_00559f2c;
          }
          if ((int)(uVar11 << 0x1a) < 0) {
            *puVar2 = 0x3f3f;
            unaff_lr[0x6f2] = 0xffffffff;
          }
          else {
            if (-1 < (int)(uVar11 << 0x19)) {
              unaff_lr[1] = 0x3f49;
              uVar11 = uVar11 & 0xf;
              unaff_lr[0x13] = uVar11;
              uVar13 = uVar41;
joined_r0x0055a2c6:
              pbVar33 = pbVar32;
              uVar41 = uVar13;
              uVar34 = uVar42;
              if (uVar11 == 0) {
                uVar34 = *puVar43;
              }
              else {
                for (; uVar34 < uVar11; uVar34 = uVar34 + 8) {
                  if (uVar41 == 0) goto LAB_0055b2ce;
                  uVar39 = uVar39 + ((uint)*pbVar33 << (uVar34 & 0xff));
                  pbVar33 = pbVar33 + 1;
                  uVar41 = uVar41 - 1;
                }
                uVar42 = uVar34 - uVar11;
                uVar34 = *puVar43 + (uVar39 & ~(-1 << (uVar11 & 0xff)));
                uVar39 = uVar39 >> (uVar11 & 0xff);
                *puVar43 = uVar34;
                unaff_lr[0x6f2] = unaff_lr[0x6f2] + uVar11;
                pbVar32 = pbVar33;
                uVar13 = uVar41;
              }
              unaff_lr[0x6f3] = uVar34;
              *puVar2 = 0x3f4a;
switchD_00559f3c_caseD_3f4a:
              iVar10 = unaff_lr[0x15];
              uVar11 = -1 << (unaff_lr[0x17] & 0xff);
              uVar25 = uVar39 & ~uVar11;
              uVar34 = (uint)*(byte *)(iVar10 + uVar25 * 4 + 1);
              pbVar33 = pbVar32;
              uVar41 = uVar13;
              uVar30 = uVar42;
              if (uVar42 < uVar34) {
                pbVar22 = pbVar32;
                do {
                  if (uVar41 == 0) {
                    pbVar32 = pbVar32 + uVar13;
                    uVar41 = 0;
                    iVar10 = local_48;
                    uVar42 = uVar42 + uVar13 * 8;
                    goto switchD_00559f3c_caseD_3f50;
                  }
                  pbVar33 = pbVar22 + 1;
                  uVar41 = uVar41 - 1;
                  uVar39 = uVar39 + ((uint)*pbVar22 << (uVar30 & 0xff));
                  uVar25 = uVar39 & ~uVar11;
                  uVar30 = uVar30 + 8;
                  uVar34 = (uint)*(byte *)(iVar10 + uVar25 * 4 + 1);
                  pbVar22 = pbVar33;
                } while (uVar30 < uVar34);
              }
              bVar4 = *(byte *)(iVar10 + uVar25 * 4);
              uVar11 = (uint)bVar4;
              uVar25 = (uint)*(ushort *)(iVar10 + uVar25 * 4 + 2);
              pbVar32 = pbVar33;
              uVar13 = uVar41;
              if ((bVar4 & 0xf0) == 0) {
                uVar11 = -1 << (uVar34 + uVar11 & 0xff);
                iVar16 = ((uVar39 & ~uVar11) >> uVar34) + uVar25;
                uVar31 = (uint)*(byte *)(iVar10 + iVar16 * 4 + 1);
                uVar42 = uVar30;
                if (uVar30 < uVar34 + uVar31) {
                  pbVar22 = pbVar33;
                  do {
                    pbVar32 = pbVar33;
                    if (uVar13 == 0) goto LAB_0055b30e;
                    pbVar32 = pbVar22 + 1;
                    uVar13 = uVar13 - 1;
                    uVar39 = uVar39 + ((uint)*pbVar22 << (uVar42 & 0xff));
                    uVar42 = uVar42 + 8;
                    iVar16 = ((uVar39 & ~uVar11) >> uVar34) + uVar25;
                    uVar31 = (uint)*(byte *)(iVar10 + iVar16 * 4 + 1);
                    pbVar22 = pbVar32;
                  } while (uVar42 < uVar34 + uVar31);
                }
                uVar11 = (uint)*(byte *)(iVar10 + iVar16 * 4);
                uVar30 = uVar42 - uVar34;
                uVar39 = uVar39 >> uVar34;
                uVar25 = (uint)*(ushort *)(iVar10 + iVar16 * 4 + 2);
                iVar10 = unaff_lr[0x6f2] + uVar34;
                unaff_lr[0x6f2] = iVar10;
              }
              else {
                iVar10 = unaff_lr[0x6f2];
                uVar31 = uVar34;
              }
              uVar42 = uVar30 - uVar31;
              unaff_lr[0x6f2] = iVar10 + uVar31;
              uVar39 = uVar39 >> uVar31;
              if ((int)(uVar11 << 0x19) < 0) {
                unaff_r5[6] = "invalid distance code";
                *puVar2 = 0x3f51;
                uVar41 = uVar13;
                goto LAB_0055b024;
              }
              uVar11 = uVar11 & 0xf;
              unaff_lr[0x12] = uVar25;
              unaff_lr[0x13] = uVar11;
              unaff_lr[1] = 0x3f4b;
LAB_0055afe8:
              pbVar33 = pbVar32;
              uVar41 = uVar13;
              uVar34 = uVar42;
              if (uVar11 != 0) {
                for (; uVar34 < uVar11; uVar34 = uVar34 + 8) {
                  if (uVar41 == 0) goto LAB_0055b2ce;
                  uVar39 = uVar39 + ((uint)*pbVar33 << (uVar34 & 0xff));
                  pbVar33 = pbVar33 + 1;
                  uVar41 = uVar41 - 1;
                }
                uVar42 = uVar34 - uVar11;
                unaff_lr[0x12] = (uVar39 & ~(-1 << (uVar11 & 0xff))) + unaff_lr[0x12];
                uVar39 = uVar39 >> (uVar11 & 0xff);
                unaff_lr[0x6f2] = unaff_lr[0x6f2] + uVar11;
                pbVar32 = pbVar33;
                uVar13 = uVar41;
              }
              *puVar2 = 0x3f4c;
              uVar41 = uVar13;
switchD_00559f3c_caseD_3f4c:
              iVar10 = local_48;
              if (uVar29 == 0) goto switchD_00559f3c_caseD_3f50;
              uVar11 = unaff_lr[0x12];
              if (local_44 - uVar29 < uVar11) {
                uVar11 = uVar11 - (local_44 - uVar29);
                if (((uint)unaff_lr[0xc] < uVar11) && (unaff_lr[0x6f1] != 0)) {
                  pcVar15 = "invalid distance too far back";
                  break;
                }
                uVar13 = unaff_lr[0xd];
                if (uVar13 < uVar11) {
                  uVar11 = uVar11 - uVar13;
                  iVar10 = unaff_lr[0xb] - uVar11;
                }
                else {
                  iVar10 = uVar13 - uVar11;
                }
                uVar13 = unaff_lr[0x11];
                puVar37 = (undefined4 *)(unaff_lr[0xe] + iVar10);
                if (uVar13 < uVar11) {
                  uVar11 = uVar13;
                }
              }
              else {
                uVar13 = *puVar43;
                puVar37 = (undefined4 *)((int)local_2c - uVar11);
                uVar11 = uVar13;
              }
              if (uVar29 < uVar11) {
                uVar11 = uVar29;
              }
              *puVar43 = uVar13 - uVar11;
              uVar13 = uVar11;
              if ((uVar11 < 0x10) ||
                 ((local_2c < (undefined4 *)((int)puVar37 + uVar11) &&
                  (puVar37 < (undefined4 *)((int)local_2c + uVar11))))) {
LAB_0055b102:
                do {
                  uVar13 = uVar13 - 1;
                  puVar24 = (undefined4 *)((int)local_2c + 1);
                  *(undefined1 *)local_2c = *(undefined1 *)puVar37;
                  local_2c = puVar24;
                  puVar37 = (undefined4 *)((int)puVar37 + 1);
                } while (uVar13 != 0);
              }
              else {
                uVar34 = uVar11 & 0xfffffff0;
                puVar26 = (undefined4 *)((int)puVar37 + uVar34);
                puVar24 = (undefined4 *)((int)local_2c + uVar34);
                uVar13 = uVar34;
                do {
                  uVar14 = *puVar37;
                  uVar6 = puVar37[1];
                  uVar7 = puVar37[2];
                  uVar8 = puVar37[3];
                  puVar37 = puVar37 + 4;
                  uVar13 = uVar13 - 0x10;
                  *local_2c = uVar14;
                  local_2c[1] = uVar6;
                  local_2c[2] = uVar7;
                  local_2c[3] = uVar8;
                  local_2c = local_2c + 4;
                } while (uVar13 != 0);
                local_2c = puVar24;
                puVar37 = puVar26;
                uVar13 = uVar11 & 0xf;
                if (uVar11 != uVar34) goto LAB_0055b102;
              }
              uVar29 = uVar29 - uVar11;
              local_2c = puVar24;
              if (*puVar43 == 0) {
                *puVar2 = 0x3f48;
                uVar11 = *puVar2;
              }
              else {
                uVar11 = *puVar2;
              }
              goto LAB_00559f2c;
            }
            *puVar2 = 0x3f51;
            unaff_r5[6] = "invalid literal/length code";
          }
          uVar11 = *puVar2;
          goto LAB_00559f2c;
        }
        *puVar2 = 0x3f51;
        pcVar15 = "invalid distances set";
      }
      else {
        *puVar2 = 0x3f51;
        pcVar15 = "invalid literal/lengths set";
      }
      unaff_r5[6] = pcVar15;
      goto LAB_0055b024;
    }
    *puVar2 = 0x3f51;
    unaff_r5[6] = "invalid code -- missing end-of-block";
LAB_0055b024:
    uVar11 = *puVar2;
    goto LAB_00559f2c;
  case 0x3f47:
    goto switchD_00559f3c_caseD_3f47;
  case 0x3f48:
    goto switchD_00559f3c_caseD_3f48;
  case 0x3f49:
    uVar11 = unaff_lr[0x13];
    goto joined_r0x0055a2c6;
  case 0x3f4a:
    goto switchD_00559f3c_caseD_3f4a;
  case 0x3f4b:
    uVar11 = unaff_lr[0x13];
    goto LAB_0055afe8;
  case 0x3f4c:
    goto switchD_00559f3c_caseD_3f4c;
  case 0x3f4d:
    iVar10 = local_48;
    if (uVar29 == 0) goto switchD_00559f3c_caseD_3f50;
    uVar29 = uVar29 - 1;
    *(char *)local_2c = (char)*puVar43;
    *puVar2 = 0x3f48;
    uVar11 = *puVar2;
    local_2c = (undefined4 *)((int)local_2c + 1);
    goto LAB_00559f2c;
  case 0x3f4e:
    uVar11 = unaff_lr[3];
    if (uVar11 == 0) {
      uVar11 = 0;
    }
    else {
      uVar13 = uVar42;
      if (uVar42 < 0x20) {
        do {
          uVar42 = uVar13;
          if (uVar41 == 0) goto LAB_0055b296;
          pbVar33 = pbVar32 + 1;
          uVar42 = uVar13 + 8;
          uVar41 = uVar41 - 1;
          bVar45 = uVar13 < 0x18;
          uVar39 = uVar39 + ((uint)*pbVar32 << (uVar13 & 0xff));
          pbVar32 = pbVar33;
          uVar13 = uVar42;
        } while (bVar45);
      }
      iVar10 = local_44 - uVar29;
      iVar16 = unaff_lr[8];
      unaff_r5[5] = unaff_r5[5] + iVar10;
      unaff_lr[8] = iVar16 + iVar10;
      uVar13 = uVar11 & 4;
      if ((iVar10 != 0) && (uVar13 != 0)) {
        if (unaff_lr[5] == 0) {
          uVar14 = thunk_FUN_00559ae4(unaff_lr[7],(int)local_2c - iVar10);
        }
        else {
          uVar14 = thunk_FUN_0055974c();
        }
        unaff_r5[0xc] = uVar14;
        uVar11 = unaff_lr[3];
        unaff_lr[7] = uVar14;
        uVar13 = uVar11 & 4;
      }
      local_44 = uVar29;
      if (uVar13 != 0) {
        uVar13 = uVar39;
        if (unaff_lr[5] == 0) {
          uVar13 = uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 | (uVar39 >> 0x10 & 0xff) << 8 |
                   uVar39 >> 0x18;
        }
        if (uVar13 != unaff_lr[7]) {
          *puVar2 = 0x3f51;
          unaff_r5[6] = "incorrect data check";
          uVar11 = *puVar2;
          goto LAB_00559f2c;
        }
      }
      uVar39 = 0;
      uVar42 = 0;
    }
    puVar12 = (undefined2 *)0x3f4f;
    *puVar2 = 0x3f4f;
    goto LAB_0055ac98;
  case 0x3f4f:
    uVar11 = unaff_lr[3];
LAB_0055ac98:
    if (uVar11 != 0) {
      puVar12 = (undefined2 *)unaff_lr[5];
    }
    if (uVar11 == 0 || puVar12 == (undefined2 *)0x0) {
LAB_0055b362:
      *puVar2 = 0x3f50;
      iVar10 = 1;
      goto switchD_00559f3c_caseD_3f50;
    }
    pbVar33 = pbVar32;
    if (uVar42 < 0x20) {
      do {
        pbVar32 = pbVar33;
        if (uVar41 == 0) goto LAB_0055b296;
        pbVar32 = pbVar33 + 1;
        uVar41 = uVar41 - 1;
        bVar45 = uVar42 < 0x18;
        uVar39 = uVar39 + ((uint)*pbVar33 << (uVar42 & 0xff));
        uVar42 = uVar42 + 8;
        pbVar33 = pbVar32;
      } while (bVar45);
    }
    if ((-1 < (int)(uVar11 << 0x1d)) || (uVar39 == unaff_lr[8])) {
      uVar39 = 0;
      uVar42 = 0;
      goto LAB_0055b362;
    }
    *puVar2 = 0x3f51;
    unaff_r5[6] = "incorrect length check";
    uVar11 = *puVar2;
    goto LAB_00559f2c;
  case 0x3f50:
    goto switchD_00559f3c_caseD_3f50;
  case 0x3f51:
    iVar10 = -3;
    goto switchD_00559f3c_caseD_3f50;
  case 0x3f52:
    goto switchD_00559f3c_caseD_3f52;
  default:
    goto switchD_00559f3c_default;
  }
  unaff_r5[6] = pcVar15;
  *puVar2 = 0x3f51;
  uVar11 = *puVar2;
  goto LAB_00559f2c;
LAB_0055b334:
  uVar41 = 0;
  iVar10 = local_48;
  uVar42 = uVar25;
  goto switchD_00559f3c_caseD_3f50;
LAB_0055b30e:
  uVar42 = uVar30 + uVar41 * 8;
  pbVar32 = pbVar32 + uVar41;
  goto LAB_0055b324;
LAB_0055b2ce:
  pbVar32 = pbVar32 + uVar13;
  uVar42 = uVar42 + uVar13 * 8;
LAB_0055b324:
  uVar41 = 0;
  iVar10 = local_48;
switchD_00559f3c_caseD_3f50:
  *unaff_r5 = pbVar32;
  unaff_r5[1] = uVar41;
  iVar16 = unaff_lr[0xb];
  unaff_r5[3] = local_2c;
  unaff_r5[4] = uVar29;
  unaff_lr[0xf] = uVar39;
  unaff_lr[0x10] = uVar42;
  if ((iVar16 != 0) ||
     (((local_44 != uVar29 && (*puVar2 < 0x3f51)) && ((param_2 != 4 || (*puVar2 < 0x3f4e)))))) {
    iVar16 = FUN_0055b4a8(unaff_r5,local_2c,local_44 - uVar29);
    if (iVar16 != 0) {
      *puVar2 = 0x3f52;
switchD_00559f3c_caseD_3f52:
      return -4;
    }
    uVar41 = unaff_r5[1];
    uVar29 = unaff_r5[4];
  }
  iVar35 = local_44 - uVar29;
  iVar38 = uVar40 - uVar41;
  iVar16 = unaff_lr[8];
  unaff_r5[2] = unaff_r5[2] + iVar38;
  uVar11 = unaff_lr[3];
  unaff_r5[5] = unaff_r5[5] + iVar35;
  unaff_lr[8] = iVar16 + iVar35;
  if (iVar35 != 0 && (uVar11 & 4) != 0) {
    if (unaff_lr[5] == 0) {
      uVar11 = thunk_FUN_00559ae4(unaff_lr[7],unaff_r5[3] - iVar35,iVar35);
    }
    else {
      uVar11 = thunk_FUN_0055974c(unaff_lr[7],unaff_r5[3] - iVar35,iVar35);
    }
    unaff_r5[0xc] = uVar11;
    *puVar21 = uVar11;
  }
  iVar16 = unaff_lr[1];
  iVar27 = unaff_lr[0x10];
  if (unaff_lr[2] != 0) {
    iVar27 = iVar27 + 0x40;
  }
  if (iVar16 == 0x3f3f) {
    iVar27 = iVar27 + 0x80;
  }
  iVar28 = iVar27;
  if (iVar16 == 0x3f42) {
    iVar28 = iVar27 + 0x100;
  }
  if (iVar16 == 0x3f47) {
    iVar28 = iVar27 + 0x100;
  }
  unaff_r5[0xb] = iVar28;
  iVar16 = iVar10;
  if (iVar35 == 0 && iVar38 == 0) {
    iVar16 = -5;
  }
  if (param_2 == 4) {
    iVar16 = -5;
  }
  if (iVar10 != 0) {
    iVar16 = iVar10;
  }
  return iVar16;
}


// ==== 0055b4a8  FUN_0055b4a8  size=156

undefined4 FUN_0055b4a8(int param_1,int param_2,uint param_3)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  __dest = *(void **)(iVar4 + 0x38);
  if (__dest == (void *)0x0) {
    __dest = (void *)(**(code **)(param_1 + 0x20))
                               (*(undefined4 *)(param_1 + 0x28),
                                1 << (*(uint *)(iVar4 + 0x28) & 0xff),1);
    *(void **)(iVar4 + 0x38) = __dest;
    if (__dest == (void *)0x0) {
      return 1;
    }
  }
  uVar1 = *(uint *)(iVar4 + 0x2c);
  if (uVar1 == 0) {
    *(undefined4 *)(iVar4 + 0x34) = 0;
    uVar1 = 1 << (*(uint *)(iVar4 + 0x28) & 0xff);
    *(uint *)(iVar4 + 0x2c) = uVar1;
    *(undefined4 *)(iVar4 + 0x30) = 0;
  }
  if (uVar1 <= param_3) {
    memcpy(__dest,(void *)(param_2 - uVar1),uVar1);
    *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar4 + 0x2c);
    *(undefined4 *)(iVar4 + 0x34) = 0;
    return 0;
  }
  uVar1 = uVar1 - *(int *)(iVar4 + 0x34);
  if (param_3 < uVar1) {
    uVar1 = param_3;
  }
  memcpy((void *)((int)__dest + *(int *)(iVar4 + 0x34)),(void *)(param_2 - param_3),uVar1);
  __n = param_3 - uVar1;
  if (__n == 0) {
    uVar2 = *(int *)(iVar4 + 0x34) + uVar1;
    uVar3 = 0;
    if (uVar2 != *(uint *)(iVar4 + 0x2c)) {
      uVar3 = uVar2;
    }
    *(uint *)(iVar4 + 0x34) = uVar3;
    if (*(uint *)(iVar4 + 0x30) < *(uint *)(iVar4 + 0x2c)) {
      *(uint *)(iVar4 + 0x30) = *(uint *)(iVar4 + 0x30) + uVar1;
    }
  }
  else {
    memcpy(*(void **)(iVar4 + 0x38),(void *)(param_2 - __n),__n);
    *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar4 + 0x2c);
    *(size_t *)(iVar4 + 0x34) = __n;
  }
  return 0;
}


// ==== 0055b544  FUN_0055b544  size=74

undefined4 FUN_0055b544(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x20);
    unaff_r4 = param_1;
  }
  if (param_1 != 0 && iVar1 != 0) {
    pcVar2 = *(code **)(unaff_r4 + 0x24);
    if (pcVar2 != (code *)0x0) {
      param_2 = *(int **)(unaff_r4 + 0x1c);
    }
    if (((pcVar2 != (code *)0x0 && param_2 != (int *)0x0) && (*param_2 == unaff_r4)) &&
       (param_2[1] - 0x3f34U < 0x20)) {
      if (param_2[0xe] != 0) {
        (*pcVar2)(*(undefined4 *)(unaff_r4 + 0x28),param_2[0xe]);
        param_2 = *(int **)(unaff_r4 + 0x1c);
        pcVar2 = *(code **)(unaff_r4 + 0x24);
      }
      (*pcVar2)(*(undefined4 *)(unaff_r4 + 0x28),param_2);
      *(undefined4 *)(unaff_r4 + 0x1c) = 0;
      return 0;
    }
  }
  return 0xfffffffe;
}


// ==== 0055b590  FUN_0055b590  size=1266

void FUN_0055b590(int *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  char *pcVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  undefined8 *puVar29;
  int iVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  byte *local_50;
  
  iVar30 = param_1[7];
  puVar29 = (undefined8 *)param_1[3];
  iVar15 = param_1[4];
  iVar26 = *(int *)(iVar30 + 0x2c);
  uVar27 = *(uint *)(iVar30 + 0x30);
  puVar20 = (undefined1 *)((iVar15 - param_2) + (int)puVar29);
  uVar28 = *(uint *)(iVar30 + 0x34);
  puVar32 = *(undefined8 **)(iVar30 + 0x38);
  local_50 = (byte *)*param_1;
  iVar34 = *(int *)(iVar30 + 0x50);
  iVar11 = *(int *)(iVar30 + 0x54);
  uVar12 = *(uint *)(iVar30 + 0x58);
  uVar21 = *(uint *)(iVar30 + 0x5c);
  puVar13 = (undefined8 *)((int)puVar29 + iVar15 + -0x101);
  pbVar16 = local_50 + param_1[1] + -5;
  uVar3 = uVar28 & 0xfffffff0;
  puVar4 = (undefined8 *)((int)puVar32 + uVar28);
  uVar35 = *(uint *)(iVar30 + 0x3c);
  uVar14 = *(uint *)(iVar30 + 0x40);
  puVar5 = (undefined8 *)((int)puVar32 + iVar26);
  puVar25 = puVar29;
LAB_0055b620:
  if (uVar14 < 0xf) {
    bVar2 = *local_50;
    uVar22 = uVar14 + 8;
    pbVar1 = local_50 + 1;
    local_50 = local_50 + 2;
    uVar6 = uVar14 & 0xff;
    uVar14 = uVar14 + 0x10;
    uVar35 = ((uint)bVar2 << uVar6) + uVar35 + ((uint)*pbVar1 << (uVar22 & 0xff));
  }
  uVar6 = ~(-1 << (uVar12 & 0xff)) & uVar35;
  iVar23 = iVar34 + uVar6 * 4;
  uVar14 = uVar14 - *(byte *)(iVar23 + 1);
  uVar35 = uVar35 >> (uint)*(byte *)(iVar23 + 1);
  bVar2 = *(byte *)(iVar34 + uVar6 * 4);
  while (uVar6 = (uint)bVar2, uVar6 != 0) {
    if ((int)(uVar6 << 0x1b) < 0) {
      uVar6 = uVar6 & 0xf;
      uVar22 = (uint)*(ushort *)(iVar23 + 2);
      if ((bVar2 & 0xf) != 0) {
        if (uVar14 < uVar6) {
          uVar35 = ((uint)*local_50 << (uVar14 & 0xff)) + uVar35;
          uVar14 = uVar14 + 8;
          local_50 = local_50 + 1;
        }
        uVar14 = uVar14 - uVar6;
        uVar8 = uVar35 & ~(-1 << uVar6);
        uVar35 = uVar35 >> uVar6;
        uVar22 = uVar22 + uVar8;
      }
      if (uVar14 < 0xf) {
        bVar2 = *local_50;
        uVar8 = uVar14 + 8;
        pbVar1 = local_50 + 1;
        local_50 = local_50 + 2;
        uVar6 = uVar14 & 0xff;
        uVar14 = uVar14 + 0x10;
        uVar35 = ((uint)bVar2 << uVar6) + uVar35 + ((uint)*pbVar1 << (uVar8 & 0xff));
      }
      uVar6 = ~(-1 << (uVar21 & 0xff)) & uVar35;
      iVar23 = iVar11 + uVar6 * 4;
      bVar2 = *(byte *)(iVar11 + uVar6 * 4);
      uVar14 = uVar14 - *(byte *)(iVar23 + 1);
      uVar35 = uVar35 >> (uint)*(byte *)(iVar23 + 1);
      goto joined_r0x0055b706;
    }
    if ((int)(uVar6 << 0x19) < 0) {
      if (-1 < (int)(uVar6 << 0x1a)) {
        pcVar18 = "invalid literal/length code";
        goto LAB_0055ba2c;
      }
      uVar19 = 0x3f3f;
      goto LAB_0055ba34;
    }
    uVar6 = uVar35 & ~(-1 << uVar6);
    iVar7 = iVar34 + (uint)*(ushort *)(iVar23 + 2) * 4;
    iVar23 = iVar7 + uVar6 * 4;
    uVar14 = uVar14 - *(byte *)(iVar23 + 1);
    uVar35 = uVar35 >> (uint)*(byte *)(iVar23 + 1);
    bVar2 = *(byte *)(iVar7 + uVar6 * 4);
  }
  *(undefined1 *)puVar25 = *(undefined1 *)(iVar23 + 2);
  puVar9 = (undefined8 *)((int)puVar25 + 1);
  goto LAB_0055b688;
joined_r0x0055b706:
  uVar6 = (uint)bVar2;
  if ((int)(uVar6 << 0x1b) < 0) goto LAB_0055b730;
  if ((int)(uVar6 << 0x19) < 0) {
    pcVar18 = "invalid distance code";
    goto LAB_0055ba2c;
  }
  uVar6 = uVar35 & ~(-1 << uVar6);
  iVar7 = iVar11 + (uint)*(ushort *)(iVar23 + 2) * 4;
  iVar23 = iVar7 + uVar6 * 4;
  bVar2 = *(byte *)(iVar7 + uVar6 * 4);
  uVar14 = uVar14 - *(byte *)(iVar23 + 1);
  uVar35 = uVar35 >> (uint)*(byte *)(iVar23 + 1);
  goto joined_r0x0055b706;
LAB_0055b730:
  uVar6 = uVar6 & 0xf;
  uVar8 = uVar14;
  pbVar1 = local_50;
  if (uVar14 < uVar6) {
    uVar8 = uVar14 + 8;
    uVar35 = uVar35 + ((uint)*local_50 << (uVar14 & 0xff));
    pbVar1 = local_50 + 1;
    if (uVar8 < uVar6) {
      uVar35 = uVar35 + ((uint)local_50[1] << (uVar8 & 0xff));
      uVar8 = uVar14 + 0x10;
      pbVar1 = local_50 + 2;
    }
  }
  local_50 = pbVar1;
  uVar14 = uVar8 - uVar6;
  uVar8 = (uVar35 & ~(-1 << uVar6)) + (uint)*(ushort *)(iVar23 + 2);
  uVar35 = uVar35 >> uVar6;
  if (uVar8 <= (uint)((int)puVar25 - (int)puVar20)) {
    iVar23 = 0;
    uVar6 = 0;
    do {
      iVar7 = uVar6 + (1 - uVar8);
      iVar23 = iVar23 + -3;
      *(undefined1 *)((int)puVar25 + uVar6) = *(undefined1 *)((int)puVar25 + iVar7 + -1);
      uVar33 = uVar6 + 3;
      *(undefined1 *)((int)puVar25 + uVar6 + 1) =
           *(undefined1 *)((int)puVar25 + uVar6 + (1 - uVar8));
      *(undefined1 *)((int)puVar25 + uVar6 + 2) = *(undefined1 *)((int)puVar25 + iVar7 + 1);
      uVar6 = uVar33;
    } while (2 < uVar22 + iVar23);
    puVar9 = (undefined8 *)((int)puVar25 + uVar33);
    if (uVar22 != uVar33) {
      puVar10 = (undefined1 *)((int)puVar25 + (uVar33 - uVar8));
      *(undefined1 *)puVar9 = *puVar10;
      if (uVar22 - 1 == uVar33) {
        puVar9 = (undefined8 *)((int)puVar9 + 1);
      }
      else {
        *(undefined1 *)((int)puVar9 + 1) = puVar10[1];
        puVar9 = (undefined8 *)((int)puVar9 + 2);
      }
    }
    goto LAB_0055b688;
  }
  uVar6 = uVar8 - ((int)puVar25 - (int)puVar20);
  if ((uVar27 < uVar6) && (*(int *)(iVar30 + 0x1bc4) != 0)) {
    pcVar18 = "invalid distance too far back";
LAB_0055ba2c:
    param_1[6] = (int)pcVar18;
    uVar19 = 0x3f51;
LAB_0055ba34:
    *(undefined4 *)(iVar30 + 4) = uVar19;
    puVar9 = puVar25;
LAB_0055ba38:
    iVar11 = (int)local_50 - (uVar14 >> 3);
    *param_1 = iVar11;
    param_1[1] = (int)(pbVar16 + (5 - iVar11));
    param_1[3] = (int)puVar9;
    *(uint *)(iVar30 + 0x40) = uVar14 & 7;
    param_1[4] = (int)((int)puVar13 + (0x101 - (int)puVar9));
    *(uint *)(iVar30 + 0x3c) = uVar35 & ~(-1 << (uVar14 & 7));
    return;
  }
  puVar24 = puVar25;
  if (uVar28 == 0) {
    puVar31 = (undefined8 *)((int)puVar32 + (iVar26 - uVar6));
    if (uVar22 <= uVar6) goto joined_r0x0055b994;
    uVar33 = uVar6;
    if (uVar6 < 0x10) {
LAB_0055b90e:
      do {
        uVar33 = uVar33 - 1;
        puVar24 = (undefined8 *)((int)puVar25 + 1);
        *(undefined1 *)puVar25 = *(undefined1 *)puVar31;
        puVar31 = (undefined8 *)((int)puVar31 + 1);
        puVar25 = puVar24;
      } while (uVar33 != 0);
    }
    else {
      puVar9 = puVar5;
      if (puVar25 < puVar5) {
        puVar9 = (undefined8 *)(puVar20 + uVar8);
      }
      if (puVar25 < puVar5 && puVar31 < puVar9) goto LAB_0055b90e;
      uVar17 = uVar6 & 0xfffffff0;
      puVar9 = (undefined8 *)((int)puVar31 + uVar17);
      puVar24 = (undefined8 *)((int)puVar25 + uVar17);
      uVar33 = uVar17;
      do {
        uVar36 = *puVar31;
        uVar37 = puVar31[1];
        puVar31 = puVar31 + 2;
        uVar33 = uVar33 - 0x10;
        *puVar25 = uVar36;
        puVar25[1] = uVar37;
        puVar25 = puVar25 + 2;
      } while (uVar33 != 0);
      puVar31 = puVar9;
      uVar33 = uVar6 & 0xf;
      puVar25 = puVar24;
      if (uVar6 != uVar17) goto LAB_0055b90e;
    }
    puVar31 = (undefined8 *)((int)puVar24 - uVar8);
LAB_0055b98e:
    uVar22 = uVar22 - uVar6;
  }
  else {
    if (uVar6 <= uVar28) {
      puVar31 = (undefined8 *)((int)puVar32 + (uVar28 - uVar6));
      if (uVar22 <= uVar6) goto joined_r0x0055b994;
      uVar33 = uVar6;
      if (uVar6 < 0x10) {
LAB_0055b97a:
        do {
          uVar33 = uVar33 - 1;
          puVar24 = (undefined8 *)((int)puVar25 + 1);
          *(undefined1 *)puVar25 = *(undefined1 *)puVar31;
          puVar31 = (undefined8 *)((int)puVar31 + 1);
          puVar25 = puVar24;
        } while (uVar33 != 0);
      }
      else {
        puVar9 = puVar4;
        if (puVar25 < puVar4) {
          puVar9 = (undefined8 *)(puVar20 + uVar8);
        }
        if (puVar25 < puVar4 && puVar31 < puVar9) goto LAB_0055b97a;
        uVar17 = uVar6 & 0xfffffff0;
        puVar9 = (undefined8 *)((int)puVar31 + uVar17);
        puVar24 = (undefined8 *)((int)puVar25 + uVar17);
        uVar33 = uVar17;
        do {
          uVar36 = *puVar31;
          uVar37 = puVar31[1];
          puVar31 = puVar31 + 2;
          uVar33 = uVar33 - 0x10;
          *puVar25 = uVar36;
          puVar25[1] = uVar37;
          puVar25 = puVar25 + 2;
        } while (uVar33 != 0);
        uVar33 = uVar6 & 0xf;
        puVar31 = puVar9;
        puVar25 = puVar24;
        if (uVar6 != uVar17) goto LAB_0055b97a;
      }
      puVar31 = (undefined8 *)((int)puVar24 - uVar8);
      goto LAB_0055b98e;
    }
    uVar33 = uVar6 - uVar28;
    puVar31 = (undefined8 *)((int)puVar32 + ((uVar28 + iVar26) - uVar6));
    if (uVar33 < uVar22) {
      uVar6 = uVar33;
      if (uVar33 < 0x10) {
LAB_0055b92e:
        do {
          uVar6 = uVar6 - 1;
          puVar24 = (undefined8 *)((int)puVar25 + 1);
          *(undefined1 *)puVar25 = *(undefined1 *)puVar31;
          puVar25 = puVar24;
          puVar31 = (undefined8 *)((int)puVar31 + 1);
        } while (uVar6 != 0);
      }
      else {
        puVar9 = puVar5;
        if (puVar25 < puVar5) {
          puVar9 = (undefined8 *)((int)puVar29 + uVar8 + ((iVar15 - uVar28) - param_2));
        }
        if (puVar25 < puVar5 && puVar31 < puVar9) goto LAB_0055b92e;
        uVar17 = uVar33 & 0xfffffff0;
        puVar9 = (undefined8 *)((int)puVar31 + uVar17);
        puVar24 = (undefined8 *)((int)puVar25 + uVar17);
        uVar6 = uVar17;
        do {
          uVar36 = *puVar31;
          uVar37 = puVar31[1];
          puVar31 = puVar31 + 2;
          uVar6 = uVar6 - 0x10;
          *puVar25 = uVar36;
          puVar25[1] = uVar37;
          puVar25 = puVar25 + 2;
        } while (uVar6 != 0);
        puVar25 = puVar24;
        uVar6 = uVar33 & 0xf;
        puVar31 = puVar9;
        if (uVar33 != uVar17) goto LAB_0055b92e;
      }
      uVar22 = uVar22 - uVar33;
      puVar31 = puVar32;
      if (uVar28 < uVar22) {
        uVar6 = uVar28;
        puVar25 = puVar32;
        if (uVar28 < 0x10) {
LAB_0055b9f4:
          do {
            uVar6 = uVar6 - 1;
            puVar9 = (undefined8 *)((int)puVar24 + 1);
            *(undefined1 *)puVar24 = *(undefined1 *)puVar25;
            puVar25 = (undefined8 *)((int)puVar25 + 1);
            puVar24 = puVar9;
          } while (uVar6 != 0);
        }
        else {
          puVar9 = puVar4;
          if (puVar24 < puVar4) {
            puVar9 = (undefined8 *)((int)puVar24 + uVar28);
          }
          if (puVar24 < puVar4 && puVar32 < puVar9) goto LAB_0055b9f4;
          puVar9 = (undefined8 *)((int)puVar24 + uVar3);
          uVar6 = uVar3;
          do {
            uVar36 = *puVar25;
            uVar37 = puVar25[1];
            puVar25 = puVar25 + 2;
            uVar6 = uVar6 - 0x10;
            *puVar24 = uVar36;
            puVar24[1] = uVar37;
            puVar24 = puVar24 + 2;
          } while (uVar6 != 0);
          uVar6 = uVar28 & 0xf;
          puVar25 = (undefined8 *)(uVar3 + (int)puVar32);
          puVar24 = puVar9;
          if (uVar28 != uVar3) goto LAB_0055b9f4;
        }
        uVar22 = uVar22 - uVar28;
        puVar31 = (undefined8 *)((int)puVar9 - uVar8);
        puVar24 = puVar9;
      }
    }
  }
joined_r0x0055b994:
  for (; 2 < uVar22; uVar22 = uVar22 - 3) {
    *(undefined1 *)puVar24 = *(undefined1 *)puVar31;
    *(undefined1 *)((int)puVar24 + 1) = *(undefined1 *)((int)puVar31 + 1);
    *(undefined1 *)((int)puVar24 + 2) = *(undefined1 *)((int)puVar31 + 2);
    puVar31 = (undefined8 *)((int)puVar31 + 3);
    puVar24 = (undefined8 *)((int)puVar24 + 3);
  }
  puVar9 = puVar24;
  if (uVar22 != 0) {
    puVar9 = (undefined8 *)((int)puVar24 + 1);
    *(undefined1 *)puVar24 = *(undefined1 *)puVar31;
    if (uVar22 != 1) {
      *(undefined1 *)((int)puVar24 + 1) = *(undefined1 *)((int)puVar31 + 1);
      puVar9 = (undefined8 *)((int)puVar24 + 2);
    }
  }
LAB_0055b688:
  if ((puVar13 <= puVar9) || (puVar25 = puVar9, pbVar16 <= local_50)) goto LAB_0055ba38;
  goto LAB_0055b620;
}


// ==== 0055ba90  FUN_0055ba90  size=1236

undefined4
FUN_0055ba90(int param_1,ushort *param_2,int param_3,int *param_4,uint *param_5,undefined *param_6)

{
  undefined1 uVar1;
  bool bVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;
  ushort uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint unaff_r11;
  int iVar23;
  bool bVar24;
  uint local_94;
  undefined *local_90;
  undefined *local_8c;
  uint local_80;
  ushort auStack_68 [5];
  short local_5e;
  short local_5c;
  short local_5a;
  short local_58;
  short local_56;
  short local_54;
  short local_52;
  short local_50;
  short local_4e;
  short local_4c;
  short local_4a;
  ushort local_48 [2];
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  uint local_2c;
  
  local_48[0] = 0;
  local_48[1] = 0;
  uStack_44 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar15 = param_2;
  iVar19 = param_3;
  if (param_3 == 0) {
    uVar21 = *param_5;
LAB_0055badc:
    if ((short)local_2c != 0) {
      uVar16 = 0xe;
LAB_0055bb60:
      uVar13 = 0;
      goto LAB_0055bb64;
    }
    if (local_30._2_2_ != 0) {
      uVar16 = 0xd;
      goto LAB_0055bb60;
    }
    if ((short)local_30 != 0) {
      uVar16 = 0xc;
      goto LAB_0055bb60;
    }
    if (uStack_34._2_2_ != 0) {
      uVar16 = 0xb;
      goto LAB_0055bb60;
    }
    if ((short)uStack_34 != 0) {
      uVar16 = 10;
      goto LAB_0055bb60;
    }
    if (local_38._2_2_ != 0) {
      uVar16 = 9;
      goto LAB_0055bb60;
    }
    if ((short)local_38 != 0) {
      uVar16 = 8;
      goto LAB_0055bb60;
    }
    if (local_3c._2_2_ != 0) {
      uVar16 = 7;
      goto LAB_0055bb60;
    }
    if ((short)local_3c != 0) {
      uVar16 = 6;
      goto LAB_0055bb60;
    }
    if (local_40._2_2_ != 0) {
      uVar16 = 5;
      goto LAB_0055bb60;
    }
    if ((short)local_40 != 0) {
      uVar16 = 4;
      goto LAB_0055bb60;
    }
    if (uStack_44._2_2_ != 0) {
      uVar16 = 3;
      goto LAB_0055bb60;
    }
    if ((short)uStack_44 != 0) {
      uVar16 = 2;
      goto LAB_0055bb60;
    }
    if (local_48[1] == 0) {
      puVar6 = (undefined4 *)*param_4;
      *param_4 = (int)(puVar6 + 1);
      *puVar6 = 0x140;
      puVar6 = (undefined4 *)*param_4;
      *param_4 = (int)(puVar6 + 1);
      *puVar6 = 0x140;
      *param_5 = 1;
      return 0;
    }
    if (uVar21 != 0) {
      uVar21 = 1;
    }
    bVar2 = false;
    uVar16 = 1;
    uVar13 = 0;
    uVar17 = 1;
  }
  else {
    do {
      iVar19 = iVar19 + -1;
      local_48[*puVar15] = local_48[*puVar15] + 1;
      puVar15 = puVar15 + 1;
    } while (iVar19 != 0);
    uVar13 = local_2c >> 0x10;
    uVar21 = *param_5;
    if (uVar13 == 0) goto LAB_0055badc;
    uVar16 = 0xf;
LAB_0055bb64:
    uVar17 = 1;
    if (uVar16 < uVar21) {
      uVar21 = uVar16;
    }
    do {
      if (local_48[uVar17] != 0) {
        bVar2 = true;
        goto LAB_0055bb84;
      }
      uVar17 = uVar17 + 1;
    } while (uVar16 != uVar17);
    bVar2 = true;
    uVar17 = uVar16;
  }
LAB_0055bb84:
  if (uVar21 < uVar17) {
    uVar21 = uVar17;
  }
  if (2 < local_48[1]) {
    return 0xffffffff;
  }
  iVar19 = 4 - ((uStack_44 & 0xffff) + (uint)local_48[1] * 2);
  bVar24 = -1 < iVar19;
  if (bVar24) {
    unaff_r11 = uStack_44 >> 0x10;
    iVar19 = iVar19 * 2 - unaff_r11;
  }
  if (!bVar24 || iVar19 < 0) {
    return 0xffffffff;
  }
  iVar19 = iVar19 * 2 - (local_40 & 0xffff);
  if (iVar19 < 0) {
    return 0xffffffff;
  }
  iVar19 = iVar19 * 2 - (local_40 >> 0x10);
  if (iVar19 < 0) {
    return 0xffffffff;
  }
  uVar7 = local_3c & 0xffff;
  iVar19 = iVar19 * 2 - uVar7;
  bVar24 = iVar19 < 0;
  if (!bVar24) {
    uVar7 = local_3c >> 0x10;
    iVar19 = iVar19 * 2 - uVar7;
  }
  if (bVar24 || iVar19 < 0) {
    return 0xffffffff;
  }
  uVar8 = local_38 & 0xffff;
  iVar19 = iVar19 * 2 - uVar8;
  bVar24 = iVar19 < 0;
  if (!bVar24) {
    uVar8 = local_38 >> 0x10;
    iVar19 = iVar19 * 2 - uVar8;
  }
  if (bVar24 || iVar19 < 0) {
    return 0xffffffff;
  }
  uVar9 = uStack_34 & 0xffff;
  iVar19 = iVar19 * 2 - uVar9;
  bVar24 = iVar19 < 0;
  if (!bVar24) {
    uVar9 = uStack_34 >> 0x10;
    iVar19 = iVar19 * 2 - uVar9;
  }
  if (bVar24 || iVar19 < 0) {
    return 0xffffffff;
  }
  uVar10 = local_30 & 0xffff;
  iVar19 = iVar19 * 2 - uVar10;
  bVar24 = iVar19 < 0;
  if (!bVar24) {
    uVar10 = local_30 >> 0x10;
    iVar19 = iVar19 * 2 - uVar10;
  }
  if (bVar24 || iVar19 < 0) {
    return 0xffffffff;
  }
  iVar19 = iVar19 * 2 - (local_2c & 0xffff);
  bVar24 = iVar19 < 0;
  if (!bVar24) {
    iVar19 = iVar19 * 2 - uVar13;
  }
  if (bVar24 || iVar19 < 0) {
    return 0xffffffff;
  }
  if (iVar19 != 0 && (iVar19 != 0 && param_1 == 0 || bVar2)) {
    return 0xffffffff;
  }
  auStack_68[3] = (short)uStack_44 + local_48[1];
  auStack_68[4] = auStack_68[3] + (short)unaff_r11;
  local_5e = auStack_68[4] + (short)local_40;
  local_5c = (short)(local_40 >> 0x10) + local_5e;
  local_5a = local_5c + (short)local_3c;
  local_58 = local_5a + (short)uVar7;
  local_56 = local_58 + (short)local_38;
  local_54 = local_56 + (short)uVar8;
  local_52 = local_54 + (short)uStack_34;
  local_50 = local_52 + (short)uVar9;
  local_4e = local_50 + (short)local_30;
  local_4c = local_4e + (short)uVar10;
  auStack_68[2] = local_48[1];
  auStack_68[1] = 0;
  local_4a = local_4c + (short)local_2c;
  if (param_3 != 0) {
    iVar19 = 0;
    do {
      uVar13 = (uint)param_2[iVar19];
      if (uVar13 != 0) {
        uVar18 = auStack_68[uVar13];
        auStack_68[uVar13] = uVar18 + 1;
        *(short *)(param_6 + (uint)uVar18 * 2) = (short)iVar19;
      }
      iVar19 = iVar19 + 1;
    } while (param_3 != iVar19);
  }
  iVar19 = 0;
  if (param_1 == 0) {
    uVar13 = 0x14;
    bVar2 = false;
    local_90 = param_6;
    local_8c = param_6;
  }
  else {
    if (param_1 == 1) {
      if (9 < uVar21) {
        return 1;
      }
      uVar13 = 0x101;
      local_8c = &DAT_00190bd0;
      local_90 = &DAT_00190b92;
      bVar2 = false;
      bVar3 = 1;
      goto LAB_0055bd7c;
    }
    uVar13 = 0;
    local_8c = &DAT_00190c4e;
    bVar2 = param_1 == 2;
    local_90 = &DAT_00190c0e;
    if (param_1 == 2) {
      bVar3 = 0;
      if (9 < uVar21) {
        return 1;
      }
      goto LAB_0055bd7c;
    }
  }
  bVar3 = 0;
LAB_0055bd7c:
  iVar11 = *param_4;
  local_94 = 1 << (uVar21 & 0xff);
  uVar9 = local_94 - 1;
  uVar7 = 0;
  uVar10 = 0;
  local_80 = 0xffffffff;
  uVar8 = uVar21;
  do {
    iVar5 = 1 << (uVar8 & 0xff);
    uVar8 = uVar10;
    do {
      uVar18 = *(ushort *)(param_6 + iVar19 * 2);
      uVar10 = (uint)uVar18;
      if (uVar10 + 1 < uVar13) {
        uVar4 = 0;
      }
      else if (uVar10 < uVar13) {
        uVar4 = 0x60;
        uVar18 = 0;
      }
      else {
        uVar18 = *(ushort *)(local_90 + (uVar10 - uVar13) * 2);
        uVar4 = local_8c[(uVar10 - uVar13) * 2];
      }
      iVar23 = -1 << (uVar17 - uVar7 & 0xff);
      puVar14 = (undefined1 *)(iVar11 + 1 + ((uVar8 >> (uVar7 & 0xff)) + iVar5 + iVar23) * 4);
      iVar22 = iVar5;
      do {
        *(ushort *)(puVar14 + 1) = uVar18;
        iVar22 = iVar22 + iVar23;
        uVar1 = (undefined1)(uVar17 - uVar7);
        *puVar14 = uVar1;
        puVar14[-1] = uVar4;
        puVar14 = puVar14 + iVar23 * 4;
      } while (iVar22 != 0);
      uVar20 = 1 << (uVar17 - 1 & 0xff);
      do {
        uVar10 = uVar20;
        uVar20 = uVar10 >> 1;
      } while ((uVar10 & uVar8) != 0);
      uVar18 = local_48[uVar17];
      local_48[uVar17] = uVar18 - 1;
      if (uVar10 != 0) {
        uVar10 = uVar10 + (uVar10 - 1 & uVar8);
      }
      iVar19 = iVar19 + 1;
      if ((ushort)(uVar18 - 1) == 0) {
        if (uVar17 == uVar16) {
          if (uVar10 != 0) {
            *(undefined1 *)(iVar11 + uVar10 * 4) = 0x40;
            iVar11 = iVar11 + uVar10 * 4;
            *(undefined2 *)(iVar11 + 2) = 0;
            *(undefined1 *)(iVar11 + 1) = uVar1;
          }
          iVar19 = *param_4;
          *param_5 = uVar21;
          *param_4 = iVar19 + local_94 * 4;
          return 0;
        }
        uVar17 = (uint)param_2[*(ushort *)(param_6 + iVar19 * 2)];
      }
      uVar20 = uVar10 & uVar9;
      bVar24 = local_80 <= uVar20;
      if (uVar20 != local_80) {
        bVar24 = uVar21 <= uVar17;
      }
      uVar8 = uVar10;
    } while (!bVar24 || (uVar20 == local_80 || uVar17 == uVar21));
    if (uVar7 == 0) {
      uVar7 = uVar21;
    }
    uVar8 = uVar17 - uVar7;
    iVar22 = 1 << (uVar8 & 0xff);
    if (uVar17 < uVar16) {
      uVar8 = uVar16 - uVar7;
      uVar12 = uVar17;
      do {
        puVar15 = local_48 + uVar12;
        if ((int)(iVar22 - (uint)*puVar15) < 1) {
          uVar8 = uVar12 - uVar7;
          break;
        }
        uVar12 = uVar12 + 1;
        iVar22 = (iVar22 - (uint)*puVar15) * 2;
      } while (uVar12 < uVar16);
      iVar22 = 1 << (uVar8 & 0xff);
    }
    local_94 = local_94 + iVar22;
    if ((bool)(bVar3 & 0x354 < local_94)) {
      return 1;
    }
    if ((bool)(bVar2 & 0x250 < local_94)) {
      return 1;
    }
    iVar11 = iVar11 + iVar5 * 4;
    iVar5 = *param_4;
    iVar22 = iVar5 + uVar20 * 4;
    *(char *)(iVar5 + uVar20 * 4) = (char)uVar8;
    *(char *)(iVar22 + 1) = (char)uVar21;
    *(short *)(iVar22 + 2) = (short)((uint)(iVar11 - iVar5) >> 2);
    local_80 = uVar20;
  } while( true );
}


// ==== 0055bf74  FUN_0055bf74  size=20

void FUN_0055bf74(undefined4 param_1,int param_2,int param_3)

{
  malloc(param_3 * param_2);
  return;
}


// ==== 0055bf7c  FUN_0055bf7c  size=6

void FUN_0055bf7c(undefined4 param_1,void *param_2)

{
  free(param_2);
  return;
}


// ==== 0055bf88  FUN_0055bf88  size=602

void FUN_0055bf88(uint param_1,int param_2,uint *param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  uint uVar17;
  float *pfVar18;
  bool bVar19;
  uint in_fpscr;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 extraout_s1;
  undefined4 uVar23;
  undefined4 extraout_s1_00;
  double dVar24;
  int local_4c;
  double local_48;
  double local_40;
  
  if (param_1 == 1) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    puVar4 = param_3 + 2;
    uVar5 = param_1;
    do {
      if ((int)uVar5 % 5 != 0) {
        if (uVar5 != 1) goto LAB_0055bfe6;
        break;
      }
      uVar11 = uVar5 - 5;
      *puVar4 = 5;
      uVar9 = uVar9 + 1;
      puVar4 = puVar4 + 1;
      uVar5 = (int)uVar5 / 5;
    } while (4 < uVar11);
  }
  goto LAB_0055c034;
  while( true ) {
    uVar11 = uVar5 - 3;
    *puVar4 = 3;
    uVar9 = uVar9 + 1;
    puVar4 = puVar4 + 1;
    uVar5 = (int)uVar5 / 3;
    if (uVar11 < 3) break;
LAB_0055bfe6:
    if ((int)uVar5 % 3 != 0) {
      if (uVar5 != 1) goto LAB_0055c00c;
      break;
    }
  }
  goto LAB_0055c034;
  while( true ) {
    uVar11 = uVar5 & 0xfffffffc;
    uVar5 = (int)(uVar5 + ((uint)((int)uVar5 >> 0x1f) >> 0x1e)) >> 2;
    *puVar4 = 4;
    uVar9 = uVar9 + 1;
    puVar4 = puVar4 + 1;
    if (uVar11 == 4) break;
LAB_0055c00c:
    if (uVar5 != ((int)uVar5 / 4) * 4) {
      if (uVar5 != 1) goto LAB_0055c1b0;
      break;
    }
  }
  goto LAB_0055c034;
  while( true ) {
    param_3[uVar9 + 2] = 2;
    uVar11 = uVar9;
    puVar13 = puVar4;
    if (uVar9 != 0) {
      do {
        uVar11 = uVar11 - 1;
        *puVar13 = puVar13[-1];
        puVar13 = puVar13 + -1;
      } while (uVar11 != 0);
      param_3[2] = 2;
    }
    uVar11 = uVar5 & 0xfffffffe;
    uVar9 = uVar9 + 1;
    puVar4 = puVar4 + 1;
    uVar5 = (int)uVar5 / 2;
    if (uVar11 == 2) break;
LAB_0055c1b0:
    if (uVar5 != (uVar5 - ((int)uVar5 >> 0x1f) & 0xfffffffe)) break;
  }
LAB_0055c034:
  *param_3 = param_1;
  param_3[1] = uVar9;
  if (0 < (int)uVar9) {
    fVar20 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    local_4c = 1;
    uVar5 = 1;
    iVar8 = 1;
    do {
      while( true ) {
        uVar11 = uVar5 + 1;
        uVar17 = param_3[uVar11];
        iVar14 = uVar17 * iVar8;
        iVar3 = FUN_00579970(param_1,iVar14);
        if (1 < (int)uVar17) break;
LAB_0055c078:
        bVar19 = uVar5 == uVar9;
        uVar5 = uVar11;
        iVar8 = iVar14;
        if (bVar19) {
          return;
        }
      }
      if (iVar3 < 1) {
        iVar8 = uVar17 - 1;
        puVar7 = (undefined4 *)(param_2 + local_4c * 4);
        do {
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        *puVar7 = 0;
        puVar7[-1] = 0x3f800000;
        goto LAB_0055c078;
      }
      iVar6 = 0;
      uVar12 = 1;
      uVar23 = extraout_s1;
      do {
        iVar6 = iVar6 + iVar8;
        iVar15 = 1;
        *(undefined4 *)(param_2 + local_4c * 4) = 0;
        pfVar16 = (float *)(param_2 + local_4c * 4);
        fVar21 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
        iVar10 = 2;
        pfVar1 = pfVar16 + -1;
        *pfVar1 = 1.0;
        pfVar2 = (float *)(param_2 + 4 + local_4c * 4);
        do {
          pfVar18 = pfVar2;
          fVar22 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
          fVar22 = (6.2831855 / fVar20) * fVar21 * fVar22;
          dVar24 = (double)fVar22;
          sincos((double)CONCAT44(uVar23,fVar22),SUB84(dVar24,0),
                 (double *)((ulonglong)dVar24 >> 0x20));
          iVar10 = iVar10 + 2;
          iVar15 = iVar15 + 1;
          *pfVar18 = (float)local_48;
          pfVar18[1] = (float)local_40;
          pfVar2 = pfVar18 + 2;
          uVar23 = extraout_s1_00;
        } while (iVar10 <= iVar3 * 2);
        uVar12 = uVar12 + 1;
        if (5 < (int)uVar17) {
          *pfVar1 = (float)local_48;
          *pfVar16 = pfVar18[1];
        }
        local_4c = local_4c + iVar10 + -2;
      } while (uVar12 != uVar17);
      bVar19 = uVar5 != uVar9;
      uVar5 = uVar11;
      iVar8 = iVar14;
    } while (bVar19);
  }
  return;
}


// ==== 0055c1f0  FUN_0055c1f0  size=306

int FUN_0055c1f0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 uVar9;
  
  iVar5 = *(int *)(param_6 + 4);
  if (0 < iVar5) {
    piVar6 = (int *)(param_6 + 8);
    iVar7 = 0;
    iVar1 = param_4;
    if (param_2 == param_4) {
      iVar1 = param_3;
    }
    uVar9 = VectorSignedToFloat(param_7,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = 1;
    do {
      iVar8 = *piVar6;
      iVar2 = FUN_00579970(param_1);
      iVar2 = iVar2 * 2;
      switch(iVar8) {
      case 2:
        FUN_0055c9fe(uVar9,iVar2,iVar4,param_2,iVar1,param_5 + iVar7 * 4);
        break;
      case 3:
        FUN_0055cb40(uVar9,iVar2,iVar4,param_2,iVar1,param_5 + iVar7 * 4,
                     param_5 + (iVar2 + iVar7) * 4);
        break;
      case 4:
        FUN_0055c718(uVar9,iVar2,iVar4,param_2,iVar1,param_5 + iVar7 * 4,
                     param_5 + (iVar2 + iVar7) * 4,param_5 + (iVar2 + iVar7 + iVar2) * 4);
        break;
      case 5:
        iVar3 = iVar2 + iVar7 + iVar2;
        FUN_0055c330(uVar9,iVar2,iVar4,param_2,iVar1,param_5 + iVar7 * 4,
                     param_5 + (iVar2 + iVar7) * 4,param_5 + iVar3 * 4,param_5 + (iVar3 + iVar2) * 4
                    );
      }
      piVar6 = piVar6 + 1;
      iVar7 = iVar2 * (iVar8 + -1) + iVar7;
      iVar2 = param_4;
      param_2 = param_3;
      if (iVar1 == param_4) {
        iVar2 = param_3;
        param_2 = iVar1;
      }
      iVar5 = iVar5 + -1;
      iVar1 = iVar2;
      iVar4 = iVar8 * iVar4;
    } while (iVar5 != 0);
  }
  return param_2;
}


// ==== 0055c330  FUN_0055c330  size=948

/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0055c330(float param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,int param_9)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  undefined8 *puVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  undefined1 (*pauVar17) [16];
  undefined8 *puVar18;
  undefined1 (*pauVar19) [12];
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float *pfVar25;
  undefined1 (*pauVar26) [16];
  float fVar28;
  undefined1 auVar27 [16];
  float fVar29;
  undefined4 uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  int local_124;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int local_88;
  int local_84;
  
  if (0 < param_3) {
    local_124 = param_4 + param_2 * 0x10;
    iVar13 = param_3 * param_2;
    local_84 = param_4 + param_2 * 0x40;
    local_88 = param_4 + param_2 * 0x30;
    iVar23 = param_4 + param_2 * 0x20;
    iVar7 = param_5 + iVar13 * 0x20;
    fVar28 = param_1 * 0.95105654;
    iVar21 = param_5 + iVar13 * 0x10;
    iVar20 = param_5 + iVar13 * 0x40;
    iVar22 = param_5 + param_3 * param_2 * 3 * 0x10;
    iVar24 = 0;
    iVar13 = param_2 * 0x10;
    uVar1 = CONCAT44(param_1 * 0.58778524,param_1 * 0.58778524);
    iVar8 = param_2 * 0x50;
    do {
      if (1 < param_2) {
        iVar9 = 0;
        iVar16 = 0;
        pfVar10 = (float *)(param_7 + 4);
        pfVar14 = (float *)(param_8 + 4);
        pfVar15 = (float *)(param_9 + 4);
        pfVar25 = (float *)(param_6 + 4);
        do {
          auVar42._8_8_ = uVar1;
          auVar42._0_8_ = uVar1;
          pauVar19 = (undefined1 (*) [12])(iVar23 + iVar9);
          auVar37 = *(undefined1 (*) [16])(local_84 + iVar9);
          pauVar26 = (undefined1 (*) [16])(local_88 + iVar9);
          auVar36 = *pauVar26;
          auVar4 = *pauVar19;
          uVar30 = (undefined4)((ulonglong)*(undefined8 *)(*pauVar19 + 8) >> 0x20);
          auVar32._12_4_ = uVar30;
          auVar32._0_12_ = *pauVar19;
          auVar47 = FloatVectorAdd(auVar32,*pauVar26,2);
          auVar39 = *(undefined1 (*) [16])(local_124 + iVar9);
          auVar43 = FloatVectorAdd(auVar39,auVar37,2);
          auVar40 = ((undefined1 (*) [16])(local_124 + iVar9))[1];
          pauVar17 = (undefined1 (*) [16])(param_4 + iVar9);
          auVar38 = pauVar26[1];
          auVar33 = FloatVectorAdd(auVar43,auVar47,2);
          auVar32 = *(undefined1 (*) [16])(pauVar19[1] + 4);
          auVar31 = FloatVectorAdd(auVar32,auVar38,2);
          auVar27 = ((undefined1 (*) [16])(local_84 + iVar9))[1];
          pauVar26 = pauVar17 + 1;
          auVar34 = FloatVectorAdd(*pauVar17,auVar33,2);
          auVar33 = FloatVectorAdd(auVar40,auVar27,2);
          puVar11 = (undefined8 *)(param_5 + iVar9);
          *puVar11 = auVar34._0_8_;
          puVar11[1] = auVar34._8_8_;
          auVar35 = FloatVectorSub(auVar40,auVar27,2,0x20);
          auVar40 = FloatVectorAdd(auVar33,auVar31,2);
          auVar27._12_4_ = uVar30;
          auVar27._0_12_ = auVar4;
          auVar27 = FloatVectorSub(auVar27,auVar36,2,0x20);
          auVar40 = FloatVectorAdd(auVar40,*pauVar26,2);
          auVar41 = FloatVectorSub(auVar32,auVar38,2,0x20);
          puVar11[2] = auVar40._0_8_;
          puVar11[3] = auVar40._8_8_;
          auVar5._4_4_ = fVar28;
          auVar5._0_4_ = fVar28;
          auVar5._8_4_ = fVar28;
          auVar5._12_4_ = fVar28;
          FloatVectorMult(auVar5,auVar35,2,0x20);
          puVar18 = (undefined8 *)(iVar21 + iVar9);
          uVar30 = (undefined4)((ulonglong)*(undefined8 *)(pauVar17[1] + 8) >> 0x20);
          auVar34 = FloatVectorMultiplyAccumulate(auVar42,auVar41,2,0x10);
          auVar49._8_4_ = 0x3e9e377a;
          auVar49._0_8_ = 0x3e9e377a3e9e377a;
          auVar49._12_4_ = 0x3e9e377a;
          FloatVectorMult(auVar43,auVar49,2,0x20);
          auVar48._8_4_ = 0x3f4f1bbd;
          auVar48._0_8_ = 0x3f4f1bbd3f4f1bbd;
          auVar48._12_4_ = 0x3f4f1bbd;
          FloatVectorMult(auVar33,auVar49,2,0x20);
          auVar38 = FloatVectorMultiplySubtract(auVar47,auVar48,2,0x10);
          auVar44 = FloatVectorMultiplySubtract(auVar31,auVar48,2,0x10);
          uVar2 = CONCAT44(*pfVar15 * param_1,*pfVar15 * param_1);
          auVar40._8_8_ = uVar2;
          auVar40._0_8_ = uVar2;
          auVar42 = FloatVectorAdd(auVar38,*pauVar17,2);
          auVar38 = FloatVectorSub(auVar39,auVar37,2,0x20);
          auVar46._8_8_ = uVar1;
          auVar46._0_8_ = uVar1;
          FloatVectorMult(auVar5,auVar38,2,0x20);
          auVar32 = FloatVectorMultiplyAccumulate(auVar46,auVar27,2,0x10);
          auVar36._12_4_ = uVar30;
          auVar36._0_12_ = *(undefined1 (*) [12])*pauVar26;
          auVar36 = FloatVectorAdd(auVar44,auVar36,2);
          auVar39 = FloatVectorSub(auVar36,auVar32,2,0x20);
          pfVar12 = pfVar15 + -1;
          auVar37 = FloatVectorAdd(auVar34,auVar42,2);
          pfVar15 = pfVar15 + 2;
          uVar2 = CONCAT44(*pfVar12,*pfVar12);
          auVar45._8_8_ = uVar2;
          auVar45._0_8_ = uVar2;
          FloatVectorMult(auVar39,auVar45,2,0x20);
          FloatVectorMult(auVar37,auVar45,2,0x20);
          auVar37 = FloatVectorMultiplyAccumulate(auVar37,auVar40,2,0x10);
          auVar46 = FloatVectorMultiplySubtract(auVar39,auVar40,2,0x10);
          local_b0 = auVar37._0_4_;
          uStack_ac = auVar37._4_4_;
          uStack_a8 = auVar37._8_4_;
          uStack_a4 = auVar37._12_4_;
          auVar44._8_8_ = uVar1;
          auVar44._0_8_ = uVar1;
          FloatVectorMult(auVar44,auVar38,2,0x20);
          FloatVectorMult(auVar31,auVar49,2,0x20);
          auVar39 = FloatVectorMultiplySubtract(auVar5,auVar27,2,0x10);
          auVar40 = FloatVectorMultiplySubtract(auVar33,auVar48,2,0x10);
          auVar31._12_4_ = uVar30;
          auVar31._0_12_ = *(undefined1 (*) [12])*pauVar26;
          auVar37 = FloatVectorAdd(auVar40,auVar31,2);
          auVar6._8_8_ = uVar1;
          auVar6._0_8_ = uVar1;
          fVar29 = *pfVar14;
          auVar40 = FloatVectorSub(auVar37,auVar39,2,0x20);
          FloatVectorMult(auVar6,auVar35,2,0x20);
          auVar35 = FloatVectorAdd(auVar39,auVar37,2);
          auVar38 = FloatVectorMultiplySubtract(auVar5,auVar41,2,0x10);
          FloatVectorMult(auVar47,auVar49,2,0x20);
          auVar39 = FloatVectorMultiplySubtract(auVar43,auVar48,2,0x10);
          pfVar12 = pfVar14 + -1;
          pfVar14 = pfVar14 + 2;
          uVar2 = CONCAT44(*pfVar10 * param_1,*pfVar10 * param_1);
          auVar37._8_8_ = uVar2;
          auVar37._0_8_ = uVar2;
          auVar27 = FloatVectorAdd(auVar39,*pauVar17,2);
          uVar2 = CONCAT44(fVar29 * param_1,fVar29 * param_1);
          auVar39._8_8_ = uVar2;
          auVar39._0_8_ = uVar2;
          fVar29 = *pfVar12;
          pfVar12 = pfVar10 + -1;
          pfVar10 = pfVar10 + 2;
          auVar31 = FloatVectorAdd(auVar38,auVar27,2);
          auVar38 = FloatVectorSub(auVar27,auVar38,2,0x20);
          uVar2 = CONCAT44(*pfVar12,*pfVar12);
          auVar43._8_8_ = uVar2;
          auVar43._0_8_ = uVar2;
          FloatVectorMult(auVar35,auVar43,2,0x20);
          auVar33._4_4_ = fVar29;
          auVar33._0_4_ = fVar29;
          auVar33._8_4_ = fVar29;
          auVar33._12_4_ = fVar29;
          FloatVectorMult(auVar31,auVar33,2,0x20);
          auVar27 = FloatVectorMultiplyAccumulate(auVar38,auVar37,2,0x10);
          auVar49 = FloatVectorMultiplySubtract(auVar40,auVar39,2,0x10);
          FloatVectorMult(auVar38,auVar43,2,0x20);
          uVar2 = CONCAT44(*pfVar25 * param_1,*pfVar25 * param_1);
          auVar38._8_8_ = uVar2;
          auVar38._0_8_ = uVar2;
          auVar48 = FloatVectorMultiplySubtract(auVar35,auVar37,2,0x10);
          auVar33 = FloatVectorSub(auVar42,auVar34,2,0x20);
          pfVar12 = pfVar25 + -1;
          pfVar25 = pfVar25 + 2;
          auVar32 = FloatVectorAdd(auVar32,auVar36,2);
          fVar3 = *pfVar12;
          puVar11 = (undefined8 *)(iVar7 + iVar9);
          auVar35._4_4_ = fVar3;
          auVar35._0_4_ = fVar3;
          auVar35._8_8_ = CONCAT44(fVar3,fVar3);
          FloatVectorMult(auVar32,auVar35,2,0x20);
          auVar37 = FloatVectorMultiplyAccumulate(auVar33,auVar38,2,0x10);
          auVar41._4_4_ = fVar3;
          auVar41._0_4_ = fVar3;
          auVar41._8_8_ = CONCAT44(fVar3,fVar3);
          FloatVectorMult(auVar33,auVar41,2,0x20);
          auVar38 = FloatVectorMultiplySubtract(auVar32,auVar38,2,0x10);
          auVar34._4_4_ = fVar29;
          auVar34._0_4_ = fVar29;
          auVar34._8_4_ = fVar29;
          auVar34._12_4_ = fVar29;
          FloatVectorMult(auVar40,auVar34,2,0x20);
          auVar40 = FloatVectorMultiplyAccumulate(auVar31,auVar39,2,0x10);
          *puVar18 = auVar38._0_8_;
          puVar18[1] = auVar38._8_8_;
          puVar18[2] = auVar37._0_8_;
          puVar18[3] = auVar37._8_8_;
          *puVar11 = auVar48._0_8_;
          puVar11[1] = auVar48._8_8_;
          puVar11[2] = auVar27._0_8_;
          puVar11[3] = auVar27._8_8_;
          puVar11 = (undefined8 *)(iVar22 + iVar9);
          *puVar11 = auVar49._0_8_;
          puVar11[1] = auVar49._8_8_;
          iVar16 = iVar16 + 2;
          puVar11[2] = auVar40._0_8_;
          puVar11[3] = auVar40._8_8_;
          puVar11 = (undefined8 *)(iVar20 + iVar9);
          iVar9 = iVar9 + 0x20;
          *puVar11 = auVar46._0_8_;
          puVar11[1] = auVar46._8_8_;
          *(undefined4 *)(puVar11 + 2) = local_b0;
          *(undefined4 *)((int)puVar11 + 0x14) = uStack_ac;
          *(undefined4 *)(puVar11 + 3) = uStack_a8;
          *(undefined4 *)((int)puVar11 + 0x1c) = uStack_a4;
        } while (iVar16 < param_2 + -1);
      }
      iVar23 = iVar23 + iVar8;
      local_124 = local_124 + iVar8;
      local_88 = local_88 + iVar8;
      param_4 = param_4 + iVar8;
      local_84 = local_84 + iVar8;
      iVar24 = iVar24 + 1;
      param_5 = param_5 + iVar13;
      iVar21 = iVar21 + iVar13;
      iVar7 = iVar7 + iVar13;
      iVar22 = iVar22 + iVar13;
      iVar20 = iVar20 + iVar13;
    } while (iVar24 != param_3);
  }
  return param_3;
}


// ==== 0055c718  FUN_0055c718  size=742

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0055c718(int param_1,int param_2,undefined1 (*param_3) [16],undefined8 *param_4,int param_5
                 ,int param_6,int param_7)

{
  undefined8 uVar1;
  float *pfVar2;
  undefined8 *puVar3;
  float *pfVar4;
  undefined8 *puVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  undefined1 (*pauVar8) [16];
  float *pfVar9;
  undefined8 *puVar10;
  int iVar11;
  float *pfVar12;
  undefined1 (*pauVar13) [16];
  int iVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  undefined1 in_q0 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  
  param_2 = param_2 * param_1;
  uVar16 = in_q0._0_4_;
  if (param_1 == 2) {
    if (0 < param_2) {
      auVar23._8_8_ = CONCAT44(uVar16,uVar16);
      auVar23._0_8_ = CONCAT44(uVar16,uVar16);
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 2;
        auVar24 = FloatVectorSub(param_3[7],param_3[3],2,0x20);
        auVar20 = FloatVectorAdd(param_3[7],param_3[3],2);
        auVar28 = FloatVectorSub(param_3[2],param_3[6],2,0x20);
        auVar22 = FloatVectorAdd(param_3[2],param_3[6],2);
        auVar26 = FloatVectorAdd(*param_3,param_3[4],2);
        auVar21 = FloatVectorSub(*param_3,param_3[4],2,0x20);
        puVar10 = param_4 + param_2 * 2;
        auVar19 = FloatVectorAdd(param_3[1],param_3[5],2);
        auVar25 = FloatVectorMult(auVar23,auVar24,2,0x20);
        auVar30 = FloatVectorSub(param_3[1],param_3[5],2,0x20);
        auVar24 = FloatVectorAdd(auVar19,auVar20,2);
        auVar29 = FloatVectorMult(auVar23,auVar28,2,0x20);
        auVar28 = FloatVectorAdd(auVar26,auVar22,2);
        auVar22 = FloatVectorSub(auVar26,auVar22,2,0x20);
        *param_4 = auVar28._0_8_;
        param_4[1] = auVar28._8_8_;
        auVar26 = FloatVectorAdd(auVar21,auVar25,2);
        param_4[2] = auVar24._0_8_;
        param_4[3] = auVar24._8_8_;
        puVar5 = param_4 + param_2 * 4;
        auVar24 = FloatVectorAdd(auVar30,auVar29,2);
        auVar19 = FloatVectorSub(auVar19,auVar20,2,0x20);
        auVar28 = FloatVectorSub(auVar21,auVar25,2,0x20);
        *puVar10 = auVar26._0_8_;
        puVar10[1] = auVar26._8_8_;
        auVar20 = FloatVectorSub(auVar30,auVar29,2,0x20);
        puVar10[2] = auVar24._0_8_;
        puVar10[3] = auVar24._8_8_;
        *puVar5 = auVar22._0_8_;
        puVar5[1] = auVar22._8_8_;
        puVar5[2] = auVar19._0_8_;
        puVar5[3] = auVar19._8_8_;
        puVar5 = param_4 + param_2 * 6;
        *puVar5 = auVar28._0_8_;
        puVar5[1] = auVar28._8_8_;
        puVar5[2] = auVar20._0_8_;
        puVar5[3] = auVar20._8_8_;
        param_3 = param_3 + 8;
        param_4 = param_4 + 4;
      } while (iVar7 < param_2);
    }
  }
  else if (0 < param_2) {
    puVar15 = param_4 + param_2 * 4;
    pauVar8 = param_3 + param_1 * 3;
    puVar5 = param_4 + param_2 * 6;
    auVar24._8_8_ = CONCAT44(uVar16,uVar16);
    auVar24._0_8_ = CONCAT44(uVar16,uVar16);
    pauVar6 = param_3 + param_1 * 2;
    pauVar13 = param_3 + param_1;
    puVar10 = param_4 + param_2 * 2;
    iVar7 = 0;
    do {
      if (1 < param_1) {
        iVar14 = 0;
        iVar11 = 0;
        pfVar2 = (float *)(param_6 + 4);
        pfVar9 = (float *)(param_7 + 4);
        pfVar12 = (float *)(param_5 + 4);
        do {
          auVar19 = *(undefined1 (*) [16])(*pauVar6 + iVar14);
          iVar11 = iVar11 + 2;
          auVar28 = *(undefined1 (*) [16])(*pauVar8 + iVar14);
          auVar20 = *(undefined1 (*) [16])(*pauVar13 + iVar14);
          auVar27 = FloatVectorAdd(auVar20,auVar28,2);
          auVar21 = *(undefined1 (*) [16])(*param_3 + iVar14);
          auVar31 = FloatVectorAdd(auVar21,auVar19,2);
          auVar22 = ((undefined1 (*) [16])(*pauVar13 + iVar14))[1];
          auVar30 = FloatVectorSub(auVar20,auVar28,2,0x20);
          auVar28 = ((undefined1 (*) [16])(*pauVar8 + iVar14))[1];
          auVar25 = FloatVectorAdd(auVar28,auVar22,2);
          auVar20 = ((undefined1 (*) [16])(*pauVar6 + iVar14))[1];
          auVar29 = FloatVectorAdd(auVar31,auVar27,2);
          auVar23 = ((undefined1 (*) [16])(*param_3 + iVar14))[1];
          puVar3 = (undefined8 *)((int)param_4 + iVar14);
          auVar26 = FloatVectorAdd(auVar23,auVar20,2);
          auVar22 = FloatVectorSub(auVar28,auVar22,2,0x20);
          auVar23 = FloatVectorSub(auVar23,auVar20,2,0x20);
          *puVar3 = auVar29._0_8_;
          puVar3[1] = auVar29._8_8_;
          auVar28 = FloatVectorAdd(auVar26,auVar25,2);
          auVar21 = FloatVectorSub(auVar21,auVar19,2,0x20);
          auVar29 = FloatVectorMult(auVar24,auVar22,2,0x20);
          auVar19 = FloatVectorMult(auVar24,auVar30,2,0x20);
          puVar3[2] = auVar28._0_8_;
          puVar3[3] = auVar28._8_8_;
          auVar30 = FloatVectorSub(auVar31,auVar27,2,0x20);
          fVar18 = *pfVar12;
          uVar1 = CONCAT44(pfVar12[-1],pfVar12[-1]);
          auVar22._8_8_ = uVar1;
          auVar22._0_8_ = uVar1;
          auVar20 = FloatVectorAdd(auVar21,auVar29,2);
          pfVar4 = pfVar2 + -1;
          pfVar12 = pfVar12 + 2;
          auVar28 = FloatVectorAdd(auVar23,auVar19,2);
          fVar17 = in_q0._0_4_;
          auVar26 = FloatVectorSub(auVar26,auVar25,2,0x20);
          FloatVectorMult(auVar28,auVar22,2,0x20);
          FloatVectorMult(auVar20,auVar22,2,0x20);
          auVar23 = FloatVectorSub(auVar23,auVar19,2,0x20);
          uVar1 = CONCAT44(fVar18 * fVar17,fVar18 * fVar17);
          auVar19._8_8_ = uVar1;
          auVar19._0_8_ = uVar1;
          auVar22 = FloatVectorSub(auVar21,auVar29,2,0x20);
          auVar28 = FloatVectorMultiplySubtract(auVar28,auVar19,2,0x10);
          fVar18 = *pfVar2;
          pfVar2 = pfVar2 + 2;
          auVar19 = FloatVectorMultiplyAccumulate(auVar20,auVar19,2,0x10);
          uVar1 = CONCAT44(*pfVar4,*pfVar4);
          auVar25._8_8_ = uVar1;
          auVar25._0_8_ = uVar1;
          puVar3 = (undefined8 *)((int)puVar10 + iVar14);
          FloatVectorMult(auVar26,auVar25,2,0x20);
          FloatVectorMult(auVar30,auVar25,2,0x20);
          *puVar3 = auVar28._0_8_;
          puVar3[1] = auVar28._8_8_;
          puVar3[2] = auVar19._0_8_;
          puVar3[3] = auVar19._8_8_;
          puVar3 = (undefined8 *)((int)puVar15 + iVar14);
          uVar1 = CONCAT44(pfVar9[-1],pfVar9[-1]);
          auVar21._8_8_ = uVar1;
          auVar21._0_8_ = uVar1;
          uVar1 = CONCAT44(fVar18 * fVar17,fVar18 * fVar17);
          auVar28._8_8_ = uVar1;
          auVar28._0_8_ = uVar1;
          fVar18 = *pfVar9;
          auVar19 = FloatVectorMultiplySubtract(auVar26,auVar28,2,0x10);
          pfVar9 = pfVar9 + 2;
          in_q0._8_4_ = fVar18 * fVar17;
          FloatVectorMult(auVar22,auVar21,2,0x20);
          auVar28 = FloatVectorMultiplyAccumulate(auVar30,auVar28,2,0x10);
          FloatVectorMult(auVar23,auVar21,2,0x20);
          uVar1 = CONCAT44(in_q0._8_4_,in_q0._8_4_);
          auVar20._8_8_ = uVar1;
          auVar20._0_8_ = uVar1;
          auVar21 = FloatVectorMultiplySubtract(auVar23,auVar20,2,0x10);
          *puVar3 = auVar19._0_8_;
          puVar3[1] = auVar19._8_8_;
          auVar19 = FloatVectorMultiplyAccumulate(auVar22,auVar20,2,0x10);
          puVar3[2] = auVar28._0_8_;
          puVar3[3] = auVar28._8_8_;
          puVar3 = (undefined8 *)((int)puVar5 + iVar14);
          iVar14 = iVar14 + 0x20;
          *puVar3 = auVar21._0_8_;
          puVar3[1] = auVar21._8_8_;
          puVar3[2] = auVar19._0_8_;
          puVar3[3] = auVar19._8_8_;
        } while (iVar11 < param_1 + -1);
      }
      pauVar6 = pauVar6 + param_1 * 4;
      pauVar8 = pauVar8 + param_1 * 4;
      pauVar13 = pauVar13 + param_1 * 4;
      param_3 = param_3 + param_1 * 4;
      param_4 = param_4 + param_1 * 2;
      puVar10 = puVar10 + param_1 * 2;
      puVar15 = puVar15 + param_1 * 2;
      puVar5 = puVar5 + param_1 * 2;
      iVar7 = iVar7 + param_1;
    } while (iVar7 < param_2);
  }
  return;
}


// ==== 0055c9fe  FUN_0055c9fe  size=322

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0055c9fe(float param_1,int param_2,int param_3,undefined1 (*param_4) [16],
                 undefined8 *param_5,int param_6)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  float *pfVar8;
  float *pfVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  param_3 = param_3 * param_2;
  if (param_2 < 3) {
    if (0 < param_3) {
      iVar5 = 0;
      do {
        pauVar11 = param_4 + param_2;
        pauVar7 = param_4 + 1;
        puVar3 = param_5 + param_3 * 2;
        iVar5 = iVar5 + param_2;
        auVar13 = FloatVectorAdd(*param_4,*pauVar11,2);
        *param_5 = auVar13._0_8_;
        param_5[1] = auVar13._8_8_;
        auVar13 = *param_4;
        param_4 = param_4 + param_2 * 2;
        auVar13 = FloatVectorSub(auVar13,*pauVar11,2,0x20);
        *puVar3 = auVar13._0_8_;
        puVar3[1] = auVar13._8_8_;
        auVar13 = FloatVectorAdd(*pauVar7,pauVar11[1],2);
        param_5[2] = auVar13._0_8_;
        param_5[3] = auVar13._8_8_;
        auVar13 = FloatVectorSub(*pauVar7,pauVar11[1],2,0x20);
        puVar3[2] = auVar13._0_8_;
        puVar3[3] = auVar13._8_8_;
        param_5 = param_5 + param_2 * 2;
      } while (iVar5 < param_3);
    }
  }
  else if (0 < param_3) {
    pauVar11 = param_4 + param_2;
    puVar3 = param_5 + param_3 * 2;
    iVar5 = 0;
    do {
      iVar6 = 0;
      iVar4 = 0;
      pfVar8 = (float *)(param_6 + 4);
      do {
        pauVar7 = (undefined1 (*) [16])(*pauVar11 + iVar6);
        pauVar10 = (undefined1 (*) [16])(*param_4 + iVar6);
        fVar12 = *pfVar8;
        pfVar9 = pfVar8 + -1;
        puVar2 = (undefined8 *)((int)param_5 + iVar6);
        iVar4 = iVar4 + 2;
        pfVar8 = pfVar8 + 2;
        auVar17 = FloatVectorAdd(*pauVar10,*pauVar7,2);
        auVar14 = FloatVectorSub(*pauVar10,*pauVar7,2,0x20);
        uVar1 = CONCAT44(*pfVar9,*pfVar9);
        auVar16._8_8_ = uVar1;
        auVar16._0_8_ = uVar1;
        auVar15 = FloatVectorSub(pauVar10[1],pauVar7[1],2,0x20);
        uVar1 = CONCAT44(fVar12 * param_1,fVar12 * param_1);
        auVar13._8_8_ = uVar1;
        auVar13._0_8_ = uVar1;
        FloatVectorMult(auVar14,auVar16,2,0x20);
        *puVar2 = auVar17._0_8_;
        puVar2[1] = auVar17._8_8_;
        FloatVectorMult(auVar15,auVar16,2,0x20);
        auVar15 = FloatVectorMultiplySubtract(auVar15,auVar13,2,0x10);
        auVar16 = FloatVectorAdd(pauVar10[1],pauVar7[1],2);
        auVar13 = FloatVectorMultiplyAccumulate(auVar14,auVar13,2,0x10);
        puVar2[2] = auVar16._0_8_;
        puVar2[3] = auVar16._8_8_;
        puVar2 = (undefined8 *)((int)puVar3 + iVar6);
        iVar6 = iVar6 + 0x20;
        *puVar2 = auVar15._0_8_;
        puVar2[1] = auVar15._8_8_;
        puVar2[2] = auVar13._0_8_;
        puVar2[3] = auVar13._8_8_;
      } while (iVar4 < param_2 + -1);
      iVar5 = iVar5 + param_2;
      pauVar11 = pauVar11 + param_2 * 2;
      param_4 = param_4 + param_2 * 2;
      param_5 = param_5 + param_2 * 2;
      puVar3 = puVar3 + param_2 * 2;
    } while (iVar5 < param_3);
  }
  return;
}


// ==== 0055cb40  FUN_0055cb40  size=406

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0055cb40(float param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  float *pfVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  float *pfVar16;
  int iVar17;
  undefined1 (*pauVar18) [16];
  bool bVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  
  param_3 = param_3 * param_2;
  bVar19 = SBORROW4(param_3,1);
  iVar4 = param_3 + -1;
  if (0 < param_3) {
    bVar19 = SBORROW4(param_2,2);
    iVar4 = param_2 + -2;
  }
  if (iVar4 < 0 == bVar19) {
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x3f0000003f000000;
    auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    iVar10 = param_2 * 0x10;
    iVar8 = param_5 + param_3 * 0x10;
    iVar6 = param_4 + param_2 * 0x20;
    iVar17 = param_4 + param_2 * 0x10;
    iVar9 = param_5 + param_3 * 0x20;
    uVar2 = CONCAT44(param_1 * 0.8660254,param_1 * 0.8660254);
    auVar3._8_8_ = uVar2;
    auVar3._0_8_ = uVar2;
    iVar4 = param_2 * 0x30;
    iVar11 = 0;
    do {
      iVar12 = 0;
      iVar14 = 0;
      pfVar13 = (float *)(param_6 + 4);
      pfVar16 = (float *)(param_7 + 4);
      do {
        pauVar15 = (undefined1 (*) [16])(iVar6 + iVar12);
        pauVar18 = (undefined1 (*) [16])(iVar17 + iVar12);
        puVar7 = (undefined8 *)(param_5 + iVar12);
        auVar22 = FloatVectorAdd(*pauVar18,*pauVar15,2);
        iVar14 = iVar14 + 2;
        auVar25 = FloatVectorAdd(*(undefined1 (*) [16])(param_4 + iVar12),auVar22,2);
        auVar24 = FloatVectorMultiplySubtract(auVar22,auVar1,2,0x10);
        *puVar7 = auVar25._0_8_;
        puVar7[1] = auVar25._8_8_;
        auVar22 = FloatVectorAdd(pauVar18[1],pauVar15[1],2);
        auVar25 = FloatVectorAdd(((undefined1 (*) [16])(param_4 + iVar12))[1],auVar22,2);
        auVar27 = FloatVectorMultiplySubtract(auVar22,auVar1,2,0x10);
        puVar7[2] = auVar25._0_8_;
        puVar7[3] = auVar25._8_8_;
        pfVar5 = pfVar13 + -1;
        auVar25 = FloatVectorSub(pauVar18[1],pauVar15[1],2,0x20);
        auVar22 = FloatVectorSub(*pauVar18,*pauVar15,2,0x20);
        fVar20 = *pfVar13;
        pfVar13 = pfVar13 + 2;
        auVar25 = FloatVectorMult(auVar3,auVar25,2,0x20);
        fVar21 = *pfVar16;
        auVar22 = FloatVectorMult(auVar3,auVar22,2,0x20);
        auVar26 = FloatVectorAdd(auVar24,auVar25,2);
        auVar24 = FloatVectorSub(auVar24,auVar25,2,0x20);
        uVar2 = CONCAT44(*pfVar5,*pfVar5);
        auVar28._8_8_ = uVar2;
        auVar28._0_8_ = uVar2;
        pfVar5 = pfVar16 + -1;
        pfVar16 = pfVar16 + 2;
        auVar29 = FloatVectorAdd(auVar27,auVar22,2);
        uVar2 = CONCAT44(*pfVar5,*pfVar5);
        auVar25._8_8_ = uVar2;
        auVar25._0_8_ = uVar2;
        puVar7 = (undefined8 *)(iVar8 + iVar12);
        auVar23 = FloatVectorSub(auVar27,auVar22,2,0x20);
        FloatVectorMult(auVar24,auVar28,2,0x20);
        FloatVectorMult(auVar29,auVar28,2,0x20);
        uVar2 = CONCAT44(fVar20 * param_1,fVar20 * param_1);
        auVar22._8_8_ = uVar2;
        auVar22._0_8_ = uVar2;
        FloatVectorMult(auVar26,auVar25,2,0x20);
        auVar27 = FloatVectorMultiplySubtract(auVar29,auVar22,2,0x10);
        auVar28 = FloatVectorMultiplyAccumulate(auVar24,auVar22,2,0x10);
        FloatVectorMult(auVar23,auVar25,2,0x20);
        uVar2 = CONCAT44(fVar21 * param_1,fVar21 * param_1);
        auVar24._8_8_ = uVar2;
        auVar24._0_8_ = uVar2;
        auVar22 = FloatVectorMultiplySubtract(auVar23,auVar24,2,0x10);
        auVar24 = FloatVectorMultiplyAccumulate(auVar26,auVar24,2,0x10);
        *puVar7 = auVar27._0_8_;
        puVar7[1] = auVar27._8_8_;
        puVar7[2] = auVar28._0_8_;
        puVar7[3] = auVar28._8_8_;
        puVar7 = (undefined8 *)(iVar9 + iVar12);
        iVar12 = iVar12 + 0x20;
        *puVar7 = auVar22._0_8_;
        puVar7[1] = auVar22._8_8_;
        puVar7[2] = auVar24._0_8_;
        puVar7[3] = auVar24._8_8_;
      } while (iVar14 < param_2 + -1);
      iVar6 = iVar6 + iVar4;
      param_4 = param_4 + iVar4;
      param_5 = param_5 + iVar10;
      iVar17 = iVar17 + iVar4;
      iVar8 = iVar8 + iVar10;
      iVar9 = iVar9 + iVar10;
      iVar11 = iVar11 + param_2;
    } while (iVar11 < param_3);
  }
  return;
}


// ==== 0055cce0  FUN_0055cce0  size=1262

undefined1 (*) [16] FUN_0055cce0(uint param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined1 (*__ptr) [16];
  void *pvVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint in_fpscr;
  float fVar26;
  undefined1 in_q0 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 extraout_var [12];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  double dVar39;
  float fVar40;
  double dVar41;
  undefined1 auVar42 [16];
  double local_c8;
  double local_c0;
  double local_b8;
  undefined1 local_b0 [16];
  undefined1 auStack_a0 [16];
  double dStack_90;
  double local_88;
  undefined1 local_80 [16];
  undefined1 auStack_70 [16];
  double dStack_60;
  
  __ptr = malloc(0x54);
  *(int *)(__ptr[4] + 4) = param_2;
  uVar13 = param_1;
  if (param_2 == 0) {
    uVar13 = (int)param_1 / 2;
  }
  uVar13 = (int)(uVar13 + ((uint)((int)uVar13 >> 0x1f) >> 0x1e)) >> 2;
  *(uint *)*__ptr = param_1;
  *(uint *)(*__ptr + 4) = uVar13;
  pvVar5 = malloc(uVar13 * 0x20 + 0x40);
  if (pvVar5 == (void *)0x0) {
    uVar22 = 0;
  }
  else {
    uVar22 = (int)pvVar5 + 0x40U & 0xffffffc0;
    *(void **)(uVar22 - 4) = pvVar5;
    uVar13 = *(uint *)(*__ptr + 4);
  }
  *(uint *)(__ptr[4] + 8) = uVar22;
  *(uint *)(__ptr[4] + 0xc) = uVar22;
  iVar6 = uVar22 + ((int)(uVar13 * 6 + ((uint)((int)(uVar13 * 6) >> 0x1f) >> 0x1e)) >> 2) * 0x10;
  *(int *)__ptr[5] = iVar6;
  auVar42._4_12_ = in_q0._4_12_;
  uVar7 = (int)param_1 >> 0x1f;
  if (param_2 == 0) {
    if (0 < (int)uVar13) {
      uVar25 = 0;
      auVar31._4_12_ = auVar42._4_12_;
      auVar31._0_4_ = param_1;
      dVar41 = 0.0;
      dVar39 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      do {
        auVar32._4_12_ = auVar31._4_12_;
        auVar32._0_4_ = (float)((dVar41 * -6.283185307179586) / dVar39);
        sincos(auVar32._0_8_,SUB84((double)auVar32._0_4_,0),
               (double *)((ulonglong)(double)auVar32._0_4_ >> 0x20));
        auVar33._4_12_ = auVar32._4_12_;
        auVar33._0_4_ = (float)((dVar41 * -12.566370614359172) / dVar39);
        sincos(auVar33._0_8_,SUB84((double)auVar33._0_4_,0),
               (double *)((ulonglong)(double)auVar33._0_4_ >> 0x20));
        auVar34._4_12_ = auVar33._4_12_;
        auVar34._0_4_ = (float)((dVar41 * -18.84955592153876) / dVar39);
        sincos(auVar34._0_8_,SUB84((double)auVar34._0_4_,0),
               (double *)((ulonglong)(double)auVar34._0_4_ >> 0x20));
        dVar41 = dVar41 + 1.0;
        uVar14 = uVar25 & 3;
        uVar8 = uVar25 >> 2;
        uVar25 = uVar25 + 1;
        auVar35._4_12_ = auVar34._4_12_;
        auVar35._0_4_ = (float)local_b8;
        uVar14 = uVar14 | uVar8 * 0x18;
        pfVar9 = (float *)(uVar22 + uVar14 * 4);
        auVar31._12_4_ = auVar34._12_4_;
        auVar31._0_8_ = auVar35._0_8_;
        auVar31._8_4_ = (float)local_b0._8_8_;
        *(float *)(uVar22 + (uVar14 + 4) * 4) = (float)local_b0._0_8_;
        *pfVar9 = auVar35._0_4_;
        pfVar9[8] = auVar31._8_4_;
        pfVar9[0xc] = (float)auStack_a0._0_8_;
        pfVar9[0x10] = (float)auStack_a0._8_8_;
        pfVar9[0x14] = (float)dStack_90;
      } while (uVar13 != uVar25);
    }
    uVar13 = (int)(param_1 + (uVar7 >> 0x1e)) >> 2;
    if ((param_1 & 0xfffffffc) == 4) {
      iVar20 = 0;
    }
    else {
      iVar20 = 0;
      pauVar10 = __ptr + 1;
      uVar22 = uVar13;
      do {
        if (uVar22 != ((int)uVar22 / 4) * 4) {
          if (uVar22 != 1) {
            puVar15 = pauVar10[-1] + 0xc;
            goto LAB_0055cfba;
          }
          break;
        }
        uVar25 = uVar22 & 0xfffffffc;
        uVar22 = (int)(uVar22 + ((uint)((int)uVar22 >> 0x1f) >> 0x1e)) >> 2;
        *(undefined4 *)*pauVar10 = 4;
        iVar20 = iVar20 + 1;
        pauVar10 = (undefined1 (*) [16])(*pauVar10 + 4);
      } while (uVar25 != 4);
    }
    goto LAB_0055d044;
  }
  if (0 < (int)uVar13) {
    uVar25 = 0;
    auVar42._0_4_ = param_1;
    dVar41 = 0.0;
    dVar39 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    do {
      auVar27._4_12_ = auVar42._4_12_;
      auVar27._0_4_ = (float)((dVar41 * -6.283185307179586) / dVar39);
      sincos(auVar27._0_8_,SUB84((double)auVar27._0_4_,0),
             (double *)((ulonglong)(double)auVar27._0_4_ >> 0x20));
      auVar28._4_12_ = auVar27._4_12_;
      auVar28._0_4_ = (float)((dVar41 * -12.566370614359172) / dVar39);
      sincos(auVar28._0_8_,SUB84((double)auVar28._0_4_,0),
             (double *)((ulonglong)(double)auVar28._0_4_ >> 0x20));
      auVar29._4_12_ = auVar28._4_12_;
      auVar29._0_4_ = (float)((dVar41 * -18.84955592153876) / dVar39);
      sincos(auVar29._0_8_,SUB84((double)auVar29._0_4_,0),
             (double *)((ulonglong)(double)auVar29._0_4_ >> 0x20));
      dVar41 = dVar41 + 1.0;
      uVar14 = uVar25 & 3;
      uVar8 = uVar25 >> 2;
      uVar25 = uVar25 + 1;
      auVar30._4_12_ = auVar29._4_12_;
      auVar30._0_4_ = (float)local_88;
      uVar14 = uVar14 | uVar8 * 0x18;
      pfVar9 = (float *)(uVar22 + uVar14 * 4);
      auVar42._12_4_ = auVar29._12_4_;
      auVar42._0_8_ = auVar30._0_8_;
      auVar42._8_4_ = (float)local_80._8_8_;
      *(float *)(uVar22 + (uVar14 + 4) * 4) = (float)local_80._0_8_;
      *pfVar9 = auVar30._0_4_;
      pfVar9[8] = auVar42._8_4_;
      pfVar9[0xc] = (float)auStack_70._0_8_;
      pfVar9[0x10] = (float)auStack_70._8_8_;
      pfVar9[0x14] = (float)dStack_60;
    } while (uVar13 != uVar25);
  }
  FUN_0055bf88((int)(param_1 + (uVar7 >> 0x1e)) >> 2,iVar6,*__ptr + 8);
  goto LAB_0055d166;
  while( true ) {
    *(undefined4 *)(__ptr[1] + iVar20 * 4) = 2;
    if (iVar20 != 0) {
      iVar18 = 0;
      do {
        *(undefined4 *)(*pauVar10 + iVar18 * 4) = *(undefined4 *)(puVar15 + iVar18 * 4);
        iVar18 = iVar18 + -1;
      } while (iVar20 + iVar18 != 0);
      *(undefined4 *)__ptr[1] = 2;
    }
    uVar25 = uVar22 & 0xfffffffe;
    uVar22 = (int)uVar22 / 2;
    iVar20 = iVar20 + 1;
    puVar15 = puVar15 + 4;
    pauVar10 = (undefined1 (*) [16])(*pauVar10 + 4);
    if (uVar25 == 2) break;
LAB_0055cfba:
    if (uVar22 != (uVar22 - ((int)uVar22 >> 0x1f) & 0xfffffffe)) {
      if (uVar22 != 1) goto LAB_0055cff6;
      break;
    }
  }
  goto LAB_0055d044;
  while( true ) {
    uVar25 = uVar22 - 3;
    *(undefined4 *)*pauVar10 = 3;
    iVar20 = iVar20 + 1;
    pauVar10 = (undefined1 (*) [16])(*pauVar10 + 4);
    uVar22 = (int)uVar22 / 3;
    if (uVar25 < 3) break;
LAB_0055cff6:
    if ((int)uVar22 % 3 != 0) {
      if (uVar22 != 1) goto LAB_0055d024;
      break;
    }
  }
  goto LAB_0055d044;
  while( true ) {
    uVar25 = uVar22 - 5;
    *(undefined4 *)*pauVar10 = 5;
    iVar20 = iVar20 + 1;
    pauVar10 = (undefined1 (*) [16])(*pauVar10 + 4);
    uVar22 = (int)uVar22 / 5;
    if (uVar25 < 5) break;
LAB_0055d024:
    if ((int)uVar22 % 5 != 0) break;
  }
LAB_0055d044:
  *(uint *)(*__ptr + 8) = uVar13;
  *(int *)(*__ptr + 0xc) = iVar20;
  if (1 < iVar20) {
    iVar19 = 0;
    dVar39 = (double)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
    iVar18 = 1;
    iVar11 = 1;
    do {
      iVar23 = iVar11 + 1;
      iVar17 = *(int *)(*__ptr + iVar11 * 4 + 0xc);
      iVar11 = FUN_00579970(uVar13,iVar17 * iVar18);
      auVar4._12_4_ = 0;
      auVar4._0_12_ = extraout_var;
      auVar36 = auVar4 << 0x20;
      if (1 < iVar17) {
        if (iVar11 < 3) {
          iVar19 = iVar11 * (iVar17 + -1) + iVar19;
        }
        else {
          iVar24 = 1;
          pfVar9 = (float *)(iVar6 + 4 + iVar19 * 4);
          iVar12 = 0;
          do {
            iVar12 = iVar12 + iVar18;
            uVar22 = 0xffffffff;
            auVar36._0_4_ = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
            fVar40 = (float)(6.283185307179586 / dVar39) * auVar36._0_4_;
            pfVar21 = pfVar9;
            do {
              auVar37._4_12_ = auVar36._4_12_;
              fVar26 = (float)VectorSignedToFloat(uVar22 + 2,(byte)(in_fpscr >> 0x16) & 3);
              auVar37._0_4_ = fVar40 * fVar26;
              sincos(auVar37._0_8_,SUB84((double)auVar37._0_4_,0),
                     (double *)((ulonglong)(double)auVar37._0_4_ >> 0x20));
              uVar22 = uVar22 + 1;
              auVar38._4_12_ = auVar37._4_12_;
              auVar38._0_4_ = (float)local_c0;
              auVar36._12_4_ = auVar37._12_4_;
              auVar36._0_8_ = auVar38._0_8_;
              auVar36._8_4_ = (float)local_c8;
              pfVar21[-1] = auVar36._8_4_;
              *pfVar21 = auVar38._0_4_;
              pfVar21 = pfVar21 + 2;
            } while (iVar11 - 3U >> 1 != uVar22);
            iVar24 = iVar24 + 1;
            pfVar9 = pfVar9 + iVar11;
            iVar19 = iVar19 + iVar11;
          } while (iVar24 != iVar17);
        }
      }
      iVar18 = iVar17 * iVar18;
      iVar11 = iVar23;
    } while (iVar23 != iVar20);
  }
LAB_0055d166:
  uVar13 = *(uint *)(*__ptr + 0xc);
  if ((int)uVar13 < 1) {
    iVar6 = 1;
  }
  else {
    if (uVar13 < 4) {
      iVar6 = 1;
      uVar25 = 0;
    }
    else {
      uVar25 = uVar13 & 0xfffffffc;
      auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar1._0_8_ = 0x100000001;
      auVar42 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
      uVar22 = uVar25;
      pauVar10 = __ptr;
      do {
        pauVar10 = pauVar10 + 1;
        uVar22 = uVar22 - 4;
        auVar42 = VectorMultiply(*pauVar10,auVar42,4);
      } while (uVar22 != 0);
      auVar2._16_16_ = auVar42;
      auVar2._0_16_ = auVar42;
      auVar42 = VectorMultiply(auVar42,auVar2._8_16_,4);
      uVar3 = VectorGetElement(auVar42._0_8_,1,4,0);
      auVar42 = VectorMultiply(auVar42,uVar3,4);
      iVar6 = auVar42._0_4_;
      if (uVar13 == uVar25) goto LAB_0055d1be;
    }
    iVar20 = uVar13 - uVar25;
    piVar16 = (int *)(__ptr[1] + uVar25 * 4);
    do {
      iVar20 = iVar20 + -1;
      iVar6 = *piVar16 * iVar6;
      piVar16 = piVar16 + 1;
    } while (iVar20 != 0);
  }
LAB_0055d1be:
  if (iVar6 != (int)(param_1 + (uVar7 >> 0x1e)) >> 2) {
    if (*(int *)(__ptr[4] + 8) != 0) {
      free(*(void **)(*(int *)(__ptr[4] + 8) + -4));
    }
    free(__ptr);
    __ptr = (undefined1 (*) [16])0x0;
  }
  return __ptr;
}


// ==== 0055d210  FUN_0055d210  size=28

void FUN_0055d210(void *param_1)

{
  if (*(int *)((int)param_1 + 0x48) != 0) {
    free(*(void **)(*(int *)((int)param_1 + 0x48) + -4));
  }
  free(param_1);
  return;
}


