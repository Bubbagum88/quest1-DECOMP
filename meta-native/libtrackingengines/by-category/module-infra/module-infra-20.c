// module-infra part 20 of 23. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0187cedc  FUN_0187cedc  [none]
//   0187d2a8  FUN_0187d2a8  [none]
//   0187d2b0  FUN_0187d2b0  [none]
//   0187db3c  FUN_0187db3c  [none]
//   0187dd04  FUN_0187dd04  [none]
//   0187df2c  FUN_0187df2c  [none]
//   0187df44  FUN_0187df44  [none]
//   0187dfc0  FUN_0187dfc0  [none]
//   0187dff4  FUN_0187dff4  [none]
//   0187e118  FUN_0187e118  [none]
//   0187e130  FUN_0187e130  [none]
//   0187e158  FUN_0187e158  [none]
//   0187e1b8  FUN_0187e1b8  [none]
//   0187e2b8  FUN_0187e2b8  [none]
//   0187e2d0  FUN_0187e2d0  [none]
//   0187f308  FUN_0187f308  [none]
//   0187f3c4  FUN_0187f3c4  [none]
//   0187f41c  FUN_0187f41c  [none]
//   01880120  FUN_01880120  [none]
//   0188014c  FUN_0188014c  [none]
//   01880168  FUN_01880168  [none]
//   0188017c  FUN_0188017c  [none]
//   018801ac  FUN_018801ac  [none]
//   018801f0  FUN_018801f0  [none]
//   018801fc  FUN_018801fc  [none]
//   01880228  FUN_01880228  [none]
//   01880238  FUN_01880238  [none]
//   01880258  FUN_01880258  [none]
//   01880264  FUN_01880264  [none]
//   018802f8  FUN_018802f8  [none]
//   018803f0  FUN_018803f0  [none]
//   01884278  FUN_01884278  [none]
//   01884340  FUN_01884340  [none]
//   018844c0  FUN_018844c0  [none]
//   018847a8  FUN_018847a8  [none]
//   018848f8  FUN_018848f8  [none]
//   01884a90  FUN_01884a90  [none]
//   01884c2c  FUN_01884c2c  [none]
//   01884e28  FUN_01884e28  [none]
//   01884e34  FUN_01884e34  [none]
//   01886e50  FUN_01886e50  [none]
//   0188732c  FUN_0188732c  [none]
//   018873c8  FUN_018873c8  [none]
//   01887a4c  FUN_01887a4c  [none]
//   01887b5c  FUN_01887b5c  [none]
//   01887bd4  FUN_01887bd4  [none]
//   01887c24  FUN_01887c24  [none]
//   01887cc0  FUN_01887cc0  [none]
//   01887d34  FUN_01887d34  [none]
//   018881b4  FUN_018881b4  [none]
//   01888528  FUN_01888528  [none]
//   0188869c  FUN_0188869c  [none]
//   01888808  FUN_01888808  [none]
//   018888b8  FUN_018888b8  [none]
//   01888980  FUN_01888980  [none]
//   01888a5c  FUN_01888a5c  [none]
//   01888d14  FUN_01888d14  [none]
//   01889148  FUN_01889148  [none]
//   018893f0  FUN_018893f0  [none]
//   01889550  FUN_01889550  [none]
//   01889610  FUN_01889610  [none]
//   01889764  FUN_01889764  [none]
//   01889fb8  FUN_01889fb8  [none]
//   0188a00c  FUN_0188a00c  [none]
//   0188a048  FUN_0188a048  [none]

// ==== 0187cedc  FUN_0187cedc  size=792

