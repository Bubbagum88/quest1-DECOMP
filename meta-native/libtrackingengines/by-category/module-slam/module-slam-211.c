// module-slam part 211 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   014384a0  FUN_014384a0  [none]
//   01439c60  FUN_01439c60  [none]
//   01439dc4  FUN_01439dc4  [none]
//   01439e94  FUN_01439e94  [none]
//   01439fa8  FUN_01439fa8  [none]
//   0143a0bc  FUN_0143a0bc  [none]
//   0143c6c4  FUN_0143c6c4  [none]
//   0143c7b0  FUN_0143c7b0  [none]
//   0143c930  FUN_0143c930  [none]
//   0143cb00  FUN_0143cb00  [none]
//   0143cbc8  FUN_0143cbc8  [none]
//   0143ce00  FUN_0143ce00  [none]
//   0143d0cc  FUN_0143d0cc  [none]
//   0143d5c4  FUN_0143d5c4  [none]
//   0143d790  FUN_0143d790  [none]
//   0143d86c  FUN_0143d86c  [none]
//   0143d9ac  FUN_0143d9ac  [none]
//   0143dae4  FUN_0143dae4  [none]
//   0143dbe0  FUN_0143dbe0  [none]
//   0143e024  FUN_0143e024  [none]
//   0146054c  FUN_0146054c  [none]
//   01460594  FUN_01460594  [none]
//   014605e8  FUN_014605e8  [none]
//   0146063c  FUN_0146063c  [none]
//   01460ab8  FUN_01460ab8  [none]
//   01460ee8  FUN_01460ee8  [none]
//   014611b8  FUN_014611b8  [none]
//   014612bc  FUN_014612bc  [none]
//   01461558  FUN_01461558  [none]
//   01461ca8  FUN_01461ca8  [none]
//   01461f9c  FUN_01461f9c  [none]
//   0146215c  FUN_0146215c  [none]
//   01462500  FUN_01462500  [none]
//   01462934  FUN_01462934  [none]
//   01462cb8  FUN_01462cb8  [none]
//   0146303c  FUN_0146303c  [none]
//   014634ec  FUN_014634ec  [none]
//   014637d4  FUN_014637d4  [none]
//   014639c4  FUN_014639c4  [none]
//   01463eb4  FUN_01463eb4  [none]
//   01464010  FUN_01464010  [none]
//   01464044  FUN_01464044  [none]
//   01464378  FUN_01464378  [none]
//   01464498  FUN_01464498  [none]
//   01464b40  FUN_01464b40  [none]
//   0147e21c  FUN_0147e21c  [none]

// ==== 014384a0  FUN_014384a0  size=5848

void FUN_014384a0(int *param_1,ulong *****param_2,long param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  byte bVar5;
  undefined8 uVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  ulong *****pppppuVar10;
  undefined8 *__ptr;
  void *__dest;
  ulong ****ppppuVar11;
  ulong extraout_x1;
  ulong ****ppppuVar12;
  char cVar13;
  ulong ****ppppuVar14;
  byte bVar15;
  ulong uVar16;
  ulong ****ppppuVar17;
  undefined8 uVar18;
  ulong uVar19;
  char *pcVar20;
  ulong uVar21;
  byte *pbVar22;
  uint uVar23;
  ulong uVar24;
  byte *pbVar25;
  byte *pbVar26;
  int *unaff_x20;
  ulong __n;
  ulong *****pppppuVar27;
  int *piVar28;
  uint *unaff_x24;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulong ****local_e0;
  ulong ****ppppuStack_d8;
  void *local_d0;
  ulong ****local_c8;
  ulong ****local_c0;
  ulong ****ppppuStack_b8;
  void *local_b0;
  ulong ****local_98;
  ulong ****local_90;
  ulong local_88;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pppppuVar27 = (ulong *****)param_2[2];
  if (*(uint *)((long)pppppuVar27 + 100) < *(uint *)(param_2 + 4)) {
    FUN_01439c60(param_2,"recursion limit exceeded");
LAB_01439ad4:
    *(undefined4 *)((long)param_2 + 0x1c) = 0xffffffff;
LAB_01439adc:
                    /* try { // try from 01439adc to 01439aeb has its CatchHandler @ 01439bf8 */
    uVar18 = FUN_01439c60(param_2,"expected json value");
LAB_01439aec:
    *unaff_x24 = 0xffffffff;
    param_1 = unaff_x20;
  }
  else {
    ppppuVar17 = *param_2;
    ppppuVar14 = param_2[1];
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) + 1;
    uVar19 = 0;
    if (ppppuVar14 != ppppuVar17) {
      uVar23 = 0;
      do {
        switch(*(byte *)((long)ppppuVar17 + uVar19)) {
        case 9:
        case 0xd:
        case 0x20:
          break;
        case 10:
          *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + 1;
          break;
        default:
          goto switchD_0143854c_caseD_b;
        }
        uVar23 = uVar23 + 1;
        uVar19 = (ulong)uVar23;
      } while (uVar19 < (ulong)((long)ppppuVar14 - (long)ppppuVar17));
      uVar19 = (ulong)uVar23;
switchD_0143854c_caseD_b:
      if ((ulong)((long)ppppuVar14 - (long)ppppuVar17) < uVar19) {
                    /* try { // try from 014398ac to 014398b7 has its CatchHandler @ 01439c00 */
                    /* WARNING: Subroutine does not return */
        FUN_00eb8714("index out of range");
      }
    }
    ppppuVar11 = (ulong ****)((long)ppppuVar17 + uVar19);
    *param_2 = ppppuVar11;
    unaff_x20 = param_1;
    if (ppppuVar11 == ppppuVar14) goto LAB_01439ad4;
    bVar15 = *(byte *)ppppuVar11;
    unaff_x24 = (uint *)((long)param_2 + 0x1c);
    *unaff_x24 = (int)(char)bVar15;
    if ((int)(char)bVar15 == 0x22) {
      ppppuVar11 = (ulong ****)((long)ppppuVar11 + 1);
      *param_2 = ppppuVar11;
      if (ppppuVar11 == ppppuVar14) {
        iVar9 = -1;
      }
      else {
        iVar9 = (int)(char)*(byte *)ppppuVar11;
      }
      pppppuVar27 = &local_c8;
      *(int *)((long)param_2 + 0x1c) = iVar9;
      local_f8 = 0;
      uStack_f0 = 0;
      local_e8 = 0;
LAB_014387a0:
      uVar19 = 0;
      uVar16 = (long)ppppuVar14 - (long)ppppuVar11;
      if (uVar16 == 0) {
LAB_014387ec:
        ppppuVar11 = (ulong ****)((long)ppppuVar11 + uVar19);
        *param_2 = ppppuVar11;
        if (ppppuVar11 != ppppuVar14) goto LAB_014387fc;
LAB_01438818:
        uVar23 = 0xffffffff;
      }
      else {
        do {
          bVar15 = *(byte *)((long)ppppuVar11 + uVar19);
          if (bVar15 == 10) {
            *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + 1;
          }
          else if ((bVar15 == 0x22) || (bVar15 == 0x5c)) {
            if (uVar16 < uVar19) {
                    /* try { // try from 0143984c to 01439857 has its CatchHandler @ 01439c38 */
                    /* WARNING: Subroutine does not return */
              FUN_00eb8714("index out of range");
            }
            goto LAB_014387ec;
          }
          uVar19 = uVar19 + 1;
        } while (uVar16 != uVar19);
        ppppuVar11 = (ulong ****)((long)ppppuVar11 + uVar16);
        *param_2 = ppppuVar11;
        if (ppppuVar11 == ppppuVar14) goto LAB_01438818;
LAB_014387fc:
        uVar23 = (uint)(char)*(byte *)ppppuVar11;
      }
      *unaff_x24 = uVar23;
                    /* try { // try from 01438820 to 01438b63 has its CatchHandler @ 01439be4 */
      FUN_0143d380(&local_f8);
      uVar6 = local_e8;
      uVar18 = uStack_f0;
      uVar23 = *unaff_x24;
      if ((int)uVar23 < 0x5c) {
        if (uVar23 == 0x22) {
          ppppuVar17 = (ulong ****)((long)*param_2 + 1);
          *param_2 = ppppuVar17;
          if (ppppuVar17 == param_2[1]) {
            uVar23 = 0xffffffff;
          }
          else {
            uVar23 = (uint)*(char *)ppppuVar17;
          }
          *unaff_x24 = uVar23;
          *param_1 = 6;
          uStack_f0 = 0;
          local_e8 = 0;
          *(undefined8 *)(param_1 + 6) = uVar6;
          *(undefined8 *)(param_1 + 4) = uVar18;
          *(undefined8 *)(param_1 + 2) = local_f8;
          local_f8 = 0;
          goto LAB_01439670;
        }
        if (uVar23 == 0xffffffff) goto LAB_0143995c;
        if (uVar23 == 0) goto LAB_0143994c;
      }
      else if (uVar23 == 0x5c) {
        ppppuVar14 = *param_2;
        ppppuVar17 = (ulong ****)((long)ppppuVar14 + 1);
        *param_2 = ppppuVar17;
        if (ppppuVar17 == param_2[1]) goto LAB_0143996c;
        cVar3 = *(char *)ppppuVar17;
        iVar9 = (int)cVar3;
        *unaff_x24 = (int)cVar3;
        switch((int)cVar3) {
        case 0x22:
          FUN_01912134(&local_f8,0x22);
          ppppuVar14 = param_2[1];
          ppppuVar11 = (ulong ****)((long)*param_2 + 1);
          *param_2 = ppppuVar11;
          if (ppppuVar11 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
          }
          else {
            *unaff_x24 = (int)(char)*(byte *)ppppuVar11;
          }
          break;
        default:
          goto switchD_01438870_caseD_23;
        case 0x2f:
          FUN_01912134(&local_f8,0x2f);
          ppppuVar14 = param_2[1];
          ppppuVar11 = (ulong ****)((long)*param_2 + 1);
          *param_2 = ppppuVar11;
          if (ppppuVar11 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
          }
          else {
            *unaff_x24 = (int)(char)*(byte *)ppppuVar11;
          }
          break;
        case 0x5c:
          FUN_01912134(&local_f8,0x5c);
          ppppuVar14 = param_2[1];
          ppppuVar11 = (ulong ****)((long)*param_2 + 1);
          *param_2 = ppppuVar11;
          if (ppppuVar11 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
          }
          else {
            *unaff_x24 = (int)(char)*(byte *)ppppuVar11;
          }
          break;
        case 0x62:
          FUN_01912134(&local_f8,8);
          ppppuVar14 = param_2[1];
          ppppuVar11 = (ulong ****)((long)*param_2 + 1);
          *param_2 = ppppuVar11;
          if (ppppuVar11 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
          }
          else {
            *unaff_x24 = (int)(char)*(byte *)ppppuVar11;
          }
          break;
        case 0x66:
          FUN_01912134(&local_f8,0xc);
          ppppuVar14 = param_2[1];
          ppppuVar11 = (ulong ****)((long)*param_2 + 1);
          *param_2 = ppppuVar11;
          if (ppppuVar11 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
          }
          else {
            *unaff_x24 = (int)(char)*(byte *)ppppuVar11;
          }
          break;
        case 0x6e:
          FUN_01912134(&local_f8,10);
          ppppuVar14 = param_2[1];
          ppppuVar11 = (ulong ****)((long)*param_2 + 1);
          *param_2 = ppppuVar11;
          if (ppppuVar11 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
          }
          else {
            *unaff_x24 = (int)(char)*(byte *)ppppuVar11;
          }
          break;
        case 0x72:
          FUN_01912134(&local_f8,0xd);
          ppppuVar14 = param_2[1];
          ppppuVar11 = (ulong ****)((long)*param_2 + 1);
          *param_2 = ppppuVar11;
          if (ppppuVar11 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
          }
          else {
            *unaff_x24 = (int)(char)*(byte *)ppppuVar11;
          }
          break;
        case 0x74:
          FUN_01912134(&local_f8,9);
          ppppuVar14 = param_2[1];
          ppppuVar11 = (ulong ****)((long)*param_2 + 1);
          *param_2 = ppppuVar11;
          if (ppppuVar11 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
          }
          else {
            *unaff_x24 = (int)(char)*(byte *)ppppuVar11;
          }
          break;
        case 0x75:
          ppppuVar14 = (ulong ****)((long)ppppuVar14 + 2);
          *param_2 = ppppuVar14;
          if (ppppuVar14 == param_2[1]) {
            iVar9 = -1;
          }
          else {
            iVar9 = (int)*(char *)ppppuVar14;
          }
          *(int *)((long)param_2 + 0x1c) = iVar9;
          local_c8 = (ulong ****)param_2;
          local_98 = (ulong ****)param_2;
          local_90 = (ulong ****)pppppuVar27;
          uVar23 = FUN_0143d5c4(&local_98);
          if ((uVar23 >> 10 & 0x3f) == 0x36) {
            ppppuVar17 = *param_2;
            ppppuVar14 = param_2[1];
            if (ppppuVar17 != ppppuVar14) {
              pcVar20 = (char *)0x0;
              do {
                if (*(char *)((long)ppppuVar17 + (long)pcVar20) != pcVar20[0x372b31])
                goto LAB_01439924;
                pcVar1 = pcVar20 + 1;
              } while ((pcVar20 != (char *)0x1) &&
                      (bVar7 = (char *)((long)ppppuVar14 + ~(ulong)ppppuVar17) != pcVar20,
                      pcVar20 = pcVar1, bVar7));
              if (pcVar1 == (char *)0x2) {
                if ((ulong)((long)ppppuVar14 - (long)ppppuVar17) < 2) {
                    /* try { // try from 014398e8 to 014398f3 has its CatchHandler @ 01439bfc */
                    /* WARNING: Subroutine does not return */
                  FUN_00eb8714("index out of range");
                }
                ppppuVar17 = (ulong ****)((long)ppppuVar17 + 2);
                *param_2 = ppppuVar17;
                if (ppppuVar17 == ppppuVar14) {
                  uVar8 = 0xffffffff;
                }
                else {
                  uVar8 = (uint)*(char *)ppppuVar17;
                }
                *unaff_x24 = uVar8;
                uVar8 = FUN_0143d5c4(&local_98);
                if ((uVar8 >> 10 & 0x3f) == 0x37) {
                  uVar23 = (uVar8 & 0x3ff | (uVar23 & 0x3ff) << 10) + 0x10000;
                  goto LAB_01438b5c;
                }
                goto LAB_01439b38;
              }
            }
LAB_01439924:
                    /* try { // try from 01439924 to 01439933 has its CatchHandler @ 01439bfc */
            FUN_01439c60(param_2,"expected another unicode escape for second half of surrogate pair"
                        );
            goto LAB_01439934;
          }
          if ((uVar23 >> 0xb & 0x1f) == 0x1b) goto LAB_01439b28;
          uVar23 = uVar23 & 0xffff;
LAB_01438b5c:
          FUN_014ca930(uVar23,&local_f8);
          ppppuVar11 = *param_2;
          ppppuVar14 = param_2[1];
        }
        goto LAB_014387a0;
      }
      FUN_01912134(&local_f8);
      ppppuVar14 = param_2[1];
      ppppuVar11 = (ulong ****)((long)*param_2 + 1);
      *param_2 = ppppuVar11;
      if (ppppuVar11 == ppppuVar14) {
        *unaff_x24 = 0xffffffff;
      }
      else {
        *unaff_x24 = (int)(char)*(byte *)ppppuVar11;
      }
      goto LAB_014387a0;
    }
    if (bVar15 == 0x7b) {
      ppppuVar11 = (ulong ****)((long)ppppuVar11 + 1);
      *param_2 = ppppuVar11;
      if (ppppuVar11 == ppppuVar14) {
        uVar23 = 0xffffffff;
      }
      else {
        uVar23 = (uint)(char)*(byte *)ppppuVar11;
      }
      *unaff_x24 = uVar23;
      *param_1 = 5;
      uVar19 = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[10] = 0x3f800000;
      if (ppppuVar14 != ppppuVar11) {
        uVar23 = 0;
        do {
          switch(*(byte *)((long)ppppuVar11 + uVar19)) {
          case 9:
          case 0xd:
          case 0x20:
            break;
          case 10:
            *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + 1;
            break;
          default:
            goto switchD_01438724_caseD_b;
          }
          uVar23 = uVar23 + 1;
          uVar19 = (ulong)uVar23;
        } while (uVar19 < (ulong)((long)ppppuVar14 - (long)ppppuVar11));
        uVar19 = (ulong)uVar23;
switchD_01438724_caseD_b:
        if ((ulong)((long)ppppuVar14 - (long)ppppuVar11) < uVar19) {
                    /* try { // try from 01439900 to 0143990b has its CatchHandler @ 01439bf0 */
                    /* WARNING: Subroutine does not return */
          FUN_00eb8714("index out of range");
        }
      }
      ppppuVar11 = (ulong ****)((long)ppppuVar11 + uVar19);
      *param_2 = ppppuVar11;
      if (ppppuVar11 == ppppuVar14) {
        bVar15 = 0xff;
        *unaff_x24 = 0xffffffff;
      }
      else {
        bVar15 = *(byte *)ppppuVar11;
        *unaff_x24 = (int)(char)bVar15;
        if ((int)(char)bVar15 == 0x7d) {
          ppppuVar11 = (ulong ****)((long)ppppuVar11 + 1);
          *param_2 = ppppuVar11;
joined_r0x01438760:
          if (ppppuVar11 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
          }
          else {
            *unaff_x24 = (int)(char)*(byte *)ppppuVar11;
          }
          goto LAB_01439670;
        }
      }
      cVar3 = *(char *)((long)pppppuVar27 + 10);
      cVar13 = *(char *)((long)pppppuVar27 + 1);
      if ((*(char *)((long)pppppuVar27 + 0xb) == '\0') || (bVar15 != 0x7d)) {
        do {
                    /* try { // try from 01438c80 to 01438c8f has its CatchHandler @ 01439ba4 */
          FUN_014384a0(&local_98,param_2,param_3);
          if ((*(char *)((long)pppppuVar27 + 1) == '\0') || ((int)local_98 != 4)) {
            if ((*(char *)pppppuVar27 != '\0') || ((int)local_98 == 6)) goto LAB_01438d08;
            pcVar20 = "expected string for object key";
            if (*(char *)((long)pppppuVar27 + 1) != '\0') {
              pcVar20 = "expected string or integer for object key";
            }
                    /* try { // try from 01439b20 to 01439b27 has its CatchHandler @ 01439c20 */
            FUN_01439c60(param_2,pcVar20);
LAB_01439b28:
                    /* try { // try from 01439b28 to 01439b47 has its CatchHandler @ 01439bfc */
            FUN_01439c60(param_2,"invalid unicode code point (in range [0xdc00,0xdfff])");
LAB_01439b38:
            FUN_01439c60(param_2,"second character in surrogate pair is invalid");
            goto LAB_01439b48;
          }
                    /* try { // try from 01438ca4 to 01438caf has its CatchHandler @ 01439b88 */
          FUN_00c5c5e8(&local_e0,&local_98);
          local_b0 = local_d0;
          ppppuStack_b8 = ppppuStack_d8;
          local_c8 = (ulong ****)CONCAT44(local_c8._4_4_,6);
          ppppuStack_d8 = (ulong ****)0x0;
          local_d0 = (void *)0x0;
          local_c0 = local_e0;
          local_e0 = (ulong ****)0x0;
          FUN_0147dbac(&local_98,&local_c8);
          FUN_0147da84(&local_c8);
          if (((ulong)local_e0 & 1) != 0) {
            free(local_d0);
          }
LAB_01438d08:
                    /* try { // try from 01438d10 to 01438d23 has its CatchHandler @ 01439b8c */
          FUN_0143ce00(param_2,param_1,&local_98,param_3,cVar13 != '\0' || cVar3 != '\0');
          ppppuVar17 = *param_2;
          ppppuVar14 = param_2[1];
          uVar19 = 0;
          if (ppppuVar14 != ppppuVar17) {
            uVar23 = 0;
            do {
              switch(*(char *)((long)ppppuVar17 + uVar19)) {
              case '\t':
              case '\r':
              case ' ':
                break;
              case '\n':
                *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + 1;
                break;
              default:
                goto switchD_01438d68_caseD_b;
              }
              uVar23 = uVar23 + 1;
              uVar19 = (ulong)uVar23;
            } while (uVar19 < (ulong)((long)ppppuVar14 - (long)ppppuVar17));
            uVar19 = (ulong)uVar23;
switchD_01438d68_caseD_b:
            if ((ulong)((long)ppppuVar14 - (long)ppppuVar17) < uVar19) {
                    /* try { // try from 014398c4 to 014398cf has its CatchHandler @ 01439c20 */
                    /* WARNING: Subroutine does not return */
              FUN_00eb8714("index out of range");
            }
          }
          ppppuVar17 = (ulong ****)((long)ppppuVar17 + uVar19);
          *param_2 = ppppuVar17;
          if (ppppuVar17 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
LAB_01439410:
            FUN_0147da84(&local_98);
            break;
          }
          cVar2 = *(char *)ppppuVar17;
          *unaff_x24 = (int)cVar2;
          if ((int)cVar2 != 0x2c) goto LAB_01439410;
          ppppuVar17 = (ulong ****)((long)ppppuVar17 + 1);
          *param_2 = ppppuVar17;
          if (ppppuVar17 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
          }
          else {
            *unaff_x24 = (int)*(char *)ppppuVar17;
          }
          uVar19 = 0;
          if (ppppuVar14 != ppppuVar17) {
            uVar19 = 0;
            uVar23 = 0;
            do {
              switch(*(char *)((long)ppppuVar17 + uVar19)) {
              case '\t':
              case '\r':
              case ' ':
                break;
              case '\n':
                *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + 1;
                break;
              default:
                goto switchD_01438e18_caseD_b;
              }
              uVar23 = uVar23 + 1;
              uVar19 = (ulong)uVar23;
            } while (uVar19 < (ulong)((long)ppppuVar14 - (long)ppppuVar17));
            uVar19 = (ulong)uVar23;
switchD_01438e18_caseD_b:
            if ((ulong)((long)ppppuVar14 - (long)ppppuVar17) < uVar19) {
                    /* try { // try from 014398dc to 014398e7 has its CatchHandler @ 01439c20 */
                    /* WARNING: Subroutine does not return */
              FUN_00eb8714("index out of range");
            }
          }
          ppppuVar17 = (ulong ****)((long)ppppuVar17 + uVar19);
          *param_2 = ppppuVar17;
          if (ppppuVar17 == ppppuVar14) {
            uVar23 = 0xffffffff;
          }
          else {
            uVar23 = (uint)*(char *)ppppuVar17;
          }
          *unaff_x24 = uVar23;
          FUN_0147da84(&local_98);
        } while ((*(char *)((long)pppppuVar27 + 0xb) == '\0') || (*unaff_x24 != 0x7d));
      }
                    /* try { // try from 01439418 to 01439423 has its CatchHandler @ 01439b78 */
      FUN_0143c7b0(param_2,0x7d);
      goto LAB_01439670;
    }
    if (bVar15 == 0x5b) {
      ppppuVar11 = (ulong ****)((long)ppppuVar11 + 1);
      *param_2 = ppppuVar11;
      if (ppppuVar11 == ppppuVar14) {
        uVar23 = 0xffffffff;
      }
      else {
        uVar23 = (uint)(char)*(byte *)ppppuVar11;
      }
      *unaff_x24 = uVar23;
      *param_1 = 1;
      uVar19 = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      if (ppppuVar14 != ppppuVar11) {
        uVar23 = 0;
        do {
          switch(*(byte *)((long)ppppuVar11 + uVar19)) {
          case 9:
          case 0xd:
          case 0x20:
            break;
          case 10:
            *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + 1;
            break;
          default:
            goto switchD_01438be8_caseD_b;
          }
          uVar23 = uVar23 + 1;
          uVar19 = (ulong)uVar23;
        } while (uVar19 < (ulong)((long)ppppuVar14 - (long)ppppuVar11));
        uVar19 = (ulong)uVar23;
switchD_01438be8_caseD_b:
        if ((ulong)((long)ppppuVar14 - (long)ppppuVar11) < uVar19) {
                    /* try { // try from 0143990c to 01439917 has its CatchHandler @ 01439be8 */
                    /* WARNING: Subroutine does not return */
          FUN_00eb8714("index out of range");
        }
      }
      ppppuVar11 = (ulong ****)((long)ppppuVar11 + uVar19);
      *param_2 = ppppuVar11;
      if (ppppuVar11 == ppppuVar14) {
        bVar15 = 0xff;
        *unaff_x24 = 0xffffffff;
      }
      else {
        bVar15 = *(byte *)ppppuVar11;
        *unaff_x24 = (int)(char)bVar15;
        if ((int)(char)bVar15 == 0x5d) {
          ppppuVar11 = (ulong ****)((long)ppppuVar11 + 1);
          *param_2 = ppppuVar11;
          goto joined_r0x01438760;
        }
      }
      local_c8 = (ulong ****)0x0;
      local_c0 = (ulong ****)0x0;
      ppppuStack_b8 = (ulong ****)0x0;
      if ((*(char *)((long)pppppuVar27 + 0xb) == '\0') || (bVar15 != 0x5d)) {
        do {
                    /* try { // try from 01438fac to 01438fbb has its CatchHandler @ 01439ba0 */
          FUN_014384a0(&local_98,param_2,param_3);
          if (*param_1 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01439b04 to 01439b07 has its CatchHandler @ 01439b90 */
            FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
          }
          uVar19 = *(ulong *)(param_1 + 4);
          if (uVar19 < *(ulong *)(param_1 + 6)) {
            FUN_0147d688(uVar19,&local_98);
            *(ulong *)(param_1 + 4) = uVar19 + 0x30;
          }
          else {
                    /* try { // try from 01438fec to 01438ff7 has its CatchHandler @ 01439b84 */
            FUN_00b9420c(param_1 + 2,&local_98);
          }
          FUN_0147da84(&local_98);
          if (param_3 != 0) {
            local_98 = (ulong ****)CONCAT44(local_98._4_4_,*(undefined4 *)(param_2 + 3));
            if (local_c0 < ppppuStack_b8) {
              *(undefined4 *)local_c0 = *(undefined4 *)(param_2 + 3);
              local_c0 = (ulong ****)((long)local_c0 + 4);
            }
            else {
                    /* try { // try from 01439024 to 0143902f has its CatchHandler @ 01439b80 */
              FUN_006c160c(&local_c8,&local_98);
            }
          }
          ppppuVar17 = *param_2;
          ppppuVar14 = param_2[1];
          uVar19 = 0;
          if (ppppuVar14 != ppppuVar17) {
            uVar23 = 0;
            do {
              switch(*(char *)((long)ppppuVar17 + uVar19)) {
              case '\t':
              case '\r':
              case ' ':
                break;
              case '\n':
                *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + 1;
                break;
              default:
                goto switchD_01439074_caseD_b;
              }
              uVar23 = uVar23 + 1;
              uVar19 = (ulong)uVar23;
            } while (uVar19 < (ulong)((long)ppppuVar14 - (long)ppppuVar17));
            uVar19 = (ulong)uVar23;
switchD_01439074_caseD_b:
            if ((ulong)((long)ppppuVar14 - (long)ppppuVar17) < uVar19) {
                    /* try { // try from 014398b8 to 014398c3 has its CatchHandler @ 01439c08 */
                    /* WARNING: Subroutine does not return */
              FUN_00eb8714("index out of range");
            }
          }
          ppppuVar17 = (ulong ****)((long)ppppuVar17 + uVar19);
          *param_2 = ppppuVar17;
          if (ppppuVar17 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
            if (param_3 == 0) goto LAB_014393e8;
            goto LAB_01438e9c;
          }
          cVar3 = *(char *)ppppuVar17;
          *unaff_x24 = (int)cVar3;
          if ((int)cVar3 != 0x2c) break;
          ppppuVar17 = (ulong ****)((long)ppppuVar17 + 1);
          *param_2 = ppppuVar17;
          if (ppppuVar17 == ppppuVar14) {
            *unaff_x24 = 0xffffffff;
          }
          else {
            *unaff_x24 = (int)*(char *)ppppuVar17;
          }
          uVar19 = 0;
          if (ppppuVar14 != ppppuVar17) {
            uVar19 = 0;
            uVar23 = 0;
            do {
              switch(*(char *)((long)ppppuVar17 + uVar19)) {
              case '\t':
              case '\r':
              case ' ':
                break;
              case '\n':
                *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + 1;
                break;
              default:
                goto switchD_01439124_caseD_b;
              }
              uVar23 = uVar23 + 1;
              uVar19 = (ulong)uVar23;
            } while (uVar19 < (ulong)((long)ppppuVar14 - (long)ppppuVar17));
            uVar19 = (ulong)uVar23;
switchD_01439124_caseD_b:
            if ((ulong)((long)ppppuVar14 - (long)ppppuVar17) < uVar19) {
                    /* try { // try from 014398d0 to 014398db has its CatchHandler @ 01439c08 */
                    /* WARNING: Subroutine does not return */
              FUN_00eb8714("index out of range");
            }
          }
          ppppuVar17 = (ulong ****)((long)ppppuVar17 + uVar19);
          *param_2 = ppppuVar17;
          if (ppppuVar17 == ppppuVar14) {
            cVar13 = -1;
            *(undefined4 *)((long)param_2 + 0x1c) = 0xffffffff;
            cVar3 = *(char *)((long)param_2[2] + 0xb);
          }
          else {
            cVar13 = *(char *)ppppuVar17;
            *(int *)((long)param_2 + 0x1c) = (int)cVar13;
            cVar3 = *(char *)((long)param_2[2] + 0xb);
          }
        } while ((cVar3 == '\0') || (cVar13 != ']'));
      }
      if (param_3 != 0) {
LAB_01438e9c:
        pppppuVar27 = (ulong *****)0x0;
                    /* try { // try from 01438ec0 to 01438ec7 has its CatchHandler @ 01439bc4 */
        while (local_98 = (ulong ****)pppppuVar27, pppppuVar10 = (ulong *****)FUN_0147e1a0(param_1),
              pppppuVar27 < pppppuVar10) {
                    /* try { // try from 01438ed0 to 01438edb has its CatchHandler @ 01439bac */
          uVar19 = FUN_0143c6c4(param_1,&local_98);
          uVar23 = *(uint *)((long)local_c8 + (long)local_98 * 4);
                    /* try { // try from 01438eec to 01438ef3 has its CatchHandler @ 01439bb0 */
          __ptr = (undefined8 *)FUN_0068b3fc(0x20);
          __ptr[2] = uVar19;
          __ptr[3] = (ulong)uVar23 << 0x20;
          uVar16 = (((ulong)(uint)((int)uVar19 << 3) & 0xffffffc0 | 8) ^ uVar19 >> 0x20) *
                   -0x622015f714c7d297;
          uVar19 = (uVar16 ^ uVar19 >> 0x20 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
          *__ptr = 0;
          __ptr[1] = (uVar19 ^ uVar19 >> 0x2f) * -0x622015f714c7d297;
                    /* try { // try from 01438f30 to 01438f3b has its CatchHandler @ 01439bb4 */
          FUN_0143d86c(param_3,__ptr);
          if ((extraout_x1 & 1) == 0) {
            free(__ptr);
          }
          pppppuVar27 = (ulong *****)((long)local_98 + 1);
        }
      }
LAB_014393e8:
                    /* try { // try from 014393e8 to 014393f3 has its CatchHandler @ 01439c08 */
      FUN_0143c7b0(param_2,0x5d);
      if ((ulong *****)local_c8 != (ulong *****)0x0) {
        local_c0 = local_c8;
        free(local_c8);
      }
      goto LAB_01439670;
    }
    if (bVar15 != 0x2d) {
      if (bVar15 - 0x30 < 10) goto LAB_0143865c;
      pbVar22 = (byte *)0x0;
      do {
        if (*(byte *)((long)ppppuVar11 + (long)pbVar22) != pbVar22[0x39ec4f]) goto LAB_014391e4;
        pbVar26 = pbVar22 + 1;
      } while ((pbVar22 != (byte *)0x3) &&
              (bVar7 = (byte *)((long)ppppuVar14 + ~(ulong)((long)ppppuVar17 + uVar19)) != pbVar22,
              pbVar22 = pbVar26, bVar7));
      if (pbVar26 == (byte *)0x4) {
        if ((ulong)((long)ppppuVar14 - (long)ppppuVar11) < 4) {
                    /* WARNING: Subroutine does not return */
          FUN_00eb8714("index out of range");
        }
        ppppuVar11 = (ulong ****)((long)ppppuVar11 + 4);
        *param_2 = ppppuVar11;
        if (ppppuVar11 == ppppuVar14) {
          uVar23 = 0xffffffff;
        }
        else {
          uVar23 = (uint)(char)*(byte *)ppppuVar11;
        }
        *unaff_x24 = uVar23;
        param_1[2] = 0;
        param_1[3] = 0;
        *param_1 = 2;
        *(undefined1 *)(param_1 + 2) = 1;
        goto LAB_01439670;
      }
LAB_014391e4:
      if (ppppuVar11 != ppppuVar14) {
        pbVar22 = (byte *)0x0;
        do {
          if (*(byte *)((long)ppppuVar11 + (long)pbVar22) != pbVar22[0x39ff95]) goto LAB_01439234;
          pbVar26 = pbVar22 + 1;
        } while ((pbVar22 != (byte *)0x4) &&
                (bVar7 = (byte *)((long)ppppuVar14 + ~(ulong)((long)ppppuVar17 + uVar19)) != pbVar22
                , pbVar22 = pbVar26, bVar7));
        if (pbVar26 == (byte *)0x5) {
          if ((ulong)((long)ppppuVar14 - (long)ppppuVar11) < 5) {
                    /* WARNING: Subroutine does not return */
            FUN_00eb8714("index out of range");
          }
          ppppuVar11 = (ulong ****)((long)ppppuVar11 + 5);
          *param_2 = ppppuVar11;
          if (ppppuVar11 == ppppuVar14) {
            uVar23 = 0xffffffff;
          }
          else {
            uVar23 = (uint)(char)*(byte *)ppppuVar11;
          }
          *unaff_x24 = uVar23;
          param_1[2] = 0;
          param_1[3] = 0;
          *param_1 = 2;
          *(undefined1 *)(param_1 + 2) = 0;
          goto LAB_01439670;
        }
LAB_01439234:
        if (ppppuVar11 != ppppuVar14) {
          pbVar22 = (byte *)0x0;
          do {
            if (*(byte *)((long)ppppuVar11 + (long)pbVar22) != pbVar22[0x39407f]) goto LAB_01439284;
            pbVar26 = pbVar22 + 1;
          } while ((pbVar22 != (byte *)0x3) &&
                  (bVar7 = (byte *)((long)ppppuVar14 + ~(ulong)((long)ppppuVar17 + uVar19)) !=
                           pbVar22, pbVar22 = pbVar26, bVar7));
          if (pbVar26 == (byte *)0x4) {
            if ((ulong)((long)ppppuVar14 - (long)ppppuVar11) < 4) {
                    /* WARNING: Subroutine does not return */
              FUN_00eb8714("index out of range");
            }
            ppppuVar11 = (ulong ****)((long)ppppuVar11 + 4);
            *param_2 = ppppuVar11;
            if (ppppuVar11 == ppppuVar14) {
              uVar23 = 0xffffffff;
            }
            else {
              uVar23 = (uint)(char)*(byte *)ppppuVar11;
            }
            *unaff_x24 = uVar23;
            *param_1 = 0;
            param_1[2] = 0;
            param_1[3] = 0;
            goto LAB_01439670;
          }
LAB_01439284:
          if (ppppuVar11 != ppppuVar14) {
            pbVar22 = (byte *)0x0;
            do {
              if (*(byte *)((long)ppppuVar11 + (long)pbVar22) != pbVar22[0x36f5ce])
              goto LAB_014392d4;
              pbVar26 = pbVar22 + 1;
            } while ((pbVar22 != &DAT_00000007) &&
                    (bVar7 = (byte *)((long)ppppuVar14 + ~(ulong)((long)ppppuVar17 + uVar19)) !=
                             pbVar22, pbVar22 = pbVar26, bVar7));
            if (pbVar26 == (byte *)0x8) {
              if ((ulong)((long)ppppuVar14 - (long)ppppuVar11) < 8) {
                    /* WARNING: Subroutine does not return */
                FUN_00eb8714("index out of range");
              }
              ppppuVar11 = ppppuVar11 + 1;
              *param_2 = ppppuVar11;
              if (ppppuVar11 == ppppuVar14) {
                uVar23 = 0xffffffff;
              }
              else {
                uVar23 = (uint)(char)*(byte *)ppppuVar11;
              }
              *unaff_x24 = uVar23;
              if (*(char *)((long)pppppuVar27 + 0x61) != '\0') {
                param_1[2] = 0;
                param_1[3] = 0;
                *param_1 = 6;
                *(undefined1 *)(param_1 + 2) = 0x10;
                *(undefined8 *)((long)param_1 + 9) = 0x7974696e69666e49;
                *(undefined1 *)((long)param_1 + 0x11) = 0;
                goto LAB_01439670;
              }
              uVar18 = 0x7ff0000000000000;
LAB_014398a0:
              *param_1 = 3;
              *(undefined8 *)(param_1 + 2) = uVar18;
              goto LAB_01439670;
            }
LAB_014392d4:
            if (ppppuVar11 != ppppuVar14) {
              pbVar22 = (byte *)0x0;
              do {
                if (*(byte *)((long)ppppuVar11 + (long)pbVar22) != pbVar22[0x3b1493])
                goto LAB_01439adc;
                pbVar26 = pbVar22 + 1;
              } while ((pbVar22 != (byte *)0x2) &&
                      (bVar7 = (byte *)((long)ppppuVar14 + ~(ulong)((long)ppppuVar17 + uVar19)) !=
                               pbVar22, pbVar22 = pbVar26, bVar7));
              if (pbVar26 == (byte *)0x3) {
                if ((ulong)((long)ppppuVar14 - (long)ppppuVar11) < 3) {
                    /* try { // try from 01439918 to 01439923 has its CatchHandler @ 01439bf8 */
                    /* WARNING: Subroutine does not return */
                  FUN_00eb8714("index out of range");
                }
                ppppuVar11 = (ulong ****)((long)ppppuVar11 + 3);
                *param_2 = ppppuVar11;
                if (ppppuVar11 == ppppuVar14) {
                  uVar23 = 0xffffffff;
                }
                else {
                  uVar23 = (uint)(char)*(byte *)ppppuVar11;
                }
                *unaff_x24 = uVar23;
                if (*(char *)((long)pppppuVar27 + 0x61) != '\0') {
                  param_1[2] = 0;
                  param_1[3] = 0;
                  *param_1 = 6;
                  *(undefined1 *)(param_1 + 2) = 6;
                  *(undefined4 *)((long)param_1 + 9) = 0x4e614e;
                  goto LAB_01439670;
                }
                uVar18 = 0x7ff8000000000000;
                goto LAB_014398a0;
              }
            }
          }
        }
      }
      goto LAB_01439adc;
    }
    pbVar22 = (byte *)0x0;
    do {
      if (*(byte *)((long)ppppuVar11 + (long)pbVar22) != pbVar22[0x36f5cd]) goto LAB_0143865c;
      pbVar26 = pbVar22 + 1;
    } while ((pbVar22 != (byte *)0x8) &&
            (bVar7 = (byte *)((long)ppppuVar14 + ~(ulong)((long)ppppuVar17 + uVar19)) != pbVar22,
            pbVar22 = pbVar26, bVar7));
    if (pbVar26 == (byte *)0x9) {
      if ((ulong)((long)ppppuVar14 - (long)ppppuVar11) < 9) {
                    /* WARNING: Subroutine does not return */
        FUN_00eb8714("index out of range");
      }
      ppppuVar11 = (ulong ****)((long)ppppuVar11 + 9);
      *param_2 = ppppuVar11;
      if (ppppuVar11 == ppppuVar14) {
        uVar23 = 0xffffffff;
      }
      else {
        uVar23 = (uint)(char)*(byte *)ppppuVar11;
      }
      *unaff_x24 = uVar23;
      uVar18 = s__Infinity_0036f5cd._0_8_;
      if (*(char *)((long)pppppuVar27 + 0x61) != '\0') {
        param_1[2] = 0;
        param_1[3] = 0;
        *param_1 = 6;
        *(undefined1 *)(param_1 + 2) = 0x12;
        *(undefined1 *)((long)param_1 + 0x11) = 0x79;
        *(undefined8 *)((long)param_1 + 9) = uVar18;
        *(undefined1 *)((long)param_1 + 0x12) = 0;
        goto LAB_01439670;
      }
      uVar18 = 0xfff0000000000000;
      goto LAB_014398a0;
    }
LAB_0143865c:
    uVar24 = (long)ppppuVar14 - (long)ppppuVar11;
    uVar16 = 0;
    uVar21 = uVar24;
    if (uVar24 < 2) {
      uVar21 = 1;
    }
    bVar5 = 1;
    do {
      if ((9 < *(byte *)((long)ppppuVar11 + uVar16) - 0x30) &&
         (__n = uVar16, !(bool)(bVar5 & *(byte *)((long)ppppuVar11 + uVar16) == 0x2d))) break;
      uVar16 = uVar16 + 1;
      bVar5 = 0;
      __n = uVar21;
    } while (uVar21 != uVar16);
    if (uVar24 < __n) {
                    /* try { // try from 014398f4 to 014398ff has its CatchHandler @ 01439bf8 */
                    /* WARNING: Subroutine does not return */
      FUN_00eb8714("index out of range");
    }
    ppppuVar12 = (ulong ****)((long)ppppuVar11 + __n);
    *param_2 = ppppuVar12;
    if (ppppuVar12 == ppppuVar14) {
      uVar23 = 0xffffffff;
      *unaff_x24 = 0xffffffff;
    }
    else {
      uVar23 = (uint)(char)*(byte *)ppppuVar12;
      *unaff_x24 = (int)(char)*(byte *)ppppuVar12;
    }
    if ((bVar15 == 0x2d) && (__n < 2)) {
LAB_01439b48:
                    /* try { // try from 01439b48 to 01439b73 has its CatchHandler @ 01439bf8 */
      FUN_01439c60(param_2,"expected digits after `-\'");
      goto LAB_01439b58;
    }
    if (uVar23 != 0x2e) {
      if ((uVar23 == 0x45) || (uVar23 == 0x65)) goto LAB_01439530;
      if (*(char *)((long)pppppuVar27 + 0x61) != '\0') {
        *param_1 = 6;
        piVar28 = param_1 + 2;
        piVar28[0] = 0;
        piVar28[1] = 0;
        if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(piVar28);
        }
        if (0x16 < __n) {
          uVar19 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 014393a8 to 014393af has its CatchHandler @ 01439bf8 */
          __dest = (void *)FUN_0068b3fc(uVar19);
          goto LAB_0143964c;
        }
LAB_01439614:
        __dest = (void *)((long)param_1 + 9);
        *(char *)(param_1 + 2) = (char)((int)__n << 1);
        if (__n != 0) goto LAB_0143965c;
        goto LAB_0143966c;
      }
      pcVar20 = "9223372036854775807";
      uVar19 = 0x13;
      if (bVar15 == 0x2d) {
        uVar19 = 0x14;
        pcVar20 = "-9223372036854775808";
      }
      if (((__n < uVar19) || (*(char *)(pppppuVar27 + 0xc) == '\0')) ||
         ((__n == uVar19 && ((__n == 0 || (iVar9 = memcmp(ppppuVar11,pcVar20,__n), iVar9 < 1)))))) {
                    /* try { // try from 014394a0 to 0143964b has its CatchHandler @ 01439bf8 */
        uVar18 = FUN_00c5cc80(ppppuVar11);
        ppppuVar17 = *param_2;
        ppppuVar14 = param_2[1];
        uVar19 = 0;
        if (ppppuVar14 != ppppuVar17) {
          uVar23 = 0;
          do {
            switch(*(char *)((long)ppppuVar17 + uVar19)) {
            case '\t':
            case '\r':
            case ' ':
              break;
            case '\n':
              *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + 1;
              break;
            default:
              goto switchD_014394f4_caseD_b;
            }
            uVar23 = uVar23 + 1;
            uVar19 = (ulong)uVar23;
          } while (uVar19 < (ulong)((long)ppppuVar14 - (long)ppppuVar17));
          uVar19 = (ulong)uVar23;
switchD_014394f4_caseD_b:
          if ((ulong)((long)ppppuVar14 - (long)ppppuVar17) < uVar19) {
                    /* WARNING: Subroutine does not return */
            FUN_00eb8714("index out of range");
          }
        }
        ppppuVar17 = (ulong ****)((long)ppppuVar17 + uVar19);
        *param_2 = ppppuVar17;
        if (ppppuVar17 == ppppuVar14) {
          uVar23 = 0xffffffff;
        }
        else {
          uVar23 = (uint)*(char *)ppppuVar17;
        }
        *unaff_x24 = uVar23;
        *param_1 = 4;
        *(undefined8 *)(param_1 + 2) = uVar18;
        goto LAB_01439670;
      }
      uVar18 = FUN_00c5d07c(ppppuVar11,ppppuVar12);
      ppppuVar17 = *param_2;
      ppppuVar14 = param_2[1];
      uVar19 = 0;
      if (ppppuVar14 != ppppuVar17) {
        uVar23 = 0;
        do {
          switch(*(char *)((long)ppppuVar17 + uVar19)) {
          case '\t':
          case '\r':
          case ' ':
            break;
          case '\n':
            *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + 1;
            break;
          default:
            goto switchD_01439a70_caseD_b;
          }
          uVar23 = uVar23 + 1;
          uVar19 = (ulong)uVar23;
        } while (uVar19 < (ulong)((long)ppppuVar14 - (long)ppppuVar17));
        uVar19 = (ulong)uVar23;
switchD_01439a70_caseD_b:
        if ((ulong)((long)ppppuVar14 - (long)ppppuVar17) < uVar19) {
                    /* WARNING: Subroutine does not return */
          FUN_00eb8714("index out of range");
        }
      }
      ppppuVar17 = (ulong ****)((long)ppppuVar17 + uVar19);
      *param_2 = ppppuVar17;
      if (ppppuVar17 != ppppuVar14) {
        *unaff_x24 = (int)*(char *)ppppuVar17;
        goto LAB_0143962c;
      }
      goto LAB_01439aec;
    }
    ppppuVar12 = (ulong ****)((long)ppppuVar12 + 1);
    *param_2 = ppppuVar12;
    if (ppppuVar12 == ppppuVar14) {
      *unaff_x24 = 0xffffffff;
    }
    else {
      *unaff_x24 = (int)(char)*(byte *)ppppuVar12;
    }
    pbVar22 = (byte *)((long)ppppuVar14 - (long)ppppuVar12);
    pbVar26 = (byte *)0x0;
    if (pbVar22 != (byte *)0x0) {
      pbVar25 = (byte *)0x0;
      do {
        if (9 < *(byte *)((long)ppppuVar12 + (long)pbVar25) - 0x30) {
          pbVar26 = pbVar25;
          if (pbVar22 < pbVar25) goto LAB_014399c0;
          break;
        }
        pbVar25 = pbVar25 + 1;
        pbVar26 = pbVar22;
      } while ((byte *)((long)ppppuVar14 + ~(ulong)ppppuVar17 + (-__n - uVar19)) != pbVar25);
    }
    ppppuVar12 = (ulong ****)((long)ppppuVar12 + (long)pbVar26);
    *param_2 = ppppuVar12;
    if (ppppuVar12 == ppppuVar14) {
      uVar23 = 0xffffffff;
    }
    else {
      uVar23 = (uint)(char)*(byte *)ppppuVar12;
    }
    *unaff_x24 = uVar23;
LAB_01439530:
    if ((uVar23 | 0x20) == 0x65) {
      ppppuVar17 = (ulong ****)((long)ppppuVar12 + 1);
      *param_2 = ppppuVar17;
      if (ppppuVar17 == ppppuVar14) {
        uVar23 = 0xffffffff;
        ppppuVar17 = ppppuVar14;
LAB_0143958c:
        *unaff_x24 = uVar23;
      }
      else {
        bVar15 = *(byte *)ppppuVar17;
        *unaff_x24 = (int)(char)bVar15;
        if (((int)(char)bVar15 == 0x2d) || (bVar15 == 0x2b)) {
          ppppuVar17 = (ulong ****)((long)ppppuVar12 + 2);
          *param_2 = ppppuVar17;
          if (ppppuVar17 == ppppuVar14) {
            uVar23 = 0xffffffff;
          }
          else {
            uVar23 = (uint)(char)*(byte *)ppppuVar17;
          }
          goto LAB_0143958c;
        }
      }
      uVar19 = 0;
      uVar16 = (long)ppppuVar14 - (long)ppppuVar17;
      uVar21 = uVar19;
      if (uVar16 != 0) {
        do {
          if (9 < *(byte *)((long)ppppuVar17 + uVar19) - 0x30) {
            uVar21 = uVar19;
            if (uVar16 < uVar19) {
LAB_01439934:
                    /* try { // try from 01439934 to 0143994b has its CatchHandler @ 01439bf8 */
                    /* WARNING: Subroutine does not return */
              FUN_00eb8714("index out of range");
            }
            break;
          }
          uVar19 = uVar19 + 1;
          uVar21 = uVar16;
        } while (uVar16 != uVar19);
      }
      ppppuVar12 = (ulong ****)((long)ppppuVar17 + uVar21);
      *param_2 = ppppuVar12;
      if (ppppuVar12 == ppppuVar14) {
        uVar23 = 0xffffffff;
      }
      else {
        uVar23 = (uint)(char)*(byte *)ppppuVar12;
      }
      *unaff_x24 = uVar23;
    }
    if (*(char *)((long)pppppuVar27 + 0x61) != '\0') {
      __n = (long)ppppuVar12 - (long)ppppuVar11;
      *param_1 = 6;
      pppppuVar27 = (ulong *****)(param_1 + 2);
      *pppppuVar27 = (ulong ****)0x0;
      if (0xffffffffffffffef < __n) {
LAB_01439b58:
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(pppppuVar27);
      }
      if (__n < 0x17) goto LAB_01439614;
      uVar19 = __n + 0x10 & 0xfffffffffffffff0;
      __dest = (void *)FUN_0068b3fc(uVar19);
LAB_0143964c:
      *(ulong *)(param_1 + 4) = __n;
      *(void **)(param_1 + 6) = __dest;
      *(ulong *)(param_1 + 2) = uVar19 | 1;
LAB_0143965c:
      memcpy(__dest,ppppuVar11,__n);
LAB_0143966c:
      *(undefined1 *)((long)__dest + __n) = 0;
      goto LAB_01439670;
    }
    uVar18 = FUN_00c5d07c(ppppuVar11);
  }
