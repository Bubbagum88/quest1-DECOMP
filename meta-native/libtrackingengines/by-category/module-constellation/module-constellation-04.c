// module-constellation part 4 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00703b98  FUN_00703b98  [none]
//   00703de8  FUN_00703de8  [none]
//   007040e4  FUN_007040e4  [none]
//   007042fc  FUN_007042fc  [none]
//   00704508  FUN_00704508  [none]
//   0070464c  FUN_0070464c  [none]
//   007048a0  FUN_007048a0  [none]
//   00704bc4  FUN_00704bc4  [none]
//   00704e74  FUN_00704e74  [none]
//   007051fc  FUN_007051fc  [none]
//   007053f8  FUN_007053f8  [none]
//   0070568c  FUN_0070568c  [none]
//   00705744  FUN_00705744  [none]
//   0070582c  FUN_0070582c  [none]
//   00705a14  FUN_00705a14  [none]
//   00705a60  FUN_00705a60  [none]
//   00705afc  FUN_00705afc  [none]
//   00705b24  FUN_00705b24  [none]
//   00705b6c  FUN_00705b6c  [none]
//   00705be0  FUN_00705be0  [none]
//   007064c4  FUN_007064c4  [none]
//   00706634  FUN_00706634  [none]
//   00706e80  FUN_00706e80  [none]
//   007071d4  FUN_007071d4  [none]
//   00707510  FUN_00707510  [none]
//   0070764c  FUN_0070764c  [none]
//   00707810  FUN_00707810  [none]
//   00707980  FUN_00707980  [none]
//   00707994  FUN_00707994  [none]
//   007079bc  FUN_007079bc  [none]
//   007079c4  FUN_007079c4  [none]
//   00708060  FUN_00708060  [none]
//   00708178  FUN_00708178  [none]
//   007081a8  FUN_007081a8  [none]
//   0070824c  FUN_0070824c  [none]
//   00708380  FUN_00708380  [none]
//   00708488  FUN_00708488  [none]
//   00708720  FUN_00708720  [none]
//   00708a5c  FUN_00708a5c  [none]
//   00708b94  FUN_00708b94  [none]
//   00709018  FUN_00709018  [none]
//   0070922c  FUN_0070922c  [none]
//   007095c4  FUN_007095c4  [none]
//   00709804  FUN_00709804  [none]
//   00709b14  FUN_00709b14  [none]
//   0070a058  FUN_0070a058  [none]
//   0070a69c  FUN_0070a69c  [none]
//   0070a9fc  FUN_0070a9fc  [none]
//   0070ad50  FUN_0070ad50  [none]
//   0070aee0  FUN_0070aee0  [none]
//   0070b070  FUN_0070b070  [none]
//   0070b218  FUN_0070b218  [none]
//   0070b5dc  FUN_0070b5dc  [none]

// ==== 00703b98  FUN_00703b98  size=592

void FUN_00703b98(undefined8 *param_1,void *param_2,void *param_3)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  void *__dest;
  void *__dest_00;
  ulong uVar8;
  
  lVar2 = param_1[2];
  __dest_00 = (void *)*param_1;
  uVar8 = (long)param_3 - (long)param_2 >> 4;
  if (uVar8 <= (ulong)(lVar2 - (long)__dest_00 >> 4)) {
    uVar3 = param_1[1] - (long)__dest_00 >> 4;
    pvVar1 = (void *)((long)param_2 + (param_1[1] - (long)__dest_00));
    pvVar6 = pvVar1;
    if (uVar8 <= uVar3) {
      pvVar6 = param_3;
    }
    if (pvVar6 != param_2) {
      do {
        *(undefined8 *)((long)__dest_00 + 8) = *(undefined8 *)((long)param_2 + 8);
        memcpy(__dest_00,param_2,*(long *)((long)param_2 + 8) << 1);
        param_2 = (void *)((long)param_2 + 0x10);
        __dest_00 = (void *)((long)__dest_00 + 0x10);
      } while (pvVar6 != param_2);
    }
    __dest = (void *)param_1[1];
    if (uVar3 < uVar8) {
      while (pvVar6 != param_3) {
        *(undefined8 *)((long)__dest + 8) = 0;
        *(undefined8 *)((long)__dest + 8) = *(undefined8 *)((long)pvVar1 + 8);
        memcpy(__dest,pvVar1,*(long *)((long)pvVar1 + 8) << 1);
        __dest = (void *)((long)__dest + 0x10);
        pvVar1 = (void *)((long)pvVar1 + 0x10);
        pvVar6 = pvVar1;
      }
      param_1[1] = __dest;
      return;
    }
    if ((long)__dest - (long)__dest_00 != 0) {
      uVar8 = ((long)__dest - (long)__dest_00) - 0x10U >> 4;
      if (uVar8 != 0) {
        uVar8 = uVar8 + 1;
        uVar4 = uVar8 & 0x1ffffffffffffffe;
        puVar7 = (undefined8 *)((long)__dest + -8);
        uVar3 = uVar4;
        do {
          *puVar7 = 0;
          puVar7[-2] = 0;
          uVar3 = uVar3 - 2;
          puVar7 = puVar7 + -4;
        } while (uVar3 != 0);
        __dest = (void *)((long)__dest + uVar4 * -0x10);
        if (uVar8 == uVar4) goto LAB_00703dc4;
      }
      do {
        pvVar1 = (void *)((long)__dest + -0x10);
        *(undefined8 *)((long)__dest + -8) = 0;
        __dest = pvVar1;
      } while (__dest_00 != pvVar1);
    }
    goto LAB_00703dc4;
  }
  if (__dest_00 != (void *)0x0) {
    pvVar6 = (void *)param_1[1];
    pvVar1 = __dest_00;
    if ((long)pvVar6 - (long)__dest_00 != 0) {
      uVar3 = ((long)pvVar6 - (long)__dest_00) - 0x10U >> 4;
      if (uVar3 == 0) {
LAB_00703d24:
        do {
          pvVar1 = (void *)((long)pvVar6 + -0x10);
          *(undefined8 *)((long)pvVar6 + -8) = 0;
          pvVar6 = pvVar1;
        } while (__dest_00 != pvVar1);
      }
      else {
        uVar3 = uVar3 + 1;
        uVar5 = uVar3 & 0x1ffffffffffffffe;
        puVar7 = (undefined8 *)((long)pvVar6 + -8);
        uVar4 = uVar5;
        do {
          *puVar7 = 0;
          puVar7[-2] = 0;
          uVar4 = uVar4 - 2;
          puVar7 = puVar7 + -4;
        } while (uVar4 != 0);
        pvVar6 = (void *)((long)pvVar6 + uVar5 * -0x10);
        if (uVar3 != uVar5) goto LAB_00703d24;
      }
      pvVar1 = (void *)*param_1;
    }
    param_1[1] = __dest_00;
    free(pvVar1);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar8 <= (ulong)(lVar2 >> 3)) {
      uVar8 = lVar2 >> 3;
    }
    if (0x7fffffffffffffe < (ulong)(lVar2 >> 4)) {
      uVar8 = 0xfffffffffffffff;
    }
    if (uVar8 >> 0x3c == 0) {
      __dest_00 = (void *)FUN_0068b3fc(uVar8 * 0x10);
      *param_1 = __dest_00;
      param_1[1] = __dest_00;
      param_1[2] = (void *)((long)__dest_00 + uVar8 * 0x10);
      if (param_2 != param_3) {
        do {
          lVar2 = *(long *)((long)param_2 + 8);
          *(long *)((long)__dest_00 + 8) = lVar2;
          memcpy(__dest_00,param_2,lVar2 << 1);
          param_2 = (void *)((long)param_2 + 0x10);
          __dest_00 = (void *)((long)__dest_00 + 0x10);
        } while (param_3 != param_2);
      }
LAB_00703dc4:
      param_1[1] = __dest_00;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00703de8  FUN_00703de8  size=724

undefined8 FUN_00703de8(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined1 auStack_28 [8];
  
  plVar2 = (long *)FUN_01910e40(param_1,"Model Point",0xb);
  FUN_018f668c(auStack_28,(long)plVar2 + *(long *)(*plVar2 + -0x18));
                    /* try { // try from 00703e24 to 00703e43 has its CatchHandler @ 007040d0 */
  plVar3 = (long *)FUN_0190cdc8(auStack_28,PTR_DAT_01997f70);
  uVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  FUN_0190cce0(auStack_28);
  FUN_018f9c4c(plVar2,uVar1);
  FUN_018f7564(plVar2);
  uVar4 = FUN_01910e40(param_1,"\tPosition: ",0xb);
  plVar2 = (long *)FUN_006caecc(uVar4,param_2);
  FUN_018f668c(auStack_28,(long)plVar2 + *(long *)(*plVar2 + -0x18));
                    /* try { // try from 00703e98 to 00703eb7 has its CatchHandler @ 007040cc */
  plVar3 = (long *)FUN_0190cdc8(auStack_28,PTR_DAT_01997f70);
  uVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  FUN_0190cce0(auStack_28);
  FUN_018f9c4c(plVar2,uVar1);
  FUN_018f7564(plVar2);
  uVar4 = FUN_01910e40(param_1,"\tNormal: ",9);
  plVar2 = (long *)FUN_006caecc(uVar4,param_2 + 0xc);
  FUN_018f668c(auStack_28,(long)plVar2 + *(long *)(*plVar2 + -0x18));
                    /* try { // try from 00703f0c to 00703f2b has its CatchHandler @ 007040c8 */
  plVar3 = (long *)FUN_0190cdc8(auStack_28,PTR_DAT_01997f70);
  uVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  FUN_0190cce0(auStack_28);
  FUN_018f9c4c(plVar2,uVar1);
  FUN_018f7564(plVar2);
  FUN_01910e40(param_1,"\tisVisibleThreshold (deg): ",0x1b);
  plVar2 = (long *)FUN_018f94a8(*(undefined4 *)(param_2 + 0x18));
  FUN_018f668c(auStack_28,(long)plVar2 + *(long *)(*plVar2 + -0x18));
                    /* try { // try from 00703f80 to 00703f9f has its CatchHandler @ 007040c4 */
  plVar3 = (long *)FUN_0190cdc8(auStack_28,PTR_DAT_01997f70);
  uVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  FUN_0190cce0(auStack_28);
  FUN_018f9c4c(plVar2,uVar1);
  FUN_018f7564(plVar2);
  FUN_01910e40(param_1,"\tisReliableThreshold (deg): ",0x1c);
  plVar2 = (long *)FUN_018f94a8(*(undefined4 *)(param_2 + 0x1c));
  FUN_018f668c(auStack_28,(long)plVar2 + *(long *)(*plVar2 + -0x18));
                    /* try { // try from 00703ff4 to 00704013 has its CatchHandler @ 007040c0 */
  plVar3 = (long *)FUN_0190cdc8(auStack_28,PTR_DAT_01997f70);
  uVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  FUN_0190cce0(auStack_28);
  FUN_018f9c4c(plVar2,uVar1);
  FUN_018f7564(plVar2);
  uVar4 = FUN_01910e40(param_1,"\tlensingIndex: ",0xf);
  plVar2 = (long *)FUN_018f8e88(uVar4,*(undefined4 *)(param_2 + 0x20));
  FUN_018f668c(auStack_28,(long)plVar2 + *(long *)(*plVar2 + -0x18));
                    /* try { // try from 00704068 to 00704087 has its CatchHandler @ 007040bc */
  plVar3 = (long *)FUN_0190cdc8(auStack_28,PTR_DAT_01997f70);
  uVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  FUN_0190cce0(auStack_28);
  FUN_018f9c4c(plVar2,uVar1);
  FUN_018f7564(plVar2);
  return param_1;
}


// ==== 007040e4  FUN_007040e4  size=536

undefined8 FUN_007040e4(undefined4 *param_1,undefined8 *param_2)

{
  size_t __n;
  size_t __n_00;
  size_t __n_01;
  void *__s1;
  ulong uVar1;
  int iVar2;
  undefined4 uVar3;
  
  __s1 = (void *)*param_2;
  uVar1 = param_2[1];
  __n = uVar1;
  if (6 < uVar1) {
    __n = 7;
  }
  if (__n == 0) {
    if (uVar1 == 7) goto LAB_00704128;
  }
  else {
    iVar2 = memcmp(__s1,"UNKNOWN",__n);
    if ((uVar1 == 7) && (iVar2 == 0)) {
LAB_00704128:
      *param_1 = 0;
      return 1;
    }
  }
  __n_00 = uVar1;
  if (3 < uVar1) {
    __n_00 = 4;
  }
  if (__n_00 == 0) {
    if (uVar1 == 4) goto LAB_00704198;
  }
  else {
    iVar2 = memcmp(__s1,"MPUT",__n_00);
    if ((uVar1 == 4) && (iVar2 == 0)) {
LAB_00704198:
      *param_1 = 1;
      return 1;
    }
    iVar2 = memcmp(__s1,&DAT_003b155d,__n_00);
    if ((uVar1 == 4) && (iVar2 == 0)) {
      uVar3 = 2;
      goto LAB_007042d0;
    }
    iVar2 = memcmp(__s1,&DAT_003b1a79,__n_00);
    if ((uVar1 == 4) && (iVar2 == 0)) {
      uVar3 = 3;
      goto LAB_007042d0;
    }
  }
  __n_01 = uVar1;
  if (5 < uVar1) {
    __n_01 = 6;
  }
  if (__n_01 == 0) {
    if (uVar1 != 6) goto LAB_00704214;
  }
  else {
    iVar2 = memcmp(__s1,"STYLUS",__n_01);
    if ((uVar1 != 6) || (iVar2 != 0)) {
LAB_00704214:
      if (__n == 0) {
        if (uVar1 == 7) goto LAB_00704268;
      }
      else {
        iVar2 = memcmp(__s1,"PYRAMID",__n);
        if ((uVar1 == 7) && (iVar2 == 0)) {
LAB_00704268:
          uVar3 = 5;
          goto LAB_007042d0;
        }
        iVar2 = memcmp(__s1,"STARLET",__n);
        if ((uVar1 == 7) && (iVar2 == 0)) {
          uVar3 = 6;
          goto LAB_007042d0;
        }
      }
      if (__n_00 == 0) {
        if (uVar1 != 4) {
          return 0;
        }
      }
      else {
        iVar2 = memcmp(__s1,&DAT_003b0568,__n_00);
        if ((uVar1 != 4) || (iVar2 != 0)) {
          iVar2 = memcmp(__s1,&DAT_003b1a74,__n_00);
          if (uVar1 != 4) {
            return 0;
          }
          if (iVar2 != 0) {
            return 0;
          }
          uVar3 = 8;
          goto LAB_007042d0;
        }
      }
      uVar3 = 7;
      goto LAB_007042d0;
    }
  }
  uVar3 = 4;
LAB_007042d0:
  *param_1 = uVar3;
  return 1;
}


// ==== 007042fc  FUN_007042fc  size=500

void FUN_007042fc(undefined8 *param_1,ulong param_2)

{
  size_t sVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *__s;
  void *__s_00;
  void *pvVar6;
  void *pvVar7;
  
  __s = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * -0x5c5f02a3a0fd5c5f) < param_2) {
    pvVar7 = (void *)*param_1;
    lVar4 = (long)__s - (long)pvVar7 >> 3;
    uVar2 = lVar4 * -0x5c5f02a3a0fd5c5f + param_2;
    if (0x54741fab8be054 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar7 >> 3;
    uVar5 = lVar3 * 0x4741fab8be054742;
    if (uVar2 <= uVar5) {
      uVar2 = uVar5;
    }
    if (0x2a3a0fd5c5f029 < (ulong)(lVar3 * -0x5c5f02a3a0fd5c5f)) {
      uVar2 = 0x54741fab8be054;
    }
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      if (0x54741fab8be054 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar2 * 0x308);
    }
    __s_00 = (void *)(lVar3 + lVar4 * 8);
    sVar1 = ((param_2 * 0x308 - 0x308) / 0x308) * 0x308 + 0x308;
    memset(__s_00,0,sVar1);
    pvVar6 = __s_00;
    if (__s != pvVar7) {
      do {
        pvVar6 = (void *)((long)pvVar6 + -0x308);
        __s = (void *)((long)__s + -0x308);
                    /* try { // try from 00704478 to 00704483 has its CatchHandler @ 007044f0 */
        FUN_00704508(pvVar6,__s);
      } while (pvVar7 != __s);
      __s = (void *)*param_1;
    }
    *param_1 = pvVar6;
    param_1[1] = (long)__s_00 + sVar1;
    param_1[2] = lVar3 + uVar2 * 0x308;
    if (__s != (void *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar1 = ((param_2 * 0x308 - 0x308) / 0x308) * 0x308 + 0x308;
      memset(__s,0,sVar1);
      __s = (void *)((long)__s + sVar1);
    }
    param_1[1] = __s;
  }
  return;
}


// ==== 00704508  FUN_00704508  size=324

void FUN_00704508(uint *param_1,uint *param_2)

{
  uint uVar1;
  ulong uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x58] = 0;
  param_1[0x5b] = 0;
  param_1[0x5e] = 0;
  param_1[0x61] = 0;
  param_1[100] = 0;
  param_1[0x67] = 0;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = 0;
  param_1[0x76] = 0;
  param_1[0x79] = 0;
  param_1[0x7c] = 0;
  param_1[0x7f] = 0;
  param_1[0x82] = 0;
  param_1[0x85] = 0;
  param_1[0x88] = 0;
  param_1[0x8b] = 0;
  param_1[0x8e] = 0;
  param_1[0x91] = 0;
  param_1[0x94] = 0;
  param_1[0x97] = 0;
  param_1[0x9a] = 0;
  param_1[0x9d] = 0;
  param_1[0xa0] = 0;
  param_1[0xa3] = 0;
  param_1[0xa6] = 0;
  param_1[0xa9] = 0;
  param_1[0xac] = 0;
  param_1[0xaf] = 0;
  param_1[0xb2] = 0;
  param_1[0xb5] = 0;
  param_1[0xb8] = 0;
  param_1[0xbb] = 0;
  param_1[0xbe] = 0;
  param_1[0xc1] = 0;
  uVar1 = *param_2;
  uVar2 = (ulong)uVar1;
  *param_1 = uVar1;
  *(char *)(param_1 + 1) = (char)param_2[1];
  if (0 < (int)uVar1) {
    puVar3 = param_2 + 2;
    puVar4 = param_1 + 2;
    do {
      uVar5 = *(undefined8 *)puVar3;
      uVar2 = uVar2 - 1;
      puVar4[2] = puVar3[2];
      *(undefined8 *)puVar4 = uVar5;
      puVar3 = puVar3 + 3;
      puVar4 = puVar4 + 3;
    } while (uVar2 != 0);
  }
  return;
}


// ==== 0070464c  FUN_0070464c  size=596

void FUN_0070464c(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  void *__ptr;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar4 >> 5) * -0x3333333333333333) < param_2) {
    lVar3 = (long)puVar4 - *param_1 >> 5;
    uVar1 = lVar3 * -0x3333333333333333 + param_2;
    if (0x199999999999999 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar6 = param_1[2] - *param_1 >> 5;
    uVar8 = lVar6 * -0x6666666666666666;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0xcccccccccccccb < (ulong)(lVar6 * -0x3333333333333333)) {
      uVar1 = 0x199999999999999;
    }
    if (uVar1 == 0) {
      lVar6 = 0;
    }
    else {
      if (0x199999999999999 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar6 = FUN_0068b3fc(uVar1 * 0xa0);
    }
    puVar7 = (undefined8 *)(lVar6 + lVar3 * 0x20);
    puVar5 = puVar7 + param_2 * 0x14;
    auVar13 = NEON_fmov(0x3ff0000000000000,8);
    puVar4 = puVar7;
    do {
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
      puVar4[5] = 0;
      puVar4[4] = 0;
      puVar4[7] = 0;
      puVar4[6] = 0;
      puVar4[9] = 0;
      puVar4[8] = 0;
      puVar4[0xb] = 0;
      puVar4[10] = 0;
      puVar4[0xd] = 0;
      puVar4[0xc] = 0;
      puVar4[0xf] = 0;
      puVar4[0xe] = 0;
      puVar4[0x11] = 0;
      puVar4[0x10] = 0;
      puVar4[0x13] = 0;
      puVar4[0x12] = 0;
      *puVar4 = 0xbff0000000000000;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0x3ff0000000000000;
      puVar4[6] = 0;
      puVar4[5] = 0;
      puVar4[8] = 0;
      puVar4[7] = 0;
      puVar4[10] = 0;
      puVar4[9] = 0;
      puVar4[0xc] = 0;
      puVar4[0xb] = 0;
      puVar4[0xe] = 0;
      puVar4[0xd] = 0;
      puVar4[0x10] = 0;
      puVar4[0xf] = 0;
      puVar4[0x12] = auVar13._8_8_;
      puVar4[0x11] = auVar13._0_8_;
      *(undefined1 *)((long)puVar4 + 0x9c) = 0;
      *(undefined4 *)(puVar4 + 0x13) = 0;
      puVar4 = puVar4 + 0x14;
    } while (puVar4 != puVar5);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    if (pvVar2 != __ptr) {
      lVar3 = 0;
      do {
        lVar9 = lVar3 + -0xa0;
        *(undefined8 *)((long)puVar7 + lVar3 + -0xa0) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0xa0);
        uVar10 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x88);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x98);
        uVar12 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x90);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x80) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0x80);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x88) = uVar10;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x90) = uVar12;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x98) = uVar11;
        uVar12 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x70);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x78);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x68) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0x68);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x70) = uVar12;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x78) = uVar11;
        uVar10 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x13);
        uVar17 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x28);
        uVar16 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x30);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x20);
        uVar12 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x18);
        uVar15 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x38);
        uVar14 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x40);
        *(undefined8 *)((long)puVar7 + lVar3 + -0xb) = *(undefined8 *)((long)pvVar2 + lVar3 + -0xb);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x13) = uVar10;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x28) = uVar17;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x30) = uVar16;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x18) = uVar12;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x20) = uVar11;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x38) = uVar15;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x40) = uVar14;
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x60);
        uVar10 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x48);
        uVar12 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x50);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x58) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0x58);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x60) = uVar11;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x48) = uVar10;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x50) = uVar12;
        lVar3 = lVar9;
      } while ((long)__ptr - (long)pvVar2 != lVar9);
      __ptr = (void *)*param_1;
      puVar7 = (undefined8 *)((long)puVar7 + lVar9);
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar5;
    param_1[2] = lVar6 + uVar1 * 0xa0;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar7 = puVar4;
    if (param_2 != 0) {
      puVar7 = puVar4 + param_2 * 0x14;
      auVar13 = NEON_fmov(0x3ff0000000000000,8);
      do {
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4[3] = 0;
        puVar4[2] = 0;
        puVar4[5] = 0;
        puVar4[4] = 0;
        puVar4[7] = 0;
        puVar4[6] = 0;
        puVar4[9] = 0;
        puVar4[8] = 0;
        puVar4[0xb] = 0;
        puVar4[10] = 0;
        puVar4[0xd] = 0;
        puVar4[0xc] = 0;
        puVar4[0xf] = 0;
        puVar4[0xe] = 0;
        puVar4[0x11] = 0;
        puVar4[0x10] = 0;
        puVar4[0x13] = 0;
        puVar4[0x12] = 0;
        *puVar4 = 0xbff0000000000000;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0x3ff0000000000000;
        puVar4[6] = 0;
        puVar4[5] = 0;
        puVar4[8] = 0;
        puVar4[7] = 0;
        puVar4[10] = 0;
        puVar4[9] = 0;
        puVar4[0xc] = 0;
        puVar4[0xb] = 0;
        puVar4[0xe] = 0;
        puVar4[0xd] = 0;
        puVar4[0x10] = 0;
        puVar4[0xf] = 0;
        puVar4[0x12] = auVar13._8_8_;
        puVar4[0x11] = auVar13._0_8_;
        *(undefined1 *)((long)puVar4 + 0x9c) = 0;
        *(undefined4 *)(puVar4 + 0x13) = 0;
        puVar4 = puVar4 + 0x14;
      } while (puVar4 != puVar7);
    }
    param_1[1] = (long)puVar7;
  }
  return;
}


// ==== 007048a0  FUN_007048a0  size=804

