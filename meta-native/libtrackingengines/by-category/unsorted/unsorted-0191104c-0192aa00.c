// unsorted part 48 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0191104c  FUN_0191104c  [none]
//   019112bc  FUN_019112bc  [none]
//   01911304  FUN_01911304  [none]
//   0191138c  FUN_0191138c  [none]
//   01911408  FUN_01911408  [none]
//   01911438  FUN_01911438  [none]
//   019114c0  FUN_019114c0  [none]
//   0191153c  FUN_0191153c  [none]
//   0191156c  FUN_0191156c  [none]
//   01911874  FUN_01911874  [none]
//   0191189c  FUN_0191189c  [none]
//   01911914  FUN_01911914  [none]
//   0191195c  FUN_0191195c  [none]
//   01911a94  FUN_01911a94  [none]
//   01911ad0  FUN_01911ad0  [none]
//   01911d04  FUN_01911d04  [none]
//   01911db4  FUN_01911db4  [none]
//   01911e34  FUN_01911e34  [none]
//   01911f28  FUN_01911f28  [none]
//   01911fec  FUN_01911fec  [none]
//   019120a4  FUN_019120a4  [none]
//   019120fc  FUN_019120fc  [none]
//   01912134  FUN_01912134  [none]
//   019121d4  FUN_019121d4  [none]
//   019122a0  FUN_019122a0  [none]
//   019122e8  FUN_019122e8  [none]
//   01912358  FUN_01912358  [none]
//   019123d4  FUN_019123d4  [none]
//   01912414  FUN_01912414  [none]
//   01912490  FUN_01912490  [none]
//   01912554  FUN_01912554  [none]
//   019125a4  FUN_019125a4  [none]
//   01912618  FUN_01912618  [none]
//   01912694  FUN_01912694  [none]
//   01912708  FUN_01912708  [none]
//   01912754  FUN_01912754  [none]
//   019128ac  FUN_019128ac  [none]
//   019128d4  FUN_019128d4  [none]
//   01912958  FUN_01912958  [none]
//   01912a7c  FUN_01912a7c  [none]
//   01912b34  FUN_01912b34  [none]
//   01912c00  FUN_01912c00  [none]
//   01912c9c  FUN_01912c9c  [none]
//   01912ccc  FUN_01912ccc  [none]
//   01912dbc  FUN_01912dbc  [none]
//   01912e90  FUN_01912e90  [none]
//   019130f4  FUN_019130f4  [none]
//   019131c0  FUN_019131c0  [none]
//   019132e8  FUN_019132e8  [none]
//   01913410  FUN_01913410  [none]
//   019134d4  FUN_019134d4  [none]
//   01914018  FUN_01914018  [none]
//   019143cc  FUN_019143cc  [none]
//   01914430  FUN_01914430  [none]
//   0191449c  FUN_0191449c  [none]
//   01921334  FUN_01921334  [none]
//   0192134c  FUN_0192134c  [none]
//   01921464  FUN_01921464  [none]
//   0192159c  FUN_0192159c  [none]
//   01921698  FUN_01921698  [none]
//   019216a8  FUN_019216a8  [none]
//   019216e4  FUN_019216e4  [none]
//   0192171c  FUN_0192171c  [none]
//   0192172c  FUN_0192172c  [none]
//   01921844  FUN_01921844  [none]
//   0192185c  FUN_0192185c  [none]
//   01921d50  FUN_01921d50  [none]
//   01921d94  FUN_01921d94  [none]
//   01921dbc  FUN_01921dbc  [none]
//   01921edc  FUN_01921edc  [none]
//   01921fa4  FUN_01921fa4  [none]
//   01921ffc  FUN_01921ffc  [none]
//   01922130  FUN_01922130  [none]
//   01922144  FUN_01922144  [none]
//   019221c8  FUN_019221c8  [none]
//   01922208  FUN_01922208  [none]
//   019237f8  FUN_019237f8  [none]
//   01923838  FUN_01923838  [none]
//   0192945c  FUN_0192945c  [none]
//   01929510  FUN_01929510  [none]
//   01929584  FUN_01929584  [none]
//   019295ec  FUN_019295ec  [none]
//   01929a80  FUN_01929a80  [none]
//   01929a9c  FUN_01929a9c  [none]
//   0192a31c  _INIT_1081  [symbol]
//   0192a550  FUN_0192a550  [none]
//   0192a580  FUN_0192a580  [none]
//   0192a5b0  FUN_0192a5b0  [none]
//   0192a5e0  FUN_0192a5e0  [none]
//   0192a640  FUN_0192a640  [none]
//   0192a6a0  FUN_0192a6a0  [none]
//   0192a954  FUN_0192a954  [none]
//   0192a9cc  FUN_0192a9cc  [none]
//   0192a9d4  FUN_0192a9d4  [none]
//   0192a9dc  FUN_0192a9dc  [none]
//   0192a9e4  FUN_0192a9e4  [none]
//   0192a9ec  FUN_0192a9ec  [none]
//   0192aa00  FUN_0192aa00  [none]

// ==== 0191104c  FUN_0191104c  size=132

undefined4 FUN_0191104c(int *param_1)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 *__buf;
  size_t __nbytes;
  undefined4 local_24;
  
  __buf = &local_24;
  __nbytes = 4;
  do {
    sVar1 = read(*param_1,__buf,__nbytes);
    if (sVar1 == -1) {
      piVar2 = (int *)__errno();
      if (*piVar2 != 4) {
                    /* WARNING: Subroutine does not return */
        FUN_019143cc(*piVar2,"random_device got an unexpected error");
      }
    }
    else {
      if (sVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_019143cc(0x3d,"random_device got EOF");
      }
      __nbytes = __nbytes - sVar1;
      __buf = (undefined4 *)((long)__buf + sVar1);
    }
  } while (__nbytes != 0);
  return local_24;
}


// ==== 019112bc  FUN_019112bc  size=72

void FUN_019112bc(long param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = *(char **)(param_2 + 4);
  if ((pcVar1 == *(char **)(param_2 + 6)) || (*pcVar1 == '\r' || *pcVar1 == '\n')) {
    uVar2 = 0;
    *param_2 = 0xfffffc1f;
  }
  else {
    *param_2 = 0xfffffc1d;
    *(char **)(param_2 + 4) = pcVar1 + 1;
    uVar2 = *(undefined8 *)(param_1 + 8);
  }
  *(undefined8 *)(param_2 + 0x14) = uVar2;
  return;
}


// ==== 01911304  FUN_01911304  size=116

void FUN_01911304(long *param_1,byte *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  byte *__s;
  
  *param_1 = (long)(PTR_DAT_019aa3f8 + 0x10);
  __s = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __s = param_2 + 1;
  }
  sVar1 = strlen((char *)__s);
                    /* try { // try from 01911344 to 01911347 has its CatchHandler @ 01911378 */
  psVar2 = (size_t *)FUN_0068b3fc(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,__s,sVar1 + 1);
  param_1[1] = (long)(psVar2 + 3);
  return;
}


// ==== 0191138c  FUN_0191138c  size=104

void FUN_0191138c(long *param_1,char *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  
  *param_1 = (long)(PTR_DAT_019aa3f8 + 0x10);
  sVar1 = strlen(param_2);
                    /* try { // try from 019113c0 to 019113c3 has its CatchHandler @ 019113f4 */
  psVar2 = (size_t *)FUN_0068b3fc(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,param_2,sVar1 + 1);
  param_1[1] = (long)(psVar2 + 3);
  return;
}


// ==== 01911408  FUN_01911408  size=48

void FUN_01911408(long *param_1,long param_2)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_019aa3f8 + 0x10);
  lVar1 = *(long *)(param_2 + 8);
  param_1[1] = lVar1;
  FUN_0192a7f0(1,lVar1 + -8);
  return;
}


// ==== 01911438  FUN_01911438  size=116

void FUN_01911438(long *param_1,byte *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  byte *__s;
  
  *param_1 = (long)(PTR_DAT_019aa400 + 0x10);
  __s = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __s = param_2 + 1;
  }
  sVar1 = strlen((char *)__s);
                    /* try { // try from 01911478 to 0191147b has its CatchHandler @ 019114ac */
  psVar2 = (size_t *)FUN_0068b3fc(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,__s,sVar1 + 1);
  param_1[1] = (long)(psVar2 + 3);
  return;
}


// ==== 019114c0  FUN_019114c0  size=104

void FUN_019114c0(long *param_1,char *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  
  *param_1 = (long)(PTR_DAT_019aa400 + 0x10);
  sVar1 = strlen(param_2);
                    /* try { // try from 019114f4 to 019114f7 has its CatchHandler @ 01911528 */
  psVar2 = (size_t *)FUN_0068b3fc(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,param_2,sVar1 + 1);
  param_1[1] = (long)(psVar2 + 3);
  return;
}


// ==== 0191153c  FUN_0191153c  size=48

void FUN_0191153c(long *param_1,long param_2)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_019aa400 + 0x10);
  lVar1 = *(long *)(param_2 + 8);
  param_1[1] = lVar1;
  FUN_0192a7f0(1,lVar1 + -8);
  return;
}


// ==== 0191156c  FUN_0191156c  size=16

void FUN_0191156c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("basic_string");
}


// ==== 01911874  FUN_01911874  size=40

void FUN_01911874(undefined8 *param_1,byte *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_2 & 1) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 8);
    uVar1 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar2;
    *param_1 = uVar1;
    return;
  }
  FUN_0191189c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  return;
}


// ==== 0191189c  FUN_0191189c  size=120

void FUN_0191189c(ulong *param_1,void *param_2,ulong param_3)

{
  undefined1 *__dest;
  ulong uVar1;
  
  if (param_3 < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)param_3 << 1);
  }
  else {
    if (0xffffffffffffffef < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(param_1);
    }
    uVar1 = param_3 + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar1);
    param_1[1] = param_3;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 | 1;
  }
  memcpy(__dest,param_2,param_3 + 1);
  return;
}


// ==== 01911914  FUN_01911914  size=72

void FUN_01911914(undefined8 param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  size_t sVar1;
  
  sVar1 = strlen(param_4);
  FUN_0191158c(param_1,param_2,param_3,param_4,sVar1);
  return;
}


// ==== 0191195c  FUN_0191195c  size=264

void FUN_0191195c(ulong *param_1,ulong param_2,ulong param_3,long param_4,size_t param_5,
                 long param_6,long param_7)