LAB_0143962c:
  *param_1 = 3;
  *(undefined8 *)(param_1 + 2) = uVar18;
LAB_01439670:
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0143994c:
                    /* try { // try from 0143994c to 0143996b has its CatchHandler @ 01439bfc */
  FUN_01439c60(param_2,"null byte in string");
LAB_0143995c:
  FUN_01439c60(param_2,"unterminated string");
LAB_0143996c:
  iVar9 = -1;
  *unaff_x24 = 0xffffffff;
switchD_01438870_caseD_23:
  local_e0 = (ulong ****)CONCAT44(local_e0._4_4_,iVar9);
  local_90 = (ulong ****)0x0;
  local_88 = 0;
  local_98 = (ulong ****)0x0;
                    /* try { // try from 01439988 to 014399a3 has its CatchHandler @ 01439bcc */
  local_c8 = (ulong ****)&local_98;
  FUN_0143d790("unknown escape ",&local_e0," in string",&local_c8);
  uVar19 = (ulong)&local_98 | 1;
  if (((ulong)local_98 & 1) != 0) {
    uVar19 = local_88;
  }
                    /* try { // try from 014399b8 to 014399bf has its CatchHandler @ 01439bc8 */
  FUN_01439c60(param_2,uVar19);
LAB_014399c0:
                    /* try { // try from 014399c0 to 01439a9b has its CatchHandler @ 01439bf8 */
                    /* WARNING: Subroutine does not return */
  FUN_00eb8714("index out of range");
}


// ==== 01439c60  FUN_01439c60  size=276

void FUN_01439c60(long *param_1,char *param_2)

{
  long lVar1;
  undefined8 uVar2;
  size_t __n;
  ulong uVar3;
  void *__dest;
  ulong local_70;
  size_t local_68;
  void *pvStack_60;
  undefined1 local_58;
  undefined1 auStack_57 [23];
  
  uVar2 = FUN_01920e78(0x10);
  lVar1 = param_1[3];
  uVar3 = param_1[1] - *param_1;
  if (0xf < uVar3) {
    uVar3 = 0x10;
  }
  local_58 = (undefined1)((int)uVar3 << 1);
  if (uVar3 != 0) {
    __memcpy_chk((ulong)&local_58 | 1,*param_1,uVar3,0x17);
  }
  auStack_57[uVar3] = 0;
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 01439ce0 to 01439d1b has its CatchHandler @ 01439d98 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_70);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_01439d3c;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_70 = uVar3 | 1;
    local_68 = __n;
    pvStack_60 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_01439d3c:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 01439d44 to 01439d73 has its CatchHandler @ 01439d74 */
  FUN_0143cbc8(uVar2,(int)lVar1,&local_58,&local_70);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_019a5780,PTR_FUN_01999b00);
}


// ==== 01439dc4  FUN_01439dc4  size=168