void FUN_0187cedc(int param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  byte bVar5;
  long lVar6;
  undefined *puVar7;
  int iVar8;
  ulong *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined *puVar13;
  byte local_238;
  undefined4 local_237;
  undefined2 local_233;
  undefined1 local_231;
  void *local_228;
  ulong local_220;
  ulong uStack_218;
  void *local_210;
  ulong local_200;
  ulong uStack_1f8;
  void *local_1f0;
  byte local_1e8 [8];
  ulong local_1e0;
  void *local_1d8;
  undefined1 local_1d0 [65];
  char local_18f [327];
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  if ((*(int *)PTR_DAT_019a9f08 <= param_1) || (*(int *)PTR_DAT_019a9f10 <= param_1)) {
    FUN_01911874(local_1e8,PTR_DAT_019a9f18);
    puVar7 = PTR_DAT_019a9f20;
    bVar5 = *PTR_DAT_019a9f20;
    uVar11 = *(ulong *)(PTR_DAT_019a9f20 + 8);
    uVar12 = (ulong)(bVar5 >> 1);
    uVar1 = uVar12;
    if ((bVar5 & 1) != 0) {
      uVar1 = uVar11;
    }
    if (uVar1 != 0) {
      uVar1 = (ulong)(local_1e8[0] >> 1);
      if ((local_1e8[0] & 1) != 0) {
        uVar1 = local_1e0;
      }
      if (uVar1 != 0) {
                    /* try { // try from 0187cf78 to 0187cfaf has its CatchHandler @ 0187d214 */
        FUN_01912694(local_1e8,",");
        bVar5 = *puVar7;
        uVar11 = *(ulong *)(puVar7 + 8);
        uVar12 = (ulong)(bVar5 >> 1);
      }
      puVar13 = *(undefined **)(puVar7 + 0x10);
      if ((bVar5 & 1) == 0) {
        puVar13 = puVar7 + 1;
        uVar11 = uVar12;
      }
      FUN_01911f28(local_1e8,puVar13,uVar11);
    }
    local_238 = 0xc;
    local_237 = 0x474f4c5b;
    local_233 = 0x205d;
    local_231 = 0;
                    /* try { // try from 0187cfdc to 0187cfe3 has its CatchHandler @ 0187d204 */
    puVar9 = (ulong *)FUN_01912694(&local_238,*(undefined8 *)(PTR_PTR_019a9e78 + (long)param_1 * 8))
    ;
    local_210 = (void *)puVar9[2];
    uStack_218 = puVar9[1];
    local_220 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* try { // try from 0187cffc to 0187d00b has its CatchHandler @ 0187d1f4 */
    puVar9 = (ulong *)FUN_01912694(&local_220,": ");
    local_1d0._16_8_ = puVar9[2];
    local_1d0._8_8_ = puVar9[1];
    local_1d0._0_8_ = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* try { // try from 0187d024 to 0187d033 has its CatchHandler @ 0187d224 */
    uVar10 = FUN_0188014c();
    puVar9 = (ulong *)FUN_01912694(local_1d0,uVar10);
    local_1f0 = (void *)puVar9[2];
    uStack_1f8 = puVar9[1];
    local_200 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    if ((local_1d0._0_8_ & 1) != 0) {
      free((void *)local_1d0._16_8_);
    }
    if ((local_220 & 1) != 0) {
      free(local_210);
    }
    if ((local_238 & 1) != 0) {
      free(local_228);
    }
    uVar1 = (ulong)((byte)*PTR_DAT_019a9f28 >> 1);
    if ((*PTR_DAT_019a9f28 & 1) != 0) {
      uVar1 = *(ulong *)(PTR_DAT_019a9f28 + 8);
    }
    if (uVar1 == 0) {
      iVar8 = uname((utsname *)local_1d0);
      puVar7 = PTR_DAT_019a9f28;
      if (iVar8 != 0) {
        local_18f[0] = '\0';
      }
                    /* try { // try from 0187d0a4 to 0187d0ef has its CatchHandler @ 0187d21c */
      FUN_01912490(PTR_DAT_019a9f28,local_18f);
      bVar5 = *puVar7;
      uVar1 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        uVar1 = *(ulong *)(puVar7 + 8);
      }
      if (uVar1 == 0) {
        FUN_01912490(PTR_DAT_019a9f28,"(unknown)");
      }
    }
    FUN_01911874(&local_220,PTR_DAT_019a9f28);
                    /* try { // try from 0187d0f0 to 0187d15f has its CatchHandler @ 0187d26c */
    FUN_01912694(&local_220,"\n\n");
    FUN_01911f28(&local_220,param_2,param_3);
    pvVar2 = (void *)((ulong)local_1e8 | 1);
    if ((local_1e8[0] & 1) != 0) {
      pvVar2 = local_1d8;
    }
    pvVar3 = (void *)((ulong)&local_200 | 1);
    if ((local_200 & 1) != 0) {
      pvVar3 = local_1f0;
    }
    pvVar4 = (void *)((ulong)&local_220 | 1);
    if ((local_220 & 1) != 0) {
      pvVar4 = local_210;
    }
    FUN_0187d3ec(pvVar2,pvVar3,pvVar4,0);
    if ((local_220 & 1) != 0) {
      free(local_210);
    }
    if ((local_200 & 1) != 0) {
      free(local_1f0);
    }
    if ((local_1e8[0] & 1) != 0) {
      free(local_1d8);
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0187d2a8  FUN_0187d2a8  size=8

void FUN_0187d2a8(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0187d2b0  FUN_0187d2b0  size=316

void FUN_0187d2b0(ulong *param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char *pcVar4;
  size_t __n;
  undefined1 *__dest;
  ulong uVar5;
  char local_9c [99];
  undefined1 local_39;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_9c[0] = '\0';
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  pcVar4 = (char *)__gnu_strerror_r(param_2,local_9c,100);
  if (*piVar3 == 0) {
    *piVar3 = iVar1;
    local_39 = 0;
    if ((pcVar4 != (char *)0x0) && (pcVar4 != local_9c)) {
      local_9c[0] = '\0';
      __strncat_chk(local_9c,pcVar4,99,100);
    }
    if (local_9c[0] == '\0') goto LAB_0187d304;
  }
  else {
    local_9c[0] = '\0';
LAB_0187d304:
    FUN_006e8ef4(local_9c,100,100,"Error number %d",param_2);
  }
  __n = strlen(local_9c);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0187d3b8;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar5);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar5 | 1;
  }
  memcpy(__dest,local_9c,__n);
LAB_0187d3b8:
  __dest[__n] = 0;
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0187db3c  FUN_0187db3c  size=424

undefined8 * FUN_0187db3c(void)

{
  ulong *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  size_t __n;
  ulong *puVar4;
  char *__s;
  undefined1 *__dest;
  ulong uVar5;
  ulong local_58;
  size_t sStack_50;
  undefined1 *local_48;
  
  if (DAT_01a646f8 != (undefined8 *)0x0) {
    return DAT_01a646f8;
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x18);
  puVar2 = PTR_DAT_019a9f38;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  DAT_01a646f8 = puVar3;
  if ((*puVar2 & 1) == 0) {
    if ((byte)*puVar2 < 2) {
LAB_0187dc28:
      FUN_0187dd04(puVar3);
      puVar3 = DAT_01a646f8;
      uVar5 = local_58 >> 0x18;
      local_58 = CONCAT53((uint5)uVar5 & 0xffffffff00,0x2f2e04);
      puVar4 = (ulong *)DAT_01a646f8[1];
      if (puVar4 < (ulong *)DAT_01a646f8[2]) {
        puVar4[2] = (ulong)local_48;
        puVar4[1] = sStack_50;
        *puVar4 = local_58;
        puVar3[1] = puVar4 + 3;
        return DAT_01a646f8;
      }
                    /* try { // try from 0187dcc0 to 0187dcc7 has its CatchHandler @ 0187dce4 */
      FUN_0086db1c(DAT_01a646f8,&local_58);
      goto LAB_0187dcc8;
    }
    __s = puVar2 + 1;
  }
  else {
    if (*(long *)(puVar2 + 8) == 0) goto LAB_0187dc28;
    __s = *(char **)(puVar2 + 0x10);
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0187dc90;
    puVar4 = (ulong *)puVar3[1];
    puVar1 = (ulong *)puVar3[2];
    *__dest = 0;
    if (puVar4 < puVar1) goto LAB_0187dc04;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar5);
    local_58 = uVar5 | 1;
    sStack_50 = __n;
    local_48 = __dest;
LAB_0187dc90:
    memcpy(__dest,__s,__n);
    puVar4 = (ulong *)puVar3[1];
    puVar1 = (ulong *)puVar3[2];
    __dest[__n] = 0;
    if (puVar4 < puVar1) {
LAB_0187dc04:
      puVar4[2] = (ulong)local_48;
      puVar4[1] = sStack_50;
      *puVar4 = local_58;
      puVar3[1] = puVar4 + 3;
      return DAT_01a646f8;
    }
  }
                    /* try { // try from 0187dcb0 to 0187dcbb has its CatchHandler @ 0187dce8 */
  FUN_0086db1c(puVar3,&local_58);
LAB_0187dcc8:
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return DAT_01a646f8;
}


// ==== 0187dd04  FUN_0187dd04  size=512

void FUN_0187dd04(long *param_1)

{
  byte *pbVar1;
  long lVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  char *__s;
  size_t sVar6;
  void *pvVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  stat sStack_118;
  void *local_88;
  char *local_80 [4];
  
  pbVar1 = (byte *)*param_1;
  pbVar8 = (byte *)param_1[1];
  while (pbVar4 = pbVar8, pbVar4 != pbVar1) {
    pbVar8 = pbVar4 + -0x18;
    if ((*pbVar8 & 1) != 0) {
      free(*(void **)(pbVar4 + -8));
    }
  }
  param_1[1] = (long)pbVar1;
  __s = getenv("TEST_TMPDIR");
  local_80[0] = __s;
  local_80[1] = getenv("TMPDIR");
  local_80[2] = getenv("TMP");
  lVar10 = 8;
  pvVar11 = (void *)((ulong)(sStack_118.__unused + 1) | 1);
  local_80[3] = "/tmp";
  do {
    if (__s != (char *)0x0) {
      sVar6 = strlen(__s);
      if (0xffffffffffffffef < sVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(sStack_118.__unused + 1);
      }
      if (sVar6 < 0x17) {
        sStack_118.__unused[1] = CONCAT71(sStack_118.__unused[1]._1_7_,(char)((int)sVar6 << 1));
        pvVar7 = pvVar11;
        if (sVar6 != 0) goto LAB_0187de04;
      }
      else {
        uVar9 = sVar6 + 0x10 & 0xfffffffffffffff0;
        pvVar7 = (void *)FUN_0068b3fc(uVar9);
        sStack_118.__unused[1] = uVar9 | 1;
        sStack_118.__unused[2] = sVar6;
        local_88 = pvVar7;
LAB_0187de04:
        memcpy(pvVar7,__s,sVar6);
      }
      *(undefined1 *)((long)pvVar7 + sVar6) = 0;
      pvVar7 = pvVar11;
      sVar6 = (ulong)sStack_118.__unused[1] >> 1 & 0x7f;
      if ((sStack_118.__unused[1] & 1U) != 0) {
        pvVar7 = local_88;
        sVar6 = sStack_118.__unused[2];
      }
      if (*(char *)((long)pvVar7 + (sVar6 - 1)) != '/') {
                    /* try { // try from 0187de40 to 0187de4b has its CatchHandler @ 0187df10 */
        FUN_01912694(sStack_118.__unused + 1,"/");
      }
      lVar2 = param_1[1];
      if (lVar2 == param_1[2]) {
                    /* try { // try from 0187de70 to 0187de7b has its CatchHandler @ 0187df10 */
        FUN_00c0bb70(param_1,sStack_118.__unused + 1);
      }
      else {
                    /* try { // try from 0187de58 to 0187de63 has its CatchHandler @ 0187df04 */
        FUN_01911874(lVar2,sStack_118.__unused + 1);
        param_1[1] = lVar2 + 0x18;
      }
      iVar5 = stat(__s,&sStack_118);
      if ((iVar5 == 0) && (((uint)sStack_118.st_nlink & 0xf000) == 0x4000)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if ((sStack_118.__unused[1] & 1U) != 0) {
        free(local_88);
      }
      if (!bVar3) {
        return;
      }
    }
    if (lVar10 == 0x20) {
      return;
    }
    __s = *(char **)((long)local_80 + lVar10);
    lVar10 = lVar10 + 8;
  } while( true );
}


// ==== 0187df2c  FUN_0187df2c  size=24

void FUN_0187df2c(undefined8 *param_1)

{
  *param_1 = 0;
  FUN_0187bf34();
  return;
}


// ==== 0187df44  FUN_0187df44  size=124

void FUN_0187df44(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  byte *pbVar2;
  undefined8 uVar3;
  byte *pbVar4;
  
  *param_1 = 0;
  FUN_0187bf34();
  uVar3 = FUN_01910e40(param_1[1] + 0x7538,"Check failed: ",0xe);
  pbVar4 = (byte *)*param_4;
  uVar1 = *(ulong *)(pbVar4 + 8);
  pbVar2 = *(byte **)(pbVar4 + 0x10);
  if ((*pbVar4 & 1) == 0) {
    pbVar2 = pbVar4 + 1;
    uVar1 = (ulong)(*pbVar4 >> 1);
  }
  uVar3 = FUN_01910e40(uVar3,pbVar2,uVar1);
  FUN_01910e40(uVar3,&DAT_0040b7c9,1);
  return;
}


// ==== 0187dfc0  FUN_0187dfc0  size=52

void FUN_0187dfc0(undefined8 param_1)

{
  undefined8 uVar1;
  
                    /* try { // try from 0187dfcc to 0187dfdf has its CatchHandler @ 0187dfe0 */
  FUN_0187ca0c();
  uVar1 = (**(code **)PTR_PTR_019a9eb8)();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0187dfcc with catch @ 0187dfe0
                        */
  FUN_0187c984(param_1);
                    /* WARNING: Subroutine does not return */
  FUN_0068b1e8(uVar1);
}


// ==== 0187dff4  FUN_0187dff4  size=244

void FUN_0187dff4(undefined8 *param_1,char *param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  size_t sVar5;
  undefined8 uVar6;
  
  plVar4 = (long *)FUN_0068b3fc(0x108);
  puVar3 = PTR_DAT_01997f60;
  puVar1 = PTR_DAT_01997f60 + 0x40;
  lVar2 = *(long *)(PTR_PTR_01997f68 + 8);
  uVar6 = *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
  plVar4[0xe] = (long)puVar1;
  *plVar4 = lVar2;
  *(undefined8 *)((long)plVar4 + *(long *)(lVar2 + -0x18)) = uVar6;
  lVar2 = (long)plVar4 + *(long *)(*plVar4 + -0x18);
                    /* try { // try from 0187e058 to 0187e063 has its CatchHandler @ 0187e0fc */
  FUN_018f68dc(lVar2,plVar4 + 1);
  *(undefined8 *)(lVar2 + 0x88) = 0;
  *(undefined4 *)(lVar2 + 0x90) = 0xffffffff;
  *plVar4 = (long)(puVar3 + 0x18);
  plVar4[0xe] = (long)puVar1;
                    /* try { // try from 0187e07c to 0187e083 has its CatchHandler @ 0187e0e8 */
  FUN_018f6ed4(plVar4 + 1);
  puVar1 = PTR_DAT_01997938 + 0x10;
  plVar4[10] = 0;
  plVar4[9] = 0;
  plVar4[0xc] = 0;
  plVar4[0xb] = 0;
  *(undefined4 *)(plVar4 + 0xd) = 0x10;
  plVar4[1] = (long)puVar1;
  *param_1 = plVar4;
  sVar5 = strlen(param_2);
  uVar6 = FUN_01910e40(plVar4,param_2,sVar5);
  FUN_01910e40(uVar6," (",2);
  return;
}


// ==== 0187e118  FUN_0187e118  size=24

void FUN_0187e118(long *param_1)

{
  if ((long *)*param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0187e128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)*param_1 + 8))();
    return;
  }
  return;
}


// ==== 0187e130  FUN_0187e130  size=40

undefined8 FUN_0187e130(undefined8 *param_1)

{
  FUN_01910e40(*param_1," vs. ",5);
  return *param_1;
}


// ==== 0187e158  FUN_0187e158  size=76

undefined8 FUN_0187e158(long *param_1)

{
  undefined8 uVar1;
  
  FUN_01910e40(*param_1,")",1);
  uVar1 = FUN_0068b3fc(0x18);
                    /* try { // try from 0187e18c to 0187e193 has its CatchHandler @ 0187e1a4 */
  FUN_018fa158(uVar1,*param_1 + 8);
  return uVar1;
}


// ==== 0187e1b8  FUN_0187e1b8  size=204

/* WARNING: Type propagation algorithm not settling */

void FUN_0187e1b8(undefined8 *param_1)

{
  pthread_rwlock_t *__rwlock;
  byte bVar1;
  char cVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0198f328;
  __rwlock = (pthread_rwlock_t *)(param_1 + 1);
                    /* try { // try from 0187e1dc to 0187e1e3 has its CatchHandler @ 0187e28c */
  if ((*(char *)(param_1 + 8) != '\0') && (iVar3 = pthread_rwlock_wrlock(__rwlock), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0187e278 to 0187e27b has its CatchHandler @ 0187e28c */
    abort();
  }
  if ((FILE *)param_1[0x12] != (FILE *)0x0) {
    fclose((FILE *)param_1[0x12]);
    param_1[0x12] = 0;
  }
                    /* try { // try from 0187e200 to 0187e207 has its CatchHandler @ 0187e288 */
  if ((*(char *)(param_1 + 8) != '\0') && (iVar3 = pthread_rwlock_unlock(__rwlock), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0187e27c to 0187e27f has its CatchHandler @ 0187e288 */
    abort();
  }
  if ((*(byte *)(param_1 + 0xf) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xc);
  }
  else {
    free((void *)param_1[0x11]);
    bVar1 = *(byte *)(param_1 + 0xc);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 9);
  }
  else {
    free((void *)param_1[0xe]);
    bVar1 = *(byte *)(param_1 + 9);
  }
  if ((bVar1 & 1) == 0) {
    cVar2 = *(char *)(param_1 + 8);
  }
  else {
    free((void *)param_1[0xb]);
    cVar2 = *(char *)(param_1 + 8);
  }
                    /* try { // try from 0187e260 to 0187e267 has its CatchHandler @ 0187e284 */
  if ((cVar2 != '\0') && (iVar3 = pthread_rwlock_destroy(__rwlock), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0187e280 to 0187e283 has its CatchHandler @ 0187e284 */
    abort();
  }
  return;
}


// ==== 0187e2b8  FUN_0187e2b8  size=24

void FUN_0187e2b8(void *param_1)

{
  FUN_0187e1b8();
  free(param_1);
  return;
}


// ==== 0187e2d0  FUN_0187e2d0  size=3344

/* WARNING: Type propagation algorithm not settling */

void FUN_0187e2d0(FILE *param_1,uint param_2,time_t param_3,void *param_4,int param_5)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  long lVar5;
  undefined **ppuVar6;
  bool bVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  FILE *pFVar11;
  long *plVar12;
  undefined8 uVar13;
  ulong uVar14;
  char *pcVar15;
  size_t __n;
  ulong *puVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  int *piVar19;
  long lVar20;
  ulong uVar21;
  byte bVar22;
  ulong uVar23;
  undefined *puVar24;
  undefined *puVar25;
  undefined *puVar26;
  void *pvVar27;
  byte local_530 [2];
  undefined6 uStack_52e;
  undefined2 local_528;
  undefined6 uStack_526;
  void *local_520;
  ulong local_4e8;
  undefined8 uStack_4e0;
  void *local_4d8;
  undefined8 uStack_4d0;
  undefined4 local_4c8;
  undefined *local_4c0 [3];
  undefined8 uStack_4a8;
  undefined4 auStack_4a0 [30];
  byte local_428 [16];
  void *local_418;
  ulong local_410;
  ulong uStack_408;
  void *local_400;
  ulong local_3f0;
  ulong uStack_3e8;
  void *local_3e0;
  ulong local_3d0;
  ulong uStack_3c8;
  void *local_3c0;
  byte local_3b0;
  undefined1 uStack_3af;
  undefined6 uStack_3ae;
  undefined2 uStack_3a8;
  undefined6 uStack_3a6;
  void *local_3a0;
  ulong local_398;
  ulong local_390;
  void *local_388;
  byte local_380 [16];
  void *local_370;
  undefined *local_368 [9];
  ulong local_320;
  undefined8 uStack_318;
  void *local_310;
  undefined8 uStack_308;
  undefined4 local_300;
  undefined *local_2f8 [3];
  undefined8 uStack_2e0;
  undefined4 auStack_2d8 [30];
  tm local_260;
  time_t local_228;
  byte local_220;
  undefined5 uStack_21f;
  undefined2 uStack_21a;
  undefined6 uStack_218;
  undefined2 uStack_212;
  void *local_210;
  undefined6 local_200;
  undefined2 uStack_1fa;
  undefined6 uStack_1f8;
  undefined1 local_1f0 [65];
  char local_1af [327];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  pFVar11 = param_1;
  local_228 = param_3;
  if (*(char *)&param_1->_IO_buf_end != '\0') {
    uVar8 = pthread_rwlock_wrlock((pthread_rwlock_t *)&param_1->_IO_read_ptr);
    pFVar11 = (FILE *)(ulong)uVar8;
    if (uVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  if (*(char *)((long)&param_1->_IO_buf_end + 4) != '\0') {
    if ((*(byte *)&param_1->_IO_save_base & 1) == 0) {
      if (*(byte *)&param_1->_IO_save_base >> 1 == 0) goto LAB_0187ef00;
    }
    else if (param_1->_IO_backup_base == (char *)0x0) goto LAB_0187ef00;
  }
  iVar10 = *(int *)PTR_DAT_019a9f40;
  if (iVar10 < 2) {
    iVar10 = 1;
  }
                    /* try { // try from 0187e36c to 0187e36f has its CatchHandler @ 0187f178 */
  if (((int)(*(uint *)&param_1->__pad2 >> 0x14) < iVar10) &&
     (pFVar11 = (FILE *)FUN_018801fc(), ((ulong)pFVar11 & 1) == 0)) {
    if (param_1->_offset == 0) goto LAB_0187e394;
joined_r0x0187e5d0:
    if ((DAT_01a64700 & 1) == 0) {
      piVar19 = (int *)__errno();
      *piVar19 = 0;
      pFVar11 = (FILE *)fwrite(param_4,1,(long)param_5,(FILE *)param_1->_offset);
      if ((*PTR_DAT_019a9f48 == '\0') || (*piVar19 != 0x1c)) {
        uVar18 = *(undefined8 *)((long)&param_1->__pad1 + 4);
        uVar8 = (int)uVar18 + param_5;
        *(ulong *)((long)&param_1->__pad1 + 4) =
             CONCAT44((int)((ulong)uVar18 >> 0x20) + param_5,uVar8);
                    /* try { // try from 0187eeb4 to 0187eef7 has its CatchHandler @ 0187f178 */
        if ((999999 < uVar8) ||
           (((param_2 & 1) != 0 ||
            (pFVar11 = (FILE *)FUN_0188017c(), (long)param_1->__pad3 <= (long)pFVar11)))) {
          pFVar11 = (FILE *)param_1->_offset;
          if (pFVar11 != (FILE *)0x0) {
            uVar8 = fflush(pFVar11);
            pFVar11 = (FILE *)(ulong)uVar8;
            *(undefined4 *)((long)&param_1->__pad1 + 4) = 0;
          }
          iVar10 = *(int *)PTR_DAT_019a9f50;
          lVar20 = FUN_0188017c(pFVar11);
          pFVar11 = (FILE *)FUN_0068f824((long)iVar10 * 1000000);
          param_1->__pad3 = (void *)((long)&pFVar11->_flags + lVar20);
        }
      }
      else {
        DAT_01a64700 = 1;
      }
    }
    else {
                    /* try { // try from 0187e5d4 to 0187e5d7 has its CatchHandler @ 0187f178 */
      pFVar11 = (FILE *)FUN_0188017c();
      if ((long)param_1->__pad3 <= (long)pFVar11) {
        DAT_01a64700 = 0;
      }
    }
    goto LAB_0187ef00;
  }
  pFVar11 = (FILE *)param_1->_offset;
  if (pFVar11 != (FILE *)0x0) {
    uVar8 = fclose(pFVar11);
    pFVar11 = (FILE *)(ulong)uVar8;
  }
  param_1->_offset = 0;
  *(undefined4 *)((long)&param_1->__pad1 + 4) = 0;
  *(undefined4 *)&param_1->__pad2 = 0;
  *(undefined4 *)((long)&param_1->__pad2 + 4) = 0x1f;
LAB_0187e394:
  iVar10 = *(int *)((long)&param_1->__pad2 + 4) + 1;
  *(int *)((long)&param_1->__pad2 + 4) = iVar10;
  if (iVar10 != 0x20) goto LAB_0187ef00;
  *(undefined4 *)((long)&param_1->__pad2 + 4) = 0;
                    /* try { // try from 0187e3b8 to 0187e3c3 has its CatchHandler @ 0187f15c */
  localtime_r(&local_228,&local_260);
  puVar26 = PTR_DAT_01997f60;
  puVar25 = PTR_DAT_01997f60 + 0x40;
  puVar24 = *(undefined **)(PTR_PTR_01997f68 + 8);
  uVar18 = *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
  ppuVar6 = local_368 + 1;
  local_368[0] = puVar24;
  local_2f8[0] = puVar25;
  *(undefined8 *)((long)local_368 + *(long *)(puVar24 + -0x18)) = uVar18;
  lVar20 = *(long *)(local_368[0] + -0x18);
                    /* try { // try from 0187e408 to 0187e413 has its CatchHandler @ 0187f154 */
  FUN_018f68dc((long)local_368 + lVar20,ppuVar6);
  local_368[0] = puVar26 + 0x18;
  *(undefined8 *)((long)&uStack_2e0 + lVar20) = 0;
  *(undefined4 *)((long)auStack_2d8 + lVar20) = 0xffffffff;
  local_2f8[0] = puVar25;
                    /* try { // try from 0187e42c to 0187e433 has its CatchHandler @ 0187f14c */
  FUN_018f6ed4(ppuVar6);
  local_368[1] = PTR_DAT_01997938 + 0x10;
  uStack_318 = 0;
  local_320 = 0;
  uStack_308 = 0;
  local_310 = (void *)0x0;
  local_300 = 0x10;
  iVar10 = local_260.tm_year + 0x76c;
  *(undefined4 *)((long)auStack_2d8 + *(long *)(local_368[0] + -0x18)) = 0x30;
                    /* try { // try from 0187e478 to 0187e483 has its CatchHandler @ 0187f144 */
  plVar12 = (long *)FUN_018f8e88(local_368,iVar10);
  *(undefined8 *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x18) = 2;
                    /* try { // try from 0187e4a0 to 0187e4a3 has its CatchHandler @ 0187f13c */
  plVar12 = (long *)FUN_018f8e88(plVar12,local_260.tm_mon + 1);
  *(undefined8 *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x18) = 2;
                    /* try { // try from 0187e4bc to 0187e4d3 has its CatchHandler @ 0187f170 */
  uVar13 = FUN_018f8e88(plVar12,local_260.tm_mday);
  local_1f0[0] = '-';
  plVar12 = (long *)FUN_01910e40(uVar13,local_1f0,1);
  *(undefined8 *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x18) = 2;
                    /* try { // try from 0187e4ec to 0187e4ef has its CatchHandler @ 0187f134 */
  plVar12 = (long *)FUN_018f8e88(plVar12,local_260.tm_hour);
  *(undefined8 *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x18) = 2;
                    /* try { // try from 0187e508 to 0187e50b has its CatchHandler @ 0187f12c */
  plVar12 = (long *)FUN_018f8e88(plVar12,local_260.tm_min);
  *(undefined8 *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x18) = 2;
                    /* try { // try from 0187e524 to 0187e54f has its CatchHandler @ 0187f188 */
  uVar13 = FUN_018f8e88(plVar12,local_260.tm_sec);
  local_1f0[0] = 0x2e;
  uVar13 = FUN_01910e40(uVar13,local_1f0,1);
  uVar9 = FUN_018801f0();
  FUN_018f8e88(uVar13,uVar9);
                    /* try { // try from 0187e550 to 0187e55b has its CatchHandler @ 0187f124 */
  FUN_018fa158(local_380,ppuVar6);
  if (*(char *)((long)&param_1->_IO_buf_end + 4) == '\0') {
                    /* try { // try from 0187e5ec to 0187e637 has its CatchHandler @ 0187f114 */
    pcVar15 = (char *)FUN_0188014c();
    __n = strlen(pcVar15);
    if (0xffffffffffffffef < __n) {
                    /* try { // try from 0187efd4 to 0187efdb has its CatchHandler @ 0187f114 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(local_530);
    }
    if (__n < 0x17) {
      pvVar27 = (void *)((ulong)local_530 | 1);
      local_530[0] = (byte)((int)__n << 1);
      if (__n != 0) goto LAB_0187e648;
    }
    else {
      uVar14 = __n + 0x10 & 0xfffffffffffffff0;
      pvVar27 = (void *)FUN_0068b3fc(uVar14);
      local_530[0] = (byte)uVar14 | 1;
      local_528 = (undefined2)__n;
      uStack_526 = (undefined6)(__n >> 0x10);
      local_530[1] = (byte)(uVar14 >> 8);
      uStack_52e = (undefined6)(uVar14 >> 0x10);
      local_520 = pvVar27;
LAB_0187e648:
      memcpy(pvVar27,pcVar15,__n);
    }
    *(undefined1 *)((long)pvVar27 + __n) = 0;
    local_398 = 0;
    local_390 = 0;
    local_388 = (void *)0x0;
    iVar10 = uname((utsname *)local_1f0);
    if (iVar10 != 0) {
      local_1af[0] = '\0';
    }
                    /* try { // try from 0187e67c to 0187e683 has its CatchHandler @ 0187f0d0 */
    FUN_01912490(&local_398,local_1af);
                    /* try { // try from 0187e684 to 0187e693 has its CatchHandler @ 0187f0f0 */
    uVar13 = FUN_01880258();
    FUN_01911874(local_1f0,uVar13);
    uVar14 = (ulong)(local_1f0[0] >> 1);
    if ((local_1f0[0] & 1) != 0) {
      uVar14 = local_1f0._8_8_;
    }
    if (uVar14 == 0) {
                    /* try { // try from 0187e6ac to 0187e6bb has its CatchHandler @ 0187efe0 */
      FUN_01912490(local_1f0,"invalid-user");
    }
                    /* try { // try from 0187e6bc to 0187e6cb has its CatchHandler @ 0187f0cc */
    FUN_007bf09c(local_428,local_530,0x2e);
    uVar14 = local_398 >> 1 & 0x7f;
    pvVar27 = (void *)((ulong)&local_398 | 1);
    if ((local_398 & 1) != 0) {
      uVar14 = local_390;
      pvVar27 = local_388;
    }
                    /* try { // try from 0187e6ec to 0187e6f3 has its CatchHandler @ 0187f0b4 */
    puVar16 = (ulong *)FUN_01911f28(local_428,pvVar27,uVar14);
    local_400 = (void *)puVar16[2];
    uStack_408 = puVar16[1];
    local_410 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 0187e70c to 0187e717 has its CatchHandler @ 0187f094 */
    FUN_01912134(&local_410,0x2e);
    uStack_3e8 = uStack_408;
    local_3f0 = local_410;
    bVar7 = (local_1f0[0] & 1) != 0;
    local_3e0 = local_400;
    pvVar27 = (void *)((ulong)local_1f0 | 1);
    if (bVar7) {
      pvVar27 = (void *)local_1f0._16_8_;
    }
    uStack_408 = 0;
    local_400 = (void *)0x0;
    local_410 = 0;
    uVar14 = (ulong)(local_1f0[0] >> 1);
    if (bVar7) {
      uVar14 = local_1f0._8_8_;
    }
                    /* try { // try from 0187e754 to 0187e75b has its CatchHandler @ 0187f074 */
    puVar16 = (ulong *)FUN_01911f28(&local_3f0,pvVar27,uVar14);
    local_3c0 = (void *)puVar16[2];
    uStack_3c8 = puVar16[1];
    local_3d0 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 0187e774 to 0187e783 has its CatchHandler @ 0187f054 */
    puVar17 = (undefined8 *)FUN_01912694(&local_3d0,".log.");
    local_210 = (void *)puVar17[2];
    uVar13 = *puVar17;
    uStack_218 = (undefined6)puVar17[1];
    uStack_212 = (undefined2)((ulong)puVar17[1] >> 0x30);
    local_220 = (byte)uVar13;
    uStack_21f = (undefined5)((ulong)uVar13 >> 8);
    uStack_21a = (undefined2)((ulong)uVar13 >> 0x30);
    puVar17[1] = 0;
    puVar17[2] = 0;
    *puVar17 = 0;
                    /* try { // try from 0187e7ac to 0187e7b3 has its CatchHandler @ 0187f034 */
    puVar17 = (undefined8 *)
              FUN_01912694(&local_220,
                           *(undefined8 *)(PTR_PTR_019a9e78 + (long)*(int *)&param_1->__pad1 * 8));
    local_3a0 = (void *)puVar17[2];
    uVar13 = *puVar17;
    uStack_3a8 = (undefined2)puVar17[1];
    uStack_3a6 = (undefined6)((ulong)puVar17[1] >> 0x10);
    local_3b0 = (byte)uVar13;
    uStack_3af = (undefined1)((ulong)uVar13 >> 8);
    uStack_3ae = (undefined6)((ulong)uVar13 >> 0x10);
    puVar17[1] = 0;
    puVar17[2] = 0;
    *puVar17 = 0;
                    /* try { // try from 0187e7cc to 0187e7d7 has its CatchHandler @ 0187efe8 */
    FUN_01912134(&local_3b0,0x2e);
    pvVar27 = local_3a0;
    uStack_1f8 = uStack_3a6;
    uStack_1fa = uStack_3a8;
    local_200 = uStack_3ae;
    uVar2 = uStack_3af;
    bVar22 = local_3b0;
    local_3b0 = 0;
    uStack_3af = 0;
    uStack_3ae = 0;
    uStack_3a8 = 0;
    uStack_3a6 = 0;
    local_3a0 = (void *)0x0;
    if ((local_530[0] & 1) != 0) {
      free(local_520);
    }
    local_530[0] = bVar22;
    local_530[1] = uVar2;
    uStack_52e = local_200;
    local_528 = uStack_1fa;
    uStack_526 = uStack_1f8;
    local_520 = pvVar27;
    if ((local_3b0 & 1) != 0) {
      free(local_3a0);
    }
    if ((local_220 & 1) != 0) {
      free(local_210);
    }
    if ((local_3d0 & 1) != 0) {
      free(local_3c0);
    }
    if ((local_3f0 & 1) != 0) {
      free(local_3e0);
    }
    if ((local_410 & 1) != 0) {
      free(local_400);
    }
    if ((local_428[0] & 1) != 0) {
      free(local_418);
    }
                    /* try { // try from 0187e864 to 0187e867 has its CatchHandler @ 0187efe4 */
    plVar12 = (long *)FUN_0187db3c();
    lVar20 = *plVar12;
    if (lVar20 != plVar12[1]) {
      do {
                    /* try { // try from 0187e88c to 0187e89b has its CatchHandler @ 0187f204 */
        FUN_00703268(&local_3b0,lVar20,"/");
        uVar14 = (ulong)(local_530[0] >> 1);
        pvVar27 = (void *)((ulong)local_530 | 1);
        if ((local_530[0] & 1) != 0) {
          uVar14 = CONCAT62(uStack_526,local_528);
          pvVar27 = local_520;
        }
                    /* try { // try from 0187e8b4 to 0187e8bb has its CatchHandler @ 0187f208 */
        puVar17 = (undefined8 *)FUN_01911f28(&local_3b0,pvVar27,uVar14);
        pcVar15 = (char *)puVar17[2];
        uVar13 = *(undefined8 *)((long)puVar17 + 2);
        uVar2 = *(undefined1 *)puVar17;
        uVar3 = *(undefined1 *)((long)puVar17 + 1);
        uStack_218 = (undefined6)((ulong)puVar17[1] >> 0x10);
        local_220 = (byte)uVar13;
        uStack_21f = (undefined5)((ulong)uVar13 >> 8);
        uStack_21a = (undefined2)((ulong)uVar13 >> 0x30);
        *puVar17 = 0;
        puVar17[1] = 0;
        puVar17[2] = 0;
        if (((ulong)param_1->_IO_save_base & 1) != 0) {
          free(param_1->_IO_save_end);
        }
        *(undefined1 *)&param_1->_IO_save_base = uVar2;
        *(undefined1 *)((long)&param_1->_IO_save_base + 1) = uVar3;
        param_1->_IO_backup_base = (char *)CONCAT62(uStack_218,uStack_21a);
        *(ulong *)((long)&param_1->_IO_save_base + 2) =
             CONCAT26(uStack_21a,CONCAT51(uStack_21f,local_220));
        param_1->_IO_save_end = pcVar15;
        if ((local_3b0 & 1) != 0) {
          free(local_3a0);
        }
                    /* try { // try from 0187e918 to 0187e927 has its CatchHandler @ 0187f220 */
        uVar14 = FUN_0187f41c(param_1,local_380);
        if ((uVar14 & 1) != 0) {
          if ((local_1f0[0] & 1) != 0) {
            free((void *)local_1f0._16_8_);
          }
          puVar26 = PTR_DAT_01997f60;
          if ((local_398 & 1) != 0) {
            free(local_388);
          }
          if ((local_530[0] & 1) != 0) {
            free(local_520);
          }
          goto LAB_0187ea48;
        }
        lVar20 = lVar20 + 0x18;
      } while (lVar20 != plVar12[1]);
    }
    perror("Could not create logging file");
    pvVar27 = (void *)((ulong)local_380 | 1);
    if ((local_380[0] & 1) != 0) {
      pvVar27 = local_370;
    }
    fprintf(*(FILE **)PTR_stderr_019a5b40,"COULD NOT CREATE A LOGGINGFILE %s!",pvVar27);
    if ((local_1f0[0] & 1) != 0) {
      free((void *)local_1f0._16_8_);
    }
    if ((local_398 & 1) != 0) {
      free(local_388);
    }
    if ((local_530[0] & 1) != 0) {
      free(local_520);
    }
  }
  else {
                    /* try { // try from 0187e564 to 0187e56f has its CatchHandler @ 0187f0e0 */
    uVar14 = FUN_0187f41c(param_1,local_380);
    if ((uVar14 & 1) != 0) {
LAB_0187ea48:
      local_530[0] = (byte)puVar24;
      local_530[1] = (byte)((ulong)puVar24 >> 8);
      uStack_52e = (undefined6)((ulong)puVar24 >> 0x10);
      local_4c0[0] = puVar26 + 0x40;
      *(undefined8 *)(local_530 + *(long *)(puVar24 + -0x18)) = uVar18;
      lVar20 = *(long *)(CONCAT62(uStack_52e,CONCAT11(local_530[1],local_530[0])) + -0x18);
                    /* try { // try from 0187ea74 to 0187ea7f has its CatchHandler @ 0187f10c */
      FUN_018f68dc(local_530 + lVar20,&local_528);
      puVar25 = puVar26 + 0x18;
      *(undefined8 *)((long)&uStack_4a8 + lVar20) = 0;
      *(undefined4 *)((long)auStack_4a0 + lVar20) = 0xffffffff;
      local_530[0] = (byte)puVar25;
      local_530[1] = (byte)((ulong)puVar25 >> 8);
      uStack_52e = (undefined6)((ulong)puVar25 >> 0x10);
      local_4c0[0] = puVar26 + 0x40;
                    /* try { // try from 0187ea98 to 0187ea9f has its CatchHandler @ 0187f104 */
      FUN_018f6ed4(&local_528);
      local_528 = SUB82(PTR_DAT_01997938 + 0x10,0);
      uStack_526 = (undefined6)((ulong)(PTR_DAT_01997938 + 0x10) >> 0x10);
      uStack_4e0 = 0;
      local_4e8 = 0;
      uStack_4d0 = 0;
      local_4d8 = (void *)0x0;
      local_4c8 = 0x10;
      *(undefined4 *)
       ((long)auStack_4a0 +
       *(long *)(CONCAT62(uStack_52e,CONCAT11(local_530[1],local_530[0])) + -0x18)) = 0x30;
                    /* try { // try from 0187eadc to 0187eb0f has its CatchHandler @ 0187f180 */
      uVar18 = FUN_01910e40(local_530,"Log file created at: ",0x15);
      uVar18 = FUN_018f8e88(uVar18,local_260.tm_year + 0x76c);
      local_1f0[0] = '/';
      plVar12 = (long *)FUN_01910e40(uVar18,local_1f0,1);
      *(undefined8 *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x18) = 2;
                    /* try { // try from 0187eb2c to 0187eb43 has its CatchHandler @ 0187f16c */
      uVar18 = FUN_018f8e88(plVar12,local_260.tm_mon + 1);
      local_1f0[0] = '/';
      plVar12 = (long *)FUN_01910e40(uVar18,local_1f0,1);
      *(undefined8 *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x18) = 2;
                    /* try { // try from 0187eb5c to 0187eb73 has its CatchHandler @ 0187f168 */
      uVar18 = FUN_018f8e88(plVar12,local_260.tm_mday);
      local_1f0[0] = ' ';
      plVar12 = (long *)FUN_01910e40(uVar18,local_1f0,1);
      *(undefined8 *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x18) = 2;
                    /* try { // try from 0187eb8c to 0187eba3 has its CatchHandler @ 0187f164 */
      uVar18 = FUN_018f8e88(plVar12,local_260.tm_hour);
      local_1f0[0] = ':';
      plVar12 = (long *)FUN_01910e40(uVar18,local_1f0,1);
      *(undefined8 *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x18) = 2;
                    /* try { // try from 0187ebbc to 0187ebd3 has its CatchHandler @ 0187f160 */
      uVar18 = FUN_018f8e88(plVar12,local_260.tm_min);
      local_1f0[0] = ':';
      plVar12 = (long *)FUN_01910e40(uVar18,local_1f0,1);
      *(undefined8 *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x18) = 2;
                    /* try { // try from 0187ebec to 0187ecff has its CatchHandler @ 0187f190 */
      uVar18 = FUN_018f8e88(plVar12,local_260.tm_sec);
      local_1f0[0] = '\n';
      uVar18 = FUN_01910e40(uVar18,local_1f0,1);
      uVar18 = FUN_01910e40(uVar18,"Running on machine: ",0x14);
      puVar25 = PTR_DAT_019a9f28;
      bVar4 = *PTR_DAT_019a9f28;
      uVar21 = *(ulong *)(PTR_DAT_019a9f28 + 8);
      bVar22 = bVar4 & 1;
      uVar23 = (ulong)(bVar4 >> 1);
      uVar14 = uVar23;
      if ((bVar4 & 1) != 0) {
        uVar14 = uVar21;
      }
      if (uVar14 == 0) {
        iVar10 = uname((utsname *)local_1f0);
        puVar24 = PTR_DAT_019a9f28;
        if (iVar10 != 0) {
          local_1af[0] = '\0';
        }
        FUN_01912490(PTR_DAT_019a9f28,local_1af);
        puVar26 = PTR_DAT_019a9f28;
        bVar4 = *puVar24;
        uVar21 = *(ulong *)(puVar24 + 8);
        bVar22 = bVar4 & 1;
        uVar23 = (ulong)(bVar4 >> 1);
        uVar14 = uVar23;
        if ((bVar4 & 1) != 0) {
          uVar14 = uVar21;
        }
        if (uVar14 == 0) {
          FUN_01912490(PTR_DAT_019a9f28,"(unknown)");
          bVar4 = *puVar26;
          uVar21 = *(ulong *)(puVar26 + 8);
          bVar22 = bVar4 & 1;
          uVar23 = (ulong)(bVar4 >> 1);
        }
      }
      puVar24 = *(undefined **)(puVar25 + 0x10);
      if (bVar22 == 0) {
        puVar24 = puVar25 + 1;
        uVar21 = uVar23;
      }
      uVar18 = FUN_01910e40(uVar18,puVar24,uVar21);
      local_1f0[0] = '\n';
      uVar18 = FUN_01910e40(uVar18,local_1f0,1);
      uVar18 = FUN_01910e40(uVar18,"Log line format: [IWEF]mmdd hh:mm:ss.uuuuuu ",0x2c);
      uVar18 = FUN_01910e40(uVar18,"threadid file:line] msg",0x17);
      local_1f0[0] = 10;
      FUN_01910e40(uVar18,local_1f0,1);
                    /* try { // try from 0187ed00 to 0187ed0f has its CatchHandler @ 0187f100 */
      FUN_018fa158(local_1f0,&local_528);
      bVar7 = (local_1f0[0] & 1) != 0;
      uVar8 = (uint)(local_1f0[0] >> 1);
      if (bVar7) {
        uVar8 = local_1f0._8_4_;
      }
      pvVar27 = (void *)((ulong)local_1f0 | 1);
      if (bVar7) {
        pvVar27 = (void *)local_1f0._16_8_;
      }
      uVar1 = (uint)(local_1f0[0] >> 1);
      if (bVar7) {
        uVar1 = local_1f0._8_4_;
      }
      fwrite(pvVar27,1,(long)(int)uVar8,(FILE *)param_1->_offset);
      uVar18 = *(undefined8 *)((long)&param_1->__pad1 + 4);
      *(ulong *)((long)&param_1->__pad1 + 4) =
           CONCAT44((int)((ulong)uVar18 >> 0x20) + uVar1,(int)uVar18 + uVar1);
      if ((local_1f0[0] & 1) != 0) {
        free((void *)local_1f0._16_8_);
      }
      puVar25 = *(undefined **)PTR_PTR_01997f68;
      uVar18 = *(undefined8 *)(PTR_PTR_01997f68 + 0x18);
      local_530[0] = (byte)puVar25;
      local_530[1] = (byte)((ulong)puVar25 >> 8);
      uStack_52e = (undefined6)((ulong)puVar25 >> 0x10);
      *(undefined8 *)(local_530 + *(long *)(puVar25 + -0x18)) = uVar18;
      local_528 = SUB82(PTR_DAT_01997938 + 0x10,0);
      uStack_526 = (undefined6)((ulong)(PTR_DAT_01997938 + 0x10) >> 0x10);
      if ((local_4e8 & 1) != 0) {
        free(local_4d8);
      }
      FUN_018f6ec0(&local_528);
      FUN_0068f824(local_530,PTR_PTR_01997f68 + 8);
      thunk_FUN_018f67a0(local_4c0);
      if ((local_380[0] & 1) != 0) {
        free(local_370);
      }
      local_368[0] = puVar25;
      *(undefined8 *)((long)local_368 + *(long *)(puVar25 + -0x18)) = uVar18;
      local_368[1] = PTR_DAT_01997938 + 0x10;
      if ((local_320 & 1) != 0) {
        free(local_310);
      }
      FUN_018f6ec0(ppuVar6);
      FUN_0068f824(local_368,PTR_PTR_01997f68 + 8);
      thunk_FUN_018f67a0(local_2f8);
      goto joined_r0x0187e5d0;
    }
    perror("Could not create log file");
    pvVar27 = (void *)((ulong)local_380 | 1);
    if ((local_380[0] & 1) != 0) {
      pvVar27 = local_370;
    }
    fprintf(*(FILE **)PTR_stderr_019a5b40,"COULD NOT CREATE LOGFILE \'%s\'!\n",pvVar27);
  }
  if ((local_380[0] & 1) != 0) {
    free(local_370);
  }
  local_368[0] = *(undefined **)PTR_PTR_01997f68;
  *(undefined8 *)((long)local_368 + *(long *)(local_368[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997f68 + 0x18);
  local_368[1] = PTR_DAT_01997938 + 0x10;
  if ((local_320 & 1) != 0) {
    free(local_310);
  }
  FUN_018f6ec0(ppuVar6);
  FUN_0068f824(local_368,PTR_PTR_01997f68 + 8);
  pFVar11 = (FILE *)thunk_FUN_018f67a0(local_2f8);
LAB_0187ef00:
  if (*(char *)&param_1->_IO_buf_end != '\0') {
                    /* try { // try from 0187ef08 to 0187ef0f has its CatchHandler @ 0187f184 */
    uVar8 = pthread_rwlock_unlock((pthread_rwlock_t *)&param_1->_IO_read_ptr);
    pFVar11 = (FILE *)(ulong)uVar8;
    if (uVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0187efd0 to 0187efd3 has its CatchHandler @ 0187f184 */
      abort();
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pFVar11);
}


// ==== 0187f308  FUN_0187f308  size=144

void FUN_0187f308(long param_1)

{
  int iVar1;
  uint uVar2;
  FILE *__stream;
  long lVar3;
  long lVar4;
  
  if ((*(char *)(param_1 + 0x40) != '\0') &&
     (iVar1 = pthread_rwlock_wrlock((pthread_rwlock_t *)(param_1 + 8)), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __stream = *(FILE **)(param_1 + 0x90);
  if (__stream != (FILE *)0x0) {
    uVar2 = fflush(__stream);
    __stream = (FILE *)(ulong)uVar2;
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  iVar1 = *(int *)PTR_DAT_019a9f50;
                    /* try { // try from 0187f34c to 0187f363 has its CatchHandler @ 0187f39c */
  lVar3 = FUN_0188017c(__stream);
  lVar4 = FUN_0068f824((long)iVar1 * 1000000);
  *(long *)(param_1 + 0xa8) = lVar4 + lVar3;
                    /* try { // try from 0187f374 to 0187f37b has its CatchHandler @ 0187f398 */
  if ((*(char *)(param_1 + 0x40) != '\0') &&
     (iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)(param_1 + 8)), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0187f394 to 0187f397 has its CatchHandler @ 0187f398 */
    abort();
  }
  return;
}


// ==== 0187f3c4  FUN_0187f3c4  size=84

undefined4 FUN_0187f3c4(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x40) != '\0') &&
     (iVar2 = pthread_rwlock_wrlock((pthread_rwlock_t *)(param_1 + 8)), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = *(undefined4 *)(param_1 + 0xa0);
                    /* try { // try from 0187f3f4 to 0187f3fb has its CatchHandler @ 0187f418 */
  if ((*(char *)(param_1 + 0x40) != '\0') &&
     (iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)(param_1 + 8)), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0187f414 to 0187f417 has its CatchHandler @ 0187f418 */
    abort();
  }
  return uVar1;
}


// ==== 0187f41c  FUN_0187f41c  size=964

undefined4 FUN_0187f41c(long param_1,byte *param_2)

{
  char *pcVar1;
  char *__file;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  void *pvVar6;
  int __fd;
  ulong *puVar7;
  FILE *pFVar8;
  char *pcVar9;
  byte *pbVar10;
  undefined4 uVar11;
  char *pcVar12;
  ulong local_c8;
  char *pcStack_c0;
  char *local_b8;
  byte local_b0;
  byte bStack_af;
  undefined6 uStack_ae;
  undefined2 uStack_a8;
  undefined6 uStack_a6;
  char *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  char *local_60;
  undefined6 uStack_58;
  undefined2 local_52;
  undefined6 uStack_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  FUN_008a3478(&local_90,param_1 + 0x48,param_1 + 0x78);
  uVar2 = *(ulong *)(param_2 + 8);
  pbVar10 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar10 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 0187f46c to 0187f473 has its CatchHandler @ 0187f864 */
  puVar7 = (ulong *)FUN_01911f28(&local_90,pbVar10,uVar2);
  local_60 = (char *)puVar7[2];
  uStack_68 = puVar7[1];
  local_70 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  __file = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    __file = local_60;
  }
                    /* try { // try from 0187f4b4 to 0187f527 has its CatchHandler @ 0187f878 */
  __fd = open(__file,0xc1,0x1b4);
  if (__fd == -1) {
    uVar11 = 0;
    goto joined_r0x0187f538;
  }
  fcntl(__fd,2,1);
  pFVar8 = fdopen(__fd,"a");
  *(FILE **)(param_1 + 0x90) = pFVar8;
  if (pFVar8 == (FILE *)0x0) {
    close(__fd);
    unlink(__file);
    uVar11 = 0;
    goto joined_r0x0187f538;
  }
  bVar3 = *(byte *)(param_1 + 0x60);
  if ((bVar3 & 1) == 0) {
    if (bVar3 >> 1 != 0) {
LAB_0187f548:
      pcVar9 = strrchr(__file,0x2f);
                    /* try { // try from 0187f558 to 0187f567 has its CatchHandler @ 0187f838 */
      FUN_007bf09c(&local_b0,(byte *)(param_1 + 0x60),0x2e);
                    /* try { // try from 0187f578 to 0187f57f has its CatchHandler @ 0187f820 */
      puVar7 = (ulong *)FUN_01912694(&local_b0,
                                     *(undefined8 *)
                                      (PTR_PTR_019a9e78 + (long)*(int *)(param_1 + 0x98) * 8));
      local_80 = (void *)puVar7[2];
      uStack_88 = puVar7[1];
      local_90 = *puVar7;
      puVar7[1] = 0;
      puVar7[2] = 0;
      *puVar7 = 0;
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      local_b0 = 0;
      bStack_af = 0;
      uStack_ae = 0;
      uStack_a8 = 0;
      uStack_a6 = 0;
      local_a0 = (char *)0x0;
      if (pcVar9 != (char *)0x0) {
        pcVar1 = pcVar9 + (1 - (long)__file);
        if ((char *)0xffffffffffffffef < pcVar1) {
                    /* try { // try from 0187f7d4 to 0187f7db has its CatchHandler @ 0187f818 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_c8);
        }
        if (pcVar1 < (char *)0x17) {
          pcVar12 = (char *)((ulong)&local_c8 | 1);
          local_c8 = CONCAT71(local_c8._1_7_,(char)((int)pcVar1 << 1));
          if (pcVar1 != (char *)0x0) goto LAB_0187f604;
        }
        else {
                    /* try { // try from 0187f5ec to 0187f5f3 has its CatchHandler @ 0187f818 */
          pcVar12 = (char *)FUN_0068b3fc((ulong)(pcVar9 + (0x11 - (long)__file)) &
                                         0xfffffffffffffff0);
          local_c8 = (ulong)(pcVar9 + (0x11 - (long)__file)) & 0xfffffffffffffff0 | 1;
          pcStack_c0 = pcVar1;
          local_b8 = pcVar12;
LAB_0187f604:
          memcpy(pcVar12,__file,(size_t)pcVar1);
        }
        pcVar12[(long)pcVar1] = '\0';
        if ((local_b0 & 1) != 0) {
          free(local_a0);
        }
        uStack_a8 = SUB82(pcStack_c0,0);
        uStack_a6 = (undefined6)((ulong)pcStack_c0 >> 0x10);
        local_b0 = (byte)local_c8;
        bStack_af = (byte)(local_c8 >> 8);
        uStack_ae = (undefined6)(local_c8 >> 0x10);
        local_a0 = local_b8;
      }
      uVar2 = local_90 >> 1 & 0x7f;
      pvVar6 = (void *)((ulong)&local_90 | 1);
      if ((local_90 & 1) != 0) {
        uVar2 = uStack_88;
        pvVar6 = local_80;
      }
                    /* try { // try from 0187f658 to 0187f663 has its CatchHandler @ 0187f81c */
      FUN_01911f28(&local_b0,pvVar6,uVar2);
      pcVar12 = (char *)((ulong)&local_b0 | 1);
      pcVar1 = pcVar12;
      if ((local_b0 & 1) != 0) {
        pcVar1 = local_a0;
      }
      unlink(pcVar1);
      pcVar1 = __file;
      if (pcVar9 != (char *)0x0) {
        pcVar1 = pcVar9 + 1;
      }
      pcVar9 = pcVar12;
      if ((local_b0 & 1) != 0) {
        pcVar9 = local_a0;
      }
                    /* try { // try from 0187f694 to 0187f697 has its CatchHandler @ 0187f83c */
      symlink(pcVar1,pcVar9);
      uVar2 = (ulong)((byte)*PTR_DAT_019a9f58 >> 1);
      if ((*PTR_DAT_019a9f58 & 1) != 0) {
        uVar2 = *(ulong *)(PTR_DAT_019a9f58 + 8);
      }
      if (uVar2 != 0) {
                    /* try { // try from 0187f6b8 to 0187f6cf has its CatchHandler @ 0187f814 */
        FUN_00703268(&local_c8,PTR_DAT_019a9f58,"/");
        uVar2 = local_90 >> 1 & 0x7f;
        pvVar6 = (void *)((ulong)&local_90 | 1);
        if ((local_90 & 1) != 0) {
          uVar2 = uStack_88;
          pvVar6 = local_80;
        }
                    /* try { // try from 0187f6e8 to 0187f6ef has its CatchHandler @ 0187f7e0 */
        pbVar10 = (byte *)FUN_01911f28(&local_c8,pvVar6,uVar2);
        pcVar9 = *(char **)(pbVar10 + 0x10);
        bVar3 = *pbVar10;
        bVar4 = pbVar10[1];
        uStack_50 = (undefined6)((ulong)*(undefined8 *)(pbVar10 + 8) >> 0x10);
        uStack_58 = (undefined6)*(undefined8 *)(pbVar10 + 2);
        local_52 = (undefined2)((ulong)*(undefined8 *)(pbVar10 + 2) >> 0x30);
        pbVar10[0] = 0;
        pbVar10[1] = 0;
        pbVar10[2] = 0;
        pbVar10[3] = 0;
        pbVar10[4] = 0;
        pbVar10[5] = 0;
        pbVar10[6] = 0;
        pbVar10[7] = 0;
        pbVar10[8] = 0;
        pbVar10[9] = 0;
        pbVar10[10] = 0;
        pbVar10[0xb] = 0;
        pbVar10[0xc] = 0;
        pbVar10[0xd] = 0;
        pbVar10[0xe] = 0;
        pbVar10[0xf] = 0;
        pbVar10[0x10] = 0;
        pbVar10[0x11] = 0;
        pbVar10[0x12] = 0;
        pbVar10[0x13] = 0;
        pbVar10[0x14] = 0;
        pbVar10[0x15] = 0;
        pbVar10[0x16] = 0;
        pbVar10[0x17] = 0;
        if ((local_b0 & 1) != 0) {
          free(local_a0);
        }
        uStack_ae = uStack_58;
        uStack_a8 = local_52;
        uStack_a6 = uStack_50;
        local_b0 = bVar3;
        bStack_af = bVar4;
        local_a0 = pcVar9;
        if ((local_c8 & 1) != 0) {
          free(local_b8);
        }
        pcVar9 = pcVar12;
        if ((local_b0 & 1) != 0) {
          pcVar9 = local_a0;
        }
        unlink(pcVar9);
        if ((local_b0 & 1) != 0) {
          pcVar12 = local_a0;
        }
                    /* try { // try from 0187f76c to 0187f773 has its CatchHandler @ 0187f83c */
        symlink(__file,pcVar12);
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
    }
  }
  else if (*(long *)(param_1 + 0x68) != 0) goto LAB_0187f548;
  uVar11 = 1;
joined_r0x0187f538:
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}


// ==== 01880120  FUN_01880120  size=44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01880120(undefined8 *param_1,undefined4 param_2)

{
  DAT_01a649e8 = param_1[6];
  uRam0000000001a649e0 = param_1[5];
  _DAT_01a649d8 = param_1[4];
  uRam0000000001a649d0 = param_1[3];
  _DAT_01a649c8 = param_1[2];
  uRam0000000001a649c0 = param_1[1];
  _DAT_01a649b8 = *param_1;
  DAT_01a649b4 = param_2;
  return;
}


// ==== 0188014c  FUN_0188014c  size=28

char * FUN_0188014c(void)

{
  char *pcVar1;
  
  pcVar1 = "UNKNOWN";
  if (DAT_01a656e0 != (char *)0x0) {
    pcVar1 = DAT_01a656e0;
  }
  return pcVar1;
}


// ==== 01880168  FUN_01880168  size=20

bool FUN_01880168(void)

{
  return DAT_01a656e0 != 0;
}


// ==== 0188017c  FUN_0188017c  size=48

long FUN_0188017c(void)

{
  timeval local_20;
  
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  return local_20.tv_usec + local_20.tv_sec * 1000000;
}


// ==== 018801ac  FUN_018801ac  size=68

int FUN_018801ac(void)

{
  int iVar1;
  timeval local_20;
  
  iVar1 = gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  return iVar1;
}


// ==== 018801f0  FUN_018801f0  size=12

undefined4 FUN_018801f0(void)

{
  return DAT_01a656d8;
}


// ==== 018801fc  FUN_018801fc  size=44

bool FUN_018801fc(void)

{
  int iVar1;
  __pid_t _Var2;
  
  _Var2 = getpid();
  iVar1 = DAT_01a656d8;
  if (DAT_01a656d8 != _Var2) {
    DAT_01a656d8 = _Var2;
  }
  return iVar1 != _Var2;
}


// ==== 01880228  FUN_01880228  size=16

void FUN_01880228(void)

{
  pthread_self();
  return;
}


// ==== 01880238  FUN_01880238  size=32

char * FUN_01880238(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 != (char *)0x0) {
    param_1 = pcVar1 + 1;
  }
  return param_1;
}


// ==== 01880258  FUN_01880258  size=12

undefined8 * FUN_01880258(void)

{
  return &DAT_01a656f0;
}


// ==== 01880264  FUN_01880264  size=32

void FUN_01880264(undefined8 param_1)

{
  FUN_0192a580(0,param_1,&DAT_01a656d0);
  return;
}


// ==== 018802f8  FUN_018802f8  size=248

byte FUN_018802f8(long param_1,ulong param_2,long param_3,long param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  ulong uVar4;
  
  bVar2 = param_2 == 0 && param_4 == 0;
  if (param_2 != 0) {
    bVar2 = param_4 == 0;
    uVar4 = 0;
    do {
      if ((bool)bVar2) {
        if (param_2 - 1 == uVar4) {
          bVar2 = *(char *)(param_1 + uVar4) == '*';
        }
        else {
LAB_01880390:
          bVar2 = 0;
        }
        break;
      }
      cVar1 = *(char *)(param_1 + uVar4);
      if ((cVar1 != '?') && (cVar1 != *(char *)(param_3 + uVar4))) {
        if (cVar1 != '*') goto LAB_01880390;
        if (param_2 - 1 != uVar4) {
          param_3 = param_3 + uVar4;
          param_4 = param_4 - uVar4;
          goto LAB_018803c0;
        }
        bVar2 = 1;
        break;
      }
      bVar2 = param_4 - 1U == uVar4;
      uVar4 = uVar4 + 1;
    } while (param_2 != uVar4);
  }
  goto LAB_01880394;
  while( true ) {
    bVar3 = param_4 == 1;
    param_4 = param_4 + -1;
    param_3 = param_3 + 1;
    if (bVar3) break;
LAB_018803c0:
    bVar2 = FUN_018802f8(param_1 + uVar4 + 1,~uVar4 + param_2,param_3,param_4);
    if ((bVar2 & 1) != 0) break;
  }
LAB_01880394:
  return bVar2 & 1;
}


// ==== 018803f0  FUN_018803f0  size=724

bool FUN_018803f0(undefined8 *param_1,byte *param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  void *__dest;
  byte *pbVar6;
  undefined4 *puVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  undefined4 local_7c;
  ulong local_78;
  ulong local_70;
  void *local_68;
  
  if ((DAT_01a65770 != '\0') &&
     (iVar3 = pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_01a65738), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  bVar2 = DAT_01a65728;
  if ((DAT_01a65728 & 1) == 0) {
    DAT_01a65728 = 0;
    pbVar9 = (byte *)0x0;
    pcVar8 = *(char **)(PTR_DAT_019a9f70 + 0x10);
    pbVar11 = (byte *)0x0;
    if ((*PTR_DAT_019a9f70 & 1) == 0) {
      pcVar8 = PTR_DAT_019a9f70 + 1;
    }
    do {
      pcVar5 = strchr(pcVar8,0x3d);
      pbVar10 = pbVar9;
      pbVar6 = pbVar11;
      if (pcVar5 == (char *)0x0) break;
      uVar12 = (long)pcVar5 - (long)pcVar8;
      if (0xffffffffffffffef < uVar12) {
                    /* try { // try from 018806b4 to 018806bb has its CatchHandler @ 018806cc */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_78);
      }
      if (uVar12 < 0x17) {
        local_78 = CONCAT71(local_78._1_7_,(char)((int)uVar12 << 1));
        __dest = (void *)((ulong)&local_78 | 1);
        if (uVar12 != 0) goto LAB_018804ec;
      }
      else {
        uVar13 = uVar12 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 018804d4 to 018804db has its CatchHandler @ 018806c8 */
        __dest = (void *)FUN_0068b3fc(uVar13);
        local_78 = uVar13 | 1;
        local_70 = uVar12;
        local_68 = __dest;
LAB_018804ec:
        memcpy(__dest,pcVar8,uVar12);
      }
      *(undefined1 *)((long)__dest + uVar12) = 0;
      iVar3 = sscanf(pcVar5,"=%d",&local_7c);
      if (iVar3 == 1) {
                    /* try { // try from 01880518 to 01880533 has its CatchHandler @ 018806d4 */
        pbVar6 = (byte *)FUN_0068b3fc(0x28);
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        pbVar6[4] = 0;
        pbVar6[5] = 0;
        pbVar6[6] = 0;
        pbVar6[7] = 0;
        pbVar6[8] = 0;
        pbVar6[9] = 0;
        pbVar6[10] = 0;
        pbVar6[0xb] = 0;
        pbVar6[0xc] = 0;
        pbVar6[0xd] = 0;
        pbVar6[0xe] = 0;
        pbVar6[0xf] = 0;
        pbVar6[0x10] = 0;
        pbVar6[0x11] = 0;
        pbVar6[0x12] = 0;
        pbVar6[0x13] = 0;
        pbVar6[0x14] = 0;
        pbVar6[0x15] = 0;
        pbVar6[0x16] = 0;
        pbVar6[0x17] = 0;
        FUN_01912554(pbVar6,&local_78);
        *(undefined4 *)(pbVar6 + 0x18) = local_7c;
        pbVar10 = pbVar6;
        if (pbVar9 != (byte *)0x0) {
          *(byte **)(pbVar11 + 0x20) = pbVar6;
          pbVar10 = pbVar9;
        }
      }
      pcVar5 = strchr(pcVar5,0x2c);
      if ((local_78 & 1) != 0) {
        free(local_68);
      }
      pcVar8 = pcVar5 + 1;
      pbVar9 = pbVar10;
      pbVar11 = pbVar6;
    } while (pcVar5 != (char *)0x0);
    if (pbVar10 != (byte *)0x0) {
      *(byte **)(pbVar6 + 0x20) = DAT_01a65730;
      DAT_01a65730 = pbVar10;
    }
    DAT_01a65728 = 1;
  }
  puVar7 = (undefined4 *)__errno();
  uVar1 = *puVar7;
  pcVar8 = strrchr(param_3,0x2f);
  if (pcVar8 != (char *)0x0) {
    param_3 = pcVar8 + 1;
  }
  pcVar8 = strchr(param_3,0x2e);
  if (pcVar8 == (char *)0x0) {
    uVar12 = strlen(param_3);
    pbVar9 = DAT_01a65730;
  }
  else {
    uVar12 = (long)pcVar8 - (long)param_3;
    pbVar9 = DAT_01a65730;
  }
  DAT_01a65730 = pbVar9;
  uVar13 = uVar12;
  if ((3 < uVar12) && (uVar13 = uVar12 - 4, *(int *)(param_3 + (uVar12 - 4)) != 0x6c6e692d)) {
    uVar13 = uVar12;
  }
  do {
    if (pbVar9 == (byte *)0x0) {
joined_r0x0188063c:
      if (bVar2 != 0) {
        *param_1 = param_2;
      }
      *puVar7 = uVar1;
      iVar3 = *(int *)param_2;
                    /* try { // try from 01880658 to 01880663 has its CatchHandler @ 018806c4 */
      if ((DAT_01a65770 != '\0') &&
         (iVar4 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_01a65738), iVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 018806c0 to 018806c3 has its CatchHandler @ 018806c4 */
        abort();
      }
      return param_4 <= iVar3;
    }
    if ((*pbVar9 & 1) == 0) {
      uVar12 = FUN_018802f8(pbVar9 + 1,*pbVar9 >> 1,param_3,uVar13);
    }
    else {
      uVar12 = FUN_018802f8(*(undefined8 *)(pbVar9 + 0x10),*(undefined8 *)(pbVar9 + 8),param_3,
                            uVar13);
    }
    if ((uVar12 & 1) != 0) {
      param_2 = pbVar9 + 0x18;
      goto joined_r0x0188063c;
    }
    pbVar9 = *(byte **)(pbVar9 + 0x20);
  } while( true );
}


// ==== 01884278  FUN_01884278  size=200

undefined4 FUN_01884278(double param_1,long param_2,long *param_3)

{
  long lVar1;
  size_t sVar2;
  char *__s;
  
  if (ABS(param_1) == INFINITY) {
    __s = *(char **)(param_2 + 8);
    if (__s == (char *)0x0) {
      return 0;
    }
    if (param_1 < 0.0) {
      lVar1 = param_3[2];
      *(int *)(param_3 + 2) = (int)lVar1 + 1;
      *(undefined1 *)(*param_3 + (long)(int)lVar1) = 0x2d;
      __s = *(char **)(param_2 + 8);
    }
  }
  else {
    if ((~(ulong)param_1 & 0x7ff0000000000000) != 0) {
      return 0;
    }
    if (((ulong)param_1 & 0xfffffffffffff) == 0) {
      return 0;
    }
    __s = *(char **)(param_2 + 0x10);
    if (__s == (char *)0x0) {
      return 0;
    }
  }
  sVar2 = strlen(__s);
  memmove((void *)(*param_3 + (long)(int)param_3[2]),__s,(long)(int)sVar2);
  *(int *)(param_3 + 2) = (int)param_3[2] + (int)sVar2;
  return 1;
}


// ==== 01884340  FUN_01884340  size=384

void FUN_01884340(byte *param_1,undefined1 *param_2,int param_3,uint param_4,long *param_5)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_28 [4];
  byte local_24 [4];
  
  lVar5 = param_5[2];
  uVar2 = *param_2;
  *(int *)(param_5 + 2) = (int)lVar5 + 1;
  *(undefined1 *)(*param_5 + (long)(int)lVar5) = uVar2;
  iVar4 = (int)param_5[2];
  param_3 = param_3 + -1;
  if (param_3 != 0) {
    *(int *)(param_5 + 2) = iVar4 + 1;
    *(undefined1 *)(*param_5 + (long)iVar4) = 0x2e;
    memmove((void *)(*param_5 + (long)(int)param_5[2]),param_2 + 1,(long)param_3);
    iVar4 = (int)param_5[2] + param_3;
    *(int *)(param_5 + 2) = iVar4;
  }
  bVar3 = param_1[0x18];
  *(int *)(param_5 + 2) = iVar4 + 1;
  *(byte *)(*param_5 + (long)iVar4) = bVar3;
  if ((int)param_4 < 0) {
    lVar5 = param_5[2];
    param_4 = -param_4;
    *(int *)(param_5 + 2) = (int)lVar5 + 1;
    *(undefined1 *)(*param_5 + (long)(int)lVar5) = 0x2d;
  }
  else {
    if ((*param_1 & 1) != 0) {
      lVar5 = param_5[2];
      *(int *)(param_5 + 2) = (int)lVar5 + 1;
      *(undefined1 *)(*param_5 + (long)(int)lVar5) = 0x2b;
    }
    if (param_4 == 0) {
      lVar5 = param_5[2];
      *(int *)(param_5 + 2) = (int)lVar5 + 1;
      *(undefined1 *)(*param_5 + (long)(int)lVar5) = 0x30;
      return;
    }
  }
  lVar6 = 0;
  lVar5 = 0x500000000;
  local_24[1] = 0;
  do {
    lVar5 = lVar5 + -0x100000000;
    local_24[lVar6] = (char)param_4 + (char)(param_4 / 10) * -10 | 0x30;
    lVar6 = lVar6 + -1;
    bVar1 = 9 < param_4;
    param_4 = param_4 / 10;
  } while (bVar1);
  memmove((void *)(*param_5 + (long)(int)param_5[2]),auStack_28 + (lVar5 >> 0x20),(long)-(int)lVar6)
  ;
  *(int *)(param_5 + 2) = (int)param_5[2] - (int)lVar6;
  return;
}


// ==== 018844c0  FUN_018844c0  size=744

void FUN_018844c0(uint *param_1,void *param_2,uint param_3,uint param_4,int param_5,long *param_6)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if ((int)param_4 < 1) {
    lVar1 = param_6[2];
    *(int *)(param_6 + 2) = (int)lVar1 + 1;
    *(undefined1 *)(*param_6 + (long)(int)lVar1) = 0x30;
    if (0 < param_5) {
      lVar1 = param_6[2];
      *(int *)(param_6 + 2) = (int)lVar1 + 1;
      *(undefined1 *)(*param_6 + (long)(int)lVar1) = 0x2e;
      uVar3 = param_4;
      if ((int)param_4 < 0) {
        do {
          lVar1 = param_6[2];
          bVar2 = uVar3 != 0xffffffff;
          *(int *)(param_6 + 2) = (int)lVar1 + 1;
          *(undefined1 *)(*param_6 + (long)(int)lVar1) = 0x30;
          uVar3 = uVar3 + 1;
        } while (bVar2);
      }
      memmove((void *)(*param_6 + (long)(int)param_6[2]),param_2,(long)(int)param_3);
      iVar5 = (param_4 - param_3) + param_5;
      lVar1 = (long)(int)param_6[2] + (long)(int)param_3;
      iVar4 = (int)lVar1;
      *(int *)(param_6 + 2) = iVar4;
      if (0 < iVar5) {
        *(int *)(param_6 + 2) = iVar4 + 1;
        *(undefined1 *)(*param_6 + lVar1) = 0x30;
        if (iVar5 != 1) {
          iVar5 = ~param_3 + param_5 + param_4;
          do {
            lVar1 = param_6[2];
            iVar5 = iVar5 + -1;
            *(int *)(param_6 + 2) = (int)lVar1 + 1;
            *(undefined1 *)(*param_6 + (long)(int)lVar1) = 0x30;
          } while (iVar5 != 0);
        }
      }
    }
  }
  else if ((int)param_4 < (int)param_3) {
    memmove((void *)(*param_6 + (long)(int)param_6[2]),param_2,(ulong)param_4);
    iVar5 = param_3 - param_4;
    lVar1 = (long)(int)param_6[2] + (long)(int)param_4;
    *(int *)(param_6 + 2) = (int)lVar1 + 1;
    *(undefined1 *)(*param_6 + lVar1) = 0x2e;
    memmove((void *)(*param_6 + (long)(int)param_6[2]),(void *)((long)param_2 + (ulong)param_4),
            (long)iVar5);
    lVar1 = (long)(int)param_6[2] + (long)iVar5;
    iVar4 = (int)lVar1;
    *(int *)(param_6 + 2) = iVar4;
    if (0 < param_5 - iVar5) {
      *(int *)(param_6 + 2) = iVar4 + 1;
      *(undefined1 *)(*param_6 + lVar1) = 0x30;
      if (param_5 - iVar5 != 1) {
        iVar5 = ~param_3 + param_5 + param_4;
        do {
          lVar1 = param_6[2];
          iVar5 = iVar5 + -1;
          *(int *)(param_6 + 2) = (int)lVar1 + 1;
          *(undefined1 *)(*param_6 + (long)(int)lVar1) = 0x30;
        } while (iVar5 != 0);
      }
    }
  }
  else {
    memmove((void *)(*param_6 + (long)(int)param_6[2]),param_2,(long)(int)param_3);
    lVar1 = (long)(int)param_6[2] + (long)(int)param_3;
    iVar5 = (int)lVar1;
    *(int *)(param_6 + 2) = iVar5;
    if (0 < (int)(param_4 - param_3)) {
      *(int *)(param_6 + 2) = iVar5 + 1;
      *(undefined1 *)(*param_6 + lVar1) = 0x30;
      if (param_4 - param_3 != 1) {
        iVar5 = ~param_3 + param_4;
        do {
          lVar1 = param_6[2];
          iVar5 = iVar5 + -1;
          *(int *)(param_6 + 2) = (int)lVar1 + 1;
          *(undefined1 *)(*param_6 + (long)(int)lVar1) = 0x30;
        } while (iVar5 != 0);
      }
    }
    if (0 < param_5) {
      lVar1 = param_6[2];
      *(int *)(param_6 + 2) = (int)lVar1 + 1;
      *(undefined1 *)(*param_6 + (long)(int)lVar1) = 0x2e;
      iVar5 = param_5;
      do {
        lVar1 = param_6[2];
        iVar5 = iVar5 + -1;
        *(int *)(param_6 + 2) = (int)lVar1 + 1;
        *(undefined1 *)(*param_6 + (long)(int)lVar1) = 0x30;
      } while (iVar5 != 0);
    }
  }
  if (param_5 == 0) {
    uVar3 = *param_1;
    if ((uVar3 >> 1 & 1) != 0) {
      lVar1 = param_6[2];
      *(int *)(param_6 + 2) = (int)lVar1 + 1;
      *(undefined1 *)(*param_6 + (long)(int)lVar1) = 0x2e;
      uVar3 = *param_1;
    }
    if ((uVar3 >> 2 & 1) != 0) {
      lVar1 = param_6[2];
      *(int *)(param_6 + 2) = (int)lVar1 + 1;
      *(undefined1 *)(*param_6 + (long)(int)lVar1) = 0x30;
    }
  }
  return;
}


// ==== 018847a8  FUN_018847a8  size=336

uint FUN_018847a8(double param_1,byte *param_2,long *param_3,undefined4 param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int local_58;
  char local_54 [4];
  int local_50;
  undefined1 auStack_4c [20];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((~(ulong)param_1 & 0x7ff0000000000000) == 0) {
    uVar3 = FUN_01884278(param_1,param_2,param_3);
    if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_018848f4;
    uVar3 = uVar3 & 1;
  }
  else {
    FUN_018848f8(param_1,param_4,0,auStack_4c,0x12,local_54,&local_58,&local_50);
    if ((local_54[0] != '\0') && (param_1 != 0.0 || (*param_2 & 8) == 0)) {
      lVar2 = param_3[2];
      *(int *)(param_3 + 2) = (int)lVar2 + 1;
      *(undefined1 *)(*param_3 + (long)(int)lVar2) = 0x2d;
    }
    if ((*(int *)(param_2 + 0x1c) < local_50) && (local_50 <= *(int *)(param_2 + 0x20))) {
      FUN_018844c0(param_2,auStack_4c,local_58,local_50,
                   local_58 - local_50 & (local_58 - local_50 >> 0x1f ^ 0xffffffffU),param_3);
      if (*(long *)(lVar1 + 0x28) != local_38) {
LAB_018848f4:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
    else {
      FUN_01884340(param_2,auStack_4c,local_58,local_50 + -1,param_3);
      if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_018848f4;
    }
    uVar3 = 1;
  }
  return uVar3;
}


// ==== 018848f8  FUN_018848f8  size=408

void FUN_018848f8(double param_1,int param_2,int param_3,undefined2 *param_4,undefined4 param_5,
                 undefined1 *param_6,int *param_7,undefined4 *param_8)

{
  ulong uVar1;
  undefined4 uVar2;
  
  if ((long)param_1 < 0) {
    *param_6 = 1;
    param_1 = -param_1;
  }
  else {
    *param_6 = 0;
  }
  if ((param_2 == 3) && (param_3 == 0)) {
    *(undefined1 *)param_4 = 0;
    *param_7 = 0;
    return;
  }
  if (param_1 == 0.0) {
    *param_4 = 0x30;
    *param_7 = 1;
    *param_8 = 1;
    return;
  }
  switch(param_2) {
  case 0:
    uVar1 = FUN_01889764(param_1,0,0,param_4,param_5,param_7,param_8);
    uVar2 = 0;
    break;
  case 1:
    uVar2 = 1;
    uVar1 = FUN_01889764(param_1,1,0,param_4,param_5,param_7,param_8);
    break;
  case 2:
    uVar1 = FUN_0188a0ac(param_1,param_3,param_4,param_5,param_7,param_8);
    if ((uVar1 & 1) != 0) {
      return;
    }
    uVar2 = 2;
    goto LAB_01884a4c;
  case 3:
    uVar1 = FUN_01889764(param_1,2,param_3,param_4,param_5,param_7,param_8);
    if ((uVar1 & 1) != 0) {
      return;
    }
    uVar2 = 3;
    goto LAB_01884a4c;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((uVar1 & 1) != 0) {
    return;
  }
LAB_01884a4c:
  FUN_018873c8(param_1,uVar2,param_3,param_4,param_5,param_7,param_8);
  *(undefined1 *)((long)param_4 + (long)*param_7) = 0;
  return;
}


// ==== 01884a90  FUN_01884a90  size=412

ulong FUN_01884a90(double param_1,byte *param_2,int param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  double dVar5;
  int local_dc;
  undefined4 uStack_d8;
  undefined2 local_d4 [62];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((~(ulong)param_1 & 0x7ff0000000000000) == 0) {
    uVar3 = FUN_01884278(param_1,param_2,param_4);
    if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_01884c28:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar3);
    }
    uVar3 = (ulong)((uint)uVar3 & 1);
  }
  else {
    if (param_3 < 0x3d) {
      uVar3 = 0;
      if ((param_1 < DAT_00418c08) && (DAT_00418448 < param_1)) {
        iVar4 = (int)((long)param_1 >> 0x3f);
        dVar5 = -param_1;
        if (-1 < iVar4) {
          dVar5 = param_1;
        }
        if (dVar5 == 0.0) {
          local_d4[0] = 0x30;
          local_dc = 1;
          uStack_d8 = 1;
        }
        else {
          uVar3 = FUN_0188a0ac(dVar5,param_3,local_d4,0x79,&local_dc,&uStack_d8);
          if ((uVar3 & 1) == 0) {
            FUN_018873c8(dVar5,2,param_3,local_d4,0x79,&local_dc,&uStack_d8);
            *(undefined1 *)((long)local_d4 + (long)local_dc) = 0;
          }
        }
        if ((iVar4 < 0) && (param_1 != 0.0 || (*param_2 & 8) == 0)) {
          lVar2 = param_4[2];
          *(int *)(param_4 + 2) = (int)lVar2 + 1;
          *(undefined1 *)(*param_4 + (long)(int)lVar2) = 0x2d;
        }
        FUN_018844c0(param_2,local_d4,local_dc,uStack_d8,param_3,param_4);
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0;
    }
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_01884c28;
  }
  return uVar3;
}


// ==== 01884c2c  FUN_01884c2c  size=508

ulong FUN_01884c2c(double param_1,uint *param_2,int param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  double dVar5;
  int local_dc;
  int local_d8;
  undefined2 local_d4 [62];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((~(ulong)param_1 & 0x7ff0000000000000) == 0) {
    uVar3 = FUN_01884278(param_1,param_2,param_4);
    if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_01884e24:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar3);
    }
    uVar3 = (ulong)((uint)uVar3 & 1);
  }
  else {
    if (param_3 - 1U < 0x78) {
      iVar4 = (int)((long)param_1 >> 0x3f);
      dVar5 = -param_1;
      if (-1 < iVar4) {
        dVar5 = param_1;
      }
      if (dVar5 == 0.0) {
        local_d4[0] = 0x30;
        local_dc = 1;
        local_d8 = 1;
      }
      else {
        uVar3 = FUN_01889764(dVar5,2,param_3,local_d4,0x79,&local_dc,&local_d8);
        if ((uVar3 & 1) == 0) {
          FUN_018873c8(dVar5,3,param_3,local_d4,0x79,&local_dc,&local_d8);
          *(undefined1 *)((long)local_d4 + (long)local_dc) = 0;
        }
      }
      if ((iVar4 < 0) && (param_1 != 0.0 || (*param_2 & 8) == 0)) {
        lVar2 = param_4[2];
        *(int *)(param_4 + 2) = (int)lVar2 + 1;
        *(undefined1 *)(*param_4 + (long)(int)lVar2) = 0x2d;
      }
      if (((int)param_2[9] < 1 - local_d8) ||
         ((int)param_2[10] < (int)((local_d8 - param_3) + (*param_2 >> 2 & 1)))) {
        iVar4 = local_d8 + -1;
        if (local_dc < param_3) {
          memset((void *)((long)local_d4 + (long)local_dc),0x30,
                 (ulong)((param_3 - 1U) - local_dc) + 1);
        }
        FUN_01884340(param_2,local_d4,param_3,iVar4,param_4);
      }
      else {
        FUN_018844c0(param_2,local_d4,local_dc,local_d8,
                     param_3 - local_d8 & (param_3 - local_d8 >> 0x1f ^ 0xffffffffU),param_4);
      }
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_01884e24;
  }
  return uVar3;
}


// ==== 01884e28  FUN_01884e28  size=12

void FUN_01884e28(void)

{
  FUN_01884e34();
  return;
}


// ==== 01884e34  FUN_01884e34  size=8184

/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_01884e34(uint *param_1,byte *param_2,int param_3,uint param_4,int *param_5)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  bool bVar13;
  bool bVar14;
  byte bVar15;
  char cVar16;
  int iVar17;
  ulong uVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  double dVar22;
  byte bVar23;
  uint uVar24;
  double dVar25;
  uint uVar26;
  ulong uVar27;
  int iVar28;
  int iVar29;
  byte *pbVar30;
  long lVar31;
  byte *pbVar32;
  uint uVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  int iVar37;
  ulong uVar38;
  uint uVar39;
  uint uVar40;
  long lVar41;
  float fVar42;
  undefined1 auVar43 [16];
  undefined8 uVar44;
  undefined8 uVar45;
  byte *local_398;
  undefined1 auStack_38c [4];
  byte local_388 [784];
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  *param_5 = 0;
  if (param_3 == 0) {
    auVar43._8_8_ = 0;
    auVar43._0_8_ = *(ulong *)(param_1 + 2);
    if (*(long *)(lVar5 + 0x28) == local_78) {
      return auVar43;
    }
    goto LAB_01886880;
  }
  uVar3 = *param_1;
  lVar41 = (long)param_3;
  uVar40 = uVar3 >> 4 & 1;
  if (((uVar3 >> 3 & 1) != 0) || (uVar40 != 0)) {
    lVar31 = 0;
    do {
      bVar15 = param_2[lVar31];
      uVar18 = FUN_0188732c((int)(char)bVar15);
      if ((uVar18 & 1) == 0) {
        pbVar34 = param_2 + lVar31;
        if (((uVar3 >> 3 & 1) != 0) || (lVar31 == 0)) goto LAB_01884e9c;
        goto LAB_01884fdc;
      }
      lVar31 = lVar31 + 1;
    } while (lVar41 != lVar31);
    *param_5 = param_3;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = *(ulong *)(param_1 + 2);
    if (*(long *)(lVar5 + 0x28) == local_78) {
      return auVar11;
    }
    goto LAB_01886880;
  }
  bVar15 = *param_2;
  pbVar34 = param_2;
LAB_01884e9c:
  pbVar36 = param_2 + lVar41;
  if ((bVar15 == 0x2d) || (bVar15 == 0x2b)) {
    bVar13 = bVar15 == 0x2d;
    pbVar32 = pbVar34 + 1;
    if (pbVar32 != pbVar36) {
      pbVar30 = (byte *)0x0;
      do {
        bVar15 = pbVar32[(long)pbVar30];
        uVar18 = FUN_0188732c((int)(char)bVar15);
        if ((uVar18 & 1) == 0) {
          pbVar34 = pbVar32 + (long)pbVar30;
          if (((uVar3 >> 5 & 1) != 0) || (pbVar30 == (byte *)0x0)) goto LAB_01884f74;
          break;
        }
        pbVar30 = pbVar30 + 1;
      } while (param_2 + (lVar41 - (long)pbVar34) + -1 != pbVar30);
    }
    goto LAB_01884fdc;
  }
  bVar13 = false;
LAB_01884f74:
  pbVar32 = *(byte **)(param_1 + 6);
  iVar19 = (int)param_2;
  if (pbVar32 == (byte *)0x0) {
    pbVar32 = *(byte **)(param_1 + 8);
    if (pbVar32 == (byte *)0x0) goto LAB_018851e0;
    if ((uVar3 >> 6 & 1) == 0) {
LAB_018850d4:
      if (*pbVar32 != bVar15) goto LAB_018851e0;
      do {
        pbVar32 = pbVar32 + 1;
        if (*pbVar32 == 0) goto LAB_018853a4;
      } while ((param_2 + lVar41 + -1 != pbVar34) && (pbVar34 = pbVar34 + 1, *pbVar34 == *pbVar32));
    }
    else {
LAB_01885120:
      if (((DAT_01a65788 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_01a65788), iVar17 != 0)) {
                    /* try { // try from 01886e04 to 01886e13 has its CatchHandler @ 01886e2c */
        uVar44 = FUN_0190ca54();
        DAT_01a65780 = (long *)FUN_0190cdc8(uVar44,PTR_DAT_01997f70);
        FUN_01921464(&DAT_01a65788);
      }
      bVar15 = (**(code **)(*DAT_01a65780 + 0x28))(DAT_01a65780,bVar15);
      if (*pbVar32 != bVar15) goto LAB_018851e0;
      pcVar21 = *(char **)(param_1 + 8);
      do {
        pcVar21 = pcVar21 + 1;
        if (*pcVar21 == '\0') goto LAB_018853a4;
        if (param_2 + lVar41 + -1 == pbVar34) break;
        bVar15 = pbVar34[1];
        if (((DAT_01a65788 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_01a65788), iVar17 != 0)) {
                    /* try { // try from 018851bc to 018851cb has its CatchHandler @ 01886e34 */
          uVar44 = FUN_0190ca54();
          DAT_01a65780 = (long *)FUN_0190cdc8(uVar44,PTR_DAT_01997f70);
          FUN_01921464(&DAT_01a65788);
        }
        pbVar34 = pbVar34 + 1;
        cVar16 = (**(code **)(*DAT_01a65780 + 0x28))(DAT_01a65780,bVar15);
      } while (*pcVar21 == cVar16);
    }
  }
  else if ((uVar3 >> 6 & 1) == 0) {
    if (*pbVar32 == bVar15) {
      do {
        pbVar32 = pbVar32 + 1;
        if (*pbVar32 == 0) goto LAB_0188533c;
      } while ((param_2 + lVar41 + -1 != pbVar34) && (pbVar34 = pbVar34 + 1, *pbVar34 == *pbVar32));
    }
    else {
      pbVar32 = *(byte **)(param_1 + 8);
      if (pbVar32 != (byte *)0x0) goto LAB_018850d4;
LAB_018851e0:
      bVar15 = *pbVar34;
      uVar24 = (uint)bVar15;
      if (uVar24 == 0x30) {
        uVar4 = (ushort)param_1[10];
        pbVar32 = pbVar34 + 1;
        pbVar30 = pbVar36;
        if (uVar4 == 0) {
          if (pbVar32 != pbVar36) goto LAB_018854cc;
        }
        else if (pbVar32 != pbVar36) {
          pbVar34 = pbVar34 + 2;
          if (pbVar34 != pbVar36) {
            pbVar30 = pbVar32;
            if (((int)(char)*pbVar32 == (uint)uVar4) &&
               (pbVar30 = pbVar34, 9 < (int)(char)*pbVar34 - 0x30U || 0x39 < (char)*pbVar34)) {
              pbVar30 = pbVar32;
            }
            pbVar32 = pbVar30;
            if (pbVar30 == pbVar36) goto LAB_0188548c;
          }
LAB_018854cc:
          uVar20 = *param_1;
          uVar24 = (uint)*pbVar32;
          uVar39 = (uint)uVar4;
          if ((uVar20 & 0x81) == 0) {
            if (uVar24 == 0x30) goto LAB_01885558;
          }
          else if (uVar24 == 0x30) {
LAB_01885558:
            pbVar34 = pbVar32;
            if (uVar4 == 0) {
              do {
                pbVar34 = pbVar36;
                if (param_2 + lVar41 + -1 == pbVar32) goto LAB_018859fc;
                uVar24 = (uint)pbVar32[1];
                pbVar32 = pbVar32 + 1;
              } while (uVar24 == 0x30);
            }
            else {
              do {
                while( true ) {
                  pbVar32 = pbVar34 + 1;
                  if (pbVar32 == pbVar36) {
                    iVar19 = (int)pbVar36 - iVar19;
                    goto LAB_01885490;
                  }
                  pbVar30 = pbVar34 + 2;
                  pbVar34 = pbVar32;
                  if (pbVar30 == pbVar36) break;
                  if (((int)(char)*pbVar32 == uVar39) &&
                     (pbVar34 = pbVar30, 9 < (int)(char)*pbVar30 - 0x30U || 0x39 < (char)*pbVar30))
                  {
                    pbVar34 = pbVar32;
                  }
                  if (pbVar34 == pbVar36) goto LAB_018859fc;
                  uVar24 = (uint)*pbVar34;
                  pbVar32 = pbVar34;
                  if (uVar24 != 0x30) goto LAB_018855cc;
                }
                uVar24 = (uint)*pbVar32;
              } while (uVar24 == 0x30);
            }
          }
          else if ((uVar24 == 0x78) || (uVar24 == 0x58)) {
            pbVar34 = pbVar32 + 1;
            uVar40 = (uint)uVar4;
            if ((uVar20 >> 7 & 1) != 0) {
              bVar14 = false;
              pbVar30 = pbVar34;
              if (uVar40 == 0) {
                do {
                  bVar15 = *pbVar30;
                  uVar24 = (uint)(char)bVar15;
                  if ((('?' < (char)bVar15) || (9 < (int)(char)bVar15 - 0x30U)) &&
                     ((0x25 < bVar15 - 0x41 ||
                      ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) == 0))))
                  goto LAB_0188583c;
                  pbVar30 = pbVar30 + 1;
                  bVar14 = true;
                } while (pbVar36 != pbVar30);
              }
              else {
                do {
                  while( true ) {
                    uVar24 = (uint)(char)*pbVar30;
                    if ((0x3f < (int)uVar24) || (9 < uVar24 - 0x30)) break;
LAB_018858c0:
                    pbVar35 = pbVar30 + 1;
                    if (pbVar35 == pbVar36) goto LAB_01885504;
                    pbVar1 = pbVar30 + 2;
                    bVar14 = true;
                    pbVar30 = pbVar35;
                    if (pbVar1 != pbVar36) {
                      if ((int)(char)*pbVar35 == uVar40) {
                        bVar15 = *pbVar1;
                        if ((((char)bVar15 < '@') && ((int)(char)bVar15 - 0x30U < 10)) ||
                           ((bVar15 - 0x41 < 0x26 &&
                            ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0)))) {
                          pbVar30 = pbVar1;
                        }
                      }
                      bVar14 = true;
                      if (pbVar30 == pbVar36) goto LAB_01885504;
                    }
                  }
                  uVar20 = *pbVar30 - 0x41;
                  if ((0x25 < uVar20) || ((1L << ((ulong)uVar20 & 0x3f) & 0x3f0000003fU) == 0))
                  goto LAB_0188583c;
                  if ((uVar20 < 0x26) && ((1L << ((ulong)uVar20 & 0x3f) & 0x3f0000003fU) != 0))
                  goto LAB_018858c0;
                  pbVar30 = pbVar30 + 1;
                  bVar14 = true;
                } while (pbVar30 != pbVar36);
              }
            }
            goto LAB_01885504;
          }
LAB_018855cc:
          uVar20 = uVar20 >> 1 & 1;
          pbVar34 = pbVar32;
          goto joined_r0x018855d8;
        }
LAB_0188548c:
        iVar19 = (int)pbVar30 - iVar19;
        goto LAB_01885490;
      }
      uVar20 = 0;
joined_r0x018855d8:
      if (uVar24 - 0x30 < 10) {
        uVar39 = param_1[10];
        if ((ushort)uVar39 == 0) {
          iVar17 = 0;
          iVar28 = 0;
          iVar37 = 0;
          bVar14 = false;
          do {
            if (iVar28 < 0x304) {
              local_388[iVar17] = (byte)uVar24;
              iVar17 = iVar17 + 1;
              iVar28 = iVar28 + 1;
              if (uVar20 == 0) goto LAB_01885434;
LAB_01885454:
              uVar20 = (uint)((char)*pbVar34 < '8');
            }
            else {
              iVar37 = iVar37 + 1;
              bVar14 = (bool)(bVar14 | uVar24 != 0x30);
              if (uVar20 != 0) goto LAB_01885454;
LAB_01885434:
              uVar20 = 0;
            }
            pbVar32 = pbVar36;
            if (param_2 + lVar41 + -1 == pbVar34) goto LAB_018854b4;
            uVar24 = (uint)pbVar34[1];
            pbVar34 = pbVar34 + 1;
          } while (uVar24 - 0x30 < 10);
        }
        else {
          iVar17 = 0;
          iVar28 = 0;
          iVar37 = 0;
          bVar14 = false;
          do {
            if (iVar28 < 0x304) {
              local_388[iVar17] = (byte)uVar24;
              iVar17 = iVar17 + 1;
              iVar28 = iVar28 + 1;
            }
            else {
              iVar37 = iVar37 + 1;
              bVar14 = (bool)(bVar14 | uVar24 != 0x30);
            }
            pbVar35 = pbVar34 + 1;
            bVar23 = *pbVar34;
            uVar20 = uVar20 & (char)bVar23 < '8';
            pbVar32 = pbVar36;
            pbVar30 = pbVar35;
            if (((char)bVar23 < 0x3a) && ((int)(char)bVar23 - 0x30U < 10)) {
              if (pbVar35 == pbVar36) {
                pbVar34 = pbVar36;
                if (uVar20 != 0) goto LAB_01885790;
                goto LAB_01886800;
              }
              pbVar1 = pbVar34 + 2;
              pbVar34 = pbVar35;
              if (pbVar1 != pbVar36) {
                pbVar32 = pbVar35;
                if (((int)(char)*pbVar35 == (uint)(ushort)uVar39) &&
                   (pbVar32 = pbVar1, pbVar30 = pbVar1,
                   9 < (int)(char)*pbVar1 - 0x30U || 0x39 < (char)*pbVar1)) {
                  pbVar32 = pbVar35;
                  pbVar30 = pbVar35;
                }
                goto joined_r0x01885290;
              }
            }
            else {
joined_r0x01885290:
              pbVar34 = pbVar30;
              if (pbVar34 == pbVar36) goto LAB_018854b4;
            }
            uVar24 = (uint)*pbVar34;
          } while (uVar24 - 0x30 < 10);
        }
      }
      else {
        bVar14 = false;
        iVar37 = 0;
        iVar28 = 0;
        iVar17 = 0;
      }
      uVar20 = uVar20 & iVar28 != 0;
      if (uVar24 == 0x2e) {
        if (((uVar3 >> 2 & 1) != 0) || (uVar20 != 1)) {
          if (uVar20 == 0) {
            pbVar32 = pbVar34 + 1;
            pbVar30 = pbVar36;
            if (pbVar32 != pbVar36) {
              uVar4 = (ushort)param_1[10];
              uVar24 = (uint)*pbVar32;
              iVar29 = 0;
              if ((iVar28 == 0) && (uVar24 == 0x30)) {
                if (uVar4 == 0) {
                  pbVar32 = (byte *)0x0;
                  do {
                    pbVar35 = pbVar36;
                    if (param_2 + (lVar41 - (long)pbVar34) + -2 == pbVar32) goto LAB_0188635c;
                    uVar24 = (uint)(pbVar34 + (long)pbVar32)[2];
                    pbVar32 = pbVar32 + 1;
                  } while (uVar24 == 0x30);
                  iVar29 = -(int)pbVar32;
                  pbVar32 = pbVar34 + (long)pbVar32 + 1;
                }
                else {
                  iVar29 = 0;
                  pbVar34 = pbVar32;
                  do {
                    while( true ) {
                      pbVar32 = pbVar34 + 1;
                      pbVar35 = pbVar36;
                      if (pbVar32 == pbVar36) goto LAB_0188635c;
                      pbVar34 = pbVar34 + 2;
                      if (pbVar34 == pbVar36) break;
                      pbVar35 = pbVar32;
                      if (((int)(char)*pbVar32 == (uint)uVar4) &&
                         (pbVar35 = pbVar34,
                         9 < (int)(char)*pbVar34 - 0x30U || 0x39 < (char)*pbVar34)) {
                        pbVar35 = pbVar32;
                      }
                      if (pbVar35 == pbVar36) goto LAB_0188635c;
                      uVar24 = (uint)*pbVar35;
                      iVar29 = iVar29 + -1;
                      pbVar32 = pbVar35;
                      pbVar34 = pbVar35;
                      if (uVar24 != 0x30) goto LAB_01885ef8;
                    }
                    uVar24 = (uint)*pbVar32;
                    iVar29 = iVar29 + -1;
                    pbVar34 = pbVar32;
                  } while (uVar24 == 0x30);
                }
              }
LAB_01885ef8:
              if (uVar24 - 0x30 < 10) {
                if (uVar4 == 0) {
                  do {
                    if (iVar28 < 0x304) {
                      local_388[iVar17] = (byte)uVar24;
                      iVar17 = iVar17 + 1;
                      iVar28 = iVar28 + 1;
                      iVar29 = iVar29 + -1;
                    }
                    else {
                      bVar14 = (bool)(bVar14 | uVar24 != 0x30);
                    }
                    if (param_2 + lVar41 + -1 == pbVar32) goto LAB_0188633c;
                    uVar24 = (uint)pbVar32[1];
                    pbVar32 = pbVar32 + 1;
                  } while (uVar24 - 0x30 < 10);
                }
                else {
                  do {
                    bVar23 = (byte)uVar24;
                    if (iVar28 < 0x304) {
                      local_388[iVar17] = bVar23;
                      bVar23 = *pbVar32;
                      iVar17 = iVar17 + 1;
                      iVar28 = iVar28 + 1;
                      iVar29 = iVar29 + -1;
                    }
                    else {
                      bVar14 = (bool)(bVar14 | uVar24 != 0x30);
                    }
                    pbVar34 = pbVar32 + 1;
                    pbVar30 = pbVar36;
                    pbVar35 = pbVar34;
                    if (((char)bVar23 < 0x3a) && ((int)(char)bVar23 - 0x30U < 10)) {
                      if (pbVar34 == pbVar36) goto LAB_0188633c;
                      pbVar1 = pbVar32 + 2;
                      pbVar32 = pbVar34;
                      if (pbVar1 != pbVar36) {
                        pbVar30 = pbVar34;
                        if (((int)(char)*pbVar34 == (uint)uVar4) &&
                           (pbVar30 = pbVar1, pbVar35 = pbVar1,
                           9 < (int)(char)*pbVar1 - 0x30U || 0x39 < (char)*pbVar1)) {
                          pbVar30 = pbVar34;
                          pbVar35 = pbVar34;
                        }
                        goto joined_r0x01885f1c;
                      }
                    }
                    else {
joined_r0x01885f1c:
                      pbVar32 = pbVar35;
                      if (pbVar32 == pbVar36) goto LAB_0188633c;
                    }
                    uVar24 = (uint)*pbVar32;
                  } while (uVar24 - 0x30 < 10);
                }
              }
              goto LAB_0188564c;
            }
            if ((iVar28 == 0) && (bVar15 != 0x30)) goto LAB_01886788;
            iVar29 = 0;
LAB_0188633c:
            iVar28 = (int)pbVar30;
            iVar37 = iVar29 + iVar37;
            if (bVar14) goto LAB_01886808;
            goto LAB_0188681c;
          }
LAB_01885790:
          local_398 = local_388;
          auVar43 = FUN_01886e50(*(undefined8 *)(param_1 + 4),&local_398,local_398 + iVar17,bVar13,
                                 (short)param_1[10],uVar3 >> 2 & 1,param_4 & 1,auStack_38c);
          *param_5 = (int)pbVar34 - iVar19;
          if (*(long *)(lVar5 + 0x28) == local_78) {
            return auVar43;
          }
          goto LAB_01886880;
        }
      }
      else {
        iVar29 = 0;
        pbVar32 = pbVar34;
LAB_0188564c:
        if ((bVar15 == 0x30) || (iVar29 != 0 || iVar28 != 0)) {
          if ((uVar24 | 0x20) == 0x65) {
            if (((uVar3 >> 2 & 1) != 0) || (uVar20 != 1)) {
              pbVar34 = pbVar32;
              if (uVar20 != 0) goto LAB_01885790;
              pbVar34 = pbVar32 + 1;
              if (pbVar34 != pbVar36) {
                bVar15 = *pbVar34;
                if ((bVar15 == 0x2d) || (bVar15 == 0x2b)) {
                  pbVar34 = pbVar32 + 2;
                  if (pbVar34 == pbVar36) goto LAB_01886338;
                }
                else {
                  bVar15 = 0x2b;
                }
                if ((pbVar34 != pbVar36) && (uVar24 = (uint)*pbVar34, *pbVar34 - 0x30 < 10)) {
                  iVar28 = 0;
                  do {
                    if ((iVar28 < 0x6666666) ||
                       ((iVar2 = 0x3fffffff, iVar28 == 0x6666666 && ((char)uVar24 < '4')))) {
                      iVar2 = uVar24 + iVar28 * 10 + -0x30;
                    }
                    iVar28 = iVar2;
                    pbVar32 = pbVar36;
                    if (param_2 + lVar41 + -1 == pbVar34) break;
                    uVar24 = (uint)pbVar34[1];
                    pbVar34 = pbVar34 + 1;
                    pbVar32 = pbVar34;
                  } while (uVar24 - 0x30 < 10);
                  iVar2 = -iVar28;
                  if (bVar15 != 0x2d) {
                    iVar2 = iVar28;
                  }
                  iVar29 = iVar2 + iVar29;
                  goto LAB_01886774;
                }
              }
LAB_01886338:
              pbVar30 = pbVar32;
              if ((uVar3 >> 2 & 1) != 0) goto LAB_0188633c;
            }
          }
          else {
LAB_01886774:
            if ((uVar40 != 0 || (uVar3 & 4) != 0) || (pbVar32 == pbVar36)) {
              if (((uVar3 >> 2 & 1) != 0) || (pbVar32 == pbVar36)) {
                pbVar34 = pbVar32;
                if ((uVar3 >> 4 & 1) != 0) {
                  while ((pbVar34 != pbVar36 &&
                         (uVar18 = FUN_0188732c((long)(char)*pbVar34), pbVar32 = pbVar34,
                         (uVar18 & 1) != 0))) {
                    pbVar32 = pbVar36;
                    pbVar34 = pbVar34 + 1;
                  }
                }
                goto LAB_018854b8;
              }
              do {
                uVar18 = FUN_0188732c((long)(char)*pbVar32);
                if ((uVar18 & 1) == 0) goto LAB_01886788;
                pbVar32 = pbVar32 + 1;
              } while (pbVar36 != pbVar32);
              pbVar34 = pbVar36;
              if (uVar20 == 0) {
                iVar37 = iVar29 + iVar37;
                goto LAB_01886800;
              }
              goto LAB_01885790;
            }
          }
        }
      }
    }
  }
  else {
    if (((DAT_01a65788 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_01a65788), iVar17 != 0)) {
                    /* try { // try from 01886dcc to 01886ddb has its CatchHandler @ 01886e30 */
      uVar44 = FUN_0190ca54();
      DAT_01a65780 = (long *)FUN_0190cdc8(uVar44,PTR_DAT_01997f70);
      FUN_01921464(&DAT_01a65788);
    }
    bVar15 = (**(code **)(*DAT_01a65780 + 0x28))(DAT_01a65780,bVar15);
    if (*pbVar32 != bVar15) {
      pbVar32 = *(byte **)(param_1 + 8);
      if (pbVar32 != (byte *)0x0) {
        bVar15 = *pbVar34;
        goto LAB_01885120;
      }
      goto LAB_018851e0;
    }
    pcVar21 = *(char **)(param_1 + 6);
    do {
      pcVar21 = pcVar21 + 1;
      if (*pcVar21 == '\0') goto LAB_0188533c;
      if (param_2 + lVar41 + -1 == pbVar34) break;
      bVar15 = pbVar34[1];
      if (((DAT_01a65788 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_01a65788), iVar17 != 0)) {
                    /* try { // try from 018850a8 to 018850b7 has its CatchHandler @ 01886e38 */
        uVar44 = FUN_0190ca54();
        DAT_01a65780 = (long *)FUN_0190cdc8(uVar44,PTR_DAT_01997f70);
        FUN_01921464(&DAT_01a65788);
      }
      pbVar34 = pbVar34 + 1;
      cVar16 = (**(code **)(*DAT_01a65780 + 0x28))(DAT_01a65780,bVar15);
    } while (*pcVar21 == cVar16);
  }
  goto LAB_01886788;
LAB_0188533c:
  pbVar34 = pbVar34 + 1;
  if ((uVar40 != 0 || (uVar3 & 4) != 0) || (pbVar34 == pbVar36)) {
    pbVar32 = pbVar34;
    if ((uVar3 >> 2 & 1) == 0) {
      for (; pbVar32 != pbVar36; pbVar32 = pbVar32 + 1) {
        uVar18 = FUN_0188732c((long)(char)*pbVar32);
        if ((uVar18 & 1) == 0) goto LAB_01884fdc;
        pbVar34 = pbVar36;
      }
    }
    iVar19 = (int)pbVar34 - iVar19;
    dVar22 = INFINITY;
    dVar25 = -INFINITY;
    goto LAB_018859e4;
  }
  goto LAB_01884fdc;
LAB_018859fc:
  iVar19 = (int)pbVar34 - iVar19;
LAB_01885490:
  *param_5 = iVar19;
  goto LAB_0188549c;
LAB_0188583c:
  if (uVar24 != 0x2e) goto LAB_01886ac0;
  pbVar30 = pbVar30 + 1;
  if (uVar40 != 0) {
    if (pbVar30 != pbVar36) {
      do {
        while( true ) {
          uVar24 = (uint)(char)*pbVar30;
          if ((0x3f < (int)uVar24) || (9 < uVar24 - 0x30)) break;
LAB_01886a1c:
          pbVar35 = pbVar30 + 1;
          if (pbVar35 == pbVar36) goto LAB_01885504;
          pbVar1 = pbVar30 + 2;
          bVar14 = true;
          pbVar30 = pbVar35;
          if (pbVar1 != pbVar36) {
            if ((int)(char)*pbVar35 == uVar40) {
              bVar15 = *pbVar1;
              if ((((char)bVar15 < '@') && ((int)(char)bVar15 - 0x30U < 10)) ||
                 ((bVar15 - 0x41 < 0x26 &&
                  ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0)))) {
                pbVar30 = pbVar1;
              }
            }
            uVar24 = 0;
            bVar14 = true;
            if (pbVar30 == pbVar36) goto LAB_01885508;
          }
        }
        uVar20 = *pbVar30 - 0x41;
        if ((0x25 < uVar20) || ((1L << ((ulong)uVar20 & 0x3f) & 0x3f0000003fU) == 0))
        goto LAB_01886abc;
        if ((uVar20 < 0x26) && ((1L << ((ulong)uVar20 & 0x3f) & 0x3f0000003fU) != 0))
        goto LAB_01886a1c;
        pbVar30 = pbVar30 + 1;
        uVar24 = 0;
        bVar14 = true;
      } while (pbVar30 != pbVar36);
      goto LAB_01885508;
    }
    goto LAB_01885504;
  }
  if (pbVar30 == pbVar36) goto LAB_01885504;
  do {
    uVar24 = (uint)(char)*pbVar30;
    if (((0x3f < (int)uVar24) || (9 < uVar24 - 0x30)) &&
       ((uVar20 = *pbVar30 - 0x41, 0x25 < uVar20 ||
        ((1L << ((ulong)uVar20 & 0x3f) & 0x3f0000003fU) == 0)))) goto LAB_01886abc;
    pbVar30 = pbVar30 + 1;
    uVar24 = 0;
    bVar14 = true;
  } while (pbVar36 != pbVar30);
  goto LAB_01885508;
LAB_01885cc0:
  dVar25 = -0.0;
  if (bVar13 == false) {
    dVar25 = 0.0;
  }
  uVar44 = 0;
  pbVar32 = pbVar36;
  goto LAB_01886654;
LAB_01886538:
  iVar17 = 0;
LAB_0188669c:
  uVar45 = 0;
  pbVar30 = pbVar34;
  if (((uVar3 >> 2 & 1) == 0) && (pbVar34 != pbVar36)) {
    uVar27 = FUN_0188732c((int)cVar16);
    while ((uVar27 & 1) != 0) {
      pbVar34 = pbVar34 + 1;
      pbVar30 = pbVar36;
      if (pbVar36 == pbVar34) goto joined_r0x0188607c;
      uVar27 = FUN_0188732c((long)(char)*pbVar34);
    }
    goto LAB_018866dc;
  }
  goto joined_r0x0188607c;
LAB_01885d58:
  iVar37 = 0;
  bVar14 = false;
LAB_01885d60:
  uVar45 = 0;
  uVar38 = 1;
  if (1 < (int)uVar27) {
    do {
      uVar26 = (uint)uVar27;
      uVar38 = (ulong)((int)uVar38 + 1);
      uVar27 = uVar27 >> 1 & 0x7fffffff;
    } while (3 < uVar26);
  }
  uVar26 = (uint)uVar38;
  iVar37 = uVar26 + iVar37;
  if (uVar39 != 0) {
    uVar33 = 1;
    if ((uVar24 & 1) == 0) {
      do {
        if ((((char)uVar20 < 0x40) && ((int)(char)uVar20 - 0x30U < 10)) ||
           ((uVar20 = (uVar20 & 0xff) - 0x41, uVar20 < 0x26 &&
            ((1L << ((ulong)uVar20 & 0x3f) & 0x3f0000003fU) != 0)))) {
          pbVar32 = pbVar34 + 1;
          if (pbVar32 == pbVar36) goto LAB_01886190;
          pbVar34 = pbVar34 + 2;
          if (pbVar34 != pbVar36) {
            if (uVar39 == (int)(char)*pbVar32) {
              bVar15 = *pbVar34;
              if ((((char)bVar15 < '@') && ((int)(char)bVar15 - 0x30U < 10)) ||
                 ((bVar15 - 0x41 < 0x26 &&
                  ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0)))) {
                pbVar32 = pbVar34;
              }
            }
            goto joined_r0x0188613c;
          }
        }
        else {
          pbVar32 = pbVar34 + 1;
joined_r0x0188613c:
          if (pbVar32 == pbVar36) goto LAB_01886190;
        }
        bVar15 = *pbVar32;
        uVar20 = (uint)(char)bVar15;
        if (((0x3f < (char)bVar15) || (9 < (int)(char)bVar15 - 0x30U)) &&
           ((0x25 < bVar15 - 0x41 || ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) == 0))
           )) goto LAB_01886954;
        uVar33 = uVar33 & bVar15 == 0x30;
        pbVar34 = pbVar32;
        if (!bVar14) {
          iVar37 = iVar37 + 4;
        }
      } while( true );
    }
    do {
      if ((((char)uVar20 < 0x40) && ((int)(char)uVar20 - 0x30U < 10)) ||
         ((uVar20 = (uVar20 & 0xff) - 0x41, uVar20 < 0x26 &&
          ((1L << ((ulong)uVar20 & 0x3f) & 0x3f0000003fU) != 0)))) {
        pbVar32 = pbVar34 + 1;
        if (pbVar32 == pbVar36) goto LAB_01886190;
        pbVar34 = pbVar34 + 2;
        if (pbVar34 != pbVar36) {
          if (uVar40 == (int)(char)*pbVar32) {
            bVar15 = *pbVar34;
            if ((((char)bVar15 < '@') && ((int)(char)bVar15 - 0x30U < 10)) ||
               ((bVar15 - 0x41 < 0x26 &&
                ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0)))) {
              pbVar32 = pbVar34;
            }
          }
          goto joined_r0x01885e4c;
        }
      }
      else {
        pbVar32 = pbVar34 + 1;
joined_r0x01885e4c:
        if (pbVar32 == pbVar36) goto LAB_01886190;
      }
      bVar15 = *pbVar32;
      if (bVar15 == 0x2e) {
        pbVar32 = pbVar32 + 1;
        bVar15 = *pbVar32;
        bVar14 = true;
      }
      uVar20 = (uint)bVar15;
      if (((0x3f < (char)bVar15) || (9 < (int)(char)bVar15 - 0x30U)) &&
         ((uVar39 = bVar15 - 0x41, 0x25 < uVar39 ||
          ((1L << ((ulong)uVar39 & 0x3f) & 0x3f0000003fU) == 0)))) goto LAB_01886954;
      uVar33 = uVar33 & bVar15 == 0x30;
      pbVar34 = pbVar32;
      if (!bVar14) {
        iVar37 = iVar37 + 4;
      }
    } while( true );
  }
  pbVar35 = pbVar34 + 1;
  if (pbVar35 == pbVar36) {
    uVar33 = 1;
  }
  else {
    uVar33 = 1;
    if ((uVar24 & 1) == 0) {
      do {
        bVar15 = *pbVar35;
        if (((0x3f < (char)bVar15) || (9 < (int)(char)bVar15 - 0x30U)) &&
           ((pbVar32 = pbVar35, 0x25 < bVar15 - 0x41 ||
            ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) == 0)))) goto LAB_01886954;
        pbVar35 = pbVar35 + 1;
        if (!bVar14) {
          iVar37 = iVar37 + 4;
        }
        uVar33 = uVar33 & bVar15 == 0x30;
      } while (pbVar36 != pbVar35);
    }
    else {
      do {
        bVar15 = pbVar34[1];
        pbVar32 = pbVar35;
        if (bVar15 == 0x2e) {
          pbVar32 = pbVar34 + 2;
          bVar15 = *pbVar32;
          bVar14 = true;
        }
        if (((0x3f < (char)bVar15) || (9 < (int)(char)bVar15 - 0x30U)) &&
           ((uVar20 = bVar15 - 0x41, 0x25 < uVar20 ||
            ((1L << ((ulong)uVar20 & 0x3f) & 0x3f0000003fU) == 0)))) goto LAB_01886954;
        pbVar35 = pbVar32 + 1;
        if (!bVar14) {
          iVar37 = iVar37 + 4;
        }
        uVar33 = uVar33 & bVar15 == 0x30;
        pbVar34 = pbVar32;
      } while (pbVar35 != pbVar36);
    }
  }