{
  ulong uVar1;
  void *__dest;
  byte *__src;
  ulong uVar2;
  
  if (-param_2 - 0x11 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  __src = (byte *)param_1[2];
  if ((*param_1 & 1) == 0) {
    __src = (byte *)((long)param_1 + 1);
  }
  if (param_2 < 0x7fffffffffffffe7) {
    uVar1 = param_3 + param_2;
    if (param_3 + param_2 <= param_2 * 2) {
      uVar1 = param_2 << 1;
    }
    uVar2 = 0x17;
    if (0x16 < uVar1) {
      uVar2 = uVar1 + 0x10 & 0xfffffffffffffff0;
    }
  }
  else {
    uVar2 = 0xffffffffffffffef;
  }
  __dest = (void *)FUN_0068b3fc(uVar2);
  if (param_5 != 0) {
    memcpy(__dest,__src,param_5);
  }
  if (param_6 + param_5 != param_4) {
    memcpy((void *)((long)__dest + param_7 + param_5),__src + param_6 + param_5,
           param_4 - (param_6 + param_5));
  }
  if (param_2 != 0x16) {
    free(__src);
  }
  param_1[2] = (ulong)__dest;
  *param_1 = uVar2 | 1;
  return;
}


// ==== 01911a94  FUN_01911a94  size=60

byte * FUN_01911a94(byte *param_1,ulong param_2)

{
  ulong uVar1;
  byte bVar2;
  byte *pbVar3;
  
  bVar2 = *param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (param_2 < uVar1) {
    pbVar3 = *(byte **)(param_1 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar3 = param_1 + 1;
    }
    return pbVar3 + param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0191157c();
}


// ==== 01911ad0  FUN_01911ad0  size=272

ulong * FUN_01911ad0(ulong *param_1,ulong param_2,byte *param_3,ulong param_4)

{
  byte *__src;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  byte bVar4;
  byte *pbVar5;
  
  bVar4 = (byte)*param_1;
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = param_1[1];
  }
  if (param_2 <= uVar1) {
    lVar2 = 0x16;
    if ((bVar4 & 1) != 0) {
      lVar2 = (*param_1 & 0xfffffffffffffffe) - 1;
    }
    if (lVar2 - uVar1 < param_4) {
      FUN_01911740(param_1,lVar2,(uVar1 + param_4) - lVar2,uVar1,param_2,0,param_4,param_3);
    }
    else if (param_4 != 0) {
      pbVar5 = (byte *)param_1[2];
      if ((*param_1 & 1) == 0) {
        pbVar5 = (byte *)((long)param_1 + 1);
      }
      if (uVar1 - param_2 != 0) {
        __src = pbVar5 + param_2;
        uVar3 = param_4;
        if (pbVar5 + uVar1 <= param_3 || param_3 < __src) {
          uVar3 = 0;
        }
        param_3 = param_3 + uVar3;
        memmove(__src + param_4,__src,uVar1 - param_2);
      }
      memmove(pbVar5 + param_2,param_3,param_4);
      uVar1 = uVar1 + param_4;
      if ((*param_1 & 1) == 0) {
        *(byte *)param_1 = (byte)((int)uVar1 << 1);
      }
      else {
        param_1[1] = uVar1;
      }
      pbVar5[uVar1] = 0;
    }
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0191157c(param_1);
}


// ==== 01911d04  FUN_01911d04  size=176

ulong * FUN_01911d04(ulong *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  byte *__dest;
  
  uVar3 = *param_1;
  uVar1 = 0x16;
  if ((*param_1 & 1) != 0) {
    uVar1 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_3) {
    uVar2 = uVar3 >> 1 & 0x7f;
    if ((uVar3 & 1) != 0) {
      uVar2 = param_1[1];
    }
    FUN_01911740(param_1,uVar1,param_3 - uVar1,uVar2,0,uVar2,param_3);
  }
  else {
    __dest = (byte *)param_1[2];
    if ((uVar3 & 1) == 0) {
      __dest = (byte *)((long)param_1 + 1);
    }
    if (param_3 != 0) {
      memmove(__dest,param_2,param_3);
    }
    __dest[param_3] = 0;
    if ((*param_1 & 1) == 0) {
      *(byte *)param_1 = (byte)((int)param_3 << 1);
    }
    else {
      param_1[1] = param_3;
    }
  }
  return param_1;
}


// ==== 01911db4  FUN_01911db4  size=128

void FUN_01911db4(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (0xffffffffffffffef < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c();
  }
  uVar4 = *param_1;
  uVar3 = (uVar4 & 0xfffffffffffffffe) - 1;
  uVar1 = 0x16;
  if ((*param_1 & 1) != 0) {
    uVar1 = uVar3;
  }
  if (uVar1 < param_2) {
    bVar2 = (uVar4 & 1) != 0;
    uVar1 = uVar4 >> 1 & 0x7f;
    if (bVar2) {
      uVar1 = param_1[1];
    }
    uVar4 = 0x16;
    if (bVar2) {
      uVar4 = uVar3;
    }
    if (uVar1 <= param_2) {
      uVar1 = param_2;
    }
    uVar3 = (uVar1 + 0x10 & 0xfffffffffffffff0) - 1;
    if (uVar1 < 0x17) {
      uVar3 = 0x16;
    }
    if (uVar3 != uVar4) {
      FUN_01911e34();
      return;
    }
  }
  return;
}


// ==== 01911e34  FUN_01911e34  size=220

void FUN_01911e34(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  byte *__dest;
  byte *__src;
  byte bVar4;
  
  bVar3 = (byte)*param_1;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = param_1[1];
  }
  if (param_2 == 0x16) {
    __src = (byte *)param_1[2];
    __dest = (byte *)((long)param_1 + 1);
    bVar4 = 1;
  }
  else {
    uVar2 = 0x16;
    if ((bVar3 & 1) != 0) {
      uVar2 = (*param_1 & 0xfffffffffffffffe) - 1;
    }
    if (uVar2 < param_2) {
      __dest = (byte *)FUN_0068b3fc(param_2 + 1);
    }
    else {
                    /* try { // try from 01911ea4 to 01911ea7 has its CatchHandler @ 01911f10 */
      __dest = (byte *)FUN_0068b3fc(param_2 + 1);
    }
    __src = (byte *)param_1[2];
    bVar4 = bVar3 & 1;
    if ((bVar3 & 1) == 0) {
      __src = (byte *)((long)param_1 + 1);
    }
  }
  if (uVar1 != 0xffffffffffffffff) {
    memcpy(__dest,__src,uVar1 + 1);
  }
  if (bVar4 != 0) {
    free(__src);
  }
  if (param_2 == 0x16) {
    *(byte *)param_1 = (byte)((int)uVar1 << 1);
  }
  else {
    param_1[2] = (ulong)__dest;
    *param_1 = param_2 + 1 | 1;
    param_1[1] = uVar1;
  }
  return;
}


// ==== 01911f28  FUN_01911f28  size=196

ulong * FUN_01911f28(ulong *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = *param_1;
  lVar2 = 0x16;
  if ((*param_1 & 1) != 0) {
    lVar2 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  uVar1 = uVar3 >> 1 & 0x7f;
  if ((uVar3 & 1) != 0) {
    uVar1 = param_1[1];
  }
  if (lVar2 - uVar1 < param_3) {
    FUN_01911740(param_1,lVar2,(uVar1 + param_3) - lVar2,uVar1,uVar1,0,param_3);
  }
  else if (param_3 != 0) {
    uVar4 = param_1[2];
    if ((uVar3 & 1) == 0) {
      uVar4 = (long)param_1 + 1;
    }
    memcpy((void *)(uVar4 + uVar1),param_2,param_3);
    uVar1 = uVar1 + param_3;
    if ((*param_1 & 1) == 0) {
      *(char *)param_1 = (char)((int)uVar1 << 1);
    }
    else {
      param_1[1] = uVar1;
    }
    *(undefined1 *)(uVar4 + uVar1) = 0;
  }
  return param_1;
}


// ==== 01911fec  FUN_01911fec  size=184

void FUN_01911fec(ulong *param_1,byte *param_2,ulong param_3,ulong param_4)

{
  ulong __n;
  byte bVar1;
  byte *pbVar2;
  undefined1 *__dest;
  ulong uVar3;
  
  bVar1 = *param_2;
  uVar3 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar3 = *(ulong *)(param_2 + 8);
  }
  if (uVar3 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_0191157c(param_1);
  }
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((bVar1 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  __n = uVar3 - param_3;
  if (param_4 <= uVar3 - param_3) {
    __n = param_4;
  }
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_01912080;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar3);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar3 | 1;
  }
  memcpy(__dest,pbVar2 + param_3,__n);
LAB_01912080:
  __dest[__n] = 0;
  return;
}


// ==== 019120a4  FUN_019120a4  size=88

long FUN_019120a4(byte *param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  void *pvVar3;
  long lVar4;
  byte *pbVar5;
  
  bVar2 = *param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 < param_3 || uVar1 - param_3 == 0) {
    lVar4 = -1;
  }
  else {
    pbVar5 = *(byte **)(param_1 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar5 = param_1 + 1;
    }
    pvVar3 = memchr(pbVar5 + param_3,param_2 & 0xff,uVar1 - param_3);
    lVar4 = (long)pvVar3 - (long)pbVar5;
    if (pvVar3 == (void *)0x0) {
      lVar4 = -1;
    }
  }
  return lVar4;
}


// ==== 019120fc  FUN_019120fc  size=56

void FUN_019120fc(undefined8 param_1,undefined8 param_2,char *param_3)

{
  size_t sVar1;
  
  sVar1 = strlen(param_3);
  FUN_01911ad0(param_1,param_2,param_3,sVar1);
  return;
}


// ==== 01912134  FUN_01912134  size=160

void FUN_01912134(ulong *param_1,undefined1 param_2)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (((byte)*param_1 & 1) == 0) {
    bVar1 = (byte)*param_1 >> 1;
    uVar3 = (ulong)bVar1;
    if (bVar1 == 0x16) {
      uVar3 = 0x16;
      uVar2 = 0x16;
LAB_01912178:
      FUN_0191195c(param_1,uVar2,1,uVar2,uVar2,0,0);
      if ((*param_1 & 1) != 0) goto LAB_019121ac;
    }
    uVar2 = (long)param_1 + 1;
    *(char *)param_1 = (char)uVar3 * '\x02' + '\x02';
  }
  else {
    uVar3 = param_1[1];
    uVar2 = (*param_1 & 0xfffffffffffffffe) - 1;
    if (uVar3 == uVar2) goto LAB_01912178;
LAB_019121ac:
    uVar2 = param_1[2];
    param_1[1] = uVar3 + 1;
  }
  *(undefined1 *)(uVar2 + uVar3) = param_2;
  ((undefined1 *)(uVar2 + uVar3))[1] = 0;
  return;
}


// ==== 019121d4  FUN_019121d4  size=204

ulong * FUN_019121d4(ulong *param_1,ulong param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  
  if (param_2 != 0) {
    uVar3 = *param_1;
    lVar1 = 0x16;
    if ((*param_1 & 1) != 0) {
      lVar1 = (uVar3 & 0xfffffffffffffffe) - 1;
    }
    uVar4 = (uint)uVar3;
    uVar2 = uVar3 >> 1 & 0x7f;
    if ((uVar3 & 1) != 0) {
      uVar2 = param_1[1];
    }
    uVar3 = uVar2 + param_2;
    if (lVar1 - uVar2 < param_2) {
      FUN_0191195c(param_1,lVar1,uVar3 - lVar1,uVar2,uVar2,0,0);
      uVar4 = (uint)(byte)*param_1;
    }
    uVar5 = param_1[2];
    if ((uVar4 & 1) == 0) {
      uVar5 = (long)param_1 + 1;
    }
    memset((void *)(uVar5 + uVar2),param_3,param_2);
    if ((*param_1 & 1) == 0) {
      *(char *)param_1 = (char)((int)uVar3 << 1);
    }
    else {
      param_1[1] = uVar3;
    }
    *(undefined1 *)(uVar5 + uVar3) = 0;
  }
  return param_1;
}


// ==== 019122a0  FUN_019122a0  size=72

ulong FUN_019122a0(byte *param_1,byte param_2,ulong param_3)

{
  byte *pbVar1;
  long lVar2;
  ulong uVar3;
  
  uVar3 = *(ulong *)(param_1 + 8);
  pbVar1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
    uVar3 = (ulong)(*param_1 >> 1);
  }
  if (uVar3 != 0) {
    if (param_3 < uVar3) {
      uVar3 = param_3 + 1;
    }
    while (uVar3 != 0) {
      lVar2 = uVar3 - 1;
      uVar3 = uVar3 - 1;
      if (pbVar1[lVar2] == param_2) {
        return uVar3;
      }
    }
  }
  return 0xffffffffffffffff;
}


// ==== 019122e8  FUN_019122e8  size=112