void FUN_01439dc4(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  code *local_70;
  code *pcStack_68;
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined4 local_5c;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined2 local_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_ac = 2;
  uStack_a8 = 0;
  uStack_5e = 0;
  uStack_4e = 0;
  uStack_38 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a4 = 0;
  local_70 = FUN_00b94934;
  pcStack_68 = (code *)0x0;
  local_60 = 0;
  local_5c = 0;
  uStack_58 = 0;
  uStack_56 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 100;
  uStack_48 = 0;
  uStack_40 = 0;
                    /* try { // try from 01439e24 to 01439e2b has its CatchHandler @ 01439e6c */
  FUN_01439e94(param_1,param_2,&local_b0);
  if (pcStack_68 != (code *)0x0) {
    (*pcStack_68)(1,&uStack_a0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01439e94  FUN_01439e94  size=276

void FUN_01439e94(undefined8 param_1,char *param_2,char *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  uint uVar3;
  char *local_48;
  char *pcStack_40;
  undefined8 local_38;
  int local_30;
  int local_2c;
  undefined4 local_28;
  
  local_30 = 0;
  local_28 = 0;
  if (param_2 == param_3) {
    local_2c = -1;
  }
  else {
    local_2c = (int)*param_2;
  }
  local_48 = param_2;
  pcStack_40 = param_3;
  local_38 = param_4;
  FUN_014384a0(param_1,&local_48,0);
  uVar2 = 0;
  if (pcStack_40 != local_48) {
    uVar3 = 0;
    do {
      switch(local_48[uVar2]) {
      case '\t':
      case '\r':
      case ' ':
        break;
      case '\n':
        local_30 = local_30 + 1;
        break;
      default:
        goto switchD_01439f2c_caseD_b;
      }
      uVar3 = uVar3 + 1;
      uVar2 = (ulong)uVar3;
    } while (uVar2 < (ulong)((long)pcStack_40 - (long)local_48));
    uVar2 = (ulong)uVar3;
switchD_01439f2c_caseD_b:
    if ((ulong)((long)pcStack_40 - (long)local_48) < uVar2) {
                    /* try { // try from 01439f78 to 01439f93 has its CatchHandler @ 01439f94 */
                    /* WARNING: Subroutine does not return */
      FUN_00eb8714("index out of range");
    }
  }
  local_48 = local_48 + uVar2;
  if ((local_48 != pcStack_40) && (local_2c = (int)*local_48, local_2c != 0)) {
    uVar1 = FUN_01439c60(&local_48,"parsing didn\'t consume all input");
                    /* catch() { ... } // from try @ 01439f78 with catch @ 01439f94 */
    FUN_0147da84(param_1);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar1);
  }
  return;
}


// ==== 01439fa8  FUN_01439fa8  size=204

void FUN_01439fa8(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *local_c8;
  undefined8 uStack_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  code *local_70;
  code *local_68;
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_ac = 2;
  uStack_a8 = 0;
  uStack_5e = 0;
  uStack_4e = 0;
  local_4c = 100;
  local_b8 = &local_b0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_38 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_a4 = 0;
  local_70 = FUN_00b94934;
  local_68 = (code *)0x0;
  local_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_56 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  uStack_c0 = 0;
                    /* try { // try from 0143a028 to 0143a033 has its CatchHandler @ 0143a074 */
  local_c8 = param_1;
  FUN_014372b8(&local_c8,param_2,0);
  if (local_68 != (code *)0x0) {
    (*local_68)(1,&uStack_a0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0143a0bc  FUN_0143a0bc  size=200

void FUN_0143a0bc(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *local_d0;
  undefined4 *puStack_c8;
  undefined8 *local_c0;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined1 auStack_a0 [48];
  code *local_70;
  code *local_68;
  undefined2 local_60;
  undefined6 local_5c;
  undefined2 uStack_56;
  undefined6 uStack_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_4c = 100;
  local_a4 = 1;
  puStack_c8 = &local_b4;
  local_c0 = &local_b0;
  local_b0 = DAT_00418280;
  local_a8 = 0;
  local_70 = FUN_00b94934;
  local_68 = (code *)0x0;
  local_60 = 0;
  local_5c = 0;
  uStack_56 = 0;
  uStack_54 = 0;
  local_48 = 0;
  uStack_40 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  local_b4 = 0;
  local_d0 = param_1;
                    /* try { // try from 0143a138 to 0143a143 has its CatchHandler @ 0143a184 */
  FUN_014372b8(&local_d0,param_2,0);
  if (local_68 != (code *)0x0) {
    (*local_68)(1,auStack_a0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0143c6c4  FUN_0143c6c4  size=216

long FUN_0143c6c4(int *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  char local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  iVar1 = *param_1;
  if (iVar1 == 1) {
    local_60 = *param_2;
    local_68 = 4;
                    /* try { // try from 0143c74c to 0143c753 has its CatchHandler @ 0143c79c */
    lVar3 = FUN_0147de90(param_1,&local_68);
    FUN_0147da84(&local_68);
  }
  else {
    if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_00b940e8("object/array",iVar1);
    }
    local_70 = 0;
    FUN_0143c930(&local_68,param_1 + 2,param_2);
    if ((local_50 == '\0') || (lVar3 = CONCAT44(uStack_64,local_68), lVar3 == 0)) {
      lVar3 = FUN_0143cb00(param_1 + 2,param_2,&local_70);
    }
    lVar3 = lVar3 + 0x40;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0143c7b0  FUN_0143c7b0  size=288

void FUN_0143c7b0(long *param_1,undefined4 param_2)

{
  char *pcVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 local_48;
  undefined1 auStack_47 [23];
  
  if (*(int *)((long)param_1 + 0x1c) == (int)(char)param_2) {
    pcVar1 = (char *)(*param_1 + 1);
    *param_1 = (long)pcVar1;
    if (pcVar1 == (char *)param_1[1]) {
      iVar4 = -1;
    }
    else {
      iVar4 = (int)*pcVar1;
    }
    *(int *)((long)param_1 + 0x1c) = iVar4;
    return;
  }
  uVar3 = FUN_01920e78(0x10);
  lVar2 = param_1[3];
  uVar5 = param_1[1] - *param_1;
  if (0xf < uVar5) {
    uVar5 = 0x10;
  }
  local_48 = (undefined1)((int)uVar5 << 1);
  if (uVar5 != 0) {
    __memcpy_chk((ulong)&local_48 | 1,*param_1,uVar5,0x17);
  }
  local_60 = 0;
  uStack_58 = 0;
  auStack_47[uVar5] = 0;
  local_50 = 0;
                    /* try { // try from 0143c868 to 0143c89b has its CatchHandler @ 0143c8e8 */
  FUN_01911db4(&local_60,0xd);
  FUN_01912694(&local_60,"expected \'");
  FUN_01912134(&local_60,param_2);
  FUN_01912134(&local_60,0x27);
                    /* try { // try from 0143c8a0 to 0143c8cf has its CatchHandler @ 0143c8d0 */
  FUN_0143cbc8(uVar3,(int)lVar2,&local_48,&local_60);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_DAT_019a5780,PTR_FUN_01999b00);
}


// ==== 0143c930  FUN_0143c930  size=436

void FUN_0143c930(long *param_1,long *param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  undefined4 local_98 [2];
  undefined8 local_90;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_2[3] != 0) {
    local_90 = *param_3;
    local_98[0] = 4;
                    /* try { // try from 0143c980 to 0143c987 has its CatchHandler @ 0143cae4 */
    uVar3 = FUN_0147e21c(local_98);
    FUN_0147da84(local_98);
    uVar6 = param_2[1];
    uVar8 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar6 >> 
                                                  8)),POPCOUNT((char)uVar6))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar4 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7) & 0xffffffff;
    if (uVar4 < 2) {
      uVar3 = uVar6 - 1 & uVar3;
    }
    else if (uVar6 <= uVar3) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar3 / uVar6;
      }
      uVar3 = uVar3 - uVar1 * uVar6;
    }
    plVar5 = *(long **)(*param_2 + uVar3 * 8);
    if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
      if (uVar4 < 2) {
        do {
          local_90 = *param_3;
          local_98[0] = 4;
                    /* try { // try from 0143ca00 to 0143ca07 has its CatchHandler @ 0143caec */
          uVar4 = FUN_0147d188(local_98,plVar5 + 2);
          FUN_0147da84(local_98);
          if ((uVar4 & 1) != 0) goto LAB_0143cac0;
          plVar5 = (long *)*plVar5;
        } while ((plVar5 != (long *)0x0) && ((plVar5[1] & uVar6 - 1) == uVar3));
      }
      else {
        do {
          local_90 = *param_3;
          local_98[0] = 4;
                    /* try { // try from 0143ca88 to 0143ca8f has its CatchHandler @ 0143cae8 */
          uVar4 = FUN_0147d188(local_98,plVar5 + 2);
          FUN_0147da84(local_98);
          if ((uVar4 & 1) != 0) goto LAB_0143cac0;
          plVar5 = (long *)*plVar5;
          if (plVar5 == (long *)0x0) break;
          uVar4 = plVar5[1];
          if (uVar6 <= uVar4) {
            uVar1 = 0;
            if (uVar6 != 0) {
              uVar1 = uVar4 / uVar6;
            }
            uVar4 = uVar4 - uVar1 * uVar6;
          }
        } while (uVar4 == uVar3);
      }
    }
  }
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_0143cae0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0143cac0:
  *param_1 = (long)plVar5;
  param_1[1] = uVar3;
  param_1[2] = uVar6;
  *(undefined1 *)(param_1 + 3) = 1;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
  goto LAB_0143cae0;
}


// ==== 0143cb00  FUN_0143cb00  size=160

undefined1  [16] FUN_0143cb00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *__ptr;
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  
  __ptr = (undefined8 *)FUN_0068b3fc(0x70);
  uVar1 = *param_2;
  puVar2 = __ptr + 2;
  *(undefined4 *)puVar2 = 4;
  __ptr[3] = uVar1;
  *(undefined4 *)(__ptr + 8) = 0;
  __ptr[9] = 0;
                    /* try { // try from 0143cb48 to 0143cb4f has its CatchHandler @ 0143cba4 */
  uVar1 = FUN_0147e21c(puVar2);
  *__ptr = 0;
  __ptr[1] = uVar1;
                    /* try { // try from 0143cb54 to 0143cb5f has its CatchHandler @ 0143cba0 */
  auVar3 = FUN_00c55534(param_1,__ptr);
  if ((auVar3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    FUN_0147da84(__ptr + 8);
    FUN_0147da84(puVar2);
    free(__ptr);
  }
  return auVar3;
}


// ==== 0143cbc8  FUN_0143cbc8  size=504

void FUN_0143cbc8(long *param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  undefined8 uVar7;
  ulong local_90;
  ulong local_88;
  void *local_80;
  ulong local_78;
  undefined8 uStack_70;
  void *local_68;
  undefined1 auStack_5c [20];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar2 = (ulong)(*param_3 >> 1);
  if ((*param_3 & 1) != 0) {
    uVar2 = *(ulong *)(param_3 + 8);
  }
  if (uVar2 == 0) {
    local_90 = local_90 & 0xffffffffffff0000;
  }
  else {
    local_90 = 0;
    local_88 = 0;
    local_80 = (void *)0x0;
                    /* try { // try from 0143cc20 to 0143cc63 has its CatchHandler @ 0143cdc4 */
    FUN_01911db4(&local_90,uVar2 + 9);
    FUN_01912694(&local_90," near `");
    uVar2 = *(ulong *)(param_3 + 8);
    pbVar3 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar3 = param_3 + 1;
      uVar2 = (ulong)(*param_3 >> 1);
    }
    FUN_01911f28(&local_90,pbVar3,uVar2);
    FUN_01912134(&local_90,0x27);
  }
  local_78 = 0;
  uStack_70 = 0;
  local_68 = (void *)0x0;
                    /* try { // try from 0143cc78 to 0143cd3f has its CatchHandler @ 0143cdd4 */
  lVar6 = FUN_00854658(param_2);
  uVar2 = local_90 >> 1 & 0x7f;
  if ((local_90 & 1) != 0) {
    uVar2 = local_88;
  }
  uVar1 = (ulong)(*param_4 >> 1);
  if ((*param_4 & 1) != 0) {
    uVar1 = *(ulong *)(param_4 + 8);
  }
  FUN_01911db4(&local_78,lVar6 + uVar2 + uVar1 + 0x1d);
  FUN_01912694(&local_78,"json parse error on line ");
  uVar7 = FUN_00854848(auStack_5c,param_2);
  FUN_01911f28(&local_78,auStack_5c,uVar7);
  uVar2 = local_90 >> 1 & 0x7f;
  pvVar5 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    uVar2 = local_88;
    pvVar5 = local_80;
  }
  FUN_01911f28(&local_78,pvVar5,uVar2);
  FUN_01912694(&local_78,": ");
  uVar2 = *(ulong *)(param_4 + 8);
  pbVar3 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar3 = param_4 + 1;
    uVar2 = (ulong)(*param_4 >> 1);
  }
  FUN_01911f28(&local_78,pbVar3,uVar2);
                    /* try { // try from 0143cd40 to 0143cd4b has its CatchHandler @ 0143cdc0 */
  FUN_01911438(param_1,&local_78);
  *param_1 = (long)(PTR_DAT_019a5788 + 0x10);
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) == 0) {
    if (*(long *)(lVar4 + 0x28) != local_48) {
LAB_0143cdbc:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_80);
    if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_0143cdbc;
  }
  return;
}


// ==== 0143ce00  FUN_0143ce00  size=672

void FUN_0143ce00(long *param_1,int *param_2,undefined8 param_3,long param_4,uint param_5)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *__ptr;
  ulong extraout_x1;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_88 [48];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  pcVar1 = (char *)*param_1;
  pcVar2 = (char *)param_1[1];
  lVar5 = param_1[3];
  uVar8 = (long)pcVar2 - (long)pcVar1;
  uVar7 = 0;
  if (pcVar2 != pcVar1) {
    uVar10 = 0;
    iVar9 = (int)lVar5;
    do {
      while (cVar3 = pcVar1[uVar7], cVar3 != ' ') {
        if (cVar3 != '\t') {
          if (cVar3 == '\n') {
            iVar9 = iVar9 + 1;
            *(int *)(param_1 + 3) = iVar9;
          }
          else if (cVar3 != '\r') goto LAB_0143ceb4;
        }
        uVar10 = uVar10 + 1;
        uVar7 = (ulong)uVar10;
        if (uVar8 <= uVar7) goto LAB_0143ceb4;
      }
      uVar10 = uVar10 + 1;
      uVar7 = (ulong)uVar10;
    } while (uVar7 < uVar8);
    uVar7 = (ulong)uVar10;
LAB_0143ceb4:
    if (uVar8 < uVar7) goto LAB_0143d070;
  }
  pcVar1 = pcVar1 + uVar7;
  *param_1 = (long)pcVar1;
  if (pcVar1 == pcVar2) {
    iVar9 = -1;
  }
  else {
    iVar9 = (int)*pcVar1;
  }
  *(int *)((long)param_1 + 0x1c) = iVar9;
  FUN_0143c7b0(param_1,0x3a);
  pcVar1 = (char *)*param_1;
  pcVar2 = (char *)param_1[1];
  uVar8 = 0;
  if (pcVar2 != pcVar1) {
    uVar10 = 0;
    do {
      switch(pcVar1[uVar8]) {
      case '\t':
      case '\r':
      case ' ':
        break;
      case '\n':
        *(int *)(param_1 + 3) = (int)param_1[3] + 1;
        break;
      default:
        goto switchD_0143cf34_caseD_b;
      }
      uVar10 = uVar10 + 1;
      uVar8 = (ulong)uVar10;
    } while (uVar8 < (ulong)((long)pcVar2 - (long)pcVar1));
    uVar8 = (ulong)uVar10;
switchD_0143cf34_caseD_b:
    if ((ulong)((long)pcVar2 - (long)pcVar1) < uVar8) {
LAB_0143d070:
                    /* WARNING: Subroutine does not return */
      FUN_00eb8714("index out of range");
    }
  }
  pcVar1 = pcVar1 + uVar8;
  *param_1 = (long)pcVar1;
  if (pcVar1 == pcVar2) {
    iVar9 = -1;
  }
  else {
    iVar9 = (int)*pcVar1;
  }
  lVar6 = param_1[3];
  *(int *)((long)param_1 + 0x1c) = iVar9;
  FUN_014384a0(auStack_88,param_1,param_4);
  if (*param_2 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0143d088 to 0143d08b has its CatchHandler @ 0143d0b8 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
                    /* try { // try from 0143cf98 to 0143cfa7 has its CatchHandler @ 0143d0b8 */
  auVar11 = FUN_0143d0cc(param_2 + 2,param_3,param_3,auStack_88);
  if ((auVar11 & (undefined1  [16])0xff) == (undefined1  [16])0x0) {
    if ((param_5 & 1) != 0) {
                    /* try { // try from 0143d08c to 0143d09b has its CatchHandler @ 0143d0a0 */
      FUN_01439c60(param_1,"duplicate key inserted");
      goto LAB_0143d09c;
    }
    FUN_0147dbac(auVar11._0_8_ + 0x40,auStack_88);
  }
  if (param_4 != 0) {
                    /* try { // try from 0143cfd0 to 0143cfd7 has its CatchHandler @ 0143d0b4 */
    __ptr = (undefined8 *)FUN_0068b3fc(0x20);
    uVar8 = auVar11._0_8_ + 0x40;
    __ptr[2] = uVar8;
    __ptr[3] = CONCAT44((int)lVar6,(int)lVar5);
    uVar7 = ((ulong)(uint)((int)uVar8 << 3) + 8 ^ uVar8 >> 0x20) * -0x622015f714c7d297;
    uVar8 = (uVar7 ^ uVar8 >> 0x20 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
    *__ptr = 0;
    __ptr[1] = (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
                    /* try { // try from 0143d024 to 0143d02f has its CatchHandler @ 0143d0a4 */
    FUN_0143d86c(param_4,__ptr);
    if ((extraout_x1 & 1) == 0) {
      free(__ptr);
    }
  }
  FUN_0147da84(auStack_88);
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_0143d09c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0143d0cc  FUN_0143d0cc  size=656

long * FUN_0143d0cc(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong unaff_x26;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar2 = FUN_0147e21c(param_2);
  uVar7 = param_1[1];
  if (uVar7 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar7 >> 
                                                  8)),POPCOUNT((char)uVar7))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar5 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x26 = uVar7 - 1 & uVar2;
      plVar6 = *(long **)(*param_1 + unaff_x26 * 8);
      if (plVar6 != (long *)0x0) {
LAB_0143d168:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar2 || ((plVar6[1] & uVar7 - 1) == unaff_x26))))) {
          uVar5 = FUN_0147d188(plVar6 + 2,param_2);
          if ((uVar5 & 1) != 0) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x26 = uVar2;
      if (uVar7 <= uVar2) {
        uVar1 = 0;
        if (uVar7 != 0) {
          uVar1 = uVar2 / uVar7;
        }
        unaff_x26 = uVar2 - uVar1 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x26 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_0143d168;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar2) {
            if (uVar7 <= uVar5) {
              uVar1 = 0;
              if (uVar7 != 0) {
                uVar1 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar1 * uVar7;
            }
            if (uVar5 != unaff_x26) break;
          }
          uVar5 = FUN_0147d188(plVar6 + 2,param_2);
          if ((uVar5 & 1) != 0) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x70);
  FUN_0147d688(plVar6 + 2,param_3);
  FUN_0147d688(plVar6 + 8,param_4);
  *plVar6 = 0;
  plVar6[1] = uVar2;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 0143d278 to 0143d27f has its CatchHandler @ 0143d35c */
    FUN_00b945f8(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x26 = uVar7 - 1 & uVar2;
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x26 * 8);
      goto joined_r0x0143d2e8;
    }
    if (uVar2 < uVar7) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar2 * 8);
      unaff_x26 = uVar2;
      goto joined_r0x0143d2e8;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar2 / uVar7;
    }
    unaff_x26 = uVar2 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x26 * 8);
    if (plVar3 != (long *)0x0) goto LAB_0143d200;
LAB_0143d2a0:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar4 + unaff_x26 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_0143d32c;
    uVar2 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar2 = uVar2 & uVar7 - 1;
    }
    else if (uVar7 <= uVar2) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar2 / uVar7;
      }
      uVar2 = uVar2 - uVar5 * uVar7;
    }
    plVar3 = (long *)(*param_1 + uVar2 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x26 * 8);
joined_r0x0143d2e8:
    if (plVar3 == (long *)0x0) goto LAB_0143d2a0;
LAB_0143d200:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_0143d32c:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 0143d5c4  FUN_0143d5c4  size=460

ulong FUN_0143d5c4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  long *plVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_7c [20];
  long lStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  
  plVar7 = (long *)*param_1;
  lVar2 = *plVar7;
  lVar3 = plVar7[1];
  if ((ulong)(lVar3 - lVar2) < 4) {
    param_1 = (undefined8 *)FUN_01439c60(plVar7,"expected 4 hex digits");
    goto LAB_0143d77c;
  }
  iVar9 = *(int *)((long)plVar7 + 0x1c);
  uVar8 = iVar9 - 0x30;
  if (uVar8 < 10) {
LAB_0143d600:
    *plVar7 = lVar2 + 1;
    if (lVar2 + 1 != lVar3) goto LAB_0143d610;
LAB_0143d638:
    iVar9 = -1;
  }
  else {
    if (iVar9 - 0x61U < 6) {
      uVar8 = iVar9 - 0x57;
      goto LAB_0143d600;
    }
    if (5 < iVar9 - 0x41U) goto LAB_0143d77c;
    uVar8 = iVar9 - 0x37;
    *plVar7 = lVar2 + 1;
    if (lVar2 + 1 == lVar3) goto LAB_0143d638;
LAB_0143d610:
    iVar9 = (int)*(char *)(lVar2 + 1);
  }
  *(int *)((long)plVar7 + 0x1c) = iVar9;
  plVar7 = (long *)*param_1;
  iVar9 = *(int *)((long)plVar7 + 0x1c);
  uVar6 = iVar9 - 0x30;
  if (9 < uVar6) {
    if (iVar9 - 0x61U < 6) {
      uVar6 = iVar9 - 0x57;
    }
    else {
      if (5 < iVar9 - 0x41U) goto LAB_0143d77c;
      uVar6 = iVar9 - 0x37;
    }
  }
  pcVar1 = (char *)(*plVar7 + 1);
  *plVar7 = (long)pcVar1;
  if (pcVar1 == (char *)plVar7[1]) {
    iVar9 = -1;
  }
  else {
    iVar9 = (int)*pcVar1;
  }
  *(int *)((long)plVar7 + 0x1c) = iVar9;
  plVar7 = (long *)*param_1;
  iVar9 = *(int *)((long)plVar7 + 0x1c);
  uVar10 = iVar9 - 0x30;
  if (9 < uVar10) {
    if (iVar9 - 0x61U < 6) {
      uVar10 = iVar9 - 0x57;
    }
    else {
      if (5 < iVar9 - 0x41U) goto LAB_0143d77c;
      uVar10 = iVar9 - 0x37;
    }
  }
  pcVar1 = (char *)(*plVar7 + 1);
  *plVar7 = (long)pcVar1;
  if (pcVar1 == (char *)plVar7[1]) {
    iVar9 = -1;
  }
  else {
    iVar9 = (int)*pcVar1;
  }
  *(int *)((long)plVar7 + 0x1c) = iVar9;
  plVar7 = (long *)*param_1;
  iVar9 = *(int *)((long)plVar7 + 0x1c);
  uVar11 = iVar9 - 0x30;
  if (9 < uVar11) {
    if (iVar9 - 0x61U < 6) {
      uVar11 = iVar9 - 0x57;
    }
    else {
      if (5 < iVar9 - 0x41U) {
LAB_0143d77c:
        auVar13 = FUN_01439c60(*(undefined8 *)param_1[1],"invalid hex digit");
        pcStack_58 = FUN_0143d790;
        lVar2 = tpidr_el0;
        lStack_68 = *(long *)(lVar2 + 0x28);
        uVar6 = *auVar13._8_8_;
        uVar12 = *param_4;
        uVar8 = -uVar6;
        if (-1 < (int)uVar6) {
          uVar8 = uVar6;
        }
        puStack_60 = &stack0xfffffffffffffff0;
        lVar3 = FUN_00854658(uVar8);
        FUN_01911db4(uVar12,lVar3 + (ulong)(uVar6 >> 0x1f) + 0x1b);
        uVar12 = *param_4;
        FUN_01912694(uVar12,auVar13._0_8_);
        uVar8 = *auVar13._8_8_;
        lVar3 = (long)(int)uVar8;
        if ((int)uVar8 < 0) {
          lVar3 = -lVar3;
          FUN_01912134(uVar12,0x2d);
        }
        uVar4 = FUN_00854848(auStack_7c,lVar3);
        FUN_01911f28(uVar12,auStack_7c,uVar4);
        uVar5 = FUN_01912694(uVar12,param_3);
        if (*(long *)(lVar2 + 0x28) == lStack_68) {
          return uVar5;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar11 = iVar9 - 0x37;
    }
  }
  pcVar1 = (char *)(*plVar7 + 1);
  *plVar7 = (long)pcVar1;
  if (pcVar1 == (char *)plVar7[1]) {
    iVar9 = -1;
  }
  else {
    iVar9 = (int)*pcVar1;
  }
  *(int *)((long)plVar7 + 0x1c) = iVar9;
  return (ulong)(uVar6 * 0x100 + uVar8 * 0x1000 + uVar10 * 0x10 + uVar11);
}


// ==== 0143d790  FUN_0143d790  size=220

void FUN_0143d790(undefined8 param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_6c [20];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar2 = *param_2;
  uVar6 = *param_4;
  uVar1 = -uVar2;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  lVar4 = FUN_00854658(uVar1);
  FUN_01911db4(uVar6,lVar4 + (ulong)(uVar2 >> 0x1f) + 0x1b);
  uVar6 = *param_4;
  FUN_01912694(uVar6,param_1);
  lVar4 = (long)(int)*param_2;
  if ((int)*param_2 < 0) {
    lVar4 = -lVar4;
    FUN_01912134(uVar6,0x2d);
  }
  uVar5 = FUN_00854848(auStack_6c,lVar4);
  FUN_01911f28(uVar6,auStack_6c,uVar5);
  FUN_01912694(uVar6,param_3);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0143d86c  FUN_0143d86c  size=320

long FUN_0143d86c(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar4 = (ulong)param_2[2] >> 0x20;
  uVar3 = ((ulong)(uint)((int)param_2[2] << 3) + 8 ^ uVar4) * -0x622015f714c7d297;
  uVar3 = (uVar3 ^ uVar4 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  param_2[1] = (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  lVar2 = FUN_0143d9ac();
  if (lVar2 != 0) {
    return lVar2;
  }
  uVar3 = param_1[1];
  uVar5 = param_2[1];
  uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar3 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar3)))))))
                  );
  uVar8 = NEON_uaddlv(uVar9,1);
  uVar4 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
  if (uVar4 < 2) {
    uVar5 = uVar3 - 1 & uVar5;
  }
  else if (uVar3 <= uVar5) {
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = uVar5 / uVar3;
    }
    uVar5 = uVar5 - uVar1 * uVar3;
  }
  puVar6 = *(undefined8 **)(*param_1 + uVar5 * 8);
  if (puVar6 == (undefined8 *)0x0) {
    plVar7 = param_1 + 2;
    *param_2 = *plVar7;
    *plVar7 = (long)param_2;
    *(long **)(*param_1 + uVar5 * 8) = plVar7;
    if (*param_2 == 0) goto LAB_0143d98c;
    uVar5 = *(ulong *)(*param_2 + 8);
    if (uVar4 < 2) {
      uVar5 = uVar5 & uVar3 - 1;
    }
    else if (uVar3 <= uVar5) {
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = uVar5 / uVar3;
      }
      uVar5 = uVar5 - uVar4 * uVar3;
    }
    puVar6 = (undefined8 *)(*param_1 + uVar5 * 8);
  }
  else {
    *param_2 = *puVar6;
  }
  *puVar6 = param_2;
LAB_0143d98c:
  param_1[3] = param_1[3] + 1;
  return (long)param_2;
}


// ==== 0143d9ac  FUN_0143d9ac  size=312

long * FUN_0143d9ac(long *param_1,ulong param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    uVar6 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar5 = NEON_uaddlv(uVar6,1);
    uVar4 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar5) & 0xffffffff;
    if (uVar4 < 2) {
      param_2 = uVar3 - 1 & param_2;
    }
    else if (uVar3 <= param_2) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = param_2 / uVar3;
      }
      param_2 = param_2 - uVar1 * uVar3;
    }
    plVar2 = *(long **)(*param_1 + param_2 * 8);
    if (plVar2 != (long *)0x0) {
      if (uVar4 < 2) {
        do {
          plVar2 = (long *)*plVar2;
          if ((plVar2 == (long *)0x0) || ((plVar2[1] & uVar3 - 1) != param_2)) goto LAB_0143da70;
        } while (plVar2[2] != *param_3);
      }
      else {
        do {
          plVar2 = (long *)*plVar2;
          if (plVar2 == (long *)0x0) goto LAB_0143da70;
          uVar4 = plVar2[1];
          if (uVar3 <= uVar4) {
            uVar1 = 0;
            if (uVar3 != 0) {
              uVar1 = uVar4 / uVar3;
            }
            uVar4 = uVar4 - uVar1 * uVar3;
          }
          if (uVar4 != param_2) goto LAB_0143da70;
        } while (plVar2[2] != *param_3);
      }
      return plVar2;
    }
  }
LAB_0143da70:
  if ((uVar3 != 0) && ((float)(param_1[3] + 1) <= *(float *)(param_1 + 4) * (float)uVar3)) {
    return (long *)0x0;
  }
  uVar3 = (ulong)(uVar3 < 3 || (uVar3 & uVar3 - 1) != 0) | uVar3 << 1;
  uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
  if (uVar4 <= uVar3) {
    uVar4 = uVar3;
  }
  FUN_0143dae4(param_1,uVar4);
  return (long *)0x0;
}


// ==== 0143dae4  FUN_0143dae4  size=252

void FUN_0143dae4(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_018f5d60(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (uVar2 <= param_2) {
      return;
    }
    uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
    if ((uVar2 < 3) ||
       (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                              ),
                                                                      CONCAT11(POPCOUNT((char)(uVar2
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar2
                                                                                        )))))))),
       uVar3 = NEON_uaddlv(uVar4,1), 1 < (CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3) & 0xffffffff)
       )) {
      uVar1 = FUN_018f5d60();
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    else {
      if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    FUN_0143dbe0(param_1);
    return;
  }
  FUN_0143dbe0(param_1,param_2);
  return;
}


// ==== 0143dbe0  FUN_0143dbe0  size=504

void FUN_0143dbe0(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = lVar2;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    plVar5 = (long *)param_1[2];
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar1 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      plVar6 = (long *)*plVar5;
      if (plVar6 != (long *)0x0) {
        if (uVar7 < 2) {
          do {
            uVar7 = plVar6[1] & param_2 - 1;
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if (plVar9 == (long *)0x0) break;
                } while (plVar6[2] == plVar9[2]);
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar6[1];
            if (param_2 <= uVar7) {
              uVar1 = 0;
              if (param_2 != 0) {
                uVar1 = uVar7 / param_2;
              }
              uVar7 = uVar7 - uVar1 * param_2;
            }
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if (plVar9 == (long *)0x0) break;
                } while (plVar6[2] == plVar9[2]);
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 0143e024  FUN_0143e024  size=176

void FUN_0143e024(ulong *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (param_1[2] * param_1[1] - param_2 != 0) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)param_2 < 1) {
      uVar3 = 0;
    }
    else {
      if ((param_2 >> 0x3e != 0) || (pvVar1 = malloc(param_2 * 4 + 0x10), pvVar1 == (void *)0x0)) {
LAB_0143e090:
        uVar2 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar3 - 8) = pvVar1;
      if (uVar3 == 0) goto LAB_0143e090;
    }
    *param_1 = uVar3;
  }
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}


// ==== 0146054c  FUN_0146054c  size=72

undefined8 FUN_0146054c(undefined8 *param_1)