LAB_01886190:
  uVar20 = (uint)uVar18 & (-1 << (ulong)(uVar26 & 0x1f) ^ 0xffffffffU);
  uVar39 = 1 << (ulong)(uVar26 - 1 & 0x1f);
  uVar18 = (long)uVar18 >> (uVar38 & 0x3f);
  if ((int)uVar39 < (int)uVar20) {
    uVar18 = uVar18 + 1;
  }
  else if (uVar20 == uVar39) {
    uVar18 = uVar18 + ((ulong)((uint)uVar18 | uVar33 ^ 0xffffffff) & 1);
  }
  uVar27 = uVar18 >> lVar31 & 1;
  iVar17 = iVar37 + (int)uVar27;
  uVar18 = (long)uVar18 >> uVar27;
joined_r0x0188607c:
  pbVar34 = pbVar30;
  if ((uVar24 & 1) != 0) {
LAB_018861e4:
    if (uVar40 == 0) {
LAB_01886298:
      pbVar32 = pbVar34 + 1;
      bVar15 = *pbVar32;
      if (bVar15 != 0x2d) goto LAB_018862a4;
LAB_018863ec:
      pbVar32 = pbVar32 + 1;
      bVar14 = true;
    }
    else {
      bVar15 = *pbVar34;
      if ((((char)bVar15 < '@') && ((int)(char)bVar15 - 0x30U < 10)) ||
         ((bVar15 - 0x41 < 0x26 && ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0))))
      {
        pbVar32 = pbVar34 + 1;
        if ((pbVar32 == pbVar36) || (pbVar30 = pbVar34 + 2, pbVar30 == pbVar36)) goto LAB_01886298;
        bVar15 = *pbVar32;
        if (uVar40 == (int)(char)bVar15) {
          bVar15 = *pbVar30;
          if ((('?' < (char)bVar15) || (9 < (int)(char)bVar15 - 0x30U)) &&
             ((0x25 < bVar15 - 0x41 ||
              ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) == 0)))) goto LAB_01886298;
          bVar15 = *pbVar30;
          pbVar32 = pbVar30;
        }
      }
      else {
        bVar15 = pbVar34[1];
        pbVar32 = pbVar34 + 1;
      }
      if (bVar15 == 0x2d) goto LAB_018863ec;