void FUN_007048a0(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  void *__ptr;
  void *__src;
  undefined8 *puVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar4 >> 4) * -0x1084210842108421) < param_2) {
    lVar3 = (long)puVar4 - *param_1 >> 4;
    uVar2 = lVar3 * -0x1084210842108421 + param_2;
    if (0x84210842108421 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar6 = param_1[2] - *param_1 >> 4;
    uVar7 = lVar6 * -0x2108421084210842;
    if (uVar2 <= uVar7) {
      uVar2 = uVar7;
    }
    if (0x4210842108420f < (ulong)(lVar6 * -0x1084210842108421)) {
      uVar2 = 0x84210842108421;
    }
    if (uVar2 == 0) {
      lVar6 = 0;
    }
    else {
      if (0x84210842108421 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar6 = FUN_0068b3fc(uVar2 * 0x1f0);
    }
    puVar8 = (undefined8 *)(lVar6 + lVar3 * 0x10);
    puVar9 = puVar8 + param_2 * 0x3e;
    puVar4 = puVar8;
    do {
      *puVar4 = 0xbff0000000000000;
      puVar4[7] = &DAT_7fefffffffffffff;
      *(undefined4 *)(puVar4 + 8) = 0xffffffff;
      *(undefined8 *)((long)puVar4 + 0x44) = 0;
      *(undefined8 *)((long)puVar4 + 0x4c) = 0xffffffff;
      *(undefined1 *)((long)puVar4 + 0x54) = 0;
      puVar4[0xb] = 0x4024000000000000;
      puVar4[0xd] = 0;
      puVar4[0xc] = 0;
      puVar4[0xf] = 0;
      puVar4[0xe] = 0;
      puVar4[0x11] = 0;
      puVar4[0x10] = 0;
      puVar4[0x12] = 0x4024000000000000;
      puVar4[0x14] = 0;
      puVar4[0x13] = 0;
      puVar4[0x16] = 0;
      puVar4[0x15] = 0;
      puVar4[0x18] = 0;
      puVar4[0x17] = 0;
      puVar4[0x19] = 0x4024000000000000;
      puVar4[0x1b] = 0;
      puVar4[0x1a] = 0;
      puVar4[0x1d] = 0;
      puVar4[0x1c] = 0;
      puVar4[0x1f] = 0;
      puVar4[0x1e] = 0;
      puVar4[0x20] = 0x4024000000000000;
      puVar4[0x22] = 0;
      puVar4[0x21] = 0;
      puVar4[0x24] = 0;
      puVar4[0x23] = 0;
      puVar4[0x26] = 0;
      puVar4[0x25] = 0;
      puVar4[5] = 0x7ff8000000000000;
      puVar4[4] = 0x7ff8000000000000;
      puVar4[0x27] = 0x4024000000000000;
      puVar4[0x29] = 0;
      puVar4[0x28] = 0;
      puVar4[0x2b] = 0;
      puVar4[0x2a] = 0;
      puVar4[0x2d] = 0;
      puVar4[0x2c] = 0;
      puVar4[0x2e] = 0x4024000000000000;
      puVar4[6] = 0x7ff8000000000000;
      puVar4[3] = 0x7ff8000000000000;
      puVar4[2] = puVar4[5];
      puVar4[1] = puVar4[4];
      puVar4[0x30] = 0;
      puVar4[0x2f] = 0;
      puVar4[0x32] = 0;
      puVar4[0x31] = 0;
      puVar4[0x34] = 0;
      puVar4[0x33] = 0;
      puVar4[0x36] = 0;
      puVar4[0x35] = 0;
      puVar1 = puVar4 + 0x3e;
      puVar4[0x38] = 0x7ff8000000000000;
      puVar4[0x37] = 0x7ff8000000000000;
      puVar4[0x3a] = 0x7ff8000000000000;
      puVar4[0x39] = 0x7ff8000000000000;
      puVar4[0x3c] = 0x7ff8000000000000;
      puVar4[0x3b] = 0x7ff8000000000000;
      puVar4[0x3d] = 0x7ff8000000000000;
      puVar4 = puVar1;
    } while (puVar1 != puVar9);
    __ptr = (void *)*param_1;
    puVar4 = puVar8;
    pvVar10 = (void *)param_1[1];
    if ((void *)param_1[1] != __ptr) {
      do {
        puVar8 = puVar4 + -0x3e;
        __src = (void *)((long)pvVar10 + -0x1f0);
        memcpy(puVar8,__src,0x1b8);
        uVar5 = *(undefined8 *)((long)pvVar10 + -0x38);
        uVar12 = *(undefined8 *)((long)pvVar10 + -0x20);
        uVar11 = *(undefined8 *)((long)pvVar10 + -0x28);
        puVar4[-6] = *(undefined8 *)((long)pvVar10 + -0x30);
        puVar4[-7] = uVar5;
        puVar4[-4] = uVar12;
        puVar4[-5] = uVar11;
        uVar11 = *(undefined8 *)((long)pvVar10 + -0x18);
        uVar5 = *(undefined8 *)((long)pvVar10 + -8);
        puVar4[-2] = *(undefined8 *)((long)pvVar10 + -0x10);
        puVar4[-3] = uVar11;
        puVar4[-1] = uVar5;
        puVar4 = puVar8;
        pvVar10 = __src;
      } while (__ptr != __src);
      __ptr = (void *)*param_1;
    }
    *param_1 = (long)puVar8;
    param_1[1] = (long)puVar9;
    param_1[2] = lVar6 + uVar2 * 0x1f0;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar8 = puVar4;
    if (param_2 != 0) {
      puVar8 = puVar4 + param_2 * 0x3e;
      do {
        *puVar4 = 0xbff0000000000000;
        puVar4[7] = &DAT_7fefffffffffffff;
        *(undefined4 *)(puVar4 + 8) = 0xffffffff;
        *(undefined8 *)((long)puVar4 + 0x44) = 0;
        *(undefined8 *)((long)puVar4 + 0x4c) = 0xffffffff;
        *(undefined1 *)((long)puVar4 + 0x54) = 0;
        puVar4[0xb] = 0x4024000000000000;
        puVar4[0xd] = 0;
        puVar4[0xc] = 0;
        puVar4[0xf] = 0;
        puVar4[0xe] = 0;
        puVar4[0x11] = 0;
        puVar4[0x10] = 0;
        puVar4[0x12] = 0x4024000000000000;
        puVar4[0x14] = 0;
        puVar4[0x13] = 0;
        puVar4[0x16] = 0;
        puVar4[0x15] = 0;
        puVar4[0x18] = 0;
        puVar4[0x17] = 0;
        puVar4[0x19] = 0x4024000000000000;
        puVar4[0x1b] = 0;
        puVar4[0x1a] = 0;
        puVar4[0x1d] = 0;
        puVar4[0x1c] = 0;
        puVar4[0x1f] = 0;
        puVar4[0x1e] = 0;
        puVar4[0x20] = 0x4024000000000000;
        puVar4[0x22] = 0;
        puVar4[0x21] = 0;
        puVar4[0x24] = 0;
        puVar4[0x23] = 0;
        puVar4[0x26] = 0;
        puVar4[0x25] = 0;
        puVar4[5] = 0x7ff8000000000000;
        puVar4[4] = 0x7ff8000000000000;
        puVar4[0x27] = 0x4024000000000000;
        puVar4[0x29] = 0;
        puVar4[0x28] = 0;
        puVar4[0x2b] = 0;
        puVar4[0x2a] = 0;
        puVar4[0x2d] = 0;
        puVar4[0x2c] = 0;
        puVar4[0x2e] = 0x4024000000000000;
        puVar4[6] = 0x7ff8000000000000;
        puVar4[3] = 0x7ff8000000000000;
        puVar4[2] = puVar4[5];
        puVar4[1] = puVar4[4];
        puVar4[0x30] = 0;
        puVar4[0x2f] = 0;
        puVar4[0x32] = 0;
        puVar4[0x31] = 0;
        puVar4[0x34] = 0;
        puVar4[0x33] = 0;
        puVar4[0x36] = 0;
        puVar4[0x35] = 0;
        puVar9 = puVar4 + 0x3e;
        puVar4[0x38] = 0x7ff8000000000000;
        puVar4[0x37] = 0x7ff8000000000000;
        puVar4[0x3a] = 0x7ff8000000000000;
        puVar4[0x39] = 0x7ff8000000000000;
        puVar4[0x3c] = 0x7ff8000000000000;
        puVar4[0x3b] = 0x7ff8000000000000;
        puVar4[0x3d] = 0x7ff8000000000000;
        puVar4 = puVar9;
      } while (puVar9 != puVar8);
    }
    param_1[1] = (long)puVar8;
  }
  return;
}


// ==== 00704bc4  FUN_00704bc4  size=688

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00704bc4(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 *local_190;
  undefined1 *local_188;
  long local_180;
  ulong uStack_178;
  undefined1 auStack_170 [128];
  undefined *local_f0;
  undefined8 uStack_e8;
  long local_e0;
  long lStack_d8;
  undefined8 **local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar10 = PTR_DAT_01997348;
  uVar13 = param_2[2];
  uVar6 = param_2[3];
  uVar4 = param_2[4];
  uVar7 = param_2[5];
  puVar5 = (undefined *)*param_2;
  uVar8 = param_2[1];
  local_190 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_178 = _UNK_004125e8;
  local_180 = _DAT_004125e0;
  local_188 = auStack_170;
                    /* try { // try from 00704c20 to 00704c23 has its CatchHandler @ 00704e50 */
  puVar12 = (undefined1 *)FUN_01804624();
  puVar1 = puVar12 + 0x12;
  do {
    uVar22 = (long)puVar1 - (long)puVar12;
    if (uStack_178 < uVar22 + local_180) {
                    /* try { // try from 00704c6c to 00704c73 has its CatchHandler @ 00704e4c */
      (*(code *)*local_190)(&local_190);
    }
    uVar15 = uStack_178 - local_180;
    uVar3 = uVar15;
    if (uVar22 <= uVar15) {
      uVar3 = uVar22;
    }
    if (uVar3 != 0) {
      puVar14 = local_188 + local_180;
      puVar17 = puVar12;
      uVar19 = uVar3;
      if ((7 < uVar3) &&
         ((puVar12 + uVar3 <= puVar14 || (local_188 + local_180 + uVar3 <= puVar12)))) {
        if (uVar3 < 0x20) {
          uVar20 = 0;
        }
        else {
          uVar20 = uVar3 & 0xffffffffffffffe0;
          puVar16 = (undefined8 *)(local_188 + local_180 + 0x10);
          puVar18 = (undefined8 *)(puVar12 + 0x10);
          uVar19 = uVar20;
          do {
            puVar9 = puVar18 + -1;
            uVar23 = puVar18[-2];
            uVar25 = puVar18[1];
            uVar24 = *puVar18;
            uVar19 = uVar19 - 0x20;
            puVar18 = puVar18 + 4;
            puVar16[-1] = *puVar9;
            puVar16[-2] = uVar23;
            puVar16[1] = uVar25;
            *puVar16 = uVar24;
            puVar16 = puVar16 + 4;
          } while (uVar19 != 0);
          if (uVar3 == uVar20) goto LAB_00704c3c;
          if ((uVar3 & 0x18) == 0) {
            puVar14 = puVar14 + uVar20;
            puVar17 = puVar12 + uVar20;
            uVar19 = uVar3 & 0x1f;
            goto LAB_00704d64;
          }
        }
        if (uVar15 <= uVar22) {
          uVar22 = uVar15;
        }
        uVar15 = uVar22 & 0xfffffffffffffff8;
        puVar14 = puVar14 + uVar15;
        lVar21 = uVar20 - uVar15;
        puVar16 = (undefined8 *)(local_188 + local_180 + uVar20);
        puVar18 = (undefined8 *)(puVar12 + uVar20);
        do {
          lVar21 = lVar21 + 8;
          *puVar16 = *puVar18;
          puVar16 = puVar16 + 1;
          puVar18 = puVar18 + 1;
        } while (lVar21 != 0);
        puVar17 = puVar12 + uVar15;
        uVar19 = uVar3 - uVar15;
        if (uVar22 == uVar15) goto LAB_00704c3c;
      }
LAB_00704d64:
      do {
        uVar19 = uVar19 - 1;
        *puVar14 = *puVar17;
        puVar14 = puVar14 + 1;
        puVar17 = puVar17 + 1;
      } while (uVar19 != 0);
    }
LAB_00704c3c:
    puVar11 = PTR_DAT_01997350;
    puVar12 = puVar12 + uVar3;
    local_180 = local_180 + uVar3;
    if (puVar12 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00704d98 to 00704e4b has its CatchHandler @ 00704e50 */
      local_f0 = puVar2;
      local_e0 = local_180;
      lStack_d8 = local_180;
      local_d0 = &local_190;
      local_90 = param_1;
      FUN_0068fde8(&local_f0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_e0 = local_180;
      lStack_d8 = local_180;
      local_f0 = puVar2;
      local_d0 = &local_190;
      FUN_0068fde8(&local_f0,param_3,param_4,0,&local_90,0);
      local_90 = puVar11 + 0x10;
      local_70 = &local_190;
      uStack_e8 = 0;
      uStack_b8 = 0;
      lStack_d8 = 0;
      uStack_c8 = 0;
      uStack_98 = 0;
      uStack_a8 = 0;
      local_80 = local_180;
      lStack_78 = local_180;
      local_f0 = puVar5;
      local_e0 = uVar8;
      local_d0 = (undefined8 **)uVar13;
      local_c0 = uVar6;
      local_b0 = uVar4;
      local_a0 = uVar7;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}\n  {}: {}",0x1b,
                   "kMatrixMultiplicationINS_9allocator20PoolAllocatorStorageEdLb1EE21BlockMatrixMultiplyOpILi6ELi3ELi3EE8evaluateILb0ELi0ELi0EEEvRNS_11BlockMatrixIdS2_Lb1EE8ConcreteILi6ELi3EEEEUliiE_"
                   ,&local_f0,0);
      uVar13 = FUN_0068fc8c(&local_190);
                    /* catch() { ... } // from try @ 00704c6c with catch @ 00704e4c */
                    /* catch() { ... } // from try @ 00704c20 with catch @ 00704e50
                       catch() { ... } // from try @ 00704d98 with catch @ 00704e50 */
      local_190 = (undefined8 *)(puVar10 + 0x10);
      if (local_188 != auStack_170) {
        free(local_188);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar13);
    }
  } while( true );
}


// ==== 00704e74  FUN_00704e74  size=732

void FUN_00704e74(undefined8 *param_1,void *param_2,void *param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  void *__dest;
  void *__dest_00;
  ulong uVar9;
  
  lVar1 = param_1[2];
  __dest_00 = (void *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 3) * -0x71c71c71c71c71c7;
  lVar6 = lVar1 - (long)__dest_00 >> 3;
  if (uVar9 < (ulong)(lVar6 * -0x71c71c71c71c71c7) || uVar9 + lVar6 * 0x71c71c71c71c71c7 == 0) {
    lVar1 = param_1[1] - (long)__dest_00 >> 3;
    pvVar4 = (void *)((long)param_2 + (param_1[1] - (long)__dest_00));
    pvVar2 = pvVar4;
    if (uVar9 < (ulong)(lVar1 * -0x71c71c71c71c71c7) || uVar9 + lVar1 * 0x71c71c71c71c71c7 == 0) {
      pvVar2 = param_3;
    }
    if (pvVar2 != param_2) {
      do {
        *(undefined8 *)((long)__dest_00 + 0x40) = *(undefined8 *)((long)param_2 + 0x40);
        memcpy(__dest_00,param_2,*(long *)((long)param_2 + 0x40) << 2);
        param_2 = (void *)((long)param_2 + 0x48);
        __dest_00 = (void *)((long)__dest_00 + 0x48);
      } while (pvVar2 != param_2);
    }
    __dest = (void *)param_1[1];
    if ((ulong)(lVar1 * -0x71c71c71c71c71c7) <= uVar9 && uVar9 + lVar1 * 0x71c71c71c71c71c7 != 0) {
      while (pvVar2 != param_3) {
        *(undefined8 *)((long)__dest + 0x40) = 0;
        *(undefined8 *)((long)__dest + 0x40) = *(undefined8 *)((long)pvVar4 + 0x40);
        memcpy(__dest,pvVar4,*(long *)((long)pvVar4 + 0x40) << 2);
        __dest = (void *)((long)__dest + 0x48);
        pvVar4 = (void *)((long)pvVar4 + 0x48);
        pvVar2 = pvVar4;
      }
      param_1[1] = __dest;
      return;
    }
    if ((long)__dest - (long)__dest_00 != 0) {
      uVar9 = ((long)__dest - (long)__dest_00) - 0x48;
      if (0x47 < uVar9) {
        uVar9 = uVar9 / 0x48 + 1;
        uVar5 = uVar9 & 0x7fffffffffffffe;
        puVar3 = (undefined8 *)((long)__dest + -0x50);
        uVar7 = uVar5;
        do {
          puVar3[9] = 0;
          *puVar3 = 0;
          uVar7 = uVar7 - 2;
          puVar3 = puVar3 + -0x12;
        } while (uVar7 != 0);
        __dest = (void *)((long)__dest + uVar5 * -0x48);
        if (uVar9 == uVar5) goto LAB_0070512c;
      }
      do {
        pvVar4 = (void *)((long)__dest + -0x48);
        *(undefined8 *)((long)__dest + -8) = 0;
        __dest = pvVar4;
      } while (__dest_00 != pvVar4);
    }
    goto LAB_0070512c;
  }
  if (__dest_00 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    pvVar4 = __dest_00;
    if ((long)pvVar2 - (long)__dest_00 != 0) {
      uVar7 = ((long)pvVar2 - (long)__dest_00) - 0x48;
      if (uVar7 < 0x48) {
LAB_00704f3c:
        do {
          pvVar4 = (void *)((long)pvVar2 + -0x48);
          *(undefined8 *)((long)pvVar2 + -8) = 0;
          pvVar2 = pvVar4;
        } while (__dest_00 != pvVar4);
      }
      else {
        uVar7 = uVar7 / 0x48 + 1;
        uVar8 = uVar7 & 0x7fffffffffffffe;
        puVar3 = (undefined8 *)((long)pvVar2 + -0x50);
        uVar5 = uVar8;
        do {
          puVar3[9] = 0;
          *puVar3 = 0;
          uVar5 = uVar5 - 2;
          puVar3 = puVar3 + -0x12;
        } while (uVar5 != 0);
        pvVar2 = (void *)((long)pvVar2 + uVar8 * -0x48);
        if (uVar7 != uVar8) goto LAB_00704f3c;
      }
      pvVar4 = (void *)*param_1;
    }
    param_1[1] = __dest_00;
    free(pvVar4);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0x38e38e38e38e38f) {
    uVar7 = (lVar1 >> 3) * 0x1c71c71c71c71c72;
    if (uVar9 <= uVar7) {
      uVar9 = uVar7;
    }
    if (0x1c71c71c71c71c6 < (ulong)((lVar1 >> 3) * -0x71c71c71c71c71c7)) {
      uVar9 = 0x38e38e38e38e38e;
    }
    if (uVar9 < 0x38e38e38e38e38f) {
      __dest_00 = (void *)FUN_0068b3fc(uVar9 * 0x48);
      *param_1 = __dest_00;
      param_1[1] = __dest_00;
      param_1[2] = (void *)((long)__dest_00 + uVar9 * 0x48);
      if (param_2 != param_3) {
        do {
          lVar1 = *(long *)((long)param_2 + 0x40);
          *(long *)((long)__dest_00 + 0x40) = lVar1;
          memcpy(__dest_00,param_2,lVar1 << 2);
          param_2 = (void *)((long)param_2 + 0x48);
          __dest_00 = (void *)((long)__dest_00 + 0x48);
        } while (param_3 != param_2);
      }
LAB_0070512c:
      param_1[1] = __dest_00;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 007051fc  FUN_007051fc  size=508

void FUN_007051fc(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar5 = param_1[2];
  puVar4 = (undefined1 *)*param_1;
  uVar8 = ((long)param_3 - (long)param_2 >> 4) * -0x3333333333333333;
  lVar6 = lVar5 - (long)puVar4 >> 4;
  if (uVar8 < (ulong)(lVar6 * -0x3333333333333333) || uVar8 + lVar6 * 0x3333333333333333 == 0) {
    lVar5 = param_1[1] - (long)puVar4 >> 4;
    puVar2 = param_2 + (param_1[1] - (long)puVar4);
    puVar3 = puVar2;
    if (uVar8 < (ulong)(lVar5 * -0x3333333333333333) || uVar8 + lVar5 * 0x3333333333333333 == 0) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        *puVar4 = *param_2;
        *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_2 + 8);
        uVar9 = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(puVar4 + 0x18) = *(undefined8 *)(param_2 + 0x18);
        *(undefined8 *)(puVar4 + 0x10) = uVar9;
        *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)(param_2 + 0x20);
        uVar9 = *(undefined8 *)(param_2 + 0x30);
        *(undefined8 *)(puVar4 + 0x38) = *(undefined8 *)(param_2 + 0x38);
        *(undefined8 *)(puVar4 + 0x30) = uVar9;
        puVar1 = (undefined4 *)(param_2 + 0x40);
        param_2 = param_2 + 0x50;
        *(undefined4 *)(puVar4 + 0x40) = *puVar1;
        puVar4 = puVar4 + 0x50;
      } while (param_2 != puVar3);
    }
    if ((ulong)(lVar5 * -0x3333333333333333) <= uVar8 && uVar8 + lVar5 * 0x3333333333333333 != 0) {
      puVar4 = (undefined1 *)param_1[1];
      while (puVar3 != param_3) {
        *puVar4 = *puVar2;
        *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(puVar2 + 4);
        uVar10 = *(undefined8 *)(puVar2 + 0x18);
        uVar9 = *(undefined8 *)(puVar2 + 0x10);
        *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)(puVar2 + 0x20);
        *(undefined8 *)(puVar4 + 0x18) = uVar10;
        *(undefined8 *)(puVar4 + 0x10) = uVar9;
        uVar9 = *(undefined8 *)(puVar2 + 0x30);
        *(undefined8 *)(puVar4 + 0x38) = *(undefined8 *)(puVar2 + 0x38);
        *(undefined8 *)(puVar4 + 0x30) = uVar9;
        *(undefined4 *)(puVar4 + 0x40) = *(undefined4 *)(puVar2 + 0x40);
        puVar4 = puVar4 + 0x50;
        puVar2 = puVar2 + 0x50;
        puVar3 = puVar2;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_007053dc:
    param_1[1] = puVar4;
    return;
  }
  if (puVar4 != (undefined1 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar8 < 0x333333333333334) {
    uVar7 = (lVar5 >> 4) * -0x6666666666666666;
    if (uVar8 <= uVar7) {
      uVar8 = uVar7;
    }
    if (0x199999999999998 < (ulong)((lVar5 >> 4) * -0x3333333333333333)) {
      uVar8 = 0x333333333333333;
    }
    if (uVar8 < 0x333333333333334) {
      puVar4 = (undefined1 *)FUN_0068b3fc(uVar8 * 0x50);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar8 * 0x50;
      if (param_2 != param_3) {
        do {
          *puVar4 = *param_2;
          *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(param_2 + 4);
          uVar10 = *(undefined8 *)(param_2 + 0x18);
          uVar9 = *(undefined8 *)(param_2 + 0x10);
          *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)(param_2 + 0x20);
          *(undefined8 *)(puVar4 + 0x18) = uVar10;
          *(undefined8 *)(puVar4 + 0x10) = uVar9;
          uVar9 = *(undefined8 *)(param_2 + 0x30);
          *(undefined8 *)(puVar4 + 0x38) = *(undefined8 *)(param_2 + 0x38);
          *(undefined8 *)(puVar4 + 0x30) = uVar9;
          puVar1 = (undefined4 *)(param_2 + 0x40);
          param_2 = param_2 + 0x50;
          *(undefined4 *)(puVar4 + 0x40) = *puVar1;
          puVar4 = puVar4 + 0x50;
        } while (param_2 != param_3);
      }
      goto LAB_007053dc;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 007053f8  FUN_007053f8  size=660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007053f8(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_170;
  undefined1 *local_168;
  long local_160;
  ulong uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long lStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar8 = PTR_DAT_01997348;
  puVar4 = (undefined *)*param_2;
  uVar5 = param_2[1];
  uVar11 = param_2[2];
  uVar6 = param_2[3];
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_168 = auStack_150;
                    /* try { // try from 0070544c to 0070544f has its CatchHandler @ 00705668 */
  puVar10 = (undefined1 *)FUN_01804624();
  puVar1 = puVar10 + 0x12;
  do {
    uVar20 = (long)puVar1 - (long)puVar10;
    if (uStack_158 < uVar20 + local_160) {
                    /* try { // try from 00705498 to 0070549f has its CatchHandler @ 00705664 */
      (*(code *)*local_170)(&local_170);
    }
    uVar13 = uStack_158 - local_160;
    uVar3 = uVar13;
    if (uVar20 <= uVar13) {
      uVar3 = uVar20;
    }
    if (uVar3 != 0) {
      puVar12 = local_168 + local_160;
      puVar15 = puVar10;
      uVar17 = uVar3;
      if ((7 < uVar3) &&
         ((puVar10 + uVar3 <= puVar12 || (local_168 + local_160 + uVar3 <= puVar10)))) {
        if (uVar3 < 0x20) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar3 & 0xffffffffffffffe0;
          puVar14 = (undefined8 *)(local_168 + local_160 + 0x10);
          puVar16 = (undefined8 *)(puVar10 + 0x10);
          uVar17 = uVar18;
          do {
            puVar7 = puVar16 + -1;
            uVar21 = puVar16[-2];
            uVar23 = puVar16[1];
            uVar22 = *puVar16;
            uVar17 = uVar17 - 0x20;
            puVar16 = puVar16 + 4;
            puVar14[-1] = *puVar7;
            puVar14[-2] = uVar21;
            puVar14[1] = uVar23;
            *puVar14 = uVar22;
            puVar14 = puVar14 + 4;
          } while (uVar17 != 0);
          if (uVar3 == uVar18) goto LAB_00705468;
          if ((uVar3 & 0x18) == 0) {
            puVar12 = puVar12 + uVar18;
            puVar15 = puVar10 + uVar18;
            uVar17 = uVar3 & 0x1f;
            goto LAB_00705590;
          }
        }
        if (uVar13 <= uVar20) {
          uVar20 = uVar13;
        }
        uVar13 = uVar20 & 0xfffffffffffffff8;
        puVar12 = puVar12 + uVar13;
        lVar19 = uVar18 - uVar13;
        puVar14 = (undefined8 *)(local_168 + local_160 + uVar18);
        puVar16 = (undefined8 *)(puVar10 + uVar18);
        do {
          lVar19 = lVar19 + 8;
          *puVar14 = *puVar16;
          puVar14 = puVar14 + 1;
          puVar16 = puVar16 + 1;
        } while (lVar19 != 0);
        puVar15 = puVar10 + uVar13;
        uVar17 = uVar3 - uVar13;
        if (uVar20 == uVar13) goto LAB_00705468;
      }
LAB_00705590:
      do {
        uVar17 = uVar17 - 1;
        *puVar12 = *puVar15;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar17 != 0);
    }
LAB_00705468:
    puVar9 = PTR_DAT_01997350;
    puVar10 = puVar10 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar10 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 007055c4 to 00705663 has its CatchHandler @ 00705668 */
      local_d0 = puVar2;
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_b0 = &local_170;
      local_90 = param_1;
      FUN_0068fde8(&local_d0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_d0 = puVar2;
      local_b0 = &local_170;
      FUN_0068fde8(&local_d0,param_3,param_4,0,&local_90,0);
      local_90 = puVar9 + 0x10;
      local_70 = &local_170;
      uStack_c8 = 0;
      lStack_b8 = 0;
      uStack_a8 = 0;
      uStack_98 = 0;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar4;
      local_c0 = uVar5;
      local_b0 = (undefined8 **)uVar11;
      local_a0 = uVar6;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0x4c3c,&local_d0,0);
      uVar11 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 00705498 with catch @ 00705664 */
                    /* catch() { ... } // from try @ 0070544c with catch @ 00705668
                       catch() { ... } // from try @ 007055c4 with catch @ 00705668 */
      local_170 = (undefined8 *)(puVar8 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar11);
    }
  } while( true );
}


// ==== 0070568c  FUN_0070568c  size=184

void FUN_0070568c(ulong *param_1,ulong param_2,long param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar1 = 0;
    if (param_3 != 0) {
      lVar1 = 0x7fffffffffffffff / param_3;
    }
    if (lVar1 < (long)param_2) goto LAB_00705704;
  }
  uVar4 = param_3 * param_2;
  if (param_1[1] != uVar4) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      if ((uVar4 >> 0x3d != 0) || (pvVar2 = malloc(uVar4 * 8 + 0x10), pvVar2 == (void *)0x0)) {
LAB_00705704:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_00705704;
    }
    *param_1 = uVar4;
  }
  param_1[1] = param_2;
  return;
}


// ==== 00705744  FUN_00705744  size=232

void FUN_00705744(undefined8 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) + 1;
  if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 1;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x1ffffffffffffffe < (ulong)(param_1[2] - (long)__src >> 2)) {
    uVar1 = 0x3fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 2);
  }
  puVar2 = (undefined4 *)((long)__dest + ((long)__n >> 2) * 4);
  *puVar2 = *param_2;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 1;
  param_1[2] = (void *)((long)__dest + uVar1 * 4);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0070582c  FUN_0070582c  size=488