{
  undefined8 local_28;
  long lStack_20;
  undefined4 local_18;
  int iStack_14;
  
  local_28 = *param_1;
  local_18 = *(undefined4 *)(param_1 + 1);
  lStack_20 = (long)*(int *)(param_1 + 2);
  iStack_14 = *(int *)(param_1 + 3) + *(int *)((long)param_1 + 0xc);
  FUN_014ca750(&local_28,*(undefined4 *)((long)param_1 + 0x14),param_1[4],param_1[5],param_1[6]);
  return 1;
}


// ==== 01460594  FUN_01460594  size=84

void FUN_01460594(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_20 = param_1[2];
  uStack_28 = param_1[1];
  local_30 = *param_1;
  local_40 = param_2[2];
  uStack_48 = param_2[1];
  local_50 = *param_2;
  local_60 = param_3[2];
  uStack_68 = param_3[1];
  local_70 = *param_3;
  FUN_014ca6a8(&local_30,&local_50,&local_70);
  return;
}


// ==== 014605e8  FUN_014605e8  size=84

void FUN_014605e8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_20 = param_1[2];
  uStack_28 = param_1[1];
  local_30 = *param_1;
  local_40 = param_2[2];
  uStack_48 = param_2[1];
  local_50 = *param_2;
  local_60 = param_3[2];
  uStack_68 = param_3[1];
  local_70 = *param_3;
  FUN_014ca6fc(&local_30,&local_50,&local_70);
  return;
}


// ==== 0146063c  FUN_0146063c  size=1148

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0146063c(long *param_1,long param_2,long param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar26;
  undefined1 auVar25 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  long *local_c0;
  long lStack_b8;
  long *local_b0;
  undefined4 *puStack_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_74;
  undefined8 local_70;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined1 auStack_50 [16];
  long local_38;
  
  *(undefined4 *)(param_1 + 6) = *param_4;
  *(undefined4 *)((long)param_1 + 0x34) = param_4[1];
  uVar15 = (param_1[1] - *param_1 >> 3) * -0x3333333333333333;
  *(undefined4 *)(param_1 + 7) = param_4[2];
  iVar14 = (int)uVar15;
  if (iVar14 == 0) {
    *(undefined1 *)((long)param_1 + 0x3c) = 0;
  }
  else {
    plVar12 = param_1 + 3;
    puVar9 = (undefined8 *)*plVar12;
    param_1[4] = (long)puVar9;
    local_38 = param_2;
    if (uVar15 << 0x20 != 0) {
      FUN_01461f9c(plVar12,(long)(uVar15 << 0x20) >> 0x20);
      puVar9 = (undefined8 *)*plVar12;
    }
    *(undefined4 *)(puVar9 + 1) = 0;
    *puVar9 = 0;
    uVar19 = _UNK_00415c78;
    uVar18 = _DAT_00415c70;
    lVar10 = param_1[3];
    *(undefined8 *)(lVar10 + 0xc) = 0;
    *(undefined4 *)(lVar10 + 0x14) = 0;
    lVar10 = param_1[3];
    *(undefined8 *)(lVar10 + 0x28) = uVar19;
    *(undefined8 *)(lVar10 + 0x20) = uVar18;
    *(float *)(param_1[3] + 0x3c) = (float)(*(long *)*param_1 - local_38) / 1e+09;
    lVar10 = *param_1;
    local_98._0_4_ = *(undefined4 *)(lVar10 + 0x1c);
    local_a0 = *(long *)(lVar10 + 0x14);
    local_98._4_4_ = 0;
    uStack_90._0_4_ = 0;
    uStack_90._4_4_ = 0;
    fStack_68 = *(float *)(lVar10 + 0x10);
    local_70 = *(undefined8 *)(lVar10 + 8);
    fStack_64 = 0.0;
    uStack_60 = 0;
    local_5c = 0;
    FUN_00d08ed0(param_3,&local_a0,&local_70,param_1[3] + 0x30,auStack_50);
    local_74 = 1;
    local_b0 = &local_38;
    puStack_a8 = &local_74;
    lVar10 = param_1[1] - *param_1;
    local_98 = (lVar10 >> 3) * -0x3333333333333333;
    local_a0 = 0;
    if (lVar10 != 0) {
      local_a0 = *param_1;
    }
    uStack_88 = 0;
    local_c0 = param_1;
    lStack_b8 = param_3;
    uStack_90 = local_98;
    FUN_01460ab8(&local_a0,1,&local_c0,(long)(*(float *)(param_3 + 0xe8) * 1e+09),
                 (long)(*(float *)(param_3 + 0xe4) * 1e+09),
                 (long)(*(float *)(param_3 + 0x110) * 1e+09),0,0,0);
    uVar8 = FUN_016ec2ac(&local_a0,local_38);
    if (iVar14 <= (int)uVar8) {
      uVar8 = iVar14 - 1;
    }
    if ((int)uVar8 < 1) {
      lVar10 = *plVar12;
      puVar9 = (undefined8 *)(lVar10 + (long)(int)uVar8 * 0x40);
      fStack_68 = (float)puVar9[5];
      fStack_64 = (float)((ulong)puVar9[5] >> 0x20);
      fVar22 = (float)puVar9[4];
      fVar23 = (float)((ulong)puVar9[4] >> 0x20);
      uVar18 = *puVar9;
      fVar16 = *(float *)(puVar9 + 1);
      uVar19 = *(undefined8 *)((long)puVar9 + 0xc);
      fVar20 = *(float *)((long)puVar9 + 0x14);
    }
    else {
      lVar13 = (ulong)(uVar8 - 1) * 0x40;
      lVar10 = *plVar12 + lVar13;
      lVar11 = *plVar12 + (ulong)uVar8 * 0x40;
      fVar16 = *(float *)(lVar10 + 0x3c);
      fVar17 = -fVar16 / (*(float *)(lVar11 + 0x3c) - fVar16);
      FUN_01460ee8(&local_70,lVar10 + 0x20,lVar11 + 0x20);
      lVar10 = *plVar12;
      puVar9 = (undefined8 *)(lVar10 + (ulong)uVar8 * 0x40);
      fVar16 = 1.0 - fVar17;
      puVar1 = (undefined8 *)(lVar10 + lVar13);
      fVar22 = (float)local_70;
      fVar23 = (float)((ulong)local_70 >> 0x20);
      uVar19 = CONCAT44((float)((ulong)*(undefined8 *)((long)puVar9 + 0xc) >> 0x20) * fVar17 +
                        (float)((ulong)*(undefined8 *)((long)puVar1 + 0xc) >> 0x20) * fVar16,
                        (float)*(undefined8 *)((long)puVar9 + 0xc) * fVar17 +
                        (float)*(undefined8 *)((long)puVar1 + 0xc) * fVar16);
      fVar20 = fVar16 + *(float *)((long)puVar1 + 0x14) * fVar17 * *(float *)((long)puVar9 + 0x14);
      uVar18 = CONCAT44((float)((ulong)*puVar9 >> 0x20) * fVar17 +
                        (float)((ulong)*puVar1 >> 0x20) * fVar16,
                        (float)*puVar9 * fVar17 + (float)*puVar1 * fVar16);
      fVar16 = fVar16 + *(float *)(puVar1 + 1) * fVar17 * *(float *)(puVar9 + 1);
    }
    if (0 < iVar14) {
      fVar22 = -fVar22;
      fVar23 = -fVar23;
      fStack_68 = -fStack_68;
      fVar17 = fVar22 * fVar22;
      fVar21 = fVar23 * fVar23;
      auVar24._4_4_ = fVar21;
      auVar24._0_4_ = fVar17;
      auVar24._8_4_ = fStack_68 * fStack_68;
      auVar24._12_4_ = fStack_64 * fStack_64;
      auVar25._4_4_ = fVar21;
      auVar25._0_4_ = fVar17;
      auVar25._8_4_ = fStack_68 * fStack_68;
      auVar25._12_4_ = fStack_64 * fStack_64;
      auVar24 = NEON_ext(auVar24,auVar25,8,1);
      fVar17 = SQRT(fVar17 + fVar21 + auVar24._0_4_ + auVar24._4_4_);
      fVar22 = fVar22 / fVar17;
      fVar23 = fVar23 / fVar17;
      fStack_68 = fStack_68 / fVar17;
      fStack_64 = fStack_64 / fVar17;
      auVar2._4_4_ = fVar23;
      auVar2._0_4_ = fVar22;
      auVar2._8_4_ = fStack_68;
      auVar2._12_4_ = fStack_64;
      auVar3._4_4_ = fVar23;
      auVar3._0_4_ = fVar22;
      auVar3._8_4_ = fStack_68;
      auVar3._12_4_ = fStack_64;
      auVar24 = NEON_ext(auVar2,auVar3,8,1);
      lVar11 = 0;
      auVar4._4_4_ = fVar23;
      auVar4._0_4_ = fVar22;
      auVar4._8_4_ = fStack_68;
      auVar4._12_4_ = fStack_64;
      auVar5._4_4_ = fVar23;
      auVar5._0_4_ = fVar22;
      auVar5._8_4_ = fStack_68;
      auVar5._12_4_ = fStack_64;
      auVar25 = NEON_ext(auVar4,auVar5,4,1);
      fVar17 = auVar24._0_4_;
      while( true ) {
        lVar10 = lVar10 + lVar11;
        fVar27 = (float)*(undefined8 *)(lVar10 + 0x20);
        fVar28 = (float)((ulong)*(undefined8 *)(lVar10 + 0x20) >> 0x20);
        fVar30 = *(float *)(lVar10 + 0x28);
        fVar29 = *(float *)(lVar10 + 0x2c);
        fVar21 = auVar25._0_4_;
        fVar26 = auVar25._4_4_;
        fVar31 = ((fVar29 * fStack_64 - fVar22 * fVar27) - fVar23 * fVar28) - fStack_68 * fVar30;
        fVar32 = (fVar30 + fVar23 * (fVar29 + fVar22 * fStack_64 * fVar27)) - fStack_68 * fVar28;
        dVar33 = (double)CONCAT44(fVar30 * fStack_64 + fVar26 * fVar29 + fVar28 * fVar22,
                                  fVar28 * fStack_64 + fVar21 * fVar29 + fVar27 * fVar17) -
                 (double)CONCAT44(fVar27 * fVar23,fVar30 * fVar22);
        fVar29 = SUB84(dVar33,0);
        fVar30 = (float)((ulong)dVar33 >> 0x20);
        fVar27 = fVar32 * fVar32;
        fVar28 = fVar29 * fVar29;
        auVar6._4_4_ = fVar28;
        auVar6._0_4_ = fVar27;
        auVar6._8_4_ = fVar30 * fVar30;
        auVar6._12_4_ = fVar31 * fVar31;
        auVar7._4_4_ = fVar28;
        auVar7._0_4_ = fVar27;
        auVar7._8_4_ = fVar30 * fVar30;
        auVar7._12_4_ = fVar31 * fVar31;
        auVar24 = NEON_ext(auVar6,auVar7,8,1);
        fVar27 = SQRT(fVar27 + fVar28 + auVar24._0_4_ + auVar24._4_4_);
        *(ulong *)(lVar10 + 0x28) = CONCAT44(fVar31 / fVar27,fVar30 / fVar27);
        *(ulong *)(lVar10 + 0x20) = CONCAT44(fVar29 / fVar27,fVar32 / fVar27);
        lVar10 = *plVar12 + lVar11;
        fVar27 = *(float *)(lVar10 + 0x14) - fVar20;
        fVar28 = (float)*(undefined8 *)(lVar10 + 0xc) - (float)uVar19;
        fVar29 = (float)((ulong)*(undefined8 *)(lVar10 + 0xc) >> 0x20) -
                 (float)((ulong)uVar19 >> 0x20);
        fVar32 = fVar22 * fVar29 - fVar23 * fVar28;
        dVar33 = (double)CONCAT44(fVar26 * fVar28,fVar21 * fVar27) -
                 (double)CONCAT44(fVar22 * fVar27,fVar17 * fVar29);
        fVar32 = fVar32 + fVar32;
        fVar30 = SUB84(dVar33,0);
        fVar31 = (float)((ulong)dVar33 >> 0x20);
        fVar30 = fVar30 + fVar30;
        fVar31 = fVar31 + fVar31;
        dVar33 = (double)CONCAT44(fVar26 * fVar30,fVar21 * fVar32) -
                 (double)CONCAT44(fVar22 * fVar32,fVar17 * fVar31);
        *(float *)(lVar10 + 0x14) =
             (fVar22 * fVar31 - fVar23 * fVar30) + fStack_64 + fVar32 * fVar27;
        *(ulong *)(lVar10 + 0xc) =
             CONCAT44(fVar29 + fStack_64 * fVar31 + (float)((ulong)dVar33 >> 0x20),
                      fVar28 + fStack_64 * fVar30 + SUB84(dVar33,0));
        puVar9 = (undefined8 *)(*plVar12 + lVar11);
        fVar27 = *(float *)(puVar9 + 1) - fVar16;
        fVar28 = (float)*puVar9 - (float)uVar18;
        fVar29 = (float)((ulong)*puVar9 >> 0x20) - (float)((ulong)uVar18 >> 0x20);
        fVar32 = fVar22 * fVar29 - fVar23 * fVar28;
        dVar33 = (double)CONCAT44(fVar26 * fVar28,fVar21 * fVar27) -
                 (double)CONCAT44(fVar22 * fVar27,fVar17 * fVar29);
        fVar32 = fVar32 + fVar32;
        fVar30 = SUB84(dVar33,0);
        fVar31 = (float)((ulong)dVar33 >> 0x20);
        fVar30 = fVar30 + fVar30;
        fVar31 = fVar31 + fVar31;
        dVar33 = (double)CONCAT44(fVar26 * fVar30,fVar21 * fVar32) -
                 (double)CONCAT44(fVar22 * fVar32,fVar17 * fVar31);
        *puVar9 = CONCAT44(fVar29 + fStack_64 * fVar31 + (float)((ulong)dVar33 >> 0x20),
                           fVar28 + fStack_64 * fVar30 + SUB84(dVar33,0));
        *(float *)(puVar9 + 1) = (fVar22 * fVar31 - fVar23 * fVar30) + fStack_64 + fVar32 * fVar27;
        if ((uVar15 & 0xffffffff) * 0x40 + -0x40 == lVar11) break;
        lVar10 = *plVar12;
        lVar11 = lVar11 + 0x40;
      }
    }
    *(undefined1 *)((long)param_1 + 0x3c) = 1;
  }
  return;
}


// ==== 01460ab8  FUN_01460ab8  size=1072

int FUN_01460ab8(long *param_1,int param_2,undefined8 param_3,long param_4,long param_5,long param_6
                ,long param_7,long param_8,long param_9)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  int local_fc;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long local_d8;
  long lStack_d0;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_bc;
  float local_b4;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_88;
  long lStack_80;
  
  if (param_2 == 1) {
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    lVar17 = 1;
    uVar6 = 0;
    if (uVar4 != 0) {
      uVar6 = uVar5 / uVar4;
    }
    uVar11 = (param_1[1] + uVar5) - 1;
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar11 / uVar4;
    }
    param_8 = *(long *)(*param_1 + (uVar5 - uVar6 * uVar4) * 0x28);
    param_9 = *(long *)(*param_1 + (uVar11 - uVar7 * uVar4) * 0x28);
    plVar18 = param_1;
  }
  else {
    param_8 = param_8 + param_4;
    param_9 = param_9 + param_4;
    auVar27 = FUN_016ec398(param_1,param_8);
    plVar18 = auVar27._8_8_;
    lVar17 = auVar27._0_8_;
  }
  param_4 = param_4 - param_5;
  bVar8 = 1;
  local_fc = 0;
  do {
    lVar16 = lVar17 + -1;
    lVar19 = param_8;
    do {
      if (lVar17 == param_1[1]) {
        return local_fc;
      }
      uVar4 = plVar18[2];
      lVar10 = *plVar18;
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = (ulong)(plVar18[3] + lVar17) / uVar4;
      }
      lVar12 = (plVar18[3] + lVar17) - uVar5 * uVar4;
      plVar13 = (long *)(lVar10 + lVar12 * 0x28);
      lVar15 = *plVar13;
      lVar3 = param_9;
      if (lVar15 < param_9) {
        lVar3 = lVar15;
      }
      param_8 = lVar3;
      if (param_2 == 0) {
        lVar9 = lVar19 + param_7;
        bVar1 = lVar9 < lVar3;
        if (lVar9 < lVar3) {
          local_fc = local_fc + 1;
          param_8 = lVar19 + param_6;
        }
        else if ((bool)(lVar15 < param_9 & (bVar8 ^ 1))) goto LAB_01460be8;
        lVar12 = lVar19 + param_6 + param_8;
        bVar2 = lVar3 <= lVar9;
        lVar10 = lVar12 + 2;
        if (-1 < lVar12 + 1) {
          lVar10 = lVar12 + 1;
        }
        auVar27 = FUN_016ec2ac(param_1,lVar10 >> 1);
        plVar13 = auVar27._8_8_;
        lStack_a8 = auVar27._0_8_;
        uVar6 = plVar13[2];
        local_b0 = lStack_a8 + -1;
        uVar4 = plVar13[3] + lStack_a8;
        uVar5 = plVar13[3] + local_b0;
        uVar7 = 0;
        if (uVar6 != 0) {
          uVar7 = uVar4 / uVar6;
        }
        uVar11 = 0;
        if (uVar6 != 0) {
          uVar11 = uVar5 / uVar6;
        }
        plVar14 = (long *)(*plVar13 + (uVar4 - uVar7 * uVar6) * 0x28);
        plVar13 = (long *)(*plVar13 + (uVar5 - uVar11 * uVar6) * 0x28);
        fVar25 = 1e+09 / (float)(*plVar14 - *plVar13);
        fVar21 = (float)*(undefined8 *)((long)plVar13 + 0x14);
        fVar23 = (float)*(undefined8 *)((long)plVar14 + 0x14);
        fVar22 = (float)((ulong)*(undefined8 *)((long)plVar13 + 0x14) >> 0x20);
        fVar24 = (float)((ulong)*(undefined8 *)((long)plVar14 + 0x14) >> 0x20);
        fVar20 = ((float)((lVar10 >> 1) - *plVar13) / 1e+09) * fVar25;
        local_b4 = fVar25 * (*(float *)((long)plVar14 + 0x1c) - *(float *)((long)plVar13 + 0x1c));
        fVar26 = 1.0 - fVar20;
        local_c0 = *(float *)((long)plVar13 + 0x1c) +
                   fVar26 * fVar20 * *(float *)((long)plVar14 + 0x1c);
        local_c8 = CONCAT44(fVar22 * fVar26 + fVar24 * fVar20,fVar21 * fVar26 + fVar23 * fVar20);
        local_bc = CONCAT44((fVar24 - fVar22) * fVar25,(fVar23 - fVar21) * fVar25);
      }
      else {
LAB_01460be8:
        lVar9 = lVar10 + lVar12 * 0x28;
        local_c8 = *(undefined8 *)(lVar9 + 0x14);
        local_c0 = *(float *)(lVar9 + 0x1c);
        uVar4 = plVar18[2];
        uVar5 = 0;
        if (uVar4 != 0) {
          uVar5 = (ulong)(plVar18[3] + lVar16) / uVar4;
        }
        plVar14 = (long *)(*plVar18 + ((plVar18[3] + lVar16) - uVar5 * uVar4) * 0x28);
        fVar20 = 1e+09 / (float)(*plVar13 - *plVar14);
        local_bc = CONCAT44(fVar20 * (*(float *)(lVar9 + 0x18) - *(float *)(plVar14 + 3)),
                            fVar20 * (*(float *)(lVar9 + 0x14) - *(float *)((long)plVar14 + 0x14)));
        local_b4 = fVar20 * (*(float *)(lVar9 + 0x1c) - *(float *)((long)plVar14 + 0x1c));
        local_b0 = lVar16;
        lStack_a8 = lVar17;
        if (param_4 == 0) {
          lVar10 = lVar10 + lVar12 * 0x28;
          local_a0 = *(undefined8 *)(lVar10 + 8);
          uVar4 = plVar18[2];
          uVar5 = 0;
          if (uVar4 != 0) {
            uVar5 = (ulong)(plVar18[3] + lVar16) / uVar4;
          }
          lVar12 = *plVar18 + ((plVar18[3] + lVar16) - uVar5 * uVar4) * 0x28;
          uStack_98 = CONCAT44(fVar20 * (*(float *)(lVar10 + 8) - *(float *)(lVar12 + 8)),
                               *(undefined4 *)(lVar10 + 0x10));
          local_90 = CONCAT44(fVar20 * (*(float *)(lVar10 + 0x10) - *(float *)(lVar12 + 0x10)),
                              fVar20 * (*(float *)(lVar10 + 0xc) - *(float *)(lVar12 + 0xc)));
          local_88 = lVar16;
          lStack_80 = lVar17;
          FUN_0146215c(param_3,&local_c8,&local_a0,lVar19,lVar3,1,param_9 <= lVar15);
          break;
        }
        bVar2 = true;
        bVar1 = false;
      }
      FUN_01432884(&local_f0,param_1,lVar19 - param_4,param_8 - param_4,param_6,param_2 == 1);
      uStack_98 = uStack_e8;
      local_a0 = local_f0;
      local_90 = local_e0;
      lStack_80 = lStack_d0;
      local_88 = local_d8;
      FUN_0146215c(param_3,&local_c8,&local_a0,lVar19,param_8,bVar2,param_9 <= lVar15);
      bVar8 = 0;
      lVar19 = param_8;
    } while (bVar1);
    bVar8 = 0;
    lVar17 = lVar17 + 1;
    if (param_9 <= lVar15) {
      return local_fc;
    }
  } while( true );
}


// ==== 01460ee8  FUN_01460ee8  size=720