byte * FUN_019122e8(byte *param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  
  bVar2 = *param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (param_2 <= uVar1) {
    if (param_3 == -1) {
      if ((bVar2 & 1) == 0) {
        param_1[param_2 + 1] = 0;
        *param_1 = (byte)((int)param_2 << 1);
      }
      else {
        *(undefined1 *)(*(long *)(param_1 + 0x10) + param_2) = 0;
        *(ulong *)(param_1 + 8) = param_2;
      }
    }
    else {
      FUN_01912358(param_1);
    }
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0191157c(param_1);
}


// ==== 01912358  FUN_01912358  size=124

void FUN_01912358(byte *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  
  if (param_3 != 0) {
    bVar4 = *param_1;
    pbVar3 = *(byte **)(param_1 + 0x10);
    bVar5 = (bVar4 & 1) != 0;
    uVar1 = (ulong)(bVar4 >> 1);
    if (bVar5) {
      uVar1 = *(ulong *)(param_1 + 8);
    }
    uVar6 = uVar1 - param_2;
    if (!bVar5) {
      pbVar3 = param_1 + 1;
    }
    uVar2 = uVar6;
    if (param_3 <= uVar6) {
      uVar2 = param_3;
    }
    if (param_3 < uVar6) {
      memmove(pbVar3 + param_2,pbVar3 + param_2 + uVar2,uVar6 - uVar2);
      bVar4 = *param_1;
    }
    lVar7 = uVar1 - uVar2;
    if ((bVar4 & 1) == 0) {
      *param_1 = (byte)((int)lVar7 << 1);
    }
    else {
      *(long *)(param_1 + 8) = lVar7;
    }
    pbVar3[lVar7] = 0;
  }
  return;
}


// ==== 019123d4  FUN_019123d4  size=60

void FUN_019123d4(undefined8 param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
                    /* try { // try from 019123f0 to 01912403 has its CatchHandler @ 01912410 */
  FUN_01912414(param_1,0,0xffffffffffffffff,param_2,sVar1);
  return;
}


// ==== 01912414  FUN_01912414  size=124

uint FUN_01912414(byte *param_1,ulong param_2,ulong param_3,void *param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  
  bVar3 = *param_1;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if ((param_5 == 0xffffffffffffffff) || (uVar1 < param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_0191157c();
  }
  uVar2 = uVar1 - param_2;
  if (param_3 <= uVar1 - param_2) {
    uVar2 = param_3;
  }
  __n = uVar2;
  if (param_5 <= uVar2) {
    __n = param_5;
  }
  if (__n != 0) {
    pbVar5 = *(byte **)(param_1 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar5 = param_1 + 1;
    }
    uVar4 = memcmp(pbVar5 + param_2,param_4,__n);
    if (uVar4 != 0) {
      return uVar4;
    }
  }
  uVar4 = (uint)(param_5 < uVar2);
  if (uVar2 < param_5) {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


// ==== 01912490  FUN_01912490  size=48

void FUN_01912490(undefined8 param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_01911d04(param_1,param_2,sVar1);
  return;
}


// ==== 01912554  FUN_01912554  size=80

void FUN_01912554(byte *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_1 != param_2) {
    bVar3 = *param_2;
    if ((*param_1 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
      pbVar2 = *(byte **)(param_2 + 0x10);
      if ((bVar3 & 1) == 0) {
        pbVar2 = param_2 + 1;
        uVar1 = (ulong)(bVar3 >> 1);
      }
      FUN_01912618(param_1,pbVar2,uVar1);
      return;
    }
    if ((bVar3 & 1) != 0) {
      FUN_019125a4(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      return;
    }
    uVar5 = *(undefined8 *)(param_2 + 8);
    uVar4 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar5;
    *(undefined8 *)param_1 = uVar4;
  }
  return;
}


// ==== 019125a4  FUN_019125a4  size=116

byte * FUN_019125a4(byte *param_1,void *param_2,ulong param_3)

{
  if (param_3 < 0x16 || param_3 - 0x16 == 0) {
    *param_1 = (byte)((int)param_3 << 1);
    if (param_3 != 0) {
      memcpy(param_1 + 1,param_2,param_3);
    }
    (param_1 + 1)[param_3] = 0;
  }
  else {
    FUN_01911740(param_1,0x16,param_3 - 0x16,*param_1 >> 1,0,*param_1 >> 1,param_3);
  }
  return param_1;
}


// ==== 01912618  FUN_01912618  size=124

ulong * FUN_01912618(ulong *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  void *__dest;
  
  uVar1 = *param_1 & 0xfffffffffffffffe;
  if (param_3 < uVar1) {
    __dest = (void *)param_1[2];
    param_1[1] = param_3;
    if (param_3 != 0) {
      memcpy(__dest,param_2,param_3);
    }
    *(undefined1 *)((long)__dest + param_3) = 0;
  }
  else {
    FUN_01911740(param_1,uVar1 - 1,(param_3 - uVar1) + 1,param_1[1],0,param_1[1],param_3);
  }
  return param_1;
}


// ==== 01912694  FUN_01912694  size=48

void FUN_01912694(undefined8 param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_01911f28(param_1,param_2,sVar1);
  return;
}


// ==== 01912708  FUN_01912708  size=76

void FUN_01912708(byte *param_1,ulong param_2)

{
  ulong uVar1;
  byte bVar2;
  
  bVar2 = *param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 < param_2) {
    FUN_019121d4(param_1,param_2 - uVar1);
    return;
  }
  if ((bVar2 & 1) == 0) {
    param_1[param_2 + 1] = 0;
    *param_1 = (byte)((int)param_2 << 1);
    return;
  }
  *(undefined1 *)(*(long *)(param_1 + 0x10) + param_2) = 0;
  *(ulong *)(param_1 + 8) = param_2;
  return;
}


// ==== 01912754  FUN_01912754  size=332

void FUN_01912754(ulong *param_1,ulong param_2,ulong param_3,long param_4,size_t param_5,
                 long param_6,size_t param_7,wchar_t *param_8)

{
  ulong uVar1;
  wchar_t *__s2;
  size_t __n;
  wchar_t *__s1;
  ulong uVar2;
  
  if (0x3fffffffffffffee - param_2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  __s2 = (wchar_t *)((long)param_1 + 4);
  if ((*param_1 & 1) != 0) {
    __s2 = (wchar_t *)param_1[2];
  }
  if (param_2 < 0x1fffffffffffffe7) {
    uVar1 = param_3 + param_2;
    if (param_3 + param_2 <= param_2 * 2) {
      uVar1 = param_2 << 1;
    }
    uVar2 = 5;
    if (4 < uVar1) {
      uVar2 = uVar1 + 4 & 0xfffffffffffffffc;
    }
    if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
  else {
    uVar2 = 0x3fffffffffffffef;
  }
  __s1 = (wchar_t *)FUN_0068b3fc(uVar2 << 2);
  if (param_5 != 0) {
                    /* try { // try from 0191280c to 0191281b has its CatchHandler @ 019128a8 */
    wmemcpy(__s1,__s2,param_5);
  }
  if (param_7 != 0) {
                    /* try { // try from 01912824 to 0191282f has its CatchHandler @ 019128a4 */
    wmemcpy(__s1 + param_5,param_8,param_7);
  }
  __n = param_4 - (param_6 + param_5);
  if (__n != 0) {
                    /* try { // try from 0191284c to 01912853 has its CatchHandler @ 019128a0 */
    wmemcpy(__s1 + param_5 + param_7,__s2 + param_5 + param_6,__n);
  }
  if (param_2 != 4) {
    free(__s2);
  }
  uVar1 = param_7 + param_5 + __n;
  *param_1 = uVar2 | 1;
  param_1[1] = uVar1;
  param_1[2] = (ulong)__s1;
  __s1[uVar1] = L'\0';
  return;
}


// ==== 019128ac  FUN_019128ac  size=40

void FUN_019128ac(undefined8 *param_1,byte *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_2 & 1) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 8);
    uVar1 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar2;
    *param_1 = uVar1;
    return;
  }
  FUN_019128d4(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  return;
}


// ==== 019128d4  FUN_019128d4  size=128

void FUN_019128d4(ulong *param_1,wchar_t *param_2,ulong param_3)

{
  wchar_t *__s1;
  ulong uVar1;
  
  if (param_3 < 5) {
    __s1 = (wchar_t *)((long)param_1 + 4);
    *(char *)param_1 = (char)((int)param_3 << 1);
  }
  else {
    if (0x3fffffffffffffef < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(param_1);
    }
    uVar1 = param_3 + 4 & 0xfffffffffffffffc;
    __s1 = (wchar_t *)FUN_0068b3fc(uVar1 << 2);
    param_1[1] = param_3;
    param_1[2] = (ulong)__s1;
    *param_1 = uVar1 | 1;
  }
                    /* try { // try from 01912930 to 0191293b has its CatchHandler @ 01912954 */
  wmemcpy(__s1,param_2,param_3 + 1);
  return;
}


// ==== 01912958  FUN_01912958  size=284

void FUN_01912958(ulong *param_1,ulong param_2,ulong param_3,long param_4,size_t param_5,
                 long param_6,long param_7)

{
  wchar_t *__s2;
  ulong uVar1;
  wchar_t *__s1;
  ulong uVar2;
  
  uVar2 = 0x3fffffffffffffef;
  if (0x3fffffffffffffef - param_2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  __s2 = (wchar_t *)((long)param_1 + 4);
  if ((*param_1 & 1) != 0) {
    __s2 = (wchar_t *)param_1[2];
  }
  if (param_2 < 0x1fffffffffffffe7) {
    uVar1 = param_3 + param_2;
    if (param_3 + param_2 <= param_2 * 2) {
      uVar1 = param_2 << 1;
    }
    uVar2 = 5;
    if (4 < uVar1) {
      uVar2 = uVar1 + 4 & 0xfffffffffffffffc;
    }
    if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
  __s1 = (wchar_t *)FUN_0068b3fc(uVar2 << 2);
  if (param_5 != 0) {
                    /* try { // try from 019129f8 to 01912a07 has its CatchHandler @ 01912a78 */
    wmemcpy(__s1,__s2,param_5);
  }
  if (param_6 + param_5 != param_4) {
                    /* try { // try from 01912a28 to 01912a2b has its CatchHandler @ 01912a74 */
    wmemcpy(__s1 + param_5 + param_7,__s2 + param_5 + param_6,param_4 - (param_6 + param_5));
  }
  if (param_2 != 4) {
    free(__s2);
  }
  param_1[2] = (ulong)__s1;
  *param_1 = uVar2 | 1;
  return;
}


// ==== 01912a7c  FUN_01912a7c  size=180

ulong * FUN_01912a7c(ulong *param_1,wchar_t *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  wchar_t *__s1;
  ulong uVar3;
  
  uVar3 = *param_1;
  uVar1 = 4;
  if ((*param_1 & 1) != 0) {
    uVar1 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_3) {
    uVar2 = uVar3 >> 1 & 0x7f;
    if ((uVar3 & 1) != 0) {
      uVar2 = param_1[1];
    }
    FUN_01912754(param_1,uVar1,param_3 - uVar1,uVar2,0,uVar2,param_3);
  }
  else {
    __s1 = (wchar_t *)((long)param_1 + 4);
    if ((uVar3 & 1) != 0) {
      __s1 = (wchar_t *)param_1[2];
    }
    if (param_3 != 0) {
                    /* try { // try from 01912af4 to 01912b03 has its CatchHandler @ 01912b30 */
      wmemmove(__s1,param_2,param_3);
    }
    __s1[param_3] = L'\0';
    if ((*param_1 & 1) == 0) {
      *(byte *)param_1 = (byte)((int)param_3 << 1);
    }
    else {
      param_1[1] = param_3;
    }
  }
  return param_1;
}


// ==== 01912b34  FUN_01912b34  size=200

ulong * FUN_01912b34(ulong *param_1,wchar_t *param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = *param_1;
  lVar2 = 4;
  if ((*param_1 & 1) != 0) {
    lVar2 = (uVar4 & 0xfffffffffffffffe) - 1;
  }
  uVar1 = uVar4 >> 1 & 0x7f;
  if ((uVar4 & 1) != 0) {
    uVar1 = param_1[1];
  }
  if (lVar2 - uVar1 < param_3) {
    FUN_01912754(param_1,lVar2,(uVar1 + param_3) - lVar2,uVar1,uVar1,0,param_3);
  }
  else if (param_3 != 0) {
    uVar3 = (long)param_1 + 4;
    if ((uVar4 & 1) != 0) {
      uVar3 = param_1[2];
    }
                    /* try { // try from 01912bbc to 01912bc7 has its CatchHandler @ 01912bfc */
    wmemcpy((wchar_t *)(uVar3 + uVar1 * 4),param_2,param_3);
    uVar1 = uVar1 + param_3;
    if ((*param_1 & 1) == 0) {
      *(char *)param_1 = (char)((int)uVar1 << 1);
    }
    else {
      param_1[1] = uVar1;
    }
    *(undefined4 *)(uVar3 + uVar1 * 4) = 0;
  }
  return param_1;
}


// ==== 01912c00  FUN_01912c00  size=156

void FUN_01912c00(ulong *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (((byte)*param_1 & 1) == 0) {
    bVar2 = (byte)*param_1 >> 1;
    uVar4 = (ulong)bVar2;
    if (bVar2 == 4) {
      uVar4 = 4;
      uVar3 = 4;
LAB_01912c44:
      FUN_01912958(param_1,uVar3,1,uVar3,uVar3,0,0);
      if ((*param_1 & 1) != 0) goto LAB_01912c78;
    }
    uVar3 = (long)param_1 + 4;
    *(char *)param_1 = (char)uVar4 * '\x02' + '\x02';
  }
  else {
    uVar4 = param_1[1];
    uVar3 = (*param_1 & 0xfffffffffffffffe) - 1;
    if (uVar4 == uVar3) goto LAB_01912c44;
LAB_01912c78:
    uVar3 = param_1[2];
    param_1[1] = uVar4 + 1;
  }
  puVar1 = (undefined4 *)(uVar3 + uVar4 * 4);
  *puVar1 = param_2;
  puVar1[1] = 0;
  return;
}


// ==== 01912c9c  FUN_01912c9c  size=48

void FUN_01912c9c(undefined8 param_1,wchar_t *param_2)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_2);
  FUN_01912a7c(param_1,param_2,sVar1);
  return;
}


// ==== 01912ccc  FUN_01912ccc  size=220

void FUN_01912ccc(ulong *param_1,char *param_2,byte *param_3)

{
  ulong uVar1;
  byte bVar2;
  size_t __n;
  byte *pbVar3;
  void *__dest;
  ulong uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  __n = strlen(param_2);
  bVar2 = *param_3;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  uVar4 = uVar1 + __n;
  if (uVar4 < 0xfffffffffffffff0) {
    if (uVar4 < 0x17) {
      __dest = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
    }
    else {
      uVar4 = uVar4 + 0x10 & 0xfffffffffffffff0;
      __dest = (void *)FUN_0068b3fc(uVar4);
      param_1[1] = __n;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar4 | 1;
    }
    if (__n != 0) {
      memcpy(__dest,param_2,__n);
    }
    pbVar3 = *(byte **)(param_3 + 0x10);
    *(undefined1 *)((long)__dest + __n) = 0;
    if ((bVar2 & 1) == 0) {
      pbVar3 = param_3 + 1;
    }
                    /* try { // try from 01912d54 to 01912da7 has its CatchHandler @ 01912da8 */
    FUN_01911f28(param_1,pbVar3,uVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0191156c(param_1);
}


// ==== 01912dbc  FUN_01912dbc  size=212

ulong FUN_01912dbc(byte *param_1,long *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 uVar5;
  byte *__nptr;
  undefined1 auStack_50 [24];
  char *local_38;
  
  FUN_0068b254(auStack_50,&DAT_00395ce7);
  local_38 = (char *)0x0;
  __nptr = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = strtol((char *)__nptr,&local_38,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_38 - (long)__nptr == 0) goto LAB_01912e74;
    if (param_2 != (long *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr;
    }
    if (uVar4 == (long)(int)uVar4) {
      FUN_006bb428(auStack_50);
      return uVar4 & 0xffffffff;
    }
  }
                    /* try { // try from 01912e6c to 01912e7b has its CatchHandler @ 01912e7c */
  FUN_019136a8(auStack_50);
LAB_01912e74:
  uVar5 = FUN_019137b4(auStack_50);
                    /* catch() { ... } // from try @ 01912e6c with catch @ 01912e7c */
  FUN_006bb428(auStack_50);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar5);
}


// ==== 01912e90  FUN_01912e90  size=204

ulong FUN_01912e90(byte *param_1,long *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 uVar5;
  byte *__nptr;
  undefined1 auStack_50 [24];
  char *local_38;
  
  FUN_0068b254(auStack_50,"stoul");
  local_38 = (char *)0x0;
  __nptr = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = strtoul((char *)__nptr,&local_38,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
                    /* try { // try from 01912f38 to 01912f47 has its CatchHandler @ 01912f48 */
    FUN_019136a8(auStack_50);
  }
  else if ((long)local_38 - (long)__nptr != 0) {
    if (param_2 != (long *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr;
    }
    FUN_006bb428(auStack_50);
    return uVar4;
  }
  uVar5 = FUN_019137b4(auStack_50);
                    /* catch() { ... } // from try @ 01912f38 with catch @ 01912f48 */
  FUN_006bb428(auStack_50);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar5);
}


// ==== 019130f4  FUN_019130f4  size=204

undefined1  [16] FUN_019130f4(byte *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  byte *__nptr;
  undefined1 auVar5 [16];
  undefined1 auStack_50 [24];
  char *local_38;
  
  FUN_0068b254(auStack_50,&DAT_003a620a);
  local_38 = (char *)0x0;
  __nptr = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  auVar5._0_8_ = strtod((char *)__nptr,&local_38);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 == 0x22) {
                    /* try { // try from 0191319c to 019131ab has its CatchHandler @ 019131ac */
    FUN_019136a8(auStack_50);
  }
  else if ((long)local_38 - (long)__nptr != 0) {
    if (param_2 != (long *)0x0) {
      *param_2 = (long)local_38 - (long)__nptr;
    }
    FUN_006bb428(auStack_50);
    auVar5._8_8_ = 0;
    return auVar5;
  }
  uVar4 = FUN_019137b4(auStack_50);
                    /* catch() { ... } // from try @ 0191319c with catch @ 019131ac */
  FUN_006bb428(auStack_50);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar4);
}


// ==== 019131c0  FUN_019131c0  size=296

void FUN_019131c0(ulong *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong __n;
  ulong uVar5;
  undefined1 local_44 [11];
  undefined1 uStack_39;
  long local_38;
  
  lVar2 = tpidr_el0;
  puVar4 = local_44;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar3 = &uStack_39;
  if ((int)param_2 < 0) {
    puVar4 = (undefined1 *)((ulong)puVar4 | 1);
    param_2 = -param_2;
    local_44[0] = 0x2d;
  }
  if ((9 < (long)puVar3 - (long)puVar4) ||
     (uVar1 = (uint)((0x20 - (int)LZCOUNT(param_2 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (param_2 < *(uint *)(&DAT_004efb28 + (ulong)uVar1 * 4))) + 1) <=
     (long)puVar3 - (long)puVar4)) {
    puVar3 = (undefined1 *)FUN_01913904();
  }
  __n = (long)puVar3 - (long)local_44;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    puVar4 = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    puVar4 = (undefined1 *)FUN_0068b3fc(uVar5);
    param_1[1] = __n;
    param_1[2] = (ulong)puVar4;
    *param_1 = uVar5 | 1;
  }
  if (local_44 != puVar3) {
    memcpy(puVar4,local_44,__n);
    puVar4 = puVar4 + __n;
  }
  *puVar4 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 019132e8  FUN_019132e8  size=296

void FUN_019132e8(ulong *param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  undefined1 *puVar4;
  ulong __n;
  ulong uVar5;
  undefined1 local_4c [20];
  long local_38;
  
  lVar2 = tpidr_el0;
  puVar4 = local_4c;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar3 = &local_38;
  if ((long)param_2 < 0) {
    puVar4 = (undefined1 *)((ulong)puVar4 | 1);
    param_2 = -param_2;
    local_4c[0] = 0x2d;
  }
  if ((0x13 < (long)plVar3 - (long)puVar4) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT(param_2 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (param_2 < *(ulong *)(&DAT_004efb50 + (ulong)uVar1 * 8))) + 1) <=
     (long)plVar3 - (long)puVar4)) {
    plVar3 = (long *)FUN_01913b80();
  }
  __n = (long)plVar3 - (long)local_4c;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    puVar4 = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    puVar4 = (undefined1 *)FUN_0068b3fc(uVar5);
    param_1[1] = __n;
    param_1[2] = (ulong)puVar4;
    *param_1 = uVar5 | 1;
  }
  if ((long *)local_4c != plVar3) {
    memcpy(puVar4,local_4c,__n);
    puVar4 = puVar4 + __n;
  }
  *puVar4 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01913410  FUN_01913410  size=196

void FUN_01913410(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *__dest;
  ulong __n;
  ulong uVar3;
  undefined1 auStack_44 [12];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = (undefined1 *)FUN_01913904(param_2,auStack_44);
  __n = (long)puVar2 - (long)auStack_44;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar3);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar3 | 1;
  }
  if (auStack_44 != puVar2) {
    memcpy(__dest,auStack_44,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 019134d4  FUN_019134d4  size=196

void FUN_019134d4(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *__dest;
  ulong __n;
  ulong uVar3;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = (undefined1 *)FUN_01913b80(param_2,auStack_50);
  __n = (long)puVar2 - (long)auStack_50;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar3);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar3 | 1;
  }
  if (auStack_50 != puVar2) {
    memcpy(__dest,auStack_50,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01914018  FUN_01914018  size=192

void FUN_01914018(undefined8 *param_1,int *param_2,byte *param_3)

{
  ulong uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_38 [8];
  ulong local_30;
  void *local_28;
  
  iVar2 = *param_2;
  if (iVar2 != 0) {
    uVar1 = (ulong)(*param_3 >> 1);
    if ((*param_3 & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 8);
    }
    if (uVar1 != 0) {
      FUN_01912694(param_3,": ");
      iVar2 = *param_2;
    }
    (**(code **)(**(long **)(param_2 + 2) + 0x30))(local_38,*(long **)(param_2 + 2),iVar2);
    uVar1 = (ulong)(local_38[0] >> 1);
    pvVar3 = (void *)((ulong)local_38 | 1);
    if ((local_38[0] & 1) != 0) {
      uVar1 = local_30;
      pvVar3 = local_28;
    }
                    /* try { // try from 01914098 to 0191409f has its CatchHandler @ 019140d8 */
    FUN_01911f28(param_3,pvVar3,uVar1);
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
  }
  uVar6 = *(undefined8 *)(param_3 + 8);
  uVar5 = *(undefined8 *)param_3;
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  param_3[0x12] = 0;
  param_3[0x13] = 0;
  param_3[0x14] = 0;
  param_3[0x15] = 0;
  param_3[0x16] = 0;
  param_3[0x17] = 0;
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[2] = uVar4;
  return;
}


// ==== 019143cc  FUN_019143cc  size=80

void FUN_019143cc(undefined4 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x20);
  FUN_01913fac();
                    /* try { // try from 019143f8 to 01914403 has its CatchHandler @ 0191441c */
  FUN_019141a4(uVar1,param_1,&DAT_01a6b3a8,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_019a2b40,PTR_thunk_FUN_019237ac_019a2b48);
}


// ==== 01914430  FUN_01914430  size=108

int FUN_01914430(char *param_1)

{
  int iVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_70;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffe0;
  local_70 = in_x4;
  local_68 = in_x5;
  uStack_60 = in_x6;
  local_58 = in_x7;
  local_50 = (undefined1 *)register0x00000008;
  iVar1 = vsnprintf(param_1,0x400,"Unknown error %d",&local_50);
  return iVar1;
}


// ==== 0191449c  FUN_0191449c  size=24

void FUN_0191449c(long *param_1)

{
  if (*param_1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_019216a8();
}


// ==== 01921334  FUN_01921334  size=24

void FUN_01921334(void)

{
  FUN_0192a04c(&DAT_019b1cb0);
  return;
}


// ==== 0192134c  FUN_0192134c  size=256

undefined4 FUN_0192134c(char *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  int unaff_w20;
  undefined4 uVar5;
  char *local_38;
  
  if (*param_1 == '\0') {
    local_38 = "__cxa_guard_acquire";
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_01a6b3c8);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0192159c("%s failed to acquire mutex","__cxa_guard_acquire");
    }
    bVar1 = param_1[1];
    if ((bVar1 >> 1 & 1) != 0) {
      iVar3 = *(int *)(param_1 + 4);
                    /* try { // try from 01921398 to 0192139f has its CatchHandler @ 0192144c */
      lVar4 = syscall(0xb2);
      unaff_w20 = (int)lVar4;
      if (iVar3 == unaff_w20) {
                    /* try { // try from 01921440 to 0192144b has its CatchHandler @ 0192144c */
                    /* WARNING: Subroutine does not return */
        FUN_0192159c("__cxa_guard_acquire detected recursive initialization");
      }
    }
    while (bVar2 = param_1[1], (bVar2 >> 1 & 1) != 0) {
      param_1[1] = bVar2 | 4;
                    /* try { // try from 019213cc to 019213d7 has its CatchHandler @ 01921450 */
      pthread_cond_wait((pthread_cond_t *)&DAT_01a6b3f0,(pthread_mutex_t *)&DAT_01a6b3c8);
    }
    if (bVar2 == 1) {
      uVar5 = 0;
    }
    else {
      if ((bVar1 >> 1 & 1) == 0) {
                    /* try { // try from 019213f0 to 019213f7 has its CatchHandler @ 0192144c */
        lVar4 = syscall(0xb2);
        unaff_w20 = (int)lVar4;
      }
      uVar5 = 1;
      *(int *)(param_1 + 4) = unaff_w20;
      param_1[1] = '\x02';
    }
    FUN_01921568(&local_38);
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


// ==== 01921464  FUN_01921464  size=136

void FUN_01921464(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  char *local_28;
  
  *param_1 = 1;
  local_28 = "__cxa_guard_release";
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_01a6b3c8);
  if (iVar2 == 0) {
    bVar1 = *(byte *)((long)param_1 + 1);
    *(undefined1 *)((long)param_1 + 1) = 1;
    FUN_01921568(&local_28);
    if (((bVar1 >> 2 & 1) == 0) ||
       (iVar2 = pthread_cond_broadcast((pthread_cond_t *)&DAT_01a6b3f0), iVar2 == 0)) {
      return;
    }
    pcVar3 = "%s failed to broadcast";
  }
  else {
    pcVar3 = "%s failed to acquire mutex";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0192159c(pcVar3,"__cxa_guard_release");
}


// ==== 0192159c  FUN_0192159c  size=252

void FUN_0192159c(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FILE *__s;
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined1 **ppuStack_a8;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  char *local_88;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  
  __s = (FILE *)(PTR___sF_019aa1d0 + 0x130);
  local_e8 = param_2;
  uStack_e0 = param_3;
  local_d8 = param_4;
  uStack_d0 = param_5;
  local_c8 = param_6;
  uStack_c0 = param_7;
  local_b8 = param_8;
  fwrite("libc++abi: ",0xb,1,__s);
  uStack_68 = 0xffffff80ffffffc8;
  local_80 = (undefined1 *)register0x00000008;
  ppuStack_78 = &local_b0;
  puStack_70 = auStack_f0;
  vfprintf(__s,param_1,&local_80);
  fputc(10,__s);
  uStack_98 = 0xffffff80ffffffc8;
  local_b0 = (undefined1 *)register0x00000008;
  ppuStack_a8 = &local_b0;
  puStack_a0 = auStack_f0;
  vasprintf(&local_88,param_1,&local_b0);
  android_set_abort_message(local_88);
  openlog("libc++abi",0,0);
  syslog(2,"%s",local_88);
  closelog();
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 01921698  FUN_01921698  size=16

undefined8 FUN_01921698(void)

{
  return *(undefined8 *)PTR_PTR_019aa420;
}


// ==== 019216a8  FUN_019216a8  size=56

void FUN_019216a8(void)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
                    /* try { // try from 019216ac to 019216d3 has its CatchHandler @ 019216e0 */
  plVar1 = (long *)FUN_01921334();
  if (((plVar1 != (long *)0x0) && (lVar3 = *plVar1, lVar3 != 0)) &&
     (uVar2 = FUN_01920e58(lVar3 + 0x60), (uVar2 & 1) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_019216f4(*(undefined8 *)(lVar3 + 0x28));
  }
                    /* WARNING: Subroutine does not return */
  FUN_019216f4(*(undefined8 *)PTR_PTR_019aa428);
}


// ==== 019216e4  FUN_019216e4  size=16

undefined8 FUN_019216e4(void)

{
  return *(undefined8 *)PTR_PTR_019aa428;
}


// ==== 0192171c  FUN_0192171c  size=16

undefined8 FUN_0192171c(void)

{
  return *(undefined8 *)PTR_DAT_019aa430;
}


// ==== 0192172c  FUN_0192172c  size=280

void FUN_0192172c(void)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_438;
  undefined1 auStack_42c [1024];
  int local_2c;
  long *local_28;
  
  plVar2 = (long *)FUN_01921334();
  if ((plVar2 == (long *)0x0) || (lVar7 = *plVar2, lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0192159c("terminating");
  }
  uVar3 = FUN_01920e58(lVar7 + 0x60);
  if ((uVar3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0192159c("terminating with %s foreign exception",PTR_s_uncaught_019b1ce0);
  }
  lVar4 = FUN_00efcdc0(lVar7 + 0x60);
  if (lVar4 == 0x434c4e47432b2b01) {
    local_28 = *(long **)(lVar7 + 8);
  }
  else {
    local_28 = (long *)(lVar7 + 0x80);
  }
  lVar7 = *(long *)(lVar7 + 0x10);
  local_438 = 0x400;
  uVar5 = FUN_01914bf4(*(undefined8 *)(lVar7 + 8),auStack_42c,&local_438,&local_2c);
  if (local_2c != 0) {
    uVar5 = *(undefined8 *)(lVar7 + 8);
  }
  uVar3 = (**(code **)(*(long *)PTR_PTR_01997b88 + 0x20))(PTR_PTR_01997b88,lVar7,&local_28);
  puVar1 = PTR_s_uncaught_019b1ce0;
  if ((uVar3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0192159c("terminating with %s exception of type %s",PTR_s_uncaught_019b1ce0,uVar5);
  }
  uVar6 = (**(code **)(*local_28 + 0x10))();
                    /* WARNING: Subroutine does not return */
  FUN_0192159c("terminating with %s exception of type %s: %s",puVar1,uVar5,uVar6);
}


// ==== 01921844  FUN_01921844  size=24

void FUN_01921844(void)

{
  PTR_s_uncaught_019b1ce0 = s_unexpected_003a87c1;
                    /* WARNING: Subroutine does not return */
  FUN_019216a8();
}


// ==== 0192185c  FUN_0192185c  size=1268

undefined4 FUN_0192185c(int param_1,uint param_2,ulong param_3,long param_4,long param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong extraout_x8;
  ulong uVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint local_cc;
  byte *local_c0;
  ulong local_b0;
  byte *pbStack_a8;
  undefined1 *local_a0;
  long lStack_98;
  long local_90;
  undefined4 local_88;
  long local_78;
  byte *local_70;
  byte *local_68;
  
  if (param_1 != 1) {
    return 3;
  }
  if (param_4 == 0) {
    return 3;
  }
  if (param_5 == 0) {
    return 3;
  }
  param_3 = param_3 & 0xffffffffffffff00;
  if ((param_2 == 6) && (param_3 == 0x434c4e47432b2b00)) {
    local_b0 = (ulong)*(int *)(param_4 + -0x24);
    pbStack_a8 = *(byte **)(param_4 + -0x20);
    lStack_98 = *(long *)(param_4 + -0x10);
    local_a0 = *(undefined1 **)(param_4 + -0x18);
    local_90 = *(long *)(param_4 + -8);
    goto LAB_019218e0;
  }
  local_90 = 0;
  pbStack_a8 = (byte *)0x0;
  local_b0 = 0;
  lStack_98 = 0;
  local_a0 = (undefined1 *)0x0;
  local_88 = 3;
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 1 & 1) == 0) {
      return 3;
    }
    if ((~param_2 & 0xc) == 0) {
      local_88 = 2;
      goto LAB_019218e0;
    }
  }
  else if ((param_2 & 0xe) != 0) {
    return 3;
  }
  puVar6 = (undefined1 *)FUN_01923bd0(param_5);
  if (puVar6 == (undefined1 *)0x0) {
    return 8;
  }
  local_cc = (uint)((param_2 & 1) == 0);
  local_a0 = puVar6;
  lVar7 = FUN_01923c3c(param_5);
  uVar8 = FUN_01923bf8(param_5);
  local_68 = puVar6 + 1;
  uVar9 = FUN_01921dbc(&local_68,*puVar6);
  uVar18 = uVar8;
  if (uVar9 != 0) {
    uVar18 = uVar9;
  }
  pbVar19 = local_68 + 1;
  bVar1 = *local_68;
  if (bVar1 == 0xff) {
    local_c0 = (byte *)0x0;
  }
  else {
    uVar9 = 0;
    uVar16 = 0;
    pbVar20 = pbVar19;
    do {
      pbVar19 = pbVar20 + 1;
      bVar2 = *pbVar20;
      uVar17 = uVar9 & 0x3f;
      uVar9 = uVar9 + 7;
      uVar16 = ((ulong)bVar2 & 0x7f) << uVar17 | uVar16;
      pbVar20 = pbVar19;
    } while ((char)bVar2 < '\0');
    local_c0 = pbVar19 + uVar16;
  }
  uVar9 = 0;
  uVar16 = 0;
  uVar8 = lVar7 + ~uVar8;
  bVar2 = *pbVar19;
  pbVar19 = pbVar19 + 1;
  do {
    pbVar20 = pbVar19 + 1;
    bVar3 = *pbVar19;
    uVar17 = uVar9 & 0x3f;
    uVar9 = uVar9 + 7;
    uVar16 = ((ulong)bVar3 & 0x7f) << uVar17 | uVar16;
    pbVar19 = pbVar20;
  } while ((char)bVar3 < '\0');
  local_70 = pbVar20;
  local_68 = pbVar20;
  do {
    if (pbVar20 + (uVar16 & 0xffffffff) <= local_70) break;
    uVar10 = FUN_01921dbc(&local_70,bVar2);
    lVar11 = FUN_01921dbc(&local_70,bVar2);
    lVar7 = FUN_01921dbc(&local_70,bVar2);
    uVar9 = 0;
    uVar17 = 0;
    pbVar19 = local_70;
    do {
      local_70 = pbVar19 + 1;
      bVar3 = *pbVar19;
      uVar4 = uVar9 & 0x3f;
      uVar9 = uVar9 + 7;
      uVar17 = ((ulong)bVar3 & 0x7f) << uVar4 | uVar17;
      pbVar19 = local_70;
    } while ((char)bVar3 < '\0');
    if ((uVar10 <= uVar8) && (uVar8 < lVar11 + uVar10)) goto LAB_01921aa4;
  } while (uVar10 <= uVar8);
  lVar7 = FUN_01921d94(param_3 == 0x434c4e47432b2b00,param_4);
  uVar17 = extraout_x8;
LAB_01921aa4:
  if (lVar7 == 0) {
    return 8;
  }
  lVar7 = lVar7 + uVar18;
  lStack_98 = lVar7;
  if (uVar17 != 0) {
    local_cc = 0;
    pbVar20 = pbVar20 + uVar17 + (uVar16 & 0xffffffff) + -1;
    lVar11 = param_4 + 0x20;
    do {
      uVar18 = 0;
      uVar8 = 0;
      pbVar19 = pbVar20;
      do {
        pbVar21 = pbVar19 + 1;
        bVar2 = *pbVar19;
        uVar9 = uVar18 & 0x3f;
        uVar18 = uVar18 + 7;
        uVar8 = ((ulong)bVar2 & 0x7f) << uVar9 | uVar8;
        pbVar19 = pbVar21;
      } while ((char)bVar2 < '\0');
      uVar9 = -1L << (uVar18 & 0x3f);
      if ((uVar18 < 0x40 & bVar2 >> 6) == 0) {
        uVar9 = 0;
      }
      uVar8 = uVar8 | uVar9;
      lVar13 = lVar11;
      if ((long)uVar8 < 1) {
        uVar5 = uVar8 == 0 | local_cc;
        if (((param_2 >> 3 & 1) == 0) && (uVar8 != 0)) {
          if (param_3 == 0x434c4e47432b2b00) {
            lVar14 = FUN_00efcdc0(param_4);
            if (lVar14 == 0x434c4e47432b2b01) {
              lVar13 = *(long *)(param_4 + -0x58);
            }
            if ((lVar13 == 0) || (*(long *)(param_4 + -0x50) == 0)) goto LAB_01921d40;
            uVar18 = FUN_01921edc(uVar8,local_c0,bVar1,*(long *)(param_4 + -0x50),lVar13,param_4);
            goto joined_r0x01921c10;
          }
          goto LAB_01921cbc;
        }
      }
      else {
        plVar12 = (long *)FUN_01921fa4(uVar8,local_c0,bVar1,param_3 == 0x434c4e47432b2b00,param_4);
        if (plVar12 == (long *)0x0) {
LAB_01921cbc:
          local_b0 = uVar8;
          pbStack_a8 = pbVar20;
          lVar15 = FUN_00efcdc0(param_4);
          uVar9 = local_b0;
          pbVar19 = pbStack_a8;
          lVar14 = lVar11;
          if (lVar15 == 0x434c4e47432b2b01) {
            lVar13 = *(long *)(param_4 + -0x58);
            lVar14 = lVar13;
          }
          goto LAB_01921d10;
        }
        uVar5 = local_cc;
        if (param_3 == 0x434c4e47432b2b00) {
          lVar13 = FUN_00efcdc0(param_4);
          local_78 = lVar11;
          if (lVar13 == 0x434c4e47432b2b01) {
            local_78 = *(long *)(param_4 + -0x58);
          }
          if ((local_78 == 0) || (*(long *)(param_4 + -0x50) == 0)) {
LAB_01921d40:
            FUN_01920ec0(param_4);
                    /* WARNING: Subroutine does not return */
            FUN_019216f4(*(undefined8 *)(param_4 + -0x38));
          }
          uVar18 = (**(code **)(*plVar12 + 0x20))(plVar12,*(long *)(param_4 + -0x50),&local_78);
          lVar13 = local_78;
joined_r0x01921c10:
          uVar5 = local_cc;
          uVar9 = uVar8;
          pbVar19 = pbVar20;
          lVar14 = lVar13;
          if ((uVar18 & 1) != 0) goto LAB_01921d10;
        }
      }
      local_cc = uVar5;
      uVar18 = 0;
      uVar8 = 0;
      pbVar19 = pbVar21;
      do {
        bVar2 = *pbVar19;
        uVar9 = uVar18 & 0x3f;
        uVar18 = uVar18 + 7;
        uVar8 = ((ulong)bVar2 & 0x7f) << uVar9 | uVar8;
        pbVar19 = pbVar19 + 1;
      } while ((char)bVar2 < '\0');
      uVar9 = -1L << (uVar18 & 0x3f);
      if ((uVar18 < 0x40 & bVar2 >> 6) == 0) {
        uVar9 = 0;
      }
      if ((uVar8 | uVar9) == 0) goto LAB_01921c84;
      pbVar20 = pbVar21 + (uVar8 | uVar9);
    } while( true );
  }
LAB_01921c90:
  if (local_cc == 0) {
    return 8;
  }
  uVar8 = 0;
  pbVar20 = (byte *)0x0;
  lVar13 = 0;
  uVar9 = local_b0;
  pbVar19 = pbStack_a8;
  lVar14 = local_90;
LAB_01921d10:
  local_90 = lVar14;
  pbStack_a8 = pbVar19;
  local_b0 = uVar9;
  local_88 = 6;
  if ((param_2 & 1) != 0) {
    if (param_3 != 0x434c4e47432b2b00) {
      return 6;
    }
    *(int *)(param_4 + -0x24) = (int)uVar8;
    *(byte **)(param_4 + -0x20) = pbVar20;
    *(undefined1 **)(param_4 + -0x18) = puVar6;
    *(long *)(param_4 + -0x10) = lVar7;
    *(long *)(param_4 + -8) = lVar13;
    return 6;
  }
LAB_019218e0:
  FUN_01921d50(param_4,param_5,&local_b0);
  return 7;
LAB_01921c84:
  local_cc = local_cc & (param_2 & 2) >> 1;
  goto LAB_01921c90;
}


// ==== 01921d50  FUN_01921d50  size=68

void FUN_01921d50(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  thunk_FUN_01923de4(param_2,0,param_1);
  thunk_FUN_01923de4(param_2,1,*param_3);
  FUN_01923c58(param_2,param_3[3]);
  return;
}


// ==== 01921d94  FUN_01921d94  size=40

void FUN_01921d94(ulong param_1,long param_2)

{
  FUN_01920ec0(param_2);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_019216f4(*(undefined8 *)(param_2 + -0x38));
  }
                    /* WARNING: Subroutine does not return */
  FUN_019216a8();
}


// ==== 01921dbc  FUN_01921dbc  size=288

ulong * FUN_01921dbc(undefined8 *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  ulong *puVar3;
  ulong uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  if ((param_2 & 0xff) == 0xff) {
    return (ulong *)0x0;
  }
  if (0xc < (param_2 & 0xf)) {
switchD_01921df0_caseD_5:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar7 = (uint *)*param_1;
  switch(param_2 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    puVar5 = puVar7 + 2;
    puVar3 = *(ulong **)puVar7;
    break;
  case 1:
    uVar8 = 0;
    puVar3 = (ulong *)0x0;
    puVar6 = puVar7;
    do {
      puVar5 = (uint *)((long)puVar6 + 1);
      uVar2 = *puVar6;
      uVar4 = uVar8 & 0x3f;
      uVar8 = uVar8 + 7;
      puVar3 = (ulong *)(((ulong)(byte)uVar2 & 0x7f) << uVar4 | (ulong)puVar3);
      puVar6 = puVar5;
    } while ((char)(byte)uVar2 < '\0');
    break;
  case 2:
    puVar5 = (uint *)((long)puVar7 + 2);
    puVar3 = (ulong *)(ulong)(ushort)*puVar7;
    break;
  case 3:
    puVar5 = puVar7 + 1;
    puVar3 = (ulong *)(ulong)*puVar7;
    break;
  default:
    goto switchD_01921df0_caseD_5;
  case 9:
    uVar8 = 0;
    uVar4 = 0;
    puVar6 = puVar7;
    do {
      puVar5 = (uint *)((long)puVar6 + 1);
      bVar1 = (byte)*puVar6;
      uVar9 = uVar8 & 0x3f;
      uVar8 = uVar8 + 7;
      uVar4 = ((ulong)bVar1 & 0x7f) << uVar9 | uVar4;
      puVar6 = puVar5;
    } while ((char)bVar1 < '\0');
    uVar9 = -1L << (uVar8 & 0x3f);
    if ((uVar8 < 0x40 & bVar1 >> 6) == 0) {
      uVar9 = 0;
    }
    puVar3 = (ulong *)(uVar4 | uVar9);
    break;
  case 10:
    puVar5 = (uint *)((long)puVar7 + 2);
    puVar3 = (ulong *)(long)(short)*puVar7;
    break;
  case 0xb:
    puVar5 = puVar7 + 1;
    puVar3 = (ulong *)(long)(int)*puVar7;
  }
  uVar2 = (param_2 & 0xff) >> 4 & 7;
  if (uVar2 != 0) {
    if (uVar2 != 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (puVar3 == (ulong *)0x0) goto LAB_01921ec4;
    puVar3 = (ulong *)((long)puVar3 + (long)puVar7);
  }
  if ((puVar3 != (ulong *)0x0) && ((param_2 >> 7 & 1) != 0)) {
    puVar3 = (ulong *)*puVar3;
  }
LAB_01921ec4:
  *param_1 = puVar5;
  return puVar3;
}


// ==== 01921edc  FUN_01921edc  size=200

bool FUN_01921edc(ulong param_1,long param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 local_48;
  
  if (param_2 == 0) {
    FUN_01920ec0(param_6);
                    /* WARNING: Subroutine does not return */
    FUN_019216a8();
  }
  uVar2 = 0;
  uVar3 = 0;
  param_1 = ~param_1;
  do {
    uVar3 = ((ulong)*(byte *)(param_2 + param_1) & 0x7f) << (uVar2 & 0x3f) | uVar3;
    if ((char)*(byte *)(param_2 + param_1) < '\0') {
      uVar2 = uVar2 + 7;
    }
    else {
      if (uVar3 == 0) {
LAB_01921f78:
        return uVar3 == 0;
      }
      plVar1 = (long *)FUN_01921fa4(uVar3,param_2,param_3,1,param_6);
      local_48 = param_5;
      uVar2 = (**(code **)(*plVar1 + 0x20))(plVar1,param_4,&local_48);
      if ((uVar2 & 1) != 0) goto LAB_01921f78;
      uVar2 = 0;
      uVar3 = 0;
    }
    param_1 = param_1 + 1;
  } while( true );
}


// ==== 01921fa4  FUN_01921fa4  size=88

undefined8 FUN_01921fa4(long param_1,long param_2,uint param_3,uint param_4,undefined8 param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  long local_8;
  
  if (param_2 != 0) {
    uVar1 = param_3 & 0xf;
    if ((uVar1 < 0xd) && ((0x1c1dU >> (ulong)uVar1 & 1) != 0)) {
      local_8 = param_2 + *(long *)(&DAT_004f0f58 + (ulong)uVar1 * 8) * param_1;
      uVar3 = FUN_01921dbc(&local_8,param_3);
      return uVar3;
    }
  }
  auVar8 = FUN_01921d94(param_4 & 1,param_5);
  if (PTR___cxa_thread_atexit_impl_019aa438 != (undefined *)0x0) {
    uVar3 = __cxa_thread_atexit_impl(auVar8._0_8_,auVar8._8_8_);
    return uVar3;
  }
  if (((DAT_01a6b430 & 1) == 0) && (iVar2 = FUN_0192134c(&DAT_01a6b430), iVar2 != 0)) {
    FUN_01922100();
    __cxa_atexit(FUN_01922130,&DAT_01a6b428,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a6b430);
  }
  pbVar4 = (byte *)FUN_0192a04c(&DAT_019b1ce8);
  if ((*pbVar4 & 1) == 0) {
    iVar2 = pthread_setspecific(DAT_01a6b438,&DAT_01a6b438);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    puVar5 = (undefined1 *)FUN_0192a04c(&DAT_019b1ce8);
    *puVar5 = 1;
  }
  pauVar6 = (undefined1 (*) [16])malloc(0x18);
  if (pauVar6 == (undefined1 (*) [16])0x0) {
    return 0xffffffff;
  }
  *pauVar6 = auVar8;
  puVar7 = (undefined8 *)FUN_0192a04c(&DAT_019b1d08);
  uVar3 = *puVar7;
  *puVar7 = pauVar6;
  *(undefined8 *)pauVar6[1] = uVar3;
  return 0;
}


// ==== 01921ffc  FUN_01921ffc  size=256

undefined8 FUN_01921ffc(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  if (PTR___cxa_thread_atexit_impl_019aa438 != (undefined *)0x0) {
                    /* try { // try from 01922018 to 01922023 has its CatchHandler @ 019220fc */
    uVar2 = __cxa_thread_atexit_impl(param_1,param_2);
    return uVar2;
  }
  if (((DAT_01a6b430 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a6b430), iVar1 != 0)) {
                    /* try { // try from 019220cc to 019220cf has its CatchHandler @ 019220fc */
    FUN_01922100();
    __cxa_atexit(FUN_01922130,&DAT_01a6b428,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a6b430);
  }
  pbVar3 = (byte *)FUN_0192a04c(&DAT_019b1ce8);
  if ((*pbVar3 & 1) == 0) {
                    /* try { // try from 01922058 to 0192205b has its CatchHandler @ 019220fc */
    iVar1 = pthread_setspecific(DAT_01a6b438,&DAT_01a6b438);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    puVar4 = (undefined1 *)FUN_0192a04c(&DAT_019b1ce8);
    *puVar4 = 1;
  }
  puVar5 = (undefined8 *)malloc(0x18);
  if (puVar5 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  *puVar5 = param_1;
  puVar5[1] = param_2;
  puVar6 = (undefined8 *)FUN_0192a04c(&DAT_019b1d08);
  uVar2 = *puVar6;
  *puVar6 = puVar5;
  puVar5[2] = uVar2;
  return 0;
}


// ==== 01922130  FUN_01922130  size=16

void FUN_01922130(void)

{
                    /* try { // try from 01922134 to 01922137 has its CatchHandler @ 01922140 */
  FUN_01922144();
  return;
}


// ==== 01922144  FUN_01922144  size=116

void FUN_01922144(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)FUN_0192a04c(&DAT_019b1d08);
  puVar1 = (undefined8 *)*puVar1;
  while (puVar1 != (undefined8 *)0x0) {
    uVar4 = puVar1[2];
    puVar2 = (undefined8 *)FUN_0192a04c(&DAT_019b1d08);
    *puVar2 = uVar4;
    (*(code *)*puVar1)(puVar1[1]);
    free(puVar1);
    puVar1 = (undefined8 *)*puVar2;
  }
  puVar3 = (undefined1 *)FUN_0192a04c(&DAT_019b1ce8);
  *puVar3 = 0;
  return;
}


// ==== 019221c8  FUN_019221c8  size=64

void FUN_019221c8(size_t param_1)

{
  void *local_18;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  local_18 = (void *)0x0;
  posix_memalign(&local_18,0x10,param_1);
  if (local_18 == (void *)0x0) {
    FUN_01922208(param_1);
  }
  return;
}


// ==== 01922208  FUN_01922208  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_01922208(long param_1)

{
  ulong uVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_01a6b43c);
  if (DAT_01a6b468 == (ushort *)0x0) {
    DAT_01a6b468 = &DAT_01a6b470;
    _DAT_01a6b470 = 0x800080;
  }
  if (DAT_01a6b468 != &DAT_01a6b670) {
    uVar1 = (param_1 + 3U >> 2) + 1;
    puVar3 = DAT_01a6b468;
    puVar5 = (ushort *)0x0;
    do {
      puVar4 = puVar3;
      uVar2 = puVar4[1];
      if (uVar1 < uVar2) {
        uVar2 = uVar2 - (ushort)uVar1;
        puVar3 = puVar4 + (ulong)uVar2 * 2;
        puVar4[1] = uVar2;
        puVar5 = puVar3 + 2;
        *puVar3 = 0;
        puVar3[1] = (ushort)uVar1;
        goto LAB_019222cc;
      }
      if (uVar1 == uVar2) {
        if (puVar5 == (ushort *)0x0) {
          DAT_01a6b468 = &DAT_01a6b470 + (ulong)*puVar4 * 2;
        }
        else {
          *puVar5 = *puVar4;
        }
        puVar5 = puVar4 + 2;
        *puVar4 = 0;
        goto LAB_019222cc;
      }
      puVar3 = &DAT_01a6b470 + (ulong)*puVar4 * 2;
      puVar5 = puVar4;
    } while ((ulong)*puVar4 != 0x80);
  }
  puVar5 = (ushort *)0x0;
LAB_019222cc:
                    /* try { // try from 019222cc to 019222d7 has its CatchHandler @ 019222e4 */
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_01a6b43c);
  return puVar5;
}


// ==== 019237f8  FUN_019237f8  size=20

void FUN_019237f8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019aa480 + 0x10);
  return;
}


// ==== 01923838  FUN_01923838  size=96

undefined8 FUN_01923838(code *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_4a0 [528];
  undefined1 auStack_290 [624];
  
  FUN_01923c64(auStack_4a0);
  FUN_01923cfc(auStack_290,auStack_4a0);
  do {
    iVar1 = FUN_01923ea8(auStack_290);
    if (iVar1 < 1) {
      return 5;
    }
    uVar2 = (*param_1)(auStack_290,param_2);
  } while ((int)uVar2 == 0);
  return uVar2;
}


// ==== 0192945c  FUN_0192945c  size=180

undefined1  [16] FUN_0192945c(uint param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar1 = param_1 & 0x7fffffff;
  if (uVar1 - 0x800000 >> 0x18 < 0x7f) {
    lVar5 = 0;
    uVar6 = (ulong)uVar1 * 0x2000000 + 0x3f80000000000000;
  }
  else if (uVar1 >> 0x17 < 0xff) {
    if (uVar1 == 0) {
      lVar5 = 0;
      uVar6 = 0;
    }
    else {
      uVar7 = (ulong)((int)LZCOUNT(uVar1) + 0x51);
      uVar6 = 0;
      if (uVar7 != 0) {
        uVar6 = (ulong)(uVar1 >> (-uVar7 & 0x3f));
      }
      bVar4 = (long)(uVar7 - 0x40) < 0;
      uVar2 = (ulong)uVar1 << (uVar7 & 0x3f);
      if (bVar4) {
        uVar2 = uVar6;
      }
      lVar5 = 0;
      if (bVar4) {
        lVar5 = (ulong)uVar1 << (uVar7 & 0x3f);
      }
      uVar6 = uVar2 ^ 0x1000000000000 | (ulong)(0x3f89 - (int)LZCOUNT(uVar1)) << 0x30;
    }
  }
  else {
    lVar5 = 0;
    uVar6 = (ulong)param_1 << 0x19 | 0x7fff000000000000;
  }
  auVar3._8_8_ = uVar6 | (ulong)(param_1 & 0x80000000) << 0x20;
  auVar3._0_8_ = lVar5;
  return auVar3;
}


// ==== 01929510  FUN_01929510  size=116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_01929510(uint param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  ulong uVar7;
  
  if (param_1 != 0) {
    uVar1 = -param_1;
    if (-1 < (int)param_1) {
      uVar1 = param_1;
    }
    uVar7 = (ulong)((int)LZCOUNT(uVar1) + 0x51);
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = (ulong)(uVar1 >> (-uVar7 & 0x3f));
    }
    bVar6 = (long)(uVar7 - 0x40) < 0;
    uVar3 = (ulong)uVar1 << (uVar7 & 0x3f);
    if (bVar6) {
      uVar3 = uVar2;
    }
    lVar4 = 0;
    if (bVar6) {
      lVar4 = (ulong)uVar1 << (uVar7 & 0x3f);
    }
    auVar5._8_8_ = (uVar3 ^ 0x1000000000000) + ((ulong)(0x401e - (int)LZCOUNT(uVar1)) << 0x30) |
                   (ulong)(param_1 & 0x80000000) << 0x20;
    auVar5._0_8_ = lVar4;
    return auVar5;
  }
  return _DAT_0040f210;
}