LAB_018862a4:
      if (bVar15 == 0x2b) {
        bVar14 = false;
        pbVar32 = pbVar32 + 1;
      }
      else {
        bVar14 = false;
      }
    }
    bVar15 = *pbVar32;
    iVar28 = (int)(char)bVar15;
    if ((int)(char)bVar15 - 0x30U < 10) {
      iVar37 = 0;
      if (uVar40 == 0) {
        do {
          iVar37 = iVar28 + iVar37 * 10 + -0x30;
          pbVar34 = pbVar36;
          if (param_2 + lVar41 + -1 == pbVar32) break;
          iVar28 = (int)(char)pbVar32[1];
          pbVar32 = pbVar32 + 1;
          pbVar34 = pbVar32;
        } while (iVar28 - 0x30U < 10);
      }
      else {
        do {
          iVar37 = iVar28 + iVar37 * 10 + -0x30;
          if (((char)bVar15 < '@') ||
             ((bVar15 - 0x41 < 0x26 &&
              ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0)))) {
            pbVar30 = pbVar32 + 1;
            pbVar34 = pbVar36;
            if (pbVar30 == pbVar36) break;
            pbVar32 = pbVar32 + 2;
            if (pbVar32 != pbVar36) {
              if ((uint)uVar4 == (int)(char)*pbVar30) {
                bVar15 = *pbVar32;
                if ((((char)bVar15 < '@') && ((int)(char)bVar15 - 0x30U < 10)) ||
                   ((bVar15 - 0x41 < 0x26 &&
                    ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0)))) {
                  pbVar30 = pbVar32;
                }
              }
              goto LAB_01886424;
            }
          }
          else {
            pbVar30 = pbVar32 + 1;
LAB_01886424:
            pbVar34 = pbVar36;
            if (pbVar30 == pbVar36) break;
          }
          bVar15 = *pbVar30;
          iVar28 = (int)(char)bVar15;
          pbVar34 = pbVar30;
          pbVar32 = pbVar30;
        } while ((int)(char)bVar15 - 0x30U < 10);
      }
    }
    else {
      iVar37 = 0;
      pbVar34 = pbVar32;
    }
    iVar28 = -iVar37;
    if (!bVar14) {
      iVar28 = iVar37;
    }
    iVar17 = iVar28 + iVar17;
  }
  if ((uVar18 == 0) || (iVar17 == 0)) {
    if (bVar13 != false) {
      if (uVar18 == 0) {
        dVar25 = -0.0;
        goto joined_r0x0188659c;
      }
      uVar18 = -uVar18;
    }
    dVar25 = (double)(long)uVar18;
  }
  else {
    uVar27 = uVar18 >> 0x35;
    while (uVar27 != 0) {
      iVar17 = iVar17 + 1;
      uVar27 = uVar18 >> 0x36;
      uVar18 = uVar18 >> 1;
    }
    if (iVar17 < 0x3cc) {
      dVar22 = 0.0;
      if (iVar17 + 0x432 < 0 == SCARRY4(iVar17,0x432)) {
        uVar27 = uVar18 & 0x10000000000000;
        bVar14 = uVar27 == 0;
        if (iVar17 != -0x432) {
          do {
            if (uVar27 != 0) break;
            uVar27 = uVar18 & 0x8000000000000;
            bVar14 = uVar27 == 0;
            uVar18 = uVar18 << 1;
            bVar12 = SCARRY4(iVar17,0x430);
            iVar28 = iVar17 + 0x430;
            iVar17 = iVar17 + -1;
          } while (iVar28 < 0 == bVar12);
        }
        uVar27 = 0;
        if (!(bool)(bVar14 & iVar17 == -0x432)) {
          uVar27 = (ulong)(iVar17 + 0x433) << 0x34;
        }
        dVar22 = (double)(uVar27 | uVar18 & 0xfffffffffffff);
      }
    }
    else {
      dVar22 = INFINITY;
    }
    dVar25 = -dVar22;
    if (bVar13 == false) {
      dVar25 = dVar22;
    }
  }