void FUN_0070582c(undefined8 *param_1,ulong param_2)

{
  void *__ptr;
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *__s;
  undefined8 *__s_00;
  undefined8 *puVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  
  __s = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * -0x5555555555555555) < param_2) {
    puVar8 = (undefined8 *)*param_1;
    lVar3 = (long)__s - (long)puVar8 >> 3;
    uVar2 = lVar3 * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar1 = param_1[2] - (long)puVar8 >> 3;
    uVar4 = lVar1 * 0x5555555555555556;
    if (uVar2 <= uVar4) {
      uVar2 = uVar4;
    }
    if (0x555555555555554 < (ulong)(lVar1 * -0x5555555555555555)) {
      uVar2 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar2 == 0) {
      lVar1 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar1 = FUN_0068b3fc(uVar2 * 0x18);
    }
    uVar4 = (param_2 * 0x18 - 0x18) / 0x18;
    __s_00 = (undefined8 *)(lVar1 + lVar3 * 8);
    lVar1 = lVar1 + uVar2 * 0x18;
    memset(__s_00,0,uVar4 * 0x18 + 0x18);
    puVar6 = __s_00;
    if (__s == puVar8) {
      *param_1 = __s_00;
      param_1[1] = __s_00 + uVar4 * 3 + 3;
      param_1[2] = lVar1;
    }
    else {
      do {
        puVar7 = puVar6 + -3;
        *puVar7 = 0;
        puVar6[-2] = 0;
        puVar6[-1] = 0;
        puVar5 = __s + -3;
        *puVar7 = *puVar5;
        puVar6[-2] = __s[-2];
        puVar6[-1] = __s[-1];
        *puVar5 = 0;
        __s[-2] = 0;
        __s[-1] = 0;
        __s = puVar5;
        puVar6 = puVar7;
      } while (puVar8 != puVar5);
      __s = (undefined8 *)*param_1;
      puVar8 = (undefined8 *)param_1[1];
      *param_1 = puVar7;
      param_1[1] = __s_00 + uVar4 * 3 + 3;
      param_1[2] = lVar1;
      while (puVar6 = puVar8, puVar6 != __s) {
        puVar8 = puVar6 + -3;
        __ptr = (void *)*puVar8;
        if (__ptr != (void *)0x0) {
          puVar6[-2] = __ptr;
          free(__ptr);
        }
      }
    }
    if (__s != (undefined8 *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      uVar2 = (param_2 * 0x18 - 0x18) / 0x18;
      memset(__s,0,uVar2 * 0x18 + 0x18);
      __s = __s + uVar2 * 3 + 3;
    }
    param_1[1] = __s;
  }
  return;
}


// ==== 00705a14  FUN_00705a14  size=76

void FUN_00705a14(undefined8 param_1,undefined8 *param_2)

{
  void *__ptr;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_00705a14(param_1,*param_2);
    FUN_00705a14(param_1,param_2[1]);
    __ptr = (void *)param_2[5];
    param_2[5] = 0;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 00705a60  FUN_00705a60  size=156

void FUN_00705a60(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_00705a60(param_1,*param_2);
    FUN_00705a60(param_1,param_2[1]);
    plVar3 = (long *)param_2[0x2a];
    if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    pvVar2 = (void *)param_2[0xd];
    if (pvVar2 != (void *)0x0) {
      param_2[0xe] = pvVar2;
      free(pvVar2);
    }
    pvVar2 = (void *)param_2[10];
    if (pvVar2 != (void *)0x0) {
      param_2[0xb] = pvVar2;
      free(pvVar2);
    }
    pvVar2 = (void *)param_2[7];
    if (pvVar2 != (void *)0x0) {
      param_2[8] = pvVar2;
      free(pvVar2);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 00705afc  FUN_00705afc  size=40

void FUN_00705afc(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x18);
  if (__ptr != (void *)0x0) {
    FUN_0160dd64(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 00705b24  FUN_00705b24  size=72

long FUN_00705b24(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN8coretec_01998378) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN8coretec_01998378),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00705b6c  FUN_00705b6c  size=116

void FUN_00705b6c(undefined8 param_1,undefined8 *param_2)

{
  void *__ptr;
  long lVar1;
  undefined8 *puVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_00705b6c(param_1,*param_2);
    FUN_00705b6c(param_1,param_2[1]);
    lVar1 = param_2[0x27];
    if (lVar1 != 0) {
      puVar2 = param_2 + lVar1 * 5 + 0x10;
      do {
        __ptr = (void *)puVar2[-1];
        if (__ptr != (void *)0x0) {
          *puVar2 = __ptr;
          free(__ptr);
        }
        lVar1 = lVar1 + -1;
        puVar2 = puVar2 + -5;
      } while (lVar1 != 0);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 00705be0  FUN_00705be0  size=384

undefined1  [16] FUN_00705be0(long *param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  
  plVar6 = param_1 + 1;
  plVar7 = (long *)*plVar6;
  plVar9 = plVar6;
  if (plVar7 != (long *)0x0) {
    plVar6 = param_1 + 1;
    do {
      while (plVar8 = plVar7, plVar9 = plVar8, *param_2 < (ulong)plVar8[4]) {
        plVar6 = plVar8;
        plVar7 = (long *)*plVar8;
        if ((long *)*plVar8 == (long *)0x0) {
          puVar4 = (undefined8 *)*plVar8;
          goto joined_r0x00705c58;
        }
      }
      if (*param_2 <= (ulong)plVar8[4]) break;
      plVar6 = plVar8 + 1;
      plVar7 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
  }
  puVar4 = (undefined8 *)*plVar6;
  plVar8 = plVar6;
joined_r0x00705c58:
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x268);
    puVar4[4] = *param_3;
    uVar12 = param_4[0xb];
    uVar11 = param_4[10];
    uVar2 = param_4[0xc];
    uVar16 = param_4[7];
    uVar15 = param_4[6];
    uVar14 = param_4[9];
    uVar13 = param_4[8];
    puVar4[0x12] = param_4[0xd];
    puVar4[0x11] = uVar2;
    puVar4[0x10] = uVar12;
    puVar4[0xf] = uVar11;
    puVar4[0xe] = uVar14;
    puVar4[0xd] = uVar13;
    puVar4[0xc] = uVar16;
    puVar4[0xb] = uVar15;
    uVar14 = param_4[3];
    uVar13 = param_4[2];
    uVar2 = param_4[4];
    uVar12 = param_4[1];
    uVar11 = *param_4;
    puVar4[10] = param_4[5];
    puVar4[9] = uVar2;
    puVar4[6] = uVar12;
    puVar4[5] = uVar11;
    puVar4[8] = uVar14;
    puVar4[7] = uVar13;
    lVar3 = param_4[0x22];
    puVar4[0x27] = lVar3;
    if (lVar3 != 0) {
      uVar5 = 0;
      puVar1 = param_4 + 0x12;
      puVar10 = puVar4 + 0x17;
      do {
        *(undefined1 *)(puVar10 + -4) = *(undefined1 *)(puVar1 + -4);
                    /* try { // try from 00705cd8 to 00705cdb has its CatchHandler @ 00705d60 */
        FUN_007034f8(puVar10 + -3,puVar1 + -3);
        uVar5 = uVar5 + 1;
        *(undefined4 *)puVar10 = *(undefined4 *)puVar1;
        puVar1 = puVar1 + 5;
        puVar10 = puVar10 + 5;
      } while (uVar5 < (ulong)param_4[0x22]);
    }
    memcpy(puVar4 + 0x28,param_4 + 0x23,0x127);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = plVar9;
    *plVar8 = (long)puVar4;
    puVar1 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar1 = (undefined8 *)*plVar8;
    }
    FUN_0068b434(param_1[1],puVar1);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar17._8_8_ = uVar2;
  auVar17._0_8_ = puVar4;
  return auVar17;
}


// ==== 007064c4  FUN_007064c4  size=280

long * FUN_007064c4(long *param_1,byte *param_2,byte param_3)

{
  byte *pbVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  char local_38 [8];
  
  FUN_018f73e4(local_38,param_1,1);
  if (local_38[0] != '\0') {
    if ((*param_2 & 1) == 0) {
      param_2[0] = 0;
      param_2[1] = 0;
    }
    else {
      **(undefined1 **)(param_2 + 0x10) = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
    }
    lVar4 = 0;
    do {
      plVar2 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
      pbVar1 = (byte *)plVar2[3];
      if (pbVar1 == (byte *)plVar2[4]) {
                    /* try { // try from 0070654c to 0070654f has its CatchHandler @ 007065dc */
        uVar3 = (**(code **)(*plVar2 + 0x50))();
        if (uVar3 == 0xffffffff) {
          uVar3 = 6;
          if (lVar4 != 0) {
            uVar3 = 2;
          }
          goto LAB_007065ac;
        }
      }
      else {
        plVar2[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if ((uVar3 & 0xff) == (uint)param_3) {
        uVar3 = 0;
        goto LAB_007065ac;
      }
                    /* try { // try from 00706568 to 00706573 has its CatchHandler @ 007065e0 */
      FUN_01912134(param_2,uVar3);
      lVar4 = lVar4 + -1;
    } while (((*param_2 & 1) == 0) || (*(long *)(param_2 + 8) != -0x11));
    uVar3 = 4;
LAB_007065ac:
    lVar4 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_018f6838(lVar4,*(uint *)(lVar4 + 0x20) | uVar3);
  }
  return param_1;
}


// ==== 00706634  FUN_00706634  size=1556

void FUN_00706634(undefined2 *param_1)

{
  undefined1 auVar1 [16];
  
  *param_1 = 0;
  *(undefined1 **)(param_1 + 4) = &DAT_0040e0d9;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 **)(param_1 + 0x14) = &DAT_0040e0d9;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined1 **)(param_1 + 0x24) = &DAT_0040e0d9;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined1 **)(param_1 + 0x38) = &DAT_0040e0d9;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined4 *)((long)param_1 + 0x97) = 0;
  *(undefined1 **)(param_1 + 0x50) = &DAT_0040e0d9;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined1 **)(param_1 + 0x60) = &DAT_0040e0d9;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined1 **)(param_1 + 0x70) = &DAT_0040e0d9;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 2;
                    /* try { // try from 007066b0 to 007066b7 has its CatchHandler @ 00706e6c */
  FUN_006fa84c(param_1 + 0x88);
                    /* try { // try from 007066bc to 007066bf has its CatchHandler @ 00706e5c */
  FUN_00706e80(param_1 + 0x1f8);
  *(undefined1 *)(param_1 + 0x12e8) = 0;
  *(undefined1 *)(param_1 + 0x1300) = 0;
  *(undefined1 *)(param_1 + 0x1318) = 0;
  *(undefined8 *)(param_1 + 0x12d0) = 0;
  *(undefined8 *)(param_1 + 0x12cc) = 0;
  *(undefined8 *)(param_1 + 0x12d8) = 0;
  *(undefined8 *)(param_1 + 0x12d4) = 0;
  *(undefined8 *)(param_1 + 0x12f0) = 0;
  *(undefined8 *)(param_1 + 0x12ec) = 0;
  *(undefined8 *)(param_1 + 0x1320) = 0;
  *(undefined8 *)(param_1 + 0x131c) = 0;
  *(undefined8 *)(param_1 + 0x136c) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 0x133c) = 0;
  *(undefined8 *)(param_1 + 0x1338) = 0;
  *(undefined8 *)(param_1 + 0x1344) = 0;
  *(undefined8 *)(param_1 + 0x1340) = 0;
  *(undefined8 *)(param_1 + 0x134c) = 0;
  *(undefined8 *)(param_1 + 0x1348) = 0;
  *(undefined8 *)(param_1 + 0x1354) = 0;
  *(undefined8 *)(param_1 + 0x1350) = 0;
  *(undefined8 *)(param_1 + 0x135c) = 0;
  *(undefined8 *)(param_1 + 0x1358) = 0;
  *(undefined8 *)(param_1 + 0x1364) = 0;
  *(undefined8 *)(param_1 + 0x1360) = 0;
  *(undefined8 *)(param_1 + 0x1368) = 0;
  *(undefined1 *)(param_1 + 0x1370) = 0;
  *(undefined8 *)(param_1 + 0x1384) = 0;
  *(undefined8 *)(param_1 + 0x1380) = 0;
  *(undefined8 *)(param_1 + 0x1390) = 0;
  *(undefined8 *)(param_1 + 0x138c) = 0;
  *(undefined8 *)(param_1 + 5000) = 0;
  *(undefined8 *)(param_1 + 0x137c) = 0;
  *(undefined8 *)(param_1 + 0x1378) = 0;
  *(undefined8 *)(param_1 + 0x1374) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1384) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1394) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1398) = 0;
  *(undefined8 *)(param_1 + 0x13a0) = 0;
  *(undefined8 *)(param_1 + 0x139c) = 0;
  *(undefined8 *)(param_1 + 0x13f4) = 0;
  *(undefined4 *)(param_1 + 0x1488) = 0;
  *(undefined4 *)((long)param_1 + 0x2913) = 0;
  *(undefined8 *)(param_1 + 0x1498) = 0;
  *(undefined8 *)(param_1 + 0x14a0) = 0;
  *(undefined8 *)(param_1 + 0x149c) = 0;
  *(undefined8 *)(param_1 + 0x14a4) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x14b0) = 0;
  *(undefined8 *)(param_1 + 0x14a8) = 0;
  *(undefined8 *)(param_1 + 0x14ac) = 0;
  *(undefined8 *)(param_1 + 0x14bc) = 0;
  *(undefined8 *)(param_1 + 0x14b8) = 0;
  *(undefined8 *)(param_1 + 0x14c0) = 0;
  *(undefined8 *)(param_1 + 0x14c4) = 0x3ff0000000000000;
  param_1[0x156e] = 0xffff;
  *(undefined1 *)(param_1 + 0x1570) = 0;
  *(undefined8 *)(param_1 + 0x1574) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1578) = 0xbff0000000000000;
  *(undefined1 **)(param_1 + 0x1594) = &DAT_7fefffffffffffff;
  *(undefined4 *)(param_1 + 0x1598) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x159a) = 0;
  *(undefined8 *)(param_1 + 0x159e) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x15a2) = 0;
  *(undefined8 *)(param_1 + 0x15a4) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0x15ac) = 0;
  *(undefined8 *)(param_1 + 0x15a8) = 0;
  *(undefined8 *)(param_1 + 0x15b4) = 0;
  *(undefined8 *)(param_1 + 0x15b0) = 0;
  *(undefined8 *)(param_1 + 0x15bc) = 0;
  *(undefined8 *)(param_1 + 0x15b8) = 0;
  *(undefined8 *)(param_1 + 0x15c0) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0x15c8) = 0;
  *(undefined8 *)(param_1 + 0x15c4) = 0;
  *(undefined8 *)(param_1 + 0x15d0) = 0;
  *(undefined8 *)(param_1 + 0x15cc) = 0;
  *(undefined8 *)(param_1 + 0x15d8) = 0;
  *(undefined8 *)(param_1 + 0x15d4) = 0;
  *(undefined8 *)(param_1 + 0x15dc) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0x15e4) = 0;
  *(undefined8 *)(param_1 + 0x15e0) = 0;
  *(undefined8 *)(param_1 + 0x15ec) = 0;
  *(undefined8 *)(param_1 + 0x15e8) = 0;
  *(undefined8 *)(param_1 + 0x15f4) = 0;
  *(undefined8 *)(param_1 + 0x15f0) = 0;
  *(undefined8 *)(param_1 + 0x15f8) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0x1600) = 0;
  *(undefined8 *)(param_1 + 0x15fc) = 0;
  *(undefined8 *)(param_1 + 0x1608) = 0;
  *(undefined8 *)(param_1 + 0x1604) = 0;
  *(undefined8 *)(param_1 + 0x1610) = 0;
  *(undefined8 *)(param_1 + 0x160c) = 0;
  *(undefined8 *)(param_1 + 0x158c) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x1588) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x1614) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0x162c) = 0;
  *(undefined8 *)(param_1 + 0x1628) = 0;
  *(undefined8 *)(param_1 + 0x1624) = 0;
  *(undefined8 *)(param_1 + 0x1620) = 0;
  *(undefined8 *)(param_1 + 0x161c) = 0;
  *(undefined8 *)(param_1 + 0x1618) = 0;
  *(undefined8 *)(param_1 + 0x1630) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0x1590) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x1580) = *(undefined8 *)(param_1 + 0x158c);
  *(undefined8 *)(param_1 + 0x157c) = *(undefined8 *)(param_1 + 0x1588);
  *(undefined8 *)(param_1 + 0x1584) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x1648) = 0;
  *(undefined8 *)(param_1 + 0x1644) = 0;
  *(undefined8 *)(param_1 + 0x1650) = 0;
  *(undefined8 *)(param_1 + 0x164c) = 0;
  *(undefined8 *)(param_1 + 0x1638) = 0;
  *(undefined8 *)(param_1 + 0x1634) = 0;
  *(undefined8 *)(param_1 + 0x1640) = 0;
  *(undefined8 *)(param_1 + 0x163c) = 0;
  *(undefined8 *)(param_1 + 0x1658) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x1654) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x1660) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x165c) = 0x7ff8000000000000;
  auVar1 = NEON_fmov(0x3ff0000000000000,8);
  *(undefined8 *)(param_1 + 0x1668) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x1664) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x166c) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x1670) = 0;
  *(undefined8 *)(param_1 + 0x1674) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0x1678) = 0;
  *(undefined8 *)(param_1 + 0x1680) = 0;
  *(undefined8 *)(param_1 + 0x167c) = 0;
  *(undefined8 *)(param_1 + 0x1684) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x168c) = 0;
  *(undefined8 *)(param_1 + 0x1688) = 0;
  *(undefined8 *)(param_1 + 0x1694) = 0;
  *(undefined8 *)(param_1 + 0x1690) = 0;
  *(undefined8 *)(param_1 + 0x169c) = 0;
  *(undefined8 *)(param_1 + 0x1698) = 0;
  *(undefined8 *)(param_1 + 0x16a4) = 0;
  *(undefined8 *)(param_1 + 0x16a0) = 0;
  *(undefined8 *)(param_1 + 0x16a8) = 0;
  *(long *)(param_1 + 0x16b0) = auVar1._8_8_;
  *(long *)(param_1 + 0x16ac) = auVar1._0_8_;
  *(undefined1 *)(param_1 + 0x16b6) = 0;
  *(undefined4 *)(param_1 + 0x16b8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x16dc) = 0xffffffff;
  *(undefined1 **)(param_1 + 0x16d8) = &DAT_7fefffffffffffff;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  *(undefined8 *)(param_1 + 0x16bc) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0x16de) = 0;
  *(undefined8 *)(param_1 + 0x16e2) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x16e6) = 0;
  *(undefined8 *)(param_1 + 0x16e8) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0x16f0) = 0;
  *(undefined8 *)(param_1 + 0x16ec) = 0;
  *(undefined8 *)(param_1 + 0x16f8) = 0;
  *(undefined8 *)(param_1 + 0x16f4) = 0;
  *(undefined8 *)(param_1 + 0x1700) = 0;
  *(undefined8 *)(param_1 + 0x16fc) = 0;
  *(undefined8 *)(param_1 + 0x1704) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0x170c) = 0;
  *(undefined8 *)(param_1 + 0x1708) = 0;
  *(undefined8 *)(param_1 + 0x1714) = 0;
  *(undefined8 *)(param_1 + 0x1710) = 0;
  *(undefined8 *)(param_1 + 0x171c) = 0;
  *(undefined8 *)(param_1 + 0x1718) = 0;
  *(undefined8 *)(param_1 + 0x1720) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0x1728) = 0;
  *(undefined8 *)(param_1 + 0x1724) = 0;
  *(undefined8 *)(param_1 + 0x1730) = 0;
  *(undefined8 *)(param_1 + 0x172c) = 0;
  *(undefined8 *)(param_1 + 0x1738) = 0;
  *(undefined8 *)(param_1 + 0x1734) = 0;
  *(undefined8 *)(param_1 + 0x173c) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0x1744) = 0;
  *(undefined8 *)(param_1 + 0x1740) = 0;
  *(undefined8 *)(param_1 + 0x174c) = 0;
  *(undefined8 *)(param_1 + 0x1748) = 0;
  *(undefined8 *)(param_1 + 0x1754) = 0;
  *(undefined8 *)(param_1 + 0x1750) = 0;
  *(undefined8 *)(param_1 + 0x1758) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 6000) = 0;
  *(undefined8 *)(param_1 + 0x176c) = 0;
  *(undefined8 *)(param_1 + 0x1768) = 0;
  *(undefined8 *)(param_1 + 0x1764) = 0;
  *(undefined8 *)(param_1 + 0x1760) = 0;
  *(undefined8 *)(param_1 + 0x175c) = 0;
  *(undefined8 *)(param_1 + 0x1774) = 0x4024000000000000;
  *(undefined8 *)(param_1 + 0x16d0) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x16cc) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x16d4) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x16c8) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x177c) = 0;
  *(undefined8 *)(param_1 + 0x1778) = 0;
  *(undefined8 *)(param_1 + 0x1784) = 0;
  *(undefined8 *)(param_1 + 0x1780) = 0;
  *(undefined8 *)(param_1 + 0x178c) = 0;
  *(undefined8 *)(param_1 + 0x1788) = 0;
  *(undefined8 *)(param_1 + 0x1794) = 0;
  *(undefined8 *)(param_1 + 0x1790) = 0;
  *(undefined8 *)(param_1 + 0x179c) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x1798) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x17a4) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x17a0) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x17ac) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x17a8) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x17b0) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x16c4) = *(undefined8 *)(param_1 + 0x16d0);
  *(undefined8 *)(param_1 + 0x16c0) = *(undefined8 *)(param_1 + 0x16cc);
  *(undefined8 *)(param_1 + 0x17b8) = 0;
  *(undefined8 *)(param_1 + 0x17b4) = 0;
  *(undefined8 *)(param_1 + 0x17c0) = 0;
  *(undefined8 *)(param_1 + 0x17bc) = 0;
  *(undefined8 *)(param_1 + 0x17c8) = 0;
  *(undefined8 *)(param_1 + 0x17c4) = 0;
  *(undefined8 *)(param_1 + 0x17cc) = 0;
                    /* try { // try from 007069cc to 007069cf has its CatchHandler @ 00706d50 */
  FUN_007071d4(param_1 + 0x17d0);
  *(undefined4 *)(param_1 + 0x25c0) = 0;
  *(undefined8 *)(param_1 + 0x25bc) = 0;
  *(undefined8 *)(param_1 + 0x25b8) = 0;
  *(undefined8 *)(param_1 + 0x25b4) = 0;
  *(undefined8 *)(param_1 + 0x25b0) = 0;
  *(undefined8 *)(param_1 + 0x25ac) = 0;
  *(undefined8 *)(param_1 + 0x25a8) = 0;
  *(undefined8 *)(param_1 + 0x25a4) = 0;
  *(undefined8 *)(param_1 + 0x25a0) = 0;
  *(undefined8 *)(param_1 + 0x259c) = 0;
  *(undefined8 *)(param_1 + 0x2598) = 0;
  *(undefined8 *)(param_1 + 0x2594) = 0;
  *(undefined8 *)(param_1 + 0x2590) = 0;
  *(undefined8 *)(param_1 + 0x25c8) = 0;
  *(undefined8 *)(param_1 + 0x25c4) = 0;
  *(undefined8 *)(param_1 + 0x25d0) = 0;
  *(undefined8 *)(param_1 + 0x25cc) = 0;
  *(undefined8 *)(param_1 + 0x25d8) = 0;
  *(undefined8 *)(param_1 + 0x25d4) = 0;
  *(undefined8 *)(param_1 + 0x25dc) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x25e4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x25e0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x25ec) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x25e8) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x25f0) = 0;
  *(undefined8 *)(param_1 + 0x2600) = 0;
  *(undefined8 *)(param_1 + 0x25fc) = 0;
  *(undefined8 *)(param_1 + 0x2604) = 0;
  *(undefined8 *)(param_1 + 0x25f8) = 0;
  *(undefined8 *)(param_1 + 0x25f4) = 0;
  *(undefined8 *)(param_1 + 0x2608) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x2610) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x260c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2618) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2614) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x261c) = 0;
  *(undefined8 *)(param_1 + 0x264c) = 0;
  *(undefined8 *)(param_1 + 0x2648) = 0;
  *(undefined8 *)(param_1 + 0x2658) = 0;
  *(undefined8 *)(param_1 + 0x2654) = 0;
  *(undefined8 *)(param_1 + 0x2650) = 0;
  *(undefined8 *)(param_1 + 0x2644) = 0;
  *(undefined8 *)(param_1 + 0x2640) = 0;
  *(undefined1 *)(param_1 + 0x2638) = 0;
  *(undefined8 *)(param_1 + 0x2624) = 0;
  *(undefined8 *)(param_1 + 0x2620) = 0;
  *(undefined8 *)(param_1 + 0x262c) = 0;
  *(undefined8 *)(param_1 + 0x2628) = 0;
  *(undefined8 *)(param_1 + 0x2634) = 0;
  *(undefined8 *)(param_1 + 0x2630) = 0;
  *(undefined8 *)(param_1 + 0x263c) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x264c) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x265c) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x2664) = 0;
  *(undefined8 *)(param_1 + 0x2660) = 0;
  *(undefined8 *)(param_1 + 0x266c) = 0;
  *(undefined8 *)(param_1 + 0x2668) = 0;
  *(undefined8 *)(param_1 + 0x2674) = 0;
  *(undefined8 *)(param_1 + 0x2670) = 0;
  *(undefined8 *)(param_1 + 0x267c) = 0;
  *(undefined8 *)(param_1 + 0x2678) = 0;
  *(undefined8 *)(param_1 + 0x2684) = 0;
  *(undefined8 *)(param_1 + 0x2680) = 0;
  *(undefined8 *)(param_1 + 0x2688) = 0;
  *(undefined8 *)(param_1 + 0x268c) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x269c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2698) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2694) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2690) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x26a4) = 0;
  *(undefined8 *)(param_1 + 0x26a0) = 0;
  *(undefined8 *)(param_1 + 0x26ac) = 0;
  *(undefined8 *)(param_1 + 0x26a8) = 0;
  *(undefined8 *)(param_1 + 0x26b0) = 0;
  *(undefined8 *)(param_1 + 0x26b4) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x26bc) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x26b8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x26c4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x26c0) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x26c8) = 0;
  *(undefined4 *)(param_1 + 0x26dc) = 0;
  *(undefined8 *)(param_1 + 0x26d0) = 0;
  *(undefined8 *)(param_1 + 0x26cc) = 0;
  *(undefined8 *)(param_1 + 0x26d8) = 0;
  *(undefined8 *)(param_1 + 0x26d4) = 0;
  *(undefined4 *)(param_1 + 0x26f0) = 0;
  *(undefined8 *)(param_1 + 0x26e4) = 0;
  *(undefined8 *)(param_1 + 0x26e0) = 0;
  *(undefined8 *)(param_1 + 0x26ec) = 0;
  *(undefined8 *)(param_1 + 0x26e8) = 0;
  *(undefined8 *)(param_1 + 0x26f8) = 0;
  *(undefined8 *)(param_1 + 0x26f4) = 0;
  *(undefined8 *)(param_1 + 0x2700) = 0;
  *(undefined8 *)(param_1 + 0x26fc) = 0;
  *(undefined4 *)(param_1 + 0x2704) = 0;
  *(undefined4 *)(param_1 + 0x2718) = 0;
  *(undefined8 *)(param_1 + 0x270c) = 0;
  *(undefined8 *)(param_1 + 0x2708) = 0;
  *(undefined8 *)(param_1 + 0x2714) = 0;
  *(undefined8 *)(param_1 + 10000) = 0;
  *(undefined8 *)(param_1 + 0x271c) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0x2724) = 0;
  *(undefined8 *)(param_1 + 0x2720) = 0;
  *(undefined8 *)(param_1 + 0x272c) = 0;
  *(undefined8 *)(param_1 + 0x2728) = 0;
  *(undefined8 *)(param_1 + 0x2730) = 0;
  *(undefined8 *)(param_1 + 0x2734) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x2744) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2740) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x273c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2738) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x2748) = 0;
  *(undefined8 *)(param_1 + 0x275c) = 0;
  *(undefined8 *)(param_1 + 0x2758) = 0;
  *(undefined8 *)(param_1 + 0x2768) = 0;
  *(undefined8 *)(param_1 + 0x2764) = 0;
  *(undefined8 *)(param_1 + 0x2760) = 0;
  *(undefined8 *)(param_1 + 0x2754) = 0;
  *(undefined8 *)(param_1 + 0x2750) = 0;
  *(undefined8 *)(param_1 + 0x274c) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x275c) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x276c) = 0x3ff0000000000000;
  *(undefined1 *)(param_1 + 0x2770) = 0;
  *(undefined1 *)(param_1 + 0x281c) = 0;
  *(undefined8 *)(param_1 + 0x2810) = 0;
  *(undefined8 *)(param_1 + 0x280c) = 0;
  *(undefined8 *)(param_1 + 0x2818) = 0;
  *(undefined8 *)(param_1 + 0x2814) = 0;
  *(undefined8 *)(param_1 + 0x2800) = 0;
  *(undefined8 *)(param_1 + 0x27fc) = 0;
  *(undefined8 *)(param_1 + 0x2808) = 0;
  *(undefined8 *)(param_1 + 0x2804) = 0;
  *(undefined8 *)(param_1 + 0x27f0) = 0;
  *(undefined8 *)(param_1 + 0x27ec) = 0;
  *(undefined8 *)(param_1 + 0x27f8) = 0;
  *(undefined8 *)(param_1 + 0x27f4) = 0;
  *(undefined8 *)(param_1 + 0x27e0) = 0;
  *(undefined8 *)(param_1 + 0x27dc) = 0;
  *(undefined8 *)(param_1 + 0x27e8) = 0;
  *(undefined8 *)(param_1 + 0x27e4) = 0;
  *(undefined8 *)(param_1 + 0x27d0) = 0;
  *(undefined8 *)(param_1 + 0x27cc) = 0;
  *(undefined8 *)(param_1 + 0x27d8) = 0;
  *(undefined8 *)(param_1 + 0x27d4) = 0;
  *(undefined8 *)(param_1 + 0x27c0) = 0;
  *(undefined8 *)(param_1 + 0x27bc) = 0;
  *(undefined8 *)(param_1 + 0x27c8) = 0;
  *(undefined8 *)(param_1 + 0x27c4) = 0;
  *(undefined8 *)(param_1 + 0x27b0) = 0;
  *(undefined8 *)(param_1 + 0x27ac) = 0;
  *(undefined8 *)(param_1 + 0x27b8) = 0;
  *(undefined8 *)(param_1 + 0x27b4) = 0;
  *(undefined8 *)(param_1 + 0x27a0) = 0;
  *(undefined8 *)(param_1 + 0x279c) = 0;
  *(undefined8 *)(param_1 + 0x27a8) = 0;
  *(undefined8 *)(param_1 + 0x27a4) = 0;
  *(undefined8 *)(param_1 + 0x2790) = 0;
  *(undefined8 *)(param_1 + 0x278c) = 0;
  *(undefined8 *)(param_1 + 0x2798) = 0;
  *(undefined8 *)(param_1 + 0x2794) = 0;
  *(undefined8 *)(param_1 + 0x2780) = 0;
  *(undefined8 *)(param_1 + 0x277c) = 0;
  *(undefined8 *)(param_1 + 0x2788) = 0;
  *(undefined8 *)(param_1 + 0x2784) = 0;
  *(undefined8 *)(param_1 + 0x2778) = 0;
  *(undefined8 *)(param_1 + 0x2774) = 0;
  *(undefined4 *)(param_1 + 0x2830) = 0;
  *(undefined8 *)(param_1 + 0x282c) = 0;
  *(undefined8 *)(param_1 + 0x2828) = 0;
  *(undefined8 *)(param_1 + 0x2824) = 0;
  *(undefined8 *)(param_1 + 0x2820) = 0;
  *(undefined8 *)(param_1 + 0x2838) = 0;
  *(undefined8 *)(param_1 + 0x2834) = 0;
  *(undefined8 *)(param_1 + 0x2840) = 0;
  *(undefined8 *)(param_1 + 0x283c) = 0;
  *(undefined8 *)(param_1 + 0x2844) = 0;
  *(undefined8 *)(param_1 + 0x2848) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x2850) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x284c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2858) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2854) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x285c) = 0;
  *(undefined8 *)(param_1 + 0x2870) = 0;
  *(undefined8 *)(param_1 + 0x286c) = 0;
  *(undefined8 *)(param_1 + 0x287c) = 0;
  *(undefined8 *)(param_1 + 0x2878) = 0;
  *(undefined8 *)(param_1 + 0x2874) = 0;
  *(undefined8 *)(param_1 + 0x2868) = 0;
  *(undefined8 *)(param_1 + 0x2864) = 0;
  *(undefined8 *)(param_1 + 0x2860) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x2870) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x2880) = 0x3ff0000000000000;
  *(undefined1 *)(param_1 + 0x2884) = 0;
  *(undefined1 *)(param_1 + 0x28a0) = 0;
  *(undefined8 *)(param_1 + 0x289c) = 0;
  *(undefined8 *)(param_1 + 0x2898) = 0;
  *(undefined8 *)(param_1 + 0x2894) = 0;
  *(undefined8 *)(param_1 + 0x2890) = 0;
  *(undefined8 *)(param_1 + 0x288c) = 0;
  *(undefined8 *)(param_1 + 0x2888) = 0;
  param_1[0x28a4] = 0;
  *(undefined1 *)(param_1 + 0x28a5) = 0;
  *(undefined8 *)(param_1 + 0x28ba) = 0;
  *(undefined8 *)(param_1 + 0x28b6) = 0;
  *(undefined8 *)(param_1 + 0x28b4) = 0;
  *(undefined8 *)(param_1 + 0x28b0) = 0;
  *(undefined8 *)(param_1 + 0x28ac) = 0;
  *(undefined8 *)(param_1 + 0x28a8) = 0;
  *(undefined8 *)(param_1 + 0x28c0) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x28d0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x28cc) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x28c8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x28c4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x28d8) = 0;
  *(undefined8 *)(param_1 + 0x28d4) = 0;
  *(undefined8 *)(param_1 + 0x28e0) = 0;
  *(undefined8 *)(param_1 + 0x28dc) = 0;
                    /* try { // try from 00706c20 to 00706c27 has its CatchHandler @ 00706c58 */
  FUN_01005954(param_1 + 0x28e4);
                    /* try { // try from 00706c30 to 00706c33 has its CatchHandler @ 00706c48 */
  FUN_00c93974(param_1 + 0x2ac8);
  return;
}