// ==== 01929584  FUN_01929584  size=104

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_01929584(uint param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  ulong uVar6;
  
  if (param_1 != 0) {
    uVar6 = (ulong)((int)LZCOUNT(param_1) + 0x51);
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = (ulong)(param_1 >> (-uVar6 & 0x3f));
    }
    bVar5 = (long)(uVar6 - 0x40) < 0;
    uVar2 = (ulong)param_1 << (uVar6 & 0x3f);
    if (bVar5) {
      uVar2 = uVar1;
    }
    lVar3 = 0;
    if (bVar5) {
      lVar3 = (ulong)param_1 << (uVar6 & 0x3f);
    }
    auVar4._8_8_ = (uVar2 ^ 0x1000000000000) + ((ulong)(0x401e - (int)LZCOUNT(param_1)) << 0x30);
    auVar4._0_8_ = lVar3;
    return auVar4;
  }
  return _DAT_0040f210;
}


// ==== 019295ec  FUN_019295ec  size=1172

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_019295ec(undefined1 param_1 [16],undefined1 param_2 [16])

{
  int iVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  undefined1 auVar33 [16];
  
  uVar29 = param_2._8_8_;
  uVar7 = param_2._0_8_;
  uVar21 = param_1._8_8_;
  uVar14 = param_1._0_8_;
  uVar15 = param_1._14_2_ & 0x7fff;
  uVar5 = uVar29 & 0xffffffffffff;
  uVar20 = uVar21 & 0xffffffffffff;
  uVar24 = uVar14 >> 0x20;
  uVar17 = param_2._14_2_ & 0x7fff;
  uVar19 = uVar7 >> 0x11;
  uVar22 = uVar29 >> 0x11 & 0x7fffffff;
  uVar11 = (uVar29 ^ uVar21) & 0x8000000000000000;
  uVar28 = uVar7 >> 0x31 | uVar5 << 0xf;
  uVar4 = uVar21 >> 0x20 & 0xffff;
  uVar12 = uVar11;
  if ((uVar15 - 1 < 0x7ffe) && (uVar17 - 1 < 0x7ffe)) {
    iVar3 = 0;
  }
  else {
    uVar32 = uVar21 & 0x7fffffffffffffff;
    bVar2 = uVar14 == 0;
    if (uVar32 != 0x7fff000000000000) {
      bVar2 = uVar32 < 0x7fff000000000000;
    }
    if (!bVar2) {
      uVar8 = uVar14;
      uVar12 = uVar21 | 0x800000000000;
      goto LAB_01929968;
    }
    uVar21 = uVar29 & 0x7fffffffffffffff;
    bVar2 = uVar7 == 0;
    if (uVar21 != 0x7fff000000000000) {
      bVar2 = uVar21 < 0x7fff000000000000;
    }
    if (!bVar2) {
      uVar8 = uVar7;
      uVar12 = uVar29 | 0x800000000000;
      goto LAB_01929968;
    }
    uVar8 = _DAT_00411d20;
    if (uVar14 == 0 && uVar32 == 0x7fff000000000000) {
      uVar12 = _UNK_00411d28;
      if (uVar7 != 0 || (param_2 & (undefined1  [16])0x7fffffffffffffff) != (undefined1  [16])0x0) {
        uVar8 = 0;
        uVar12 = uVar11 | 0x7fff000000000000;
      }
      goto LAB_01929968;
    }
    if (uVar7 == 0 && uVar21 == 0x7fff000000000000) {
      uVar12 = _UNK_00411d28;
      if (uVar14 != 0 || (param_1 & (undefined1  [16])0x7fffffffffffffff) != (undefined1  [16])0x0)
      {
        uVar8 = 0;
        uVar12 = uVar11 | 0x7fff000000000000;
      }
      goto LAB_01929968;
    }
    if (uVar14 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
      uVar8 = 0;
      goto LAB_01929968;
    }
    if (uVar7 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
      uVar8 = 0;
      goto LAB_01929968;
    }
    if (uVar32 >> 0x30 == 0) {
      bVar2 = (param_1 & (undefined1  [16])0xffffffffffff) == (undefined1  [16])0x0;
      uVar24 = uVar14;
      if (!bVar2) {
        uVar24 = uVar20;
      }
      iVar3 = (int)LZCOUNT(uVar24) + (uint)bVar2 * 0x40;
      uVar4 = (ulong)(iVar3 - 0xf);
      iVar3 = 0x10 - iVar3;
      uVar29 = uVar14 << (uVar4 & 0x3f);
      uVar32 = uVar20 << (uVar4 & 0x3f);
      uVar24 = 0;
      if (uVar4 != 0) {
        uVar24 = uVar14 >> (-uVar4 & 0x3f);
      }
      uVar20 = uVar14 << (uVar4 & 0x3f);
      uVar14 = 0;
      if ((long)(uVar4 - 0x40) < 0) {
        uVar20 = uVar24 | uVar32;
        uVar14 = uVar29;
      }
      uVar24 = uVar14 >> 0x20;
      uVar4 = uVar20 >> 0x20;
    }
    else {
      iVar3 = 0;
    }
    if (uVar21 >> 0x30 == 0) {
      bVar2 = (param_2 & (undefined1  [16])0xffffffffffff) == (undefined1  [16])0x0;
      uVar19 = uVar7;
      if (!bVar2) {
        uVar19 = uVar5;
      }
      iVar1 = (int)LZCOUNT(uVar19) + (uint)bVar2 * 0x40;
      uVar22 = (ulong)(iVar1 - 0xf);
      iVar3 = (iVar3 - iVar1) + 0x10;
      uVar19 = 0;
      if (uVar22 != 0) {
        uVar19 = uVar7 >> (-uVar22 & 0x3f);
      }
      uVar21 = uVar7 << (uVar22 & 0x3f);
      uVar28 = uVar7 << (uVar22 & 0x3f);
      uVar7 = 0;
      if ((long)(uVar22 - 0x40) < 0) {
        uVar28 = uVar19 | uVar5 << (uVar22 & 0x3f);
        uVar7 = uVar21;
      }
      uVar19 = uVar7 >> 0x11;
      uVar22 = uVar28 >> 0x11;
      uVar28 = uVar7 >> 0x31 | uVar28 << 0xf;
    }
  }
  uVar8 = (ulong)(uint)((int)uVar7 << 0xf);
  uVar10 = (uVar19 & 0xffffffff) * (uVar20 & 0xffffffff);
  uVar31 = (uVar28 & 0xffffffff) * uVar24;
  uVar32 = (uVar19 & 0xffffffff) * uVar24;
  uVar27 = (uVar19 & 0xffffffff) * (uVar14 & 0xffffffff);
  uVar7 = uVar27 + uVar24 * uVar8;
  uVar25 = (uVar28 & 0xffffffff) * (uVar20 & 0xffffffff);
  uVar21 = (uVar20 & 0xffffffff) * uVar8;
  uVar6 = uVar22 & 0x7fffffff | 0x80000000;
  uVar5 = uVar32 + uVar21;
  uVar29 = (uVar28 & 0xffffffff) * (uVar14 & 0xffffffff);
  iVar3 = uVar15 + uVar17 + iVar3;
  uVar16 = uVar6 * (uVar20 & 0xffffffff);
  uVar4 = uVar4 | 0x10000;
  uVar22 = uVar5 + uVar29;
  uVar18 = (uVar28 & 0xffffffff) * uVar4;
  uVar30 = (ulong)CARRY8(uVar32,uVar21) + (ulong)CARRY8(uVar5,uVar29);
  uVar5 = uVar10 + uVar8 * uVar4;
  uVar28 = uVar5 + uVar31;
  uVar13 = (uVar14 & 0xffffffff) * uVar8;
  uVar9 = uVar6 * (uVar14 & 0xffffffff);
  uVar21 = uVar28 + uVar9;
  uVar29 = uVar16 + uVar18;
  uVar20 = uVar7 << 0x20;
  uVar32 = uVar13 + uVar20;
  uVar27 = uVar7 >> 0x20 | (ulong)CARRY8(uVar27,uVar24 * uVar8) << 0x20;
  uVar7 = uVar22 + uVar27;
  uVar14 = uVar21 << 0x20;
  uVar23 = (uVar19 & 0xffffffff) * uVar4;
  uVar27 = (ulong)CARRY8(uVar22,uVar27) + (ulong)CARRY8(uVar7,uVar14);
  uVar19 = (ulong)CARRY8(uVar13,uVar20) + uVar7 + uVar14;
  uVar14 = uVar25 + uVar23;
  uVar7 = uVar14 + uVar6 * uVar24;
  uVar22 = uVar7 + uVar30;
  uVar20 = uVar29 << 0x20;
  uVar13 = uVar22 + uVar20;
  uVar28 = uVar21 >> 0x20 |
           (ulong)CARRY8(uVar10,uVar8 * uVar4) + (ulong)CARRY8(uVar5,uVar31) +
           (ulong)CARRY8(uVar28,uVar9) << 0x20;
  uVar5 = uVar13 + uVar28;
  uVar8 = uVar5 + uVar27;
  uVar20 = (ulong)CARRY8(uVar25,uVar23) + (ulong)CARRY8(uVar14,uVar6 * uVar24) +
           (ulong)CARRY8(uVar7,uVar30) + uVar6 * uVar4 +
           (uVar29 >> 0x20 | (ulong)CARRY8(uVar16,uVar18) << 0x20) + (ulong)CARRY8(uVar22,uVar20) +
           (ulong)CARRY8(uVar13,uVar28) + (ulong)CARRY8(uVar5,uVar27);
  uVar15 = iVar3 - 0x3fff;
  if ((uVar20 >> 0x30 & 1) == 0) {
    uVar20 = uVar8 >> 0x3f | uVar20 * 2;
    uVar8 = uVar19 >> 0x3f | uVar8 * 2;
    uVar19 = uVar32 >> 0x3f | uVar19 * 2;
    uVar32 = uVar32 * 2;
  }
  else {
    uVar15 = iVar3 - 0x3ffe;
  }
  if ((int)uVar15 < 0x7fff) {
    if ((int)uVar15 < 1) {
      uVar15 = 1 - uVar15;
      uVar24 = (ulong)uVar15;
      if (0x7f < uVar15) {
        uVar8 = 0;
        goto LAB_01929968;
      }
      uVar4 = (ulong)uVar15;
      uVar12 = -uVar4;
      lVar26 = 0x80 - uVar4;
      uVar7 = uVar8 << (uVar12 & 0x3f);
      uVar14 = 0;
      if ((long)(0x40 - uVar4) < 0) {
        uVar14 = uVar7;
      }
      uVar22 = uVar8 >> (uVar24 & 0x3f);
      uVar5 = 0;
      if (lVar26 != 0) {
        uVar5 = uVar32 >> (-lVar26 & 0x3fU);
      }
      uVar28 = 0;
      if (lVar26 != 0) {
        uVar28 = uVar8 >> (-lVar26 & 0x3fU);
      }
      bVar2 = (long)(0x40 - uVar4) < 0;
      uVar8 = uVar20 << (uVar12 & 0x3f);
      uVar29 = uVar32 << (uVar12 & 0x3f);
      uVar21 = uVar19 << (uVar12 & 0x3f);
      uVar12 = uVar29;
      if (bVar2) {
        uVar12 = uVar5 | uVar21;
      }
      uVar5 = 0;
      if (bVar2) {
        uVar5 = uVar29;
      }
      if (bVar2) {
        uVar7 = uVar28 | uVar8;
      }
      uVar28 = 0;
      if (uVar4 != 0) {
        uVar28 = uVar21;
      }
      uVar21 = 0;
      if (uVar4 != 0) {
        uVar21 = uVar8;
      }
      bVar2 = (long)(uVar4 - 0x40) < 0;
      uVar29 = 0;
      if (bVar2) {
        uVar29 = uVar19 >> (uVar24 & 0x3f);
      }
      uVar13 = uVar19 >> (uVar4 & 0x3f);
      if (bVar2) {
        uVar13 = uVar32 >> (uVar24 & 0x3f) | uVar28;
      }
      uVar19 = uVar7 | uVar29;
      uVar8 = uVar20 >> (uVar4 & 0x3f);
      if (bVar2) {
        uVar8 = uVar22 | uVar21;
      }
      uVar32 = uVar14 | uVar13 | (ulong)(uVar5 != 0 || uVar12 != 0);
      uVar12 = 0;
      if (bVar2) {
        uVar12 = uVar20 >> (uVar24 & 0x3f);
      }
    }
    else {
      uVar12 = uVar20 & 0xffffffffffff | (ulong)uVar15 << 0x30;
    }
    bVar2 = uVar32 == 0;
    if (uVar19 != 0x8000000000000000) {
      bVar2 = -1 < (long)uVar19;
    }
    uVar12 = uVar12 | uVar11;
    if (bVar2) {
      if (uVar32 != 0 || uVar19 != 0x8000000000000000) goto LAB_01929968;
      bVar2 = CARRY8(uVar8,uVar8 & 1);
      uVar8 = uVar8 + (uVar8 & 1);
    }
    else {
      bVar2 = 0xfffffffffffffffe < uVar8;
      uVar8 = uVar8 + 1;
    }
    uVar12 = uVar12 + bVar2;
  }
  else {
    uVar8 = 0;
    uVar12 = uVar11 | 0x7fff000000000000;
  }
LAB_01929968:
  auVar33._8_8_ = uVar12;
  auVar33._0_8_ = uVar8;
  return auVar33;
}