joined_r0x0188659c:
  uVar44 = 0;
  pbVar32 = pbVar34;
  if ((uVar3 >> 4 & 1) != 0) {
    uVar44 = 0;
    while ((pbVar34 != pbVar36 &&
           (uVar18 = FUN_0188732c((long)(char)*pbVar34), pbVar32 = pbVar34, (uVar18 & 1) != 0))) {
      pbVar34 = pbVar34 + 1;
      pbVar32 = pbVar36;
    }
  }
LAB_01886654:
  auVar9._8_8_ = uVar44;
  auVar9._0_8_ = dVar25;
  *param_5 = (int)pbVar32 - iVar19;
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return auVar9;
  }
  goto LAB_01886880;
LAB_01886954:
  pbVar30 = pbVar32;
  if (((uVar24 & 1) == 0 && (uVar3 & 4) == 0) && (pbVar32 != pbVar36)) {
    uVar27 = FUN_0188732c((int)(char)bVar15);
    while ((uVar27 & 1) != 0) {
      pbVar32 = pbVar32 + 1;
      pbVar30 = pbVar36;
      if (pbVar36 == pbVar32) goto LAB_01886190;
      uVar27 = FUN_0188732c((long)(char)*pbVar32);
    }
LAB_018866dc:
    auVar10._8_8_ = uVar45;
    auVar10._0_8_ = uVar44;
    if (*(long *)(lVar5 + 0x28) == local_78) {
      return auVar10;
    }
    goto LAB_01886880;
  }
  goto LAB_01886190;
LAB_018854b4:
  iVar29 = 0;
LAB_018854b8:
  pbVar34 = pbVar32;
  if (uVar20 != 0) goto LAB_01885790;
  iVar37 = iVar29 + iVar37;
  pbVar36 = pbVar32;
LAB_01886800:
  iVar28 = (int)pbVar36;
  if (bVar14) {
LAB_01886808:
    local_388[iVar17] = 0x31;
    iVar17 = iVar17 + 1;
    iVar37 = iVar37 + -1;
  }
LAB_0188681c:
  local_388[iVar17] = 0;
  if ((param_4 & 1) == 0) {
    fVar42 = (float)FUN_0188b6cc(local_388,iVar17,iVar37);
    dVar22 = (double)fVar42;
  }
  else {
    dVar22 = (double)FUN_0188ae14(local_388,iVar17,iVar37);
  }
  dVar25 = -dVar22;
  *param_5 = iVar28 - iVar19;
  goto LAB_0188686c;
LAB_0188635c:
  *param_5 = (int)pbVar35 - iVar19;
LAB_0188549c:
  dVar22 = 0.0;
  dVar25 = -0.0;
LAB_0188686c:
  if (bVar13 == false) {
    dVar25 = dVar22;
  }
  auVar8._8_8_ = 0;
  auVar8._0_8_ = dVar25;
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return auVar8;
  }
  goto LAB_01886880;
LAB_018853a4:
  pbVar34 = pbVar34 + 1;
  if ((uVar40 != 0 || (uVar3 & 4) != 0) || (pbVar34 == pbVar36)) {
    pbVar32 = pbVar34;
    if ((uVar3 >> 2 & 1) == 0) {
      for (; pbVar32 != pbVar36; pbVar32 = pbVar32 + 1) {
        uVar18 = FUN_0188732c((long)(char)*pbVar32);
        if ((uVar18 & 1) == 0) goto LAB_01884fdc;
        pbVar34 = pbVar36;
      }
    }
    iVar19 = (int)pbVar34 - iVar19;
    dVar22 = NAN;
    dVar25 = -NAN;
LAB_018859e4:
    *param_5 = iVar19;
    goto LAB_0188686c;
  }
LAB_01884fdc:
  auVar6._8_8_ = 0;
  auVar6._0_8_ = *(ulong *)(param_1 + 4);
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return auVar6;
  }
  goto LAB_01886880;
LAB_01886abc:
  if (!bVar14) goto LAB_01885504;
LAB_01886ac0:
  if ((uVar24 & 0xff | 0x20) != 0x70) goto LAB_01885504;
  if (uVar40 == 0) {
    pbVar35 = pbVar30 + 1;
LAB_01886b50:
    if (pbVar35 == pbVar36) goto LAB_01885504;
  }
  else {
    pbVar35 = pbVar30 + 1;
    if (((int)uVar24 < 0x61) || (0x66 < (uVar24 & 0xff))) goto LAB_01886b50;
    if (pbVar35 == pbVar36) goto LAB_01885504;
    pbVar30 = pbVar30 + 2;
    if (pbVar30 != pbVar36) {
      if ((int)(char)*pbVar35 == uVar40) {
        bVar15 = *pbVar30;
        if ((((char)bVar15 < '@') && ((int)(char)bVar15 - 0x30U < 10)) ||
           ((bVar15 - 0x41 < 0x26 && ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0))
           )) {
          pbVar35 = pbVar30;
        }
      }
      goto LAB_01886b50;
    }
  }
  bVar15 = *pbVar35;
  if ((bVar15 == 0x2d) || (bVar15 == 0x2b)) {
    pbVar35 = pbVar35 + 1;
    if (uVar40 == 0) {
      if (pbVar35 == pbVar36) goto LAB_01885504;
      uVar24 = 0;
      if (((char)*pbVar35 < ':') && ((int)(char)*pbVar35 - 0x30U < 10)) goto LAB_01886cf8;
    }
    else if (pbVar35 == pbVar36) {
LAB_01885504:
      uVar24 = 0;
    }
    else {
      uVar24 = 0;
      if (((char)*pbVar35 < ':') && ((int)(char)*pbVar35 - 0x30U < 10)) goto LAB_01886bc4;
    }
  }
  else {
    uVar24 = 0;
    if ((0x39 < (char)bVar15) || (9 < (int)(char)bVar15 - 0x30U)) goto LAB_01885508;
    if (uVar40 == 0) {
LAB_01886cf8:
      pbVar30 = pbVar35 + 1;
      if (pbVar30 != pbVar36) {
        if (((char)*pbVar30 < ':') && ((int)(char)*pbVar30 - 0x30U < 10)) {
          pbVar35 = pbVar35 + 2;
          do {
            pbVar30 = pbVar35;
            if (pbVar36 == pbVar30) goto LAB_01886da8;
          } while (((char)*pbVar30 < ':') &&
                  (pbVar35 = pbVar30 + 1, (int)(char)*pbVar30 - 0x30U < 10));
        }
        goto LAB_01886d44;
      }
    }
    else {
LAB_01886bc4:
      pbVar30 = pbVar35 + 1;
      if (pbVar30 != pbVar36) {
        pbVar35 = pbVar35 + 2;
        if (pbVar35 != pbVar36) {
          if ((int)(char)*pbVar30 == uVar40) {
            bVar15 = *pbVar35;
            if ((((char)bVar15 < '@') && ((int)(char)bVar15 - 0x30U < 10)) ||
               ((bVar15 - 0x41 < 0x26 &&
                ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0)))) {
              pbVar30 = pbVar35;
            }
          }
          if (pbVar30 == pbVar36) goto LAB_01886da8;
        }
        bVar15 = *pbVar30;
        while (((char)bVar15 < ':' && ((int)(char)bVar15 - 0x30U < 10))) {
          pbVar35 = (byte *)((long)pbVar30 + 1);
          if (pbVar35 == pbVar36) goto LAB_01886da8;
          pbVar30 = (byte *)((long)pbVar30 + 2);
          if (pbVar30 != pbVar36) {
            if ((int)(char)*pbVar35 == uVar40) {
              bVar15 = *pbVar30;
              if ((((char)bVar15 < '@') && ((int)(char)bVar15 - 0x30U < 10)) ||
                 ((bVar15 - 0x41 < 0x26 &&
                  ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0)))) {
                pbVar35 = pbVar30;
              }
            }
            if (pbVar35 == pbVar36) goto LAB_01886da8;
          }
          pbVar30 = pbVar35;
          bVar15 = *pbVar35;
        }
LAB_01886d44:
        if ((uVar3 >> 2 & 1) == 0) {
          uVar24 = 1;
          if (((pbVar30 != pbVar36) && (uVar24 = FUN_0188732c(), (uVar24 & 1) != 0)) &&
             (pbVar30 + 1 != pbVar36)) {
            pbVar30 = pbVar30 + 2;
            do {
              uVar24 = FUN_0188732c(pbVar30[-1]);
              if ((uVar24 & 1) == 0) break;
              bVar14 = pbVar36 != pbVar30;
              pbVar30 = pbVar30 + 1;
            } while (bVar14);
          }
          goto LAB_01885508;
        }
      }
    }
LAB_01886da8:
    uVar24 = 1;
  }
LAB_01885508:
  if (pbVar34 != pbVar36) {
    uVar20 = (uint)(char)*pbVar34;
    pbVar30 = pbVar36;
    if (((uVar24 & 1) == 0) && ((0x3f < (int)uVar20 || (9 < uVar20 - 0x30)))) {
      uVar26 = *pbVar34 - 0x41;
      if ((0x25 < uVar26) || ((1L << ((ulong)uVar26 & 0x3f) & 0x3f0000003fU) == 0))
      goto LAB_01886788;
      uVar44 = *(undefined8 *)(param_1 + 4);
      lVar31 = 0x35;
      if ((param_4 & 1) == 0) {
        lVar31 = 0x18;
      }
    }
    else {
      uVar44 = *(undefined8 *)(param_1 + 4);
      pbVar35 = pbVar34;
      if (uVar20 == 0x30) {
        if (uVar40 == 0) {
          pbVar34 = pbVar32 + 2;
          do {
            pbVar35 = pbVar34;
            if (pbVar36 == pbVar35) goto LAB_01885cc0;
            uVar20 = (uint)*pbVar35;
            pbVar34 = pbVar35 + 1;
          } while (*pbVar35 == 0x30);
        }
        else {
          do {
            while( true ) {
              pbVar35 = pbVar34 + 1;
              if (pbVar35 == pbVar36) goto LAB_01885cc0;
              pbVar34 = pbVar34 + 2;
              if (pbVar34 == pbVar36) break;
              if ((int)(char)*pbVar35 == uVar40) {
                bVar15 = *pbVar34;
                if ((((char)bVar15 < '@') && ((int)(char)bVar15 - 0x30U < 10)) ||
                   ((bVar15 - 0x41 < 0x26 &&
                    ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0)))) {
                  pbVar35 = pbVar34;
                }
              }
              if (pbVar35 == pbVar36) goto LAB_01885cc0;
              uVar20 = (uint)*pbVar35;
              pbVar34 = pbVar35;
              if (*pbVar35 != 0x30) goto LAB_01885a5c;
            }
            uVar20 = (uint)*pbVar35;
            pbVar34 = pbVar35;
          } while (*pbVar35 == 0x30);
        }
      }
LAB_01885a5c:
      lVar31 = 0x35;
      if ((param_4 & 1) == 0) {
        lVar31 = 0x18;
      }
      pbVar34 = pbVar35;
      if ((uVar24 & 1) != 0) {
        bVar14 = false;
        iVar17 = 0;
        uVar18 = 0;
        do {
          cVar16 = (char)uVar20;
          iVar28 = (int)cVar16;
          uVar26 = iVar28 - 0x30;
          uVar27 = (ulong)uVar26;
          if (uVar26 < 10) {
LAB_01885ae0:
            uVar18 = uVar18 * 0x10 + uVar27;
            uVar27 = (long)uVar18 >> lVar31;
            iVar37 = iVar17 + -4;
            if (!bVar14) {
              iVar37 = iVar17;
            }
            if ((int)uVar27 != 0) goto LAB_01885d60;
            iVar17 = iVar37;
            if ((uVar40 == 0) ||
               (((0x3f < iVar28 || (9 < uVar26)) &&
                ((uVar20 = (uVar20 & 0xff) - 0x41, 0x25 < uVar20 ||
                 ((1L << ((ulong)uVar20 & 0x3f) & 0x3f0000003fU) == 0)))))) {
              pbVar32 = pbVar34 + 1;
            }
            else {
              pbVar32 = pbVar34 + 1;
              if (pbVar32 == pbVar36) goto joined_r0x0188607c;
              pbVar34 = pbVar34 + 2;
              if (pbVar34 == pbVar36) goto LAB_01885a98;
              if (uVar40 == (int)(char)*pbVar32) {
                bVar15 = *pbVar34;
                if ((((char)bVar15 < '@') && ((int)(char)bVar15 - 0x30U < 10)) ||
                   ((bVar15 - 0x41 < 0x26 &&
                    ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0)))) {
                  pbVar32 = pbVar34;
                }
              }
            }
            if (pbVar32 == pbVar36) goto joined_r0x0188607c;
          }
          else {
            if ((uVar20 - 0x61 & 0xff) < 6) {
              uVar27 = (ulong)(iVar28 - 0x57);
              goto LAB_01885ae0;
            }
            if ((uVar20 - 0x41 & 0xff) < 6) {
              uVar27 = (ulong)(iVar28 - 0x37);
              goto LAB_01885ae0;
            }
            uVar20 = uVar20 & 0xff;
            if (uVar20 != 0x2e) {
              if ((uVar20 == 0x50) || (uVar20 == 0x70)) goto LAB_018861e4;
              goto LAB_0188669c;
            }
            pbVar32 = pbVar34 + 1;
            bVar14 = true;
          }
LAB_01885a98:
          uVar20 = (uint)*pbVar32;
          pbVar34 = pbVar32;
        } while( true );
      }
    }
    uVar18 = 0;
    if (uVar40 != 0) {
      do {
        cVar16 = (char)uVar20;
        iVar17 = (int)cVar16;
        uVar26 = iVar17 - 0x30;
        uVar27 = (ulong)uVar26;
        if (9 < uVar26) {
          if ((uVar20 - 0x61 & 0xff) < 6) {
            uVar27 = (ulong)(iVar17 - 0x57);
          }
          else {
            if (5 < (uVar20 - 0x41 & 0xff)) goto LAB_01886538;
            uVar27 = (ulong)(iVar17 - 0x37);
          }
        }
        uVar18 = uVar18 * 0x10 + uVar27;
        uVar27 = (long)uVar18 >> lVar31;
        if ((int)uVar27 != 0) goto LAB_01885d58;
        if (((iVar17 < 0x40) && (uVar26 < 10)) ||
           ((uVar20 = (uVar20 & 0xff) - 0x41, uVar20 < 0x26 &&
            ((1L << ((ulong)uVar20 & 0x3f) & 0x3f0000003fU) != 0)))) {
          pbVar32 = pbVar34 + 1;
          if (pbVar32 == pbVar36) {
            iVar17 = 0;
            goto joined_r0x0188607c;
          }
          pbVar34 = pbVar34 + 2;
          if (pbVar34 != pbVar36) {
            if (uVar40 == (int)(char)*pbVar32) {
              bVar15 = *pbVar34;
              if ((((char)bVar15 < '@') && ((int)(char)bVar15 - 0x30U < 10)) ||
                 ((bVar15 - 0x41 < 0x26 &&
                  ((1L << ((ulong)(bVar15 - 0x41) & 0x3f) & 0x3f0000003fU) != 0)))) {
                pbVar32 = pbVar34;
              }
            }
            goto LAB_01885bc8;
          }
        }
        else {
          pbVar32 = pbVar34 + 1;
LAB_01885bc8:
          if (pbVar32 == pbVar36) goto LAB_01885eac;
        }
        uVar20 = (uint)*pbVar32;
        pbVar34 = pbVar32;
      } while( true );
    }
    bVar15 = (byte)uVar20;
    while( true ) {
      iVar17 = (int)(char)bVar15;
      uVar26 = iVar17 - 0x30;
      if (9 < uVar26) {
        cVar16 = (char)uVar20;
        if ((uVar20 - 0x61 & 0xff) < 6) {
          uVar26 = iVar17 - 0x57;
        }
        else {
          if (5 < (uVar20 - 0x41 & 0xff)) goto LAB_01886538;
          uVar26 = iVar17 - 0x37;
        }
      }
      uVar18 = uVar18 * 0x10 + (ulong)uVar26;
      uVar27 = (long)uVar18 >> lVar31;
      if ((int)uVar27 != 0) goto LAB_01885d58;
      if (param_2 + lVar41 + -1 == pbVar34) break;
      pbVar34 = pbVar34 + 1;
      bVar15 = *pbVar34;
      uVar20 = (uint)bVar15;
    }
LAB_01885eac:
    iVar17 = 0;
    goto joined_r0x0188607c;
  }
LAB_01886788:
  auVar7._8_8_ = 0;
  auVar7._0_8_ = *(ulong *)(param_1 + 4);
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return auVar7;
  }
LAB_01886880:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01886e50  FUN_01886e50  size=1244

undefined1  [16]
FUN_01886e50(undefined1 param_1 [16],long *param_2,byte *param_3,uint param_4,ushort param_5,
            uint param_6,uint param_7,undefined1 *param_8)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  double dVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  undefined1 auVar20 [16];
  double dVar21;
  undefined8 uVar22;
  
  uVar22 = param_1._8_8_;
  dVar21 = param_1._0_8_;
  *param_8 = 1;
  pbVar15 = (byte *)*param_2;
  uVar10 = (uint)*pbVar15;
  if (*pbVar15 == 0x30) {
    pbVar16 = pbVar15;
    if (param_5 == 0) {
      do {
        pbVar15 = pbVar15 + 1;
        *param_2 = (long)pbVar15;
        if (param_3 == pbVar15) goto LAB_01887004;
        uVar10 = (uint)*pbVar15;
      } while (*pbVar15 == 0x30);
    }
    else {
      do {
        while( true ) {
          pbVar15 = pbVar16 + 1;
          *param_2 = (long)pbVar15;
          if (pbVar15 == param_3) goto LAB_01887004;
          pbVar16 = pbVar16 + 2;
          if (pbVar16 == param_3) break;
          if ((((int)(char)*pbVar15 == (uint)param_5) && ((char)*pbVar16 < '8')) &&
             ((int)(char)*pbVar16 - 0x30U < 10)) {
            *param_2 = (long)pbVar16;
            pbVar15 = pbVar16;
          }
          if (pbVar15 == param_3) goto LAB_01887004;
          uVar10 = (uint)*pbVar15;
          pbVar16 = pbVar15;
          if (*pbVar15 != 0x30) goto LAB_01886f34;
        }
        uVar10 = (uint)*pbVar15;
        pbVar16 = pbVar15;
      } while (*pbVar15 == 0x30);
    }
  }
LAB_01886f34:
  bVar9 = (byte)uVar10;
  uVar13 = 0;
  if (((char)bVar9 < 0x38) && ((int)(char)bVar9 - 0x30U < 10)) {
    lVar4 = 0x35;
    if ((param_7 & 1) == 0) {
      lVar4 = 0x18;
    }
    uVar13 = 0;
    uVar2 = (uint)param_5;
    pbVar16 = pbVar15;
    if (uVar2 == 0) {
      do {
        pbVar15 = pbVar16 + 1;
        uVar13 = (uVar13 * 8 + (long)(char)uVar10) - 0x30;
        uVar12 = (long)uVar13 >> lVar4;
        if ((int)uVar12 != 0) goto LAB_018870e8;
        *param_2 = (long)pbVar15;
        if (param_3 == pbVar15) goto LAB_01887098;
        bVar9 = *pbVar15;
        uVar10 = (uint)(char)bVar9;
      } while (((int)uVar10 < 0x38) && (pbVar16 = pbVar15, uVar10 - 0x30 < 10));
    }
    else {
      do {
        uVar13 = (uVar13 * 8 + (long)(char)uVar10) - 0x30;
        uVar12 = (long)uVar13 >> lVar4;
        pbVar16 = pbVar15;
        if ((int)uVar12 != 0) goto LAB_018870e8;
        pbVar16 = pbVar15 + 1;
        *param_2 = (long)pbVar16;
        if (pbVar16 == param_3) goto LAB_01887098;
        pbVar19 = pbVar15 + 2;
        pbVar15 = pbVar16;
        if (pbVar19 == param_3) {
          bVar9 = *pbVar16;
        }
        else {
          if ((((int)(char)*pbVar16 == uVar2) && ((char)*pbVar19 < '8')) &&
             ((int)(char)*pbVar19 - 0x30U < 10)) {
            *param_2 = (long)pbVar19;
            pbVar15 = pbVar19;
          }
          if (pbVar15 == param_3) goto LAB_01887098;
          bVar9 = *pbVar15;
        }
        uVar10 = (uint)(char)bVar9;
      } while (((char)bVar9 < '8') && (uVar10 - 0x30 < 10));
    }
  }
  if ((pbVar15 != param_3) && ((param_6 & 1) == 0)) {
    uVar12 = FUN_0188732c((int)(char)bVar9);
    while ((uVar12 & 1) != 0) {
      pbVar15 = pbVar15 + 1;
      *param_2 = (long)pbVar15;
      if (param_3 == pbVar15) goto LAB_01887098;
      uVar12 = FUN_0188732c((long)(char)*pbVar15);
    }
    goto LAB_018870c0;
  }
LAB_01887098:
  bVar6 = uVar13 == 0;
  *param_8 = 0;
  goto LAB_018870a4;
LAB_01887004:
  *param_8 = 0;
  dVar8 = 0.0;
  dVar21 = -0.0;
LAB_01887018:
  if ((param_4 & 1) == 0) {
    dVar21 = dVar8;
  }
  uVar22 = 0;
  goto LAB_018870c0;
LAB_018870e8:
  uVar14 = 1;
  if (1 < (int)uVar12) {
    do {
      uVar11 = (uint)uVar12;
      uVar12 = uVar12 >> 1 & 0x7fffffff;
      uVar14 = (ulong)((int)uVar14 + 1);
    } while (3 < uVar11);
  }
  uVar11 = (uint)uVar14;
  if (param_5 != 0) {
    uVar18 = 1;
    uVar12 = uVar14;
    do {
      uVar17 = (uint)uVar12;
      pbVar15 = pbVar16 + 1;
      *param_2 = (long)pbVar15;
      pbVar19 = param_3;
      if (((char)uVar10 < 0x38) && ((int)(char)uVar10 - 0x30U < 10)) {
        if (pbVar15 == param_3) goto LAB_01887204;
        pbVar1 = pbVar16 + 2;
        pbVar16 = pbVar15;
        if (pbVar1 != param_3) {
          if ((((int)(char)*pbVar15 == uVar2) && ((char)*pbVar1 < '8')) &&
             ((int)(char)*pbVar1 - 0x30U < 10)) {
            *param_2 = (long)pbVar1;
            pbVar15 = pbVar1;
          }
          goto LAB_01887174;
        }
      }
      else {
LAB_01887174:
        pbVar16 = pbVar15;
        if (pbVar15 == param_3) goto LAB_01887204;
      }
      uVar10 = (uint)(char)*pbVar16;
      pbVar19 = pbVar16;
      if ((0x37 < (int)uVar10) || (9 < uVar10 - 0x30)) goto LAB_01887204;
      uVar18 = uVar18 & uVar10 == 0x30;
      uVar12 = (ulong)(uVar17 + 3);
    } while( true );
  }
  pbVar19 = pbVar16 + 1;
  uVar18 = 1;
  *param_2 = (long)pbVar19;
  uVar12 = uVar14;
  uVar17 = uVar11;
  while (pbVar19 != param_3) {
    uVar17 = (uint)uVar12;
    bVar9 = *pbVar19;
    if (('7' < (char)bVar9) || (9 < (int)(char)bVar9 - 0x30U)) break;
    pbVar19 = pbVar19 + 1;
    uVar17 = uVar17 + 3;
    uVar12 = (ulong)uVar17;
    uVar18 = uVar18 & (char)bVar9 == 0x30;
    *param_2 = (long)pbVar19;
  }