// ==== 00706e80  FUN_00706e80  size=852

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00706e80(uint *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar4 = _UNK_0040fbd8;
  uVar3 = _DAT_0040fbd0;
  uVar5 = 5;
  lVar6 = 4;
  param_1[4] = 0x6fcbd068;
  param_1[0x160] = 5;
  param_1[0x161] = 0;
  *(undefined8 *)(param_1 + 2) = uVar4;
  *(undefined8 *)param_1 = uVar3;
  do {
    param_1[uVar5] = (int)uVar5 + (param_1[lVar6] ^ param_1[lVar6] >> 0x1e) * 0x6c078965;
    lVar6 = *(long *)(param_1 + 0x160);
    uVar5 = lVar6 + 1;
    *(ulong *)(param_1 + 0x160) = uVar5;
  } while (uVar5 < 0x15f);
  uVar2 = (param_1[0x15e] ^ param_1[0xae]) << 1;
  if ((int)(param_1[0x15e] ^ param_1[0xae]) < 0) {
    uVar2 = uVar2 ^ 0x71dcf;
  }
  uVar2 = *param_1 & 0xfff80000 | uVar2 & 0x7ffff;
  *param_1 = uVar2;
  if (uVar2 == 0) {
    lVar6 = 4;
    do {
      if (lVar6 == 0x57c) {
        *param_1 = 0x80000000;
        break;
      }
      piVar1 = (int *)((long)param_1 + lVar6);
      lVar6 = lVar6 + 4;
    } while (*piVar1 == 0);
  }
  param_1[0x162] = 2;
  param_1[0x169] = 0;
  param_1[0x16a] = 0;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  param_1[0x16b] = 0;
  param_1[0x16c] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x163] = 0;
  param_1[0x164] = 0;
  *(undefined8 *)((long)param_1 + 0x599) = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  param_1[0x189] = 0;
  param_1[0x18a] = 0;
  param_1[0x193] = 0;
  param_1[0x194] = 0;
  param_1[0x191] = 0;
  param_1[0x192] = 0;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[0x19d] = 0;
  param_1[0x19e] = 0;
  param_1[0x19b] = 0;
  param_1[0x19c] = 0;
  param_1[0x19f] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1a9] = 0;
  param_1[0x1aa] = 0;
  param_1[0x1a7] = 0;
  param_1[0x1a8] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1b1] = 0;
  param_1[0x1b2] = 0;
  param_1[0x1af] = 0;
  param_1[0x1b0] = 0;
  param_1[0x1b3] = 0;
  param_1[0x1b4] = 0;
  param_1[0x1bd] = 0;
  param_1[0x1be] = 0;
  param_1[0x1bb] = 0;
  param_1[0x1bc] = 0;
  param_1[0x1b9] = 0;
  param_1[0x1ba] = 0;
  param_1[0x1c7] = 0;
  param_1[0x1c8] = 0;
  param_1[0x1c5] = 0;
  param_1[0x1c6] = 0;
  param_1[0x1c3] = 0;
  param_1[0x1c4] = 0;
  param_1[0x1d1] = 0;
  param_1[0x1d2] = 0;
  param_1[0x1cf] = 0;
  param_1[0x1d0] = 0;
  param_1[0x1cd] = 0;
  param_1[0x1ce] = 0;
  param_1[0x1db] = 0;
  param_1[0x1dc] = 0;
  param_1[0x1d9] = 0;
  param_1[0x1da] = 0;
  param_1[0x1d7] = 0;
  param_1[0x1d8] = 0;
  param_1[0x1e5] = 0;
  param_1[0x1e6] = 0;
  param_1[0x1e3] = 0;
  param_1[0x1e4] = 0;
  param_1[0x1e1] = 0;
  param_1[0x1e2] = 0;
  param_1[0x1ef] = 0;
  param_1[0x1f0] = 0;
  param_1[0x1ed] = 0;
  param_1[0x1ee] = 0;
  param_1[0x1eb] = 0;
  param_1[0x1ec] = 0;
  param_1[0x1f9] = 0;
  param_1[0x1fa] = 0;
  param_1[0x1f7] = 0;
  param_1[0x1f8] = 0;
  param_1[0x1f5] = 0;
  param_1[0x1f6] = 0;
  param_1[0x203] = 0;
  param_1[0x204] = 0;
  param_1[0x201] = 0;
  param_1[0x202] = 0;
  param_1[0x1ff] = 0;
  param_1[0x200] = 0;
  param_1[0x20d] = 0;
  param_1[0x20e] = 0;
  param_1[0x20b] = 0;
  param_1[0x20c] = 0;
  param_1[0x209] = 0;
  param_1[0x20a] = 0;
  param_1[0x217] = 0;
  param_1[0x218] = 0;
  param_1[0x215] = 0;
  param_1[0x216] = 0;
  param_1[0x213] = 0;
  param_1[0x214] = 0;
  param_1[0x221] = 0;
  param_1[0x222] = 0;
  param_1[0x21f] = 0;
  param_1[0x220] = 0;
  param_1[0x21d] = 0;
  param_1[0x21e] = 0;
  param_1[0x22b] = 0;
  param_1[0x22c] = 0;
  param_1[0x229] = 0;
  param_1[0x22a] = 0;
  param_1[0x227] = 0;
  param_1[0x228] = 0;
  param_1[0x235] = 0;
  param_1[0x236] = 0;
  param_1[0x233] = 0;
  param_1[0x234] = 0;
  param_1[0x231] = 0;
  param_1[0x232] = 0;
  param_1[0x23f] = 0;
  param_1[0x240] = 0;
  param_1[0x23d] = 0;
  param_1[0x23e] = 0;
  param_1[0x23b] = 0;
  param_1[0x23c] = 0;
  param_1[0x249] = 0;
  param_1[0x24a] = 0;
  param_1[0x247] = 0;
  param_1[0x248] = 0;
  param_1[0x245] = 0;
  param_1[0x246] = 0;
  param_1[0x253] = 0;
  param_1[0x254] = 0;
  param_1[0x251] = 0;
  param_1[0x252] = 0;
  param_1[0x24f] = 0;
  param_1[0x250] = 0;
  param_1[0x25d] = 0;
  param_1[0x25e] = 0;
  param_1[0x25b] = 0;
  param_1[0x25c] = 0;
  param_1[0x259] = 0;
  param_1[0x25a] = 0;
  param_1[0x267] = 0;
  param_1[0x268] = 0;
  param_1[0x265] = 0;
  param_1[0x266] = 0;
  param_1[0x263] = 0;
  param_1[0x264] = 0;
  param_1[0x271] = 0;
  param_1[0x272] = 0;
  param_1[0x26f] = 0;
  param_1[0x270] = 0;
  param_1[0x26d] = 0;
  param_1[0x26e] = 0;
  param_1[0x27b] = 0;
  param_1[0x27c] = 0;
  param_1[0x279] = 0;
  param_1[0x27a] = 0;
  param_1[0x277] = 0;
  param_1[0x278] = 0;
  param_1[0x285] = 0;
  param_1[0x286] = 0;
  param_1[0x283] = 0;
  param_1[0x284] = 0;
  param_1[0x281] = 0;
  param_1[0x282] = 0;
  param_1[0x28f] = 0;
  param_1[0x290] = 0;
  param_1[0x28d] = 0;
  param_1[0x28e] = 0;
  param_1[0x28b] = 0;
  param_1[0x28c] = 0;
  param_1[0x299] = 0;
  param_1[0x29a] = 0;
  param_1[0x297] = 0;
  param_1[0x298] = 0;
  param_1[0x295] = 0;
  param_1[0x296] = 0;
  param_1[0x2a3] = 0;
  param_1[0x2a4] = 0;
  param_1[0x2a1] = 0;
  param_1[0x2a2] = 0;
  param_1[0x29f] = 0;
  param_1[0x2a0] = 0;
  param_1[0x2ad] = 0;
  param_1[0x2ae] = 0;
  param_1[0x2ab] = 0;
  param_1[0x2ac] = 0;
  param_1[0x2a9] = 0;
  param_1[0x2aa] = 0;
  param_1[0x2b7] = 0;
  param_1[0x2b8] = 0;
  param_1[0x2b5] = 0;
  param_1[0x2b6] = 0;
  param_1[0x2b3] = 0;
  param_1[0x2b4] = 0;
  param_1[0x2c1] = 0;
  param_1[0x2c2] = 0;
  param_1[0x2bf] = 0;
  param_1[0x2c0] = 0;
  param_1[0x2bd] = 0;
  param_1[0x2be] = 0;
  param_1[0x2cb] = 0;
  param_1[0x2cc] = 0;
  param_1[0x2c9] = 0;
  param_1[0x2ca] = 0;
  param_1[0x2c7] = 0;
  param_1[0x2c8] = 0;
  param_1[0x2d5] = 0;
  param_1[0x2d6] = 0;
  param_1[0x2d3] = 0;
  param_1[0x2d4] = 0;
  param_1[0x2d1] = 0;
  param_1[0x2d2] = 0;
  param_1[0x2df] = 0;
  param_1[0x2e0] = 0;
  param_1[0x2dd] = 0;
  param_1[0x2de] = 0;
  param_1[0x2db] = 0;
  param_1[0x2dc] = 0;
  param_1[0x2e9] = 0;
  param_1[0x2ea] = 0;
  param_1[0x2e7] = 0;
  param_1[0x2e8] = 0;
  param_1[0x2e5] = 0;
  param_1[0x2e6] = 0;
  param_1[0x2f3] = 0;
  param_1[0x2f4] = 0;
  param_1[0x2f1] = 0;
  param_1[0x2f2] = 0;
  param_1[0x2ef] = 0;
  param_1[0x2f0] = 0;
  param_1[0x2fd] = 0;
  param_1[0x2fe] = 0;
  param_1[0x2fb] = 0;
  param_1[0x2fc] = 0;
  param_1[0x2f9] = 0;
  param_1[0x2fa] = 0;
  param_1[0x307] = 0;
  param_1[0x308] = 0;
  param_1[0x305] = 0;
  param_1[0x306] = 0;
  param_1[0x303] = 0;
  param_1[0x304] = 0;
  param_1[0x311] = 0;
  param_1[0x312] = 0;
  param_1[0x30f] = 0;
  param_1[0x310] = 0;
  param_1[0x30d] = 0;
  param_1[0x30e] = 0;
  param_1[0x31b] = 0;
  param_1[0x31c] = 0;
  param_1[0x319] = 0;
  param_1[0x31a] = 0;
  param_1[0x317] = 0;
  param_1[0x318] = 0;
  param_1[0x325] = 0;
  param_1[0x326] = 0;
  param_1[0x323] = 0;
  param_1[0x324] = 0;
  param_1[0x321] = 0;
  param_1[0x322] = 0;
  param_1[0x32f] = 0;
  param_1[0x330] = 0;
  param_1[0x32d] = 0;
  param_1[0x32e] = 0;
  param_1[0x32b] = 0;
  param_1[0x32c] = 0;
  param_1[0x339] = 0;
  param_1[0x33a] = 0;
  param_1[0x337] = 0;
  param_1[0x338] = 0;
  param_1[0x335] = 0;
  param_1[0x336] = 0;
  param_1[0x343] = 0;
  param_1[0x344] = 0;
  param_1[0x341] = 0;
  param_1[0x342] = 0;
  param_1[0x33f] = 0;
  param_1[0x340] = 0;
  param_1[0x34d] = 0;
  param_1[0x34e] = 0;
  param_1[0x34b] = 0;
  param_1[0x34c] = 0;
  param_1[0x349] = 0;
  param_1[0x34a] = 0;
  param_1[0x357] = 0;
  param_1[0x358] = 0;
  param_1[0x355] = 0;
  param_1[0x356] = 0;
  param_1[0x353] = 0;
  param_1[0x354] = 0;
  param_1[0x361] = 0;
  param_1[0x362] = 0;
  param_1[0x35f] = 0;
  param_1[0x360] = 0;
  param_1[0x35d] = 0;
  param_1[0x35e] = 0;
  param_1[0x36b] = 0;
  param_1[0x36c] = 0;
  param_1[0x369] = 0;
  param_1[0x36a] = 0;
  param_1[0x367] = 0;
  param_1[0x368] = 0;
  param_1[0x375] = 0;
  param_1[0x376] = 0;
  param_1[0x373] = 0;
  param_1[0x374] = 0;
  param_1[0x371] = 0;
  param_1[0x372] = 0;
  param_1[0x37f] = 0;
  param_1[0x380] = 0;
  param_1[0x37d] = 0;
  param_1[0x37e] = 0;
  param_1[0x37b] = 0;
  param_1[0x37c] = 0;
  param_1[0x389] = 0;
  param_1[0x38a] = 0;
  param_1[0x387] = 0;
  param_1[0x388] = 0;
  param_1[0x385] = 0;
  param_1[0x386] = 0;
  param_1[0x393] = 0;
  param_1[0x394] = 0;
  param_1[0x391] = 0;
  param_1[0x392] = 0;
  param_1[0x38f] = 0;
  param_1[0x390] = 0;
  param_1[0x39d] = 0;
  param_1[0x39e] = 0;
  param_1[0x39b] = 0;
  param_1[0x39c] = 0;
  param_1[0x399] = 0;
  param_1[0x39a] = 0;
  param_1[0x3a7] = 0;
  param_1[0x3a8] = 0;
  param_1[0x3a5] = 0;
  param_1[0x3a6] = 0;
  param_1[0x3a3] = 0;
  param_1[0x3a4] = 0;
  param_1[0x3b1] = 0;
  param_1[0x3b2] = 0;
  param_1[0x3af] = 0;
  param_1[0x3b0] = 0;
  param_1[0x3ad] = 0;
  param_1[0x3ae] = 0;
  param_1[0x3bb] = 0;
  param_1[0x3bc] = 0;
  param_1[0x3b9] = 0;
  param_1[0x3ba] = 0;
  param_1[0x3b7] = 0;
  param_1[0x3b8] = 0;
  param_1[0x3c5] = 0;
  param_1[0x3c6] = 0;
  param_1[0x3c3] = 0;
  param_1[0x3c4] = 0;
  param_1[0x3c1] = 0;
  param_1[0x3c2] = 0;
  param_1[0x3cf] = 0;
  param_1[0x3d0] = 0;
  param_1[0x3cd] = 0;
  param_1[0x3ce] = 0;
  param_1[0x3cb] = 0;
  param_1[0x3cc] = 0;
  param_1[0x3d9] = 0;
  param_1[0x3da] = 0;
  param_1[0x3d7] = 0;
  param_1[0x3d8] = 0;
  param_1[0x3d5] = 0;
  param_1[0x3d6] = 0;
  param_1[0x3e3] = 0;
  param_1[0x3e4] = 0;
  param_1[0x3e1] = 0;
  param_1[0x3e2] = 0;
  param_1[0x3df] = 0;
  param_1[0x3e0] = 0;
  memset(param_1 + 0x3e9,0,0x1204);
  return;
}


// ==== 007071d4  FUN_007071d4  size=828

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007071d4(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar2 = _UNK_004144f8;
  uVar1 = _DAT_004144f0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  param_1[0x3a] = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x53] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = 0;
  param_1[0x5c] = 0;
  param_1[0x5f] = 0;
  param_1[0x62] = 0;
  param_1[0x65] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  param_1[0x6e] = 0;
  param_1[0x71] = 0;
  param_1[0x74] = 0;
  param_1[0x77] = 0;
  param_1[0x7a] = 0;
  param_1[0x7d] = 0;
  param_1[0x80] = 0;
  param_1[0x83] = 0;
  param_1[0x86] = 0;
  param_1[0x89] = 0;
  param_1[0x8c] = 0;
  param_1[0x8f] = 0;
  param_1[0x92] = 0;
  param_1[0x95] = 0;
  param_1[0x98] = 0;
  param_1[0x9b] = 0;
  param_1[0x9e] = 0;
  param_1[0xa1] = 0;
  param_1[0xa4] = 0;
  param_1[0xa7] = 0;
  param_1[0xaa] = 0;
  param_1[0xad] = 0;
  param_1[0xb0] = 0;
  param_1[0xb3] = 0;
  param_1[0xb6] = 0;
  param_1[0xb9] = 0;
  param_1[0xbc] = 0;
  param_1[0xbf] = 0;
  param_1[0xc2] = 0;
  param_1[0xc5] = 0;
  param_1[200] = 0;
  param_1[0xcb] = 0;
  param_1[0xce] = 0;
  param_1[0xd1] = 0;
  param_1[0xd4] = 0;
  param_1[0xd7] = 0;
  param_1[0xda] = 0;
  param_1[0xdd] = 0;
  param_1[0xe0] = 0;
  param_1[0xe3] = 0;
  param_1[0xe6] = 0;
  param_1[0xe9] = 0;
  param_1[0xec] = 0;
  param_1[0xef] = 0;
  param_1[0xf2] = 0;
  param_1[0xf5] = 0;
  param_1[0xf8] = 0;
  param_1[0xfb] = 0;
  param_1[0xfe] = 0;
  *(undefined8 *)(param_1 + 0x26) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x28) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0x36) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x3e) = uVar2;
  *(undefined8 *)(param_1 + 0x3c) = uVar1;
  *(undefined8 *)(param_1 + 0x103) = 0;
  *(undefined8 *)(param_1 + 0x105) = 0;
  param_1[0x107] = 0;
  *(undefined8 *)(param_1 + 0x101) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x10e) = 0;
  *(undefined8 *)(param_1 + 0x11c) = 0;
  *(undefined8 *)(param_1 + 0x11a) = 0;
  *(undefined8 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)(param_1 + 0x10a) = 0;
  *(undefined8 *)(param_1 + 0x114) = 0;
  *(undefined8 *)(param_1 + 0x112) = 0;
  uVar4 = 0x1571;
  lVar3 = 0x91;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x116) = 0;
  *(undefined8 *)(param_1 + 0x11e) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0x1571;
  do {
    uVar4 = (ulong)(((int)lVar3 + ((uint)(uVar4 >> 0x1e) ^ (uint)uVar4) * 0x6c078965) - 0x90);
    *(ulong *)(param_1 + lVar3 * 2) = uVar4;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x300);
  *(undefined8 *)(param_1 + 0x602) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0x616) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x60e) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x606) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x600) = 0;
  *(undefined8 *)(param_1 + 0x604) = 0;
  *(undefined8 *)(param_1 + 0x60c) = 0;
  *(undefined8 *)(param_1 + 0x60a) = 0;
  *(undefined8 *)(param_1 + 0x608) = 0;
  *(undefined8 *)(param_1 + 0x614) = 0;
  *(undefined8 *)(param_1 + 0x612) = 0;
  *(undefined8 *)(param_1 + 0x610) = 0;
  param_1[0x622] = 0;
  param_1[0x625] = 0;
  param_1[0x628] = 0;
  param_1[0x62b] = 0;
  param_1[0x62e] = 0;
  param_1[0x631] = 0;
  param_1[0x634] = 0;
  param_1[0x637] = 0;
  param_1[0x63a] = 0;
  param_1[0x63d] = 0;
  param_1[0x640] = 0;
  param_1[0x643] = 0;
  param_1[0x646] = 0;
  param_1[0x649] = 0;
  param_1[0x64c] = 0;
  param_1[0x64f] = 0;
  param_1[0x652] = 0;
  param_1[0x655] = 0;
  param_1[0x658] = 0;
  param_1[0x65b] = 0;
  param_1[0x65e] = 0;
  param_1[0x661] = 0;
  param_1[0x664] = 0;
  param_1[0x667] = 0;
  param_1[0x66a] = 0;
  param_1[0x66d] = 0;
  param_1[0x670] = 0;
  param_1[0x673] = 0;
  param_1[0x676] = 0;
  param_1[0x679] = 0;
  param_1[0x67c] = 0;
  param_1[0x67f] = 0;
  param_1[0x682] = 0;
  param_1[0x685] = 0;
  param_1[0x688] = 0;
  param_1[0x68b] = 0;
  param_1[0x68e] = 0;
  param_1[0x691] = 0;
  param_1[0x694] = 0;
  param_1[0x697] = 0;
  param_1[0x69a] = 0;
  param_1[0x69d] = 0;
  param_1[0x6a0] = 0;
  param_1[0x6a3] = 0;
  param_1[0x6a6] = 0;
  param_1[0x6a9] = 0;
  param_1[0x6ac] = 0;
  param_1[0x6af] = 0;
  param_1[0x6b2] = 0;
  param_1[0x6b5] = 0;
  param_1[0x6b8] = 0;
  param_1[0x6bb] = 0;
  param_1[0x6be] = 0;
  param_1[0x6c1] = 0;
  param_1[0x6c4] = 0;
  param_1[0x6c7] = 0;
  param_1[0x6ca] = 0;
  param_1[0x6cd] = 0;
  param_1[0x6d0] = 0;
  param_1[0x6d3] = 0;
  param_1[0x6d6] = 0;
  param_1[0x6d9] = 0;
  param_1[0x6dc] = 0;
  param_1[0x6df] = 0;
  *(undefined8 *)((long)param_1 + 0x1875) = 0;
  *(undefined8 *)(param_1 + 0x61c) = 0;
  *(undefined8 *)(param_1 + 0x61a) = 0;
  *(undefined8 *)(param_1 + 0x618) = 0;
  return;
}