// ==== 01929a80  FUN_01929a80  size=28

void FUN_01929a80(undefined1 param_1 [16],undefined8 param_2)

{
  FUN_01928730(param_1,param_2);
  return;
}


// ==== 01929a9c  FUN_01929a9c  size=396

undefined1  [16] FUN_01929a9c(undefined1 param_1 [16])

{
  ulong uVar1;
  long lVar2;
  ushort uVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar11;
  undefined1 auVar10 [16];
  
  uVar11 = param_1._8_8_;
  uVar7 = param_1._0_8_;
  uVar5 = uVar11 & 0x7fffffffffffffff;
  if (uVar5 + 0xc3ff000000000000 < uVar5 + 0xbc01000000000000) {
    uVar6 = uVar7 >> 0x3c | uVar11 << 4;
    if ((uVar7 & 0xfffffffffffffff) < 0x800000000000001) {
      uVar5 = uVar6 + 0x4000000000000000;
      if ((uVar7 & 0xfffffffffffffff) == 0x800000000000000) {
        uVar5 = uVar5 + (uVar7 >> 0x3c & 1);
      }
      goto LAB_01929c14;
    }
    uVar5 = 0x4000000000000001;
  }
  else {
    bVar4 = uVar7 == 0;
    if (uVar5 != 0x7fff000000000000) {
      bVar4 = uVar5 < 0x7fff000000000000;
    }
    if (!bVar4) {
      uVar5 = uVar7 >> 0x3c | (uVar11 & 0x7fffffffffff) << 4 | 0x7ff8000000000000;
      goto LAB_01929c14;
    }
    if (0x43feffffffffffff < uVar5) {
      uVar5 = 0x7ff0000000000000;
      goto LAB_01929c14;
    }
    uVar3 = (ushort)(uVar5 >> 0x30);
    if (uVar3 < 0x3b91) {
      uVar5 = 0;
      goto LAB_01929c14;
    }
    uVar9 = (ulong)(0x3c01 - uVar3);
    uVar6 = (ulong)(uVar3 - 0x3b81);
    uVar8 = uVar11 & 0xffffffffffff | 0x1000000000000;
    uVar5 = 0;
    if (uVar6 != 0) {
      uVar5 = uVar7 >> (-uVar6 & 0x3f);
    }
    bVar4 = (long)(uVar6 - 0x40) < 0;
    uVar1 = uVar7 << (uVar6 & 0x3f);
    if (bVar4) {
      uVar1 = uVar5 | uVar8 << (uVar6 & 0x3f);
    }
    lVar2 = 0;
    if (bVar4) {
      lVar2 = uVar7 << (uVar6 & 0x3f);
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar8 << (-uVar9 & 0x3f);
    }
    bVar4 = (long)(uVar9 - 0x40) < 0;
    uVar6 = uVar8 >> (uVar9 & 0x3f);
    if (bVar4) {
      uVar6 = uVar7 >> (uVar9 & 0x3f) | uVar5;
    }
    uVar7 = uVar6 & 0xfffffffffffffff | (ulong)(lVar2 != 0 || uVar1 != 0);
    uVar5 = 0;
    if (bVar4) {
      uVar5 = uVar8 >> (uVar9 & 0x3f);
    }
    uVar5 = uVar6 >> 0x3c | uVar5 << 4;
    if (0x800000000000000 < uVar7) {
      uVar5 = uVar5 + 1;
      goto LAB_01929c14;
    }
    if (uVar7 != 0x800000000000000) goto LAB_01929c14;
    uVar6 = uVar6 >> 0x3c & 1;
  }
  uVar5 = uVar6 + uVar5;
LAB_01929c14:
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar5 | uVar11 & 0x8000000000000000;
  return auVar10;
}