LAB_01887204:
  if ((pbVar19 != param_3) && ((param_6 & 1) == 0)) {
    do {
      uVar12 = FUN_0188732c((long)(char)*pbVar19);
      if ((uVar12 & 1) == 0) goto LAB_018870c0;
      pbVar19 = pbVar19 + 1;
      *param_2 = (long)pbVar19;
    } while (param_3 != pbVar19);
  }
  uVar10 = (uint)uVar13 & (-1 << (ulong)(uVar11 & 0x1f) ^ 0xffffffffU);
  uVar2 = 1 << (ulong)(uVar11 - 1 & 0x1f);
  uVar13 = (long)uVar13 >> (uVar14 & 0x3f);
  if ((int)uVar2 < (int)uVar10) {
    uVar13 = uVar13 + 1;
  }
  else if (uVar10 == uVar2) {
    uVar13 = uVar13 + ((ulong)((uint)uVar13 | uVar18 ^ 0xffffffff) & 1);
  }
  uVar12 = uVar13 >> lVar4 & 1;
  uVar13 = (long)uVar13 >> uVar12;
  bVar6 = uVar13 == 0;
  iVar7 = uVar17 + (int)uVar12;
  *param_8 = 0;
  if ((iVar7 != 0) && (uVar13 != 0)) {
    uVar12 = uVar13;
    if (uVar13 >> 0x35 == 0) {
      if (0x3cb < iVar7) goto LAB_018872b0;
LAB_018872c4:
      dVar8 = 0.0;
      if (iVar7 + 0x432 < 0 == SCARRY4(iVar7,0x432)) {
        uVar12 = uVar13 & 0x10000000000000;
        bVar6 = uVar12 == 0;
        if (iVar7 != -0x432) {
          do {
            if (uVar12 != 0) break;
            uVar12 = uVar13 & 0x8000000000000;
            bVar6 = uVar12 == 0;
            uVar13 = uVar13 << 1;
            bVar5 = SCARRY4(iVar7,0x430);
            iVar3 = iVar7 + 0x430;
            iVar7 = iVar7 + -1;
          } while (iVar3 < 0 == bVar5);
        }
        uVar12 = 0;
        if (!(bool)(bVar6 & iVar7 == -0x432)) {
          uVar12 = (ulong)(iVar7 + 0x433) << 0x34;
        }
        dVar8 = (double)(uVar12 | uVar13 & 0xfffffffffffff);
      }
    }
    else {
      do {
        uVar13 = uVar12 >> 1;
        uVar14 = uVar12 >> 0x36;
        iVar7 = iVar7 + 1;
        uVar12 = uVar13;
      } while (uVar14 != 0);
      if (iVar7 < 0x3cc) goto LAB_018872c4;
LAB_018872b0:
      dVar8 = INFINITY;
    }
    dVar21 = -dVar8;
    goto LAB_01887018;
  }
LAB_018870a4:
  if ((param_4 & 1) != 0) {
    if (bVar6) {
      dVar21 = -0.0;
      uVar22 = 0;
      goto LAB_018870c0;
    }
    uVar13 = -uVar13;
  }
  dVar21 = (double)(long)uVar13;
  uVar22 = 0;
LAB_018870c0:
  auVar20._8_8_ = uVar22;
  auVar20._0_8_ = dVar21;
  return auVar20;
}


// ==== 0188732c  FUN_0188732c  size=156

uint FUN_0188732c(int param_1)

{
  uint uVar1;
  
  if (param_1 < 0x80) {
    if (0x17 < param_1 - 9U) {
      return 0;
    }
    uVar1 = 0x80001fU >> (ulong)(param_1 - 9U & 0x1f) & 1;
  }
  else {
    uVar1 = 1;
    if (param_1 < 0x2000) {
      if (((param_1 != 0xa0) && (param_1 != 0x1680)) && (param_1 != 0x180e)) {
        return 0;
      }
    }
    else {
      switch(param_1) {
      case 0x2000:
      case 0x2001:
      case 0x2002:
      case 0x2003:
      case 0x2004:
      case 0x2005:
      case 0x2006:
      case 0x2007:
      case 0x2008:
      case 0x2009:
      case 0x200a:
      case 0x2028:
      case 0x2029:
      case 0x202f:
      case 0x205f:
        break;
      case 0x200b:
      case 0x200c:
      case 0x200d:
      case 0x200e:
      case 0x200f:
      case 0x2010:
      case 0x2011:
      case 0x2012:
      case 0x2013:
      case 0x2014:
      case 0x2015:
      case 0x2016:
      case 0x2017:
      case 0x2018:
      case 0x2019:
      case 0x201a:
      case 0x201b:
      case 0x201c:
      case 0x201d:
      case 0x201e:
      case 0x201f:
      case 0x2020:
      case 0x2021:
      case 0x2022:
      case 0x2023:
      case 0x2024:
      case 0x2025:
      case 0x2026:
      case 0x2027:
      case 0x202a:
      case 0x202b:
      case 0x202c:
      case 0x202d:
      case 0x202e:
      case 0x2030:
      case 0x2031:
      case 0x2032:
      case 0x2033:
      case 0x2034:
      case 0x2035:
      case 0x2036:
      case 0x2037:
      case 0x2038:
      case 0x2039:
      case 0x203a:
      case 0x203b:
      case 0x203c:
      case 0x203d:
      case 0x203e:
      case 0x203f:
      case 0x2040:
      case 0x2041:
      case 0x2042:
      case 0x2043:
      case 0x2044:
      case 0x2045:
      case 0x2046:
      case 0x2047:
      case 0x2048:
      case 0x2049:
      case 0x204a:
      case 0x204b:
      case 0x204c:
      case 0x204d:
      case 0x204e:
      case 0x204f:
      case 0x2050:
      case 0x2051:
      case 0x2052:
      case 0x2053:
      case 0x2054:
      case 0x2055:
      case 0x2056:
      case 0x2057:
      case 0x2058:
      case 0x2059:
      case 0x205a:
      case 0x205b:
      case 0x205c:
      case 0x205d:
      case 0x205e:
        return 0;
      default:
        if ((param_1 != 0x3000) && (param_1 != 0xfeff)) {
          return 0;
        }
      }
    }
  }
  return uVar1;
}


// ==== 018873c8  FUN_018873c8  size=1668

void FUN_018873c8(double param_1,uint param_2,int param_3,undefined1 *param_4,undefined8 param_5,
                 int *param_6,uint *param_7)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  float fVar12;
  undefined1 auStack_8c0 [536];
  undefined1 auStack_6a8 [536];
  undefined1 auStack_490 [536];
  undefined1 auStack_278 [536];
  
  puVar8 = auStack_8c0;
  if (param_2 == 1) {
    fVar12 = (float)param_1;
    uVar11 = (uint)fVar12 & 0x7fffff;
    bVar2 = uVar11 == 0;
    bVar3 = ((uint)fVar12 & 0x7f800000) != 0;
    if (bVar3) {
      uVar11 = uVar11 | 0x800000;
    }
    uVar10 = (ulong)uVar11;
    iVar5 = -0x95;
    if (bVar3) {
      iVar5 = ((uint)fVar12 >> 0x17 & 0xff) - 0x96;
    }
    bVar3 = ((uint)fVar12 & 0x7f000000) == 0;
  }
  else {
    uVar10 = (ulong)param_1 & 0xfffffffffffff;
    bVar2 = uVar10 == 0;
    bVar3 = ((ulong)param_1 & 0x7ff0000000000000) != 0;
    if (bVar3) {
      uVar10 = uVar10 | 0x10000000000000;
    }
    iVar5 = -0x432;
    if (bVar3) {
      iVar5 = ((uint)((ulong)param_1 >> 0x34) & 0x7ff) - 0x433;
    }
    bVar3 = ((ulong)param_1 & 0x7fe0000000000000) == 0;
  }
  iVar1 = (iVar5 - (int)LZCOUNT(uVar10 & 0xfffffffffffff)) + 0xb;
  if ((uVar10 & 0x10000000000000) != 0) {
    iVar1 = iVar5;
  }
  uVar11 = (uint)(DAT_00418a20 + DAT_00418c38 * (double)(iVar1 + 0x34));
  if ((param_2 == 2) && (param_3 < (int)~uVar11)) {
    *param_4 = 0;
    *param_6 = 0;
    *param_7 = -param_3;
    return;
  }
  FUN_01887b5c(auStack_278);
  FUN_01887b5c(auStack_490);
  FUN_01887b5c(auStack_6a8);
  FUN_01887b5c(auStack_8c0);
  if (iVar5 < 0) {
    if ((int)uVar11 < 0) {
      FUN_01888d14(auStack_278,10,-uVar11);
      if (param_2 < 2) {
        FUN_01887cc0(auStack_8c0,auStack_278);
        FUN_01887cc0(auStack_6a8,auStack_278);
        FUN_01888980(auStack_278,uVar10);
        FUN_01887bd4(auStack_490,1);
        FUN_01888808(auStack_490,-iVar5);
        FUN_01888808(auStack_278,1);
        puVar7 = auStack_490;
        iVar5 = 1;
        goto LAB_01887564;
      }
      FUN_01888980(auStack_278,uVar10);
      FUN_01887bd4(auStack_490,1);
      iVar5 = -iVar5;
      puVar8 = auStack_490;
LAB_01887694:
      FUN_01888808(puVar8,iVar5);
    }
    else {
      FUN_01887c24(auStack_278,uVar10);
      FUN_01888d14(auStack_490,10,uVar11);
      FUN_01888808(auStack_490,-iVar5);
      if (param_2 < 2) {
        FUN_01888808(auStack_490,1);
        FUN_01888808(auStack_278,1);
        FUN_01887bd4(auStack_8c0,1);
        FUN_01887bd4(auStack_6a8,1);
        goto LAB_018875d0;
      }
    }
  }
  else {
    FUN_01887c24(auStack_278,uVar10);
    FUN_01888808(auStack_278,iVar5);
    FUN_01888d14(auStack_490,10,uVar11);
    if (param_2 < 2) {
      FUN_01888808(auStack_490,1);
      FUN_01888808(auStack_278,1);
      FUN_01887bd4(auStack_8c0,1);
      FUN_01888808(auStack_8c0,iVar5);
      FUN_01887bd4(auStack_6a8,1);
      puVar7 = auStack_6a8;
LAB_01887564:
      FUN_01888808(puVar7,iVar5);
LAB_018875d0:
      if (param_2 < 2 && (bool)(bVar2 & !bVar3)) {
        FUN_01888808(auStack_490,1);
        FUN_01888808(auStack_278,1);
        iVar5 = 1;
        goto LAB_01887694;
      }
    }
  }
  iVar5 = FUN_01889610(auStack_278,auStack_8c0,auStack_490);
  if ((uVar10 & 1) == 0) {
    if (-1 < iVar5) goto LAB_01887700;
LAB_018876b0:
    *param_7 = uVar11;
    FUN_018888b8(auStack_278,10);
    iVar5 = FUN_01889550(auStack_6a8,auStack_8c0);
    FUN_018888b8(auStack_6a8,10);
    if (iVar5 == 0) {
      FUN_01887cc0(auStack_8c0,auStack_6a8);
    }
    else {
      FUN_018888b8(auStack_8c0,10);
    }
  }
  else {
    if (iVar5 < 1) goto LAB_018876b0;
LAB_01887700:
    *param_7 = uVar11 + 1;
  }
  if (param_2 < 2) {
    iVar5 = FUN_01889550(auStack_6a8,auStack_8c0);
    puVar8 = auStack_6a8;
    if (iVar5 != 0) {
      puVar8 = auStack_8c0;
    }
    *param_6 = 0;
    if ((uVar10 & 1) == 0) {
      if (iVar5 == 0) {
        while( true ) {
          cVar4 = FUN_01889148(auStack_278,auStack_490);
          iVar5 = *param_6;
          *param_6 = iVar5 + 1;
          param_4[iVar5] = cVar4 + '0';
          iVar5 = FUN_01889550(auStack_278,auStack_6a8);
          uVar6 = FUN_01889610(auStack_278,puVar8,auStack_490);
          uVar9 = (uint)(iVar5 < 1);
          uVar11 = ~uVar6 >> 0x1f;
          if ((iVar5 < 1) || (-1 < (int)uVar6)) break;
          FUN_018888b8(auStack_278,10);
          FUN_018888b8(auStack_6a8,10);
        }
      }
      else {
        while( true ) {
          cVar4 = FUN_01889148(auStack_278,auStack_490);
          iVar5 = *param_6;
          *param_6 = iVar5 + 1;
          param_4[iVar5] = cVar4 + '0';
          iVar5 = FUN_01889550(auStack_278,auStack_6a8);
          uVar6 = FUN_01889610(auStack_278,puVar8,auStack_490);
          uVar9 = (uint)(iVar5 < 1);
          uVar11 = ~uVar6 >> 0x1f;
          if ((iVar5 < 1) || (-1 < (int)uVar6)) break;
          FUN_018888b8(auStack_278,10);
          FUN_018888b8(auStack_6a8,10);
          FUN_018888b8(puVar8,10);
        }
      }
    }
    else if (iVar5 == 0) {
      while( true ) {
        cVar4 = FUN_01889148(auStack_278,auStack_490);
        iVar5 = *param_6;
        *param_6 = iVar5 + 1;
        param_4[iVar5] = cVar4 + '0';
        uVar10 = FUN_01889550(auStack_278,auStack_6a8);
        uVar9 = (uint)(uVar10 >> 0x1f) & 1;
        iVar5 = FUN_01889610(auStack_278,auStack_6a8,auStack_490);
        uVar11 = (uint)(0 < iVar5);
        if (((int)uVar10 < 0) || (0 < iVar5)) break;
        FUN_018888b8(auStack_278,10);
        FUN_018888b8(auStack_6a8,10);
      }
    }
    else {
      while( true ) {
        cVar4 = FUN_01889148(auStack_278,auStack_490);
        iVar5 = *param_6;
        *param_6 = iVar5 + 1;
        param_4[iVar5] = cVar4 + '0';
        uVar10 = FUN_01889550(auStack_278,auStack_6a8);
        uVar9 = (uint)(uVar10 >> 0x1f) & 1;
        iVar5 = FUN_01889610(auStack_278,puVar8,auStack_490);
        uVar11 = (uint)(0 < iVar5);
        if (((int)uVar10 < 0) || (0 < iVar5)) break;
        FUN_018888b8(auStack_278,10);
        FUN_018888b8(auStack_6a8,10);
        FUN_018888b8(puVar8,10);
      }
    }
    if ((uVar9 == 0) || (uVar11 == 0)) {
      if (uVar9 == 0) {
        param_4[(long)*param_6 + -1] = param_4[(long)*param_6 + -1] + '\x01';
      }
    }
    else {
      iVar5 = FUN_01889610(auStack_278,auStack_278,auStack_490);
      if (-1 < iVar5) {
        if ((iVar5 != 0) || ((param_4[(long)*param_6 + -1] & 1) != 0)) {
          param_4[(long)*param_6 + -1] = param_4[(long)*param_6 + -1] + 1;
        }
      }
    }
    goto LAB_01887a20;
  }
  if (param_2 == 2) {
    iVar5 = -*param_7;
    if (param_3 < iVar5) {
      *param_7 = -param_3;
    }
    else {
      if (iVar5 != param_3) {
        param_3 = *param_7 + param_3;
        goto LAB_01887a0c;
      }
      FUN_018888b8(auStack_490,10);
      iVar5 = FUN_01889610(auStack_278,auStack_278,auStack_490);
      if (-1 < iVar5) {
        *param_4 = 0x31;
        *param_6 = 1;
        *param_7 = *param_7 + 1;
        goto LAB_01887a20;
      }
    }
    *param_6 = 0;
  }
  else {
    if (param_2 != 3) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
LAB_01887a0c:
    FUN_01887a4c(param_3,param_7,auStack_278,auStack_490,param_4,param_5,param_6);
  }
LAB_01887a20:
  param_4[*param_6] = 0;
  return;
}


// ==== 01887a4c  FUN_01887a4c  size=272

void FUN_01887a4c(uint param_1,int *param_2,undefined8 param_3,undefined8 param_4,char *param_5,
                 undefined8 param_6,uint *param_7)

{
  uint uVar1;
  char cVar2;
  byte extraout_var;
  char *pcVar3;
  ulong uVar4;
  
  if (1 < (int)param_1) {
    uVar4 = (ulong)(param_1 - 1);
    pcVar3 = param_5;
    do {
      cVar2 = FUN_01889148(param_3,param_4);
      *pcVar3 = cVar2 + '0';
      FUN_018888b8(param_3,10);
      uVar4 = uVar4 - 1;
      pcVar3 = pcVar3 + 1;
    } while (uVar4 != 0);
  }
  cVar2 = FUN_01889148(param_3,param_4);
  FUN_01889610(param_3,param_3,param_4);
  param_5[(int)(param_1 - 1)] = (cVar2 - ((char)~extraout_var >> 7)) + '0';
  if (1 < (int)param_1) {
    uVar4 = (ulong)param_1;
    pcVar3 = param_5 + (int)(param_1 - 2);
    do {
      uVar1 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar1;
      if (param_5[uVar4] != ':') break;
      param_5[uVar4] = '0';
      *pcVar3 = *pcVar3 + '\x01';
      pcVar3 = pcVar3 + -1;
    } while (1 < (int)uVar1);
  }
  if (*param_5 == ':') {
    *param_5 = '1';
    *param_2 = *param_2 + 1;
  }
  *param_7 = param_1;
  return;
}


// ==== 01887b5c  FUN_01887b5c  size=120

void FUN_01887b5c(undefined8 *param_1)

{
  long lVar1;
  
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 0x41) = 0x80;
  lVar1 = 4;
  param_1[0x40] = param_1;
  param_1[0x42] = 0;
  *(undefined4 *)param_1 = 0;
  do {
    *(undefined4 *)(param_1[0x40] + lVar1) = 0;
    lVar1 = lVar1 + 4;
  } while (lVar1 != 0x200);
  return;
}


// ==== 01887bd4  FUN_01887bd4  size=80

void FUN_01887bd4(long param_1,ushort param_2)

{
  long lVar1;
  
  if (0 < *(int *)(param_1 + 0x210)) {
    lVar1 = 0;
    do {
      *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar1 * 4) = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(param_1 + 0x210));
  }
  *(undefined8 *)(param_1 + 0x210) = 0;
  if (param_2 != 0) {
    **(uint **)(param_1 + 0x200) = (uint)param_2;
    *(undefined4 *)(param_1 + 0x210) = 1;
  }
  return;
}


// ==== 01887c24  FUN_01887c24  size=156

void FUN_01887c24(long param_1,ulong param_2)

{
  long lVar1;
  int *piVar2;
  
  if (0 < *(int *)(param_1 + 0x210)) {
    lVar1 = 0;
    do {
      *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar1 * 4) = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(param_1 + 0x210));
  }
  *(undefined8 *)(param_1 + 0x210) = 0;
  if (param_2 != 0) {
    **(uint **)(param_1 + 0x200) = (uint)param_2 & 0xfffffff;
    *(uint *)(*(long *)(param_1 + 0x200) + 4) = (uint)(param_2 >> 0x1c) & 0xfffffff;
    *(uint *)(*(long *)(param_1 + 0x200) + 8) = (uint)(param_2 >> 0x38);
    piVar2 = *(int **)(param_1 + 0x200);
    *(undefined4 *)(param_1 + 0x210) = 3;
    if (((piVar2[2] == 0) && (*(undefined4 *)(param_1 + 0x210) = 2, piVar2[1] == 0)) &&
       (*(undefined4 *)(param_1 + 0x210) = 1, *piVar2 == 0)) {
      *(undefined8 *)(param_1 + 0x210) = 0;
      return;
    }
  }
  return;
}


// ==== 01887cc0  FUN_01887cc0  size=116

void FUN_01887cc0(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_2 + 0x214);
  iVar1 = *(int *)(param_2 + 0x210);
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      lVar3 = lVar2 * 4;
      lVar2 = lVar2 + 1;
      *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar3) =
           *(undefined4 *)(*(long *)(param_2 + 0x200) + lVar3);
      iVar1 = *(int *)(param_2 + 0x210);
    } while (lVar2 < iVar1);
  }
  if (iVar1 < *(int *)(param_1 + 0x210)) {
    lVar2 = (long)iVar1;
    do {
      *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar2 * 4) = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(param_1 + 0x210));
    iVar1 = *(int *)(param_2 + 0x210);
  }
  *(int *)(param_1 + 0x210) = iVar1;
  return;
}


// ==== 01887d34  FUN_01887d34  size=1152

/* WARNING: Removing unreachable block (ram,0x01887f48) */
/* WARNING: Removing unreachable block (ram,0x01887f4c) */
/* WARNING: Removing unreachable block (ram,0x018880c8) */
/* WARNING: Removing unreachable block (ram,0x018880cc) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffd88 : 0x01887fb4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_01887d34(long param_1,long param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined4 local_70;
  undefined8 local_68;
  
  if (0 < *(int *)(param_1 + 0x210)) {
    lVar4 = 0;
    do {
      *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar4 * 4) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(param_1 + 0x210));
  }
  *(undefined8 *)(param_1 + 0x210) = 0;
  if (param_3 < 0x13) {
    lVar4 = 0;
    if (0 < param_3) goto LAB_01887fec;
  }
  else {
    lVar4 = 0;
    iVar7 = param_3;
    do {
      pcVar2 = (char *)(param_2 + lVar4);
      uVar8 = (long)pcVar2[0x12] +
              ((long)pcVar2[0x11] +
              ((long)pcVar2[0x10] +
              ((long)pcVar2[0xf] +
              ((long)pcVar2[0xe] +
              ((long)pcVar2[0xd] +
              ((long)pcVar2[0xc] +
              ((long)pcVar2[0xb] +
              ((long)pcVar2[10] +
              ((long)pcVar2[9] +
              ((long)pcVar2[8] +
              ((long)pcVar2[7] +
              ((long)pcVar2[6] +
              ((long)pcVar2[5] +
              ((long)pcVar2[4] +
              ((long)pcVar2[3] +
              ((long)pcVar2[2] + ((long)pcVar2[1] + (long)*pcVar2 * 10) * 10) * 10) * 10) * 10) * 10
              ) * 10) * 10) * 10) * 10) * 10) * 10) * 10) * 10) * 10) * 10) * 10) * 10 +
              0x1bd9efe7cb2aaab0;
      param_3 = iVar7 + -0x13;
      FUN_018881b4(param_1,0x13);
      if (uVar8 != 0) {
        local_80 = 0;
        uStack_98 = 0;
        local_a0 = 0;
        uStack_88 = 0;
        uStack_90 = 0;
        uStack_b8 = 0;
        local_c0 = 0;
        uStack_a8 = 0;
        uStack_b0 = 0;
        uStack_d8 = 0;
        local_e0 = 0;
        uStack_c8 = 0;
        uStack_d0 = 0;
        uStack_f8 = 0;
        local_100 = 0;
        uStack_e8 = 0;
        uStack_f0 = 0;
        uStack_118 = 0;
        local_120 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        uStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        uStack_130 = 0;
        uStack_158 = 0;
        local_160 = 0;
        uStack_148 = 0;
        uStack_150 = 0;
        uStack_178 = 0;
        local_180 = 0;
        uStack_168 = 0;
        local_170 = 0;
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_188 = 0;
        local_190 = 0;
        uStack_1b8 = 0;
        local_1c0 = 0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        uStack_1d8 = 0;
        local_1e0 = 0;
        uStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1f8 = 0;
        local_200 = 0;
        uStack_1e8 = 0;
        local_1f0 = 0;
        uStack_218 = 0;
        local_220 = 0;
        uStack_208 = 0;
        local_210 = 0;
        uStack_238 = 0;
        local_240 = 0;
        uStack_228 = 0;
        local_230 = 0;
        uStack_258 = 0;
        local_260 = 0;
        uStack_248 = 0;
        local_250 = 0;
        uStack_268 = 0;
        local_70 = 0x80;
        lVar5 = 0xc;
        local_278 = 0;
        local_270 = 0;
        do {
          *(undefined4 *)((long)&local_278 + lVar5) = 0;
          lVar5 = lVar5 + 4;
        } while (lVar5 != 0x200);
                    /* WARNING: Ignoring partial resolution of indirect */
        local_278._0_4_ = (uint)uVar8 & 0xfffffff;
        uVar6 = (uint)(uVar8 >> 0x1c);
                    /* WARNING: Ignoring partial resolution of indirect */
        local_278._4_4_ = uVar6 & 0xfffffff;
        uVar3 = local_278;
        local_278 = CONCAT44(uVar6,(uint)uVar8) & 0xfffffff0fffffff;
        uVar6 = (uint)(byte)(uVar8 >> 0x38);
                    /* WARNING: Ignoring partial resolution of indirect */
        local_270._0_4_ = uVar6;
        local_68 = 3;
        if (uVar6 == 0) {
          local_68 = 2;
          if (local_278._4_4_ == 0) {
            local_68 = 1;
            if ((uint)local_278 == 0) {
              local_68 = 0;
            }
          }
        }
        local_278 = uVar3;
        local_78 = &local_278;
        FUN_01888528(param_1,&local_278);
      }
      lVar4 = lVar4 + 0x13;
      bVar1 = 0x25 < iVar7;
      iVar7 = param_3;
    } while (bVar1);
    if (0 < param_3) {
LAB_01887fec:
      uVar8 = 0;
      lVar5 = (long)(int)lVar4;
      do {
        pcVar2 = (char *)(param_2 + lVar5);
        lVar5 = lVar5 + 1;
        uVar8 = ((long)*pcVar2 + uVar8 * 10) - 0x30;
      } while (lVar5 < param_3 + (int)lVar4);
      FUN_018881b4(param_1,param_3);
      if (uVar8 != 0) {
        local_78 = &local_278;
        uStack_178 = 0;
        local_180 = 0;
        uStack_188 = 0;
        local_190 = 0;
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        uStack_1b8 = 0;
        local_1c0 = 0;
        uStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1d8 = 0;
        local_1e0 = 0;
        uStack_1e8 = 0;
        local_1f0 = 0;
        local_80 = 0;
        uStack_98 = 0;
        local_a0 = 0;
        uStack_88 = 0;
        uStack_90 = 0;
        uStack_b8 = 0;
        local_c0 = 0;
        uStack_a8 = 0;
        uStack_b0 = 0;
        uStack_d8 = 0;
        local_e0 = 0;
        uStack_c8 = 0;
        uStack_d0 = 0;
        uStack_f8 = 0;
        local_100 = 0;
        uStack_e8 = 0;
        uStack_f0 = 0;
        uStack_118 = 0;
        local_120 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        uStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        uStack_130 = 0;
        uStack_158 = 0;
        local_160 = 0;
        uStack_148 = 0;
        uStack_150 = 0;
        uStack_168 = 0;
        local_170 = 0;
        lVar4 = 0xc;
        uStack_208 = 0;
        local_210 = 0;
        uStack_1f8 = 0;
        local_200 = 0;
        uStack_228 = 0;
        local_230 = 0;
        uStack_218 = 0;
        local_220 = 0;
        uStack_248 = 0;
        local_250 = 0;
        uStack_238 = 0;
        local_240 = 0;
        uStack_268 = 0;
        uStack_258 = 0;
        local_260 = 0;
        local_70 = 0x80;
        local_278 = 0;
        local_270 = 0;
        do {
          *(undefined4 *)((long)local_78 + lVar4) = 0;
          lVar4 = lVar4 + 4;
        } while (lVar4 != 0x200);
                    /* WARNING: Ignoring partial resolution of indirect */
        local_278._0_4_ = (uint)uVar8 & 0xfffffff;
        uVar6 = (uint)(uVar8 >> 0x1c);
                    /* WARNING: Ignoring partial resolution of indirect */
        local_278._4_4_ = uVar6 & 0xfffffff;
        uVar3 = local_278;
        local_278 = CONCAT44(uVar6,(uint)uVar8) & 0xfffffff0fffffff;
        uVar6 = (uint)(byte)(uVar8 >> 0x38);
                    /* WARNING: Ignoring partial resolution of indirect */
        local_270._0_4_ = uVar6;
        local_68 = 3;
        if (uVar6 == 0) {
          local_68 = 2;
          if (local_278._4_4_ == 0) {
            local_68 = 1;
            if ((uint)local_278 == 0) {
              local_68 = 0;
            }
          }
        }
        local_278 = uVar3;
        FUN_01888528(param_1,&local_278);
      }
      goto LAB_01888154;
    }
  }
  FUN_018881b4(param_1,param_3);
LAB_01888154:
  uVar6 = *(uint *)(param_1 + 0x210);
  if ((int)uVar6 < 1) {
    if (uVar6 != 0) {
      return;
    }
  }
  else {
    uVar8 = (ulong)uVar6;
    do {
      if (*(int *)(*(long *)(param_1 + 0x200) + -4 + uVar8 * 4) != 0) {
        return;
      }
      *(int *)(param_1 + 0x210) = (int)uVar8 + -1;
      bVar1 = 1 < (long)uVar8;
      uVar8 = uVar8 - 1;
    } while (bVar1);
  }
  *(undefined4 *)(param_1 + 0x214) = 0;
  return;
}


// ==== 018881b4  FUN_018881b4  size=884

void FUN_018881b4(long param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  
  if (param_2 == 0) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x210);
  uVar4 = (ulong)uVar3;
  if (uVar3 == 0) {
    return;
  }
  iVar5 = param_2;
  if (param_2 < 0x1b) {
LAB_01888280:
    uVar3 = (uint)uVar4;
  }
  else {
    iVar7 = param_2;
    if (0 < (int)uVar3) {
      do {
        if (0 < (int)uVar4) {
          lVar8 = 0;
          uVar6 = 0;
          do {
            lVar9 = lVar8 * 4;
            lVar8 = lVar8 + 1;
            uVar10 = (ulong)*(uint *)(*(long *)(param_1 + 0x200) + lVar9);
            uVar11 = (uVar6 & 0xfffffff) + uVar10 * 0xfa10079d;
            *(uint *)(*(long *)(param_1 + 0x200) + lVar9) = (uint)uVar11 & 0xfffffff;
            uVar4 = (ulong)*(int *)(param_1 + 0x210);
            uVar6 = uVar10 * 0x6765c7930 + (uVar6 >> 0x1c) + (uVar11 >> 0x1c);
          } while (lVar8 < (long)uVar4);
          for (; uVar6 != 0; uVar6 = uVar6 >> 0x1c) {
            if (0x7f < (int)uVar4) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            *(uint *)(*(long *)(param_1 + 0x200) + (long)(int)uVar4 * 4) = (uint)uVar6 & 0xfffffff;
            uVar3 = *(int *)(param_1 + 0x210) + 1;
            uVar4 = (ulong)uVar3;
            *(uint *)(param_1 + 0x210) = uVar3;
          }
        }
        iVar5 = iVar7 + -0x1b;
        bVar1 = 0x35 < iVar7;
        iVar7 = iVar5;
      } while (bVar1);
      goto LAB_01888280;
    }
    if (0x34 < param_2) {
      iVar5 = 0x35;
    }
    iVar5 = param_2 + (((param_2 - iVar5) + 0x1aU) / 0x1b) * -0x1b + -0x1b;
  }
  if (0xc < iVar5) {
    uVar3 = (uint)uVar4;
    if ((int)uVar3 < 1) {
      iVar7 = iVar5;
      if (0x18 < iVar5) {
        iVar7 = 0x19;
      }
      iVar7 = iVar5 + (((iVar5 - iVar7) + 0xcU) / 0xd) * -0xd;
      iVar5 = iVar7 + -0xd;
      uVar2 = iVar7 - 0xe;
      goto joined_r0x01888470;
    }
    do {
      if (0 < (int)uVar4) {
        lVar8 = 0;
        uVar6 = 0;
        do {
          lVar9 = lVar8 * 4;
          lVar8 = lVar8 + 1;
          uVar6 = uVar6 + (ulong)*(uint *)(*(long *)(param_1 + 0x200) + lVar9) * 0x48c27395;
          *(uint *)(*(long *)(param_1 + 0x200) + lVar9) = (uint)uVar6 & 0xfffffff;
          uVar4 = (ulong)*(int *)(param_1 + 0x210);
          uVar6 = uVar6 >> 0x1c;
        } while (lVar8 < (long)uVar4);
        for (; uVar6 != 0; uVar6 = uVar6 >> 0x1c) {
          if (0x7f < (int)uVar4) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          *(uint *)(*(long *)(param_1 + 0x200) + (long)(int)uVar4 * 4) = (uint)uVar6 & 0xfffffff;
          uVar3 = *(int *)(param_1 + 0x210) + 1;
          uVar4 = (ulong)uVar3;
          *(uint *)(param_1 + 0x210) = uVar3;
        }
      }
      uVar3 = (uint)uVar4;
      iVar7 = iVar5 + -0xd;
      bVar1 = 0x19 < iVar5;
      iVar5 = iVar7;
    } while (bVar1);
  }
  uVar2 = iVar5 - 1;