// ==== 00707510  FUN_00707510  size=124

void FUN_00707510(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x368);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x370) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x350);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x358) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x310);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x318) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2f8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x300) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2b8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2c0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2a0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2a8) = pvVar1;
    free(pvVar1);
  }
  FUN_0100f784(param_1 + 0x150);
  FUN_0100f784(param_1);
  return;
}


// ==== 0070764c  FUN_0070764c  size=452

void FUN_0070764c(long param_1)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 *puVar4;
  
  FUN_00707810(param_1 + 0x5590);
  FUN_00707510(param_1 + 0x51c8);
  plVar3 = *(long **)(param_1 + 0x51c0);
  if ((plVar3 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 != 0))
  {
    plVar3 = *(long **)(param_1 + 0x51b0);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    plVar3 = *(long **)(param_1 + 0x51b0);
  }
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x4b88);
  *(undefined8 *)(param_1 + 0x4b88) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  pvVar2 = *(void **)(param_1 + 0x4b20);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x4b28) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x3408);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x3410) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x33f0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x33f8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x2f88);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x2f90) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x2f70);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x2f78) = pvVar2;
    free(pvVar2);
  }
  lVar1 = *(long *)(param_1 + 0x27e8);
  if (lVar1 != 0) {
    puVar4 = (undefined8 *)(param_1 + lVar1 * 0x28 + 0x2730);
    do {
      pvVar2 = (void *)puVar4[-1];
      if (pvVar2 != (void *)0x0) {
        *puVar4 = pvVar2;
        free(pvVar2);
      }
      lVar1 = lVar1 + -1;
      puVar4 = puVar4 + -5;
    } while (lVar1 != 0);
  }
  pvVar2 = *(void **)(param_1 + 0x26c0);
  *(undefined8 *)(param_1 + 0x27e8) = 0;
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x26c8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x26a8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x26b0) = pvVar2;
    free(pvVar2);
  }
  plVar3 = *(long **)(param_1 + 0x26a0);
  *(undefined8 *)(param_1 + 0x26a0) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  FUN_0070758c(param_1 + 0x2670);
  plVar3 = *(long **)(param_1 + 0x25a0);
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  FUN_006fb954(param_1 + 0x110);
  FUN_0068e36c(param_1 + 8);
  return;
}


// ==== 00707810  FUN_00707810  size=368

void FUN_00707810(byte *param_1)

{
  undefined8 *__ptr;
  long lVar1;
  void *__ptr_00;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  byte *pbVar6;
  
  plVar3 = *(long **)(param_1 + 0xd78);
  if ((plVar3 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 != 0))
  {
    pvVar4 = *(void **)(param_1 + 0xd60);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    pvVar4 = *(void **)(param_1 + 0xd60);
  }
  if (pvVar4 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 0xd68);
    __ptr_00 = pvVar4;
    if (pvVar5 != pvVar4) {
      do {
        plVar3 = *(long **)((long)pvVar5 + -0x88);
        pvVar5 = (void *)((long)pvVar5 + -0xa8);
        if ((plVar3 != (long *)0x0) &&
           (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0)) {
          (**(code **)(*plVar3 + 0x10))(plVar3);
          FUN_01910a4c(plVar3);
        }
      } while (pvVar4 != pvVar5);
      __ptr_00 = *(void **)(param_1 + 0xd60);
    }
    *(void **)(param_1 + 0xd68) = pvVar4;
    free(__ptr_00);
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0xd48);
  while (__ptr != (undefined8 *)0x0) {
    pvVar4 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar4;
  }
  pvVar4 = *(void **)(param_1 + 0xd38);
  param_1[0xd38] = 0;
  param_1[0xd39] = 0;
  param_1[0xd3a] = 0;
  param_1[0xd3b] = 0;
  param_1[0xd3c] = 0;
  param_1[0xd3d] = 0;
  param_1[0xd3e] = 0;
  param_1[0xd3f] = 0;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  lVar1 = *(long *)(param_1 + 0xba8);
  param_1[0xd30] = 0;
  param_1[0xd31] = 0;
  param_1[0xd32] = 0;
  param_1[0xd33] = 0;
  param_1[0xd34] = 0;
  param_1[0xd35] = 0;
  param_1[0xd36] = 0;
  param_1[0xd37] = 0;
  if (lVar1 != 0) {
    pbVar6 = param_1 + lVar1 * 0x10 + 0xb60;
    do {
      plVar3 = *(long **)pbVar6;
      if ((plVar3 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      lVar1 = lVar1 + -1;
      pbVar6 = pbVar6 + -0x10;
    } while (lVar1 != 0);
  }
  param_1[0xba8] = 0;
  param_1[0xba9] = 0;
  param_1[0xbaa] = 0;
  param_1[0xbab] = 0;
  param_1[0xbac] = 0;
  param_1[0xbad] = 0;
  param_1[0xbae] = 0;
  param_1[0xbaf] = 0;
  FUN_00c9a5ac(param_1 + 0x40);
  FUN_006c3928(param_1 + 0x20,*(undefined8 *)(param_1 + 0x28));
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


// ==== 00707980  FUN_00707980  size=20

void FUN_00707980(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998358 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00707994  FUN_00707994  size=40

void FUN_00707994(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998358 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 007079bc  FUN_007079bc  size=8

void FUN_007079bc(long param_1)

{
  FUN_00c6c590(param_1 + 0x20);
  return;
}


// ==== 007079c4  FUN_007079c4  size=164

void FUN_007079c4(long *param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  undefined8 local_40;
  long *local_38;
  
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_01998388 + 0x10);
  param_1[1] = 0;
  local_40 = *param_5;
  local_38 = (long *)param_5[1];
  uVar1 = *param_3;
  if (local_38 != (long *)0x0) {
    FUN_0192a820(1,local_38 + 1);
  }
                    /* try { // try from 00707a10 to 00707a23 has its CatchHandler @ 00707a68 */
  FUN_015935a8(param_1 + 4,uVar1,param_4,&local_40);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  return;
}


// ==== 00708060  FUN_00708060  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00708060(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  local_120 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = &local_140;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01998390;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998390;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007080e8 to 00708113 has its CatchHandler @ 00708158 */
  local_150 = param_7;
  uStack_148 = param_8;
  local_140 = param_5;
  uStack_138 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00708178  FUN_00708178  size=48

void FUN_00708178(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 auStack_18 [8];
  
  uVar1 = FUN_007081a8(auStack_18,*param_1,param_1[1],param_3);
  *param_3 = uVar1;
  return;
}


// ==== 007081a8  FUN_007081a8  size=136

undefined8
FUN_007081a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  void *local_30;
  ulong uStack_28;
  
  uVar1 = *param_4;
  local_40 = param_2;
  uStack_38 = param_3;
  FUN_006bdd64(local_58,&local_40);
  uStack_28 = (ulong)(local_58[0] >> 1);
  local_30 = (void *)((ulong)local_58 | 1);
  if ((local_58[0] & 1) != 0) {
    uStack_28 = local_50;
    local_30 = local_48;
  }
                    /* try { // try from 007081ec to 0070820b has its CatchHandler @ 00708230 */
  FUN_0068fde8(uVar1,"{}",2,0xd,&local_30,0);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  return uVar1;
}


// ==== 0070824c  FUN_0070824c  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070824c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,ulong param_6,uint param_7,undefined8 param_8,undefined8 param_9
                 ,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 *local_150;
  undefined *puStack_148;
  ulong local_140;
  undefined8 uStack_138;
  ulong local_130;
  undefined8 uStack_128;
  undefined8 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_160 = param_10;
  local_168 = param_9;
  local_f0 = &local_e8;
  local_140 = param_6 & 1;
  local_130 = (ulong)param_7;
  local_150 = &uStack_158;
  local_120 = &local_168;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_148 = PTR_FUN_01997438;
  uStack_138 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  puStack_118 = PTR_FUN_01998390;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007082f0 to 0070831b has its CatchHandler @ 00708360 */
  uStack_158 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf27f,&local_150,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00708380  FUN_00708380  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00708380(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_118 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007083f8 to 00708423 has its CatchHandler @ 00708468 */
  local_140 = param_6;
  uStack_138 = param_7;
  local_130 = param_1;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_4,param_5,0x3ad,&local_140,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00708488  FUN_00708488  size=664

void FUN_00708488(undefined8 *param_1)

{
  *(undefined8 *)(*(long *)*param_1 + 0x18) = *(undefined8 *)(*(long *)param_1[1] + 0x90);
  *(undefined8 *)(*(long *)*param_1 + 0x20) = *(undefined8 *)(*(long *)param_1[1] + 0xc0);
  *(undefined8 *)(*(long *)*param_1 + 0x28) = *(undefined8 *)(*(long *)param_1[1] + 0xf0);
  *(undefined8 *)(*(long *)*param_1 + 0x30) = *(undefined8 *)(*(long *)param_1[1] + 8);
  *(undefined8 *)(*(long *)*param_1 + 0x38) = *(undefined8 *)(*(long *)param_1[1] + 0x38);
  *(undefined8 *)(*(long *)*param_1 + 0x40) = *(undefined8 *)(*(long *)param_1[1] + 0x68);
  *(undefined8 *)(*(long *)*param_1 + 0x48) = *(undefined8 *)(*(long *)param_1[1] + 0x98);
  *(undefined8 *)(*(long *)*param_1 + 0x50) = *(undefined8 *)(*(long *)param_1[1] + 200);
  *(undefined8 *)(*(long *)*param_1 + 0x58) = *(undefined8 *)(*(long *)param_1[1] + 0xf8);
  *(undefined8 *)(*(long *)*param_1 + 0x60) = *(undefined8 *)(*(long *)param_1[1] + 0x10);
  *(undefined8 *)(*(long *)*param_1 + 0x68) = *(undefined8 *)(*(long *)param_1[1] + 0x40);
  *(undefined8 *)(*(long *)*param_1 + 0x70) = *(undefined8 *)(*(long *)param_1[1] + 0x70);
  *(undefined8 *)(*(long *)*param_1 + 0x78) = *(undefined8 *)(*(long *)param_1[1] + 0xa0);
  *(undefined8 *)(*(long *)*param_1 + 0x80) = *(undefined8 *)(*(long *)param_1[1] + 0xd0);
  *(undefined8 *)(*(long *)*param_1 + 0x88) = *(undefined8 *)(*(long *)param_1[1] + 0x100);
  *(undefined8 *)(*(long *)*param_1 + 0x90) = *(undefined8 *)(*(long *)param_1[1] + 0x18);
  *(undefined8 *)(*(long *)*param_1 + 0x98) = *(undefined8 *)(*(long *)param_1[1] + 0x48);
  *(undefined8 *)(*(long *)*param_1 + 0xa0) = *(undefined8 *)(*(long *)param_1[1] + 0x78);
  *(undefined8 *)(*(long *)*param_1 + 0xa8) = *(undefined8 *)(*(long *)param_1[1] + 0xa8);
  *(undefined8 *)(*(long *)*param_1 + 0xb0) = *(undefined8 *)(*(long *)param_1[1] + 0xd8);
  *(undefined8 *)(*(long *)*param_1 + 0xb8) = *(undefined8 *)(*(long *)param_1[1] + 0x108);
  *(undefined8 *)(*(long *)*param_1 + 0xc0) = *(undefined8 *)(*(long *)param_1[1] + 0x20);
  *(undefined8 *)(*(long *)*param_1 + 200) = *(undefined8 *)(*(long *)param_1[1] + 0x50);
  *(undefined8 *)(*(long *)*param_1 + 0xd0) = *(undefined8 *)(*(long *)param_1[1] + 0x80);
  *(undefined8 *)(*(long *)*param_1 + 0xd8) = *(undefined8 *)(*(long *)param_1[1] + 0xb0);
  *(undefined8 *)(*(long *)*param_1 + 0xe0) = *(undefined8 *)(*(long *)param_1[1] + 0xe0);
  *(undefined8 *)(*(long *)*param_1 + 0xe8) = *(undefined8 *)(*(long *)param_1[1] + 0x110);
  *(undefined8 *)(*(long *)*param_1 + 0xf0) = *(undefined8 *)(*(long *)param_1[1] + 0x28);
  *(undefined8 *)(*(long *)*param_1 + 0xf8) = *(undefined8 *)(*(long *)param_1[1] + 0x58);
  *(undefined8 *)(*(long *)*param_1 + 0x100) = *(undefined8 *)(*(long *)param_1[1] + 0x88);
  *(undefined8 *)(*(long *)*param_1 + 0x108) = *(undefined8 *)(*(long *)param_1[1] + 0xb8);
  *(undefined8 *)(*(long *)*param_1 + 0x110) = *(undefined8 *)(*(long *)param_1[1] + 0xe8);
  *(undefined8 *)(*(long *)*param_1 + 0x118) = *(undefined8 *)(*(long *)param_1[1] + 0x118);
  return;
}


// ==== 00708720  FUN_00708720  size=828

void FUN_00708720(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  pvVar1 = (void *)param_1[0x25];
  if (pvVar1 != (void *)0x0) {
    param_1[0x26] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x22];
  if (pvVar1 != (void *)0x0) {
    param_1[0x23] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x20] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1d] = pvVar1;
    free(pvVar1);
  }
  puVar4 = (undefined8 *)param_1[0x18];
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[0x19];
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = (undefined8 *)param_1[0x18];
    }
    param_1[0x19] = puVar4;
    free(puVar3);
  }
  puVar4 = (undefined8 *)param_1[0x15];
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[0x16];
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = (undefined8 *)param_1[0x15];
    }
    param_1[0x16] = puVar4;
    free(puVar3);
  }
  puVar4 = (undefined8 *)param_1[0x12];
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[0x13];
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = (undefined8 *)param_1[0x12];
    }
    param_1[0x13] = puVar4;
    free(puVar3);
  }
  puVar4 = (undefined8 *)param_1[0xf];
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[0x10];
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = (undefined8 *)param_1[0xf];
    }
    param_1[0x10] = puVar4;
    free(puVar3);
  }
  puVar4 = (undefined8 *)param_1[0xc];
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[0xd];
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = (undefined8 *)param_1[0xc];
    }
    param_1[0xd] = puVar4;
    free(puVar3);
  }
  puVar4 = (undefined8 *)param_1[9];
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[10];
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = (undefined8 *)param_1[9];
    }
    param_1[10] = puVar4;
    free(puVar3);
  }
  puVar4 = (undefined8 *)param_1[6];
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[7];
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = (undefined8 *)param_1[6];
    }
    param_1[7] = puVar4;
    free(puVar3);
  }
  puVar4 = (undefined8 *)param_1[3];
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[4];
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = (undefined8 *)param_1[3];
    }
    param_1[4] = puVar4;
    free(puVar3);
  }
  puVar4 = (undefined8 *)*param_1;
  if (puVar4 == (undefined8 *)0x0) {
    return;
  }
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 == puVar4) {
    param_1[1] = puVar4;
    free(puVar4);
    return;
  }
  do {
    puVar2 = puVar3 + -3;
    pvVar1 = (void *)*puVar2;
    if (pvVar1 != (void *)0x0) {
      puVar3[-2] = pvVar1;
      free(pvVar1);
    }
    puVar3 = puVar2;
  } while (puVar4 != puVar2);
  param_1[1] = puVar4;
  free((void *)*param_1);
  return;
}


// ==== 00708a5c  FUN_00708a5c  size=312

void FUN_00708a5c(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 3;
  uVar4 = lVar3 * -0x2492492492492492;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x249249249249248 < (ulong)(lVar3 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x492492492492492;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x38);
  }
  uVar6 = param_2[1];
  uVar5 = *param_2;
  uVar8 = param_2[3];
  uVar7 = param_2[2];
  uVar10 = param_2[5];
  uVar9 = param_2[4];
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 3) * 8);
  puVar2[6] = param_2[6];
  puVar2[3] = uVar8;
  puVar2[2] = uVar7;
  puVar2[5] = uVar10;
  puVar2[4] = uVar9;
  puVar2[1] = uVar6;
  *puVar2 = uVar5;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = puVar2 + 7;
  param_1[2] = lVar3 + uVar1 * 0x38;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00708b94  FUN_00708b94  size=1156

undefined4 FUN_00708b94(double *param_1,long param_2,long param_3,uint param_4,undefined8 *param_5)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  double *pdVar5;
  double *pdVar6;
  undefined4 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  double *pdVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  
  uVar10 = param_3 * 2;
  puVar1 = param_5;
  if ((param_4 & 1) == 0) {
    puVar1 = (undefined8 *)0x0;
  }
  uVar11 = uVar10 & ((long)uVar10 >> 0x3f ^ 0xffffffffffffffffU);
  uVar8 = 0;
  lVar4 = 0;
  lVar3 = 1;
  do {
    uVar9 = lVar3 - lVar4;
    if (uVar9 != 0 && lVar4 <= lVar3) {
      lVar13 = lVar4;
      if (1 < uVar9) {
        pdVar5 = (double *)(param_2 + lVar4 * 8);
        if ((param_1 + lVar3 + 1 <= pdVar5) || ((double *)(param_2 + lVar3 * 8) <= param_1 + lVar4))
        {
          uVar12 = uVar9 & 0xfffffffffffffffe;
          lVar13 = lVar4 + uVar12;
          pdVar6 = param_1 + lVar4 + 1;
          uVar15 = uVar12;
          do {
            dVar19 = *pdVar6;
            dVar20 = pdVar6[1];
            if (ABS(*pdVar5) <= 2.2250738585072014e-308 ||
                ABS(*pdVar5) <= (ABS(pdVar6[-1]) + ABS(*pdVar6)) * 4.440892098500626e-16) {
              *pdVar5 = 0.0;
            }
            if (ABS(pdVar5[1]) <= 2.2250738585072014e-308 ||
                ABS(pdVar5[1]) <= (ABS(dVar19) + ABS(dVar20)) * 4.440892098500626e-16) {
              pdVar5[1] = 0.0;
            }
            pdVar5 = pdVar5 + 2;
            uVar15 = uVar15 - 2;
            pdVar6 = pdVar6 + 2;
          } while (uVar15 != 0);
          if (uVar9 == uVar12) goto LAB_00708ca4;
        }
      }
      lVar4 = lVar3 - lVar13;
      pdVar5 = param_1 + lVar13 + 1;
      pdVar6 = (double *)(param_2 + lVar13 * 8);
      do {
        if ((ABS(*pdVar6) <= 2.2250738585072014e-308) ||
           (ABS(*pdVar6) <= (ABS(pdVar5[-1]) + ABS(*pdVar5)) * 4.440892098500626e-16)) {
          *pdVar6 = 0.0;
        }
        lVar4 = lVar4 + -1;
        pdVar5 = pdVar5 + 1;
        pdVar6 = pdVar6 + 1;
      } while (lVar4 != 0);
    }
LAB_00708ca4:
    lVar4 = lVar3;
    pdVar5 = param_1 + lVar3 + 1;
    lVar13 = lVar3;
    do {
      pdVar6 = pdVar5;
      lVar3 = lVar4;
      lVar13 = lVar13 + -1;
      uVar9 = uVar8;
      if (lVar3 < 1) goto LAB_00708fa8;
      dVar19 = *(double *)(param_2 + -8 + lVar3 * 8);
      pdVar5 = pdVar6 + -1;
      lVar4 = lVar3 + -1;
    } while (dVar19 == 0.0);
    uVar9 = uVar11 | 1;
    if (uVar8 == uVar11) {
LAB_00708fa8:
      if (uVar9 == uVar10 || (long)(uVar9 + param_3 * -2) < 0 != SBORROW8(uVar9,uVar10)) {
        dVar19 = *param_1;
        uVar7 = 0;
        bVar2 = param_1[1] < dVar19;
        if ((param_4 & 1) == 0) {
          if (bVar2) {
            *param_1 = param_1[bVar2];
            param_1[bVar2] = dVar19;
          }
        }
        else if (bVar2) {
          *param_1 = param_1[bVar2];
          param_1[bVar2] = dVar19;
          uVar18 = param_5[1];
          uVar17 = *param_5;
          param_5[1] = param_5[3];
          *param_5 = param_5[2];
          param_5[3] = uVar18;
          param_5[2] = uVar17;
        }
      }
      else {
        uVar7 = 2;
      }
      return uVar7;
    }
    uVar8 = uVar8 + 1;
    do {
      lVar4 = lVar13;
      if (lVar4 + 1 < 2) {
        lVar4 = 0;
        lVar13 = 1;
        goto LAB_00708d74;
      }
      lVar13 = lVar4 + -1;
    } while (*(double *)(param_2 + -8 + lVar4 * 8) != 0.0);
    lVar13 = lVar4 + 1;
LAB_00708d74:
    dVar20 = *pdVar5;
    dVar22 = (pdVar6[-2] - dVar20) * 0.5;
    if (dVar22 == 0.0) {
      dVar19 = ABS(dVar19);
    }
    else {
      dVar23 = ABS(dVar22);
      dVar24 = ABS(dVar19);
      dVar21 = dVar24;
      if (dVar24 <= dVar23) {
        dVar21 = dVar23;
      }
      dVar25 = 0.0;
      if (dVar21 != 0.0) {
        if (dVar24 <= dVar23) {
          dVar23 = dVar24;
        }
        dVar25 = dVar21 * SQRT((dVar23 / dVar21) * (dVar23 / dVar21) + 1.0);
      }
      if (dVar19 * dVar19 == 0.0) {
        dVar23 = 1.0;
        if (dVar22 <= 0.0) {
          dVar23 = -1.0;
        }
        dVar19 = (dVar19 / (dVar22 + dVar23)) * (dVar19 / dVar25);
      }
      else {
        if (dVar22 <= 0.0) {
          dVar25 = -dVar25;
        }
        dVar19 = (dVar19 * dVar19) / (dVar22 + dVar25);
      }
    }
    if (lVar13 <= lVar3) {
      pdVar14 = (double *)(param_2 + lVar4 * 8);
      dVar22 = *pdVar14;
      pdVar5 = (double *)(puVar1 + lVar4 * 2 + 2);
      dVar19 = param_1[lVar4] - (dVar20 - dVar19);
      pdVar6 = param_1 + lVar4 + 1;
      lVar16 = lVar4;
      do {
        if (dVar22 == 0.0) {
          dVar23 = -1.0;
          if (0.0 <= dVar19) {
            dVar23 = 1.0;
          }
          dVar20 = 0.0;
        }
        else if (dVar19 == 0.0) {
          dVar20 = 1.0;
          if (0.0 <= dVar22) {
            dVar20 = -1.0;
          }
          dVar23 = 0.0;
        }
        else if (ABS(dVar19) <= ABS(dVar22)) {
          dVar19 = dVar19 / dVar22;
          dVar23 = SQRT(dVar19 * dVar19 + 1.0);
          dVar20 = -dVar23;
          if (0.0 <= dVar22) {
            dVar20 = dVar23;
          }
          dVar20 = -1.0 / dVar20;
          dVar23 = dVar20 * -dVar19;
        }
        else {
          dVar21 = dVar22 / dVar19;
          dVar20 = SQRT(dVar21 * dVar21 + 1.0);
          dVar23 = -dVar20;
          if (0.0 <= dVar19) {
            dVar23 = dVar20;
          }
          dVar23 = 1.0 / dVar23;
          dVar20 = dVar23 * -dVar21;
        }
        dVar24 = dVar23 * *pdVar14;
        dVar21 = dVar20 * *pdVar14;
        dVar25 = dVar24 + pdVar6[-1] * dVar20;
        dVar26 = dVar21 + *pdVar6 * dVar23;
        dVar19 = dVar23 * dVar25 - dVar20 * dVar26;
        pdVar6[-1] = dVar23 * (dVar23 * pdVar6[-1] - dVar21) - dVar20 * (dVar24 - *pdVar6 * dVar20);
        *pdVar6 = dVar23 * dVar26 + dVar25 * dVar20;
        *pdVar14 = dVar19;
        if (lVar13 <= lVar16) {
          pdVar14[-1] = dVar23 * pdVar14[-1] - dVar22 * dVar20;
        }
        if (lVar16 < lVar3 + -1) {
          dVar22 = pdVar14[1] * -dVar20;
          pdVar14[1] = dVar23 * pdVar14[1];
        }
        if ((puVar1 != (undefined8 *)0x0) && ((dVar23 != 1.0 || (dVar20 != 0.0)))) {
          dVar24 = pdVar5[-1];
          dVar21 = pdVar5[-2];
          pdVar5[-1] = dVar24 * dVar23 - pdVar5[1] * dVar20;
          pdVar5[-2] = dVar21 * dVar23 - *pdVar5 * dVar20;
          pdVar5[1] = pdVar5[1] * dVar23 + dVar24 * dVar20;
          *pdVar5 = *pdVar5 * dVar23 + dVar21 * dVar20;
        }
        lVar16 = lVar16 + 1;
        pdVar5 = pdVar5 + 2;
        pdVar6 = pdVar6 + 1;
        pdVar14 = pdVar14 + 1;
      } while (lVar3 != lVar16);
    }
  } while( true );
}