// ==== 0192a31c  _INIT_1081  size=168

void _INIT_1081(void)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  char acStack_84 [92];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar4 = getauxval(0x10);
  if (((uint)uVar4 >> 8 & 1) == 0) {
    DAT_01a6beec = false;
  }
  else {
    iVar3 = __system_property_get("ro.arch",acStack_84);
    uVar2 = (uint)((ulong)uVar4 >> 8);
    if (iVar3 < 1) {
      uVar5 = uVar2 & 1;
    }
    else {
      iVar3 = strncmp(acStack_84,"exynos9810",10);
      uVar5 = 0;
      if (iVar3 != 0) {
        uVar5 = uVar2 & 1;
      }
    }
    DAT_01a6beec = uVar5 != 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0192a550  FUN_0192a550  size=48

long FUN_0192a550(long param_1,long param_2,long *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_01a6beec != '\0') {
    lVar3 = *param_3;
    if (lVar3 == param_1) {
      *param_3 = param_2;
    }
    return lVar3;
  }
  do {
    lVar3 = *param_3;
    if (lVar3 != param_1) {
      return lVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return lVar3;
}


// ==== 0192a580  FUN_0192a580  size=48

long FUN_0192a580(long param_1,long param_2,long *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_01a6beec != '\0') {
    lVar3 = *param_3;
    if (lVar3 == param_1) {
      *param_3 = param_2;
    }
    return lVar3;
  }
  do {
    lVar3 = *param_3;
    if (lVar3 != param_1) {
      return lVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return lVar3;
}


// ==== 0192a5b0  FUN_0192a5b0  size=40

undefined1 FUN_0192a5b0(undefined1 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_01a6beec == '\0') {
    do {
      uVar1 = *param_2;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar3) {
        *param_2 = param_1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    return uVar1;
  }
  uVar1 = *param_2;
  *param_2 = param_1;
  return uVar1;
}


// ==== 0192a5e0  FUN_0192a5e0  size=40

undefined1 FUN_0192a5e0(undefined1 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_01a6beec == '\0') {
    do {
      uVar1 = *param_2;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar3) {
        *param_2 = param_1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    return uVar1;
  }
  LOAcquire();
  uVar1 = *param_2;
  *param_2 = param_1;
  return uVar1;
}


// ==== 0192a640  FUN_0192a640  size=40

undefined4 FUN_0192a640(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (DAT_01a6beec == '\0') {
    do {
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  uVar3 = *param_2;
  *param_2 = param_1;
  return uVar3;
}


// ==== 0192a6a0  FUN_0192a6a0  size=40

undefined8 FUN_0192a6a0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (DAT_01a6beec == '\0') {
    do {
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  uVar3 = *param_2;
  *param_2 = param_1;
  return uVar3;
}


// ==== 0192a954  FUN_0192a954  size=8

void FUN_0192a954(void)

{
  FUN_00c0300c();
  return;
}


// ==== 0192a9cc  FUN_0192a9cc  size=8

void FUN_0192a9cc(long param_1)

{
  *(undefined8 *)(param_1 + 0x760) = 0;
  FUN_01569004();
  return;
}


// ==== 0192a9d4  FUN_0192a9d4  size=8

void FUN_0192a9d4(undefined8 param_1,long param_2)

{
  FUN_015bd008(param_1,*(undefined8 *)(param_2 + 1000));
  return;
}


// ==== 0192a9dc  FUN_0192a9dc  size=8

void FUN_0192a9dc(undefined8 param_1,undefined8 param_2,long param_3)

{
  FUN_016bd008(param_1,param_2,*(undefined8 *)(param_3 + 0xcc8));
  return;
}


// ==== 0192a9e4  FUN_0192a9e4  size=8

void FUN_0192a9e4(void)

{
  FUN_0176100c();
  return;
}


// ==== 0192a9ec  FUN_0192a9ec  size=8

void FUN_0192a9ec(void)

{
  FUN_0176300c();
  return;
}


// ==== 0192aa00  FUN_0192aa00  size=20

void FUN_0192aa00(void)

{
  (*(code *)PTR_019aa4a0)();
  return;
}