joined_r0x01888470:
  if (0 < iVar5) {
    uVar2 = *(uint *)(&DAT_004361b8 + (ulong)uVar2 * 4);
    if (uVar2 != 1) {
      if (uVar2 == 0) {
        if (0 < (int)uVar3) {
          lVar8 = 0;
          do {
            *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar8 * 4) = 0;
            lVar8 = lVar8 + 1;
          } while (lVar8 < *(int *)(param_1 + 0x210));
        }
        *(undefined8 *)(param_1 + 0x210) = 0;
        return;
      }
      if (0 < (int)uVar3) {
        lVar8 = 0;
        uVar4 = 0;
        do {
          lVar9 = lVar8 * 4;
          lVar8 = lVar8 + 1;
          uVar4 = uVar4 + (ulong)*(uint *)(*(long *)(param_1 + 0x200) + lVar9) * (ulong)uVar2;
          *(uint *)(*(long *)(param_1 + 0x200) + lVar9) = (uint)uVar4 & 0xfffffff;
          uVar3 = *(uint *)(param_1 + 0x210);
          uVar4 = uVar4 >> 0x1c;
        } while (lVar8 < (int)uVar3);
        for (; uVar4 != 0; uVar4 = uVar4 >> 0x1c) {
          if (0x7f < (int)uVar3) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          *(uint *)(*(long *)(param_1 + 0x200) + (long)(int)uVar3 * 4) = (uint)uVar4 & 0xfffffff;
          uVar3 = *(int *)(param_1 + 0x210) + 1;
          *(uint *)(param_1 + 0x210) = uVar3;
        }
      }
    }
  }
  if (uVar3 != 0) {
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + param_2 / 0x1c;
    if (0x7f < (int)uVar3) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < (int)uVar3) {
      lVar8 = 0;
      uVar3 = 0;
      do {
        lVar9 = lVar8 * 4;
        lVar8 = lVar8 + 1;
        uVar2 = *(uint *)(*(long *)(param_1 + 0x200) + lVar9);
        *(uint *)(*(long *)(param_1 + 0x200) + lVar9) =
             (uVar2 << (ulong)(param_2 % 0x1c & 0x1f)) + uVar3 & 0xfffffff;
        uVar3 = uVar2 >> (ulong)(0x1cU - param_2 % 0x1c & 0x1f);
      } while (lVar8 < *(int *)(param_1 + 0x210));
      if (uVar3 != 0) {
        *(uint *)(*(long *)(param_1 + 0x200) + (long)*(int *)(param_1 + 0x210) * 4) = uVar3;
        *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + 1;
      }
    }
  }
  return;
}


// ==== 01888528  FUN_01888528  size=372

void FUN_01888528(long param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  
  iVar7 = *(int *)(param_1 + 0x214);
  iVar9 = *(int *)(param_2 + 0x214);
  uVar5 = iVar7 - iVar9;
  if (uVar5 == 0 || iVar7 < iVar9) {
    iVar10 = *(int *)(param_1 + 0x210);
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x210);
    if (0x80 < (int)(uVar8 + uVar5)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < (int)uVar8) {
      uVar6 = (ulong)uVar8;
      do {
        lVar11 = (uVar6 - 1) * 4;
        *(undefined4 *)
         (*(long *)(param_1 + 0x200) +
          (-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2) + lVar11) =
             *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar11);
        bVar1 = 1 < (long)uVar6;
        uVar6 = uVar6 - 1;
      } while (bVar1);
    }
    if (0 < (int)uVar5) {
      lVar11 = 0;
      do {
        *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar11) = 0;
        lVar11 = lVar11 + 4;
      } while ((ulong)uVar5 * 4 - lVar11 != 0);
    }
    iVar10 = *(int *)(param_1 + 0x210) + uVar5;
    iVar7 = *(int *)(param_1 + 0x214) - uVar5;
    *(int *)(param_1 + 0x210) = iVar10;
    *(int *)(param_1 + 0x214) = iVar7;
    iVar9 = *(int *)(param_2 + 0x214);
  }
  iVar2 = iVar9 + *(int *)(param_2 + 0x210);
  if (iVar2 <= iVar7 + iVar10) {
    iVar2 = iVar7 + iVar10;
  }
  if (0x80 < (iVar2 - iVar7) + 1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar5 = iVar9 - iVar7;
  if (0 < *(int *)(param_2 + 0x210)) {
    lVar11 = 0;
    uVar8 = 0;
    do {
      lVar12 = lVar11 * 4;
      lVar11 = lVar11 + 1;
      lVar4 = *(long *)(param_1 + 0x200) +
              (-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2);
      uVar8 = *(int *)(lVar4 + lVar12) + uVar8 + *(int *)(*(long *)(param_2 + 0x200) + lVar12);
      *(uint *)(lVar4 + lVar12) = uVar8 & 0xfffffff;
      uVar8 = uVar8 >> 0x1c;
    } while (lVar11 < *(int *)(param_2 + 0x210));
    uVar6 = lVar11 + (ulong)uVar5;
    uVar5 = (uint)uVar6;
    if (uVar8 != 0) {
      lVar11 = (long)(int)uVar5 << 2;
      do {
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar5;
        uVar3 = *(int *)(*(long *)(param_1 + 0x200) + lVar11) + uVar8;
        uVar8 = uVar3 >> 0x1c;
        *(uint *)(*(long *)(param_1 + 0x200) + lVar11) = uVar3 & 0xfffffff;
        lVar11 = lVar11 + 4;
      } while (uVar8 != 0);
    }
  }
  uVar8 = *(uint *)(param_1 + 0x210);
  if ((int)*(uint *)(param_1 + 0x210) <= (int)uVar5) {
    uVar8 = uVar5;
  }
  *(uint *)(param_1 + 0x210) = uVar8;
  return;
}


// ==== 0188869c  FUN_0188869c  size=364

void FUN_0188869c(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  
  iVar5 = *(int *)(param_1 + 0x214);
  iVar8 = *(int *)(param_2 + 0x214);
  uVar4 = iVar5 - iVar8;
  if (uVar4 != 0 && iVar8 <= iVar5) {
    uVar3 = *(uint *)(param_1 + 0x210);
    if (0x80 < (int)(uVar3 + uVar4)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < (int)uVar3) {
      uVar10 = (ulong)uVar3;
      do {
        lVar9 = (uVar10 - 1) * 4;
        *(undefined4 *)
         (*(long *)(param_1 + 0x200) +
          (-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2) + lVar9) =
             *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar9);
        bVar1 = 1 < (long)uVar10;
        uVar10 = uVar10 - 1;
      } while (bVar1);
    }
    if (0 < (int)uVar4) {
      lVar9 = 0;
      do {
        *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar9) = 0;
        lVar9 = lVar9 + 4;
      } while ((ulong)uVar4 * 4 - lVar9 != 0);
    }
    iVar5 = *(int *)(param_1 + 0x214) - uVar4;
    *(uint *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + uVar4;
    *(int *)(param_1 + 0x214) = iVar5;
    iVar8 = *(int *)(param_2 + 0x214);
  }
  if (0 < *(int *)(param_2 + 0x210)) {
    lVar9 = 0;
    iVar6 = 0;
    do {
      uVar4 = (iVar8 - iVar5) + (int)lVar9;
      uVar10 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
      lVar2 = lVar9 * 4;
      lVar9 = lVar9 + 1;
      uVar4 = (*(int *)(*(long *)(param_1 + 0x200) + uVar10) -
              *(int *)(*(long *)(param_2 + 0x200) + lVar2)) + iVar6;
      *(uint *)(*(long *)(param_1 + 0x200) + uVar10) = uVar4 & 0xfffffff;
      iVar6 = (int)uVar4 >> 0x1f;
    } while (lVar9 < *(int *)(param_2 + 0x210));
    if ((int)uVar4 < 0) {
      uVar10 = (ulong)(uint)(iVar8 - iVar5) + lVar9;
      do {
        uVar7 = -(uVar10 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar10 & 0xffffffff) << 2;
        uVar10 = (ulong)((int)uVar10 + 1);
        uVar4 = *(int *)(*(long *)(param_1 + 0x200) + uVar7) - 1;
        *(uint *)(*(long *)(param_1 + 0x200) + uVar7) = uVar4 & 0xfffffff;
      } while ((int)uVar4 < 0);
    }
  }
  uVar4 = *(uint *)(param_1 + 0x210);
  if ((int)uVar4 < 1) {
    if (uVar4 != 0) {
      return;
    }
  }
  else {
    uVar10 = (ulong)uVar4;
    do {
      if (*(int *)(*(long *)(param_1 + 0x200) + -4 + uVar10 * 4) != 0) {
        return;
      }
      *(int *)(param_1 + 0x210) = (int)uVar10 + -1;
      bVar1 = 1 < (long)uVar10;
      uVar10 = uVar10 - 1;
    } while (bVar1);
  }
  *(undefined4 *)(param_1 + 0x214) = 0;
  return;
}


// ==== 01888808  FUN_01888808  size=176

void FUN_01888808(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  
  iVar1 = *(int *)(param_1 + 0x210);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + param_2 / 0x1c;
    if (0x7f < iVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < iVar1) {
      lVar3 = 0;
      uVar4 = 0;
      do {
        lVar5 = lVar3 * 4;
        lVar3 = lVar3 + 1;
        uVar2 = *(uint *)(*(long *)(param_1 + 0x200) + lVar5);
        *(uint *)(*(long *)(param_1 + 0x200) + lVar5) =
             (uVar2 << (ulong)(param_2 % 0x1c & 0x1f)) + uVar4 & 0xfffffff;
        uVar4 = uVar2 >> (ulong)(0x1cU - param_2 % 0x1c & 0x1f);
      } while (lVar3 < *(int *)(param_1 + 0x210));
      if (uVar4 != 0) {
        *(uint *)(*(long *)(param_1 + 0x200) + (long)*(int *)(param_1 + 0x210) * 4) = uVar4;
        *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + 1;
      }
    }
  }
  return;
}


// ==== 018888b8  FUN_018888b8  size=200

void FUN_018888b8(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  if (param_2 != 1) {
    if (param_2 == 0) {
      if (0 < *(int *)(param_1 + 0x210)) {
        lVar2 = 0;
        do {
          *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar2 * 4) = 0;
          lVar2 = lVar2 + 1;
        } while (lVar2 < *(int *)(param_1 + 0x210));
      }
      *(undefined8 *)(param_1 + 0x210) = 0;
      return;
    }
    if (0 < *(int *)(param_1 + 0x210)) {
      lVar2 = 0;
      uVar3 = 0;
      do {
        lVar5 = lVar2 * 4;
        lVar2 = lVar2 + 1;
        uVar3 = uVar3 + (ulong)*(uint *)(*(long *)(param_1 + 0x200) + lVar5) * (ulong)param_2;
        *(uint *)(*(long *)(param_1 + 0x200) + lVar5) = (uint)uVar3 & 0xfffffff;
        uVar4 = (ulong)*(int *)(param_1 + 0x210);
        uVar3 = uVar3 >> 0x1c;
      } while (lVar2 < (long)uVar4);
      for (; uVar3 != 0; uVar3 = uVar3 >> 0x1c) {
        if (0x7f < (int)uVar4) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *(uint *)(*(long *)(param_1 + 0x200) + (long)(int)uVar4 * 4) = (uint)uVar3 & 0xfffffff;
        uVar1 = *(int *)(param_1 + 0x210) + 1;
        uVar4 = (ulong)uVar1;
        *(uint *)(param_1 + 0x210) = uVar1;
      }
    }
  }
  return;
}


// ==== 01888980  FUN_01888980  size=220

void FUN_01888980(long param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_2 != 1) {
    if (param_2 == 0) {
      if (0 < *(int *)(param_1 + 0x210)) {
        lVar2 = 0;
        do {
          *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar2 * 4) = 0;
          lVar2 = lVar2 + 1;
        } while (lVar2 < *(int *)(param_1 + 0x210));
      }
      *(undefined8 *)(param_1 + 0x210) = 0;
      return;
    }
    if (0 < *(int *)(param_1 + 0x210)) {
      lVar2 = 0;
      uVar3 = 0;
      do {
        lVar5 = lVar2 * 4;
        lVar2 = lVar2 + 1;
        uVar6 = (ulong)*(uint *)(*(long *)(param_1 + 0x200) + lVar5);
        uVar7 = (uVar3 & 0xfffffff) + (param_2 & 0xffffffff) * uVar6;
        *(uint *)(*(long *)(param_1 + 0x200) + lVar5) = (uint)uVar7 & 0xfffffff;
        uVar4 = (ulong)*(int *)(param_1 + 0x210);
        uVar3 = (param_2 >> 0x1c & 0xffffffff0) * uVar6 + (uVar3 >> 0x1c) + (uVar7 >> 0x1c);
      } while (lVar2 < (long)uVar4);
      for (; uVar3 != 0; uVar3 = uVar3 >> 0x1c) {
        if (0x7f < (int)uVar4) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *(uint *)(*(long *)(param_1 + 0x200) + (long)(int)uVar4 * 4) = (uint)uVar3 & 0xfffffff;
        uVar1 = *(int *)(param_1 + 0x210) + 1;
        uVar4 = (ulong)uVar1;
        *(uint *)(param_1 + 0x210) = uVar1;
      }
    }
  }
  return;
}


// ==== 01888a5c  FUN_01888a5c  size=696

void FUN_01888a5c(long param_1)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  uint *puVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  uint *puVar22;
  
  uVar6 = *(uint *)(param_1 + 0x210);
  if (0x40 < (int)uVar6) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar15 = (long)(int)uVar6;
  uVar14 = uVar6 * 2;
  uVar16 = 0;
  if ((int)uVar6 < 1) {
    uVar12 = (ulong)uVar6;
    if (0 < (int)uVar6 != SBORROW4(uVar6,uVar14)) goto LAB_01888ba4;
  }
  else {
    do {
      lVar18 = uVar16 * 4;
      uVar16 = uVar16 + 1;
      *(undefined4 *)(*(long *)(param_1 + 0x200) + (ulong)uVar6 * 4 + lVar18) =
           *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar18);
      iVar17 = *(int *)(param_1 + 0x210);
      uVar12 = (ulong)iVar17;
    } while ((long)uVar16 < (long)uVar12);
    if (iVar17 < 1) {
      uVar16 = 0;
      if ((int)(iVar17 + uVar6 * -2) < 0 != SBORROW4(iVar17,uVar14)) goto LAB_01888ba4;
    }
    else {
      lVar18 = 0;
      uVar16 = 0;
      uVar19 = 1;
      lVar20 = lVar15;
      do {
        lVar21 = *(long *)(param_1 + 0x200);
        if (lVar18 == 0) {
          uVar12 = 0;
          lVar7 = 0;
LAB_01888b54:
          lVar9 = lVar21 + lVar15 * 4;
          lVar7 = lVar7 << 2;
          do {
            puVar13 = (uint *)(lVar9 + lVar7);
            lVar8 = uVar12 * 4;
            uVar12 = uVar12 + 1;
            lVar7 = lVar7 + -4;
            uVar16 = uVar16 + (ulong)*(uint *)(lVar9 + lVar8) * (ulong)*puVar13;
          } while (uVar19 != uVar12);
        }
        else {
          uVar12 = lVar18 + 1U & 0xfffffffffffffffe;
          lVar9 = 0;
          uVar10 = uVar19 & 0xfffffffffffffffe;
          puVar13 = (uint *)(lVar21 + (lVar15 + 1) * 4);
          lVar7 = lVar18 - uVar12;
          puVar22 = (uint *)(lVar21 + lVar20 * 4);
          do {
            puVar2 = puVar22 + -1;
            uVar4 = *puVar22;
            puVar3 = puVar13 + -1;
            uVar5 = *puVar13;
            uVar10 = uVar10 - 2;
            puVar13 = puVar13 + 2;
            puVar22 = puVar22 + -2;
            uVar16 = uVar16 + (ulong)*puVar3 * (ulong)uVar4;
            lVar9 = lVar9 + (ulong)uVar5 * (ulong)*puVar2;
          } while (uVar10 != 0);
          uVar16 = lVar9 + uVar16;
          if (lVar18 + 1U != uVar12) goto LAB_01888b54;
        }
        *(uint *)(lVar21 + lVar18 * 4) = (uint)uVar16 & 0xfffffff;
        iVar17 = *(int *)(param_1 + 0x210);
        uVar12 = (ulong)iVar17;
        lVar18 = lVar18 + 1;
        uVar16 = uVar16 >> 0x1c;
        uVar19 = uVar19 + 1;
        lVar20 = lVar20 + 1;
      } while (lVar18 < (long)uVar12);
      if ((int)(iVar17 + uVar6 * -2) < 0 != SBORROW4(iVar17,uVar14)) {
LAB_01888ba4:
        iVar17 = (int)uVar12;
        lVar18 = (long)iVar17;
        do {
          iVar17 = iVar17 + 1;
          lVar21 = *(long *)(param_1 + 0x200);
          iVar11 = (int)uVar12;
          lVar20 = lVar18 + 1;
          if (((int)lVar18 - iVar11) + 1 < iVar11) {
            lVar7 = (long)((int)lVar20 - iVar11);
            lVar8 = (long)iVar11;
            uVar12 = lVar8 - lVar7;
            lVar9 = lVar8;
            if (1 < uVar12) {
              uVar19 = uVar12 & 0xfffffffffffffffe;
              uVar10 = lVar8 - (iVar17 - iVar11) & 0xfffffffffffffffe;
              lVar9 = 0;
              lVar7 = uVar19 + lVar7;
              puVar13 = (uint *)(lVar21 + (lVar15 + (iVar17 - iVar11)) * 4 + 4);
              puVar22 = (uint *)(lVar21 + (lVar15 + lVar8) * 4 + -4);
              do {
                puVar2 = puVar22 + -1;
                uVar4 = *puVar22;
                puVar3 = puVar13 + -1;
                uVar5 = *puVar13;
                uVar10 = uVar10 - 2;
                puVar13 = puVar13 + 2;
                puVar22 = puVar22 + -2;
                uVar16 = uVar16 + (ulong)*puVar3 * (ulong)uVar4;
                lVar9 = lVar9 + (ulong)uVar5 * (ulong)*puVar2;
              } while (uVar10 != 0);
              uVar16 = lVar9 + uVar16;
              lVar9 = lVar8 - uVar19;
              if (uVar12 == uVar19) goto LAB_01888c78;
            }
            puVar13 = (uint *)(lVar21 + (lVar15 + lVar9) * 4);
            do {
              puVar13 = puVar13 + -1;
              lVar9 = lVar7 * 4;
              lVar7 = lVar7 + 1;
              uVar16 = uVar16 + (ulong)*(uint *)(lVar21 + lVar15 * 4 + lVar9) * (ulong)*puVar13;
            } while (lVar7 < lVar8);
          }
LAB_01888c78:
          *(uint *)(lVar21 + lVar18 * 4) = (uint)uVar16 & 0xfffffff;
          if (lVar20 == (int)uVar14) break;
          uVar12 = (ulong)*(uint *)(param_1 + 0x210);
          uVar16 = uVar16 >> 0x1c;
          lVar18 = lVar20;
        } while( true );
      }
    }
  }
  *(uint *)(param_1 + 0x210) = uVar14;
  *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) << 1;
  if (0 < (int)uVar6) {
    uVar16 = (ulong)uVar14;
    do {
      if (*(int *)(*(long *)(param_1 + 0x200) + -4 + uVar16 * 4) != 0) {
        return;
      }
      uVar12 = uVar16 - 1;
      *(int *)(param_1 + 0x210) = (int)uVar16 + -1;
      bVar1 = 1 < (long)uVar16;
      uVar16 = uVar12;
    } while (bVar1);
    uVar14 = (uint)uVar12;
  }
  if (uVar14 != 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x214) = 0;
  return;
}


// ==== 01888d14  FUN_01888d14  size=1076

void FUN_01888d14(long param_1,uint param_2,uint param_3)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  
  if (param_3 == 0) {
    if (0 < *(int *)(param_1 + 0x210)) {
      lVar7 = 0;
      do {
        *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar7 * 4) = 0;
        lVar7 = lVar7 + 1;
      } while (lVar7 < *(int *)(param_1 + 0x210));
    }
    *(undefined4 *)(param_1 + 0x214) = 0;
    **(undefined4 **)(param_1 + 0x200) = 1;
    *(undefined4 *)(param_1 + 0x210) = 1;
    return;
  }
  uVar13 = (ulong)param_2;
  if (0 < *(int *)(param_1 + 0x210)) {
    lVar7 = 0;
    do {
      *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar7 * 4) = 0;
      lVar7 = lVar7 + 1;
    } while (lVar7 < *(int *)(param_1 + 0x210));
  }
  iVar14 = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  if ((param_2 & 1) != 0) {
    param_2 = param_2 & 0xffff;
    iVar8 = 0;
    goto joined_r0x01888dd4;
  }
  do {
    uVar9 = uVar13 >> 1;
    param_2 = (uint)uVar13 >> 1 & 0x7fff;
    uVar13 = (ulong)param_2;
    iVar14 = iVar14 + 1;
  } while ((uVar9 & 1) == 0);
  iVar8 = 0;
  uVar9 = uVar13;
  while (param_2 != 0) {
    param_2 = (int)uVar9 >> 1;
    iVar8 = iVar8 + 1;
joined_r0x01888dd4:
    uVar9 = (ulong)param_2;
  }
  if (0xde3 < (int)(iVar8 * param_3)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar4 = 1;
  do {
    iVar6 = iVar4;
    iVar4 = iVar6 << 1;
  } while (iVar6 <= (int)param_3);
  uVar15 = iVar6 >> 2;
  uVar16 = uVar13 & 0xffff;
  bVar3 = false;
  uVar9 = uVar16;
  if (uVar15 == 0) {
    *(undefined8 *)(param_1 + 0x210) = 0;
    uVar15 = 0;
    if (uVar16 != 0) goto LAB_01888e74;
  }
  else {
    do {
      uVar9 = uVar9 * uVar9;
      if ((uVar15 & param_3) != 0) {
        bVar5 = (uVar9 & -1L << ((ulong)(uint)-iVar8 & 0x3f)) != 0;
        uVar1 = uVar16;
        if (bVar5) {
          uVar1 = 1;
        }
        uVar9 = uVar1 * uVar9;
        bVar3 = (bool)(bVar3 | bVar5);
      }
      uVar15 = (int)uVar15 >> 1;
    } while ((uVar15 != 0) && (uVar9 >> 0x20 == 0));
    *(undefined8 *)(param_1 + 0x210) = 0;
    if (uVar9 == 0) {
      uVar9 = 0;
    }
    else {
LAB_01888e74:
      **(uint **)(param_1 + 0x200) = (uint)uVar9 & 0xfffffff;
      *(uint *)(*(long *)(param_1 + 0x200) + 4) = (uint)(uVar9 >> 0x1c) & 0xfffffff;
      *(uint *)(*(long *)(param_1 + 0x200) + 8) = (uint)(byte)(uVar9 >> 0x38);
      piVar10 = *(int **)(param_1 + 0x200);
      *(undefined4 *)(param_1 + 0x210) = 3;
      if (piVar10[2] == 0) {
        *(undefined4 *)(param_1 + 0x210) = 2;
        uVar9 = 1;
        if ((piVar10[1] == 0) && (*(undefined4 *)(param_1 + 0x210) = 1, *piVar10 == 0)) {
          *(undefined8 *)(param_1 + 0x210) = 0;
          uVar9 = 0;
        }
      }
      else {
        uVar9 = 1;
      }
    }
  }
  uVar12 = (uint)uVar13;
  if (bVar3) {
    if ((uVar12 & 0xffff) == 1) {
      for (; uVar15 != 0; uVar15 = (int)uVar15 >> 1) {
LAB_01888fa0:
        FUN_01888a5c(param_1);
      }
      goto LAB_01888fb0;
    }
    if ((uVar13 & 0xffff) == 0) {
      if ((int)uVar9 != 0) {
        lVar7 = 0;
        do {
          *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar7 * 4) = 0;
          lVar7 = lVar7 + 1;
        } while (lVar7 < *(int *)(param_1 + 0x210));
      }
      *(undefined8 *)(param_1 + 0x210) = 0;
    }
    else if ((int)uVar9 != 0) {
      lVar7 = 0;
      uVar9 = 0;
      do {
        lVar11 = lVar7 * 4;
        lVar7 = lVar7 + 1;
        uVar9 = uVar9 + *(uint *)(*(long *)(param_1 + 0x200) + lVar11) * uVar16;
        *(uint *)(*(long *)(param_1 + 0x200) + lVar11) = (uint)uVar9 & 0xfffffff;
        iVar8 = *(int *)(param_1 + 0x210);
        uVar9 = uVar9 >> 0x1c;
      } while (lVar7 < iVar8);
      if (uVar9 != 0) {
        if (0x7f < iVar8) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *(int *)(*(long *)(param_1 + 0x200) + (long)iVar8 * 4) = (int)uVar9;
        *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + 1;
      }
    }
  }
  if (uVar15 != 0) {
    if ((uVar12 & 0xffff) == 1) goto LAB_01888fa0;
    do {
      FUN_01888a5c(param_1);
      if (((uVar15 & param_3) != 0) && ((uVar12 & 0xffff) != 1)) {
        if ((uVar13 & 0xffff) == 0) {
          if (0 < *(int *)(param_1 + 0x210)) {
            lVar7 = 0;
            do {
              *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar7 * 4) = 0;
              lVar7 = lVar7 + 1;
            } while (lVar7 < *(int *)(param_1 + 0x210));
          }
          *(undefined8 *)(param_1 + 0x210) = 0;
        }
        else if (0 < *(int *)(param_1 + 0x210)) {
          lVar7 = 0;
          uVar9 = 0;
          do {
            lVar11 = lVar7 * 4;
            lVar7 = lVar7 + 1;
            uVar9 = uVar9 + *(uint *)(*(long *)(param_1 + 0x200) + lVar11) * uVar16;
            *(uint *)(*(long *)(param_1 + 0x200) + lVar11) = (uint)uVar9 & 0xfffffff;
            iVar8 = *(int *)(param_1 + 0x210);
            uVar9 = uVar9 >> 0x1c;
          } while (lVar7 < iVar8);
          if (uVar9 != 0) {
            if (0x7f < iVar8) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            *(int *)(*(long *)(param_1 + 0x200) + (long)iVar8 * 4) = (int)uVar9;
            *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + 1;
          }
        }
      }
      uVar15 = (int)uVar15 >> 1;
    } while (uVar15 != 0);
  }
LAB_01888fb0:
  iVar8 = *(int *)(param_1 + 0x210);
  if (iVar8 != 0) {
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + (int)(iVar14 * param_3) / 0x1c;
    if (0x7f < iVar8) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < iVar8) {
      uVar12 = (int)(iVar14 * param_3) % 0x1c;
      lVar7 = 0;
      uVar15 = 0;
      do {
        lVar11 = lVar7 * 4;
        lVar7 = lVar7 + 1;
        uVar2 = *(uint *)(*(long *)(param_1 + 0x200) + lVar11);
        *(uint *)(*(long *)(param_1 + 0x200) + lVar11) =
             (uVar2 << (ulong)(uVar12 & 0x1f)) + uVar15 & 0xfffffff;
        uVar15 = uVar2 >> (ulong)(0x1c - uVar12 & 0x1f);
      } while (lVar7 < *(int *)(param_1 + 0x210));
      if (uVar15 != 0) {
        *(uint *)(*(long *)(param_1 + 0x200) + (long)*(int *)(param_1 + 0x210) * 4) = uVar15;
        *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + 1;
      }
    }
  }
  return;
}


// ==== 01889148  FUN_01889148  size=680