// ==== 00709018  FUN_00709018  size=532

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00709018(long param_1,double *param_2)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double *pdVar6;
  ulong uVar7;
  double *pdVar8;
  ulong uVar9;
  ulong uVar10;
  double dVar11;
  double *local_1a0;
  undefined8 uStack_198;
  double *local_188;
  undefined8 uStack_180;
  long local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_148;
  double local_140;
  double local_138 [2];
  double *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  double *local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  long local_f8;
  undefined1 auStack_f0 [8];
  long local_e8;
  undefined8 uStack_e0;
  double local_d8;
  double *local_d0;
  undefined8 local_c8;
  long local_b8;
  undefined8 uStack_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_78;
  long local_68;
  
  uVar5 = _UNK_004137c8;
  uVar4 = _DAT_004137c0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pdVar1 = (double *)(param_1 + 8);
  uStack_198 = 1;
  local_128 = (double *)(param_1 + 0x10);
  uStack_170 = 0;
  local_168 = 0;
  uStack_158 = _UNK_004137c8;
  uStack_160 = _DAT_004137c0;
  local_120 = 0;
  uStack_108 = 1;
  local_148 = 2;
  uStack_e0 = 0;
  local_d0 = (double *)_DAT_004137c0;
  local_d8 = 0.0;
  local_c8 = 1;
  uStack_b0 = _UNK_004137c8;
  local_b8 = _DAT_004137c0;
  local_a0 = 2;
  local_1a0 = pdVar1;
  local_188 = (double *)param_1;
  local_178 = param_1;
  local_110 = pdVar1;
  local_f8 = param_1;
  local_e8 = param_1;
  FUN_0070922c(&local_1a0,&local_128,&local_140,local_138);
  *(undefined8 *)(param_1 + 8) = 0x3ff0000000000000;
  pdVar2 = (double *)(param_1 + 0x18);
  uStack_118 = 1;
  local_120 = 1;
  uStack_100 = 1;
  uStack_108 = 1;
  local_e8 = 1;
  local_c8 = 1;
  uStack_198 = 1;
  local_d8 = local_140;
  uStack_170 = 1;
  uVar10 = (ulong)param_2 >> 3 & 1;
  local_f8 = 2;
  local_a0 = 0;
  local_98 = 0;
  uStack_88 = uVar5;
  local_90 = uVar4;
  uVar9 = uVar10 * 8;
  uStack_180 = 0;
  local_78 = 2;
  pdVar6 = param_2;
  uVar7 = uVar9;
  if (((ulong)param_2 >> 3 & 1) == 0) {
    pdVar6 = param_2 + uVar10;
    uVar7 = uVar9 ^ 8;
  }
  local_1a0 = param_2;
  local_188 = param_2;
  local_128 = pdVar2;
  local_110 = (double *)param_1;
  local_d0 = pdVar1;
  local_b8 = param_1;
  local_a8 = param_1;
  memset(pdVar6,0,uVar7);
  local_138[1] = 1.0;
  FUN_007095c4(&local_1a0,&local_128,auStack_f0,local_138 + 1);
  dVar11 = local_140 * -0.5 * *param_2 * *pdVar1;
  if (uVar10 != 0) {
    pdVar6 = (double *)(param_1 + 8);
    uVar7 = uVar10;
    pdVar8 = param_2;
    do {
      uVar7 = uVar7 - 1;
      *pdVar8 = *pdVar8 + *pdVar6 * dVar11;
      pdVar6 = pdVar6 + 1;
      pdVar8 = pdVar8 + 1;
    } while (uVar7 != 0);
    if (uVar10 != 0) goto LAB_007091cc;
  }
  do {
    *(double *)((long)param_2 + uVar9) =
         *(double *)((long)param_2 + uVar9) + *(double *)(param_1 + 8 + uVar9) * dVar11;
    uVar9 = uVar9 + 8;
  } while (uVar9 != 8);
LAB_007091cc:
  *pdVar2 = *pdVar2 + (*pdVar1 * -*param_2 - *pdVar1 * *param_2);
  *pdVar1 = local_138[0];
  *param_2 = local_140;
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0070922c  FUN_0070922c  size=920

void FUN_0070922c(long *param_1,ulong *param_2,double *param_3,double *param_4)

{
  void *__s;
  ulong uVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  double *pdVar11;
  long lVar12;
  double *pdVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  pdVar4 = (double *)*param_1;
  uVar9 = param_1[1];
  uVar1 = uVar9 - 1;
  if ((uVar1 == 0) || (uVar1 == 0)) {
    dVar15 = *pdVar4;
LAB_007094c4:
    *param_3 = 0.0;
    *param_4 = dVar15;
    __s = (void *)*param_2;
    uVar1 = param_2[1];
    uVar9 = (ulong)__s >> 3 & 1;
    if ((long)uVar1 <= (long)uVar9 || ((ulong)__s & 7) != 0) {
      uVar9 = uVar1;
    }
    uVar10 = uVar1 - uVar9;
    uVar8 = uVar10;
    if ((long)uVar10 < 0) {
      uVar8 = uVar10 + 1;
    }
    if (0 < (long)uVar9) {
      memset(__s,0,uVar9 << 3);
    }
    lVar12 = (uVar8 & 0xfffffffffffffffe) + uVar9;
    if (1 < (long)uVar10) {
      lVar6 = lVar12;
      if (lVar12 <= (long)(uVar9 + 2)) {
        lVar6 = uVar9 + 2;
      }
      memset((void *)((long)__s + uVar9 * 8),0,(lVar6 + ~uVar9) * 8 + 0x10 & 0xfffffffffffffff0);
    }
    if ((long)uVar1 <= lVar12) {
      return;
    }
    memset((void *)((long)__s + lVar12 * 8),0,((long)uVar10 % 2) * 8);
    return;
  }
  uVar8 = uVar1;
  uVar10 = uVar1;
  if ((long)uVar1 < 0) {
    uVar8 = uVar9;
    uVar10 = uVar9 + 2;
  }
  pdVar5 = pdVar4 + 1;
  if (uVar9 < 3) {
    dVar16 = *pdVar5 * *pdVar5;
  }
  else {
    uVar8 = uVar8 & 0xfffffffffffffffe;
    dVar16 = *pdVar5 * *pdVar5;
    dVar15 = pdVar4[2] * pdVar4[2];
    if (4 < (long)uVar9) {
      uVar10 = uVar10 & 0xfffffffffffffffc;
      dVar17 = pdVar4[3] * pdVar4[3];
      dVar18 = pdVar4[4] * pdVar4[4];
      if (8 < (long)uVar9) {
        pdVar11 = pdVar4 + 7;
        lVar12 = 4;
        do {
          pdVar13 = pdVar11 + -2;
          pdVar2 = pdVar11 + -1;
          pdVar3 = pdVar11 + 1;
          dVar19 = *pdVar11;
          lVar12 = lVar12 + 4;
          pdVar11 = pdVar11 + 4;
          dVar16 = dVar16 + *pdVar13 * *pdVar13;
          dVar15 = dVar15 + *pdVar2 * *pdVar2;
          dVar17 = dVar17 + dVar19 * dVar19;
          dVar18 = dVar18 + *pdVar3 * *pdVar3;
        } while (lVar12 < (long)uVar10);
      }
      dVar16 = dVar17 + dVar16;
      dVar15 = dVar18 + dVar15;
      if ((long)uVar10 < (long)uVar8) {
        dVar18 = (pdVar5 + uVar10)[1];
        dVar17 = pdVar5[uVar10];
        dVar16 = dVar16 + dVar17 * dVar17;
        dVar15 = dVar15 + dVar18 * dVar18;
      }
    }
    dVar16 = dVar16 + dVar15;
    if ((long)uVar8 < (long)uVar1) {
      pdVar11 = pdVar4 + uVar8;
      lVar12 = ~uVar8 + uVar9;
      do {
        pdVar11 = pdVar11 + 1;
        lVar12 = lVar12 + -1;
        dVar16 = dVar16 + *pdVar11 * *pdVar11;
      } while (lVar12 != 0);
    }
  }
  dVar15 = *pdVar4;
  if (dVar16 <= 2.2250738585072014e-308) goto LAB_007094c4;
  dVar16 = SQRT(dVar16 + dVar15 * dVar15);
  if (0.0 <= dVar15) {
    dVar16 = -dVar16;
  }
  *param_4 = dVar16;
  pdVar11 = (double *)*param_2;
  uVar1 = param_2[1];
  dVar16 = dVar15 - dVar16;
  uVar9 = (ulong)pdVar11 >> 3 & 1;
  if ((long)uVar1 <= (long)uVar9 || ((ulong)pdVar11 & 7) != 0) {
    uVar9 = uVar1;
  }
  uVar10 = uVar1 - uVar9;
  uVar8 = uVar10;
  if ((long)uVar10 < 0) {
    uVar8 = uVar10 + 1;
  }
  if (0 < (long)uVar9) {
    if ((uVar9 < 4) || ((pdVar11 < pdVar4 + uVar9 + 1 && (pdVar5 < pdVar11 + uVar9)))) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar9 & 0xfffffffffffffffc;
      pdVar5 = pdVar11 + 2;
      pdVar13 = pdVar4 + 3;
      uVar14 = uVar7;
      do {
        pdVar2 = pdVar13 + -1;
        dVar17 = pdVar13[-2];
        dVar19 = pdVar13[1];
        dVar18 = *pdVar13;
        uVar14 = uVar14 - 4;
        pdVar13 = pdVar13 + 4;
        pdVar5[-1] = *pdVar2 / dVar16;
        pdVar5[-2] = dVar17 / dVar16;
        pdVar5[1] = dVar19 / dVar16;
        *pdVar5 = dVar18 / dVar16;
        pdVar5 = pdVar5 + 4;
      } while (uVar14 != 0);
      if (uVar9 == uVar7) goto LAB_007093c0;
    }
    lVar12 = uVar9 - uVar7;
    pdVar5 = pdVar4 + uVar7;
    pdVar13 = pdVar11 + uVar7;
    do {
      pdVar5 = pdVar5 + 1;
      lVar12 = lVar12 + -1;
      *pdVar13 = *pdVar5 / dVar16;
      pdVar13 = pdVar13 + 1;
    } while (lVar12 != 0);
  }
LAB_007093c0:
  lVar12 = (uVar8 & 0xfffffffffffffffe) + uVar9;
  if (1 < (long)uVar10) {
    pdVar5 = pdVar4 + uVar9 + 1;
    pdVar13 = pdVar11 + uVar9;
    uVar7 = uVar9;
    do {
      dVar17 = *pdVar5;
      uVar7 = uVar7 + 2;
      pdVar13[1] = pdVar5[1] / dVar16;
      *pdVar13 = dVar17 / dVar16;
      pdVar5 = pdVar5 + 2;
      pdVar13 = pdVar13 + 2;
    } while ((long)uVar7 < lVar12);
  }
  if (lVar12 < (long)uVar1) {
    uVar10 = (long)uVar10 % 2;
    if ((3 < uVar10) &&
       ((lVar6 = uVar9 + (uVar8 & 0xfffffffffffffffe), pdVar4 + uVar1 + 1 <= pdVar11 + lVar6 ||
        (pdVar11 + uVar1 <= pdVar4 + lVar6 + 1)))) {
      uVar8 = uVar10 & 0xfffffffffffffffc;
      lVar12 = lVar12 + uVar8;
      pdVar5 = pdVar11 + lVar6 + 2;
      pdVar13 = pdVar4 + lVar6 + 3;
      uVar9 = uVar8;
      do {
        pdVar2 = pdVar13 + -1;
        dVar17 = pdVar13[-2];
        dVar19 = pdVar13[1];
        dVar18 = *pdVar13;
        uVar9 = uVar9 - 4;
        pdVar13 = pdVar13 + 4;
        pdVar5[-1] = *pdVar2 / dVar16;
        pdVar5[-2] = dVar17 / dVar16;
        pdVar5[1] = dVar19 / dVar16;
        *pdVar5 = dVar18 / dVar16;
        pdVar5 = pdVar5 + 4;
      } while (uVar9 != 0);
      if (uVar10 == uVar8) goto LAB_007094b0;
    }
    lVar6 = uVar1 - lVar12;
    pdVar4 = pdVar4 + lVar12;
    pdVar5 = pdVar11 + lVar12;
    do {
      pdVar4 = pdVar4 + 1;
      lVar6 = lVar6 + -1;
      *pdVar5 = *pdVar4 / dVar16;
      pdVar5 = pdVar5 + 1;
    } while (lVar6 != 0);
  }
LAB_007094b0:
  *param_3 = (*param_4 - dVar15) / *param_4;
  return;
}


// ==== 007095c4  FUN_007095c4  size=512

void FUN_007095c4(ulong *param_1,undefined8 *param_2,long param_3,double *param_4)