void FUN_01460ee8(undefined8 *param_1,float param_2,float *param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  
  fVar20 = *param_3;
  fVar25 = param_3[3];
  fVar13 = -fVar20;
  fVar23 = (float)*(undefined8 *)(param_3 + 1);
  fVar14 = -fVar23;
  fVar24 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
  fVar16 = -fVar24;
  fVar15 = fVar13 * fVar13;
  fVar17 = fVar14 * fVar14;
  fVar9 = (float)*param_4;
  fVar10 = (float)((ulong)*param_4 >> 0x20);
  auVar7._4_4_ = fVar17;
  auVar7._0_4_ = fVar15;
  auVar7._8_4_ = fVar16 * fVar16;
  auVar7._12_4_ = fVar25 * fVar25;
  auVar8._4_4_ = fVar17;
  auVar8._0_4_ = fVar15;
  auVar8._8_4_ = fVar16 * fVar16;
  auVar8._12_4_ = fVar25 * fVar25;
  auVar21 = NEON_ext(auVar7,auVar8,8,1);
  fVar12 = *(float *)(param_4 + 1);
  fVar11 = *(float *)((long)param_4 + 0xc);
  fVar15 = SQRT(fVar15 + fVar17 + auVar21._0_4_ + auVar21._4_4_);
  fVar13 = fVar13 / fVar15;
  fVar14 = fVar14 / fVar15;
  fVar16 = fVar16 / fVar15;
  fVar15 = fVar25 / fVar15;
  auVar3._4_4_ = fVar14;
  auVar3._0_4_ = fVar13;
  auVar3._8_4_ = fVar16;
  auVar3._12_4_ = fVar15;
  auVar4._4_4_ = fVar14;
  auVar4._0_4_ = fVar13;
  auVar4._8_4_ = fVar16;
  auVar4._12_4_ = fVar15;
  auVar22 = NEON_ext(auVar3,auVar4,4,1);
  auVar5._4_4_ = fVar14;
  auVar5._0_4_ = fVar13;
  auVar5._8_4_ = fVar16;
  auVar5._12_4_ = fVar15;
  auVar6._4_4_ = fVar14;
  auVar6._0_4_ = fVar13;
  auVar6._8_4_ = fVar16;
  auVar6._12_4_ = fVar15;
  auVar21 = NEON_ext(auVar5,auVar6,8,1);
  fVar17 = (fVar9 * fVar15 + fVar11 * fVar13 + fVar12 * fVar14) - fVar10 * fVar16;
  dVar19 = (double)CONCAT44(fVar12 * fVar15 + auVar22._4_4_ * fVar11 + fVar10 * fVar13,
                            fVar10 * fVar15 + auVar22._0_4_ * fVar11 + fVar9 * auVar21._0_4_) -
           (double)CONCAT44(fVar9 * fVar14,fVar12 * fVar13);
  fVar18 = SUB84(dVar19,0);
  fVar11 = ((fVar11 * fVar15 - fVar9 * fVar13) - fVar10 * fVar14) - fVar12 * fVar16;
  fVar12 = (float)((ulong)dVar19 >> 0x20);
  fVar9 = fVar17 * fVar17;
  fVar10 = fVar18 * fVar18;
  auVar21._4_4_ = fVar10;
  auVar21._0_4_ = fVar9;
  auVar21._8_4_ = fVar12 * fVar12;
  auVar21._12_4_ = fVar11 * fVar11;
  auVar22._4_4_ = fVar10;
  auVar22._0_4_ = fVar9;
  auVar22._8_4_ = fVar12 * fVar12;
  auVar22._12_4_ = fVar11 * fVar11;
  auVar21 = NEON_ext(auVar21,auVar22,8,1);
  fVar9 = SQRT(fVar9 + fVar10 + auVar21._0_4_ + auVar21._4_4_);
  fVar17 = fVar17 / fVar9;
  fVar18 = fVar18 / fVar9;
  fVar12 = fVar12 / fVar9;
  fVar11 = fVar11 / fVar9;
  fVar9 = fVar17 * fVar17 + fVar12 * fVar12 + fVar18 * fVar18;
  if (9.9999994e-11 <= fVar9) {
    if (1e-05 <= ABS(fVar11)) {
      fVar10 = atanf(SQRT(fVar9) / fVar11);
      fVar10 = fVar10 + fVar10;
    }
    else if (fVar11 <= 0.0) {
      fVar10 = -3.1415927;
    }
    else {
      fVar10 = 3.1415927;
    }
    fVar10 = fVar10 / SQRT(fVar9);
  }
  else {
    fVar10 = 2.0 / fVar11 + (fVar9 * -0.6666667) / (fVar11 * fVar11 * fVar11);
  }
  fVar9 = fVar12 * fVar10 * param_2;
  fVar11 = fVar18 * fVar10 * param_2;
  param_2 = fVar10 * fVar17 * param_2;
  fVar14 = param_2 + param_2 * (fVar11 + fVar11 * fVar9 * fVar9);
  fVar12 = fVar14 * fVar14;
  fVar13 = fVar14 * fVar12;
  fVar10 = fVar14 * fVar13 +
           (fVar13 + (fVar12 + (fVar14 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
           5.382289e-09;
  param_2 = param_2 * fVar10;
  fVar11 = fVar11 * fVar10;
  fVar13 = fVar14 * fVar13 +
           (fVar13 + (fVar12 + (fVar14 + -0.125) * 0.0026041667) * -2.170139e-05) * 9.68812e-08;
  fVar9 = fVar9 * fVar10;
  fVar12 = ((fVar25 * fVar13 - fVar20 * param_2) - fVar11 * fVar23) - fVar9 * fVar24;
  fVar14 = (fVar20 + fVar13 * fVar25 * param_2 + fVar9 * fVar23) - fVar11 * fVar24;
  fVar10 = (fVar25 * fVar11 + fVar13 * fVar23 + param_2 * fVar24) - fVar9 * fVar20;
  fVar13 = (fVar20 + fVar11 * (fVar25 * fVar9 + fVar13 * fVar24)) - param_2 * fVar23;
  fVar9 = fVar14 * fVar14;
  fVar11 = fVar10 * fVar10;
  auVar1._4_4_ = fVar11;
  auVar1._0_4_ = fVar9;
  auVar1._8_4_ = fVar13 * fVar13;
  auVar1._12_4_ = fVar12 * fVar12;
  auVar2._4_4_ = fVar11;
  auVar2._0_4_ = fVar9;
  auVar2._8_4_ = fVar13 * fVar13;
  auVar2._12_4_ = fVar12 * fVar12;
  auVar21 = NEON_ext(auVar1,auVar2,8,1);
  fVar9 = SQRT(fVar9 + fVar11 + auVar21._0_4_ + auVar21._4_4_);
  param_1[1] = CONCAT44(fVar12 / fVar9,fVar13 / fVar9);
  *param_1 = CONCAT44(fVar10 / fVar9,fVar14 / fVar9);
  return;
}


// ==== 014611b8  FUN_014611b8  size=260

void FUN_014611b8(float *param_1,float param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  
  if (*(char *)(param_3 + 0x3c) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","No valid rolling shutter data available",0x27);
  }
  lVar3 = *(long *)(param_3 + 0x18);
  lVar6 = *(long *)(param_3 + 0x20) - lVar3;
  uVar4 = lVar6 >> 6;
  fVar8 = *(float *)(lVar3 + (uVar4 - 1) * 0x40 + 0x3c);
  if ((param_2 <= fVar8) && (fVar7 = *(float *)(lVar3 + 0x3c), fVar7 <= param_2)) {
    if (lVar6 != 0) {
      do {
        uVar5 = uVar4 >> 1;
        lVar6 = lVar3 + uVar5 * 0x40;
        uVar1 = uVar4 + ~uVar5;
        uVar4 = uVar5;
        if (*(float *)(lVar6 + 0x3c) <= param_2) {
          lVar3 = lVar6 + 0x40;
          uVar4 = uVar1;
        }
      } while (uVar4 != 0);
      fVar7 = *(float *)(lVar3 + 0x3c);
    }
    fVar8 = (param_2 - *(float *)(lVar3 + -4)) / (fVar7 - *(float *)(lVar3 + -4));
    fVar7 = 1.0 - fVar8;
    *param_1 = *(float *)(lVar3 + 0x30) + fVar8 * *(float *)(lVar3 + -0x10) * fVar7;
    param_1[1] = fVar8 + *(float *)(lVar3 + 0x34) * fVar7 * *(float *)(lVar3 + -0xc);
    param_1[2] = fVar8 + *(float *)(lVar3 + 0x38) * fVar7 * *(float *)(lVar3 + -8);
    return;
  }
  if (fVar8 < param_2) {
    lVar3 = lVar3 + (uVar4 - 1) * 0x40;
  }
  uVar2 = *(undefined8 *)(lVar3 + 0x30);
  param_1[2] = *(float *)(lVar3 + 0x38);
  *(undefined8 *)param_1 = uVar2;
  return;
}


// ==== 014612bc  FUN_014612bc  size=668

void FUN_014612bc(undefined8 *param_1,float param_2,long param_3,undefined8 *param_4,float *param_5)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  
  if (*(char *)(param_3 + 0x3c) != '\0') {
    lVar2 = *(long *)(param_3 + 0x18);
    lVar5 = *(long *)(param_3 + 0x20) - lVar2;
    uVar3 = lVar5 >> 6;
    fVar6 = *(float *)(lVar2 + (uVar3 - 1) * 0x40 + 0x3c);
    if ((fVar6 < param_2) || (fVar8 = *(float *)(lVar2 + 0x3c), param_2 < fVar8)) {
      if (param_2 <= fVar6) {
        fVar11 = *param_5;
        fVar9 = *(float *)(lVar2 + 0x14);
        fVar7 = (float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20);
        fVar13 = (float)((ulong)*(undefined8 *)(param_5 + 1) >> 0x20);
        fVar8 = (float)*(undefined8 *)(lVar2 + 0xc);
        fVar14 = (float)*(undefined8 *)(param_5 + 1);
        fVar18 = fVar11 * fVar7 - fVar14 * fVar8;
        dVar16 = (double)CONCAT44(fVar13 * fVar8,fVar14 * fVar9) -
                 (double)CONCAT44(fVar9 * fVar11,fVar13 * fVar7);
        fVar18 = fVar18 + fVar18;
        fVar15 = SUB84(dVar16,0);
        fVar17 = (float)((ulong)dVar16 >> 0x20);
        fVar15 = fVar15 + fVar15;
        fVar17 = fVar17 + fVar17;
        fVar12 = param_5[3];
        fVar6 = *(float *)(lVar2 + 0x3c);
        dVar16 = (double)CONCAT44(fVar13 * fVar15,fVar14 * fVar18) -
                 (double)CONCAT44(fVar11 * fVar18,fVar13 * fVar17);
        *param_1 = CONCAT44((float)((ulong)*param_4 >> 0x20) +
                            (float)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20) * fVar6 +
                            fVar7 + fVar17 * fVar12 + (float)((ulong)dVar16 >> 0x20),
                            (float)*param_4 + (float)*(undefined8 *)(param_3 + 0x30) * fVar6 +
                            fVar8 + fVar15 * fVar12 + SUB84(dVar16,0));
        param_2 = *(float *)(param_3 + 0x38);
        fVar8 = fVar11 * fVar17 - fVar14 * fVar15;
        fVar12 = fVar12 + fVar18 * fVar9;
      }
      else {
        lVar2 = lVar2 + (uVar3 - 1) * 0x40;
        uVar10 = *(undefined8 *)(lVar2 + 0xc);
        fVar11 = *param_5;
        fVar9 = *(float *)(lVar2 + 0x14);
        fVar7 = (float)((ulong)*(undefined8 *)(param_5 + 1) >> 0x20);
        fVar8 = (float)*(undefined8 *)(param_5 + 1);
        fVar14 = (float)uVar10;
        fVar13 = (float)((ulong)uVar10 >> 0x20);
        fVar18 = fVar11 * fVar13 - fVar8 * fVar14;
        dVar16 = (double)CONCAT44(fVar7 * fVar14,fVar8 * fVar9) -
                 (double)CONCAT44(fVar9 * fVar11,fVar7 * fVar13);
        fVar18 = fVar18 + fVar18;
        fVar15 = SUB84(dVar16,0);
        fVar17 = (float)((ulong)dVar16 >> 0x20);
        fVar15 = fVar15 + fVar15;
        fVar17 = fVar17 + fVar17;
        fVar12 = param_5[3];
        dVar16 = (double)CONCAT44(fVar7 * fVar15,fVar8 * fVar18) -
                 (double)CONCAT44(fVar11 * fVar18,fVar7 * fVar17);
        *param_1 = CONCAT44((float)((ulong)*param_4 >> 0x20) +
                            (float)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20) * fVar6 +
                            fVar13 + fVar17 * fVar12 + (float)((ulong)dVar16 >> 0x20),
                            (float)*param_4 + (float)*(undefined8 *)(param_3 + 0x30) * fVar6 +
                            fVar14 + fVar15 * fVar12 + SUB84(dVar16,0));
        param_2 = *(float *)(param_3 + 0x38);
        fVar8 = fVar11 * fVar17 - fVar8 * fVar15;
        fVar12 = fVar12 + fVar18 * fVar9;
      }
      fVar8 = fVar8 + fVar12;
    }
    else {
      if (lVar5 != 0) {
        do {
          uVar4 = uVar3 >> 1;
          lVar5 = lVar2 + uVar4 * 0x40;
          uVar1 = uVar3 + ~uVar4;
          uVar3 = uVar4;
          if (*(float *)(lVar5 + 0x3c) <= param_2) {
            lVar2 = lVar5 + 0x40;
            uVar3 = uVar1;
          }
        } while (uVar3 != 0);
        fVar8 = *(float *)(lVar2 + 0x3c);
      }
      fVar7 = (param_2 - *(float *)(lVar2 + -4)) / (fVar8 - *(float *)(lVar2 + -4));
      fVar15 = *param_5;
      fVar6 = 1.0 - fVar7;
      fVar13 = (float)*(undefined8 *)(lVar2 + -0x34) * fVar6 +
               (float)*(undefined8 *)(lVar2 + 0xc) * fVar7;
      fVar11 = (float)((ulong)*(undefined8 *)(lVar2 + -0x34) >> 0x20) * fVar6 +
               (float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) * fVar7;
      fVar7 = fVar7 + *(float *)(lVar2 + 0x14) * fVar6 * *(float *)(lVar2 + -0x2c);
      fVar6 = (float)((ulong)*(undefined8 *)(param_5 + 1) >> 0x20);
      fVar8 = (float)*(undefined8 *)(param_5 + 1);
      fVar14 = fVar15 * fVar11 - fVar13 * fVar8;
      dVar16 = (double)CONCAT44(fVar13 * fVar6,fVar8 * fVar7) -
               (double)CONCAT44(fVar7 * fVar15,fVar11 * fVar6);
      fVar14 = fVar14 + fVar14;
      fVar9 = SUB84(dVar16,0);
      fVar12 = (float)((ulong)dVar16 >> 0x20);
      fVar9 = fVar9 + fVar9;
      fVar12 = fVar12 + fVar12;
      fVar17 = param_5[3];
      dVar16 = (double)CONCAT44(fVar6 * fVar9,fVar8 * fVar14) -
               (double)CONCAT44(fVar15 * fVar14,fVar6 * fVar12);
      *param_1 = CONCAT44((float)((ulong)*param_4 >> 0x20) +
                          (float)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20) * param_2 +
                          fVar11 + fVar12 * fVar17 + (float)((ulong)dVar16 >> 0x20),
                          (float)*param_4 + (float)*(undefined8 *)(param_3 + 0x30) * param_2 +
                          fVar13 + fVar9 * fVar17 + SUB84(dVar16,0));
      fVar6 = *(float *)(param_3 + 0x38);
      fVar8 = (fVar15 * fVar12 - fVar8 * fVar9) + fVar17 + fVar14 * fVar7;
    }
    *(float *)(param_1 + 1) = fVar8 + fVar6 + param_2 * *(float *)(param_4 + 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","No valid rolling shutter data available",0x27);
}


// ==== 01461558  FUN_01461558  size=1872

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01461558(float *param_1,float param_2,long param_3,undefined8 *param_4,undefined8 *param_5)

{
  float *pfVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  float fVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar24;
  undefined1 auVar23 [16];
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar18 = _UNK_00415c78;
  uVar27 = _DAT_00415c70;
  if (*(char *)(param_3 + 0x3c) != '\0') {
    pfVar12 = *(float **)(param_3 + 0x18);
    lVar11 = *(long *)(param_3 + 0x20) - (long)pfVar12;
    uVar9 = lVar11 >> 6;
    fVar13 = pfVar12[(uVar9 - 1) * 0x10 + 0xf];
    if ((fVar13 < param_2) || (fVar14 = pfVar12[0xf], param_2 < fVar14)) {
      if (param_2 <= fVar13) {
        fVar15 = pfVar12[0xe];
        fVar13 = pfVar12[0xf];
        uVar18 = *(undefined8 *)(pfVar12 + 0xc);
        fVar20 = param_2 - fVar13;
        *(undefined8 *)(param_1 + 2) = _UNK_00415c78;
        *(undefined8 *)param_1 = uVar27;
        fVar30 = (float)uVar18 * fVar20;
        fVar22 = (float)((ulong)uVar18 >> 0x20) * fVar20;
        fVar15 = fVar20 * fVar15;
        fVar17 = fVar30 * fVar30 + fVar15 + fVar15 * fVar22 * fVar22;
        fVar26 = fVar17 * fVar17;
        fVar31 = fVar17 * fVar26;
        fVar14 = fVar17 * fVar31 +
                 (fVar31 + (fVar26 + (fVar17 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
                 5.382289e-09;
        fVar17 = fVar17 * fVar31 +
                 (fVar31 + (fVar26 + (fVar17 + -0.125) * 0.0026041667) * -2.170139e-05) *
                 9.68812e-08;
        fVar30 = fVar30 * fVar14;
        fVar22 = fVar22 * fVar14;
        fVar15 = fVar15 * fVar14;
        param_1[4] = 0.0;
        param_1[5] = 0.0;
        param_1[6] = 0.0;
        auVar3._4_4_ = fVar22;
        auVar3._0_4_ = fVar30;
        auVar3._8_4_ = fVar15;
        auVar23._4_4_ = fVar22;
        auVar23._0_4_ = fVar30;
        auVar23._8_4_ = fVar15;
        fVar31 = pfVar12[10];
        fVar26 = pfVar12[0xb];
        fVar13 = fVar13 + fVar13 * 0.5 * fVar13 * fVar20;
        auVar23._12_4_ = fVar17;
        auVar3._12_4_ = fVar17;
        auVar29 = NEON_ext(auVar23,auVar3,8,1);
        fVar14 = (float)*(undefined8 *)(pfVar12 + 8);
        fVar20 = (float)((ulong)*(undefined8 *)(pfVar12 + 8) >> 0x20);
        uVar27 = NEON_ext(CONCAT44(fVar22,fVar30),auVar29._0_8_,4,1);
        fVar24 = (fVar31 * fVar17 + fVar26 * fVar15 + fVar22 * fVar14) - fVar30 * fVar20;
        dVar33 = (double)CONCAT44(fVar20 * fVar17 + fVar22 * fVar26 + fVar30 * fVar31,
                                  fVar14 * fVar17 + fVar30 * fVar26 + auVar29._0_4_ * fVar20) -
                 (double)CONCAT44((float)((ulong)uVar27 >> 0x20) * fVar14,(float)uVar27 * fVar31);
        fVar20 = ((fVar26 * fVar17 - fVar30 * fVar14) - fVar22 * fVar20) - fVar31 * fVar15;
        fVar17 = SUB84(dVar33,0);
        fVar14 = fVar17 * fVar17;
        fVar26 = (float)((ulong)dVar33 >> 0x20);
        fVar15 = fVar26 * fVar26;
        auVar4._4_4_ = fVar15;
        auVar4._0_4_ = fVar14;
        auVar4._8_4_ = fVar24 * fVar24;
        auVar4._12_4_ = fVar20 * fVar20;
        auVar5._4_4_ = fVar15;
        auVar5._0_4_ = fVar14;
        auVar5._8_4_ = fVar24 * fVar24;
        auVar5._12_4_ = fVar20 * fVar20;
        auVar29 = NEON_ext(auVar4,auVar5,8,1);
        fVar14 = SQRT(fVar14 + fVar15 + auVar29._0_4_ + auVar29._4_4_);
        *(ulong *)(param_1 + 2) = CONCAT44(fVar20 / fVar14,fVar24 / fVar14);
        *(ulong *)param_1 = CONCAT44(fVar26 / fVar14,fVar17 / fVar14);
        fVar14 = -(float)*param_5;
        fVar15 = -(float)((ulong)*param_5 >> 0x20);
        fVar20 = -*(float *)(param_5 + 1);
        fVar17 = *(float *)((long)param_5 + 0xc);
        fVar31 = (float)*(undefined8 *)(param_3 + 0x30) * fVar13 + (float)*param_4 * param_2;
        fVar22 = (float)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20) * fVar13 +
                 (float)((ulong)*param_4 >> 0x20) * param_2;
        fVar26 = fVar14 * fVar14;
        fVar30 = fVar15 * fVar15;
        fVar13 = *(float *)(param_4 + 1) + param_2 * fVar13 * *(float *)(param_3 + 0x38);
        auVar6._4_4_ = fVar30;
        auVar6._0_4_ = fVar26;
        auVar6._8_4_ = fVar20 * fVar20;
        auVar6._12_4_ = fVar17 * fVar17;
        auVar7._4_4_ = fVar30;
        auVar7._0_4_ = fVar26;
        auVar7._8_4_ = fVar20 * fVar20;
        auVar7._12_4_ = fVar17 * fVar17;
        auVar29 = NEON_ext(auVar6,auVar7,8,1);
        fVar26 = SQRT(fVar26 + fVar30 + auVar29._0_4_ + auVar29._4_4_);
        fVar14 = fVar14 / fVar26;
        fVar15 = fVar15 / fVar26;
        fVar20 = fVar20 / fVar26;
        fVar17 = fVar17 / fVar26;
        uVar27 = NEON_rev64(CONCAT44(fVar15,fVar14),4);
        fVar36 = fVar22 * (float)((ulong)uVar27 >> 0x20) - fVar31 * (float)uVar27;
        fVar24 = fVar13 * fVar15 - fVar22 * fVar20;
        fVar21 = fVar31 * fVar20 - fVar13 * fVar14;
        fVar36 = fVar36 + fVar36;
        fVar24 = fVar24 + fVar24;
        fVar21 = fVar21 + fVar21;
        fVar26 = pfVar12[1];
        fVar30 = pfVar12[4];
        param_1[4] = pfVar12[3] +
                     param_2 * (*pfVar12 +
                               fVar31 + fVar24 * fVar17 + (fVar15 * fVar36 - fVar21 * fVar20));
        param_1[5] = fVar30 + param_2 * (fVar26 + (fVar24 * fVar20 - fVar14 * fVar36) +
                                                  fVar22 + fVar21 * fVar17);
        fVar13 = pfVar12[2] + fVar13 + fVar17 * fVar36 + (fVar21 * fVar14 - fVar24 * fVar15);
        fVar14 = pfVar12[5] * param_2;
      }
      else {
        pfVar1 = pfVar12 + (uVar9 - 1) * 0x10;
        fVar14 = param_2 - fVar13;
        fVar20 = fVar14 * pfVar1[0xc];
        fVar26 = fVar20 + fVar20 * (fVar14 * pfVar1[0xd] +
                                   fVar14 * pfVar1[0xd] *
                                   fVar14 * pfVar1[0xe] * fVar14 * pfVar1[0xe]);
        fVar30 = fVar26 * fVar26;
        fVar31 = fVar26 * fVar30;
        fVar15 = fVar26 * fVar31 +
                 (fVar31 + (fVar30 + (fVar26 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
                 5.382289e-09;
        fVar20 = fVar20 * fVar15;
        fVar17 = fVar14 * pfVar1[0xd] * fVar15;
        fVar31 = fVar26 * fVar31 +
                 (fVar31 + (fVar30 + (fVar26 + -0.125) * 0.0026041667) * -2.170139e-05) *
                 9.68812e-08;
        fVar15 = fVar14 * pfVar1[0xe] * fVar15;
        *(undefined8 *)(param_1 + 2) = _UNK_00415c78;
        *(undefined8 *)param_1 = uVar27;
        param_1[4] = 0.0;
        param_1[5] = 0.0;
        param_1[6] = 0.0;
        auVar8._8_4_ = fVar15;
        auVar8._0_8_ = CONCAT44(fVar17,fVar20);
        auVar8._12_4_ = fVar31;
        fVar30 = fVar13 + fVar13 * 0.5 * fVar13 * fVar14;
        fVar21 = pfVar1[10];
        fVar26 = pfVar1[0xb];
        auVar29 = NEON_ext(auVar8,auVar8,8,1);
        fVar22 = (float)*(undefined8 *)(pfVar1 + 8);
        fVar24 = (float)((ulong)*(undefined8 *)(pfVar1 + 8) >> 0x20);
        uVar27 = NEON_ext(CONCAT44(fVar17,fVar20),auVar29._0_8_,4,1);
        fVar36 = (fVar21 * fVar31 + fVar26 * fVar15 + fVar17 * fVar22) - fVar20 * fVar24;
        dVar33 = (double)CONCAT44(fVar24 * fVar31 + fVar17 * fVar26 + fVar20 * fVar21,
                                  fVar22 * fVar31 + fVar20 * fVar26 + auVar29._0_4_ * fVar24) -
                 (double)CONCAT44((float)((ulong)uVar27 >> 0x20) * fVar22,(float)uVar27 * fVar21);
        fVar20 = ((fVar26 * fVar31 - fVar20 * fVar22) - fVar17 * fVar24) - fVar21 * fVar15;
        fVar17 = SUB84(dVar33,0);
        auVar16._0_4_ = fVar17 * fVar17;
        fVar26 = (float)((ulong)dVar33 >> 0x20);
        auVar16._4_4_ = fVar26 * fVar26;
        auVar16._8_4_ = fVar36 * fVar36;
        auVar16._12_4_ = fVar20 * fVar20;
        auVar29 = NEON_ext(auVar16,auVar16,8,1);
        fVar15 = SQRT(auVar16._0_4_ + auVar16._4_4_ + auVar29._0_4_ + auVar29._4_4_);
        param_1[4] = fVar36 / fVar15;
        param_1[5] = fVar20 / fVar15;
        *param_1 = fVar17 / fVar15;
        param_1[1] = fVar26 / fVar15;
        fVar15 = -(float)*param_5;
        fVar20 = -(float)((ulong)*param_5 >> 0x20);
        fVar17 = -*(float *)(param_5 + 1);
        fVar26 = *(float *)((long)param_5 + 0xc);
        fVar22 = (float)*(undefined8 *)(param_3 + 0x30) * fVar30 + (float)*param_4 * param_2;
        fVar24 = (float)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20) * fVar30 +
                 (float)((ulong)*param_4 >> 0x20) * param_2;
        auVar19._0_4_ = fVar15 * fVar15;
        auVar19._4_4_ = fVar20 * fVar20;
        auVar19._8_4_ = fVar17 * fVar17;
        auVar19._12_4_ = fVar26 * fVar26;
        fVar30 = *(float *)(param_4 + 1) + param_2 * fVar30 * *(float *)(param_3 + 0x38);
        auVar29 = NEON_ext(auVar19,auVar19,8,1);
        fVar31 = SQRT(auVar19._0_4_ + auVar19._4_4_ + auVar29._0_4_ + auVar29._4_4_);
        fVar15 = fVar15 / fVar31;
        fVar20 = fVar20 / fVar31;
        fVar17 = fVar17 / fVar31;
        fVar26 = fVar26 / fVar31;
        uVar27 = NEON_rev64(CONCAT44(fVar20,fVar15),4);
        fVar36 = fVar24 * (float)((ulong)uVar27 >> 0x20) - fVar22 * (float)uVar27;
        fVar21 = fVar22 * fVar17 - fVar30 * fVar15;
        fVar31 = fVar30 * fVar20 - fVar24 * fVar17;
        fVar21 = fVar21 + fVar21;
        fVar36 = fVar36 + fVar36;
        fVar31 = fVar31 + fVar31;
        param_1[4] = fVar14 + pfVar1[3] *
                              (fVar13 + pfVar12[3] *
                                        (*pfVar1 +
                                        fVar22 + fVar31 * fVar26 +
                                        (fVar20 * fVar36 - fVar21 * fVar17)));
        param_1[5] = fVar14 + pfVar1[4] *
                              (fVar13 + pfVar12[4] *
                                        (pfVar1[1] +
                                        (fVar31 * fVar17 - fVar15 * fVar36) +
                                        fVar24 + fVar21 * fVar26));
        fVar13 = fVar13 + pfVar12[5] *
                          (fVar30 + fVar26 * fVar36 + (fVar21 * fVar15 - fVar31 * fVar20) +
                          pfVar1[2]);
        fVar14 = fVar14 * pfVar1[5];
      }
    }
    else {
      if (lVar11 != 0) {
        do {
          uVar10 = uVar9 >> 1;
          uVar2 = uVar9 + ~uVar10;
          uVar9 = uVar10;
          if (pfVar12[uVar10 * 0x10 + 0xf] <= param_2) {
            pfVar12 = pfVar12 + uVar10 * 0x10 + 0x10;
            uVar9 = uVar2;
          }
        } while (uVar9 != 0);
        fVar14 = pfVar12[0xf];
      }
      fVar25 = (param_2 - pfVar12[-1]) / (fVar14 - pfVar12[-1]);
      param_1[4] = 0.0;
      param_1[5] = 0.0;
      *(undefined8 *)(param_1 + 2) = uVar18;
      *(undefined8 *)param_1 = uVar27;
      param_1[6] = 0.0;
      FUN_01460ee8(&local_60,fVar25,pfVar12 + -8,pfVar12 + 8);
      fVar20 = 1.0 - fVar25;
      *(undefined8 *)(param_1 + 2) = uStack_58;
      *(undefined8 *)param_1 = local_60;
      fVar26 = pfVar12[-0xf];
      fVar21 = pfVar12[-0xe];
      fVar30 = -(float)*param_5;
      fVar31 = -(float)((ulong)*param_5 >> 0x20);
      fVar22 = -*(float *)(param_5 + 1);
      fVar14 = pfVar12[1];
      fVar24 = *(float *)((long)param_5 + 0xc);
      fVar15 = pfVar12[2];
      fVar36 = param_2 * 0.5 * param_2;
      auVar29._0_4_ = fVar30 * fVar30;
      auVar29._4_4_ = fVar31 * fVar31;
      auVar29._8_4_ = fVar22 * fVar22;
      auVar29._12_4_ = fVar24 * fVar24;
      fVar17 = *(float *)(param_4 + 1) + param_2 * fVar36 * *(float *)(param_3 + 0x38);
      auVar23 = NEON_ext(auVar29,auVar29,8,1);
      fVar13 = SQRT(auVar29._0_4_ + auVar29._4_4_ + auVar23._0_4_ + auVar23._4_4_);
      fVar30 = fVar30 / fVar13;
      fVar31 = fVar31 / fVar13;
      fVar22 = fVar22 / fVar13;
      fVar24 = fVar24 / fVar13;
      fVar34 = (float)*(undefined8 *)(param_3 + 0x30) * fVar36 + (float)*param_4 * param_2;
      fVar35 = (float)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20) * fVar36 +
               (float)((ulong)*param_4 >> 0x20) * param_2;
      uVar27 = NEON_rev64(CONCAT44(fVar31,fVar30),4);
      lVar11 = *(long *)(param_3 + 0x18);
      fVar32 = fVar35 * (float)((ulong)uVar27 >> 0x20) - fVar34 * (float)uVar27;
      fVar36 = fVar17 * fVar31 - fVar35 * fVar22;
      fVar28 = fVar34 * fVar22 - fVar17 * fVar30;
      fVar32 = fVar32 + fVar32;
      fVar36 = fVar36 + fVar36;
      fVar28 = fVar28 + fVar28;
      fVar13 = *(float *)(lVar11 + 0x10);
      param_1[4] = *(float *)(lVar11 + 0xc) +
                   param_2 * (fVar25 + *pfVar12 * fVar20 * pfVar12[-0x10] +
                             fVar34 + fVar36 * fVar24 + (fVar31 * fVar32 - fVar28 * fVar22));
      param_1[5] = fVar13 + param_2 * (fVar25 + fVar14 * fVar20 * fVar26 +
                                      (fVar36 * fVar22 - fVar30 * fVar32) + fVar35 + fVar28 * fVar24
                                      );
      fVar14 = fVar25 + fVar15 * fVar20 * fVar21 +
               fVar17 + fVar24 * fVar32 + (fVar28 * fVar30 - fVar36 * fVar31);
      fVar13 = *(float *)(lVar11 + 0x14) * param_2;
    }
    param_1[6] = fVar13 + fVar14;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","No valid rolling shutter data available",0x27);
}


// ==== 01461ca8  FUN_01461ca8  size=756

void FUN_01461ca8(undefined8 *param_1,float param_2,long param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_20;
  float fStack_1c;
  
  if (*(char *)(param_3 + 0x3c) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","No valid IMU data",0x11);
  }
  lVar5 = *(long *)(param_3 + 0x18);
  lVar8 = *(long *)(param_3 + 0x20) - lVar5;
  uVar6 = lVar8 >> 6;
  fVar10 = *(float *)(lVar5 + (uVar6 - 1) * 0x40 + 0x3c);
  if ((param_2 < fVar10) && (fVar9 = *(float *)(lVar5 + 0x3c), fVar9 <= param_2)) {
    if (lVar8 != 0) {
      do {
        uVar7 = uVar6 >> 1;
        lVar8 = lVar5 + uVar7 * 0x40;
        uVar1 = uVar6 + ~uVar7;
        uVar6 = uVar7;
        if (*(float *)(lVar8 + 0x3c) <= param_2) {
          lVar5 = lVar8 + 0x40;
          uVar6 = uVar1;
        }
      } while (uVar6 != 0);
      fVar9 = *(float *)(lVar5 + 0x3c);
    }
    FUN_01460ee8((param_2 - *(float *)(lVar5 + -4)) / (fVar9 - *(float *)(lVar5 + -4)),lVar5 + -0x20
                 ,lVar5 + 0x20);
    return;
  }
  if (fVar10 <= param_2) {
    lVar5 = lVar5 + (uVar6 - 1) * 0x40;
    param_2 = param_2 - fVar10;
    fVar9 = param_2 * *(float *)(lVar5 + 0x38);
    fVar10 = param_2 * *(float *)(lVar5 + 0x34);
    local_20 = param_2 * *(float *)(lVar5 + 0x30);
    fVar16 = local_20 + local_20 * (fVar10 + fVar10 * fVar9 * fVar9);
    fVar9 = fVar16 * fVar16;
    fVar15 = fVar16 * fVar9;
    fVar10 = fVar16 * fVar15 +
             (fVar15 + (fVar9 + (fVar16 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
             5.382289e-09;
    local_20 = local_20 * fVar10;
    fStack_1c = param_2 * *(float *)(lVar5 + 0x34) * fVar10;
    fVar9 = fVar16 * fVar15 +
            (fVar15 + (fVar9 + (fVar16 + -0.125) * 0.0026041667) * -2.170139e-05) * 9.68812e-08;
    param_2 = param_2 * *(float *)(lVar5 + 0x38) * fVar10;
  }
  else {
    param_2 = param_2 - *(float *)(lVar5 + 0x3c);
    local_20 = (float)*(undefined8 *)(lVar5 + 0x30) * param_2;
    fStack_1c = (float)((ulong)*(undefined8 *)(lVar5 + 0x30) >> 0x20) * param_2;
    param_2 = param_2 * *(float *)(lVar5 + 0x38);
    fVar9 = local_20 * local_20 + param_2 + param_2 * fStack_1c * fStack_1c;
    fVar15 = fVar9 * fVar9;
    fVar16 = fVar9 * fVar15;
    fVar10 = fVar9 * fVar16 +
             (fVar16 + (fVar15 + (fVar9 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
             5.382289e-09;
    fVar9 = fVar9 * fVar16 +
            (fVar16 + (fVar15 + (fVar9 + -0.125) * 0.0026041667) * -2.170139e-05) * 9.68812e-08;
    local_20 = local_20 * fVar10;
    fStack_1c = fStack_1c * fVar10;
    param_2 = param_2 * fVar10;
  }
  auVar2._4_4_ = fStack_1c;
  auVar2._0_4_ = local_20;
  auVar2._8_4_ = param_2;
  auVar13._4_4_ = fStack_1c;
  auVar13._0_4_ = local_20;
  auVar13._8_4_ = param_2;
  fVar11 = *(float *)(lVar5 + 0x28);
  fVar10 = *(float *)(lVar5 + 0x2c);
  auVar13._12_4_ = fVar9;
  auVar2._12_4_ = fVar9;
  auVar13 = NEON_ext(auVar13,auVar2,8,1);
  fVar15 = (float)*(undefined8 *)(lVar5 + 0x20);
  fVar16 = (float)((ulong)*(undefined8 *)(lVar5 + 0x20) >> 0x20);
  uVar12 = NEON_ext(CONCAT44(fStack_1c,local_20),auVar13._0_8_,4,1);
  dVar14 = (double)CONCAT44(fVar16 * fVar9 + fStack_1c * fVar10 + local_20 * fVar11,
                            fVar15 * fVar9 + local_20 * fVar10 + auVar13._0_4_ * fVar16) -
           (double)CONCAT44((float)((ulong)uVar12 >> 0x20) * fVar15,(float)uVar12 * fVar11);
  fVar17 = (fVar11 * fVar9 + fVar10 * param_2 + fStack_1c * fVar15) - local_20 * fVar16;
  fVar15 = ((fVar10 * fVar9 - local_20 * fVar15) - fStack_1c * fVar16) - fVar11 * param_2;
  fVar16 = SUB84(dVar14,0);
  fVar10 = fVar16 * fVar16;
  fVar11 = (float)((ulong)dVar14 >> 0x20);
  fVar9 = fVar11 * fVar11;
  auVar3._4_4_ = fVar9;
  auVar3._0_4_ = fVar10;
  auVar3._8_4_ = fVar17 * fVar17;
  auVar3._12_4_ = fVar15 * fVar15;
  auVar4._4_4_ = fVar9;
  auVar4._0_4_ = fVar10;
  auVar4._8_4_ = fVar17 * fVar17;
  auVar4._12_4_ = fVar15 * fVar15;
  auVar13 = NEON_ext(auVar3,auVar4,8,1);
  fVar10 = SQRT(fVar10 + fVar9 + auVar13._0_4_ + auVar13._4_4_);
  param_1[1] = CONCAT44(fVar15 / fVar10,fVar17 / fVar10);
  *param_1 = CONCAT44(fVar11 / fVar10,fVar16 / fVar10);
  return;
}


// ==== 01461f9c  FUN_01461f9c  size=448

void FUN_01461f9c(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  puVar6 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar6 >> 6) < param_2) {
    lVar12 = (long)puVar6 - *param_1 >> 6;
    uVar1 = lVar12 + param_2;
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar8 = param_1[2] - *param_1;
    uVar9 = lVar8 >> 5;
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (0x1fffffffffffffe < (ulong)(lVar8 >> 6)) {
      uVar1 = 0x3ffffffffffffff;
    }
    if (uVar1 == 0) {
      uVar9 = 0;
    }
    else {
      if ((uVar1 >> 0x3a != 0) || (pvVar4 = malloc(uVar1 << 6 | 0x10), pvVar4 == (void *)0x0)) {
LAB_01462024:
        uVar5 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar9 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar9 - 8) = pvVar4;
      if (uVar9 == 0) goto LAB_01462024;
    }
    puVar7 = (undefined8 *)(uVar9 + lVar12 * 0x40);
    puVar2 = puVar7 + param_2 * 8;
    puVar6 = puVar7;
    do {
      puVar6[5] = 0;
      puVar6[4] = 0;
      puVar6[7] = 0;
      puVar6[6] = 0;
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(undefined4 *)((long)puVar6 + 0x2c) = 0x3f800000;
      puVar6 = puVar6 + 8;
    } while (puVar6 != puVar2);
    lVar12 = *param_1;
    lVar8 = param_1[1];
    if (lVar8 != lVar12) {
      lVar10 = 0;
      do {
        lVar3 = lVar8 + lVar10;
        uVar5 = *(undefined8 *)(lVar3 + -0x40);
        lVar11 = lVar10 + -0x40;
        *(undefined4 *)((long)puVar7 + lVar10 + -0x38) = *(undefined4 *)(lVar3 + -0x38);
        *(undefined8 *)((long)puVar7 + lVar10 + -0x40) = uVar5;
        uVar5 = *(undefined8 *)(lVar3 + -0x34);
        *(undefined4 *)((long)puVar7 + lVar10 + -0x2c) = *(undefined4 *)(lVar3 + -0x2c);
        *(undefined8 *)((long)puVar7 + lVar10 + -0x34) = uVar5;
        uVar5 = *(undefined8 *)(lVar3 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar10 + -0x18) = *(undefined8 *)(lVar3 + -0x18);
        *(undefined8 *)((long)puVar7 + lVar10 + -0x20) = uVar5;
        uVar5 = *(undefined8 *)(lVar3 + -0x10);
        *(undefined4 *)((long)puVar7 + lVar10 + -8) = *(undefined4 *)(lVar3 + -8);
        *(undefined8 *)((long)puVar7 + lVar10 + -0x10) = uVar5;
        *(undefined4 *)((long)puVar7 + lVar10 + -4) = *(undefined4 *)(lVar3 + -4);
        lVar10 = lVar11;
      } while (lVar12 - lVar8 != lVar11);
      lVar12 = *param_1;
      puVar7 = (undefined8 *)((long)puVar7 + lVar11);
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar2;
    param_1[2] = uVar9 + uVar1 * 0x40;
    if (lVar12 != 0) {
      free(*(void **)(lVar12 + -8));
      return;
    }
  }
  else {
    puVar7 = puVar6;
    if (param_2 != 0) {
      puVar7 = puVar6 + param_2 * 8;
      do {
        puVar6[5] = 0;
        puVar6[4] = 0;
        puVar6[7] = 0;
        puVar6[6] = 0;
        puVar6[1] = 0;
        *puVar6 = 0;
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(undefined4 *)((long)puVar6 + 0x2c) = 0x3f800000;
        puVar6 = puVar6 + 8;
      } while (puVar6 != puVar7);
    }
    param_1[1] = (long)puVar7;
  }
  return;
}


// ==== 0146215c  FUN_0146215c  size=932

void FUN_0146215c(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar18;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  double dVar23;
  undefined1 auVar24 [16];
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float local_50;
  float fStack_4c;
  float local_48;
  undefined1 local_40 [8];
  float local_38;
  
  lVar3 = *param_1;
  fVar11 = (float)(param_5 - param_4) / 1e+09;
  FUN_00d08ed0(param_1[1],param_2,param_3,&local_50,local_40);
  fVar14 = local_50 * fVar11;
  fVar18 = fStack_4c * fVar11;
  fVar12 = fVar14 * 0.5;
  fVar13 = fVar18 * 0.5;
  fVar19 = fVar11 * local_48;
  fVar20 = fVar19 * 0.5;
  fVar30 = fVar14 * fVar14 + fVar19 + fVar19 * fVar18 * fVar18;
  fVar21 = fVar12 * fVar12 + fVar20 + fVar20 * fVar13 * fVar13;
  fVar27 = fVar30 * fVar30;
  fVar28 = fVar30 * fVar27;
  fVar31 = fVar21 * fVar21;
  fVar26 = fVar30 * fVar28 +
           ((fVar27 + (0.5 - fVar30 * 0.020833334) * 0.00026041668) - fVar28 * 1.5500992e-06) *
           5.382289e-09;
  fVar33 = fVar21 * fVar31;
  fVar27 = fVar30 * fVar28 +
           ((fVar27 + (1.0 - fVar30 * 0.125) * 0.0026041667) - fVar28 * 2.170139e-05) * 9.68812e-08;
  fVar14 = fVar14 * fVar26;
  fVar18 = fVar18 * fVar26;
  uVar25 = CONCAT44(fVar18,fVar14);
  fVar19 = fVar19 * fVar26;
  fVar26 = fVar21 * fVar33 +
           ((fVar31 + (0.5 - fVar21 * 0.020833334) * 0.00026041668) - fVar33 * 1.5500992e-06) *
           5.382289e-09;
  fVar21 = fVar21 * fVar33 +
           ((fVar31 + (1.0 - fVar21 * 0.125) * 0.0026041667) - fVar33 * 2.170139e-05) * 9.68812e-08;
  fVar12 = fVar12 * fVar26;
  fVar13 = fVar13 * fVar26;
  uVar15 = CONCAT44(fVar13,fVar12);
  fVar20 = fVar20 * fVar26;
  auVar10._8_4_ = fVar19;
  auVar10._0_8_ = uVar25;
  auVar9._8_4_ = fVar19;
  auVar9._0_8_ = uVar25;
  auVar22._8_4_ = fVar20;
  auVar22._0_8_ = uVar15;
  auVar24._8_4_ = fVar20;
  auVar24._0_8_ = uVar15;
  auVar9._12_4_ = fVar27;
  auVar10._12_4_ = fVar27;
  auVar16 = NEON_ext(auVar9,auVar10,8,1);
  uVar25 = NEON_ext(uVar25,auVar16._0_8_,4,1);
  lVar1 = *(long *)(lVar3 + 0x18) + (long)*(int *)param_1[3] * 0x40;
  fVar32 = *(float *)(lVar1 + -0x18);
  fVar30 = *(float *)(lVar1 + -0x14);
  auVar24._12_4_ = fVar21;
  auVar22._12_4_ = fVar21;
  auVar24 = NEON_ext(auVar24,auVar22,8,1);
  fVar33 = (float)*(undefined8 *)(lVar1 + -0x20);
  fVar29 = (float)((ulong)*(undefined8 *)(lVar1 + -0x20) >> 0x20);
  uVar15 = NEON_ext(uVar15,auVar24._0_8_,4,1);
  fVar26 = ((fVar30 * fVar21 - fVar12 * fVar33) - fVar13 * fVar29) - fVar32 * fVar20;
  fVar20 = (fVar21 * fVar33 + fVar30 * fVar12 + fVar20 * fVar29) - fVar32 * fVar13;
  fVar31 = ((fVar30 * fVar27 - fVar14 * fVar33) - fVar18 * fVar29) - fVar32 * fVar19;
  dVar23 = (double)CONCAT44(fVar29 * fVar27 + fVar18 * fVar30 + fVar14 * fVar32,
                            fVar33 * fVar27 + fVar14 * fVar30 + auVar16._0_4_ * fVar29) -
           (double)CONCAT44((float)((ulong)uVar25 >> 0x20) * fVar33,(float)uVar25 * fVar32);
  fVar19 = (fVar32 * fVar27 + fVar30 * fVar19 + fVar18 * fVar33) - fVar14 * fVar29;
  fVar27 = SUB84(dVar23,0);
  fVar14 = fVar27 * fVar27;
  fVar28 = (float)((ulong)dVar23 >> 0x20);
  fVar18 = fVar28 * fVar28;
  dVar23 = (double)CONCAT44(fVar32 * fVar21 + (float)((ulong)uVar15 >> 0x20) * fVar30 +
                            fVar13 * fVar33,
                            fVar29 * fVar21 + (float)uVar15 * fVar30 + fVar12 * fVar32) -
           (double)CONCAT44(fVar12 * fVar29,auVar24._0_4_ * fVar33);
  auVar16._4_4_ = fVar18;
  auVar16._0_4_ = fVar14;
  auVar16._8_4_ = fVar19 * fVar19;
  auVar16._12_4_ = fVar31 * fVar31;
  auVar4._4_4_ = fVar18;
  auVar4._0_4_ = fVar14;
  auVar4._8_4_ = fVar19 * fVar19;
  auVar4._12_4_ = fVar31 * fVar31;
  auVar24 = NEON_ext(auVar16,auVar4,8,1);
  fVar12 = SUB84(dVar23,0);
  fVar13 = (float)((ulong)dVar23 >> 0x20);
  fVar21 = SQRT(fVar14 + fVar18 + auVar24._0_4_ + auVar24._4_4_);
  auVar17._0_4_ = fVar20 * fVar20;
  auVar17._4_4_ = fVar12 * fVar12;
  auVar17._8_4_ = fVar13 * fVar13;
  auVar17._12_4_ = fVar26 * fVar26;
  auVar24 = NEON_ext(auVar17,auVar17,8,1);
  *(ulong *)(lVar1 + 0x28) = CONCAT44(fVar31 / fVar21,fVar19 / fVar21);
  *(ulong *)(lVar1 + 0x20) = CONCAT44(fVar28 / fVar21,fVar27 / fVar21);
  fVar21 = SQRT(auVar17._0_4_ + auVar17._4_4_ + auVar24._0_4_ + auVar24._4_4_);
  fVar20 = fVar20 / fVar21;
  fVar12 = fVar12 / fVar21;
  fVar13 = fVar13 / fVar21;
  fVar26 = fVar26 / fVar21;
  fVar21 = local_40._0_4_;
  fVar27 = local_40._4_4_;
  auVar5._4_4_ = fVar12;
  auVar5._0_4_ = fVar20;
  auVar5._8_4_ = fVar13;
  auVar5._12_4_ = fVar26;
  auVar6._4_4_ = fVar12;
  auVar6._0_4_ = fVar20;
  auVar6._8_4_ = fVar13;
  auVar6._12_4_ = fVar26;
  auVar24 = NEON_ext(auVar5,auVar6,4,1);
  auVar7._4_4_ = fVar12;
  auVar7._0_4_ = fVar20;
  auVar7._8_4_ = fVar13;
  auVar7._12_4_ = fVar26;
  auVar8._4_4_ = fVar12;
  auVar8._0_4_ = fVar20;
  auVar8._8_4_ = fVar13;
  auVar8._12_4_ = fVar26;
  auVar22 = NEON_ext(auVar7,auVar8,8,1);
  fVar19 = fVar27 * fVar20 - fVar21 * fVar12;
  dVar23 = (double)CONCAT44(fVar21 * auVar24._4_4_,local_38 * auVar24._0_4_) -
           (double)CONCAT44(local_38 * fVar20,fVar27 * auVar22._0_4_);
  fVar19 = fVar19 + fVar19;
  fVar18 = SUB84(dVar23,0);
  fVar13 = (float)((ulong)dVar23 >> 0x20);
  fVar18 = fVar18 + fVar18;
  fVar13 = fVar13 + fVar13;
  puVar2 = (undefined8 *)(*(long *)(lVar3 + 0x18) + (long)*(int *)param_1[3] * 0x40);
  dVar23 = (double)CONCAT44(auVar24._4_4_ * fVar18,auVar24._0_4_ * fVar19) -
           (double)CONCAT44(fVar20 * fVar19,auVar22._0_4_ * fVar13);
  fVar14 = fVar11 * fVar11 * 0.5;
  fVar12 = (fVar20 * fVar13 - fVar12 * fVar18) + local_38 + fVar19 * fVar26;
  fVar21 = fVar21 + fVar18 * fVar26 + SUB84(dVar23,0);
  fVar20 = fVar27 + fVar13 * fVar26 + (float)((ulong)dVar23 >> 0x20);
  *puVar2 = CONCAT44((float)((ulong)puVar2[-8] >> 0x20) +
                     (float)((ulong)*(undefined8 *)((long)puVar2 + -0x34) >> 0x20) * fVar11 +
                     fVar20 * fVar14,
                     (float)puVar2[-8] + (float)*(undefined8 *)((long)puVar2 + -0x34) * fVar11 +
                     fVar21 * fVar14);
  *(float *)(puVar2 + 1) =
       fVar14 + fVar12 * (fVar11 + *(float *)((long)puVar2 + -0x2c) * *(float *)(puVar2 + -7));
  lVar1 = *(long *)(lVar3 + 0x18) + (long)*(int *)param_1[3] * 0x40;
  *(ulong *)(lVar1 + 0xc) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar1 + -0x34) >> 0x20) + fVar20 * fVar11,
                (float)*(undefined8 *)(lVar1 + -0x34) + fVar21 * fVar11);
  *(float *)(lVar1 + 0x14) = fVar11 + fVar12 * *(float *)(lVar1 + -0x2c);
  lVar1 = *(long *)(lVar3 + 0x18) + (long)*(int *)param_1[3] * 0x40;
  *(float *)(lVar1 + 0x30) = local_50;
  *(float *)(lVar1 + 0x34) = fStack_4c;
  *(float *)(lVar1 + 0x38) = local_48;
  *(float *)(*(long *)(lVar3 + 0x18) + (long)*(int *)param_1[3] * 0x40 + 0x3c) =
       (float)(param_5 - *(long *)param_1[2]) / 1e+09;
  *(int *)param_1[3] = *(int *)param_1[3] + 1;
  return;
}


// ==== 01462500  FUN_01462500  size=1076

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01462500(undefined1 *param_1,float param_2,float *param_3,float *param_4,
                 undefined8 *param_5,long *param_6,undefined8 param_7,float *param_8,int param_9,
                 int param_10,uint param_11,int param_12,int param_13,float *param_14)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 local_108 [2];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined1 *local_e0 [2];
  undefined8 local_d0;
  undefined8 *local_c0 [3];
  float local_a8;
  float fStack_a4;
  undefined1 local_a0 [16];
  float local_90;
  float fStack_8c;
  undefined8 local_80;
  float local_78;
  
  *(uint *)(param_1 + 4) = param_11;
  *(undefined4 *)(param_1 + 8) = 0;
  fVar14 = param_3[2];
  fVar11 = *param_3;
  fVar12 = param_3[1];
  fVar16 = (float)*(undefined8 *)(param_4 + 6) * fVar14 +
           (float)*(undefined8 *)(param_4 + 3) * fVar12 + (float)*(undefined8 *)param_4 * fVar11 +
           (float)*param_5 * param_2;
  fVar17 = (float)((ulong)*(undefined8 *)(param_4 + 6) >> 0x20) * fVar14 +
           (float)((ulong)*(undefined8 *)(param_4 + 3) >> 0x20) * fVar12 +
           (float)((ulong)*(undefined8 *)param_4 >> 0x20) * fVar11 +
           (float)((ulong)*param_5 >> 0x20) * param_2;
  local_80 = CONCAT44(fVar17,fVar16);
  fVar12 = *(float *)(param_5 + 1) +
           param_2 * (param_4[2] + fVar11 * (param_4[5] + fVar12 * param_4[8] * fVar14));
  local_78 = fVar12;
  fVar11 = (float)(**(code **)(*param_6 + 0xa0))(param_6);
  if ((fVar12 <= 0.0) || (fVar11 * fVar12 * fVar12 <= fVar16 * fVar16 + fVar17 * fVar17)) {
    *param_1 = 1;
    return;
  }
  local_c0[0] = &local_80;
  local_e0[0] = local_a0;
  local_d0 = 2;
  local_108[0] = 0;
  uStack_f0 = _UNK_00412ae8;
  local_f8 = _DAT_00412ae0;
  (**(code **)(*param_6 + 0xe8))(&local_a8,param_6,local_c0,local_e0,local_108);
  fVar16 = (float)(1 << (ulong)(param_11 & 0x1f));
  fVar11 = (float)local_a0._0_8_ / fVar16;
  fVar12 = SUB84(local_a0._0_8_,4) / fVar16;
  fVar14 = (float)local_a0._8_8_ / fVar16;
  fVar17 = SUB84(local_a0._8_8_,4) / fVar16;
  local_90 = local_90 / fVar16;
  fStack_8c = fStack_8c / fVar16;
  fVar16 = local_90 * param_4[2] + param_4[1] * fVar14 + *param_4 * fVar11;
  fVar15 = param_4[2] * fStack_8c + param_4[1] * fVar17 + *param_4 * fVar12;
  fVar19 = local_90 * param_4[5] + param_4[4] * fVar14 + param_4[3] * fVar11;
  fVar18 = fStack_8c * param_4[5] + param_4[4] * fVar17 + param_4[3] * fVar12;
  fVar11 = local_90 * param_4[8] + param_4[7] * fVar14 + param_4[6] * fVar11;
  fVar17 = fStack_8c * param_4[8] + param_4[7] * fVar17 + param_4[6] * fVar12;
  uVar6 = *(uint *)(param_1 + 4);
  fVar12 = fVar16 + *param_8 * (fVar19 + param_8[1] * fVar11 * param_8[2]);
  fVar14 = fVar15 + *param_8 * (fVar18 + param_8[1] * fVar17 * param_8[2]);
  fVar16 = fVar16 + param_8[3] * (fVar19 + param_8[4] * fVar11 * param_8[5]);
  fVar15 = fVar15 + param_8[3] * (fVar18 + param_8[4] * fVar17 * param_8[5]);
  iVar4 = param_9 + param_10 + -1;
  fVar11 = ABS(fVar12 * fVar15 - fVar14 * fVar16);
  if (((int)uVar6 < param_12 + -1) && (*param_14 < fVar11)) {
    do {
      uVar6 = uVar6 + 1;
      fVar11 = fVar11 * 0.25;
      if (param_12 + -1 <= (int)uVar6) break;
    } while (*param_14 < fVar11);
    *(uint *)(param_1 + 4) = uVar6;
  }
  iVar7 = param_9;
  if (param_9 < iVar4) {
    do {
      if (param_14[1] <= fVar11) break;
      iVar7 = iVar7 + 1;
      fVar11 = fVar11 * 4.0;
    } while (iVar7 < iVar4);
  }
  iVar1 = 1 << (ulong)(uVar6 & 0x1f);
  fVar17 = 1.0 / (float)iVar1;
  fVar18 = (float)(iVar1 + -1);
  uVar9 = (uint)param_7;
  iVar4 = (int)uVar9 >> 0x10;
  if (param_13 == 0) {
    fVar19 = fVar17 * (local_a8 - fVar18 * 0.5);
    fVar17 = fVar17 * (fStack_a4 - fVar18 * 0.5);
    *(float *)(param_1 + 0x20) = fVar19;
    *(float *)(param_1 + 0x24) = fVar17;
    if (uVar6 == 0) goto LAB_01462824;
    uVar9 = 0;
    if (iVar1 != 0) {
      uVar9 = (int)(short)param_7 / iVar1;
    }
    uVar10 = 0;
    if (iVar1 != 0) {
      uVar10 = iVar4 / iVar1;
    }
    fVar18 = param_14[2];
    if (fVar18 <= fVar19) goto LAB_01462838;
  }
  else {
    fVar19 = fVar17 * (local_a8 - fVar18);
    fVar17 = fVar17 * (fStack_a4 - fVar18);
    *(float *)(param_1 + 0x20) = fVar19;
    *(float *)(param_1 + 0x24) = fVar17;
    if (uVar6 == 0) {
LAB_01462824:
      uVar10 = (uint)((ulong)param_7 >> 0x10) & 0xffff;
      fVar18 = param_14[2];
      if (fVar19 < fVar18) goto LAB_01462878;
    }
    else {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = ((short)param_7 + 1) / iVar1;
      }
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = (iVar4 + 1) / iVar1;
      }
      uVar9 = iVar2 + 0xffff;
      uVar10 = iVar3 + 0xffff;
      fVar18 = param_14[2];
      if (fVar19 < fVar18) goto LAB_01462878;
    }
LAB_01462838:
    uVar8 = 1;
    if ((fVar17 < fVar18) || ((float)((short)uVar9 + -1) - fVar18 < fVar19)) goto LAB_0146287c;
    if (fVar17 <= (float)(((int)(uVar9 & 0xffff | uVar10 << 0x10) >> 0x10) + -1) - fVar18) {
      if ((fVar11 < param_14[3]) || (param_14[4] < fVar11)) {
        uVar8 = 2;
      }
      else {
        fVar11 = (float)(1 << (ulong)(iVar7 - param_9 & 0x1f)) /
                 (float)(1 << (ulong)(uVar6 - param_11 & 0x1f));
        fVar12 = fVar12 * fVar11;
        fVar14 = fVar14 * fVar11;
        fVar16 = fVar16 * fVar11;
        fVar15 = fVar15 * fVar11;
        auVar13._4_4_ = fVar14;
        auVar13._0_4_ = fVar12;
        auVar13._8_4_ = fVar16;
        auVar13._12_4_ = fVar15;
        auVar5._4_4_ = fVar14;
        auVar5._0_4_ = fVar12;
        auVar5._8_4_ = fVar16;
        auVar5._12_4_ = fVar15;
        auVar13 = NEON_ext(auVar13,auVar5,4,1);
        fVar11 = 1.0 / (fVar12 * fVar15 - fVar14 * fVar16);
        uVar8 = 0;
        *(float *)(param_1 + 0x10) = fVar11 * fVar15;
        *(ulong *)(param_1 + 0x14) = CONCAT44(-auVar13._4_4_ * fVar11,-auVar13._0_4_ * fVar11);
        *(float *)(param_1 + 0x1c) = fVar11 * fVar12;
        *(int *)(param_1 + 8) = iVar7 - param_9;
      }
      goto LAB_0146287c;
    }
  }
LAB_01462878:
  uVar8 = 1;
LAB_0146287c:
  *param_1 = uVar8;
  return;
}


// ==== 01462934  FUN_01462934  size=900

void FUN_01462934(float *param_1,float param_2,ulong param_3,long param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  float local_1d0 [76];
  
  lVar11 = (long)*(short *)(param_4 + 4);
  fVar16 = *(float *)(param_4 + 0x1c);
  fVar19 = *(float *)(param_4 + 0x20);
  lVar12 = *(long *)(param_4 + 8);
  lVar10 = 0;
  fVar21 = 0.0;
  fVar23 = 0.0;
  fVar24 = 0.0;
  pfVar13 = local_1d0 + 2;
  do {
    pfVar1 = (float *)((long)&DAT_004baaa8 + lVar10);
    pfVar2 = (float *)((long)&DAT_004baaac + lVar10);
    lVar10 = lVar10 + 8;
    fVar25 = fVar16 + *pfVar1;
    fVar26 = fVar19 + *pfVar2;
    iVar7 = (int)fVar25;
    iVar9 = (int)fVar26;
    pbVar8 = (byte *)(lVar12 + iVar7 + iVar9 * lVar11);
    iVar14 = (int)((fVar25 - (float)iVar7) + 128.0);
    iVar4 = iVar14 + -0x100;
    iVar5 = 0x100 - iVar14;
    iVar7 = iVar5 * (uint)*pbVar8 + (uint)pbVar8[1] * iVar14;
    iVar3 = iVar5 * (uint)pbVar8[lVar11] + (uint)pbVar8[lVar11 + 1] * iVar14;
    iVar15 = (int)((fVar26 - (float)iVar9) + 128.0);
    iVar9 = 0x100 - iVar15;
    fVar25 = (float)(iVar3 * iVar15 + iVar7 * iVar9 + 0x8000 >> 0x10);
    fVar26 = (float)(((int)((iVar4 * (uint)pbVar8[lVar11 + -1] + iVar5 * (uint)pbVar8[lVar11 + 1] +
                            ((uint)pbVar8[lVar11 + 2] - (uint)pbVar8[lVar11]) * iVar14) * iVar15 +
                            (iVar4 * (uint)pbVar8[-1] + iVar5 * (uint)pbVar8[1] +
                            ((uint)pbVar8[2] - (uint)*pbVar8) * iVar14) * iVar9 + 0x4010000) >> 0x11
                     ) + -0x200);
    fVar30 = (float)(((int)(((iVar5 * (uint)pbVar8[lVar11 * 2] - iVar7) +
                            (uint)pbVar8[lVar11 << 1 | 1] * iVar14) * iVar15 +
                            ((iVar4 * (uint)pbVar8[-lVar11] - (uint)pbVar8[1 - lVar11] * iVar14) +
                            iVar3) * iVar9 + 0x4010000) >> 0x11) + -0x200);
    fVar21 = fVar21 + fVar25;
    pfVar13[-2] = fVar25;
    pfVar13[-1] = fVar26;
    fVar24 = fVar24 + fVar26;
    *pfVar13 = fVar30;
    fVar23 = fVar23 + fVar30;
    pfVar13 = pfVar13 + 3;
  } while (lVar10 != 200);
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  if ((1.0 < fVar21) && (1.0 < fVar24 + fVar24 * fVar23 * fVar23)) {
    if ((param_3 >> 0x20 & 1) == 0) {
      lVar10 = 0;
      fVar16 = 0.0;
      fVar26 = 0.0;
      fVar30 = 0.0;
      fVar25 = 0.0;
      fVar19 = 0.0;
      do {
        fVar27 = *(float *)((long)local_1d0 + lVar10);
        fVar17 = (float)FUN_0173d77c(fVar27,param_4 + 0x10,*(undefined4 *)(param_4 + 0x18));
        fVar20 = *(float *)((long)local_1d0 + lVar10 + 4);
        fVar22 = *(float *)((long)local_1d0 + lVar10 + 8);
        bVar6 = (param_3 & 0x10000000000) != 0;
        fVar18 = fVar22 - fVar27 * (fVar23 / fVar21);
        if (bVar6) {
          fVar18 = fVar22;
        }
        fVar27 = fVar20 - fVar27 * (fVar24 / fVar21);
        if (bVar6) {
          fVar27 = fVar20;
        }
        fVar17 = 1.0 / (fVar20 + fVar20 * fVar22 * fVar22 + param_2 * (fVar17 + fVar17));
        lVar10 = lVar10 + 0xc;
        fVar20 = fVar17 * fVar27;
        fVar17 = fVar17 * fVar18;
        fVar19 = fVar27 + fVar20 * fVar19;
        fVar25 = fVar17 + fVar27 * fVar25;
        fVar30 = fVar20 + fVar18 * fVar30;
        fVar26 = fVar17 + fVar18 * fVar26;
        *param_1 = fVar19;
        param_1[1] = fVar25;
        param_1[2] = fVar30;
        param_1[3] = fVar26;
      } while (lVar10 != 300);
    }
    else {
      lVar10 = 0;
      uVar29 = 0;
      fVar19 = 0.0;
      fVar25 = 0.0;
      fVar16 = 0.0;
      do {
        fVar28 = *(float *)((long)local_1d0 + lVar10);
        fVar18 = (float)FUN_0173d77c(fVar28,param_4 + 0x10,*(undefined4 *)(param_4 + 0x18));
        fVar17 = *(float *)((long)local_1d0 + lVar10 + 4);
        fVar20 = *(float *)((long)local_1d0 + lVar10 + 8);
        fVar22 = fVar17 * fVar17;
        fVar27 = fVar20 * fVar20;
        fVar26 = fVar27;
        fVar30 = fVar22;
        if ((param_3 >> 0x28 & 1) == 0) {
          fVar17 = fVar17 - fVar28 * (fVar24 / fVar21);
          fVar20 = fVar20 - fVar28 * (fVar23 / fVar21);
          fVar26 = fVar20 * fVar20;
          fVar30 = fVar17 * fVar17;
        }
        lVar10 = lVar10 + 0xc;
        fVar25 = fVar25 + fVar30;
        fVar19 = fVar26 + fVar19;
        fVar16 = fVar16 + fVar22 + fVar27 + param_2 * (fVar18 + fVar18);
        uVar29 = CONCAT44(fVar20 * fVar17 + (float)((ulong)uVar29 >> 0x20),
                          fVar20 * fVar17 + (float)uVar29);
        *param_1 = fVar25;
        *(undefined8 *)(param_1 + 1) = uVar29;
        param_1[3] = fVar19;
      } while (lVar10 != 300);
    }
    if ((param_3 >> 0x20 & 1) != 0) {
      fVar16 = 25.0 / fVar16;
      *(ulong *)(param_1 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20) * fVar16,
                    (float)*(undefined8 *)(param_1 + 2) * fVar16);
      *(ulong *)param_1 =
           CONCAT44((float)((ulong)*(undefined8 *)param_1 >> 0x20) * fVar16,
                    (float)*(undefined8 *)param_1 * fVar16);
    }
  }
  return;
}


// ==== 01462cb8  FUN_01462cb8  size=900

void FUN_01462cb8(float *param_1,float param_2,ulong param_3,long param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  float local_110 [28];
  
  lVar11 = (long)*(short *)(param_4 + 4);
  fVar16 = *(float *)(param_4 + 0x1c);
  fVar19 = *(float *)(param_4 + 0x20);
  lVar12 = *(long *)(param_4 + 8);
  lVar10 = 0;
  fVar21 = 0.0;
  fVar23 = 0.0;
  fVar24 = 0.0;
  pfVar13 = local_110 + 2;
  do {
    pfVar1 = (float *)((long)&DAT_004ba798 + lVar10);
    pfVar2 = (float *)((long)&DAT_004ba79c + lVar10);
    lVar10 = lVar10 + 8;
    fVar25 = fVar16 + *pfVar1;
    fVar26 = fVar19 + *pfVar2;
    iVar7 = (int)fVar25;
    iVar9 = (int)fVar26;
    pbVar8 = (byte *)(lVar12 + iVar7 + iVar9 * lVar11);
    iVar14 = (int)((fVar25 - (float)iVar7) + 128.0);
    iVar4 = iVar14 + -0x100;
    iVar5 = 0x100 - iVar14;
    iVar7 = iVar5 * (uint)*pbVar8 + (uint)pbVar8[1] * iVar14;
    iVar3 = iVar5 * (uint)pbVar8[lVar11] + (uint)pbVar8[lVar11 + 1] * iVar14;
    iVar15 = (int)((fVar26 - (float)iVar9) + 128.0);
    iVar9 = 0x100 - iVar15;
    fVar25 = (float)(iVar3 * iVar15 + iVar7 * iVar9 + 0x8000 >> 0x10);
    fVar26 = (float)(((int)((iVar4 * (uint)pbVar8[lVar11 + -1] + iVar5 * (uint)pbVar8[lVar11 + 1] +
                            ((uint)pbVar8[lVar11 + 2] - (uint)pbVar8[lVar11]) * iVar14) * iVar15 +
                            (iVar4 * (uint)pbVar8[-1] + iVar5 * (uint)pbVar8[1] +
                            ((uint)pbVar8[2] - (uint)*pbVar8) * iVar14) * iVar9 + 0x4010000) >> 0x11
                     ) + -0x200);
    fVar30 = (float)(((int)(((iVar5 * (uint)pbVar8[lVar11 * 2] - iVar7) +
                            (uint)pbVar8[lVar11 << 1 | 1] * iVar14) * iVar15 +
                            ((iVar4 * (uint)pbVar8[-lVar11] - (uint)pbVar8[1 - lVar11] * iVar14) +
                            iVar3) * iVar9 + 0x4010000) >> 0x11) + -0x200);
    fVar21 = fVar21 + fVar25;
    pfVar13[-2] = fVar25;
    pfVar13[-1] = fVar26;
    fVar24 = fVar24 + fVar26;
    *pfVar13 = fVar30;
    fVar23 = fVar23 + fVar30;
    pfVar13 = pfVar13 + 3;
  } while (lVar10 != 0x48);
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  if ((1.0 < fVar21) && (1.0 < fVar24 + fVar24 * fVar23 * fVar23)) {
    if ((param_3 >> 0x20 & 1) == 0) {
      lVar10 = 0;
      fVar16 = 0.0;
      fVar26 = 0.0;
      fVar30 = 0.0;
      fVar25 = 0.0;
      fVar19 = 0.0;
      do {
        fVar27 = *(float *)((long)local_110 + lVar10);
        fVar17 = (float)FUN_0173d77c(fVar27,param_4 + 0x10,*(undefined4 *)(param_4 + 0x18));
        fVar20 = *(float *)((long)local_110 + lVar10 + 4);
        fVar22 = *(float *)((long)local_110 + lVar10 + 8);
        bVar6 = (param_3 & 0x10000000000) != 0;
        fVar18 = fVar22 - fVar27 * (fVar23 / fVar21);
        if (bVar6) {
          fVar18 = fVar22;
        }
        fVar27 = fVar20 - fVar27 * (fVar24 / fVar21);
        if (bVar6) {
          fVar27 = fVar20;
        }
        fVar17 = 1.0 / (fVar20 + fVar20 * fVar22 * fVar22 + param_2 * (fVar17 + fVar17));
        lVar10 = lVar10 + 0xc;
        fVar20 = fVar17 * fVar27;
        fVar17 = fVar17 * fVar18;
        fVar19 = fVar27 + fVar20 * fVar19;
        fVar25 = fVar17 + fVar27 * fVar25;
        fVar30 = fVar20 + fVar18 * fVar30;
        fVar26 = fVar17 + fVar18 * fVar26;
        *param_1 = fVar19;
        param_1[1] = fVar25;
        param_1[2] = fVar30;
        param_1[3] = fVar26;
      } while (lVar10 != 0x6c);
    }
    else {
      lVar10 = 0;
      uVar29 = 0;
      fVar19 = 0.0;
      fVar25 = 0.0;
      fVar16 = 0.0;
      do {
        fVar28 = *(float *)((long)local_110 + lVar10);
        fVar18 = (float)FUN_0173d77c(fVar28,param_4 + 0x10,*(undefined4 *)(param_4 + 0x18));
        fVar17 = *(float *)((long)local_110 + lVar10 + 4);
        fVar20 = *(float *)((long)local_110 + lVar10 + 8);
        fVar22 = fVar17 * fVar17;
        fVar27 = fVar20 * fVar20;
        fVar26 = fVar27;
        fVar30 = fVar22;
        if ((param_3 >> 0x28 & 1) == 0) {
          fVar17 = fVar17 - fVar28 * (fVar24 / fVar21);
          fVar20 = fVar20 - fVar28 * (fVar23 / fVar21);
          fVar26 = fVar20 * fVar20;
          fVar30 = fVar17 * fVar17;
        }
        lVar10 = lVar10 + 0xc;
        fVar25 = fVar25 + fVar30;
        fVar19 = fVar26 + fVar19;
        fVar16 = fVar16 + fVar22 + fVar27 + param_2 * (fVar18 + fVar18);
        uVar29 = CONCAT44(fVar20 * fVar17 + (float)((ulong)uVar29 >> 0x20),
                          fVar20 * fVar17 + (float)uVar29);
        *param_1 = fVar25;
        *(undefined8 *)(param_1 + 1) = uVar29;
        param_1[3] = fVar19;
      } while (lVar10 != 0x6c);
    }
    if ((param_3 >> 0x20 & 1) != 0) {
      fVar16 = 9.0 / fVar16;
      *(ulong *)(param_1 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20) * fVar16,
                    (float)*(undefined8 *)(param_1 + 2) * fVar16);
      *(ulong *)param_1 =
           CONCAT44((float)((ulong)*(undefined8 *)param_1 >> 0x20) * fVar16,
                    (float)*(undefined8 *)param_1 * fVar16);
    }
  }
  return;
}


// ==== 0146303c  FUN_0146303c  size=1200

void FUN_0146303c(undefined8 param_1,long param_2,ulong param_3,float *param_4,undefined8 param_5,
                 undefined8 param_6,int param_7,undefined2 *param_8,long param_9)

{
  int iVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  undefined1 uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int local_e0;
  int iStack_dc;
  int local_d8;
  int iStack_d4;
  float local_d0;
  float local_cc;
  long local_98;
  
  lVar7 = tpidr_el0;
  local_98 = *(long *)(lVar7 + 0x28);
  if (1 < param_3) {
    fVar17 = *param_4;
    fVar18 = param_4[1];
    iVar4 = -param_7;
    fVar21 = *(float *)(param_2 + 0xc);
    iVar1 = -param_7;
    if (iVar4 < param_7) {
      iVar1 = param_7;
    }
    uVar8 = 0;
    uVar12 = 1;
    iVar1 = param_7 + iVar1 + 1;
    fVar5 = fVar17 - param_4[param_3 * 2 + -2];
    fVar6 = fVar18 - param_4[param_3 * 2 + -1];
    do {
      pfVar2 = param_4 + uVar12 * 2;
      fVar15 = *pfVar2;
      pfVar10 = pfVar2 + 1;
      fVar16 = *pfVar10;
      fVar22 = fVar15 - fVar17;
      fVar23 = fVar16 - fVar18;
      fVar19 = ABS(fVar15 - fVar17);
      if (ABS(fVar5) <= ABS(fVar6)) {
        if (fVar19 <= ABS(fVar23) + ABS(fVar23)) goto code_r0x014632d0;
code_r0x01463124:
        iVar14 = (int)fVar17;
        iVar11 = -1;
        if (0.0 < fVar22) {
          iVar11 = 1;
        }
        if (iVar14 != (int)fVar15) {
          do {
            if (-1 < param_7) {
              iVar9 = (int)(fVar16 - (fVar23 * (fVar15 - (float)iVar14)) / fVar22);
              if (param_9 == 0) {
                iVar9 = iVar4 + iVar9;
                iVar13 = iVar1;
                do {
                  local_e0 = iVar14;
                  iStack_dc = iVar9;
                  local_d8 = iVar9;
                  iStack_d4 = iVar14;
                  FUN_01464044(param_1,param_2,param_5,&local_e0,param_6,&local_d0);
                  if (((*(float *)(param_2 + 0x3c) < local_cc) && (0.0 <= local_d0)) &&
                     (local_d0 < fVar21)) {
                    uVar8 = 1;
                    *param_8 = (short)iStack_d4;
                    param_8[1] = (short)local_d8;
                    fVar21 = local_d0;
                  }
                  iVar13 = iVar13 + -1;
                  iVar9 = iVar9 + 1;
                } while (iVar13 != 0);
              }
              else {
                iVar9 = iVar4 + iVar9;
                iVar13 = iVar1;
                do {
                  local_e0 = iVar14;
                  iStack_dc = iVar9;
                  local_d8 = iVar9;
                  iStack_d4 = iVar14;
                  FUN_01464044(param_1,param_2,param_5,&local_e0,param_6,&local_d0);
                  piVar3 = *(int **)(param_9 + 8);
                  if (piVar3 < *(int **)(param_9 + 0x10)) {
                    *piVar3 = iVar14;
                    piVar3[1] = local_d8;
                    *(int **)(param_9 + 8) = piVar3 + 2;
                    if (*(float *)(param_2 + 0x3c) < local_cc) {
LAB_014631ec:
                      if ((0.0 <= local_d0) && (local_d0 < fVar21)) {
                        uVar8 = 1;
                        *param_8 = (short)iStack_d4;
                        param_8[1] = (short)local_d8;
                        fVar21 = local_d0;
                      }
                    }
                  }
                  else {
                    FUN_01464378(param_9,&iStack_d4,&local_d8);
                    if (*(float *)(param_2 + 0x3c) < local_cc) goto LAB_014631ec;
                  }
                  iVar13 = iVar13 + -1;
                  iVar9 = iVar9 + 1;
                } while (iVar13 != 0);
              }
            }
            iVar14 = iVar14 + iVar11;
            fVar15 = *pfVar2;
            if (iVar14 == (int)fVar15) break;
            fVar16 = *pfVar10;
          } while( true );
        }
      }
      else {
        fVar20 = ABS(fVar23);
        if ((fVar20 < fVar19 + fVar19) || (fVar20 + fVar20 < fVar19)) goto code_r0x01463124;
code_r0x014632d0:
        iVar14 = (int)fVar18;
        iVar11 = -1;
        if (0.0 < fVar23) {
          iVar11 = 1;
        }
        if (iVar14 != (int)fVar16) {
          do {
            if (-1 < param_7) {
              iVar9 = (int)(fVar15 - (fVar22 * (fVar16 - (float)iVar14)) / fVar23);
              if (param_9 == 0) {
                iVar9 = iVar4 + iVar9;
                iVar13 = iVar1;
                do {
                  local_e0 = iVar9;
                  iStack_dc = iVar14;
                  local_d8 = iVar14;
                  iStack_d4 = iVar9;
                  FUN_01464044(param_1,param_2,param_5,&local_e0,param_6,&local_d0);
                  if (((*(float *)(param_2 + 0x3c) < local_cc) && (0.0 <= local_d0)) &&
                     (local_d0 < fVar21)) {
                    uVar8 = 1;
                    *param_8 = (short)iStack_d4;
                    param_8[1] = (short)local_d8;
                    fVar21 = local_d0;
                  }
                  iVar13 = iVar13 + -1;
                  iVar9 = iVar9 + 1;
                } while (iVar13 != 0);
              }
              else {
                iVar9 = iVar4 + iVar9;
                iVar13 = iVar1;
                do {
                  local_e0 = iVar9;
                  iStack_dc = iVar14;
                  local_d8 = iVar14;
                  iStack_d4 = iVar9;
                  FUN_01464044(param_1,param_2,param_5,&local_e0,param_6,&local_d0);
                  piVar3 = *(int **)(param_9 + 8);
                  if (piVar3 < *(int **)(param_9 + 0x10)) {
                    *piVar3 = iVar9;
                    piVar3[1] = local_d8;
                    *(int **)(param_9 + 8) = piVar3 + 2;
                    if (*(float *)(param_2 + 0x3c) < local_cc) {
LAB_0146339c:
                      if ((0.0 <= local_d0) && (local_d0 < fVar21)) {
                        uVar8 = 1;
                        *param_8 = (short)iStack_d4;
                        param_8[1] = (short)local_d8;
                        fVar21 = local_d0;
                      }
                    }
                  }
                  else {
                    FUN_01464378(param_9,&iStack_d4,&local_d8);
                    if (*(float *)(param_2 + 0x3c) < local_cc) goto LAB_0146339c;
                  }
                  iVar13 = iVar13 + -1;
                  iVar9 = iVar9 + 1;
                } while (iVar13 != 0);
              }
            }
            fVar16 = *pfVar10;
            iVar14 = iVar14 + iVar11;
            if (iVar14 == (int)fVar16) break;
            fVar15 = *pfVar2;
          } while( true );
        }
      }
      uVar12 = uVar12 + 1;
      if (uVar12 == param_3) goto LAB_014634a4;
      fVar17 = *pfVar2;
      fVar18 = *pfVar10;
    } while( true );
  }
  uVar8 = 0;
LAB_014634a4:
  if (*(long *)(lVar7 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 014634ec  FUN_014634ec  size=744

byte FUN_014634ec(undefined8 param_1,long param_2,float *param_3,long param_4,float *param_5)

{
  float *pfVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  long lVar21;
  byte *pbVar22;
  int iVar23;
  int iVar24;
  float *pfVar25;
  float *pfVar26;
  ulong uVar27;
  float *pfVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  
  fVar32 = 1.0;
  fVar37 = *(float *)(param_2 + 0x40) + *(float *)(param_2 + 0x40);
  uVar27 = 0;
  pfVar26 = param_5 + 99;
  fVar35 = 0.0;
  bVar20 = true;
  pfVar28 = (float *)&DAT_004baaac;
  if (*(char *)(param_2 + 8) != '\0') {
    fVar32 = 2.0;
  }
  fVar36 = 0.0;
  pfVar25 = param_5;
  do {
    fVar29 = (float)*(undefined8 *)(param_3 + 2) * *pfVar28 +
             (float)*(undefined8 *)param_3 * pfVar28[-1];
    fVar30 = (float)((ulong)*(undefined8 *)(param_3 + 2) >> 0x20) * *pfVar28 +
             (float)((ulong)*(undefined8 *)param_3 >> 0x20) * pfVar28[-1];
    fVar31 = fVar29 * fVar29 + fVar30 * fVar30;
    if (fVar37 * fVar37 < fVar31) {
      fVar31 = fVar37 / SQRT(fVar31);
      fVar29 = fVar29 * fVar31;
      fVar30 = fVar30 * fVar31;
    }
    fVar29 = fVar29 + (float)*(undefined8 *)(param_4 + 0x1c);
    fVar30 = fVar30 + (float)((ulong)*(undefined8 *)(param_4 + 0x1c) >> 0x20);
    if (INFINITY <= ABS(fVar29) && ABS(fVar29) <= INFINITY ||
        INFINITY <= ABS(fVar30) && ABS(fVar30) <= INFINITY) goto LAB_0146379c;
    lVar21 = (long)*(short *)(param_4 + 4);
    pbVar22 = (byte *)(*(long *)(param_4 + 8) + (long)(int)fVar29 + lVar21 * (int)fVar30);
    bVar3 = *pbVar22;
    pbVar2 = pbVar22 + lVar21;
    bVar13 = pbVar22[-1];
    bVar4 = pbVar22[1];
    bVar11 = pbVar22[lVar21 * 2];
    bVar12 = pbVar22[lVar21 << 1 | 1];
    bVar5 = pbVar22[2];
    bVar14 = pbVar2[-1];
    bVar6 = *pbVar2;
    bVar7 = pbVar22[-lVar21];
    bVar8 = (pbVar22 + -lVar21)[1];
    iVar23 = (int)((fVar29 - (float)(int)fVar29) + 128.0);
    bVar9 = pbVar2[1];
    iVar18 = 0x100 - iVar23;
    iVar17 = iVar23 + -0x100;
    bVar10 = pbVar2[2];
    iVar15 = iVar18 * (uint)bVar3 + (uint)bVar4 * iVar23;
    iVar24 = (int)((fVar30 - (float)(int)fVar30) + 128.0);
    iVar16 = iVar18 * (uint)bVar6 + (uint)bVar9 * iVar23;
    iVar19 = 0x100 - iVar24;
    fVar34 = (float)(iVar16 * iVar24 + iVar15 * iVar19 + 0x8000 >> 0x10);
    *pfVar25 = fVar34;
    fVar30 = param_3[2];
    fVar33 = param_3[3];
    fVar29 = (float)(((int)((iVar17 * (uint)bVar14 + iVar18 * (uint)bVar9 +
                            ((uint)bVar10 - (uint)bVar6) * iVar23) * iVar24 +
                            (iVar17 * (uint)bVar13 + iVar18 * (uint)bVar4 +
                            ((uint)bVar5 - (uint)bVar3) * iVar23) * iVar19 + 0x4010000) >> 0x11) +
                    -0x200);
    fVar31 = (float)(((int)(((iVar18 * (uint)bVar11 - iVar15) + (uint)bVar12 * iVar23) * iVar24 +
                            ((iVar17 * (uint)bVar7 - (uint)bVar8 * iVar23) + iVar16) * iVar19 +
                           0x4010000) >> 0x11) + -0x200);
    pfVar26[-1] = param_3[1] + fVar31 * *param_3 * fVar29;
    *pfVar26 = fVar33 + fVar31 * fVar30 * fVar29;
    fVar29 = (float)FUN_0173d77c(fVar34,param_4 + 0x10,*(undefined4 *)(param_4 + 0x18));
    pfVar1 = pfVar26 + -1;
    fVar30 = *pfVar26;
    bVar20 = uVar27 < 0x18;
    uVar27 = uVar27 + 1;
    fVar35 = fVar34 + fVar34 * fVar35;
    fVar36 = fVar36 + fVar34;
    pfVar26 = pfVar26 + 2;
    pfVar25[0x31] =
         fVar32 + fVar29 * *(float *)(param_2 + 0x14) * (*pfVar1 + *pfVar1 * fVar30 * fVar30);
    pfVar25 = pfVar25 + 1;
    pfVar28 = pfVar28 + 2;
  } while (uVar27 != 0x19);
  fVar32 = fVar35 * 25.0 - fVar36 * fVar36;
  if (fVar32 <= 0.0) {
    fVar32 = 0.0;
  }
  param_5[0xc5] = SQRT(fVar32) / 25.0;
  param_5[0xc4] = fVar36 / 25.0;
LAB_0146379c:
  return ~bVar20 & 1;
}


// ==== 014637d4  FUN_014637d4  size=496

undefined8
FUN_014637d4(undefined8 param_1,long param_2,float *param_3,undefined8 param_4,undefined8 param_5,
            float *param_6,float *param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *param_6 = *param_3;
  param_6[1] = param_3[1];
  if (0 < *(int *)(param_2 + 0x10)) {
    iVar1 = 0;
    do {
      FUN_014639c4(param_1,param_2,param_5,param_6,param_4,param_7);
      if (*param_7 < 0.0) break;
      fVar3 = param_7[4] + param_7[7];
      if (fVar3 == 0.0) break;
      fVar4 = fVar3 * 0.0 * 0.1;
      fVar5 = fVar4 + param_7[5];
      fVar4 = fVar4 + param_7[6];
      fVar2 = fVar3 * 0.1 + param_7[4];
      fVar3 = fVar3 * 0.1 + param_7[7];
      fVar6 = 1.0 / (fVar2 * fVar3 - fVar5 * fVar4);
      fVar4 = param_7[8] * fVar3 * fVar6 - param_7[9] * fVar6 * fVar4;
      fVar3 = param_7[9] * fVar2 * fVar6 - param_7[8] * fVar6 * fVar5;
      fVar2 = fVar4 + fVar4 * fVar3 * fVar3;
      if (0.25 < fVar2) {
        fVar2 = ABS(0.5 / SQRT(fVar2));
        fVar4 = fVar4 * fVar2;
        fVar3 = fVar3 * fVar2;
      }
      iVar1 = iVar1 + 1;
      *param_6 = *param_6 - fVar4;
      param_6[1] = param_6[1] - fVar3;
    } while (iVar1 < *(int *)(param_2 + 0x10));
  }
  if (((0.0 <= *param_7) && (*param_7 <= *(float *)(param_2 + 0xc))) &&
     (*(float *)(param_2 + 0x38) <= param_7[1])) {
    fVar3 = param_7[4] - param_7[7];
    fVar3 = SQRT(param_7[6] + param_7[6] * 4.0 * fVar3 * fVar3) * 0.5;
    fVar2 = (param_7[4] + param_7[7]) * 0.5;
    fVar4 = fVar2 - fVar3;
    if ((*(float *)(param_2 + 0x18) <= fVar4) &&
       (fVar2 + fVar3 <= fVar4 * *(float *)(param_2 + 0x1c))) {
      return 1;
    }
  }
  return 0;
}


// ==== 014639c4  FUN_014639c4  size=1264

void FUN_014639c4(undefined8 param_1,float *param_2,long param_3,float *param_4,short *param_5,
                 float *param_6)

{
  float *pfVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float afStack_1c8 [74];
  
  param_6[0] = 0.0;
  param_6[1] = 0.0;
  param_6[6] = 0.0;
  param_6[7] = 0.0;
  param_6[8] = 0.0;
  param_6[9] = 0.0;
  param_6[4] = 0.0;
  param_6[5] = 0.0;
  fVar16 = *param_4;
  iVar8 = (int)fVar16;
  if ((2 < iVar8) && (iVar8 + 4 < (int)*param_5)) {
    fVar19 = param_4[1];
    iVar8 = (int)fVar19;
    if ((2 < iVar8) && (iVar8 + 4 < (int)param_5[1])) {
      bVar2 = *(byte *)(param_2 + 2);
      lVar10 = (long)param_5[2];
      lVar11 = *(long *)(param_5 + 4);
      lVar9 = 0;
      fVar20 = 0.0;
      fVar21 = 0.0;
      fVar26 = 0.0;
      pfVar12 = afStack_1c8;
      do {
        pfVar15 = (float *)((long)&DAT_004baaa8 + lVar9);
        pfVar1 = (float *)((long)&DAT_004baaac + lVar9);
        lVar9 = lVar9 + 8;
        fVar28 = fVar16 + *pfVar15;
        fVar30 = fVar19 + *pfVar1;
        iVar8 = (int)fVar28;
        iVar7 = (int)fVar30;
        pbVar6 = (byte *)(lVar11 + iVar8 + iVar7 * lVar10);
        iVar14 = (int)((fVar28 - (float)iVar8) + 128.0);
        iVar3 = iVar14 + -0x100;
        iVar4 = 0x100 - iVar14;
        iVar8 = iVar4 * (uint)*pbVar6 + (uint)pbVar6[1] * iVar14;
        iVar13 = (int)((fVar30 - (float)iVar7) + 128.0);
        iVar7 = iVar4 * (uint)pbVar6[lVar10] + (uint)pbVar6[lVar10 + 1] * iVar14;
        iVar5 = 0x100 - iVar13;
        fVar30 = (float)(((int)((iVar3 * (uint)pbVar6[lVar10 + -1] +
                                 iVar4 * (uint)pbVar6[lVar10 + 1] +
                                ((uint)pbVar6[lVar10 + 2] - (uint)pbVar6[lVar10]) * iVar14) * iVar13
                                + (iVar3 * (uint)pbVar6[-1] + iVar4 * (uint)pbVar6[1] +
                                  ((uint)pbVar6[2] - (uint)*pbVar6) * iVar14) * iVar5 + 0x4010000)
                         >> 0x11) + -0x200);
        fVar28 = (float)(iVar7 * iVar13 + iVar8 * iVar5 + 0x8000 >> 0x10);
        fVar33 = (float)(((int)(((iVar4 * (uint)pbVar6[lVar10 * 2] - iVar8) +
                                (uint)pbVar6[lVar10 << 1 | 1] * iVar14) * iVar13 +
                                ((iVar3 * (uint)pbVar6[-lVar10] - (uint)pbVar6[1 - lVar10] * iVar14)
                                + iVar7) * iVar5 + 0x4010000) >> 0x11) + -0x200);
        fVar20 = fVar20 + fVar28;
        pfVar12[-2] = fVar28;
        pfVar12[-1] = fVar30;
        fVar26 = fVar26 + fVar30;
        *pfVar12 = fVar33;
        fVar21 = fVar21 + fVar33;
        pfVar12 = pfVar12 + 3;
      } while (lVar9 != 200);
      if (1e-07 <= fVar20) {
        pfVar12 = (float *)(param_3 + 0x18c);
        fVar16 = 1e-20;
        lVar9 = 0;
        fVar19 = 0.0;
        pfVar15 = afStack_1c8;
        fVar28 = (25.0 / fVar20) * *(float *)(param_3 + 0x310);
        do {
          fVar33 = pfVar15[-2];
          pfVar1 = (float *)(param_3 + 0xc4 + lVar9);
          fVar32 = pfVar1[-0x31];
          fVar30 = (float)FUN_0173d77c(fVar33,param_5 + 8,*(undefined4 *)(param_5 + 0xc));
          fVar30 = fVar28 + fVar28 * fVar30 * (float)(bVar2 ^ 1) * *pfVar1;
          if (*(char *)(param_2 + 8) == '\0') {
            fVar30 = 1.0 / SQRT(fVar30);
          }
          else {
            fVar19 = fVar19 + fVar30;
            fVar30 = 1.0;
          }
          fVar17 = (fVar28 * fVar33 - fVar32) * fVar30;
          fVar32 = 1.0;
          if (*param_2 <= ABS(fVar17)) {
            fVar32 = *param_2 / ABS(fVar17);
          }
          fVar31 = fVar17 * fVar32;
          fVar18 = (2.0 - fVar32) + fVar17 * fVar31 * *param_6;
          *param_6 = fVar18;
          fVar25 = pfVar15[-1];
          fVar27 = *pfVar15;
          fVar17 = fVar25 - fVar33 * (fVar26 / fVar20);
          fVar33 = fVar27 - fVar33 * (fVar21 / fVar20);
          if (*(char *)((long)param_2 + 0x21) != '\0') {
            fVar17 = fVar25;
            fVar33 = fVar27;
          }
          fVar17 = fVar28 * fVar30 * fVar17;
          fVar33 = fVar28 * fVar30 * fVar33;
          fVar29 = fVar25 + fVar25 * fVar27 * fVar27;
          fVar30 = fVar31 + fVar17 * param_6[8];
          fVar31 = fVar31 + fVar33 * param_6[9];
          fVar22 = (float)*(undefined8 *)(param_6 + 4) + fVar17 * fVar32 * fVar17;
          fVar23 = (float)((ulong)*(undefined8 *)(param_6 + 4) >> 0x20) + fVar17 * fVar32 * fVar33;
          fVar17 = (float)*(undefined8 *)(param_6 + 6) + fVar32 * fVar17 * fVar33;
          fVar33 = (float)((ulong)*(undefined8 *)(param_6 + 6) >> 0x20) + fVar33 * fVar32 * fVar33;
          uVar24 = CONCAT44(fVar33,fVar17);
          *(undefined8 *)(param_6 + 6) = uVar24;
          *(ulong *)(param_6 + 4) = CONCAT44(fVar23,fVar22);
          param_6[8] = fVar30;
          param_6[9] = fVar31;
          if (1e-07 < fVar29) {
            fVar32 = pfVar12[-1];
            fVar34 = *pfVar12;
            fVar35 = fVar32 + fVar32 * fVar34 * fVar34;
            if (1e-07 < fVar35) {
              fVar16 = fVar16 + fVar29 + fVar35;
              param_6[1] = fVar29 + fVar35 +
                           ((fVar25 + fVar32 * fVar27 * fVar34) / SQRT(fVar29 * fVar35)) *
                           param_6[1];
            }
          }
          lVar9 = lVar9 + 4;
          pfVar12 = pfVar12 + 2;
          pfVar15 = pfVar15 + 3;
        } while (lVar9 != 100);
        if (*(char *)(param_2 + 8) != '\0') {
          fVar19 = 25.0 / fVar19;
          fVar18 = fVar19 * fVar18;
          fVar22 = fVar22 * fVar19;
          fVar23 = fVar23 * fVar19;
          uVar24 = CONCAT44(fVar33 * fVar19,fVar17 * fVar19);
          fVar30 = fVar19 * fVar30;
          fVar31 = fVar19 * fVar31;
          *param_6 = fVar18;
          *(undefined8 *)(param_6 + 6) = uVar24;
          *(ulong *)(param_6 + 4) = CONCAT44(fVar23,fVar22);
          param_6[8] = fVar30;
          param_6[9] = fVar31;
        }
        fVar19 = (float)uVar24;
        if (0.0 < param_2[1]) {
          fVar21 = param_2[1] * 25.0;
          fVar20 = 1.0;
          if (fVar21 <= SQRT(fVar18)) {
            fVar20 = fVar21 / SQRT(fVar18);
          }
          fVar19 = fVar19 * fVar20;
          *(ulong *)(param_6 + 6) = CONCAT44((float)((ulong)uVar24 >> 0x20) * fVar20,fVar19);
          *(ulong *)(param_6 + 4) = CONCAT44(fVar23 * fVar20,fVar22 * fVar20);
          param_6[8] = fVar20 * fVar30;
          param_6[9] = fVar20 * fVar31;
          *param_6 = fVar18 * fVar20 * (2.0 - fVar20);
        }
        if (1e-07 <= fVar16) {
          fVar20 = ABS(param_6[1] / fVar16);
          param_6[1] = param_6[1] / fVar16;
          if ((fVar20 != INFINITY) && (!NAN(fVar20))) {
            fVar19 = ABS(fVar19);
            if (fVar19 < INFINITY) {
              return;
            }
            if (fVar19 != INFINITY && fVar19 >= INFINITY) {
              return;
            }
          }
        }
      }
    }
  }
  *param_6 = -1.0;
  return;
}


// ==== 01463eb4  FUN_01463eb4  size=348

void FUN_01463eb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,undefined8 param_6,undefined8 param_7,undefined4 param_8,
                 undefined8 param_9,undefined8 *param_10,undefined8 param_11,long param_12)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_3b8;
  undefined4 local_3ac;
  undefined1 auStack_3a8 [792];
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((param_5 == 0) || (uVar1 = FUN_014634ec(), (uVar1 & 1) == 0)) {
    uVar3 = 1;
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    local_3ac = 0;
    uVar1 = FUN_0146303c(param_1,param_2,param_5,param_6,auStack_3a8,param_7,param_8,&local_3ac,
                         param_12);
    if (param_12 != 0) {
      uVar3 = NEON_scvtf(CONCAT44((int)local_3ac._2_2_,(int)(short)local_3ac),4);
      *(undefined8 *)(param_12 + 0x1c) = uVar3;
    }
    if ((uVar1 & 1) == 0) {
      uVar3 = 2;
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
    }
    else {
      local_3b8 = NEON_scvtf(CONCAT44((int)local_3ac._2_2_,(int)(short)local_3ac),4);
      uVar1 = FUN_014637d4(param_1,param_2,&local_3b8,param_7,auStack_3a8,param_11,auStack_90);
      if ((uVar1 & 1) == 0) {
        uVar3 = 3;
        lVar2 = *(long *)(lVar2 + 0x28);
      }
      else {
        uVar3 = 0;
        param_10[1] = uStack_78;
        *param_10 = local_80;
        lVar2 = *(long *)(lVar2 + 0x28);
      }
      if (lVar2 == local_58) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 01464010  FUN_01464010  size=52

void FUN_01464010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  undefined8 local_20;
  undefined8 uStack_18;
  
  FUN_01462934(&local_20,param_2,param_3,param_4);
  param_5[1] = uStack_18;
  *param_5 = local_20;
  return;
}


// ==== 01464044  FUN_01464044  size=820

void FUN_01464044(undefined8 param_1,float *param_2,long param_3,int *param_4,short *param_5,
                 float *param_6)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  float *pfVar14;
  byte *pbVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float afStack_1c8 [74];
  
  param_6[0] = 0.0;
  param_6[1] = 0.0;
  param_6[6] = 0.0;
  param_6[7] = 0.0;
  param_6[8] = 0.0;
  param_6[9] = 0.0;
  param_6[4] = 0.0;
  param_6[5] = 0.0;
  iVar8 = *param_4;
  if ((2 < iVar8) && (iVar8 + 3 < (int)*param_5)) {
    iVar9 = param_4[1];
    if ((2 < iVar9) && (iVar9 + 3 < (int)param_5[1])) {
      bVar4 = *(byte *)(param_2 + 2);
      lVar12 = (long)param_5[2];
      lVar13 = *(long *)(param_5 + 4);
      lVar11 = 0;
      fVar17 = 0.0;
      pfVar14 = afStack_1c8;
      do {
        piVar1 = (int *)((long)&DAT_004b99d0 + lVar11);
        piVar2 = (int *)((long)&DAT_004b99d4 + lVar11);
        lVar11 = lVar11 + 8;
        pbVar15 = (byte *)(lVar13 + (long)*piVar1 + (long)iVar8 +
                          ((long)*piVar2 + (long)iVar9) * lVar12);
        bVar5 = pbVar15[1];
        bVar10 = pbVar15[-1];
        bVar6 = pbVar15[lVar12];
        bVar7 = pbVar15[-lVar12];
        fVar19 = (float)NEON_ucvtf((uint)*pbVar15);
        fVar17 = fVar17 + fVar19;
        pfVar14[-2] = fVar19;
        pfVar14[-1] = (float)(int)((float)(int)((uint)bVar5 - (uint)bVar10) * 0.5);
        *pfVar14 = (float)(int)((float)(int)((uint)bVar6 - (uint)bVar7) * 0.5);
        pfVar14 = pfVar14 + 3;
      } while (lVar11 != 200);
      if (1e-07 <= fVar17) {
        fVar19 = 1e-20;
        lVar11 = 0;
        pfVar14 = (float *)(param_3 + 0x18c);
        fVar25 = 0.0;
        pfVar16 = afStack_1c8;
        fVar17 = (25.0 / fVar17) * *(float *)(param_3 + 0x310);
        do {
          fVar24 = pfVar16[-2];
          pfVar3 = (float *)(param_3 + 0xc4 + lVar11);
          fVar26 = pfVar3[-0x31];
          fVar18 = (float)FUN_0173d77c(fVar24,param_5 + 8,*(undefined4 *)(param_5 + 0xc));
          fVar18 = fVar17 + fVar17 * fVar18 * (float)(bVar4 ^ 1) * *pfVar3;
          if (*(char *)(param_2 + 8) == '\0') {
            fVar18 = 1.0 / SQRT(fVar18);
          }
          else {
            fVar25 = fVar25 + fVar18;
            fVar18 = 1.0;
          }
          fVar18 = (fVar17 * fVar24 - fVar26) * fVar18;
          fVar24 = 1.0;
          if (*param_2 <= ABS(fVar18)) {
            fVar24 = *param_2 / ABS(fVar18);
          }
          fVar18 = (2.0 - fVar24) + fVar18 * fVar18 * fVar24 * *param_6;
          *param_6 = fVar18;
          fVar24 = pfVar16[-1];
          fVar26 = *pfVar16;
          fVar21 = fVar24 + fVar24 * fVar26 * fVar26;
          if (1e-07 < fVar21) {
            fVar20 = pfVar14[-1];
            fVar22 = *pfVar14;
            fVar23 = fVar20 + fVar20 * fVar22 * fVar22;
            if (1e-07 < fVar23) {
              fVar19 = fVar19 + fVar21 + fVar23;
              param_6[1] = fVar21 + fVar23 +
                           ((fVar24 + fVar20 * fVar26 * fVar22) / SQRT(fVar21 * fVar23)) *
                           param_6[1];
            }
          }
          lVar11 = lVar11 + 4;
          pfVar14 = pfVar14 + 2;
          pfVar16 = pfVar16 + 3;
        } while (lVar11 != 100);
        if (*(char *)(param_2 + 8) != '\0') {
          fVar18 = (25.0 / fVar25) * fVar18;
          *param_6 = fVar18;
        }
        if (0.0 < param_2[1]) {
          fVar25 = param_2[1] * 25.0;
          fVar17 = 1.0;
          if (fVar25 <= SQRT(fVar18)) {
            fVar17 = fVar25 / SQRT(fVar18);
          }
          *param_6 = fVar18 * fVar17 * (2.0 - fVar17);
        }
        if (1e-07 <= fVar19) {
          fVar17 = ABS(param_6[1] / fVar19);
          param_6[1] = param_6[1] / fVar19;
          if (fVar17 < INFINITY) {
            return;
          }
          if (fVar17 != INFINITY && fVar17 >= INFINITY) {
            return;
          }
        }
      }
    }
  }
  *param_6 = -1.0;
  return;
}


// ==== 01464378  FUN_01464378  size=288

void FUN_01464378(long *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  
  lVar10 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar10 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1;
  uVar8 = lVar5 >> 2;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0xffffffffffffffe < (ulong)(lVar5 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 != 0) {
    if ((uVar1 >> 0x3d == 0) && (pvVar3 = malloc(uVar1 * 8 + 0x10), pvVar3 != (void *)0x0)) {
      uVar8 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar8 - 8) = pvVar3;
      if (uVar8 != 0) goto LAB_01464424;
    }
    uVar4 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar8 = 0;
LAB_01464424:
  puVar6 = (undefined8 *)(uVar8 + lVar10 * 8);
  puVar2 = puVar6 + 1;
  *(undefined4 *)puVar6 = *param_2;
  *(undefined4 *)((long)puVar6 + 4) = *param_3;
  puVar7 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  if (puVar9 != puVar7) {
    do {
      puVar9 = puVar9 + -1;
      puVar6 = puVar6 + -1;
      *puVar6 = *puVar9;
    } while (puVar7 != puVar9);
    puVar7 = (undefined8 *)*param_1;
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = uVar8 + uVar1 * 8;
  if (puVar7 != (undefined8 *)0x0) {
    free((void *)puVar7[-1]);
    return;
  }
  return;
}


// ==== 01464498  FUN_01464498  size=1704

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_01464498(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float *param_7,float *param_8,undefined8 param_9,long *param_10,undefined8 *param_11,
            undefined8 *param_12,uint param_13,int param_14,undefined8 param_15,float *param_16)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  short sVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_120;
  float fStack_11c;
  float local_118;
  int local_110 [2];
  undefined8 local_108 [2];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e0 [2];
  undefined8 local_d0;
  float *local_c0 [3];
  undefined1 local_a8 [8];
  
  uVar6 = _UNK_00412ae8;
  uVar12 = _DAT_00412ae0;
  fVar16 = param_8[2];
  fVar10 = *param_8;
  fVar13 = param_8[1];
  fVar22 = *(float *)(param_12 + 1);
  fVar21 = fVar10 + *(float *)(param_11 + 1) *
                    (fVar13 + *(float *)((long)param_11 + 0x14) * fVar16 * *(float *)(param_11 + 4))
  ;
  if ((fVar22 == 0.0) && (fVar21 < 0.0)) {
    fVar10 = 0.0;
    uVar9 = 1;
    goto LAB_01464a20;
  }
  if (0.0 <= fVar22 + param_5 * fVar21) {
    if (fVar22 + param_6 * fVar21 < 0.0) goto LAB_01464558;
    uVar9 = 0;
  }
  else {
    param_5 = (param_7[3] - fVar21) / fVar22;
    if (fVar22 + param_6 * fVar21 < 0.0) {
LAB_01464558:
      param_6 = (param_7[3] - fVar21) / fVar22;
    }
    uVar9 = 1;
    if (!(bool)(~(param_5 <= param_6) & 1)) goto LAB_01464a1c;
  }
  sVar5 = (short)param_9;
  sVar1 = (short)((ulong)param_9 >> 0x10);
  if (sVar5 <= sVar1) {
    sVar1 = sVar5;
  }
  fVar23 = (float)param_11[3] * fVar16 + (float)*(undefined8 *)((long)param_11 + 0xc) * fVar13 +
           (float)*param_11 * fVar10;
  fVar24 = (float)((ulong)param_11[3] >> 0x20) * fVar16 +
           (float)((ulong)*(undefined8 *)((long)param_11 + 0xc) >> 0x20) * fVar13 +
           (float)((ulong)*param_11 >> 0x20) * fVar10;
  fVar10 = *param_7 * 8.0 * param_7[1] * (float)(int)sVar1;
  fVar13 = 0.0;
  fVar16 = 0.0;
  if (fVar10 != 0.0) {
    fVar16 = (float)(0x5f375a86 - ((int)fVar10 >> 1));
    fVar16 = fVar10 * (fVar10 * -0.5 * fVar16 + fVar16 * 1.5) * fVar16;
  }
  uVar11 = *param_12;
  fVar19 = fVar21 + param_6 * fVar22;
  fVar20 = fVar21 + param_5 * fVar22;
  fVar10 = (float)((ulong)uVar11 >> 0x20);
  fVar17 = fVar24 + param_6 * fVar10;
  fVar18 = fVar24 + param_5 * fVar10;
  fVar14 = fVar23 + param_6 * (float)uVar11;
  fVar15 = fVar23 + param_5 * (float)uVar11;
  fVar10 = fVar19 * fVar20 + fVar17 * fVar18 + fVar14 * fVar15;
  fVar14 = (fVar10 * fVar10) /
           ((fVar19 * fVar19 + fVar17 * fVar17 + fVar14 * fVar14) *
           (fVar20 * fVar20 + fVar18 * fVar18 + fVar15 * fVar15));
  if (1.0 < fVar14) {
    fVar14 = 1.0;
  }
  iVar4 = 1 << (ulong)(param_13 & 0x1f);
  fVar17 = (float)iVar4;
  fVar15 = 1.0 - fVar14;
  if (fVar14 <= 0.5) {
    fVar15 = fVar14;
  }
  if (fVar15 != 0.0) {
    fVar13 = (float)(0x5f375a86 - ((int)fVar15 >> 1));
    fVar13 = fVar15 * (fVar15 * -0.5 * fVar13 + fVar13 * 1.5) * fVar13;
  }
  fVar15 = fVar13 * fVar13 * fVar13;
  fVar15 = 1.5707964 - (fVar13 * fVar13 * fVar15 + (fVar15 + fVar13 * 0.16666667) * 0.075);
  fVar13 = 1.5707964 - fVar15;
  if (fVar14 <= 0.5) {
    fVar13 = fVar15;
  }
  fVar14 = 3.1415927 - fVar13;
  if (0.0 <= fVar10) {
    fVar14 = fVar13;
  }
  local_110[0] = (int)((((param_7[2] * param_4) / fVar17) * fVar14) / fVar16);
  piVar2 = local_110;
  if ((int)param_7[5] <= local_110[0]) {
    piVar2 = local_110 + 1;
  }
  local_110[1] = (int)param_7[5] + -1;
  piVar3 = (int *)local_108;
  if (0 < local_110[0]) {
    piVar3 = piVar2;
  }
  local_108[0] = CONCAT44(local_108[0]._4_4_,1);
  if (param_6 <= param_5) {
    fVar10 = (float)(iVar4 + -1);
    param_2 = param_1 + param_2;
    fVar17 = 1.0 / fVar17;
    fVar13 = fVar10 * 0.5;
    if (param_14 != 0) {
      fVar13 = fVar10;
    }
    fVar18 = 0.0;
    fVar15 = (param_5 - param_6) / (float)*piVar3;
    fVar14 = 0.0;
    do {
      local_118 = param_6 + fVar22 * fVar21;
      local_120 = fVar23 + (float)uVar11 * param_6;
      fStack_11c = fVar24 + (float)((ulong)uVar11 >> 0x20) * param_6;
      fVar10 = (float)(**(code **)(*param_10 + 0xa0))(param_10);
      if ((0.0 < local_118) &&
         (local_120 + local_120 * fStack_11c * fStack_11c < fVar10 * local_118 * local_118)) {
        local_e0[0] = 0;
        local_d0 = 2;
        local_108[0] = 0;
        uStack_f0 = uVar6;
        local_f8 = uVar12;
        local_c0[0] = &local_120;
        (**(code **)(*param_10 + 0xe8))(local_a8,param_10,local_c0,local_e0,local_108);
        fVar22 = fVar17 * (local_a8._0_4_ - fVar13);
        fVar19 = fVar17 * (local_a8._4_4_ - fVar13);
        if ((fVar22 < param_2) ||
           (((fVar19 < param_2 || ((float)(sVar5 + -1) - param_2 < fVar22)) ||
            ((float)(((int)param_9 >> 0x10) + -1) - param_2 < fVar19)))) goto LAB_01464944;
        *(ulong *)(param_16 + (long)(int)fVar14 * 2) = CONCAT44(fVar19,fVar22);
        if (fVar14 == 0.0) {
          fVar10 = 1.4013e-45;
          fVar22 = fVar15 * 1.001;
          goto LAB_01464964;
        }
        fVar10 = (float)((int)fVar14 + 1);
        if ((param_6 != param_5) && (fVar10 != param_7[5])) {
          fVar22 = fVar22 - (float)*(undefined8 *)(param_16 + (long)(int)fVar14 * 2 + -2);
          fVar19 = fVar19 - (float)((ulong)*(undefined8 *)(param_16 + (long)(int)fVar14 * 2 + -2) >>
                                   0x20);
          fVar22 = fVar22 * fVar22 + fVar19 * fVar19;
          fVar14 = 0.0;
          if (fVar22 != 0.0) {
            fVar14 = (float)(0x5f375a86 - ((int)fVar22 >> 1));
            fVar14 = fVar22 * (fVar22 * -0.5 * fVar14 + fVar14 * 1.5) * fVar14;
          }
          fVar18 = fVar18 + fVar14;
          if (fVar18 <= param_3) {
            fVar15 = fVar15 * (fVar16 / fVar14);
            fVar22 = fVar15;
            goto LAB_01464964;
          }
          uVar9 = 1;
        }
LAB_01464a0c:
        if ((int)fVar10 < 2) break;
        goto LAB_014649a4;
      }
LAB_01464944:
      if (fVar14 != 0.0) {
LAB_01464a08:
        uVar9 = 1;
        fVar10 = fVar14;
        goto LAB_01464a0c;
      }
      if (param_6 == param_5) {
        fVar14 = 0.0;
        goto LAB_01464a08;
      }
      fVar10 = 0.0;
      uVar9 = 1;
      fVar22 = param_7[4];
      if (fVar15 <= param_7[4]) {
        fVar22 = fVar15;
      }
LAB_01464964:
      param_6 = param_6 + fVar22;
      if (param_5 <= param_6) {
        param_6 = param_5;
      }
      if (param_5 < param_6) goto LAB_01464998;
      uVar11 = *param_12;
      fVar22 = *(float *)(param_12 + 1);
      fVar14 = fVar10;
    } while( true );
  }
LAB_01464a1c:
  fVar10 = 0.0;
LAB_01464a20:
  return CONCAT44(uVar9,fVar10);
LAB_01464998:
  if (1 < (int)fVar10) {
LAB_014649a4:
    uVar7 = (ulong)((int)fVar10 - 2U);
    if ((int)fVar10 - 2U == 0) {
      fVar13 = param_16[1] - param_16[3];
      fVar16 = *param_16 - param_16[2];
      fVar21 = fVar16 + fVar16 * fVar13 * fVar13;
      if (fVar21 <= 1.0) {
        fVar13 = (*param_16 + param_16[2]) * 0.5;
        fVar16 = (param_16[1] + param_16[3]) * 0.5;
        fVar10 = 2.8026e-45;
        *param_16 = fVar13;
        param_16[1] = fVar16 - param_1;
        param_16[2] = fVar13 + 0.0;
        param_16[3] = param_1 + 1.0 + fVar16;
        goto LAB_01464a20;
      }
    }
    else {
      fVar16 = *param_16 - param_16[2];
      fVar13 = param_16[1] - param_16[3];
      fVar21 = fVar16 + fVar16 * fVar13 * fVar13;
    }
    fVar22 = (float)(0x5f375a86 - ((int)fVar21 >> 1));
    fVar22 = (fVar21 * -0.5 * fVar22 + fVar22 * 1.5) * fVar22;
    uVar8 = (ulong)((int)fVar10 - 1U);
    *param_16 = fVar16 * param_1 + fVar22 * *param_16;
    param_16[1] = fVar13 * param_1 + fVar22 * param_16[1];
    uVar12 = *(undefined8 *)(param_16 + uVar8 * 2);
    fVar13 = (float)uVar12;
    fVar21 = fVar13 - (float)*(undefined8 *)(param_16 + uVar7 * 2);
    fVar16 = (float)((ulong)uVar12 >> 0x20);
    fVar22 = fVar16 - (float)((ulong)*(undefined8 *)(param_16 + uVar7 * 2) >> 0x20);
    fVar23 = fVar21 * fVar21 + fVar22 * fVar22;
    if ((2 < (int)fVar10) && (fVar23 < 1.0)) {
      *(undefined8 *)(param_16 + uVar7 * 2) = uVar12;
      fVar21 = fVar13 - (float)*(undefined8 *)(param_16 + (ulong)((int)fVar10 - 3) * 2);
      fVar22 = fVar16 - (float)((ulong)*(undefined8 *)(param_16 + (ulong)((int)fVar10 - 3) * 2) >>
                               0x20);
      fVar23 = fVar21 * fVar21 + fVar22 * fVar22;
      uVar8 = uVar7;
      fVar10 = (float)((int)fVar10 - 1U);
    }
    fVar24 = (float)(0x5f375a86 - ((int)fVar23 >> 1));
    fVar24 = (fVar23 * -0.5 * fVar24 + fVar24 * 1.5) * fVar24;
    *(ulong *)(param_16 + uVar8 * 2) =
         CONCAT44(fVar16 + fVar22 * param_1 * fVar24,fVar13 + fVar21 * param_1 * fVar24);
    goto LAB_01464a20;
  }
  goto LAB_01464a1c;
}


// ==== 01464b40  FUN_01464b40  size=304

int FUN_01464b40(int param_1,uint *param_2,int *param_3,long param_4,undefined8 *param_5,int param_6
                ,int param_7,int param_8)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  uVar3 = *param_5;
  fVar4 = (float)uVar3 - (float)param_5[param_4 + -1];
  fVar5 = (float)((ulong)uVar3 >> 0x20) - (float)((ulong)param_5[param_4 + -1] >> 0x20);
  fVar4 = fVar4 * fVar4 + fVar5 * fVar5;
  if ((param_1 < 2) || (fVar4 <= (float)(param_8 * param_8))) {
    if (param_1 < 1) {
      return 0;
    }
    if (fVar4 <= (float)(param_7 * param_7)) {
      return 0;
    }
    iVar1 = 1;
  }
  else {
    iVar1 = 2;
  }
  if (param_6 == 0) {
    param_4 = param_4 * 8;
    puVar2 = param_5 + 1;
    while( true ) {
      param_4 = param_4 + -8;
      fVar4 = (float)(1 << (ulong)(*param_2 & 0x1f)) /
              (float)(1 << (ulong)(*param_2 + iVar1 & 0x1f));
      fVar5 = (fVar4 + -1.0) * 0.5;
      puVar2[-1] = CONCAT44(fVar5 + (float)((ulong)uVar3 >> 0x20) * fVar4,
                            fVar5 + (float)uVar3 * fVar4);
      if (param_4 == 0) break;
      uVar3 = *puVar2;
      puVar2 = puVar2 + 1;
    }
  }
  else {
    param_4 = param_4 * 8;
    puVar2 = param_5 + 1;
    while( true ) {
      param_4 = param_4 + -8;
      fVar4 = (float)(1 << (ulong)(*param_2 & 0x1f)) /
              (float)(1 << (ulong)(*param_2 + iVar1 & 0x1f));
      puVar2[-1] = CONCAT44(fVar4 + -1.0 + (float)((ulong)uVar3 >> 0x20) * fVar4,
                            fVar4 + -1.0 + (float)uVar3 * fVar4);
      if (param_4 == 0) break;
      uVar3 = *puVar2;
      puVar2 = puVar2 + 1;
    }
  }
  *param_2 = *param_2 + iVar1;
  *param_3 = *param_3 + iVar1;
  return iVar1;
}


// ==== 0147e21c  FUN_0147e21c  size=60

void FUN_0147e21c(uint *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0147e254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0147e258 + (ulong)(byte)(&DAT_004bb569)[*param_1] * 4))();
  return;
}