int FUN_01889148(long param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  
  uVar6 = *(uint *)(param_1 + 0x210);
  uVar7 = (ulong)uVar6;
  iVar2 = *(int *)(param_1 + 0x214);
  iVar10 = *(int *)(param_2 + 0x210);
  iVar3 = *(int *)(param_2 + 0x214);
  iVar11 = iVar2 + uVar6;
  iVar12 = iVar3 + iVar10;
  if (iVar11 < iVar12) {
    iVar11 = 0;
  }
  else {
    uVar9 = iVar2 - iVar3;
    if (uVar9 != 0 && iVar3 <= iVar2) {
      if (0x80 < (int)(uVar9 + uVar6)) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0 < (int)uVar6) {
        do {
          lVar13 = (uVar7 - 1) * 4;
          *(undefined4 *)
           (*(long *)(param_1 + 0x200) +
            (-(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2) + lVar13) =
               *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar13);
          bVar1 = 1 < (long)uVar7;
          uVar7 = uVar7 - 1;
        } while (bVar1);
      }
      if (0 < (int)uVar9) {
        lVar13 = 0;
        do {
          *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar13) = 0;
          lVar13 = lVar13 + 4;
        } while ((ulong)uVar9 * 4 - lVar13 != 0);
      }
      iVar11 = *(int *)(param_1 + 0x210);
      iVar12 = *(int *)(param_1 + 0x214);
      uVar6 = iVar11 + uVar9;
      uVar7 = (ulong)uVar6;
      *(uint *)(param_1 + 0x210) = uVar6;
      *(uint *)(param_1 + 0x214) = iVar12 - uVar9;
      iVar10 = *(int *)(param_2 + 0x210);
      iVar11 = iVar11 + iVar12;
      iVar12 = *(int *)(param_2 + 0x214) + iVar10;
    }
    uVar6 = (uint)uVar7;
    if (iVar12 < iVar11) {
      uVar9 = 0;
      do {
        iVar11 = *(int *)(*(long *)(param_1 + 0x200) + (long)((int)uVar7 + -1) * 4);
        FUN_018893f0(param_1,param_2);
        uVar6 = *(uint *)(param_1 + 0x210);
        uVar7 = (ulong)uVar6;
        iVar10 = *(int *)(param_2 + 0x210);
        uVar9 = iVar11 + uVar9 & 0xffff;
      } while (*(int *)(param_2 + 0x214) + iVar10 < (int)(*(int *)(param_1 + 0x214) + uVar6));
    }
    else {
      uVar9 = 0;
    }
    uVar15 = *(uint *)(*(long *)(param_1 + 0x200) + (long)(int)(uVar6 - 1) * 4);
    uVar4 = *(uint *)(*(long *)(param_2 + 0x200) + (long)(iVar10 + -1) * 4);
    if (iVar10 + -1 == 0) {
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = uVar15 / uVar4;
      }
      *(uint *)(*(long *)(param_1 + 0x200) + (long)(int)(uVar6 - 1) * 4) = uVar15 - uVar5 * uVar4;
      uVar6 = *(uint *)(param_1 + 0x210);
      iVar11 = uVar5 + uVar9;
      if ((int)uVar6 < 1) {
        if (uVar6 != 0) {
          return iVar11;
        }
      }
      else {
        uVar7 = (ulong)uVar6;
        do {
          if (*(int *)(*(long *)(param_1 + 0x200) + -4 + uVar7 * 4) != 0) {
            return iVar11;
          }
          *(int *)(param_1 + 0x210) = (int)uVar7 + -1;
          bVar1 = 1 < (long)uVar7;
          uVar7 = uVar7 - 1;
        } while (bVar1);
      }
      *(undefined4 *)(param_1 + 0x214) = 0;
    }
    else {
      uVar6 = 0;
      if (uVar4 + 1 != 0) {
        uVar6 = uVar15 / (uVar4 + 1);
      }
      iVar11 = uVar6 + uVar9;
      FUN_018893f0(param_1,param_2,uVar6);
      if ((uVar6 + 1) * uVar4 <= uVar15) {
        do {
          iVar2 = *(int *)(param_2 + 0x214);
          iVar3 = *(int *)(param_1 + 0x214);
          lVar8 = (long)iVar3;
          iVar12 = iVar2 + *(int *)(param_2 + 0x210);
          lVar13 = lVar8 + *(int *)(param_1 + 0x210);
          iVar10 = (int)lVar13;
          if (iVar10 <= iVar12) {
            if (iVar10 < iVar12) {
              return iVar11;
            }
            iVar10 = iVar2;
            if (iVar3 <= iVar2) {
              iVar10 = iVar3;
            }
            uVar7 = *(long *)(param_2 + 0x200) + (long)iVar2 * -4;
            lVar14 = uVar7 - 4;
            lVar16 = (long)iVar12;
            do {
              if (lVar16 <= iVar10) goto LAB_01889328;
              uVar6 = 0;
              if ((iVar2 < lVar16) && (lVar16 <= iVar12)) {
                uVar6 = *(uint *)(lVar14 + lVar16 * 4);
              }
              uVar9 = 0;
              if ((lVar8 < lVar16) && (lVar16 <= lVar13)) {
                uVar9 = *(uint *)(*(long *)(param_1 + 0x200) + lVar8 * -4 + -4 + lVar16 * 4);
              }
              uVar15 = (uint)uVar7;
              if (uVar6 >= uVar9 && uVar6 != uVar9) {
                uVar15 = 1;
              }
              if (uVar6 < uVar9) {
                uVar15 = 0xffffffff;
              }
              uVar7 = (ulong)uVar15;
              lVar16 = lVar16 + -1;
            } while (uVar6 == uVar9);
            if (0 < (int)uVar15) {
              return iVar11;
            }
          }
LAB_01889328:
          FUN_0188869c(param_1,param_2);
          iVar11 = iVar11 + 1;
        } while( true );
      }
    }
  }
  return iVar11;
}


// ==== 018893f0  FUN_018893f0  size=352

void FUN_018893f0(long param_1,long param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  
  if ((int)param_3 < 3) {
    if ((int)param_3 < 1) {
      return;
    }
    do {
      FUN_0188869c(param_1,param_2);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
    return;
  }
  iVar2 = *(int *)(param_2 + 0x214);
  iVar10 = *(int *)(param_2 + 0x210);
  iVar3 = *(int *)(param_1 + 0x214);
  iVar4 = iVar2 - iVar3;
  if (iVar10 < 1) {
    uVar6 = 0;
    uVar8 = *(uint *)(param_1 + 0x210);
    if ((int)uVar8 <= iVar10 + iVar4) goto LAB_01889504;
  }
  else {
    lVar9 = 0;
    uVar6 = 0;
    do {
      uVar8 = iVar4 + (int)lVar9;
      uVar11 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2;
      lVar7 = lVar9 * 4;
      lVar9 = lVar9 + 1;
      uVar5 = (ulong)*(uint *)(*(long *)(param_2 + 0x200) + lVar7) * (ulong)param_3 + (ulong)uVar6;
      uVar6 = *(int *)(*(long *)(param_1 + 0x200) + uVar11) - ((uint)uVar5 & 0xfffffff);
      *(uint *)(*(long *)(param_1 + 0x200) + uVar11) = uVar6 & 0xfffffff;
      iVar10 = *(int *)(param_2 + 0x210);
      uVar6 = (int)(uVar5 >> 0x1c) - ((int)uVar6 >> 0x1f);
    } while (lVar9 < iVar10);
    uVar8 = *(uint *)(param_1 + 0x210);
    if ((int)uVar8 <= iVar10 + iVar4) goto LAB_01889504;
  }
  lVar9 = (long)((iVar10 + iVar2) - iVar3);
  do {
    if (uVar6 == 0) {
      return;
    }
    lVar7 = lVar9 * 4;
    lVar9 = lVar9 + 1;
    uVar6 = *(int *)(*(long *)(param_1 + 0x200) + lVar7) - uVar6;
    *(uint *)(*(long *)(param_1 + 0x200) + lVar7) = uVar6 & 0xfffffff;
    uVar8 = *(uint *)(param_1 + 0x210);
    uVar6 = uVar6 >> 0x1f;
  } while (lVar9 < (int)uVar8);
LAB_01889504:
  if ((int)uVar8 < 1) {
    if (uVar8 != 0) {
      return;
    }
  }
  else {
    uVar5 = (ulong)uVar8;
    do {
      if (*(int *)(*(long *)(param_1 + 0x200) + -4 + uVar5 * 4) != 0) {
        return;
      }
      *(int *)(param_1 + 0x210) = (int)uVar5 + -1;
      bVar1 = 1 < (long)uVar5;
      uVar5 = uVar5 - 1;
    } while (bVar1);
  }
  *(undefined4 *)(param_1 + 0x214) = 0;
  return;
}


// ==== 01889550  FUN_01889550  size=192

ulong FUN_01889550(ulong param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  
  iVar4 = *(int *)(param_1 + 0x214);
  iVar5 = *(int *)(param_2 + 0x214);
  uVar8 = (ulong)iVar5;
  iVar2 = iVar4 + *(int *)(param_1 + 0x210);
  lVar3 = uVar8 + (long)*(int *)(param_2 + 0x210);
  iVar9 = (int)lVar3;
  if (iVar2 < iVar9) {
    return 0xffffffff;
  }
  if (iVar2 <= iVar9) {
    plVar1 = (long *)(param_1 + 0x200);
    iVar9 = iVar4;
    if (iVar5 <= iVar4) {
      iVar9 = iVar5;
    }
    lVar10 = (long)iVar2;
    do {
      if (lVar10 <= iVar9) {
        return 0;
      }
      uVar11 = 0;
      if ((iVar4 < lVar10) && (lVar10 <= iVar2)) {
        uVar11 = *(uint *)(*plVar1 + ~(long)iVar4 * 4 + lVar10 * 4);
      }
      uVar7 = 0;
      if (((long)uVar8 < lVar10) && (lVar10 <= lVar3)) {
        uVar7 = *(uint *)(*(long *)(param_2 + 0x200) + ~uVar8 * 4 + lVar10 * 4);
      }
      uVar6 = (uint)param_1;
      if (uVar11 >= uVar7 && uVar11 != uVar7) {
        uVar6 = 1;
      }
      if (uVar11 < uVar7) {
        uVar6 = 0xffffffff;
      }
      param_1 = (ulong)uVar6;
      lVar10 = lVar10 + -1;
    } while (uVar11 == uVar7);
    return param_1;
  }
  return 1;
}


// ==== 01889610  FUN_01889610  size=340

int FUN_01889610(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar12 = *(int *)(param_1 + 0x210);
  iVar4 = *(int *)(param_1 + 0x214);
  do {
    iVar13 = iVar4;
    lVar7 = param_2;
    param_2 = param_1;
    iVar1 = iVar13 + iVar12;
    iVar12 = *(int *)(lVar7 + 0x210);
    iVar4 = *(int *)(lVar7 + 0x214);
    iVar2 = iVar4 + iVar12;
    param_1 = lVar7;
  } while (iVar1 < iVar2);
  iVar5 = *(int *)(param_3 + 0x214);
  iVar12 = iVar5 + *(int *)(param_3 + 0x210);
  if (iVar1 + 1 < iVar12) {
    return -1;
  }
  if (iVar1 <= iVar12) {
    if ((iVar2 <= iVar13) && (iVar1 < iVar12)) {
      return -1;
    }
    iVar3 = iVar13;
    if (iVar4 <= iVar13) {
      iVar3 = iVar4;
    }
    if (iVar5 <= iVar3) {
      iVar3 = iVar5;
    }
    if (iVar12 <= iVar3) {
      return 0;
    }
    iVar14 = 0;
    lVar8 = (long)iVar12;
    while( true ) {
      iVar9 = 0;
      if ((iVar13 < lVar8) && (lVar8 <= iVar1)) {
        iVar9 = *(int *)(*(long *)(param_2 + 0x200) + (long)iVar13 * -4 + -4 + lVar8 * 4);
      }
      iVar10 = 0;
      if ((iVar4 < lVar8) && (lVar8 <= iVar2)) {
        iVar10 = *(int *)(*(long *)(lVar7 + 0x200) + (long)iVar4 * -4 + -4 + lVar8 * 4);
      }
      iVar11 = 0;
      if ((iVar5 < lVar8) && (lVar8 <= iVar12)) {
        iVar11 = *(int *)(*(long *)(param_3 + 0x200) + ~(long)iVar5 * 4 + lVar8 * 4);
      }
      uVar6 = (iVar11 + iVar14) - (iVar10 + iVar9);
      if ((uint)(iVar11 + iVar14) < (uint)(iVar10 + iVar9)) break;
      if (1 < uVar6) {
        return -1;
      }
      lVar8 = lVar8 + -1;
      iVar14 = uVar6 * 0x10000000;
      if (lVar8 <= iVar3) {
        return -(uint)(uVar6 != 0);
      }
    }
  }
  return 1;
}


// ==== 01889764  FUN_01889764  size=2132

undefined8
FUN_01889764(undefined1 param_1 [16],uint param_2,int param_3,char *param_4,undefined8 param_5,
            uint *param_6,int *param_7)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  double dVar5;
  bool bVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  int iVar19;
  char *pcVar20;
  int iVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  int iVar33;
  float fVar34;
  ulong local_70;
  ulong local_68;
  undefined8 local_60;
  undefined4 local_58;
  int local_44;
  
  dVar5 = param_1._0_8_;
  if (1 < param_2) {
    if (param_2 != 2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    bVar6 = (param_1 & (undefined1  [16])0x7ff0000000000000) != (undefined1  [16])0x0;
    uVar22 = (ulong)dVar5 & 0xfffffffffffff;
    if (bVar6) {
      uVar22 = (ulong)dVar5 & 0xfffffffffffff | 0x10000000000000;
    }
    iVar21 = -0x432;
    if (bVar6) {
      iVar21 = (param_1._4_4_ >> 0x14 & 0x7ff) - 0x433;
    }
    if (uVar22 >> 0x34 == 0) {
      lVar16 = LZCOUNT((ulong)dVar5 & 0xfffffffffffff);
      uVar22 = uVar22 << (lVar16 - 0xbU & 0x3f);
      iVar21 = (iVar21 - (int)lVar16) + 0xb;
    }
    local_60 = 0;
    local_58 = 0;
    FUN_01889fb8(-0x71 - iVar21,-0x55 - iVar21,&local_60,&local_44);
    local_70 = uVar22 << 0xb;
    local_68 = (ulong)(iVar21 - 0xb);
    FUN_0188a048(&local_70,&local_60);
    uVar22 = (ulong)(uint)-(int)local_68;
    uVar7 = (int)local_68 * 0x4d1 + 0x13911;
    lVar16 = ((long)((ulong)uVar7 << 0x20) >> 0x2c) + 1;
    uVar29 = local_70 >> (uVar22 & 0x3f);
    iVar21 = (int)uVar7 >> 0xc;
    if (*(uint *)(&DAT_004ed1bc + lVar16 * 4) <= (uint)uVar29) {
      iVar21 = (int)lVar16;
    }
    uVar26 = (ulong)*(uint *)(&DAT_004ed1bc + (long)iVar21 * 4);
    uVar32 = 1L << (uVar22 & 0x3f);
    local_70 = uVar32 - 1 & local_70;
    uVar30 = 0;
    *param_6 = 0;
    iVar17 = iVar21;
    if (0 < iVar21) {
      do {
        uVar7 = 0;
        uVar25 = (uint)uVar26;
        if (uVar25 != 0) {
          uVar7 = (uint)uVar29 / uVar25;
        }
        param_4[(int)uVar30] = (char)uVar7 + '0';
        param_3 = param_3 + -1;
        uVar29 = (ulong)((uint)uVar29 - uVar7 * uVar25);
        iVar21 = iVar17 + -1;
        uVar30 = (ulong)(*param_6 + 1);
        *param_6 = *param_6 + 1;
        if (param_3 == 0) goto LAB_01889e54;
        uVar26 = uVar26 / 10;
        bVar6 = 1 < iVar17;
        iVar17 = iVar21;
      } while (bVar6);
    }
    if (param_3 == 0) {
LAB_01889e54:
      uVar26 = uVar26 << (uVar22 & 0x3f);
      if (uVar26 < 3) {
        return 0;
      }
      local_70 = ((uVar29 & 0xffffffff) << (uVar22 & 0x3f)) + local_70;
      if ((uVar26 - local_70 <= local_70) || (uVar26 + local_70 * -2 < 2)) {
        if (local_70 < 2) {
          return 0;
        }
        if (local_70 - 1 < uVar26 - (local_70 - 1)) {
          return 0;
        }
        iVar17 = (int)uVar30;
        param_4[(long)iVar17 + -1] = param_4[(long)iVar17 + -1] + '\x01';
        if (1 < iVar17) {
          pcVar20 = param_4 + (iVar17 + -2);
          do {
            uVar7 = (int)uVar30 - 1;
            uVar30 = (ulong)uVar7;
            if (param_4[uVar30] != ':') break;
            param_4[uVar30] = '0';
            *pcVar20 = *pcVar20 + '\x01';
            pcVar20 = pcVar20 + -1;
          } while (1 < (int)uVar7);
        }
        if (*param_4 == ':') {
          *param_4 = '1';
          iVar21 = iVar21 + 1;
        }
      }
    }
    else {
      if (local_70 < 2) {
        return 0;
      }
      if (param_3 < 1) {
        return 0;
      }
      iVar17 = -iVar21;
      uVar29 = 1;
      do {
        uVar26 = uVar29;
        param_4[(int)uVar30] = (char)(local_70 * 10 >> (uVar22 & 0x3f)) + '0';
        uVar7 = *param_6;
        uVar23 = (ulong)(int)uVar7;
        iVar21 = param_3 + -1;
        uVar29 = uVar26 * 10;
        local_70 = local_70 * 10 & uVar32 - 1;
        uVar30 = (ulong)(uVar7 + 1);
        iVar17 = iVar17 + 1;
        *param_6 = uVar7 + 1;
        if (param_3 < 2) break;
        param_3 = iVar21;
      } while (uVar29 < local_70);
      if (iVar21 != 0) {
        return 0;
      }
      uVar22 = uVar32 + uVar26 * -10;
      if (uVar32 < uVar29 || uVar22 == 0) {
        return 0;
      }
      if (uVar22 <= uVar29) {
        return 0;
      }
      if (local_70 < uVar32 - local_70) {
        uVar22 = uVar32 + local_70 * -2;
        if ((uVar26 * 0x14 <= uVar22) || (local_70 <= uVar29)) {
          if (uVar22 < uVar26 * 0x14) {
            return 0;
          }
          local_44 = -(local_44 + iVar17);
          goto LAB_01889e38;
        }
      }
      else if (local_70 <= uVar29) {
        return 0;
      }
      local_70 = local_70 + uVar26 * -10;
      if (local_70 < uVar32 - local_70) {
        return 0;
      }
      iVar21 = -iVar17;
      param_4[uVar23] = param_4[uVar23] + '\x01';
      if (0 < (int)uVar7) {
        do {
          if (param_4[uVar23 & 0xffffffff] != ':') break;
          param_4[uVar23 & 0xffffffff] = '0';
          param_4[uVar23 - 1] = param_4[uVar23 - 1] + '\x01';
          uVar23 = uVar23 - 1;
        } while (1 < (int)uVar23 + 1);
      }
      if (*param_4 == ':') {
        iVar21 = 1 - iVar17;
        *param_4 = '1';
      }
    }
    local_44 = iVar21 - local_44;
    goto LAB_01889e38;
  }
  bVar6 = (param_1 & (undefined1  [16])0x7ff0000000000000) != (undefined1  [16])0x0;
  uVar22 = (ulong)dVar5 & 0xfffffffffffff;
  if (bVar6) {
    uVar22 = (ulong)dVar5 & 0xfffffffffffff | 0x10000000000000;
  }
  iVar21 = -0x432;
  if (bVar6) {
    iVar21 = (param_1._4_4_ >> 0x14 & 0x7ff) - 0x433;
  }
  if (uVar22 >> 0x34 == 0) {
    lVar16 = LZCOUNT((ulong)dVar5 & 0xfffffffffffff);
    uVar7 = iVar21 - (int)lVar16;
    iVar17 = uVar7 + 0xb;
    uVar30 = (uVar22 << (lVar16 - 0xbU & 0x3f)) << 0xb;
    uVar29 = (ulong)uVar7;
    if (param_2 == 0) goto LAB_01889a60;
LAB_018897dc:
    fVar34 = (float)dVar5;
    uVar7 = (uint)fVar34 & 0x7fffff;
    iVar21 = -0x95;
    if (((uint)fVar34 & 0x7f800000) != 0) {
      uVar7 = (uint)fVar34 & 0x7fffff | 0x800000;
      iVar21 = ((uint)fVar34 >> 0x17 & 0xff) - 0x96;
    }
    uVar22 = (ulong)uVar7;
    uVar32 = uVar22 << 1 | 1;
    iVar33 = iVar21 + -1;
    do {
      uVar26 = uVar32 >> 0x2c;
      uVar32 = uVar32 << 10;
      iVar33 = iVar33 + -10;
    } while (uVar26 == 0);
    for (; -1 < (long)uVar32; uVar32 = uVar32 << 1) {
      iVar33 = iVar33 + -1;
    }
    lVar16 = uVar22 << 2;
    iVar19 = iVar21 + -2;
    if (((uint)fVar34 & 0x7fffff) != 0 || ((uint)fVar34 & 0x7f000000) == 0) {
      lVar16 = uVar22 << 1;
      iVar19 = iVar21 + -1;
    }
  }
  else {
    uVar30 = uVar22 << 0xb;
    uVar29 = (ulong)(iVar21 - 0xb);
    iVar17 = iVar21;
    if (param_2 != 0) goto LAB_018897dc;
LAB_01889a60:
    uVar32 = uVar22 << 1 | 1;
    iVar33 = iVar21 + -1;
    do {
      uVar26 = uVar32 >> 0x2c;
      uVar32 = uVar32 << 10;
      iVar33 = iVar33 + -10;
    } while (uVar26 == 0);
    for (; -1 < (long)uVar32; uVar32 = uVar32 << 1) {
      iVar33 = iVar33 + -1;
    }
    lVar16 = uVar22 << 2;
    iVar19 = iVar21 + -2;
    if ((param_1 & (undefined1  [16])0xfffffffffffff) != (undefined1  [16])0x0 ||
        (param_1 & (undefined1  [16])0x7fe0000000000000) == (undefined1  [16])0x0) {
      lVar16 = uVar22 << 1;
      iVar19 = iVar21 + -1;
    }
  }
  local_60 = 0;
  local_58 = 0;
  piVar13 = param_7;
  FUN_01889fb8(-0x71 - iVar17,-0x55 - iVar17,&local_60,&local_44);
  local_70 = uVar30;
  local_68 = uVar29;
  FUN_0188a048(&local_70,&local_60);
  uVar29 = local_70;
  iVar21 = (int)local_68;
  local_70 = lVar16 + -1 << ((ulong)(uint)(iVar19 - iVar33) & 0x3f);
  local_68._0_4_ = iVar33;
  FUN_0188a048(&local_70,&local_60);
  uVar30 = local_70;
  local_68 = CONCAT44(local_68._4_4_,iVar33);
  local_70 = uVar32;
  FUN_0188a048(&local_70,&local_60);
  uVar25 = iVar21 * 0x4d1 + 0x13911;
  uVar7 = (int)uVar25 >> 0xc;
  lVar16 = ((long)((ulong)uVar25 << 0x20) >> 0x2c) + 1;
  uVar26 = (ulong)(uint)-iVar21;
  uVar22 = local_70 + 1;
  uVar32 = uVar22 >> (uVar26 & 0x3f);
  if (*(uint *)(&DAT_004ed1bc + lVar16 * 4) <= (uint)uVar32) {
    uVar7 = (uint)lVar16;
  }
  uVar18 = 1L << (uVar26 & 0x3f);
  uVar10 = (ulong)*(uint *)(&DAT_004ed1bc + (long)(int)uVar7 * 4);
  uVar24 = uVar22 & uVar18 - 1;
  lVar16 = uVar22 - uVar29;
  uVar23 = (uVar22 - uVar30) + 1;
  uVar27 = lVar16 - 1;
  uVar1 = lVar16 + 1;
  uVar25 = uVar7 & (int)uVar7 >> 0x1f;
  *param_6 = 0;
  do {
    if ((int)uVar7 < 1) {
      lVar8 = 1;
      uVar7 = uVar25;
      goto LAB_01889d20;
    }
    uVar4 = 0;
    uVar9 = (uint)uVar10;
    if (uVar9 != 0) {
      uVar4 = (uint)uVar32 / uVar9;
    }
    uVar32 = (ulong)((uint)uVar32 - uVar4 * uVar9);
    param_4[(int)*param_6] = (char)uVar4 + '0';
    uVar4 = *param_6;
    uVar2 = (uVar32 << (uVar26 & 0x3f)) + uVar24;
    uVar7 = uVar7 - 1;
    *param_6 = uVar4 + 1;
    if (uVar2 < uVar23) {
      uVar12 = uVar10 << (uVar26 & 0x3f);
      bVar6 = uVar23 - uVar2 < uVar12;
      uVar14 = uVar2;
      if (uVar2 < uVar27) {
        if (uVar23 - uVar2 < uVar12) {
          uVar31 = uVar1 - uVar2;
          if (uVar2 <= uVar1 && uVar31 != 0) goto LAB_01889c68;
        }
        else {
          do {
            uVar3 = uVar14 + uVar12;
            if ((uVar27 <= uVar3) && (uVar27 - uVar14 < uVar3 - uVar27)) {
              bVar6 = false;
              uVar31 = uVar1 - uVar14;
              if (uVar14 <= uVar1 && uVar31 != 0) goto LAB_01889c68;
              goto LAB_01889cb8;
            }
            bVar6 = uVar23 - uVar3 < uVar12;
            param_4[(int)uVar4] = param_4[(int)uVar4] + -1;
            uVar14 = uVar3;
          } while ((uVar3 < uVar27) && (uVar12 <= uVar23 - uVar3));
          uVar31 = uVar1 - uVar3;
          if (uVar3 <= uVar1 && uVar31 != 0) {
LAB_01889c68:
            if ((!bVar6) && ((uVar14 + uVar12 < uVar1 || ((uVar14 + uVar12) - uVar1 < uVar31)))) {
              piVar13 = (int *)0x0;
              goto LAB_01889bb4;
            }
          }
        }
      }
      else {
        uVar31 = uVar1 - uVar2;
        if (uVar2 <= uVar1 && uVar31 != 0) goto LAB_01889c68;
      }
LAB_01889cb8:
      piVar13 = (int *)(ulong)(1 < uVar14 && uVar14 <= (uVar22 - uVar30) - 3);
    }
    else {
      uVar10 = uVar10 / 10;
    }
LAB_01889bb4:
  } while (uVar23 <= uVar2);
  goto LAB_01889e2c;
LAB_01889d20:
  do {
    param_4[(int)*param_6] = (char)(uVar24 * 10 >> (uVar26 & 0x3f)) + '0';
    uVar25 = *param_6;
    uVar23 = uVar23 * 10;
    uVar24 = uVar24 * 10 & uVar18 - 1;
    lVar28 = lVar8 * 10;
    uVar7 = uVar7 - 1;
    *param_6 = uVar25 + 1;
    if (uVar24 <= uVar23 && uVar23 - uVar24 != 0) {
      bVar6 = uVar23 - uVar24 < uVar18;
      lVar11 = lVar28 * lVar16;
      uVar22 = uVar24;
      if ((!bVar6) && (uVar30 = lVar11 + lVar8 * -10, uVar24 < uVar30)) {
        lVar15 = -uVar24;
        do {
          uVar32 = uVar22 + uVar18;
          if ((uVar30 <= uVar32) &&
             (uVar30 + lVar15 < uVar18 + (local_70 * -10 + uVar29 * 10) * lVar8 + uVar22)) {
            bVar6 = false;
            uVar30 = (lVar11 + lVar28) - uVar22;
            if (uVar22 <= (ulong)(lVar11 + lVar28) && uVar30 != 0) goto LAB_01889df4;
            goto LAB_01889cf4;
          }
          uVar1 = (uVar23 - uVar18) + lVar15;
          bVar6 = uVar1 < uVar18;
          param_4[(int)uVar25] = param_4[(int)uVar25] + -1;
          uVar22 = uVar32;
        } while ((uVar32 < uVar30) && (lVar15 = lVar15 - uVar18, uVar18 <= uVar1));
      }
      uVar30 = (lVar11 + lVar28) - uVar22;
      if (uVar22 <= (ulong)(lVar11 + lVar28) && uVar30 != 0) {
LAB_01889df4:
        if ((!bVar6) &&
           ((uVar22 + uVar18 < (ulong)(lVar11 + lVar28) ||
            ((uVar22 + uVar18) - (lVar11 + lVar28) < uVar30)))) {
          piVar13 = (int *)0x0;
          goto LAB_01889d14;
        }
      }
LAB_01889cf4:
      piVar13 = (int *)(ulong)(((ulong)(lVar8 * 0x14) < uVar22 || lVar8 * 0x14 - uVar22 == 0) &&
                              uVar22 <= uVar23 + lVar8 * -0x28);
    }
LAB_01889d14:
    lVar8 = lVar28;
  } while (uVar23 <= uVar24);
LAB_01889e2c:
  if (((ulong)piVar13 & 1) == 0) {
    return 0;
  }
  local_44 = uVar7 - local_44;
LAB_01889e38:
  *param_7 = *param_6 + local_44;
  param_4[(int)*param_6] = '\0';
  return 1;
}


// ==== 01889fb8  FUN_01889fb8  size=84

void FUN_01889fb8(int param_1,undefined8 param_2,undefined8 *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = (int)((double)(param_1 + 0x3f) * DAT_00418c38);
  iVar2 = iVar4 + 0x15b;
  iVar4 = iVar4 + 0x162;
  if (-1 < iVar2) {
    iVar4 = iVar2;
  }
  lVar1 = (long)(iVar4 >> 3) * 0x10;
  uVar5 = *(undefined8 *)(&DAT_004ed200 + lVar1);
  sVar3 = *(short *)(&DAT_004ed208 + lVar1);
  *param_4 = (int)*(short *)(&DAT_004ed20a + lVar1);
  *param_3 = uVar5;
  *(int *)(param_3 + 1) = (int)sVar3;
  return;
}


// ==== 0188a00c  FUN_0188a00c  size=60

void FUN_0188a00c(int param_1,undefined8 *param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  iVar2 = param_1 + 0x163;
  if (-1 < param_1 + 0x15c) {
    iVar2 = param_1 + 0x15c;
  }
  lVar1 = (long)(iVar2 >> 3) * 0x10;
  sVar3 = *(short *)(&DAT_004ed1f8 + lVar1);
  sVar4 = *(short *)(&DAT_004ed1fa + lVar1);
  *param_2 = *(undefined8 *)(&DAT_004ed1f0 + lVar1);
  *(int *)(param_2 + 1) = (int)sVar3;
  *param_3 = (int)sVar4;
  return;
}


// ==== 0188a048  FUN_0188a048  size=100

void FUN_0188a048(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  uVar3 = (uVar2 & 0xffffffff) * (uVar1 >> 0x20);
  uVar4 = (uVar2 >> 0x20) * (uVar1 & 0xffffffff);
  *(int *)(param_1 + 1) = (int)param_2[1] + (int)param_1[1] + 0x40;
  *param_1 = (uVar2 >> 0x20) * (uVar1 >> 0x20) + (uVar3 >> 0x20) + (uVar4 >> 0x20) +
             (((uVar2 & 0xffffffff) * (uVar1 & 0xffffffff) >> 0x20) + (uVar3 & 0xffffffff) +
              (uVar4 & 0xffffffff) + 0x80000000 >> 0x20);
  return;
}