{
  undefined1 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  double dVar13;
  double dVar14;
  undefined1 auStack_60 [8];
  long local_58;
  
  puVar4 = auStack_60;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar8 = param_1[1];
  if (uVar8 >> 0x3d != 0) goto LAB_00709748;
  dVar13 = *param_4;
  puVar11 = (undefined1 *)*param_1;
  dVar14 = *(double *)(param_3 + 0x18);
  puVar12 = puVar11;
  if (puVar11 == (undefined1 *)0x0) {
    if (uVar8 < 0x4001) {
      puVar11 = (undefined1 *)0x0;
      puVar4 = auStack_60 + -(uVar8 * 8 + 0x1e & 0xfffffffffffffff0);
      puVar12 = auStack_60 + -(uVar8 * 8 + 0x1e & 0xfffffffffffffff0);
    }
    else {
      pvVar5 = malloc(uVar8 * 8 + 0x10);
      if (pvVar5 == (void *)0x0) {
LAB_00709748:
        uVar6 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      puVar12 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(puVar12 + -8) = pvVar5;
      if (puVar12 == (undefined1 *)0x0) goto LAB_00709748;
      puVar11 = (undefined1 *)*param_1;
      uVar8 = param_1[1];
      puVar4 = auStack_60;
    }
  }
  uVar7 = *(ulong *)(param_3 + 0x28);
  puVar1 = puVar12;
  if (puVar11 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  if (uVar7 >> 0x3d != 0) {
    uVar6 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00709780 to 00709797 has its CatchHandler @ 007097e4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar9 = *(ulong *)(param_3 + 0x20);
  uVar10 = uVar9;
  if (uVar9 == 0) {
    if (0x4000 < uVar7) {
      pvVar5 = malloc(uVar7 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        uVar9 = (long)pvVar5 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar9 - 8) = pvVar5;
        if (uVar9 != 0) {
          uVar7 = *(ulong *)(param_3 + 0x28);
          uVar10 = *(ulong *)(param_3 + 0x20);
          goto LAB_007096d4;
        }
      }
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 007097a8 to 007097bf has its CatchHandler @ 007097c4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar9 = (long)puVar4 - (uVar7 * 8 + 0x1e & 0xfffffffffffffff0);
    uVar10 = 0;
  }
LAB_007096d4:
  uVar2 = uVar9;
  if (uVar10 != 0) {
    uVar2 = 0;
  }
                    /* try { // try from 007096ec to 007096f3 has its CatchHandler @ 007097c8 */
  FUN_00709804(dVar13 * dVar14,param_2[1],*param_2,param_2[6],uVar9,puVar12);
  if ((0x20000 < uVar7 * 8) && (uVar2 != 0)) {
    free(*(void **)(uVar2 - 8));
  }
  if ((0x20000 < uVar8 * 8) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00709804  FUN_00709804  size=784

void FUN_00709804(double param_1,ulong param_2,long param_3,long param_4,long param_5,ulong param_6)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  
  uVar3 = param_2;
  if ((long)param_2 < 9) {
    uVar3 = 8;
  }
  uVar6 = uVar3 + 0xfffffff8 & 0xfffffffe;
  lVar8 = param_4 * 0x10;
  if (uVar6 != 0) {
    lVar10 = param_3 + param_4 * 8;
    lVar7 = param_5 + 0x10;
    lVar9 = param_6 + 0x10;
    lVar11 = lVar10 + 0x10;
    lVar12 = param_3 + 0x10;
    lVar13 = param_3;
    uVar14 = 0;
    do {
      lVar4 = uVar14 * 8;
      lVar18 = param_3 + uVar14 * param_4 * 8;
      dVar21 = *(double *)(param_5 + lVar4) * param_1;
      lVar5 = (uVar14 | 1) * 8;
      dVar22 = *(double *)(param_5 + lVar5);
      *(double *)(param_6 + lVar4) =
           *(double *)(param_6 + lVar4) + *(double *)(lVar18 + lVar4) * dVar21;
      dVar22 = dVar22 * param_1;
      uVar1 = uVar14 + 2;
      dVar20 = *(double *)(param_6 + lVar5) +
               *(double *)(param_3 + (uVar14 | 1) * param_4 * 8 + lVar5) * dVar22;
      *(double *)(param_6 + lVar5) = dVar20;
      uVar15 = param_6 >> 3 & 1;
      *(double *)(param_6 + lVar5) = dVar20 + *(double *)(lVar18 + lVar5) * dVar21;
      if ((long)(param_2 - uVar1) <= (long)uVar15 || (param_6 & 7) != 0) {
        uVar15 = param_2 - uVar1;
      }
      lVar16 = uVar15 + uVar1;
      uVar17 = param_2 - lVar16;
      dVar20 = 0.0;
      uVar2 = uVar17;
      if ((long)uVar17 < 0) {
        uVar2 = uVar17 + 1;
      }
      dVar23 = *(double *)(param_5 + lVar5) * *(double *)(lVar18 + lVar5) + 0.0;
      if (0 < (long)uVar15) {
        lVar18 = 0;
        dVar20 = 0.0;
        do {
          lVar19 = lVar18 * 8;
          lVar18 = lVar18 + 1;
          *(double *)(lVar9 + lVar19) =
               *(double *)(lVar9 + lVar19) +
               dVar22 * *(double *)(lVar11 + lVar19) + *(double *)(lVar12 + lVar19) * dVar21;
          dVar23 = dVar23 + *(double *)(lVar7 + lVar19) * *(double *)(lVar12 + lVar19);
          dVar20 = dVar20 + *(double *)(lVar11 + lVar19) * *(double *)(lVar7 + lVar19);
        } while ((long)(uVar14 + lVar18 + 2) < lVar16);
      }
      dVar24 = 0.0;
      dVar25 = 0.0;
      lVar18 = (uVar2 & 0xfffffffffffffffe) + lVar16;
      dVar26 = 0.0;
      dVar27 = 0.0;
      if (1 < (long)uVar17) {
        lVar19 = uVar15 << 3;
        dVar26 = 0.0;
        dVar27 = 0.0;
        dVar24 = 0.0;
        dVar25 = 0.0;
        do {
          dVar31 = ((double *)(lVar11 + lVar19))[1];
          dVar30 = *(double *)(lVar11 + lVar19);
          dVar32 = *(double *)(lVar9 + lVar19);
          dVar29 = ((double *)(lVar12 + lVar19))[1];
          dVar28 = *(double *)(lVar12 + lVar19);
          dVar34 = ((double *)(lVar7 + lVar19))[1];
          dVar33 = *(double *)(lVar7 + lVar19);
          lVar16 = lVar16 + 2;
          dVar26 = dVar26 + dVar33 * dVar28;
          dVar27 = dVar27 + dVar34 * dVar29;
          dVar24 = dVar24 + dVar33 * dVar30;
          dVar25 = dVar25 + dVar34 * dVar31;
          ((double *)(lVar9 + lVar19))[1] =
               ((double *)(lVar9 + lVar19))[1] + dVar22 * dVar31 + dVar21 * dVar29;
          *(double *)(lVar9 + lVar19) = dVar32 + dVar22 * dVar30 + dVar21 * dVar28;
          lVar19 = lVar19 + 0x10;
        } while (lVar16 < lVar18);
      }
      for (; lVar18 < (long)param_2; lVar18 = lVar18 + 1) {
        lVar16 = lVar18 * 8;
        *(double *)(param_6 + lVar16) =
             *(double *)(param_6 + lVar16) +
             dVar22 * *(double *)(lVar10 + lVar16) + *(double *)(lVar13 + lVar16) * dVar21;
        dVar23 = dVar23 + *(double *)(param_5 + lVar16) * *(double *)(lVar13 + lVar16);
        dVar20 = dVar20 + *(double *)(lVar10 + lVar16) * *(double *)(param_5 + lVar16);
      }
      *(double *)(param_6 + lVar4) =
           *(double *)(param_6 + lVar4) + param_1 * (dVar26 + dVar27 + dVar23);
      lVar7 = lVar7 + 0x10;
      lVar9 = lVar9 + 0x10;
      lVar11 = lVar11 + lVar8 + 0x10;
      lVar12 = lVar12 + lVar8 + 0x10;
      lVar10 = lVar10 + lVar8;
      lVar13 = lVar13 + lVar8;
      *(double *)(param_6 + lVar5) =
           *(double *)(param_6 + lVar5) + param_1 * (dVar24 + dVar25 + dVar20);
      uVar14 = uVar1;
    } while (uVar1 < uVar6);
  }
  if ((long)uVar6 < (long)param_2) {
    lVar7 = param_5 + uVar6 * 8;
    lVar9 = param_6 + uVar6 * 8;
    lVar8 = param_3 + (lVar8 + 0x10) * (uVar3 + 0xfffffff8 >> 1 & 0x7fffffff);
    do {
      lVar11 = uVar6 * 8;
      uVar3 = uVar6 + 1;
      dVar21 = *(double *)(param_5 + lVar11) * param_1;
      dVar22 = *(double *)(param_6 + lVar11) +
               dVar21 * *(double *)(param_3 + uVar6 * param_4 * 8 + lVar11);
      dVar20 = 0.0;
      *(double *)(param_6 + lVar11) = dVar22;
      if ((long)uVar3 < (long)param_2) {
        dVar20 = 0.0;
        lVar11 = 1;
        do {
          lVar12 = lVar11 * 8;
          lVar11 = lVar11 + 1;
          *(double *)(lVar9 + lVar12) =
               *(double *)(lVar9 + lVar12) + *(double *)(lVar8 + lVar12) * dVar21;
          dVar20 = dVar20 + *(double *)(lVar7 + lVar12) * *(double *)(lVar8 + lVar12);
        } while ((long)(uVar6 + lVar11) < (long)param_2);
        dVar22 = *(double *)(param_6 + uVar6 * 8);
      }
      lVar7 = lVar7 + 8;
      lVar9 = lVar9 + 8;
      *(double *)(param_6 + uVar6 * 8) = dVar22 + param_1 * dVar20;
      lVar8 = lVar8 + param_4 * 8 + 8;
      uVar6 = uVar3;
    } while (uVar3 != param_2);
  }
  return;
}


// ==== 00709b14  FUN_00709b14  size=1348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00709b14(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long local_d0;
  long lStack_c8;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined8 uStack_a0;
  undefined8 *local_98;
  long lStack_90;
  long local_88;
  undefined8 *puStack_80;
  long local_78;
  long local_70;
  undefined8 uStack_68;
  
  uVar5 = _UNK_004144f8;
  uVar4 = _DAT_004144f0;
  lVar7 = param_1[3];
  if ((undefined8 *)*param_1 == param_2) {
    *param_2 = 0x3ff0000000000000;
    param_2[3] = uVar5;
    param_2[2] = uVar4;
    if (0 < lVar7) {
      lVar17 = lVar7 * 2;
      lVar20 = lVar7 * 8;
      lVar12 = 0;
      lVar18 = lVar7 * 0x10 + -0x10;
      uVar19 = 2 - lVar7;
      puVar15 = param_2 + lVar7;
      lVar14 = lVar7;
      lVar11 = lVar7;
      do {
        lVar21 = lVar11 + -1;
        lVar20 = lVar20 + -8;
        lVar17 = lVar17 + -2;
        lVar8 = param_1[4];
        lVar14 = lVar14 + -1;
        lStack_c8 = uVar19 - lVar8;
        lStack_90 = lStack_c8 + 1;
        local_a8 = lVar21;
        local_88 = lStack_90;
        if ((char)param_1[2] == '\0') {
          local_78 = lVar21 + lVar8;
          local_98 = param_2 + local_78 * 3;
          uStack_68 = 2;
          local_b8 = *param_1;
          lStack_b0 = local_78 + 1;
          uStack_a0 = 2;
          local_d0 = local_b8 + lVar8 * 8 + lVar18 + lVar20 + lVar12 + 8;
          lVar8 = lVar14 * 2;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_0070a69c(&local_98,&local_d0,param_1[1] + lVar20,param_3);
        }
        else {
          local_78 = lVar21 + lVar8;
          local_98 = param_2 + local_78 * 3;
          uStack_68 = 2;
          local_b8 = *param_1;
          lStack_b0 = local_78 + 1;
          uStack_a0 = 2;
          local_d0 = local_b8 + lVar8 * 8 + lVar18 + lVar20 + lVar12 + 8;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_0070a058(&local_98,&local_d0,param_1[1] + lVar20,param_3);
          lVar8 = lVar17;
        }
        uVar16 = (uint)puVar15;
        uVar6 = (ulong)((int)param_2 + (int)lVar20 + 8U >> 3) & 1;
        uVar9 = (ulong)(uVar16 >> 3) & 1;
        if ((long)uVar19 <= (long)uVar6) {
          uVar6 = uVar19;
        }
        uVar13 = uVar19;
        if ((long)uVar9 <= (long)uVar19) {
          uVar13 = uVar9;
        }
        uVar13 = uVar19 - uVar13;
        uVar9 = uVar13;
        if ((long)uVar13 < 0) {
          uVar9 = uVar13 + 1;
        }
        if (0 < (long)uVar6) {
          memset((void *)((long)param_2 + lVar20 + lVar8 * 8 + 8),0,uVar6 << 3);
        }
        lVar2 = (uVar9 & 0xfffffffffffffffe) + uVar6;
        if (1 < (long)uVar13) {
          uVar10 = (ulong)(uVar16 >> 3) & 1;
          uVar13 = uVar19;
          if ((long)uVar10 <= (long)uVar19) {
            uVar13 = uVar10;
          }
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar6 + 2)) {
            lVar3 = uVar6 + 2;
          }
          memset((void *)((long)param_2 + lVar20 + lVar8 * 8 + uVar13 * 8 + 8),0,
                 (lVar3 + ~uVar6) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar19) {
          uVar13 = (ulong)(uVar16 >> 3) & 1;
          uVar6 = uVar19;
          if ((long)uVar13 <= (long)uVar19) {
            uVar6 = uVar13;
          }
          memset((void *)((long)param_2 +
                         lVar20 + lVar8 * 8 + ((long)uVar9 >> 1) * 0x10 + uVar6 * 8 + 8),0,
                 (uVar19 - (uVar6 + (uVar9 & 0xfffffffffffffffe))) * 8);
        }
        lVar12 = lVar12 + -0x10;
        uVar19 = uVar19 + 1;
        puVar15 = puVar15 + -1;
        bVar1 = 1 < lVar11;
        lVar11 = lVar21;
      } while (bVar1);
      if (1 < lVar7) {
        return;
      }
    }
    param_2 = param_2 + 1;
    lVar20 = 0;
    lVar17 = 0;
    uVar19 = 1;
    puVar15 = param_2;
    do {
      uVar9 = (ulong)puVar15 >> 3 & 1;
      uVar6 = uVar19;
      if ((long)uVar9 <= (long)uVar19) {
        uVar6 = uVar9;
      }
      uVar13 = lVar20 + (1 - uVar6);
      if (lVar20 + 1 <= (long)uVar9) {
        uVar9 = lVar20 + 1;
      }
      uVar10 = uVar13;
      if ((long)uVar13 < 0) {
        uVar10 = uVar13 + 1;
      }
      if (0 < (long)uVar9) {
        memset(param_2,0,uVar9 << 3);
      }
      lVar11 = (uVar10 & 0xfffffffffffffffe) + uVar9;
      if (1 < (long)uVar13) {
        lVar14 = lVar11;
        if (lVar11 <= (long)(uVar9 + 2)) {
          lVar14 = uVar9 + 2;
        }
        memset(param_2 + uVar6,0,(lVar14 + ~uVar9) * 8 + 0x10 & 0xfffffffffffffff0);
      }
      if (lVar11 < lVar20 + 1) {
        memset(param_2 + ((long)uVar10 >> 1) * 2 + uVar6,0,
               (lVar20 + ((long)uVar10 >> 1) * -2 + (1 - uVar6)) * 8);
      }
      lVar17 = lVar17 + 1;
      param_2 = param_2 + 3;
      uVar19 = uVar19 - 1;
      puVar15 = puVar15 + 3;
      lVar20 = lVar20 + -1;
    } while (lVar17 < 2 - lVar7);
  }
  else {
    *param_2 = 0x3ff0000000000000;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0x3ff0000000000000;
    if (0x30 < lVar7) {
      FUN_0070a9fc(param_1,param_2,param_3,1);
      return;
    }
    if (0 < lVar7) {
      lVar17 = lVar7 + 1;
      lVar11 = lVar7 * 8;
      lVar14 = 0;
      lVar18 = lVar7 * 0x10 + -0x10;
      lVar20 = 2 - lVar7;
      do {
        lVar11 = lVar11 + -8;
        lVar12 = param_1[4];
        lStack_c8 = lVar20 - lVar12;
        local_a8 = lVar17 + -2;
        lStack_90 = lStack_c8 + 1;
        local_88 = lStack_90;
        if ((char)param_1[2] == '\0') {
          local_78 = lVar17 + lVar12 + -2;
          local_98 = param_2 + local_78 * 3;
          uStack_68 = 2;
          local_b8 = *param_1;
          lStack_b0 = lVar17 + lVar12 + -1;
          uStack_a0 = 2;
          local_d0 = local_b8 + lVar12 * 8 + lVar18 + lVar11 + lVar14 + 8;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_0070a69c(&local_98,&local_d0,param_1[1] + lVar11,param_3);
        }
        else {
          local_78 = lVar17 + lVar12 + -2;
          local_98 = param_2 + local_78 * 3;
          uStack_68 = 2;
          local_b8 = *param_1;
          lStack_b0 = lVar17 + lVar12 + -1;
          uStack_a0 = 2;
          local_d0 = local_b8 + (lVar12 + lVar7) * 8 + lVar18 + lVar14;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_0070a058(&local_98,&local_d0,param_1[1] + lVar11,param_3);
        }
        lVar17 = lVar17 + -1;
        lVar14 = lVar14 + -0x10;
        lVar20 = lVar20 + 1;
        lVar7 = lVar7 + -1;
      } while (1 < lVar17);
    }
  }
  return;
}


// ==== 0070a058  FUN_0070a058  size=1604

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070a058(ulong *param_1,undefined8 *param_2,double *param_3,double ****param_4)

{
  long lVar1;
  double ****ppppdVar2;
  double ****ppppdVar3;
  double ****ppppdVar4;
  long lVar5;
  undefined8 *****pppppuVar6;
  ulong uVar7;
  double *****pppppdVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  double ****ppppdVar12;
  double *****pppppdVar13;
  ulong uVar14;
  long lVar15;
  double *pdVar16;
  double *****pppppdVar17;
  ulong uVar18;
  double ***pppdVar19;
  double dVar20;
  double ***pppdVar21;
  double ***pppdVar22;
  undefined8 ****local_210;
  undefined8 ****ppppuStack_208;
  double dStack_200;
  ulong *local_1f8;
  ulong uStack_1f0;
  ulong local_1e8;
  ulong uStack_1e0;
  ulong local_1d8;
  ulong uStack_1d0;
  ulong local_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  ulong local_1b0;
  undefined8 ***local_1a8;
  undefined8 ****ppppuStack_1a0;
  undefined1 auStack_190 [8];
  double ****local_188;
  double ****ppppdStack_180;
  undefined8 ****local_178;
  undefined1 *local_170;
  undefined8 ****appppuStack_168 [2];
  undefined8 ****local_158;
  double ****local_150;
  undefined1 *puStack_148;
  undefined8 ***local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 ****local_110 [2];
  double local_100;
  ulong *local_f8;
  ulong uStack_f0;
  ulong local_e8;
  ulong uStack_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  double ****local_b8;
  ulong uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 ****local_70;
  undefined8 local_60;
  double local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  dVar20 = (double)(param_1[2] - 1);
  if (dVar20 == 0.0) {
    local_210 = (undefined8 ****)(1.0 - *param_3);
    local_158 = (undefined8 ****)*param_1;
    local_100 = (double)&local_188;
    local_110[0] = &local_158;
    local_110[1] = &local_210;
    local_f8 = param_1;
    FUN_0070ad50(local_110);
    goto LAB_0070a5ec;
  }
  if (*param_3 == 0.0) goto LAB_0070a5ec;
  ppppuStack_208 = (undefined8 ****)param_1[1];
  puStack_148 = auStack_130;
  local_210 = (undefined8 ****)(*param_1 + param_1[6] * 8);
  local_1c8 = param_1[6];
  uStack_1e0 = param_1[3];
  local_1e8 = param_1[2];
  uStack_1d0 = param_1[5];
  local_1d8 = param_1[4];
  uStack_1f0 = param_1[1];
  local_1f8 = (ulong *)*param_1;
  uStack_1b8 = _UNK_0040ef18;
  uStack_1c0 = _DAT_0040ef10;
  uStack_c0 = _DAT_0040ef10;
  local_b8 = (double ****)_UNK_0040ef18;
  local_158 = &local_188;
  local_150 = (double ****)local_110;
  uStack_a0 = param_2[1];
  local_a8 = *param_2;
  uStack_78 = param_2[6];
  uStack_80 = param_2[5];
  uStack_88 = param_2[4];
  local_90 = param_2[3];
  local_140 = &local_1a8;
  dStack_200 = dVar20;
  local_1b0 = local_1c8;
  local_1a8 = param_4;
  ppppuStack_1a0 = ppppuStack_208;
  local_188 = param_4;
  local_178 = ppppuStack_208;
  local_110[0] = local_210;
  local_110[1] = ppppuStack_208;
  local_100 = dVar20;
  local_f8 = local_1f8;
  uStack_f0 = uStack_1f0;
  local_e8 = local_1e8;
  uStack_e0 = uStack_1e0;
  local_d8 = local_1d8;
  uStack_d0 = uStack_1d0;
  local_c8 = local_1c8;
  uStack_b0 = local_1c8;
  local_70 = local_210;
  local_60 = local_a8;
  local_50 = dVar20;
  FUN_0070aee0(&local_158);
  ppppdVar4 = (double ****)*param_1;
  pppppdVar8 = (double *****)((ulong)local_1a8 >> 3 & 1);
  if ((long)ppppuStack_1a0 <= (long)pppppdVar8 || ((ulong)local_1a8 & 7) != 0) {
    pppppdVar8 = (double *****)ppppuStack_1a0;
  }
  uVar9 = (long)ppppuStack_1a0 - (long)pppppdVar8;
  uVar10 = uVar9;
  if ((long)uVar9 < 0) {
    uVar10 = uVar9 + 1;
  }
  if (0 < (long)pppppdVar8) {
    if ((pppppdVar8 < (double *****)0x4) ||
       ((local_1a8 < ppppdVar4 + (long)pppppdVar8 && (ppppdVar4 < local_1a8 + (long)pppppdVar8)))) {
      pppppdVar13 = (double *****)0x0;
    }
    else {
      pppppdVar13 = (double *****)((ulong)pppppdVar8 & 0xfffffffffffffffc);
      ppppdVar3 = (double ****)(local_1a8 + 2);
      ppppdVar12 = ppppdVar4 + 2;
      pppppdVar17 = pppppdVar13;
      do {
        ppppdVar2 = ppppdVar12 + -1;
        pppdVar19 = ppppdVar12[-2];
        pppdVar22 = ppppdVar12[1];
        pppdVar21 = *ppppdVar12;
        pppppdVar17 = (double *****)((long)pppppdVar17 + -4);
        ppppdVar12 = ppppdVar12 + 4;
        ppppdVar3[-1] = (double ***)((double)*ppppdVar2 + (double)ppppdVar3[-1]);
        ppppdVar3[-2] = (double ***)((double)pppdVar19 + (double)ppppdVar3[-2]);
        ppppdVar3[1] = (double ***)((double)pppdVar22 + (double)ppppdVar3[1]);
        *ppppdVar3 = (double ***)((double)pppdVar21 + (double)*ppppdVar3);
        ppppdVar3 = ppppdVar3 + 4;
      } while (pppppdVar17 != (double *****)0x0);
      if (pppppdVar8 == pppppdVar13) goto LAB_0070a214;
    }
    lVar15 = (long)pppppdVar8 - (long)pppppdVar13;
    ppppdVar3 = ppppdVar4 + (long)pppppdVar13;
    ppppdVar12 = (double ****)(local_1a8 + (long)pppppdVar13);
    do {
      lVar15 = lVar15 + -1;
      *ppppdVar12 = (double ***)((double)*ppppdVar3 + (double)*ppppdVar12);
      ppppdVar3 = ppppdVar3 + 1;
      ppppdVar12 = ppppdVar12 + 1;
    } while (lVar15 != 0);
  }
LAB_0070a214:
  lVar15 = (uVar10 & 0xfffffffffffffffe) + (long)pppppdVar8;
  if (1 < (long)uVar9) {
    ppppdVar3 = ppppdVar4 + (long)pppppdVar8;
    ppppdVar12 = (double ****)(local_1a8 + (long)pppppdVar8);
    pppppdVar13 = pppppdVar8;
    do {
      pppdVar19 = *ppppdVar3;
      pppppdVar13 = (double *****)((long)pppppdVar13 + 2);
      ppppdVar12[1] = (double ***)((double)ppppdVar3[1] + (double)ppppdVar12[1]);
      *ppppdVar12 = (double ***)((double)pppdVar19 + (double)*ppppdVar12);
      ppppdVar3 = ppppdVar3 + 2;
      ppppdVar12 = ppppdVar12 + 2;
    } while ((long)pppppdVar13 < lVar15);
  }
  if (lVar15 < (long)ppppuStack_1a0) {
    uVar9 = (long)uVar9 % 2;
    if ((3 < uVar9) &&
       ((lVar5 = (long)pppppdVar8 + (uVar10 & 0xfffffffffffffffe),
        ppppdVar4 + (long)ppppuStack_1a0 <= local_1a8 + lVar5 ||
        (local_1a8 + (long)ppppuStack_1a0 <= ppppdVar4 + lVar5)))) {
      uVar7 = uVar9 & 0xfffffffffffffffc;
      lVar15 = lVar15 + uVar7;
      ppppdVar12 = (double ****)(local_1a8 + lVar5 + 2);
      ppppdVar3 = ppppdVar4 + lVar5 + 2;
      uVar10 = uVar7;
      do {
        ppppdVar2 = ppppdVar3 + -1;
        pppdVar19 = ppppdVar3[-2];
        pppdVar22 = ppppdVar3[1];
        pppdVar21 = *ppppdVar3;
        uVar10 = uVar10 - 4;
        ppppdVar3 = ppppdVar3 + 4;
        ppppdVar12[-1] = (double ***)((double)*ppppdVar2 + (double)ppppdVar12[-1]);
        ppppdVar12[-2] = (double ***)((double)pppdVar19 + (double)ppppdVar12[-2]);
        ppppdVar12[1] = (double ***)((double)pppdVar22 + (double)ppppdVar12[1]);
        *ppppdVar12 = (double ***)((double)pppdVar21 + (double)*ppppdVar12);
        ppppdVar12 = ppppdVar12 + 4;
      } while (uVar10 != 0);
      if (uVar9 == uVar7) goto LAB_0070a2f8;
    }
    lVar5 = (long)ppppuStack_1a0 - lVar15;
    ppppdVar3 = (double ****)(local_1a8 + lVar15);
    ppppdVar4 = ppppdVar4 + lVar15;
    do {
      lVar5 = lVar5 + -1;
      *ppppdVar3 = (double ***)((double)*ppppdVar4 + (double)*ppppdVar3);
      ppppdVar3 = ppppdVar3 + 1;
      ppppdVar4 = ppppdVar4 + 1;
    } while (lVar5 != 0);
  }
LAB_0070a2f8:
  ppppdVar4 = (double ****)*param_1;
  uVar9 = param_1[1];
  dVar20 = *param_3;
  uVar10 = (ulong)ppppdVar4 >> 3 & 1;
  if ((long)uVar9 <= (long)uVar10 || ((ulong)ppppdVar4 & 7) != 0) {
    uVar10 = uVar9;
  }
  uVar11 = uVar9 - uVar10;
  uVar7 = uVar11;
  if ((long)uVar11 < 0) {
    uVar7 = uVar11 + 1;
  }
  if (0 < (long)uVar10) {
    if ((uVar10 < 4) || ((ppppdVar4 < local_1a8 + uVar10 && (local_1a8 < ppppdVar4 + uVar10)))) {
      uVar14 = 0;
    }
    else {
      uVar14 = uVar10 & 0xfffffffffffffffc;
      ppppdVar3 = ppppdVar4 + 2;
      uVar18 = uVar14;
      do {
        uVar18 = uVar18 - 4;
        ppppdVar3[-1] = (double ***)((double)ppppdVar3[-1] - dVar20 * (double)ppppdVar3[-1]);
        ppppdVar3[-2] = (double ***)((double)ppppdVar3[-2] - dVar20 * (double)ppppdVar3[-2]);
        ppppdVar3[1] = (double ***)((double)ppppdVar3[1] - dVar20 * (double)ppppdVar3[1]);
        *ppppdVar3 = (double ***)((double)*ppppdVar3 - dVar20 * (double)*ppppdVar3);
        ppppdVar3 = ppppdVar3 + 4;
      } while (uVar18 != 0);
      if (uVar10 == uVar14) goto LAB_0070a380;
    }
    lVar15 = uVar10 - uVar14;
    ppppdVar3 = (double ****)(local_1a8 + uVar14);
    ppppdVar12 = ppppdVar4 + uVar14;
    do {
      lVar15 = lVar15 + -1;
      *ppppdVar12 = (double ***)((double)*ppppdVar12 - (double)*ppppdVar3 * dVar20);
      ppppdVar3 = ppppdVar3 + 1;
      ppppdVar12 = ppppdVar12 + 1;
    } while (lVar15 != 0);
  }
LAB_0070a380:
  lVar15 = (uVar7 & 0xfffffffffffffffe) + uVar10;
  if (1 < (long)uVar11) {
    ppppdVar3 = ppppdVar4 + uVar10;
    uVar14 = uVar10;
    do {
      uVar14 = uVar14 + 2;
      ppppdVar3[1] = (double ***)((double)ppppdVar3[1] - dVar20 * (double)ppppdVar3[1]);
      *ppppdVar3 = (double ***)((double)*ppppdVar3 - dVar20 * (double)*ppppdVar3);
      ppppdVar3 = ppppdVar3 + 2;
    } while ((long)uVar14 < lVar15);
  }
  if (lVar15 < (long)uVar9) {
    uVar11 = (long)uVar11 % 2;
    if ((3 < uVar11) &&
       ((lVar5 = uVar10 + (uVar7 & 0xfffffffffffffffe), local_1a8 + uVar9 <= ppppdVar4 + lVar5 ||
        (ppppdVar4 + uVar9 <= local_1a8 + lVar5)))) {
      uVar7 = uVar11 & 0xfffffffffffffffc;
      lVar15 = lVar15 + uVar7;
      ppppdVar3 = ppppdVar4 + lVar5 + 2;
      uVar10 = uVar7;
      do {
        uVar10 = uVar10 - 4;
        ppppdVar3[-1] = (double ***)((double)ppppdVar3[-1] - dVar20 * (double)ppppdVar3[-1]);
        ppppdVar3[-2] = (double ***)((double)ppppdVar3[-2] - dVar20 * (double)ppppdVar3[-2]);
        ppppdVar3[1] = (double ***)((double)ppppdVar3[1] - dVar20 * (double)ppppdVar3[1]);
        *ppppdVar3 = (double ***)((double)*ppppdVar3 - dVar20 * (double)*ppppdVar3);
        ppppdVar3 = ppppdVar3 + 4;
      } while (uVar10 != 0);
      if (uVar11 == uVar7) goto LAB_0070a470;
    }
    lVar5 = uVar9 - lVar15;
    ppppdVar4 = ppppdVar4 + lVar15;
    ppppdVar3 = (double ****)(local_1a8 + lVar15);
    do {
      lVar5 = lVar5 + -1;
      *ppppdVar4 = (double ***)((double)*ppppdVar4 - (double)*ppppdVar3 * dVar20);
      ppppdVar4 = ppppdVar4 + 1;
      ppppdVar3 = ppppdVar3 + 1;
    } while (lVar5 != 0);
  }
LAB_0070a470:
  uStack_118 = param_2[1];
  local_120 = *param_2;
  dVar20 = *param_3;
  puStack_148 = (undefined1 *)param_2[4];
  local_150 = (double ****)param_2[3];
  uStack_138 = param_2[6];
  local_140 = (undefined8 ***)param_2[5];
  local_100 = 0.0;
  if ((double *****)ppppuStack_1a0 != (double *****)0x0) {
    pppppdVar8 = (double *****)ppppuStack_1a0;
    if ((long)ppppuStack_1a0 < 0) {
      pppppdVar8 = (double *****)((long)ppppuStack_1a0 + 1);
    }
    uVar10 = (ulong)pppppdVar8 & 0xfffffffffffffffe;
    local_100 = (double)ppppuStack_1a0;
    if (1 < (long)ppppuStack_1a0) {
      lVar15 = 0;
      pppppuVar6 = local_110;
      ppppdVar4 = (double ****)local_1a8;
      do {
        pppdVar19 = *ppppdVar4;
        lVar15 = lVar15 + 2;
        pppppuVar6[1] = (undefined8 ****)(dVar20 * (double)ppppdVar4[1]);
        *pppppuVar6 = (undefined8 ****)(dVar20 * (double)pppdVar19);
        pppppuVar6 = pppppuVar6 + 2;
        ppppdVar4 = ppppdVar4 + 2;
      } while (lVar15 < (long)uVar10);
    }
    uVar9 = (long)ppppuStack_1a0 % 2;
    if (uVar9 != 0 && (long)uVar10 <= (long)ppppuStack_1a0) {
      uVar7 = uVar10;
      if (3 < uVar9) {
        if ((local_1a8 + (long)ppppuStack_1a0 <= local_110 + uVar10) ||
           (local_110 + (long)ppppuStack_1a0 <= local_1a8 + uVar10)) {
          uVar11 = uVar9 & 0xfffffffffffffffc;
          uVar7 = uVar10 + uVar11;
          pdVar16 = &local_100 + uVar10;
          ppppdVar4 = (double ****)(local_1a8 + uVar10 + 2);
          uVar10 = uVar11;
          do {
            ppppdVar3 = ppppdVar4 + -1;
            pppdVar19 = ppppdVar4[-2];
            pppdVar22 = ppppdVar4[1];
            pppdVar21 = *ppppdVar4;
            uVar10 = uVar10 - 4;
            ppppdVar4 = ppppdVar4 + 4;
            pdVar16[-1] = dVar20 * (double)*ppppdVar3;
            pdVar16[-2] = dVar20 * (double)pppdVar19;
            pdVar16[1] = dVar20 * (double)pppdVar22;
            *pdVar16 = dVar20 * (double)pppdVar21;
            pdVar16 = pdVar16 + 4;
          } while (uVar10 != 0);
          if (uVar9 == uVar11) goto LAB_0070a5a4;
        }
      }
      lVar15 = (long)ppppuStack_1a0 - uVar7;
      ppppdVar4 = (double ****)(local_1a8 + uVar7);
      pppppuVar6 = local_110 + uVar7;
      do {
        lVar15 = lVar15 + -1;
        *pppppuVar6 = (undefined8 ****)(dVar20 * (double)*ppppdVar4);
        ppppdVar4 = ppppdVar4 + 1;
        pppppuVar6 = pppppuVar6 + 1;
      } while (lVar15 != 0);
    }
  }
LAB_0070a5a4:
  ppppdStack_180 = (double ****)local_110;
  local_e8 = uStack_118;
  uStack_f0 = local_120;
  local_188 = (double ****)appppuStack_168;
  local_178 = (undefined8 ****)auStack_190;
  uStack_a0 = 1;
  appppuStack_168[0] = local_210;
  uStack_b0 = local_120;
  local_170 = (undefined1 *)&local_210;
  local_d8 = (ulong)local_150;
  uStack_d0 = (ulong)puStack_148;
  local_c8 = (ulong)local_140;
  uStack_c0 = uStack_138;
  local_b8 = ppppdStack_180;
  FUN_0070b070(&local_188);
LAB_0070a5ec:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0070a69c  FUN_0070a69c  size=864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070a69c(ulong *param_1,long *param_2,double *param_3,double *param_4)

{
  double **ppdVar1;
  double **ppdVar2;
  ulong uVar3;
  long lVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  double ***pppdVar12;
  double *pdVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_1a0;
  long lStack_198;
  ulong uStack_190;
  ulong local_188;
  ulong uStack_180;
  ulong local_178;
  ulong uStack_170;
  ulong local_168;
  ulong uStack_160;
  ulong local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  ulong local_140;
  double *local_138 [2];
  ulong local_128;
  undefined1 auStack_118 [8];
  double *local_110;
  double ***pppdStack_108;
  undefined1 *local_100;
  undefined1 *local_f8;
  double adStack_f0 [2];
  double **local_e0 [2];
  double local_d0;
  ulong *local_c8;
  double *pdStack_c0;
  long local_b8;
  ulong uStack_b0;
  double local_a8;
  double ***pppdStack_a0;
  double *local_98;
  ulong uStack_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  ulong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulong local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar10 = param_1[1] - 1;
  if (lVar10 == 0) {
    local_1a0 = 1.0 - *param_3;
    local_110 = (double *)*param_1;
    local_e0[0] = &local_110;
    local_d0 = (double)local_138;
    local_e0[1] = (double **)&local_1a0;
    local_c8 = param_1;
    FUN_0070ad50(local_e0);
    goto LAB_0070a9d4;
  }
  if (*param_3 == 0.0) goto LAB_0070a9d4;
  uStack_190 = param_1[2];
  local_1a0 = (double)(*param_1 + 8);
  uStack_170 = param_1[3];
  local_178 = param_1[2];
  uStack_160 = param_1[5];
  local_168 = param_1[4];
  local_158 = param_1[6];
  uStack_180 = param_1[1];
  local_188 = *param_1;
  uStack_148 = _UNK_004114e8;
  local_150 = _DAT_004114e0;
  local_e0[1] = (double **)param_2[1];
  local_e0[0] = (double **)*param_2;
  pdStack_c0 = (double *)param_2[4];
  local_c8 = (ulong *)param_2[3];
  uStack_b0 = param_2[6];
  local_b8 = param_2[5];
  uStack_50 = _UNK_004114e8;
  local_58 = _DAT_004114e0;
  lStack_198 = lVar10;
  local_140 = local_158;
  local_138[0] = param_4;
  local_128 = uStack_190;
  local_a8 = local_1a0;
  pppdStack_a0 = (double ***)lVar10;
  local_98 = (double *)uStack_190;
  uStack_90 = local_188;
  local_88 = uStack_180;
  uStack_80 = local_178;
  local_78 = uStack_170;
  uStack_70 = local_168;
  local_68 = uStack_160;
  uStack_60 = local_158;
  local_48 = local_158;
  FUN_0070b218(local_138,local_e0,&local_110);
  pdVar7 = (double *)*param_1;
  if (0 < (long)local_128) {
    if ((local_128 < 5) ||
       ((local_138[0] < pdVar7 + local_128 * 2 + -1 && (pdVar7 < local_138[0] + local_128)))) {
      lVar10 = 0;
    }
    else {
      uVar9 = 4;
      if ((local_128 & 3) != 0) {
        uVar9 = local_128 & 3;
      }
      lVar10 = local_128 - uVar9;
      pdVar6 = pdVar7 + 4;
      pdVar13 = local_138[0] + 2;
      lVar8 = lVar10;
      do {
        dVar15 = *pdVar6;
        dVar16 = pdVar6[2];
        dVar18 = pdVar6[-4];
        pdVar5 = pdVar6 + -2;
        pdVar6 = pdVar6 + 8;
        lVar8 = lVar8 + -4;
        pdVar13[-1] = *pdVar5 + pdVar13[-1];
        pdVar13[-2] = dVar18 + pdVar13[-2];
        pdVar13[1] = dVar16 + pdVar13[1];
        *pdVar13 = dVar15 + *pdVar13;
        pdVar13 = pdVar13 + 4;
      } while (lVar8 != 0);
    }
    lVar8 = local_128 - lVar10;
    pdVar6 = local_138[0] + lVar10;
    pdVar7 = pdVar7 + lVar10 * 2;
    do {
      lVar8 = lVar8 + -1;
      *pdVar6 = *pdVar7 + *pdVar6;
      pdVar6 = pdVar6 + 1;
      pdVar7 = pdVar7 + 2;
    } while (lVar8 != 0);
    pdVar7 = (double *)*param_1;
  }
  uVar9 = param_1[2];
  dVar15 = *param_3;
  pdVar6 = local_138[0];
  if (0 < (long)uVar9) {
    do {
      uVar9 = uVar9 - 1;
      *pdVar7 = *pdVar7 - *pdVar6 * dVar15;
      pdVar6 = pdVar6 + 1;
      pdVar7 = pdVar7 + 2;
    } while (uVar9 != 0);
    dVar15 = *param_3;
  }
  pdVar7 = (double *)*param_2;
  ppdVar2 = (double **)param_2[1];
  local_d0 = 0.0;
  if (ppdVar2 != (double **)0x0) {
    ppdVar1 = ppdVar2;
    if ((long)ppdVar2 < 0) {
      ppdVar1 = (double **)((long)ppdVar2 + 1);
    }
    uVar9 = (ulong)ppdVar1 & 0xfffffffffffffffe;
    local_d0 = (double)ppdVar2;
    if (1 < (long)ppdVar2) {
      lVar10 = 0;
      pppdVar12 = local_e0;
      pdVar6 = pdVar7;
      do {
        dVar16 = *pdVar6;
        lVar10 = lVar10 + 2;
        pppdVar12[1] = (double **)(dVar15 * pdVar6[1]);
        *pppdVar12 = (double **)(dVar15 * dVar16);
        pppdVar12 = pppdVar12 + 2;
        pdVar6 = pdVar6 + 2;
      } while (lVar10 < (long)uVar9);
    }
    uVar3 = (long)ppdVar2 % 2;
    if (uVar3 != 0 && (long)uVar9 <= (long)ppdVar2) {
      uVar11 = uVar9;
      if (3 < uVar3) {
        if ((pdVar7 + (long)ppdVar2 <= local_e0 + uVar9) ||
           (local_e0 + (long)ppdVar2 <= pdVar7 + uVar9)) {
          uVar14 = uVar3 & 0xfffffffffffffffc;
          uVar11 = uVar9 + uVar14;
          pdVar13 = &local_d0 + uVar9;
          pdVar6 = pdVar7 + uVar9 + 2;
          uVar9 = uVar14;
          do {
            pdVar5 = pdVar6 + -1;
            dVar16 = pdVar6[-2];
            dVar17 = pdVar6[1];
            dVar18 = *pdVar6;
            uVar9 = uVar9 - 4;
            pdVar6 = pdVar6 + 4;
            pdVar13[-1] = dVar15 * *pdVar5;
            pdVar13[-2] = dVar15 * dVar16;
            pdVar13[1] = dVar15 * dVar17;
            *pdVar13 = dVar15 * dVar18;
            pdVar13 = pdVar13 + 4;
          } while (uVar9 != 0);
          if (uVar3 == uVar14) goto LAB_0070a998;
        }
      }
      lVar10 = (long)ppdVar2 - uVar11;
      pdVar7 = pdVar7 + uVar11;
      pppdVar12 = local_e0 + uVar11;
      do {
        lVar10 = lVar10 + -1;
        *pppdVar12 = (double **)(dVar15 * *pdVar7);
        pdVar7 = pdVar7 + 1;
        pppdVar12 = pppdVar12 + 1;
      } while (lVar10 != 0);
    }
  }
LAB_0070a998:
  pppdStack_108 = local_e0;
  pdStack_c0 = local_138[0];
  local_98 = local_138[0];
  local_110 = adStack_f0;
  uStack_b0 = local_128;
  local_88 = local_128;
  uStack_80 = 1;
  local_100 = auStack_118;
  adStack_f0[0] = local_1a0;
  local_f8 = (undefined1 *)&local_1a0;
  pppdStack_a0 = pppdStack_108;
  FUN_0070b5dc(&local_110);
LAB_0070a9d4:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0070a9fc  FUN_0070a9fc  size=852

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070a9fc(long *param_1,long param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long local_f8;
  long lStack_f0;
  long local_e0;
  ulong uStack_d8;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 uStack_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  ulong local_60;
  undefined8 uStack_58;
  
  uVar3 = _UNK_00412ae8;
  uVar2 = _DAT_00412ae0;
  if ((param_4 & 1) == 0) {
    bVar4 = false;
    lVar5 = param_1[3];
  }
  else {
    bVar4 = (char)param_1[2] == '\0';
    lVar5 = param_1[3];
  }
  if (lVar5 < 0x30) {
    if (0 < lVar5) {
      lVar8 = 0;
      if (bVar4) {
        lVar9 = -1;
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_88 = param_2 + local_68 * 0x18;
          local_80 = 2 - local_68;
          uStack_58 = 2;
          uStack_90 = 2;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 1 - local_68;
          local_c0 = local_a8 + local_a0 * 8 + local_98 * 0x10;
          local_78 = local_80;
          local_70 = param_2;
          local_60 = local_68;
          FUN_0070a69c(&local_88,&local_c0,param_1[1] + local_98 * 8,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
      else {
        lVar9 = -1;
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_80 = 2 - local_68;
          local_88 = param_2 + local_68 * 8;
          local_78 = 2;
          uStack_58 = uVar3;
          local_60 = uVar2;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 1 - local_68;
          uStack_90 = 2;
          local_c0 = local_a8 + local_a0 * 8 + local_98 * 0x10;
          local_70 = param_2;
          FUN_0070a69c(&local_88,&local_c0,param_1[1] + local_98 * 8,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
    }
  }
  else {
    if (lVar5 < 0x60) {
      uVar1 = (int)lVar5 + 1;
      lVar8 = (long)((ulong)(uint)(int)(char)((char)uVar1 + (char)((uVar1 & 0x80) >> 7)) << 0x20) >>
              0x21;
    }
    else {
      lVar8 = 0x30;
    }
    if (bVar4) {
      uVar6 = 0;
      do {
        if ((char)param_1[2] == '\0') {
          uVar7 = (lVar5 - uVar6) - lVar8;
          lStack_f0 = lVar5 - uVar6;
          uStack_d8 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_f0 = uVar6 + lVar8;
          uStack_d8 = uVar6;
          if (lVar5 <= (long)(uVar6 + lVar8)) {
            lStack_f0 = lVar5;
          }
        }
        uVar6 = uVar6 + lVar8;
        local_70 = *param_1;
        lStack_f0 = lStack_f0 - uStack_d8;
        uStack_58 = 2;
        local_a0 = param_1[4] + uStack_d8;
        local_c0 = param_2 + local_a0 * 0x18;
        local_b8 = 2 - local_a0;
        uStack_90 = 2;
        local_88 = local_70 + local_a0 * 8 + uStack_d8 * 0x10;
        local_c8 = 1;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 8;
        local_b0 = local_b8;
        local_a8 = param_2;
        local_98 = local_a0;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_0070b784(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
    else {
      uVar6 = 0;
      do {
        if ((char)param_1[2] == '\0') {
          uVar7 = (lVar5 - uVar6) - lVar8;
          lStack_f0 = lVar5 - uVar6;
          uStack_d8 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_f0 = uVar6 + lVar8;
          uStack_d8 = uVar6;
          if (lVar5 <= (long)(uVar6 + lVar8)) {
            lStack_f0 = lVar5;
          }
        }
        uVar6 = uVar6 + lVar8;
        local_70 = *param_1;
        lStack_f0 = lStack_f0 - uStack_d8;
        local_a0 = param_1[4] + uStack_d8;
        local_b8 = 2 - local_a0;
        local_c0 = param_2 + local_a0 * 8;
        local_88 = local_70 + local_a0 * 8 + uStack_d8 * 0x10;
        uStack_58 = 2;
        local_b0 = 2;
        uStack_90 = uVar3;
        local_98 = uVar2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 8;
        local_c8 = 1;
        local_a8 = param_2;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_0070b784(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
  }
  return;
}


// ==== 0070ad50  FUN_0070ad50  size=400

void FUN_0070ad50(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  double dVar14;
  double dVar15;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 7) == 0) {
    uVar4 = puVar8[2];
    if (0 < (long)uVar4) {
      uVar11 = puVar8[6];
      uVar9 = puVar8[1];
      uVar12 = *puVar8 >> 3 & 1;
      lVar3 = 0;
      lVar5 = 0;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar12) {
        uVar12 = uVar9;
      }
      do {
        if (0 < (long)uVar12) {
          *(double *)(*(long *)*param_1 + uVar7 * 0x10) =
               *(double *)param_1[1] * *(double *)(*(long *)*param_1 + uVar7 * 0x10);
        }
        uVar13 = uVar9 - uVar12 & 0xfffffffffffffffe;
        lVar6 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar10 = (uVar12 + lVar5) * 8;
          uVar13 = uVar12;
          do {
            uVar13 = uVar13 + 2;
            dVar14 = *(double *)param_1[1];
            pdVar1 = (double *)(*(long *)*param_1 + lVar10);
            dVar15 = *pdVar1;
            pdVar2 = (double *)(*(long *)*param_1 + lVar10);
            pdVar2[1] = pdVar1[1] * dVar14;
            *pdVar2 = dVar15 * dVar14;
            lVar10 = lVar10 + 0x10;
          } while ((long)uVar13 < lVar6);
        }
        for (; lVar6 < (long)uVar9; lVar6 = lVar6 + 1) {
          *(double *)(*(long *)*param_1 + lVar3 + lVar6 * 8) =
               *(double *)param_1[1] * *(double *)(*(long *)*param_1 + lVar3 + lVar6 * 8);
        }
        uVar13 = (long)(uVar12 + (uVar11 & 1)) % 2;
        uVar7 = uVar7 + 1;
        lVar5 = lVar5 + 2;
        uVar12 = uVar9;
        if ((long)uVar13 <= (long)uVar9) {
          uVar12 = uVar13;
        }
        lVar3 = lVar3 + 0x10;
      } while (uVar7 != uVar4);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar3 = 0;
    lVar5 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar6 = 0;
        do {
          lVar10 = lVar6 * 8;
          lVar6 = lVar6 + 1;
          *(double *)(*(long *)*param_1 + lVar3 + lVar10) =
               *(double *)param_1[1] * *(double *)(*(long *)*param_1 + lVar3 + lVar10);
          puVar8 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar5 = lVar5 + 1;
      lVar3 = lVar3 + 0x10;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 0070aee0  FUN_0070aee0  size=400

void FUN_0070aee0(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  double dVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  double *pdVar11;
  double *pdVar12;
  double dVar13;
  double dVar14;
  
  uVar1 = *(ulong *)param_1[3];
  uVar2 = ((ulong *)param_1[3])[1];
  uVar5 = uVar1 >> 3 & 1;
  if ((long)uVar2 <= (long)uVar5 || (uVar1 & 7) != 0) {
    uVar5 = uVar2;
  }
  uVar6 = uVar2 - uVar5;
  uVar1 = uVar6;
  if ((long)uVar6 < 0) {
    uVar1 = uVar6 + 1;
  }
  if (0 < (long)uVar5) {
    uVar7 = 0;
    lVar9 = 2;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[0xe];
      if (lVar10 == 0) {
        dVar13 = 0.0;
      }
      else {
        pdVar12 = (double *)plVar3[0xd];
        dVar13 = *(double *)(*plVar3 + uVar7 * 8) * *pdVar12;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pdVar11 = (double *)(*plVar3 + lVar9 * 8);
          do {
            pdVar12 = pdVar12 + 1;
            lVar10 = lVar10 + -1;
            dVar13 = dVar13 + *pdVar12 * *pdVar11;
            pdVar11 = pdVar11 + 2;
          } while (lVar10 != 0);
        }
      }
      *(double *)(*(long *)*param_1 + uVar7 * 8) = dVar13;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 1;
    } while (uVar7 != uVar5);
  }
  uVar7 = (uVar1 & 0xfffffffffffffffe) + uVar5;
  uVar8 = uVar5;
  if (1 < (long)uVar6) {
    do {
      lVar9 = param_1[1];
      lVar10 = *(long *)(lVar9 + 0xc0);
      if (lVar10 < 1) {
        dVar13 = 0.0;
        dVar14 = 0.0;
      }
      else {
        pdVar11 = *(double **)(lVar9 + 0xb0);
        dVar13 = 0.0;
        dVar14 = 0.0;
        pdVar12 = (double *)(*(long *)(lVar9 + 0xa0) + uVar8 * 8);
        do {
          dVar4 = *pdVar11;
          pdVar11 = pdVar11 + 1;
          lVar10 = lVar10 + -1;
          dVar13 = dVar13 + dVar4 * *pdVar12;
          dVar14 = dVar14 + dVar4 * pdVar12[1];
          pdVar12 = pdVar12 + 2;
        } while (lVar10 != 0);
      }
      uVar6 = uVar8 + 2;
      pdVar12 = (double *)(*(long *)*param_1 + uVar8 * 8);
      pdVar12[1] = dVar14;
      *pdVar12 = dVar13;
      uVar8 = uVar6;
    } while ((long)uVar6 < (long)uVar7);
  }
  if ((long)uVar7 < (long)uVar2) {
    lVar9 = uVar5 + (uVar1 & 0xfffffffffffffffe) + 2;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[0xe];
      if (lVar10 == 0) {
        dVar13 = 0.0;
      }
      else {
        pdVar12 = (double *)plVar3[0xd];
        dVar13 = *(double *)(*plVar3 + uVar7 * 8) * *pdVar12;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pdVar11 = (double *)(*plVar3 + lVar9 * 8);
          do {
            pdVar12 = pdVar12 + 1;
            lVar10 = lVar10 + -1;
            dVar13 = dVar13 + *pdVar12 * *pdVar11;
            pdVar11 = pdVar11 + 2;
          } while (lVar10 != 0);
        }
      }
      *(double *)(*(long *)*param_1 + uVar7 * 8) = dVar13;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 1;
    } while (uVar7 != uVar2);
  }
  return;
}


// ==== 0070b070  FUN_0070b070  size=424

void FUN_0070b070(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar11 = puVar9[0xc];
      uVar10 = puVar9[1];
      uVar13 = *puVar9 >> 3 & 1;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar13) {
        uVar13 = uVar10;
      }
      do {
        if (0 < (long)uVar13) {
          *(double *)(*(long *)*param_1 + uVar8 * 0x10) =
               *(double *)(*(long *)*param_1 + uVar8 * 0x10) -
               *(double *)((long)((double *)param_1[1])[4] + uVar8 * 8) * *(double *)param_1[1];
        }
        uVar14 = uVar10 - uVar13 & 0xfffffffffffffffe;
        lVar4 = uVar14 + uVar13;
        if (0 < (long)uVar14) {
          lVar7 = uVar13 << 3;
          uVar14 = uVar13;
          do {
            uVar14 = uVar14 + 2;
            dVar16 = *(double *)(*(long *)(param_1[1] + 0x60) + uVar8 * 8);
            pdVar1 = (double *)(*(long *)(param_1[1] + 0x58) + lVar7);
            dVar15 = *pdVar1;
            pdVar2 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            dVar17 = *pdVar2;
            pdVar3 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            pdVar3[1] = pdVar2[1] - pdVar1[1] * dVar16;
            *pdVar3 = dVar17 - dVar15 * dVar16;
            lVar7 = lVar7 + 0x10;
          } while ((long)uVar14 < lVar4);
        }
        for (; lVar4 < (long)uVar10; lVar4 = lVar4 + 1) {
          lVar7 = lVar4 * 8;
          *(double *)(*(long *)*param_1 + lVar6 + lVar7) =
               *(double *)(*(long *)*param_1 + lVar6 + lVar7) -
               *(double *)(*(long *)(param_1[1] + 0x20) + uVar8 * 8) *
               *(double *)(param_1[1] + lVar7);
        }
        uVar14 = (long)(uVar13 + (uVar11 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar13 = uVar10;
        if ((long)uVar14 <= (long)uVar10) {
          uVar13 = uVar14;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[2]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      if (0 < (long)puVar9[1]) {
        lVar7 = 0;
        do {
          lVar12 = lVar7 * 8;
          lVar7 = lVar7 + 1;
          *(double *)(*(long *)*param_1 + lVar4 + lVar12) =
               *(double *)(*(long *)*param_1 + lVar4 + lVar12) -
               *(double *)(*(long *)(param_1[1] + 0x20) + lVar6 * 8) *
               *(double *)(param_1[1] + lVar12);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x10;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 0070b218  FUN_0070b218  size=964

void FUN_0070b218(undefined8 *param_1,undefined8 *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  ulong uVar10;
  long lVar11;
  double *pdVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  double *pdVar16;
  ulong uVar17;
  ulong uVar18;
  double *pdVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  uVar10 = param_1[2];
  if (0 < (long)uVar10) {
    uVar14 = param_2[8];
    pdVar5 = (double *)*param_1;
    uVar15 = uVar14;
    uVar18 = uVar14;
    if ((long)uVar14 < 0) {
      uVar15 = uVar14 + 1;
      uVar18 = uVar14 + 3;
    }
    if (uVar14 == 0) {
      memset(pdVar5,0,uVar10 << 3);
      return;
    }
    pdVar9 = (double *)*param_2;
    pdVar12 = (double *)param_2[7];
    lVar13 = param_2[0x13];
    if (uVar14 + 1 < 3) {
      uVar15 = 0;
      if ((3 < uVar10) && (lVar13 == 1)) {
        uVar15 = 0;
        if (((double *)((long)pdVar9 + 1U) <= pdVar5 || pdVar5 + uVar10 <= pdVar9) &&
           (pdVar12 + uVar10 <= pdVar5 || pdVar5 + uVar10 <= pdVar12)) {
          dVar22 = *pdVar9;
          uVar15 = uVar10 & 0xfffffffffffffffc;
          pdVar16 = pdVar12 + 2;
          pdVar6 = pdVar5 + 2;
          uVar18 = uVar15;
          do {
            pdVar7 = pdVar16 + -1;
            dVar20 = pdVar16[-2];
            dVar23 = pdVar16[1];
            dVar21 = *pdVar16;
            pdVar16 = pdVar16 + 4;
            uVar18 = uVar18 - 4;
            pdVar6[-1] = dVar22 * *pdVar7;
            pdVar6[-2] = dVar22 * dVar20;
            pdVar6[1] = dVar22 * dVar23;
            *pdVar6 = dVar22 * dVar21;
            pdVar6 = pdVar6 + 4;
          } while (uVar18 != 0);
          if (uVar10 == uVar15) {
            return;
          }
        }
      }
      lVar11 = uVar10 - uVar15;
      pdVar12 = pdVar12 + uVar15 * lVar13;
      pdVar5 = pdVar5 + uVar15;
      do {
        dVar22 = *pdVar12;
        lVar11 = lVar11 + -1;
        pdVar12 = pdVar12 + lVar13;
        *pdVar5 = *pdVar9 * dVar22;
        pdVar5 = pdVar5 + 1;
      } while (lVar11 != 0);
    }
    else {
      uVar15 = uVar15 & 0xfffffffffffffffe;
      if ((long)uVar14 < 4) {
        if ((long)uVar15 < (long)uVar14) {
          uVar18 = 0;
          pdVar16 = pdVar12 + uVar15;
          do {
            dVar22 = *pdVar9 * pdVar12[uVar18 * lVar13] + pdVar9[1] * (pdVar12 + uVar18 * lVar13)[1]
            ;
            pdVar6 = pdVar16;
            lVar11 = (long)uVar14 % 2;
            pdVar7 = pdVar9 + uVar15;
            do {
              lVar11 = lVar11 + -1;
              dVar22 = dVar22 + *pdVar6 * *pdVar7;
              pdVar6 = pdVar6 + 1;
              pdVar7 = pdVar7 + 1;
            } while (lVar11 != 0);
            pdVar5[uVar18] = dVar22;
            uVar18 = uVar18 + 1;
            pdVar16 = pdVar16 + lVar13;
          } while (uVar18 != uVar10);
        }
        else {
          do {
            pdVar16 = pdVar12 + 1;
            dVar22 = *pdVar12;
            uVar10 = uVar10 - 1;
            pdVar12 = pdVar12 + lVar13;
            *pdVar5 = *pdVar9 * dVar22 + pdVar9[1] * *pdVar16;
            pdVar5 = pdVar5 + 1;
          } while (uVar10 != 0);
        }
      }
      else {
        uVar17 = uVar18 & 0xfffffffffffffffc;
        pdVar16 = pdVar9 + (uVar18 & 0x1ffffffffffffffc);
        if ((long)uVar14 < 8) {
          if ((long)uVar17 < (long)uVar15) {
            uVar18 = 0;
            pdVar6 = pdVar12 + uVar15;
            do {
              pdVar7 = pdVar12 + uVar18 * lVar13;
              dVar22 = *pdVar9 * *pdVar7 + pdVar9[2] * pdVar7[2] + *pdVar16 * pdVar7[uVar17] +
                       pdVar9[1] * pdVar7[1] + pdVar9[3] * pdVar7[3] +
                       pdVar16[1] * (pdVar7 + uVar17)[1];
              pdVar7 = pdVar9 + uVar15;
              pdVar8 = pdVar6;
              lVar11 = (long)uVar14 % 2;
              if ((long)uVar15 < (long)uVar14) {
                do {
                  lVar11 = lVar11 + -1;
                  dVar22 = dVar22 + *pdVar8 * *pdVar7;
                  pdVar7 = pdVar7 + 1;
                  pdVar8 = pdVar8 + 1;
                } while (lVar11 != 0);
              }
              pdVar5[uVar18] = dVar22;
              uVar18 = uVar18 + 1;
              pdVar6 = pdVar6 + lVar13;
            } while (uVar18 != uVar10);
          }
          else {
            uVar18 = 0;
            pdVar16 = pdVar12 + uVar15;
            do {
              pdVar6 = pdVar12 + uVar18 * lVar13;
              dVar22 = *pdVar9 * *pdVar6 + pdVar9[2] * pdVar6[2] +
                       pdVar9[1] * pdVar6[1] + pdVar9[3] * pdVar6[3];
              pdVar6 = pdVar9 + uVar15;
              pdVar7 = pdVar16;
              lVar11 = (long)uVar14 % 2;
              if ((long)uVar15 < (long)uVar14) {
                do {
                  lVar11 = lVar11 + -1;
                  dVar22 = dVar22 + *pdVar7 * *pdVar6;
                  pdVar6 = pdVar6 + 1;
                  pdVar7 = pdVar7 + 1;
                } while (lVar11 != 0);
              }
              pdVar5[uVar18] = dVar22;
              uVar18 = uVar18 + 1;
              pdVar16 = pdVar16 + lVar13;
            } while (uVar18 != uVar10);
          }
        }
        else {
          uVar18 = 0;
          pdVar6 = pdVar12 + 6;
          pdVar7 = pdVar12 + uVar15;
          do {
            pdVar2 = pdVar12 + uVar18 * lVar13;
            lVar11 = 4;
            dVar20 = *pdVar9 * *pdVar2;
            dVar21 = pdVar9[1] * pdVar2[1];
            dVar22 = pdVar9[2] * pdVar2[2];
            dVar23 = pdVar9[3] * pdVar2[3];
            pdVar19 = pdVar9 + 6;
            pdVar8 = pdVar6;
            do {
              pdVar1 = pdVar8 + -2;
              pdVar3 = pdVar8 + -1;
              pdVar4 = pdVar8 + 1;
              dVar24 = *pdVar8;
              lVar11 = lVar11 + 4;
              pdVar8 = pdVar8 + 4;
              dVar20 = dVar20 + pdVar19[-2] * *pdVar1;
              dVar21 = dVar21 + pdVar19[-1] * *pdVar3;
              dVar22 = dVar22 + *pdVar19 * dVar24;
              dVar23 = dVar23 + pdVar19[1] * *pdVar4;
              pdVar19 = pdVar19 + 4;
            } while (lVar11 < (long)uVar17);
            dVar22 = dVar22 + dVar20;
            dVar23 = dVar23 + dVar21;
            if ((long)uVar17 < (long)uVar15) {
              dVar22 = dVar22 + *pdVar16 * pdVar2[uVar17];
              dVar23 = dVar23 + pdVar16[1] * (pdVar2 + uVar17)[1];
            }
            dVar22 = dVar22 + dVar23;
            pdVar8 = pdVar9 + uVar15;
            pdVar19 = pdVar7;
            lVar11 = (long)uVar14 % 2;
            if ((long)uVar15 < (long)uVar14) {
              do {
                lVar11 = lVar11 + -1;
                dVar22 = dVar22 + *pdVar19 * *pdVar8;
                pdVar8 = pdVar8 + 1;
                pdVar19 = pdVar19 + 1;
              } while (lVar11 != 0);
            }
            pdVar5[uVar18] = dVar22;
            uVar18 = uVar18 + 1;
            pdVar6 = pdVar6 + lVar13;
            pdVar7 = pdVar7 + lVar13;
          } while (uVar18 != uVar10);
        }
      }
    }
  }
  return;
}


// ==== 0070b5dc  FUN_0070b5dc  size=424

void FUN_0070b5dc(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar11 = puVar9[0xc];
      uVar10 = puVar9[1];
      uVar13 = *puVar9 >> 3 & 1;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar13) {
        uVar13 = uVar10;
      }
      do {
        if (0 < (long)uVar13) {
          *(double *)(*(long *)*param_1 + uVar8 * 0x10) =
               *(double *)(*(long *)*param_1 + uVar8 * 0x10) -
               *(double *)((long)((double *)param_1[1])[4] + uVar8 * 8) * *(double *)param_1[1];
        }
        uVar14 = uVar10 - uVar13 & 0xfffffffffffffffe;
        lVar4 = uVar14 + uVar13;
        if (0 < (long)uVar14) {
          lVar7 = uVar13 << 3;
          uVar14 = uVar13;
          do {
            uVar14 = uVar14 + 2;
            dVar16 = *(double *)(*(long *)(param_1[1] + 0x48) + uVar8 * 8);
            pdVar1 = (double *)(*(long *)(param_1[1] + 0x40) + lVar7);
            dVar15 = *pdVar1;
            pdVar2 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            dVar17 = *pdVar2;
            pdVar3 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            pdVar3[1] = pdVar2[1] - pdVar1[1] * dVar16;
            *pdVar3 = dVar17 - dVar15 * dVar16;
            lVar7 = lVar7 + 0x10;
          } while ((long)uVar14 < lVar4);
        }
        for (; lVar4 < (long)uVar10; lVar4 = lVar4 + 1) {
          lVar7 = lVar4 * 8;
          *(double *)(*(long *)*param_1 + lVar6 + lVar7) =
               *(double *)(*(long *)*param_1 + lVar6 + lVar7) -
               *(double *)(*(long *)(param_1[1] + 0x20) + uVar8 * 8) *
               *(double *)(param_1[1] + lVar7);
        }
        uVar14 = (long)(uVar13 + (uVar11 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar13 = uVar10;
        if ((long)uVar14 <= (long)uVar10) {
          uVar13 = uVar14;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[2]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      if (0 < (long)puVar9[1]) {
        lVar7 = 0;
        do {
          lVar12 = lVar7 * 8;
          lVar7 = lVar7 + 1;
          *(double *)(*(long *)*param_1 + lVar4 + lVar12) =
               *(double *)(*(long *)*param_1 + lVar4 + lVar12) -
               *(double *)(*(long *)(param_1[1] + 0x20) + lVar6 * 8) *
               *(double *)(param_1[1] + lVar12);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x10;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


