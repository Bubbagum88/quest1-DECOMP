// module-slam part 188 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00fcd004  FUN_00fcd004  [none]
//   00fcf9bc  FUN_00fcf9bc  [none]
//   00fcfb14  FUN_00fcfb14  [none]
//   00fcfc3c  FUN_00fcfc3c  [none]
//   00fcfd5c  FUN_00fcfd5c  [none]
//   00fcfef0  FUN_00fcfef0  [none]
//   00fcffac  FUN_00fcffac  [none]
//   00fd02bc  FUN_00fd02bc  [none]
//   00fd053c  FUN_00fd053c  [none]
//   00fd0860  FUN_00fd0860  [none]
//   00fd0cb0  FUN_00fd0cb0  [none]
//   00fd1174  FUN_00fd1174  [none]
//   00fd129c  FUN_00fd129c  [none]
//   00fd2438  FUN_00fd2438  [none]
//   00fd26a4  FUN_00fd26a4  [none]
//   00fd2b50  FUN_00fd2b50  [none]
//   00fd2c64  FUN_00fd2c64  [none]
//   00fd2e7c  FUN_00fd2e7c  [none]
//   00fda120  FUN_00fda120  [none]
//   00fda354  FUN_00fda354  [none]

// ==== 00fcd004  FUN_00fcd004  size=10388

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fcd004(char *param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  long *plVar10;
  char *pcVar11;
  ulong *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined2 uVar24;
  ulong in_x9;
  undefined4 uVar25;
  undefined2 uVar26;
  int *in_x15;
  uint uVar27;
  ulong *puVar28;
  undefined8 *puVar29;
  undefined8 *unaff_x24;
  long lVar30;
  long lVar31;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 uVar32;
  undefined8 uStack0000000000000010;
  undefined8 uStack0000000000000018;
  undefined8 uStack0000000000000020;
  undefined *puStack0000000000000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 uStack0000000000000040;
  long in_stack_00000048;
  uint *in_stack_00000050;
  undefined8 uStack0000000000000058;
  undefined8 uStack0000000000000060;
  undefined8 in_stack_00000068;
  undefined8 in_stack_00000070;
  undefined8 in_stack_00000078;
  int *in_stack_00000080;
  undefined8 in_stack_00000088;
  undefined8 in_stack_00000090;
  uint uStack000000000000009c;
  long lStack00000000000000a0;
  uint uStack00000000000000ac;
  char *pcStack00000000000000b0;
  byte in_stack_000000c8;
  undefined8 in_stack_000000d0;
  undefined *in_stack_000000d8;
  undefined4 uStack00000000000000e0;
  undefined2 uStack00000000000000e4;
  undefined4 uStack00000000000000e8;
  undefined2 uStack00000000000000ec;
  undefined4 uStack00000000000000f0;
  undefined2 uStack00000000000000f4;
  undefined4 uStack00000000000000f8;
  undefined2 uStack00000000000000fc;
  undefined4 uStack0000000000000100;
  undefined2 uStack0000000000000104;
  undefined4 uStack0000000000000108;
  undefined2 uStack000000000000010c;
  undefined4 uStack0000000000000110;
  undefined2 uStack0000000000000114;
  undefined8 in_stack_00000118;
  long in_stack_00000120;
  undefined4 uStack0000000000000128;
  undefined2 uStack000000000000012c;
  long in_stack_00000130;
  uint uStack0000000000000138;
  uint uStack000000000000013c;
  long in_stack_00000140;
  ulong in_stack_00000148;
  uint uStack0000000000000150;
  uint uStack0000000000000154;
  long in_stack_00000158;
  ulong in_stack_00000160;
  uint uStack0000000000000168;
  uint uStack000000000000016c;
  ulong uStack0000000000000170;
  ulong uStack0000000000000178;
  undefined4 uStack0000000000000180;
  undefined2 uStack0000000000000184;
  long in_stack_00000188;
  undefined8 in_stack_00000190;
  undefined4 uStack0000000000000198;
  undefined2 uStack000000000000019c;
  long in_stack_000001a0;
  undefined8 in_stack_000001a8;
  undefined4 uStack00000000000001b0;
  undefined2 uStack00000000000001b4;
  long in_stack_000001b8;
  undefined8 in_stack_000001c0;
  uint uStack00000000000001c8;
  undefined2 uStack00000000000001cc;
  long in_stack_000001d0;
  ulong in_stack_000001d8;
  byte bStack00000000000001e0;
  undefined1 uStack00000000000001e1;
  undefined1 uStack00000000000001e2;
  undefined1 uStack00000000000001e3;
  undefined1 uStack00000000000001e4;
  undefined1 uStack00000000000001e5;
  undefined1 uStack00000000000001e6;
  undefined1 uStack00000000000001e7;
  undefined1 uStack00000000000001e8;
  undefined1 uStack00000000000001e9;
  undefined1 uStack00000000000001ea;
  undefined2 uStack00000000000001eb;
  undefined1 uStack00000000000001ed;
  ushort uStack00000000000001ee;
  undefined1 uStack00000000000001f0;
  undefined1 uStack00000000000001f1;
  undefined4 uStack00000000000001f2;
  undefined1 uVar33;
  undefined1 uVar34;
  long in_stack_00000208;
  
  uVar32 = _uStack00000000000001f0;
  uVar14 = DAT_00418e18;
  uVar34 = (undefined1)((ulong)_uStack00000000000001f0 >> 0x38);
  uVar33 = (undefined1)((ulong)uVar32 >> 0x30);
  uStack00000000000001f2 = (undefined4)((ulong)uVar32 >> 0x10);
  uStack00000000000001f1 = (undefined1)((ulong)uVar32 >> 8);
  uStack00000000000001f0 = (undefined1)uVar32;
  uStack0000000000000020 = DAT_00417ec8;
  uStack0000000000000058 = DAT_00418bd8;
  puStack0000000000000028 = (undefined *)(in_x9 | 1);
  uStack0000000000000040 = DAT_00418488;
  uStack00000000000000ac = 0;
  uStack000000000000009c = 0;
  lStack00000000000000a0 = 0;
  uStack0000000000000018 = _UNK_00415c88;
  uStack0000000000000010 = _DAT_00415c80;
  uStack0000000000000060 = param_2;
  pcStack00000000000000b0 = param_1;
  do {
    uStack0000000000000170 = 0;
    _uStack0000000000000168 = 0;
    uStack0000000000000178 = 0x3000000000000;
    FUN_00fcf9bc(&stack0x00000168,"Id",in_x15 + 0x32,unaff_x24);
    FUN_00fcf9bc(&stack0x00000168,"SensorType",in_x15 + 0x38,unaff_x24);
    in_stack_00000158 = 0;
    _uStack0000000000000150 = 0;
    in_stack_00000160 = 0x3000000000000;
    if (in_x15[0x2a] == 1) {
      bStack00000000000001e0 = 0xe;
      builtin_strncpy(pcStack00000000000000b0,"Rolling",7);
      uStack00000000000001e8 = 0;
                    /* try { // try from 00fcd184 to 00fcd19b has its CatchHandler @ 00fcf938 */
      FUN_00fcf9bc(&stack0x00000150,"Type",&stack0x000001e0,unaff_x24);
      if ((bStack00000000000001e0 & 1) != 0) {
        free((void *)CONCAT17(uVar34,CONCAT16(uVar33,CONCAT42(uStack00000000000001f2,
                                                              CONCAT11(uStack00000000000001f1,
                                                                       uStack00000000000001f0)))));
      }
      uVar32 = **(undefined8 **)(in_x15 + 0x2c);
      uStack0000000000000104 = 0;
      uStack0000000000000100 = 0;
      uStack00000000000001e8 = 0;
      uStack00000000000001e9 = 0;
      uStack00000000000001ea = 0;
      uStack00000000000001eb = 0;
      uStack00000000000001ed = 0;
      bStack00000000000001e0 = 0;
      uStack00000000000001e1 = 0;
      uStack00000000000001e2 = 0;
      uStack00000000000001e3 = 0;
      uStack00000000000001e4 = 0;
      uStack00000000000001e5 = 0;
      uStack00000000000001e6 = 0;
      uStack00000000000001e7 = 0;
      uVar15 = uStack0000000000000150;
      if (uStack0000000000000154 <= uStack0000000000000150) {
        uVar27 = 0x10;
        if (uStack0000000000000154 != 0) {
          uVar27 = uStack0000000000000154 + (uStack0000000000000154 + 1 >> 1);
        }
        if (uStack0000000000000154 < uVar27) {
          in_stack_00000158 =
               FUN_00fcfd5c(unaff_x24,in_stack_00000158,(ulong)uStack0000000000000154 * 0x30,
                            (ulong)uVar27 * 0x30);
          _uStack0000000000000150 = CONCAT44(uVar27,uStack0000000000000150);
          uVar15 = uStack0000000000000150;
        }
      }
      puVar17 = (undefined8 *)(in_stack_00000158 + (ulong)uVar15 * 0x30);
      *puVar17 = unaff_d8;
      puVar17[1] = "ReadoutTimeSec";
      *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
      *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
      *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
      lVar18 = in_stack_00000158 + (_uStack0000000000000150 & 0xffffffff) * 0x30;
      *(undefined8 *)(lVar18 + 0x18) = uVar32;
      *(undefined2 *)(lVar18 + 0x2e) = 0x216;
      *(ulong *)(lVar18 + 0x26) =
           CONCAT17(uStack00000000000001ed,
                    CONCAT25(uStack00000000000001eb,
                             CONCAT14(uStack00000000000001ea,
                                      CONCAT13(uStack00000000000001e9,
                                               CONCAT12(uStack00000000000001e8,
                                                        CONCAT11(uStack00000000000001e7,
                                                                 uStack00000000000001e6))))));
      *(ulong *)(lVar18 + 0x20) =
           CONCAT17(uStack00000000000001e7,
                    CONCAT16(uStack00000000000001e6,
                             CONCAT15(uStack00000000000001e5,
                                      CONCAT14(uStack00000000000001e4,
                                               CONCAT13(uStack00000000000001e3,
                                                        CONCAT12(uStack00000000000001e2,
                                                                 CONCAT11(uStack00000000000001e1,
                                                                          bStack00000000000001e0))))
                                     )));
      _uStack0000000000000150 = CONCAT44(uStack0000000000000154,uStack0000000000000150 + 1);
    }
    else {
      if (in_x15[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Unknown shutter type.",0x15);
      }
      bStack00000000000001e0 = 0xc;
      builtin_strncpy(pcStack00000000000000b0,"Global",6);
      uStack00000000000001e7 = 0;
                    /* try { // try from 00fcd130 to 00fcd147 has its CatchHandler @ 00fcf93c */
      FUN_00fcf9bc(&stack0x00000150,"Type",&stack0x000001e0,unaff_x24);
      if ((bStack00000000000001e0 & 1) != 0) {
        free((void *)CONCAT17(uVar34,CONCAT16(uVar33,CONCAT42(uStack00000000000001f2,
                                                              CONCAT11(uStack00000000000001f1,
                                                                       uStack00000000000001f0)))));
      }
    }
    uStack0000000000000104 = 0;
    uStack0000000000000100 = 0;
    uVar15 = uStack0000000000000168;
    if (uStack000000000000016c <= uStack0000000000000168) {
      uVar27 = 0x10;
      if (uStack000000000000016c != 0) {
        uVar27 = uStack000000000000016c + (uStack000000000000016c + 1 >> 1);
      }
      if (uStack000000000000016c < uVar27) {
        uStack0000000000000170 =
             FUN_00fcfd5c(unaff_x24,uStack0000000000000170,(ulong)uStack000000000000016c * 0x30,
                          (ulong)uVar27 * 0x30);
        _uStack0000000000000168 = CONCAT44(uVar27,uStack0000000000000168);
        uVar15 = uStack0000000000000168;
      }
    }
    puVar17 = (undefined8 *)(uStack0000000000000170 + (ulong)uVar15 * 0x30);
    *puVar17 = unaff_d10;
    puVar17[1] = "Shutter";
    *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
    *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
    *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
    lVar18 = uStack0000000000000170 + (_uStack0000000000000168 & 0xffffffff) * 0x30;
    *(ulong *)(lVar18 + 0x28) = in_stack_00000160;
    *(long *)(lVar18 + 0x20) = in_stack_00000158;
    *(ulong *)(lVar18 + 0x18) = _uStack0000000000000150;
    in_stack_00000160 = in_stack_00000160 & 0xffffffffffff;
    uStack00000000000000f4 = 0;
    uStack00000000000000f0 = 0;
    iVar3 = *in_x15;
    uStack00000000000001e8 = 0;
    uStack00000000000001e9 = 0;
    uStack00000000000001ea = 0;
    uStack00000000000001eb = 0;
    uStack00000000000001ed = 0;
    bStack00000000000001e0 = 0;
    uStack00000000000001e1 = 0;
    uStack00000000000001e2 = 0;
    uStack00000000000001e3 = 0;
    uStack00000000000001e4 = 0;
    uStack00000000000001e5 = 0;
    uStack00000000000001e6 = 0;
    uStack00000000000001e7 = 0;
    uStack0000000000000168 = uStack0000000000000168 + 1;
                    /* try { // try from 00fcd350 to 00fcd3f3 has its CatchHandler @ 00fcf960 */
    plVar10 = (long *)FUN_00fcfd5c(unaff_x24,0,0,0x180);
    *plVar10 = (long)iVar3;
    uVar26 = 0x1f6;
    uVar24 = 0x1f6;
    if (iVar3 < 0) {
      uVar24 = 0xb6;
    }
    *(undefined2 *)((long)plVar10 + 0x16) = uVar24;
    *(ulong *)((long)plVar10 + 0xe) =
         CONCAT17(uStack00000000000001ed,
                  CONCAT25(uStack00000000000001eb,
                           CONCAT14(uStack00000000000001ea,
                                    CONCAT13(uStack00000000000001e9,
                                             CONCAT12(uStack00000000000001e8,
                                                      CONCAT11(uStack00000000000001e7,
                                                               uStack00000000000001e6))))));
    plVar10[1] = CONCAT17(uStack00000000000001e7,
                          CONCAT16(uStack00000000000001e6,
                                   CONCAT15(uStack00000000000001e5,
                                            CONCAT14(uStack00000000000001e4,
                                                     CONCAT13(uStack00000000000001e3,
                                                              CONCAT12(uStack00000000000001e2,
                                                                       CONCAT11(
                                                  uStack00000000000001e1,bStack00000000000001e0)))))
                                  ));
    iVar3 = in_x15[1];
    plVar10[3] = (long)iVar3;
    plVar10[4] = 0;
    if ((long)iVar3 < 0) {
      uVar26 = 0xb6;
    }
    *(undefined8 *)((long)plVar10 + 0x26) = 0;
    *(undefined2 *)((long)plVar10 + 0x2e) = uVar26;
    uStack0000000000000104 = 0;
    uStack0000000000000100 = 0;
    if (uStack000000000000016c <= uStack0000000000000168) {
      uVar15 = 0x10;
      if (uStack000000000000016c != 0) {
        uVar15 = uStack000000000000016c + (uStack000000000000016c + 1 >> 1);
      }
      if (uStack000000000000016c < uVar15) {
        uStack0000000000000170 =
             FUN_00fcfd5c(unaff_x24,uStack0000000000000170,(ulong)uStack000000000000016c * 0x30,
                          (ulong)uVar15 * 0x30);
        uStack000000000000016c = uVar15;
      }
    }
    puVar17 = (undefined8 *)(uStack0000000000000170 + (ulong)uStack0000000000000168 * 0x30);
    *puVar17 = in_stack_00000090;
    puVar17[1] = "ImageSize";
    *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
    *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
    *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
    lVar18 = uStack0000000000000170 + (ulong)uStack0000000000000168 * 0x30;
    *(undefined8 *)(lVar18 + 0x18) = unaff_d12;
    *(long **)(lVar18 + 0x20) = plVar10;
    *(undefined2 *)(lVar18 + 0x2e) = 4;
    *(undefined2 *)(lVar18 + 0x2c) = uStack00000000000000f4;
    *(undefined4 *)(lVar18 + 0x28) = uStack00000000000000f0;
    uStack00000000000000ec = 0;
    uStack00000000000000e8 = 0;
    uStack0000000000000168 = uStack0000000000000168 + 1;
    uVar32 = *(undefined8 *)(in_x15 + 0x12);
    uStack00000000000001e8 = 0;
    uStack00000000000001e9 = 0;
    uStack00000000000001ea = 0;
    uStack00000000000001eb = 0;
    uStack00000000000001ed = 0;
    bStack00000000000001e0 = 0;
    uStack00000000000001e1 = 0;
    uStack00000000000001e2 = 0;
    uStack00000000000001e3 = 0;
    uStack00000000000001e4 = 0;
    uStack00000000000001e5 = 0;
    uStack00000000000001e6 = 0;
    uStack00000000000001e7 = 0;
                    /* try { // try from 00fcd484 to 00fcd62b has its CatchHandler @ 00fcf95c */
    puVar17 = (undefined8 *)FUN_00fcfd5c(unaff_x24,0,0,0x180);
    *puVar17 = uVar32;
    *(undefined2 *)((long)puVar17 + 0x16) = 0x216;
    *(ulong *)((long)puVar17 + 0xe) =
         CONCAT17(uStack00000000000001ed,
                  CONCAT25(uStack00000000000001eb,
                           CONCAT14(uStack00000000000001ea,
                                    CONCAT13(uStack00000000000001e9,
                                             CONCAT12(uStack00000000000001e8,
                                                      CONCAT11(uStack00000000000001e7,
                                                               uStack00000000000001e6))))));
    puVar17[1] = CONCAT17(uStack00000000000001e7,
                          CONCAT16(uStack00000000000001e6,
                                   CONCAT15(uStack00000000000001e5,
                                            CONCAT14(uStack00000000000001e4,
                                                     CONCAT13(uStack00000000000001e3,
                                                              CONCAT12(uStack00000000000001e2,
                                                                       CONCAT11(
                                                  uStack00000000000001e1,bStack00000000000001e0)))))
                                  ));
    uVar32 = *(undefined8 *)(in_x15 + 0x14);
    puVar17[4] = 0;
    *(undefined8 *)((long)puVar17 + 0x26) = 0;
    *(undefined2 *)((long)puVar17 + 0x2e) = 0x216;
    puVar17[3] = uVar32;
    uVar32 = *(undefined8 *)(in_x15 + 0x16);
    puVar17[7] = 0;
    *(undefined8 *)((long)puVar17 + 0x3e) = 0;
    *(undefined2 *)((long)puVar17 + 0x46) = 0x216;
    puVar17[6] = uVar32;
    uVar32 = *(undefined8 *)(in_x15 + 0x24);
    puVar17[10] = 0;
    *(undefined8 *)((long)puVar17 + 0x56) = 0;
    *(undefined2 *)((long)puVar17 + 0x5e) = 0x216;
    puVar17[9] = uVar32;
    uVar32 = *(undefined8 *)(in_x15 + 0x18);
    puVar17[0xd] = 0;
    *(undefined8 *)((long)puVar17 + 0x6e) = 0;
    *(undefined2 *)((long)puVar17 + 0x76) = 0x216;
    puVar17[0xc] = uVar32;
    uVar32 = *(undefined8 *)(in_x15 + 0x1a);
    puVar17[0x10] = 0;
    *(undefined8 *)((long)puVar17 + 0x86) = 0;
    *(undefined2 *)((long)puVar17 + 0x8e) = 0x216;
    puVar17[0xf] = uVar32;
    uVar32 = *(undefined8 *)(in_x15 + 0x1c);
    puVar17[0x13] = 0;
    *(undefined8 *)((long)puVar17 + 0x9e) = 0;
    *(undefined2 *)((long)puVar17 + 0xa6) = 0x216;
    puVar17[0x12] = uVar32;
    uVar32 = *(undefined8 *)(in_x15 + 0x26);
    puVar17[0x16] = 0;
    *(undefined8 *)((long)puVar17 + 0xb6) = 0;
    *(undefined2 *)((long)puVar17 + 0xbe) = 0x216;
    puVar17[0x15] = uVar32;
    uVar32 = *(undefined8 *)(in_x15 + 0x1e);
    puVar17[0x19] = 0;
    *(undefined8 *)((long)puVar17 + 0xce) = 0;
    *(undefined2 *)((long)puVar17 + 0xd6) = 0x216;
    puVar17[0x18] = uVar32;
    uVar32 = *(undefined8 *)(in_x15 + 0x20);
    puVar17[0x1c] = 0;
    *(undefined8 *)((long)puVar17 + 0xe6) = 0;
    *(undefined2 *)((long)puVar17 + 0xee) = 0x216;
    puVar17[0x1b] = uVar32;
    uVar32 = *(undefined8 *)(in_x15 + 0x22);
    puVar17[0x1f] = 0;
    *(undefined8 *)((long)puVar17 + 0xfe) = 0;
    *(undefined2 *)((long)puVar17 + 0x106) = 0x216;
    puVar17[0x1e] = uVar32;
    uVar32 = *(undefined8 *)(in_x15 + 0x28);
    puVar17[0x22] = 0;
    puVar17[0x21] = uVar32;
    *(undefined8 *)((long)puVar17 + 0x116) = 0;
    *(undefined2 *)((long)puVar17 + 0x11e) = 0x216;
    puVar17[0x24] = 0;
    puVar17[0x25] = 0;
    *(undefined8 *)((long)puVar17 + 0x12e) = 0;
    *(undefined2 *)((long)puVar17 + 0x136) = 0x216;
    puVar17[0x27] = 0;
    puVar17[0x28] = 0;
    *(undefined8 *)((long)puVar17 + 0x146) = 0;
    *(undefined2 *)((long)puVar17 + 0x14e) = 0x216;
    puVar17[0x2a] = 0;
    puVar17[0x2b] = 0;
    *(undefined8 *)((long)puVar17 + 0x15e) = 0;
    *(undefined2 *)((long)puVar17 + 0x166) = 0x216;
    puVar17[0x2d] = 0x3ff0000000000000;
    puVar17[0x2e] = 0;
    *(undefined8 *)((long)puVar17 + 0x176) = 0;
    *(undefined2 *)((long)puVar17 + 0x17e) = 0x216;
    uStack0000000000000104 = 0;
    uStack0000000000000100 = 0;
    if (uStack000000000000016c <= uStack0000000000000168) {
      uVar15 = 0x10;
      if (uStack000000000000016c != 0) {
        uVar15 = uStack000000000000016c + (uStack000000000000016c + 1 >> 1);
      }
      if (uStack000000000000016c < uVar15) {
        uStack0000000000000170 =
             FUN_00fcfd5c(unaff_x24,uStack0000000000000170,(ulong)uStack000000000000016c * 0x30,
                          (ulong)uVar15 * 0x30);
        uStack000000000000016c = uVar15;
      }
    }
    puVar19 = (undefined8 *)(uStack0000000000000170 + (ulong)uStack0000000000000168 * 0x30);
    *puVar19 = in_stack_00000088;
    puVar19[1] = "DeviceFromCamera";
    *(undefined2 *)((long)puVar19 + 0x16) = 0x405;
    *(undefined2 *)((long)puVar19 + 0x14) = uStack0000000000000104;
    *(undefined4 *)(puVar19 + 2) = uStack0000000000000100;
    lVar18 = uStack0000000000000170 + (ulong)uStack0000000000000168 * 0x30;
    *(undefined8 *)(lVar18 + 0x18) = 0x1000000010;
    *(undefined8 **)(lVar18 + 0x20) = puVar17;
    *(undefined2 *)(lVar18 + 0x2e) = 4;
    *(undefined2 *)(lVar18 + 0x2c) = uStack00000000000000ec;
    *(undefined4 *)(lVar18 + 0x28) = uStack00000000000000e8;
    uVar5 = s_PinholeSymmetric_003ab7cc._0_8_;
    uVar13 = s_Polynomial2d_003aa8cb._0_8_;
    uVar32 = s_Spherical_0039538a._0_8_;
    in_stack_00000140 = 0;
    _uStack0000000000000138 = 0;
    in_stack_00000148 = 0x3000000000000;
    _uStack0000000000000168 = CONCAT44(uStack000000000000016c,uStack0000000000000168 + 1);
    switch(in_x15[2]) {
    case 0:
      if (*(long *)(in_x15 + 6) - *(long *)(in_x15 + 4) != 0x20) {
        bStack00000000000001e0 = 0x3a;
        uStack00000000000001e1 = 0x2b;
        uStack00000000000001e2 = 0x37;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        uStack00000000000001e8 = 4;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        uStack00000000000001ee = 0;
                    /* try { // try from 00fcf704 to 00fcf71f has its CatchHandler @ 00fcf998 */
                    /* WARNING: Subroutine does not return */
        FUN_007053f8("4u == calibration.projectionCoefficients.size()",&stack0x000001e0,
                     &DAT_0040e0d9,0);
      }
      bStack00000000000001e0 = 0xe;
      builtin_strncpy(pcStack00000000000000b0,"Pinhole",7);
      uStack00000000000001e8 = 0;
                    /* try { // try from 00fcd714 to 00fcd72b has its CatchHandler @ 00fcf8e4 */
      FUN_00fcf9bc(&stack0x00000138,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 1:
      if (*(long *)(in_x15 + 6) - *(long *)(in_x15 + 4) != 0x28) {
        bStack00000000000001e0 = 0x37;
        uStack00000000000001e1 = 0x2b;
        uStack00000000000001e2 = 0x37;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        uStack00000000000001e8 = 5;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        uStack00000000000001ee = 0;
                    /* try { // try from 00fcf740 to 00fcf75b has its CatchHandler @ 00fcf994 */
                    /* WARNING: Subroutine does not return */
        FUN_007053f8("5u == calibration.projectionCoefficients.size()",&stack0x000001e0,
                     &DAT_0040e0d9,0);
      }
      uVar32 = CONCAT17(s_PinholeWithSkew_003721db[7],s_PinholeWithSkew_003721db._0_7_);
      bStack00000000000001e0 = 0x1e;
      *(ulong *)(pcStack00000000000000b0 + 7) =
           CONCAT71(s_PinholeWithSkew_003721db._8_7_,s_PinholeWithSkew_003721db[7]);
      *(undefined8 *)pcStack00000000000000b0 = uVar32;
      uStack00000000000001f0 = 0;
                    /* try { // try from 00fcd7f0 to 00fcd807 has its CatchHandler @ 00fcf8f0 */
      FUN_00fcf9bc(&stack0x00000138,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 2:
      if (*(long *)(in_x15 + 6) - *(long *)(in_x15 + 4) != 0x18) {
        bStack00000000000001e0 = 0x3d;
        uStack00000000000001e1 = 0x2b;
        uStack00000000000001e2 = 0x37;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        uStack00000000000001e8 = 3;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        uStack00000000000001ee = 0;
                    /* try { // try from 00fcf7b8 to 00fcf7d3 has its CatchHandler @ 00fcf98c */
                    /* WARNING: Subroutine does not return */
        FUN_007053f8("3u == calibration.projectionCoefficients.size()",&stack0x000001e0,
                     &DAT_0040e0d9,0);
      }
      bStack00000000000001e0 = 0x20;
      *(undefined8 *)(pcStack00000000000000b0 + 8) = s_PinholeSymmetric_003ab7cc._8_8_;
      *(undefined8 *)pcStack00000000000000b0 = uVar5;
      uStack00000000000001f1 = 0;
                    /* try { // try from 00fcd8d0 to 00fcd8e7 has its CatchHandler @ 00fcf8fc */
      FUN_00fcf9bc(&stack0x00000138,"Model",&stack0x000001e0,unaff_x24);
      break;
    default:
                    /* try { // try from 00fcf868 to 00fcf883 has its CatchHandler @ 00fcf90c */
      FUN_00fcfef0(0,"Fatal error","Unknown camera projection model {}",0x22);
      goto switchD_00fce824_caseD_3;
    case 5:
      if (*(long *)(in_x15 + 6) - *(long *)(in_x15 + 4) != 0x18) {
        bStack00000000000001e0 = 0x3d;
        uStack00000000000001e1 = 0x2b;
        uStack00000000000001e2 = 0x37;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        uStack00000000000001e8 = 3;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        uStack00000000000001ee = 0;
                    /* try { // try from 00fcf7f4 to 00fcf80f has its CatchHandler @ 00fcf988 */
                    /* WARNING: Subroutine does not return */
        FUN_007053f8("3u == calibration.projectionCoefficients.size()",&stack0x000001e0,
                     &DAT_0040e0d9,0);
      }
                    /* try { // try from 00fcd900 to 00fcd907 has its CatchHandler @ 00fcf908 */
      pcVar11 = (char *)FUN_0068b3fc(0x30);
      uVar7 = s_PinholeSymmetricLinearTemperatur_003a4780._16_8_;
      uVar6 = s_PinholeSymmetricLinearTemperatur_003a4780._8_8_;
      uVar5 = s_PinholeSymmetricLinearTemperatur_003a4780._0_8_;
      uVar13 = CONCAT35(s_PinholeSymmetricLinearTemperatur_003a4780._32_3_,
                        s_PinholeSymmetricLinearTemperatur_003a4780._27_5_);
      uVar32 = CONCAT53(s_PinholeSymmetricLinearTemperatur_003a4780._27_5_,
                        s_PinholeSymmetricLinearTemperatur_003a4780._24_3_);
      uStack00000000000001f0 = SUB81(pcVar11,0);
      uStack00000000000001f1 = (undefined1)((ulong)pcVar11 >> 8);
      uStack00000000000001f2 = (undefined4)((ulong)pcVar11 >> 0x10);
      uVar33 = (undefined1)((ulong)pcVar11 >> 0x30);
      uVar34 = (undefined1)((ulong)pcVar11 >> 0x38);
      *(undefined8 *)(pcVar11 + 0x23) = s_PinholeSymmetricLinearTemperatur_003a4780._35_8_;
      *(undefined8 *)(pcVar11 + 0x1b) = uVar13;
      *(undefined8 *)(pcVar11 + 8) = uVar6;
      *(undefined8 *)pcVar11 = uVar5;
      *(undefined8 *)(pcVar11 + 0x18) = uVar32;
      *(undefined8 *)(pcVar11 + 0x10) = uVar7;
      uStack00000000000001e8 = (undefined1)uStack0000000000000018;
      uStack00000000000001e9 = (undefined1)((ulong)uStack0000000000000018 >> 8);
      uStack00000000000001ea = (undefined1)((ulong)uStack0000000000000018 >> 0x10);
      uStack00000000000001eb = (undefined2)((ulong)uStack0000000000000018 >> 0x18);
      uStack00000000000001ed = (undefined1)((ulong)uStack0000000000000018 >> 0x28);
      uStack00000000000001ee = (ushort)((ulong)uStack0000000000000018 >> 0x30);
      bStack00000000000001e0 = (byte)uStack0000000000000010;
      uStack00000000000001e1 = (undefined1)((ulong)uStack0000000000000010 >> 8);
      uStack00000000000001e2 = (undefined1)((ulong)uStack0000000000000010 >> 0x10);
      uStack00000000000001e3 = (undefined1)((ulong)uStack0000000000000010 >> 0x18);
      uStack00000000000001e4 = (undefined1)((ulong)uStack0000000000000010 >> 0x20);
      uStack00000000000001e5 = (undefined1)((ulong)uStack0000000000000010 >> 0x28);
      uStack00000000000001e6 = (undefined1)((ulong)uStack0000000000000010 >> 0x30);
      uStack00000000000001e7 = (undefined1)((ulong)uStack0000000000000010 >> 0x38);
      pcVar11[0x2b] = '\0';
                    /* try { // try from 00fcd930 to 00fcd947 has its CatchHandler @ 00fcf904 */
      FUN_00fcf9bc(&stack0x00000138,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 6:
      if (*(long *)(in_x15 + 6) - *(long *)(in_x15 + 4) != 0x6f0) {
        bStack00000000000001e0 = 0x7f;
        uStack00000000000001e1 = 0x76;
        uStack00000000000001e2 = 0x3b;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        uStack00000000000001e8 = 0xde;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        uStack00000000000001ee = 0;
                    /* try { // try from 00fcf830 to 00fcf84b has its CatchHandler @ 00fcf984 */
                    /* WARNING: Subroutine does not return */
        FUN_007053f8("222 == calibration.projectionCoefficients.size()",&stack0x000001e0,
                     &DAT_0040e0d9,0);
      }
      bStack00000000000001e0 = 6;
      pcStack00000000000000b0[2] = 'M';
      pcStack00000000000000b0[0] = 'R';
      pcStack00000000000000b0[1] = 'F';
      uStack00000000000001e4 = 0;
                    /* try { // try from 00fcd764 to 00fcd77b has its CatchHandler @ 00fcf8ec */
      FUN_00fcf9bc(&stack0x00000138,"Model",&stack0x000001e0,unaff_x24);
      if ((bStack00000000000001e0 & 1) != 0) {
        free((void *)CONCAT17(uVar34,CONCAT16(uVar33,CONCAT42(uStack00000000000001f2,
                                                              CONCAT11(uStack00000000000001f1,
                                                                       uStack00000000000001f0)))));
      }
      bStack00000000000001e0 = 2;
      uStack00000000000001e1 = 0x33;
      uStack00000000000001e2 = 0;
                    /* try { // try from 00fcd798 to 00fcd7af has its CatchHandler @ 00fcf8e8 */
      FUN_00fcf9bc(&stack0x00000138,"Order",&stack0x000001e0,unaff_x24);
      break;
    case 7:
      if (*(long *)(in_x15 + 6) - *(long *)(in_x15 + 4) != 0x660) {
        bStack00000000000001e0 = 0x12;
        uStack00000000000001e1 = 0x60;
        uStack00000000000001e2 = 0x3b;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        uStack00000000000001e8 = 0xcc;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        uStack00000000000001ee = 0;
                    /* try { // try from 00fcf6c8 to 00fcf6e3 has its CatchHandler @ 00fcf99c */
                    /* WARNING: Subroutine does not return */
        FUN_007053f8("204 == calibration.projectionCoefficients.size()",&stack0x000001e0,
                     &DAT_0040e0d9,0);
      }
      bStack00000000000001e0 = 0x18;
      pcStack00000000000000b0[8] = 'a';
      pcStack00000000000000b0[9] = 'l';
      pcStack00000000000000b0[10] = '2';
      pcStack00000000000000b0[0xb] = 'd';
      *(undefined8 *)pcStack00000000000000b0 = uVar13;
      uStack00000000000001ed = 0;
                    /* try { // try from 00fcd84c to 00fcd863 has its CatchHandler @ 00fcf8f8 */
      FUN_00fcf9bc(&stack0x00000138,"Model",&stack0x000001e0,unaff_x24);
      if ((bStack00000000000001e0 & 1) != 0) {
        free((void *)CONCAT17(uVar34,CONCAT16(uVar33,CONCAT42(uStack00000000000001f2,
                                                              CONCAT11(uStack00000000000001f1,
                                                                       uStack00000000000001f0)))));
      }
      bStack00000000000001e0 = 2;
      uStack00000000000001e1 = 0x39;
      uStack00000000000001e2 = 0;
                    /* try { // try from 00fcd880 to 00fcd897 has its CatchHandler @ 00fcf8f4 */
      FUN_00fcf9bc(&stack0x00000138,"Order",&stack0x000001e0,unaff_x24);
      break;
    case 8:
      if (*(long *)(in_x15 + 6) - *(long *)(in_x15 + 4) != 0x18) {
        bStack00000000000001e0 = 0x3d;
        uStack00000000000001e1 = 0x2b;
        uStack00000000000001e2 = 0x37;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        uStack00000000000001e8 = 3;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        uStack00000000000001ee = 0;
                    /* try { // try from 00fcf77c to 00fcf797 has its CatchHandler @ 00fcf990 */
                    /* WARNING: Subroutine does not return */
        FUN_007053f8("3u == calibration.projectionCoefficients.size()",&stack0x000001e0,
                     &DAT_0040e0d9,0);
      }
      bStack00000000000001e0 = 0x12;
      pcStack00000000000000b0[8] = 'l';
      *(undefined8 *)pcStack00000000000000b0 = uVar32;
      uStack00000000000001ea = 0;
                    /* try { // try from 00fcd988 to 00fcd99f has its CatchHandler @ 00fcf900 */
      FUN_00fcf9bc(&stack0x00000138,"Model",&stack0x000001e0,unaff_x24);
    }
    if ((bStack00000000000001e0 & 1) != 0) {
      free((void *)CONCAT17(uVar34,CONCAT16(uVar33,CONCAT42(uStack00000000000001f2,
                                                            CONCAT11(uStack00000000000001f1,
                                                                     uStack00000000000001f0)))));
    }
    if (in_x15[2] == 7) {
      puVar17 = *(undefined8 **)(in_x15 + 4);
      lVar18 = *(long *)(in_x15 + 6) - (long)puVar17;
      if ((lVar18 == -8) || ((puVar17 == (undefined8 *)0x0 && (lVar18 != 0)))) goto LAB_00fcf5c4;
      uVar22 = lVar18 >> 3;
      uStack0000000000000114 = 0;
      uStack0000000000000110 = 0;
      if (uVar22 < 4) goto LAB_00fcf5c4;
      uVar32 = *puVar17;
      uStack00000000000001e8 = 0;
      uStack00000000000001e9 = 0;
      uStack00000000000001ea = 0;
      uStack00000000000001eb = 0;
      uStack00000000000001ed = 0;
      bStack00000000000001e0 = 0;
      uStack00000000000001e1 = 0;
      uStack00000000000001e2 = 0;
      uStack00000000000001e3 = 0;
      uStack00000000000001e4 = 0;
      uStack00000000000001e5 = 0;
      uStack00000000000001e6 = 0;
      uStack00000000000001e7 = 0;
      puVar28 = (ulong *)*unaff_x24;
      if ((puVar28 == (ulong *)0x0) ||
         (uVar21 = puVar28[1], puVar12 = puVar28, *puVar28 < uVar21 + 0x180)) {
        uVar23 = unaff_x24[1];
        if (uVar23 < 0x181) {
          uVar23 = 0x180;
        }
        if (unaff_x24[3] == 0) {
                    /* try { // try from 00fce080 to 00fce087 has its CatchHandler @ 00fcf910 */
          uVar13 = FUN_0068b3fc(1);
          unaff_x24[3] = uVar13;
          unaff_x24[4] = uVar13;
        }
        if ((uVar23 != 0xffffffffffffffe8) &&
           (puVar12 = (ulong *)malloc(uVar23 + 0x18), puVar12 != (ulong *)0x0)) {
          uVar21 = 0;
          puVar12[2] = (ulong)puVar28;
          *puVar12 = uVar23;
          puVar12[1] = 0;
          *unaff_x24 = puVar12;
          goto LAB_00fce0b4;
        }
        puVar19 = (undefined8 *)0x0;
      }
      else {
LAB_00fce0b4:
        puVar19 = (undefined8 *)((long)puVar12 + uVar21 + 0x18);
        puVar12[1] = uVar21 + 0x180;
      }
      *puVar19 = uVar32;
      *(undefined2 *)((long)puVar19 + 0x16) = 0x216;
      *(ulong *)((long)puVar19 + 0xe) =
           CONCAT17(uStack00000000000001ed,
                    CONCAT25(uStack00000000000001eb,
                             CONCAT14(uStack00000000000001ea,
                                      CONCAT13(uStack00000000000001e9,
                                               CONCAT12(uStack00000000000001e8,
                                                        CONCAT11(uStack00000000000001e7,
                                                                 uStack00000000000001e6))))));
      puVar19[1] = CONCAT17(uStack00000000000001e7,
                            CONCAT16(uStack00000000000001e6,
                                     CONCAT15(uStack00000000000001e5,
                                              CONCAT14(uStack00000000000001e4,
                                                       CONCAT13(uStack00000000000001e3,
                                                                CONCAT12(uStack00000000000001e2,
                                                                         CONCAT11(
                                                  uStack00000000000001e1,bStack00000000000001e0)))))
                                    ));
      uVar32 = puVar17[1];
      puVar19[4] = 0;
      *(undefined8 *)((long)puVar19 + 0x26) = 0;
      *(undefined2 *)((long)puVar19 + 0x2e) = 0x216;
      puVar19[3] = uVar32;
      uVar32 = puVar17[2];
      puVar19[7] = 0;
      *(undefined8 *)((long)puVar19 + 0x3e) = 0;
      *(undefined2 *)((long)puVar19 + 0x46) = 0x216;
      puVar19[6] = uVar32;
      uVar32 = puVar17[3];
      puVar19[10] = 0;
      *(undefined8 *)((long)puVar19 + 0x56) = 0;
      *(undefined2 *)((long)puVar19 + 0x5e) = 0x216;
      puVar19[9] = uVar32;
      uStack000000000000010c = 0;
      uStack0000000000000108 = 0;
      if (uVar22 - 4 < 100) goto LAB_00fcf5c4;
      lVar18 = 0;
      uVar21 = 0;
      uVar15 = 0;
      lVar20 = 0;
      do {
        uVar32 = puVar17[uVar21 + 4];
        uStack00000000000001e8 = 0;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        bStack00000000000001e0 = 0;
        uStack00000000000001e1 = 0;
        uStack00000000000001e2 = 0;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        if (uVar15 <= uVar21) {
          uVar27 = 0x10;
          if (uVar15 != 0) {
            uVar27 = uVar15 + (uVar15 + 1 >> 1);
          }
          if (uVar15 < uVar27) {
                    /* try { // try from 00fce1cc to 00fce1d7 has its CatchHandler @ 00fcf974 */
            lVar20 = FUN_00fcfd5c(unaff_x24,lVar20,(ulong)uVar15 * 0x18,(ulong)uVar27 * 0x18);
            uVar15 = uVar27;
          }
        }
        puVar29 = (undefined8 *)(lVar20 + lVar18);
        *puVar29 = uVar32;
        bVar9 = uVar21 != 99;
        uVar21 = uVar21 + 1;
        lVar18 = lVar18 + 0x18;
        *(undefined2 *)((long)puVar29 + 0x16) = 0x216;
        *(ulong *)((long)puVar29 + 0xe) =
             CONCAT17(uStack00000000000001ed,
                      CONCAT25(uStack00000000000001eb,
                               CONCAT14(uStack00000000000001ea,
                                        CONCAT13(uStack00000000000001e9,
                                                 CONCAT12(uStack00000000000001e8,
                                                          CONCAT11(uStack00000000000001e7,
                                                                   uStack00000000000001e6))))));
        puVar29[1] = CONCAT17(uStack00000000000001e7,
                              CONCAT16(uStack00000000000001e6,
                                       CONCAT15(uStack00000000000001e5,
                                                CONCAT14(uStack00000000000001e4,
                                                         CONCAT13(uStack00000000000001e3,
                                                                  CONCAT12(uStack00000000000001e2,
                                                                           CONCAT11(
                                                  uStack00000000000001e1,bStack00000000000001e0)))))
                                      ));
      } while (bVar9);
      _uStack00000000000001c8 = _uStack00000000000001c8 & 0xffff000000000000;
      if ((uVar22 < 0x68) || (uVar22 - 0x68 < 100)) goto LAB_00fcf5c4;
      lVar18 = 0;
      uVar22 = 0;
      uVar27 = 0;
      lVar31 = 0;
      do {
        uVar32 = puVar17[uVar22 + 0x68];
        uStack00000000000001e8 = 0;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        bStack00000000000001e0 = 0;
        uStack00000000000001e1 = 0;
        uStack00000000000001e2 = 0;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        if (uVar27 <= uVar22) {
          uVar16 = 0x10;
          if (uVar27 != 0) {
            uVar16 = uVar27 + (uVar27 + 1 >> 1);
          }
          if (uVar27 < uVar16) {
                    /* try { // try from 00fce288 to 00fce293 has its CatchHandler @ 00fcf970 */
            lVar31 = FUN_00fcfd5c(unaff_x24,lVar31,(ulong)uVar27 * 0x18,(ulong)uVar16 * 0x18);
            uVar27 = uVar16;
          }
        }
        puVar29 = (undefined8 *)(lVar31 + lVar18);
        *puVar29 = uVar32;
        bVar9 = uVar22 != 99;
        uVar22 = uVar22 + 1;
        lVar18 = lVar18 + 0x18;
        *(undefined2 *)((long)puVar29 + 0x16) = 0x216;
        *(ulong *)((long)puVar29 + 0xe) =
             CONCAT17(uStack00000000000001ed,
                      CONCAT25(uStack00000000000001eb,
                               CONCAT14(uStack00000000000001ea,
                                        CONCAT13(uStack00000000000001e9,
                                                 CONCAT12(uStack00000000000001e8,
                                                          CONCAT11(uStack00000000000001e7,
                                                                   uStack00000000000001e6))))));
        puVar29[1] = CONCAT17(uStack00000000000001e7,
                              CONCAT16(uStack00000000000001e6,
                                       CONCAT15(uStack00000000000001e5,
                                                CONCAT14(uStack00000000000001e4,
                                                         CONCAT13(uStack00000000000001e3,
                                                                  CONCAT12(uStack00000000000001e2,
                                                                           CONCAT11(
                                                  uStack00000000000001e1,bStack00000000000001e0)))))
                                      ));
      } while (bVar9);
      _uStack00000000000001b0 = (undefined *)((ulong)_uStack00000000000001b0 & 0xffff000000000000);
      uStack0000000000000104 = 0;
      uStack0000000000000100 = 0;
      puVar28 = (ulong *)*unaff_x24;
      if ((puVar28 == (ulong *)0x0) || (uVar22 = puVar28[1], *puVar28 < uVar22 + 0x300)) {
        uVar21 = unaff_x24[1];
        if (uVar21 < 0x301) {
          uVar21 = 0x300;
        }
        if (unaff_x24[3] == 0) {
                    /* try { // try from 00fce2e4 to 00fce2eb has its CatchHandler @ 00fcf910 */
          uVar32 = FUN_0068b3fc(1);
          unaff_x24[3] = uVar32;
          unaff_x24[4] = uVar32;
        }
        puVar12 = (ulong *)malloc(uVar21 + 0x18);
        uVar22 = 0;
        puVar12[2] = (ulong)puVar28;
        *puVar12 = uVar21;
        puVar12[1] = 0;
        *unaff_x24 = puVar12;
        puVar28 = puVar12;
      }
      puVar28[1] = uVar22 + 0x300;
      puVar17 = (undefined8 *)((long)puVar28 + uVar22 + 0x18);
      *puVar17 = in_stack_00000038;
      *(char **)((long)puVar28 + uVar22 + 0x20) = "normalization";
      *(undefined2 *)((long)puVar28 + uVar22 + 0x2e) = 0x405;
      *(undefined8 **)((long)puVar28 + uVar22 + 0x38) = puVar19;
      *(undefined2 *)((long)puVar28 + uVar22 + 0x2c) = uStack0000000000000104;
      *(undefined8 *)((long)puVar28 + uVar22 + 0x30) = in_stack_00000078;
      *(undefined4 *)((long)puVar28 + uVar22 + 0x28) = uStack0000000000000100;
      *(undefined **)((long)puVar28 + uVar22 + 0x50) = &DAT_00371fc9;
      *(undefined2 *)((long)puVar28 + uVar22 + 0x46) = 4;
      *(undefined8 *)((long)puVar28 + uVar22 + 0x48) = unaff_d14;
      *(undefined4 *)((long)puVar28 + uVar22 + 0x58) = 0;
      *(undefined8 *)((long)puVar28 + uVar22 + 0x5c) = 0x6404050000;
      *(uint *)((long)puVar28 + uVar22 + 100) = uVar15;
      *(long *)((long)puVar28 + uVar22 + 0x68) = lVar20;
      *(undefined2 *)((long)puVar28 + uVar22 + 0x44) = uStack0000000000000114;
      *(undefined4 *)((long)puVar28 + uVar22 + 0x40) = uStack0000000000000110;
      *(undefined2 *)((long)puVar28 + uVar22 + 0x76) = 4;
      *(undefined8 *)((long)puVar28 + uVar22 + 0x78) = unaff_d14;
      *(undefined **)((long)puVar28 + uVar22 + 0x80) = &DAT_00370910;
      *(undefined4 *)((long)puVar28 + uVar22 + 0x88) = 0;
      *(undefined8 *)((long)puVar28 + uVar22 + 0x8c) = 0x6404050000;
      *(uint *)((long)puVar28 + uVar22 + 0x94) = uVar27;
      *(long *)((long)puVar28 + uVar22 + 0x98) = lVar31;
      *(undefined2 *)((long)puVar28 + uVar22 + 0x74) = uStack000000000000010c;
      *(undefined4 *)((long)puVar28 + uVar22 + 0x70) = uStack0000000000000108;
      *(undefined2 *)((long)puVar28 + uVar22 + 0xa6) = 4;
      *(undefined2 *)((long)puVar28 + uVar22 + 0xa4) = uStack00000000000001cc;
      *(uint *)((long)puVar28 + uVar22 + 0xa0) = uStack00000000000001c8;
      uStack0000000000000104 = 0;
      uStack0000000000000100 = 0;
      uVar15 = uStack0000000000000138;
      if (uStack000000000000013c <= uStack0000000000000138) {
        uVar27 = 0x10;
        if (uStack000000000000013c != 0) {
          uVar27 = uStack000000000000013c + (uStack000000000000013c + 1 >> 1);
        }
        if (uStack000000000000013c < uVar27) {
                    /* try { // try from 00fce43c to 00fce443 has its CatchHandler @ 00fcf8a4 */
          in_stack_00000140 =
               FUN_00fcfd5c(unaff_x24,in_stack_00000140,(ulong)uStack000000000000013c * 0x30,
                            (ulong)uVar27 * 0x30);
          _uStack0000000000000138 = CONCAT44(uVar27,uStack0000000000000138);
          uVar15 = uStack0000000000000138;
        }
      }
      puVar19 = (undefined8 *)(in_stack_00000140 + (ulong)uVar15 * 0x30);
      *puVar19 = unaff_d9;
      puVar19[1] = "Coefficients";
      *(undefined2 *)((long)puVar19 + 0x16) = 0x405;
      *(undefined2 *)((long)puVar19 + 0x14) = uStack0000000000000104;
      *(undefined4 *)(puVar19 + 2) = uStack0000000000000100;
      lVar18 = in_stack_00000140 + (_uStack0000000000000138 & 0xffffffff) * 0x30;
      *(undefined8 *)(lVar18 + 0x18) = in_stack_00000030;
      *(undefined8 **)(lVar18 + 0x20) = puVar17;
      uVar24 = uStack00000000000001b4;
      uVar25 = uStack00000000000001b0;
LAB_00fce4a0:
      *(undefined2 *)(lVar18 + 0x2c) = uVar24;
      *(undefined4 *)(lVar18 + 0x28) = uVar25;
      *(undefined2 *)(lVar18 + 0x2e) = 3;
    }
    else {
      if (in_x15[2] == 6) {
        lVar18 = *(long *)(in_x15 + 4);
        lVar20 = *(long *)(in_x15 + 6) - lVar18;
        if ((lVar20 == -8) || ((lVar18 == 0 && (*(long *)(in_x15 + 6) != 0)))) goto LAB_00fcf5c4;
        if (lVar20 != 0x6f0) {
          bStack00000000000001e0 = 0x7f;
          uStack00000000000001e1 = 0x76;
          uStack00000000000001e2 = 0x3b;
          uStack00000000000001e3 = 0;
          uStack00000000000001e4 = 0;
          uStack00000000000001e5 = 0;
          uStack00000000000001e6 = 0;
          uStack00000000000001e7 = 0;
          uStack00000000000001e8 = 0xde;
          uStack00000000000001e9 = 0;
          uStack00000000000001ea = 0;
          uStack00000000000001eb = 0;
          uStack00000000000001ed = 0;
          uStack00000000000001ee = 0;
                    /* try { // try from 00fcf68c to 00fcf6a7 has its CatchHandler @ 00fcf9a0 */
                    /* WARNING: Subroutine does not return */
          FUN_007053f8("222 == rfmProjectionParams.size()",&stack0x000001e0,&DAT_0040e0d9,0);
        }
        in_stack_00000130 = lVar18 + 0x6a0;
        in_stack_00000120 = lVar18 + 0x6c0;
        _uStack0000000000000128 = 4;
        in_stack_00000118 = 6;
        if (lVar18 == 0) goto LAB_00fcf5c4;
        _uStack00000000000001c8 = 0x35;
                    /* try { // try from 00fcda10 to 00fcdd2b has its CatchHandler @ 00fcf978 */
        in_stack_000001d0 = lVar18;
        FUN_00fcffac(&stack0x000001e0,&stack0x000001c8,unaff_x24);
        in_stack_000001b8 = lVar18 + 0x1a8;
        _uStack00000000000001b0 = (undefined *)0x35;
        FUN_00fcffac(&stack0x000001c8,&stack0x000001b0,unaff_x24);
        uStack0000000000000114 = 0;
        uStack0000000000000110 = 0;
        uStack0000000000000104 = 0;
        uStack0000000000000100 = 0;
        puVar28 = (ulong *)*unaff_x24;
        if ((puVar28 == (ulong *)0x0) ||
           (uVar22 = puVar28[1], puVar12 = puVar28, *puVar28 < uVar22 + 0x300)) {
          uVar21 = unaff_x24[1];
          if (uVar21 < 0x301) {
            uVar21 = 0x300;
          }
          if (unaff_x24[3] == 0) {
            uVar32 = FUN_0068b3fc(1);
            unaff_x24[3] = uVar32;
            unaff_x24[4] = uVar32;
          }
          puVar12 = (ulong *)malloc(uVar21 + 0x18);
          uVar22 = 0;
          puVar12[2] = (ulong)puVar28;
          *puVar12 = uVar21;
          puVar12[1] = 0;
          *unaff_x24 = puVar12;
        }
        puVar12[1] = uVar22 + 0x300;
        puVar17 = (undefined8 *)((long)puVar12 + uVar22 + 0x18);
        *puVar17 = unaff_d14;
        *(char **)((long)puVar12 + uVar22 + 0x20) = "u";
        *(undefined2 *)((long)puVar12 + uVar22 + 0x2e) = 0x405;
        *(undefined2 *)((long)puVar12 + uVar22 + 0x2c) = uStack0000000000000104;
        *(undefined4 *)((long)puVar12 + uVar22 + 0x28) = uStack0000000000000100;
        *(undefined8 *)((long)puVar12 + uVar22 + 0x48) = unaff_d14;
        *(undefined **)((long)puVar12 + uVar22 + 0x50) = &DAT_003725ad;
        *(undefined8 *)((long)puVar12 + uVar22 + 0x58) = 0x405000000000000;
        *(ulong *)((long)puVar12 + uVar22 + 0x40) =
             CONCAT17(uVar34,CONCAT16(uVar33,CONCAT42(uStack00000000000001f2,
                                                      CONCAT11(uStack00000000000001f1,
                                                               uStack00000000000001f0))));
        *(ulong *)((long)puVar12 + uVar22 + 0x38) =
             CONCAT26(uStack00000000000001ee,
                      CONCAT15(uStack00000000000001ed,
                               CONCAT23(uStack00000000000001eb,
                                        CONCAT12(uStack00000000000001ea,
                                                 CONCAT11(uStack00000000000001e9,
                                                          uStack00000000000001e8)))));
        *(ulong *)((long)puVar12 + uVar22 + 0x30) =
             CONCAT17(uStack00000000000001e7,
                      CONCAT16(uStack00000000000001e6,
                               CONCAT15(uStack00000000000001e5,
                                        CONCAT14(uStack00000000000001e4,
                                                 CONCAT13(uStack00000000000001e3,
                                                          CONCAT12(uStack00000000000001e2,
                                                                   CONCAT11(uStack00000000000001e1,
                                                                            bStack00000000000001e0))
                                                         )))));
        *(ulong *)((long)puVar12 + uVar22 + 0x70) = in_stack_000001d8;
        *(long *)((long)puVar12 + uVar22 + 0x68) = in_stack_000001d0;
        *(ulong *)((long)puVar12 + uVar22 + 0x60) = _uStack00000000000001c8;
        FUN_00fd02bc(&stack0x000001b0,&stack0x00000128,unaff_x24);
        *(undefined8 *)((long)puVar12 + uVar22 + 0x78) = uVar14;
        *(char **)((long)puVar12 + uVar22 + 0x80) = "img_scaling";
        *(undefined8 *)((long)puVar12 + uVar22 + 0x88) = 0x405000000000000;
        *(undefined8 *)((long)puVar12 + uVar22 + 0xa0) = in_stack_000001c0;
        *(long *)((long)puVar12 + uVar22 + 0x98) = in_stack_000001b8;
        *(undefined **)((long)puVar12 + uVar22 + 0x90) = _uStack00000000000001b0;
        FUN_00fd053c(&stack0x000001b0,&stack0x00000118,unaff_x24);
        *(undefined8 *)((long)puVar12 + uVar22 + 0xa8) = uVar14;
        *(char **)((long)puVar12 + uVar22 + 0xb0) = "obj_scaling";
        *(undefined8 *)((long)puVar12 + uVar22 + 0xb8) = 0x405000000000000;
        in_stack_000001a0 = lVar18 + 0x350;
        *(undefined8 *)((long)puVar12 + uVar22 + 0xd0) = in_stack_000001c0;
        *(long *)((long)puVar12 + uVar22 + 200) = in_stack_000001b8;
        *(undefined **)((long)puVar12 + uVar22 + 0xc0) = _uStack00000000000001b0;
        _uStack0000000000000198 = 0x35;
        FUN_00fcffac(&stack0x000001b0,&stack0x00000198,unaff_x24);
        in_stack_00000188 = lVar18 + 0x4f8;
        _uStack0000000000000180 = 0x35;
        FUN_00fcffac(&stack0x00000198,&stack0x00000180,unaff_x24);
        uStack000000000000010c = 0;
        uStack0000000000000108 = 0;
        uStack0000000000000104 = 0;
        uStack0000000000000100 = 0;
        puVar28 = (ulong *)*unaff_x24;
        if ((puVar28 == (ulong *)0x0) ||
           (uVar22 = puVar28[1], puVar12 = puVar28, *puVar28 < uVar22 + 0x300)) {
          uVar21 = unaff_x24[1];
          if (uVar21 < 0x301) {
            uVar21 = 0x300;
          }
          if (unaff_x24[3] == 0) {
            uVar32 = FUN_0068b3fc(1);
            unaff_x24[3] = uVar32;
            unaff_x24[4] = uVar32;
          }
          puVar12 = (ulong *)malloc(uVar21 + 0x18);
          uVar22 = 0;
          puVar12[2] = (ulong)puVar28;
          *puVar12 = uVar21;
          puVar12[1] = 0;
          *unaff_x24 = puVar12;
        }
        puVar12[1] = uVar22 + 0x300;
        puVar19 = (undefined8 *)((long)puVar12 + uVar22 + 0x18);
        *puVar19 = unaff_d14;
        *(undefined **)((long)puVar12 + uVar22 + 0x20) = &DAT_00371fc9;
        *(undefined2 *)((long)puVar12 + uVar22 + 0x2e) = 0x405;
        *(undefined2 *)((long)puVar12 + uVar22 + 0x2c) = uStack0000000000000104;
        *(undefined4 *)((long)puVar12 + uVar22 + 0x28) = uStack0000000000000100;
        *(undefined8 *)((long)puVar12 + uVar22 + 0x48) = unaff_d14;
        *(undefined **)((long)puVar12 + uVar22 + 0x50) = &DAT_00370910;
        *(undefined8 *)((long)puVar12 + uVar22 + 0x58) = 0x405000000000000;
        *(undefined8 *)((long)puVar12 + uVar22 + 0x40) = in_stack_000001c0;
        *(long *)((long)puVar12 + uVar22 + 0x38) = in_stack_000001b8;
        *(undefined **)((long)puVar12 + uVar22 + 0x30) = _uStack00000000000001b0;
        *(undefined8 *)((long)puVar12 + uVar22 + 0x70) = in_stack_000001a8;
        *(long *)((long)puVar12 + uVar22 + 0x68) = in_stack_000001a0;
        *(ulong *)((long)puVar12 + uVar22 + 0x60) = _uStack0000000000000198;
        FUN_00fd02bc(&stack0x00000180,&stack0x00000128,unaff_x24);
        *(undefined8 *)((long)puVar12 + uVar22 + 0x78) = uVar14;
        *(char **)((long)puVar12 + uVar22 + 0x80) = "img_scaling";
        *(undefined8 *)((long)puVar12 + uVar22 + 0x88) = 0x405000000000000;
        *(undefined8 *)((long)puVar12 + uVar22 + 0xa0) = in_stack_00000190;
        *(long *)((long)puVar12 + uVar22 + 0x98) = in_stack_00000188;
        *(ulong *)((long)puVar12 + uVar22 + 0x90) = _uStack0000000000000180;
        FUN_00fd053c(&stack0x00000180,&stack0x00000118,unaff_x24);
        *(undefined8 *)((long)puVar12 + uVar22 + 0xa8) = uVar14;
        *(char **)((long)puVar12 + uVar22 + 0xb0) = "obj_scaling";
        *(undefined8 *)((long)puVar12 + uVar22 + 0xb8) = 0x405000000000000;
        *(undefined8 *)((long)puVar12 + uVar22 + 0xd0) = in_stack_00000190;
        *(long *)((long)puVar12 + uVar22 + 200) = in_stack_00000188;
        *(ulong *)((long)puVar12 + uVar22 + 0xc0) = _uStack0000000000000180;
        uStack00000000000000e0 = 0;
        uStack00000000000000e4 = 0;
        uStack0000000000000104 = 0;
        uStack0000000000000100 = 0;
        puVar28 = (ulong *)*unaff_x24;
        if ((puVar28 == (ulong *)0x0) ||
           (uVar22 = puVar28[1], puVar12 = puVar28, *puVar28 < uVar22 + 0x300)) {
          uVar21 = unaff_x24[1];
          if (uVar21 < 0x301) {
            uVar21 = 0x300;
          }
          if (unaff_x24[3] == 0) {
            uVar32 = FUN_0068b3fc(1);
            unaff_x24[3] = uVar32;
            unaff_x24[4] = uVar32;
          }
          puVar12 = (ulong *)malloc(uVar21 + 0x18);
          uVar22 = 0;
          puVar12[2] = (ulong)puVar28;
          *puVar12 = uVar21;
          puVar12[1] = 0;
          *unaff_x24 = puVar12;
        }
        puVar12[1] = uVar22 + 0x300;
        puVar29 = (undefined8 *)((long)puVar12 + uVar22 + 0x18);
        *puVar29 = unaff_d10;
        *(char **)((long)puVar12 + uVar22 + 0x20) = "forward";
        *(undefined2 *)((long)puVar12 + uVar22 + 0x2e) = 0x405;
        *(undefined8 **)((long)puVar12 + uVar22 + 0x38) = puVar17;
        *(undefined2 *)((long)puVar12 + uVar22 + 0x2c) = uStack0000000000000104;
        *(undefined8 *)((long)puVar12 + uVar22 + 0x30) = in_stack_00000078;
        *(undefined4 *)((long)puVar12 + uVar22 + 0x28) = uStack0000000000000100;
        *(undefined2 *)((long)puVar12 + uVar22 + 0x46) = 3;
        *(undefined8 *)((long)puVar12 + uVar22 + 0x48) = uStack0000000000000040;
        *(char **)((long)puVar12 + uVar22 + 0x50) = "backward";
        *(undefined8 *)((long)puVar12 + uVar22 + 0x58) = 0x405000000000000;
        *(undefined8 *)((long)puVar12 + uVar22 + 0x60) = in_stack_00000078;
        *(undefined8 **)((long)puVar12 + uVar22 + 0x68) = puVar19;
        *(undefined2 *)((long)puVar12 + uVar22 + 0x44) = uStack0000000000000114;
        *(undefined4 *)((long)puVar12 + uVar22 + 0x40) = uStack0000000000000110;
        *(undefined2 *)((long)puVar12 + uVar22 + 0x76) = 3;
        *(undefined2 *)((long)puVar12 + uVar22 + 0x74) = uStack000000000000010c;
        *(undefined4 *)((long)puVar12 + uVar22 + 0x70) = uStack0000000000000108;
        uStack0000000000000104 = 0;
        uStack0000000000000100 = 0;
        uVar15 = uStack0000000000000138;
        if (uStack000000000000013c <= uStack0000000000000138) {
          uVar27 = 0x10;
          if (uStack000000000000013c != 0) {
            uVar27 = uStack000000000000013c + (uStack000000000000013c + 1 >> 1);
          }
          if (uStack000000000000013c < uVar27) {
                    /* try { // try from 00fcde18 to 00fcde1f has its CatchHandler @ 00fcf8a8 */
            in_stack_00000140 =
                 FUN_00fcfd5c(unaff_x24,in_stack_00000140,(ulong)uStack000000000000013c * 0x30,
                              (ulong)uVar27 * 0x30);
            _uStack0000000000000138 = CONCAT44(uVar27,uStack0000000000000138);
            uVar15 = uStack0000000000000138;
          }
        }
        puVar17 = (undefined8 *)(in_stack_00000140 + (ulong)uVar15 * 0x30);
        *puVar17 = unaff_d9;
        puVar17[1] = "Coefficients";
        *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
        *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
        *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
        lVar18 = in_stack_00000140 + (_uStack0000000000000138 & 0xffffffff) * 0x30;
        *(undefined8 *)(lVar18 + 0x18) = unaff_d12;
        *(undefined8 **)(lVar18 + 0x20) = puVar29;
        uVar24 = uStack00000000000000e4;
        uVar25 = uStack00000000000000e0;
        goto LAB_00fce4a0;
      }
      _uStack00000000000001c8 = _uStack00000000000001c8 & 0xffff000000000000;
      puVar17 = *(undefined8 **)(in_x15 + 4);
      puVar19 = *(undefined8 **)(in_x15 + 6);
      if (puVar17 == puVar19) {
        lVar18 = 0;
        uVar27 = 0;
        uVar15 = 0;
      }
      else {
        uVar15 = 0;
        uVar27 = 0;
        lVar18 = 0;
        do {
          uVar32 = *puVar17;
          uStack00000000000001e8 = 0;
          uStack00000000000001e9 = 0;
          uStack00000000000001ea = 0;
          uStack00000000000001eb = 0;
          uStack00000000000001ed = 0;
          bStack00000000000001e0 = 0;
          uStack00000000000001e1 = 0;
          uStack00000000000001e2 = 0;
          uStack00000000000001e3 = 0;
          uStack00000000000001e4 = 0;
          uStack00000000000001e5 = 0;
          uStack00000000000001e6 = 0;
          uStack00000000000001e7 = 0;
          if (uVar27 <= uVar15) {
            uVar16 = 0x10;
            if (uVar27 != 0) {
              uVar16 = uVar27 + (uVar27 + 1 >> 1);
            }
            if (uVar27 < uVar16) {
                    /* try { // try from 00fcdf98 to 00fcdfa3 has its CatchHandler @ 00fcf968 */
              lVar18 = FUN_00fcfd5c(unaff_x24,lVar18,(ulong)uVar27 * 0x18,(ulong)uVar16 * 0x18);
              uVar27 = uVar16;
            }
          }
          puVar29 = (undefined8 *)(lVar18 + (ulong)uVar15 * 0x18);
          *puVar29 = uVar32;
          uVar15 = uVar15 + 1;
          puVar17 = puVar17 + 1;
          *(ulong *)((long)puVar29 + 0xe) =
               CONCAT17(uStack00000000000001ed,
                        CONCAT25(uStack00000000000001eb,
                                 CONCAT14(uStack00000000000001ea,
                                          CONCAT13(uStack00000000000001e9,
                                                   CONCAT12(uStack00000000000001e8,
                                                            CONCAT11(uStack00000000000001e7,
                                                                     uStack00000000000001e6))))));
          puVar29[1] = CONCAT17(uStack00000000000001e7,
                                CONCAT16(uStack00000000000001e6,
                                         CONCAT15(uStack00000000000001e5,
                                                  CONCAT14(uStack00000000000001e4,
                                                           CONCAT13(uStack00000000000001e3,
                                                                    CONCAT12(uStack00000000000001e2,
                                                                             CONCAT11(
                                                  uStack00000000000001e1,bStack00000000000001e0)))))
                                        ));
          *(undefined2 *)((long)puVar29 + 0x16) = 0x216;
        } while (puVar19 != puVar17);
      }
      uStack0000000000000104 = 0;
      uStack0000000000000100 = 0;
      uVar16 = uStack0000000000000138;
      if (uStack000000000000013c <= uStack0000000000000138) {
        uVar1 = 0x10;
        if (uStack000000000000013c != 0) {
          uVar1 = uStack000000000000013c + (uStack000000000000013c + 1 >> 1);
        }
        if (uStack000000000000013c < uVar1) {
                    /* try { // try from 00fce008 to 00fce00f has its CatchHandler @ 00fcf8b0 */
          in_stack_00000140 =
               FUN_00fcfd5c(unaff_x24,in_stack_00000140,(ulong)uStack000000000000013c * 0x30,
                            (ulong)uVar1 * 0x30);
          _uStack0000000000000138 = CONCAT44(uVar1,uStack0000000000000138);
          uVar16 = uStack0000000000000138;
        }
      }
      puVar17 = (undefined8 *)(in_stack_00000140 + (ulong)uVar16 * 0x30);
      *puVar17 = unaff_d9;
      puVar17[1] = "Coefficients";
      *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
      *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
      *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
      lVar20 = in_stack_00000140 + (_uStack0000000000000138 & 0xffffffff) * 0x30;
      *(uint *)(lVar20 + 0x18) = uVar15;
      *(uint *)(lVar20 + 0x1c) = uVar27;
      *(long *)(lVar20 + 0x20) = lVar18;
      *(undefined2 *)(lVar20 + 0x2c) = uStack00000000000001cc;
      *(uint *)(lVar20 + 0x28) = uStack00000000000001c8;
      *(undefined2 *)(lVar20 + 0x2e) = 4;
    }
    uVar15 = uStack0000000000000138 + 1;
    _uStack0000000000000138 = CONCAT44(uStack000000000000013c,uVar15);
    if (in_x15[2] == 5) {
      _uStack00000000000001c8 = _uStack00000000000001c8 & 0xffff000000000000;
      if (*(long *)(in_x15 + 6) - *(long *)(in_x15 + 4) != 0x18) {
        bStack00000000000001e0 = 0x3d;
        uStack00000000000001e1 = 0x2b;
        uStack00000000000001e2 = 0x37;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        uStack00000000000001e8 = 3;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        uStack00000000000001ee = 0;
                    /* try { // try from 00fcf5e8 to 00fcf603 has its CatchHandler @ 00fcf9ac */
                    /* WARNING: Subroutine does not return */
        FUN_007053f8("3u == calibration.projectionCoefficients.size()",&stack0x000001e0,
                     &DAT_0040e0d9,0);
      }
      puVar17 = *(undefined8 **)(in_x15 + 0x3e);
      puVar19 = *(undefined8 **)(in_x15 + 0x40);
      if (puVar17 == puVar19) {
        lVar18 = 0;
        uVar16 = 0;
        uVar27 = 0;
      }
      else {
        uVar27 = 0;
        uVar16 = 0;
        lVar18 = 0;
        do {
          uVar32 = *puVar17;
          uStack00000000000001e8 = 0;
          uStack00000000000001e9 = 0;
          uStack00000000000001ea = 0;
          uStack00000000000001eb = 0;
          uStack00000000000001ed = 0;
          bStack00000000000001e0 = 0;
          uStack00000000000001e1 = 0;
          uStack00000000000001e2 = 0;
          uStack00000000000001e3 = 0;
          uStack00000000000001e4 = 0;
          uStack00000000000001e5 = 0;
          uStack00000000000001e6 = 0;
          uStack00000000000001e7 = 0;
          if (uVar16 <= uVar27) {
            uVar15 = 0x10;
            if (uVar16 != 0) {
              uVar15 = uVar16 + (uVar16 + 1 >> 1);
            }
            if (uVar16 < uVar15) {
                    /* try { // try from 00fce570 to 00fce57b has its CatchHandler @ 00fcf96c */
              lVar18 = FUN_00fcfd5c(unaff_x24,lVar18,(ulong)uVar16 * 0x18,(ulong)uVar15 * 0x18);
              uVar16 = uVar15;
            }
          }
          puVar29 = (undefined8 *)(lVar18 + (ulong)uVar27 * 0x18);
          *puVar29 = uVar32;
          puVar17 = puVar17 + 1;
          uVar27 = uVar27 + 1;
          *(ulong *)((long)puVar29 + 0xe) =
               CONCAT17(uStack00000000000001ed,
                        CONCAT25(uStack00000000000001eb,
                                 CONCAT14(uStack00000000000001ea,
                                          CONCAT13(uStack00000000000001e9,
                                                   CONCAT12(uStack00000000000001e8,
                                                            CONCAT11(uStack00000000000001e7,
                                                                     uStack00000000000001e6))))));
          puVar29[1] = CONCAT17(uStack00000000000001e7,
                                CONCAT16(uStack00000000000001e6,
                                         CONCAT15(uStack00000000000001e5,
                                                  CONCAT14(uStack00000000000001e4,
                                                           CONCAT13(uStack00000000000001e3,
                                                                    CONCAT12(uStack00000000000001e2,
                                                                             CONCAT11(
                                                  uStack00000000000001e1,bStack00000000000001e0)))))
                                        ));
          *(undefined2 *)((long)puVar29 + 0x16) = 0x216;
        } while (puVar19 != puVar17);
        uVar15 = uStack0000000000000138;
      }
      uStack0000000000000104 = 0;
      uStack0000000000000100 = 0;
      if (uStack000000000000013c <= uVar15) {
        uVar1 = 0x10;
        if (uStack000000000000013c != 0) {
          uVar1 = uStack000000000000013c + (uStack000000000000013c + 1 >> 1);
        }
        if (uStack000000000000013c < uVar1) {
                    /* try { // try from 00fce5ec to 00fce6c3 has its CatchHandler @ 00fcf918 */
          in_stack_00000140 =
               FUN_00fcfd5c(unaff_x24,in_stack_00000140,(ulong)uStack000000000000013c * 0x30,
                            (ulong)uVar1 * 0x30);
          _uStack0000000000000138 = CONCAT44(uVar1,uStack0000000000000138);
          uVar15 = uStack0000000000000138;
        }
      }
      puVar17 = (undefined8 *)(in_stack_00000140 + (ulong)uVar15 * 0x30);
      *puVar17 = in_stack_00000070;
      puVar17[1] = "CoefficientTemperaturePixelPerDegC";
      *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
      *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
      *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
      lVar20 = in_stack_00000140 + (_uStack0000000000000138 & 0xffffffff) * 0x30;
      *(uint *)(lVar20 + 0x18) = uVar27;
      *(uint *)(lVar20 + 0x1c) = uVar16;
      *(long *)(lVar20 + 0x20) = lVar18;
      *(undefined2 *)(lVar20 + 0x2e) = 4;
      *(undefined2 *)(lVar20 + 0x2c) = uStack00000000000001cc;
      *(uint *)(lVar20 + 0x28) = uStack00000000000001c8;
      uVar15 = uStack0000000000000138 + 1;
      _uStack0000000000000138 = CONCAT44(uStack000000000000013c,uVar15);
      uVar32 = *(undefined8 *)(in_x15 + 0x44);
      uStack0000000000000104 = 0;
      uStack0000000000000100 = 0;
      uStack00000000000001e8 = 0;
      uStack00000000000001e9 = 0;
      uStack00000000000001ea = 0;
      uStack00000000000001eb = 0;
      uStack00000000000001ed = 0;
      bStack00000000000001e0 = 0;
      uStack00000000000001e1 = 0;
      uStack00000000000001e2 = 0;
      uStack00000000000001e3 = 0;
      uStack00000000000001e4 = 0;
      uStack00000000000001e5 = 0;
      uStack00000000000001e6 = 0;
      uStack00000000000001e7 = 0;
      if (uStack000000000000013c <= uVar15) {
        uVar27 = 0x10;
        if (uStack000000000000013c != 0) {
          uVar27 = uStack000000000000013c + (uStack000000000000013c + 1 >> 1);
        }
        if (uStack000000000000013c < uVar27) {
          in_stack_00000140 =
               FUN_00fcfd5c(unaff_x24,in_stack_00000140,(ulong)uStack000000000000013c * 0x30,
                            (ulong)uVar27 * 0x30);
          _uStack0000000000000138 = CONCAT44(uVar27,uStack0000000000000138);
          uVar15 = uStack0000000000000138;
        }
      }
      puVar17 = (undefined8 *)(in_stack_00000140 + (ulong)uVar15 * 0x30);
      *puVar17 = in_stack_00000068;
      puVar17[1] = "CalibrationTemperatureDegC";
      *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
      *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
      *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
      lVar18 = in_stack_00000140 + (_uStack0000000000000138 & 0xffffffff) * 0x30;
      *(undefined8 *)(lVar18 + 0x18) = uVar32;
      *(undefined2 *)(lVar18 + 0x2e) = 0x216;
      *(ulong *)(lVar18 + 0x26) =
           CONCAT17(uStack00000000000001ed,
                    CONCAT25(uStack00000000000001eb,
                             CONCAT14(uStack00000000000001ea,
                                      CONCAT13(uStack00000000000001e9,
                                               CONCAT12(uStack00000000000001e8,
                                                        CONCAT11(uStack00000000000001e7,
                                                                 uStack00000000000001e6))))));
      *(ulong *)(lVar18 + 0x20) =
           CONCAT17(uStack00000000000001e7,
                    CONCAT16(uStack00000000000001e6,
                             CONCAT15(uStack00000000000001e5,
                                      CONCAT14(uStack00000000000001e4,
                                               CONCAT13(uStack00000000000001e3,
                                                        CONCAT12(uStack00000000000001e2,
                                                                 CONCAT11(uStack00000000000001e1,
                                                                          bStack00000000000001e0))))
                                     )));
      _uStack0000000000000138 = CONCAT44(uStack000000000000013c,uStack0000000000000138 + 1);
    }
    uStack0000000000000104 = 0;
    uStack0000000000000100 = 0;
    uVar15 = uStack0000000000000168;
    if (uStack000000000000016c <= uStack0000000000000168) {
      uVar27 = 0x10;
      if (uStack000000000000016c != 0) {
        uVar27 = uStack000000000000016c + (uStack000000000000016c + 1 >> 1);
      }
      if (uStack000000000000016c < uVar27) {
                    /* try { // try from 00fce77c to 00fce783 has its CatchHandler @ 00fcf914 */
        uStack0000000000000170 =
             FUN_00fcfd5c(unaff_x24,uStack0000000000000170,(ulong)uStack000000000000016c * 0x30,
                          (ulong)uVar27 * 0x30);
        _uStack0000000000000168 = CONCAT44(uVar27,uStack0000000000000168);
        uVar15 = uStack0000000000000168;
      }
    }
    puVar17 = (undefined8 *)(uStack0000000000000170 + (ulong)uVar15 * 0x30);
    *puVar17 = unaff_d11;
    puVar17[1] = "Projection";
    *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
    *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
    *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
    lVar18 = uStack0000000000000170 + (_uStack0000000000000168 & 0xffffffff) * 0x30;
    *(ulong *)(lVar18 + 0x28) = in_stack_00000148;
    *(long *)(lVar18 + 0x20) = in_stack_00000140;
    *(ulong *)(lVar18 + 0x18) = _uStack0000000000000138;
    uVar8 = s_Fisheye62_003b69e0._0_8_;
    uVar7 = s_Fisheye44_003b5ee8._0_8_;
    uVar6 = s_StellaMMS_003b112d._0_8_;
    uVar5 = s_FisheyeRadTanThinPrism_0039212c._0_8_;
    uVar13 = s_Fisheye62Lut_00373aa2._0_8_;
    uVar32 = s_BrownConrady_0037059e._0_8_;
    in_stack_00000148 = in_stack_00000148 & 0xffffffffffff;
    in_stack_000001d0 = 0;
    _uStack00000000000001c8 = 0;
    _uStack0000000000000168 = CONCAT44(uStack000000000000016c,uStack0000000000000168 + 1);
    in_stack_000001d8 = 0x3000000000000;
    switch(in_x15[10]) {
    case 0:
      bStack00000000000001e0 = 0xc;
      builtin_strncpy(pcStack00000000000000b0,"Planar",6);
      uStack00000000000001e7 = 0;
                    /* try { // try from 00fce84c to 00fce863 has its CatchHandler @ 00fcf8b4 */
      FUN_00fcf9bc(&stack0x000001c8,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 1:
      bStack00000000000001e0 = 0x12;
      pcStack00000000000000b0[8] = '4';
      *(undefined8 *)pcStack00000000000000b0 = uVar7;
      uStack00000000000001ea = 0;
                    /* try { // try from 00fce9dc to 00fce9f3 has its CatchHandler @ 00fcf8b8 */
      FUN_00fcf9bc(&stack0x000001c8,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 2:
      bStack00000000000001e0 = 0x12;
      pcStack00000000000000b0[8] = '2';
      *(undefined8 *)pcStack00000000000000b0 = uVar8;
      uStack00000000000001ea = 0;
                    /* try { // try from 00fcea60 to 00fcea77 has its CatchHandler @ 00fcf8bc */
      FUN_00fcf9bc(&stack0x000001c8,"Model",&stack0x000001e0,unaff_x24);
      break;
    default:
switchD_00fce824_caseD_3:
                    /* try { // try from 00fcf884 to 00fcf89f has its CatchHandler @ 00fcf8ac */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Unsupported distortion model",0x1c);
    case 4:
      uVar32 = CONCAT26(s_FisheyeRadTanThinPrism_0039212c._14_2_,
                        s_FisheyeRadTanThinPrism_0039212c._8_6_);
      bStack00000000000001e0 = 0x2c;
      *(ulong *)(pcStack00000000000000b0 + 0xe) =
           CONCAT62(s_FisheyeRadTanThinPrism_0039212c._16_6_,
                    s_FisheyeRadTanThinPrism_0039212c._14_2_);
      *(undefined8 *)(pcStack00000000000000b0 + 8) = uVar32;
      *(undefined8 *)pcStack00000000000000b0 = uVar5;
      uVar34 = 0;
                    /* try { // try from 00fceae8 to 00fceaff has its CatchHandler @ 00fcf8c0 */
      FUN_00fcf9bc(&stack0x000001c8,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 5:
      uVar32 = CONCAT17(s_FisheyeCubicRD4_003b5e58[7],s_FisheyeCubicRD4_003b5e58._0_7_);
      bStack00000000000001e0 = 0x1e;
      *(ulong *)(pcStack00000000000000b0 + 7) =
           CONCAT71(s_FisheyeCubicRD4_003b5e58._8_7_,s_FisheyeCubicRD4_003b5e58[7]);
      *(undefined8 *)pcStack00000000000000b0 = uVar32;
      uStack00000000000001f0 = 0;
                    /* try { // try from 00fce998 to 00fce9af has its CatchHandler @ 00fcf8c4 */
      FUN_00fcf9bc(&stack0x000001c8,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 6:
      bStack00000000000001e0 = 0xc;
      builtin_strncpy(pcStack00000000000000b0,"RadTan",6);
      uStack00000000000001e7 = 0;
                    /* try { // try from 00fcea1c to 00fcea33 has its CatchHandler @ 00fcf8c8 */
      FUN_00fcf9bc(&stack0x000001c8,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 7:
      bStack00000000000001e0 = 0x10;
      uStack00000000000001e1 = 0x52;
      uStack00000000000001e2 = 0x61;
      uStack00000000000001e3 = 100;
      uStack00000000000001e4 = 0x54;
      uStack00000000000001e5 = 0x61;
      uStack00000000000001e6 = 0x6e;
      uStack00000000000001e7 = 0x32;
      uStack00000000000001e8 = 0x32;
      uStack00000000000001e9 = 0;
                    /* try { // try from 00fceb24 to 00fceb3b has its CatchHandler @ 00fcf8cc */
      FUN_00fcf9bc(&stack0x000001c8,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 8:
      bStack00000000000001e0 = 0x12;
      pcStack00000000000000b0[8] = 'S';
      *(undefined8 *)pcStack00000000000000b0 = uVar6;
      uStack00000000000001ea = 0;
                    /* try { // try from 00fceaa4 to 00fceabb has its CatchHandler @ 00fcf8d0 */
      FUN_00fcf9bc(&stack0x000001c8,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 9:
      uVar32 = CONCAT17(s_KannalaBrandtK3_003b6269[7],s_KannalaBrandtK3_003b6269._0_7_);
      bStack00000000000001e0 = 0x1e;
      *(ulong *)(pcStack00000000000000b0 + 7) =
           CONCAT71(s_KannalaBrandtK3_003b6269._8_7_,s_KannalaBrandtK3_003b6269[7]);
      *(undefined8 *)pcStack00000000000000b0 = uVar32;
      uStack00000000000001f0 = 0;
                    /* try { // try from 00fce954 to 00fce96b has its CatchHandler @ 00fcf8d4 */
      FUN_00fcf9bc(&stack0x000001c8,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 0xc:
      bStack00000000000001e0 = 0x18;
      pcStack00000000000000b0[8] = 'r';
      pcStack00000000000000b0[9] = 'a';
      pcStack00000000000000b0[10] = 'd';
      pcStack00000000000000b0[0xb] = 'y';
      *(undefined8 *)pcStack00000000000000b0 = uVar32;
      uStack00000000000001ed = 0;
                    /* try { // try from 00fce8c8 to 00fce8df has its CatchHandler @ 00fcf8d8 */
      FUN_00fcf9bc(&stack0x000001c8,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 0xd:
      bStack00000000000001e0 = 0x18;
      pcStack00000000000000b0[8] = '2';
      pcStack00000000000000b0[9] = 'L';
      pcStack00000000000000b0[10] = 'u';
      pcStack00000000000000b0[0xb] = 't';
      *(undefined8 *)pcStack00000000000000b0 = uVar13;
      uStack00000000000001ed = 0;
                    /* try { // try from 00fce910 to 00fce927 has its CatchHandler @ 00fcf8dc */
      FUN_00fcf9bc(&stack0x000001c8,"Model",&stack0x000001e0,unaff_x24);
      break;
    case 0xe:
      bStack00000000000001e0 = 8;
      uStack00000000000001e1 = 0x4e;
      uStack00000000000001e2 = 0x6f;
      uStack00000000000001e3 = 0x6e;
      uStack00000000000001e4 = 0x65;
      uStack00000000000001e5 = 0;
                    /* try { // try from 00fce880 to 00fce897 has its CatchHandler @ 00fcf8e0 */
      FUN_00fcf9bc(&stack0x000001c8,"Model",&stack0x000001e0,unaff_x24);
    }
    if ((bStack00000000000001e0 & 1) != 0) {
      free((void *)CONCAT17(uVar34,CONCAT16(uVar33,CONCAT42(uStack00000000000001f2,
                                                            CONCAT11(uStack00000000000001f1,
                                                                     uStack00000000000001f0)))));
    }
    _uStack0000000000000180 = _uStack0000000000000180 & 0xffff000000000000;
    puVar17 = *(undefined8 **)(in_x15 + 0xc);
    puVar19 = *(undefined8 **)(in_x15 + 0xe);
    if (puVar17 == puVar19) {
      uVar15 = 0;
      uVar27 = 0;
      lVar18 = 0;
    }
    else {
      lVar18 = 0;
      uVar27 = 0;
      uVar15 = 0;
      do {
        uVar32 = *puVar17;
        uStack00000000000001e8 = 0;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        bStack00000000000001e0 = 0;
        uStack00000000000001e1 = 0;
        uStack00000000000001e2 = 0;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        if (uVar27 <= uVar15) {
          uVar16 = 0x10;
          if (uVar27 != 0) {
            uVar16 = uVar27 + (uVar27 + 1 >> 1);
          }
          if (uVar27 < uVar16) {
                    /* try { // try from 00fcebec to 00fcebf7 has its CatchHandler @ 00fcf97c */
            lVar18 = FUN_00fcfd5c(unaff_x24,lVar18,(ulong)uVar27 * 0x18,(ulong)uVar16 * 0x18);
            uVar27 = uVar16;
          }
        }
        puVar29 = (undefined8 *)(lVar18 + (ulong)uVar15 * 0x18);
        *puVar29 = uVar32;
        uVar15 = uVar15 + 1;
        puVar17 = puVar17 + 1;
        *(ulong *)((long)puVar29 + 0xe) =
             CONCAT17(uStack00000000000001ed,
                      CONCAT25(uStack00000000000001eb,
                               CONCAT14(uStack00000000000001ea,
                                        CONCAT13(uStack00000000000001e9,
                                                 CONCAT12(uStack00000000000001e8,
                                                          CONCAT11(uStack00000000000001e7,
                                                                   uStack00000000000001e6))))));
        puVar29[1] = CONCAT17(uStack00000000000001e7,
                              CONCAT16(uStack00000000000001e6,
                                       CONCAT15(uStack00000000000001e5,
                                                CONCAT14(uStack00000000000001e4,
                                                         CONCAT13(uStack00000000000001e3,
                                                                  CONCAT12(uStack00000000000001e2,
                                                                           CONCAT11(
                                                  uStack00000000000001e1,bStack00000000000001e0)))))
                                      ));
        *(undefined2 *)((long)puVar29 + 0x16) = 0x216;
      } while (puVar19 != puVar17);
    }
    uStack0000000000000104 = 0;
    uStack0000000000000100 = 0;
    uVar16 = uStack00000000000001c8;
    if (_uStack00000000000001cc <= uStack00000000000001c8) {
      uVar1 = 0x10;
      if (_uStack00000000000001cc != 0) {
        uVar1 = _uStack00000000000001cc + (_uStack00000000000001cc + 1 >> 1);
      }
      if (_uStack00000000000001cc < uVar1) {
                    /* try { // try from 00fcec58 to 00fcede7 has its CatchHandler @ 00fcf964 */
        in_stack_000001d0 =
             FUN_00fcfd5c(unaff_x24,in_stack_000001d0,(ulong)_uStack00000000000001cc * 0x30,
                          (ulong)uVar1 * 0x30);
        _uStack00000000000001c8 = CONCAT44(uVar1,uStack00000000000001c8);
        uVar16 = uStack00000000000001c8;
      }
    }
    puVar17 = (undefined8 *)(in_stack_000001d0 + (ulong)uVar16 * 0x30);
    *puVar17 = unaff_d9;
    puVar17[1] = "Coefficients";
    *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
    *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
    *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
    lVar20 = in_stack_000001d0 + (_uStack00000000000001c8 & 0xffffffff) * 0x30;
    *(uint *)(lVar20 + 0x18) = uVar15;
    *(uint *)(lVar20 + 0x1c) = uVar27;
    *(long *)(lVar20 + 0x20) = lVar18;
    *(undefined2 *)(lVar20 + 0x2c) = uStack0000000000000184;
    *(undefined4 *)(lVar20 + 0x28) = uStack0000000000000180;
    *(undefined2 *)(lVar20 + 0x2e) = 4;
    uVar15 = uStack00000000000001c8 + 1;
    _uStack00000000000001c8 = CONCAT44(_uStack00000000000001cc,uVar15);
    if (in_x15[10] == 0xd) {
      if (*(long *)(in_x15 + 0x4a) == *(long *)(in_x15 + 0x48)) {
        bStack00000000000001e0 = 0xf;
        uStack00000000000001e1 = 9;
        uStack00000000000001e2 = 0x3d;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        uStack00000000000001e8 = 0;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        uStack00000000000001ee = 0;
                    /* try { // try from 00fcf61c to 00fcf637 has its CatchHandler @ 00fcf9a8 */
                    /* WARNING: Subroutine does not return */
        FUN_006f059c("calibration.lookupTableData.size() > 0",&stack0x000001e0,&DAT_0040e0d9,0);
      }
      uVar32 = *(undefined8 *)(in_x15 + 0x46);
      uStack0000000000000104 = 0;
      uStack0000000000000100 = 0;
      uStack00000000000001e8 = 0;
      uStack00000000000001e9 = 0;
      uStack00000000000001ea = 0;
      uStack00000000000001eb = 0;
      uStack00000000000001ed = 0;
      bStack00000000000001e0 = 0;
      uStack00000000000001e1 = 0;
      uStack00000000000001e2 = 0;
      uStack00000000000001e3 = 0;
      uStack00000000000001e4 = 0;
      uStack00000000000001e5 = 0;
      uStack00000000000001e6 = 0;
      uStack00000000000001e7 = 0;
      if (_uStack00000000000001cc <= uVar15) {
        uVar27 = 0x10;
        if (_uStack00000000000001cc != 0) {
          uVar27 = _uStack00000000000001cc + (_uStack00000000000001cc + 1 >> 1);
        }
        if (_uStack00000000000001cc < uVar27) {
          in_stack_000001d0 =
               FUN_00fcfd5c(unaff_x24,in_stack_000001d0,(ulong)_uStack00000000000001cc * 0x30,
                            (ulong)uVar27 * 0x30);
          _uStack00000000000001c8 = CONCAT44(uVar27,uStack00000000000001c8);
          uVar15 = uStack00000000000001c8;
        }
      }
      puVar17 = (undefined8 *)(in_stack_000001d0 + (ulong)uVar15 * 0x30);
      *puVar17 = uStack0000000000000060;
      puVar17[1] = "LookupTableSpacingPx";
      *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
      *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
      *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
      lVar18 = in_stack_000001d0 + (_uStack00000000000001c8 & 0xffffffff) * 0x30;
      *(undefined8 *)(lVar18 + 0x18) = uVar32;
      *(undefined2 *)(lVar18 + 0x2e) = 0x216;
      *(ulong *)(lVar18 + 0x26) =
           CONCAT17(uStack00000000000001ed,
                    CONCAT25(uStack00000000000001eb,
                             CONCAT14(uStack00000000000001ea,
                                      CONCAT13(uStack00000000000001e9,
                                               CONCAT12(uStack00000000000001e8,
                                                        CONCAT11(uStack00000000000001e7,
                                                                 uStack00000000000001e6))))));
      *(ulong *)(lVar18 + 0x20) =
           CONCAT17(uStack00000000000001e7,
                    CONCAT16(uStack00000000000001e6,
                             CONCAT15(uStack00000000000001e5,
                                      CONCAT14(uStack00000000000001e4,
                                               CONCAT13(uStack00000000000001e3,
                                                        CONCAT12(uStack00000000000001e2,
                                                                 CONCAT11(uStack00000000000001e1,
                                                                          bStack00000000000001e0))))
                                     )));
      _uStack00000000000001c8 = CONCAT44(_uStack00000000000001cc,uStack00000000000001c8 + 1);
      lVar18 = *(long *)(in_x15 + 0x48);
      if (*(long *)(in_x15 + 0x4a) == lVar18) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fcf49c to 00fcf49f has its CatchHandler @ 00fcf9b0 */
        FUN_01914bb8(in_x15 + 0x48);
      }
      if ((*(long *)(in_x15 + 0x4a) - lVar18 == -1) || (lVar18 == 0)) {
LAB_00fcf5c4:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      FUN_00fcfb14(&stack0x000000c8);
      _uStack0000000000000198 = _uStack0000000000000198 & 0xffff000000000000;
      uStack00000000000001e8 = 0;
      uStack00000000000001e9 = 0;
      uStack00000000000001ea = 0;
      uStack00000000000001eb = 0;
      uStack00000000000001ed = 0;
      uStack00000000000001ee = 0;
      uStack00000000000001f0 = 0;
      uStack00000000000001f1 = 0;
      uStack00000000000001f2 = 0;
      uVar33 = 0;
      uVar34 = 0;
      bStack00000000000001e0 = 0;
      uStack00000000000001e1 = 0;
      uStack00000000000001e2 = 0;
      uStack00000000000001e3 = 0;
      uStack00000000000001e4 = 0;
      uStack00000000000001e5 = 0;
      uStack00000000000001e6 = 0;
      uStack00000000000001e7 = 0;
      uVar15 = (uint)(in_stack_000000c8 >> 1);
      puVar4 = puStack0000000000000028;
      if ((in_stack_000000c8 & 1) != 0) {
        uVar15 = (uint)in_stack_000000d0;
        puVar4 = in_stack_000000d8;
      }
      in_stack_000001b8 = CONCAT44(in_stack_000001b8._4_4_,uVar15);
      _uStack00000000000001b0 = PTR_DAT_0199a780;
      if (puVar4 != (undefined *)0x0) {
        _uStack00000000000001b0 = puVar4;
      }
                    /* try { // try from 00fcee2c to 00fcee83 has its CatchHandler @ 00fcf91c */
      FUN_00fcfc3c(&stack0x000001e0,&stack0x000001b0,unaff_x24);
      uVar15 = uStack00000000000001c8;
      if (_uStack00000000000001cc <= uStack00000000000001c8) {
        uVar27 = 0x10;
        if (_uStack00000000000001cc != 0) {
          uVar27 = _uStack00000000000001cc + (_uStack00000000000001cc + 1 >> 1);
        }
        if (_uStack00000000000001cc < uVar27) {
          in_stack_000001d0 =
               FUN_00fcfd5c(unaff_x24,in_stack_000001d0,(ulong)_uStack00000000000001cc * 0x30,
                            (ulong)uVar27 * 0x30);
          _uStack00000000000001c8 = CONCAT44(uVar27,uStack00000000000001c8);
          uVar15 = uStack00000000000001c8;
        }
      }
      puVar17 = (undefined8 *)(in_stack_000001d0 + (ulong)uVar15 * 0x30);
      *puVar17 = uStack0000000000000020;
      puVar17[1] = "LookupTableData";
      *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
      *(undefined2 *)((long)puVar17 + 0x14) = uStack000000000000019c;
      *(undefined4 *)(puVar17 + 2) = uStack0000000000000198;
      lVar18 = in_stack_000001d0 + (_uStack00000000000001c8 & 0xffffffff) * 0x30;
      *(undefined8 *)(lVar18 + 0x28) = 0;
      *(ulong *)(lVar18 + 0x20) =
           CONCAT26(uStack00000000000001ee,
                    CONCAT15(uStack00000000000001ed,
                             CONCAT23(uStack00000000000001eb,
                                      CONCAT12(uStack00000000000001ea,
                                               CONCAT11(uStack00000000000001e9,
                                                        uStack00000000000001e8)))));
      *(ulong *)(lVar18 + 0x18) =
           CONCAT17(uStack00000000000001e7,
                    CONCAT16(uStack00000000000001e6,
                             CONCAT15(uStack00000000000001e5,
                                      CONCAT14(uStack00000000000001e4,
                                               CONCAT13(uStack00000000000001e3,
                                                        CONCAT12(uStack00000000000001e2,
                                                                 CONCAT11(uStack00000000000001e1,
                                                                          bStack00000000000001e0))))
                                     )));
      _uStack00000000000001c8 = CONCAT44(_uStack00000000000001cc,uStack00000000000001c8 + 1);
      if ((in_stack_000000c8 & 1) != 0) {
        free(in_stack_000000d8);
      }
    }
    uStack0000000000000104 = 0;
    uStack0000000000000100 = 0;
    uVar15 = uStack0000000000000168;
    if (uStack000000000000016c <= uStack0000000000000168) {
      uVar27 = 0x10;
      if (uStack000000000000016c != 0) {
        uVar27 = uStack000000000000016c + (uStack000000000000016c + 1 >> 1);
      }
      if (uStack000000000000016c < uVar27) {
                    /* try { // try from 00fcef44 to 00fcf0f7 has its CatchHandler @ 00fcf964 */
        uStack0000000000000170 =
             FUN_00fcfd5c(unaff_x24,uStack0000000000000170,(ulong)uStack000000000000016c * 0x30,
                          (ulong)uVar27 * 0x30);
        _uStack0000000000000168 = CONCAT44(uVar27,uStack0000000000000168);
        uVar15 = uStack0000000000000168;
      }
    }
    puVar17 = (undefined8 *)(uStack0000000000000170 + (ulong)uVar15 * 0x30);
    *puVar17 = unaff_d11;
    puVar17[1] = "Distortion";
    *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
    *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
    *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
    lVar18 = uStack0000000000000170 + (_uStack0000000000000168 & 0xffffffff) * 0x30;
    *(ulong *)(lVar18 + 0x28) = in_stack_000001d8;
    *(long *)(lVar18 + 0x20) = in_stack_000001d0;
    *(ulong *)(lVar18 + 0x18) = _uStack00000000000001c8;
    in_stack_000001d8 = in_stack_000001d8 & 0xffffffffffff;
    uVar15 = uStack0000000000000168 + 1;
    _uStack0000000000000168 = CONCAT44(uStack000000000000016c,uVar15);
    iVar3 = in_x15[0x4e];
    if (((char)iVar3 != '\0') || (*(char *)((long)in_x15 + 0x139) != '\0')) {
      uStack0000000000000104 = 0;
      uStack0000000000000100 = 0;
      bStack00000000000001e0 = 0;
      uStack00000000000001e1 = 0;
      uStack00000000000001e2 = 0;
      uStack00000000000001e3 = 0;
      uStack00000000000001e4 = 0;
      uStack00000000000001e5 = 0;
      uStack00000000000001e6 = 0;
      uStack00000000000001e7 = 0;
      uStack00000000000001e8 = 0;
      uStack00000000000001e9 = 0;
      uStack00000000000001ea = 0;
      uStack00000000000001eb = 0;
      uStack00000000000001ed = 0;
      uStack00000000000001ee = 0;
      if (uStack000000000000016c <= uVar15) {
        uVar27 = 0x10;
        if (uStack000000000000016c != 0) {
          uVar27 = uStack000000000000016c + (uStack000000000000016c + 1 >> 1);
        }
        if (uStack000000000000016c < uVar27) {
          uStack0000000000000170 =
               FUN_00fcfd5c(unaff_x24,uStack0000000000000170,(ulong)uStack000000000000016c * 0x30,
                            (ulong)uVar27 * 0x30);
          _uStack0000000000000168 = CONCAT44(uVar27,uStack0000000000000168);
          uVar15 = uStack0000000000000168;
        }
      }
      puVar17 = (undefined8 *)(uStack0000000000000170 + (ulong)uVar15 * 0x30);
      *puVar17 = unaff_d8;
      puVar17[1] = "HorizontalFlip";
      *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
      *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
      *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
      uVar24 = 9;
      if ((char)iVar3 != '\0') {
        uVar24 = 10;
      }
      lVar18 = uStack0000000000000170 + (_uStack0000000000000168 & 0xffffffff) * 0x30;
      *(ulong *)(lVar18 + 0x26) = (ulong)uStack00000000000001ee;
      *(ulong *)(lVar18 + 0x20) =
           CONCAT26(uStack00000000000001ee,
                    CONCAT15(uStack00000000000001ed,
                             CONCAT23(uStack00000000000001eb,
                                      CONCAT12(uStack00000000000001ea,
                                               CONCAT11(uStack00000000000001e9,
                                                        uStack00000000000001e8)))));
      *(ulong *)(lVar18 + 0x18) =
           CONCAT17(uStack00000000000001e7,
                    CONCAT16(uStack00000000000001e6,
                             CONCAT15(uStack00000000000001e5,
                                      CONCAT14(uStack00000000000001e4,
                                               CONCAT13(uStack00000000000001e3,
                                                        CONCAT12(uStack00000000000001e2,
                                                                 CONCAT11(uStack00000000000001e1,
                                                                          bStack00000000000001e0))))
                                     )));
      *(undefined2 *)(lVar18 + 0x2e) = uVar24;
      uVar15 = uStack0000000000000168 + 1;
      _uStack0000000000000168 = CONCAT44(uStack000000000000016c,uVar15);
      cVar2 = *(char *)((long)in_x15 + 0x139);
      uStack0000000000000104 = 0;
      uStack0000000000000100 = 0;
      bStack00000000000001e0 = 0;
      uStack00000000000001e1 = 0;
      uStack00000000000001e2 = 0;
      uStack00000000000001e3 = 0;
      uStack00000000000001e4 = 0;
      uStack00000000000001e5 = 0;
      uStack00000000000001e6 = 0;
      uStack00000000000001e7 = 0;
      uStack00000000000001e8 = 0;
      uStack00000000000001e9 = 0;
      uStack00000000000001ea = 0;
      uStack00000000000001eb = 0;
      uStack00000000000001ed = 0;
      uStack00000000000001ee = 0;
      uStack00000000000001f0 = 0;
      uStack00000000000001f1 = 0;
      uStack00000000000001f2 = 0;
      if (uStack000000000000016c <= uVar15) {
        uVar27 = 0x10;
        if (uStack000000000000016c != 0) {
          uVar27 = uStack000000000000016c + (uStack000000000000016c + 1 >> 1);
        }
        if (uStack000000000000016c < uVar27) {
          uStack0000000000000170 =
               FUN_00fcfd5c(unaff_x24,uStack0000000000000170,(ulong)uStack000000000000016c * 0x30,
                            (ulong)uVar27 * 0x30);
          _uStack0000000000000168 = CONCAT44(uVar27,uStack0000000000000168);
          uVar15 = uStack0000000000000168;
        }
      }
      puVar17 = (undefined8 *)(uStack0000000000000170 + (ulong)uVar15 * 0x30);
      *puVar17 = unaff_d9;
      puVar17[1] = "VerticalFlip";
      *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
      *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
      *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
      uVar24 = 9;
      if (cVar2 != '\0') {
        uVar24 = 10;
      }
      lVar18 = uStack0000000000000170 + (_uStack0000000000000168 & 0xffffffff) * 0x30;
      *(ulong *)(lVar18 + 0x26) = (ulong)uStack00000000000001ee;
      *(ulong *)(lVar18 + 0x20) =
           CONCAT26(uStack00000000000001ee,
                    CONCAT15(uStack00000000000001ed,
                             CONCAT23(uStack00000000000001eb,
                                      CONCAT12(uStack00000000000001ea,
                                               CONCAT11(uStack00000000000001e9,
                                                        uStack00000000000001e8)))));
      *(ulong *)(lVar18 + 0x18) =
           CONCAT17(uStack00000000000001e7,
                    CONCAT16(uStack00000000000001e6,
                             CONCAT15(uStack00000000000001e5,
                                      CONCAT14(uStack00000000000001e4,
                                               CONCAT13(uStack00000000000001e3,
                                                        CONCAT12(uStack00000000000001e2,
                                                                 CONCAT11(uStack00000000000001e1,
                                                                          bStack00000000000001e0))))
                                     )));
      *(undefined2 *)(lVar18 + 0x2e) = uVar24;
      _uStack0000000000000168 = CONCAT44(uStack000000000000016c,uStack0000000000000168 + 1);
    }
    lVar18 = *(long *)(in_x15 + 0x50);
    if (lVar18 != *(long *)(in_x15 + 0x52)) {
      lVar20 = *(long *)(in_x15 + 0x52) - lVar18;
      lVar31 = lVar20 >> 3;
      if (lVar31 != *(long *)(in_x15 + 0x58) - *(long *)(in_x15 + 0x56) >> 3) {
        bStack00000000000001e0 = 0xf4;
        uStack00000000000001e1 = 0xe;
        uStack00000000000001e2 = 0x3d;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        uStack00000000000001e8 = (undefined1)lVar31;
        uStack00000000000001e9 = (undefined1)((ulong)lVar31 >> 8);
        uStack00000000000001ea = (undefined1)((ulong)lVar31 >> 0x10);
        uStack00000000000001eb = (undefined2)((ulong)lVar31 >> 0x18);
        uStack00000000000001ed = (undefined1)((ulong)lVar31 >> 0x28);
        uStack00000000000001ee = (ushort)(lVar20 >> 0x33);
                    /* try { // try from 00fcf650 to 00fcf66b has its CatchHandler @ 00fcf9a4 */
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("calibration.unprojectedFovX.size() == calibration.unprojectedFovY.size()",
                     &stack0x000001e0,&DAT_0040e0d9,0);
      }
      lVar20 = 0;
      uVar22 = 0;
      lVar30 = 0;
      uVar15 = 0;
      lVar31 = 0;
      uVar27 = 0;
      _uStack00000000000001b0 = (undefined *)((ulong)_uStack00000000000001b0 & 0xffff000000000000);
      _uStack0000000000000198 = _uStack0000000000000198 & 0xffff000000000000;
      _uStack0000000000000128 = _uStack0000000000000128 & 0xffff000000000000;
      do {
        uVar32 = *(undefined8 *)(lVar18 + uVar22 * 8);
        uStack00000000000001e8 = 0;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        bStack00000000000001e0 = 0;
        uStack00000000000001e1 = 0;
        uStack00000000000001e2 = 0;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        if (uVar27 <= uVar22) {
          uVar16 = 0x10;
          if (uVar27 != 0) {
            uVar16 = uVar27 + (uVar27 + 1 >> 1);
          }
          if (uVar27 < uVar16) {
                    /* try { // try from 00fcf258 to 00fcf2df has its CatchHandler @ 00fcf980 */
            lVar31 = FUN_00fcfd5c(unaff_x24,lVar31,(ulong)uVar27 * 0x18,(ulong)uVar16 * 0x18);
            uVar27 = uVar16;
          }
        }
        puVar17 = (undefined8 *)(lVar31 + lVar20);
        *puVar17 = uVar32;
        *(undefined2 *)((long)puVar17 + 0x16) = 0x216;
        *(ulong *)((long)puVar17 + 0xe) =
             CONCAT17(uStack00000000000001ed,
                      CONCAT25(uStack00000000000001eb,
                               CONCAT14(uStack00000000000001ea,
                                        CONCAT13(uStack00000000000001e9,
                                                 CONCAT12(uStack00000000000001e8,
                                                          CONCAT11(uStack00000000000001e7,
                                                                   uStack00000000000001e6))))));
        puVar17[1] = CONCAT17(uStack00000000000001e7,
                              CONCAT16(uStack00000000000001e6,
                                       CONCAT15(uStack00000000000001e5,
                                                CONCAT14(uStack00000000000001e4,
                                                         CONCAT13(uStack00000000000001e3,
                                                                  CONCAT12(uStack00000000000001e2,
                                                                           CONCAT11(
                                                  uStack00000000000001e1,bStack00000000000001e0)))))
                                      ));
        uVar32 = *(undefined8 *)(*(long *)(in_x15 + 0x56) + uVar22 * 8);
        uStack00000000000001e8 = 0;
        uStack00000000000001e9 = 0;
        uStack00000000000001ea = 0;
        uStack00000000000001eb = 0;
        uStack00000000000001ed = 0;
        bStack00000000000001e0 = 0;
        uStack00000000000001e1 = 0;
        uStack00000000000001e2 = 0;
        uStack00000000000001e3 = 0;
        uStack00000000000001e4 = 0;
        uStack00000000000001e5 = 0;
        uStack00000000000001e6 = 0;
        uStack00000000000001e7 = 0;
        if (uVar15 <= uVar22) {
          uVar16 = 0x10;
          if (uVar15 != 0) {
            uVar16 = uVar15 + (uVar15 + 1 >> 1);
          }
          if (uVar15 < uVar16) {
            lVar30 = FUN_00fcfd5c(unaff_x24,lVar30,(ulong)uVar15 * 0x18,(ulong)uVar16 * 0x18);
            uVar15 = uVar16;
          }
        }
        puVar17 = (undefined8 *)(lVar30 + lVar20);
        *puVar17 = uVar32;
        *(undefined2 *)((long)puVar17 + 0x16) = 0x216;
        uVar22 = uVar22 + 1;
        *(ulong *)((long)puVar17 + 0xe) =
             CONCAT17(uStack00000000000001ed,
                      CONCAT25(uStack00000000000001eb,
                               CONCAT14(uStack00000000000001ea,
                                        CONCAT13(uStack00000000000001e9,
                                                 CONCAT12(uStack00000000000001e8,
                                                          CONCAT11(uStack00000000000001e7,
                                                                   uStack00000000000001e6))))));
        puVar17[1] = CONCAT17(uStack00000000000001e7,
                              CONCAT16(uStack00000000000001e6,
                                       CONCAT15(uStack00000000000001e5,
                                                CONCAT14(uStack00000000000001e4,
                                                         CONCAT13(uStack00000000000001e3,
                                                                  CONCAT12(uStack00000000000001e2,
                                                                           CONCAT11(
                                                  uStack00000000000001e1,bStack00000000000001e0)))))
                                      ));
        lVar20 = lVar20 + 0x18;
        lVar18 = *(long *)(in_x15 + 0x50);
      } while (uVar22 < (ulong)(*(long *)(in_x15 + 0x52) - lVar18 >> 3));
      uStack0000000000000104 = 0;
      uStack0000000000000100 = 0;
                    /* try { // try from 00fcf2ec to 00fcf3cb has its CatchHandler @ 00fcf958 */
      puVar17 = (undefined8 *)FUN_00fcfd5c(unaff_x24,0,0,0x300);
      *puVar17 = unaff_d14;
      puVar17[1] = &DAT_00371fc9;
      *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
      *(int *)(puVar17 + 3) = (int)uVar22;
      *(uint *)((long)puVar17 + 0x1c) = uVar27;
      puVar17[4] = lVar31;
      *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
      *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
      *(undefined2 *)((long)puVar17 + 0x2e) = 4;
      puVar17[6] = unaff_d14;
      puVar17[7] = &DAT_00370910;
      puVar17[8] = 0x405000000000000;
      *(int *)(puVar17 + 9) = (int)uVar22;
      *(uint *)((long)puVar17 + 0x4c) = uVar15;
      puVar17[10] = lVar30;
      *(undefined2 *)((long)puVar17 + 0x2c) = uStack000000000000019c;
      *(undefined4 *)(puVar17 + 5) = uStack0000000000000198;
      *(undefined2 *)((long)puVar17 + 0x5e) = 4;
      *(undefined2 *)((long)puVar17 + 0x5c) = uStack000000000000012c;
      *(undefined4 *)(puVar17 + 0xb) = uStack0000000000000128;
      uStack0000000000000104 = 0;
      uStack0000000000000100 = 0;
      uVar15 = uStack0000000000000168;
      if (uStack000000000000016c <= uStack0000000000000168) {
        uVar27 = 0x10;
        if (uStack000000000000016c != 0) {
          uVar27 = uStack000000000000016c + (uStack000000000000016c + 1 >> 1);
        }
        if (uStack000000000000016c < uVar27) {
          uStack0000000000000170 =
               FUN_00fcfd5c(unaff_x24,uStack0000000000000170,(ulong)uStack000000000000016c * 0x30,
                            (ulong)uVar27 * 0x30);
          _uStack0000000000000168 = CONCAT44(uVar27,uStack0000000000000168);
          uVar15 = uStack0000000000000168;
        }
      }
      puVar19 = (undefined8 *)(uStack0000000000000170 + (ulong)uVar15 * 0x30);
      *puVar19 = uStack0000000000000058;
      puVar19[1] = "UnprojectedFovUnitPlane";
      *(undefined2 *)((long)puVar19 + 0x16) = 0x405;
      *(undefined2 *)((long)puVar19 + 0x14) = uStack0000000000000104;
      *(undefined4 *)(puVar19 + 2) = uStack0000000000000100;
      lVar18 = uStack0000000000000170 + (_uStack0000000000000168 & 0xffffffff) * 0x30;
      *(undefined8 *)(lVar18 + 0x18) = unaff_d12;
      *(undefined8 **)(lVar18 + 0x20) = puVar17;
      *(undefined2 *)(lVar18 + 0x2e) = 3;
      *(undefined2 *)(lVar18 + 0x2c) = uStack00000000000001b4;
      *(undefined4 *)(lVar18 + 0x28) = uStack00000000000001b0;
      _uStack0000000000000168 = CONCAT44(uStack000000000000016c,uStack0000000000000168 + 1);
    }
    if (uStack000000000000009c <= uStack00000000000000ac) {
      uVar15 = 0x10;
      if (uStack000000000000009c != 0) {
        uVar15 = uStack000000000000009c + (uStack000000000000009c + 1 >> 1);
      }
      if (uStack000000000000009c < uVar15) {
                    /* try { // try from 00fcf480 to 00fcf48f has its CatchHandler @ 00fcf964 */
        lStack00000000000000a0 =
             FUN_00fcfd5c(unaff_x24,lStack00000000000000a0,(ulong)uStack000000000000009c * 0x18,
                          (ulong)uVar15 * 0x18);
        uStack000000000000009c = uVar15;
      }
    }
    uVar15 = uStack00000000000000ac + 1;
    puVar28 = (ulong *)(lStack00000000000000a0 + (ulong)uStack00000000000000ac * 0x18);
    in_x15 = in_x15 + 0x5c;
    puVar28[1] = uStack0000000000000170;
    *puVar28 = _uStack0000000000000168;
    puVar28[2] = uStack0000000000000178;
    uStack00000000000000ac = uVar15;
    if (in_x15 == in_stack_00000080) {
      uStack0000000000000104 = 0;
      uStack0000000000000100 = 0;
      uVar27 = *in_stack_00000050;
      uVar16 = in_stack_00000050[1];
      if (uVar16 <= uVar27) {
        uVar1 = 0x10;
        if (uVar16 != 0) {
          uVar1 = uVar16 + (uVar16 + 1 >> 1);
        }
        if (uVar16 < uVar1) {
          uVar14 = FUN_00fcfd5c(unaff_x24,*(undefined8 *)(in_stack_00000050 + 2),
                                (ulong)uVar16 * 0x30,(ulong)uVar1 * 0x30);
          uVar27 = *in_stack_00000050;
          *(undefined8 *)(in_stack_00000050 + 2) = uVar14;
          in_stack_00000050[1] = uVar1;
        }
      }
      lVar18 = *(long *)(in_stack_00000050 + 2);
      puVar17 = (undefined8 *)(lVar18 + (ulong)uVar27 * 0x30);
      *puVar17 = DAT_00418d30;
      puVar17[1] = "CameraCalibration";
      *(undefined2 *)((long)puVar17 + 0x16) = 0x405;
      *(undefined2 *)((long)puVar17 + 0x14) = uStack0000000000000104;
      *(undefined4 *)(puVar17 + 2) = uStack0000000000000100;
      lVar18 = lVar18 + (ulong)*in_stack_00000050 * 0x30;
      *(uint *)(lVar18 + 0x18) = uVar15;
      *(uint *)(lVar18 + 0x1c) = uStack000000000000009c;
      *(long *)(lVar18 + 0x20) = lStack00000000000000a0;
      *(undefined2 *)(lVar18 + 0x2e) = 4;
      *(undefined2 *)(lVar18 + 0x2c) = uStack00000000000000fc;
      *(undefined4 *)(lVar18 + 0x28) = uStack00000000000000f8;
      *in_stack_00000050 = *in_stack_00000050 + 1;
      if (*(long *)(in_stack_00000048 + 0x28) == in_stack_00000208) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


// ==== 00fcf9bc  FUN_00fcf9bc  size=344

void FUN_00fcf9bc(uint *param_1,char *param_2,byte *param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  long lVar4;
  size_t sVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined8 local_70;
  uint local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  local_68 = (uint)*(undefined8 *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
    local_68 = (uint)(*param_3 >> 1);
  }
  local_70 = PTR_DAT_0199a780;
  if (pbVar3 != (byte *)0x0) {
    local_70 = pbVar3;
  }
  FUN_00fcfc3c(&local_60,&local_70,param_4);
  sVar5 = strlen(param_2);
  local_70 = (byte *)((ulong)local_70 & 0xffff000000000000);
  uVar7 = *param_1;
  uVar2 = param_1[1];
  if (uVar2 <= uVar7) {
    uVar1 = 0x10;
    if (uVar2 != 0) {
      uVar1 = uVar2 + (uVar2 + 1 >> 1);
    }
    if (uVar2 < uVar1) {
      uVar6 = FUN_00fcfd5c(param_4,*(undefined8 *)(param_1 + 2),(ulong)uVar2 * 0x30,
                           (ulong)uVar1 * 0x30);
      uVar7 = *param_1;
      *(undefined8 *)(param_1 + 2) = uVar6;
      param_1[1] = uVar1;
    }
  }
  lVar9 = *(long *)(param_1 + 2);
  puVar8 = (undefined4 *)(lVar9 + (ulong)uVar7 * 0x30);
  *puVar8 = (int)sVar5;
  puVar8[1] = 0;
  *(char **)(puVar8 + 2) = param_2;
  *(undefined2 *)((long)puVar8 + 0x16) = 0x405;
  *(undefined2 *)(puVar8 + 5) = local_70._4_2_;
  puVar8[4] = (undefined4)local_70;
  lVar9 = lVar9 + (ulong)*param_1 * 0x30;
  *(undefined8 *)(lVar9 + 0x28) = local_50;
  *(undefined8 *)(lVar9 + 0x20) = uStack_58;
  *(undefined8 *)(lVar9 + 0x18) = local_60;
  *param_1 = *param_1 + 1;
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fcfb14  FUN_00fcfb14  size=260

void FUN_00fcfb14(byte *param_1,long param_2,byte *param_3)

{
  byte *pbVar1;
  ulong uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  uVar5 = 0;
  uVar6 = 0;
  pbVar1 = param_3 + param_2;
  do {
    while( true ) {
      uVar6 = uVar6 | ((uint)*param_3 << 8) >> (ulong)(uVar5 & 0x1f);
      if ((int)(uVar5 + 2) < 0 != SCARRY4(uVar5,2)) break;
      iVar3 = uVar5 + 0xe;
      do {
        iVar7 = iVar3;
                    /* try { // try from 00fcfb80 to 00fcfb93 has its CatchHandler @ 00fcfc20 */
        puVar4 = (undefined1 *)FUN_01911a94(&DAT_019ced50,uVar6 >> 10 & 0x3f);
        FUN_01912134(param_1,*puVar4);
        iVar3 = iVar7 + -6;
        uVar6 = uVar6 << 6;
      } while (0xb < iVar3);
      uVar5 = iVar7 - 0xc;
      param_3 = param_3 + 1;
      if (param_3 == pbVar1) goto LAB_00fcfbb4;
    }
    uVar5 = uVar5 + 8;
    param_3 = param_3 + 1;
  } while (param_3 != pbVar1);
LAB_00fcfbb4:
  if (uVar5 != 0) {
                    /* try { // try from 00fcfbbc to 00fcfbd3 has its CatchHandler @ 00fcfc18 */
    puVar4 = (undefined1 *)FUN_01911a94(&DAT_019ced50,uVar6 >> 10 & 0x3f);
    FUN_01912134(param_1,*puVar4);
  }
  while( true ) {
    uVar2 = (ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      uVar2 = *(ulong *)(param_1 + 8);
    }
    if ((uVar2 & 3) == 0) break;
                    /* try { // try from 00fcfbf0 to 00fcfbfb has its CatchHandler @ 00fcfc1c */
    FUN_01912134(param_1,0x3d);
  }
  return;
}


// ==== 00fcfc3c  FUN_00fcfc3c  size=288

void FUN_00fcfc3c(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined4 *__dest;
  ulong uVar5;
  ulong *puVar6;
  
  if (*(uint *)(param_2 + 1) < 0x16) {
    *(undefined2 *)((long)param_1 + 0x16) = 0x1c05;
    *(char *)((long)param_1 + 0x15) = '\x15' - *(char *)(param_2 + 1);
    __dest = param_1;
    goto LAB_00fcfd30;
  }
  *(undefined2 *)((long)param_1 + 0x16) = 0xc05;
  *param_1 = *(undefined4 *)(param_2 + 1);
  if (*(uint *)(param_2 + 1) < 0xffffffff) {
    puVar6 = (ulong *)*param_3;
    uVar5 = (ulong)(*(uint *)(param_2 + 1) + 1) + 7 & 0x1fffffff8;
    if ((puVar6 == (ulong *)0x0) || (uVar4 = puVar6[1], puVar3 = puVar6, *puVar6 < uVar4 + uVar5)) {
      uVar1 = param_3[1];
      if ((ulong)param_3[1] <= uVar5) {
        uVar1 = uVar5;
      }
      if (param_3[3] == 0) {
        uVar2 = FUN_0068b3fc(1);
        param_3[3] = uVar2;
        param_3[4] = uVar2;
      }
      if ((uVar1 == 0xffffffffffffffe8) ||
         (puVar3 = (ulong *)malloc(uVar1 + 0x18), puVar3 == (ulong *)0x0)) goto LAB_00fcfd28;
      uVar4 = 0;
      puVar3[2] = (ulong)puVar6;
      *puVar3 = uVar1;
      puVar3[1] = 0;
      *param_3 = puVar3;
    }
    __dest = (undefined4 *)((long)puVar3 + uVar4 + 0x18);
    puVar3[1] = uVar4 + uVar5;
  }
  else {
LAB_00fcfd28:
    __dest = (undefined4 *)0x0;
  }
  *(undefined4 **)(param_1 + 2) = __dest;
LAB_00fcfd30:
  memcpy(__dest,(void *)*param_2,(ulong)*(uint *)(param_2 + 1));
  *(undefined1 *)((long)__dest + (ulong)*(uint *)(param_2 + 1)) = 0;
  return;
}


// ==== 00fcfd5c  FUN_00fcfd5c  size=404

void * FUN_00fcfd5c(undefined8 *param_1,void *param_2,long param_3,long param_4)

{
  void *__dest;
  ulong uVar1;
  undefined8 uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  
  if (param_2 == (void *)0x0) {
    if (param_4 != 0) {
      puVar8 = (ulong *)*param_1;
      uVar6 = param_4 + 7U & 0xfffffffffffffff8;
      if ((puVar8 == (ulong *)0x0) || (uVar7 = puVar8[1], puVar3 = puVar8, *puVar8 < uVar7 + uVar6))
      {
        uVar4 = param_1[1];
        if ((ulong)param_1[1] <= uVar6) {
          uVar4 = uVar6;
        }
        if (param_1[3] == 0) {
          uVar2 = FUN_0068b3fc(1);
          param_1[3] = uVar2;
          param_1[4] = uVar2;
        }
        if (uVar4 == 0xffffffffffffffe8) {
          return (void *)0x0;
        }
        puVar3 = (ulong *)malloc(uVar4 + 0x18);
        if (puVar3 == (ulong *)0x0) {
          return (void *)0x0;
        }
        uVar7 = 0;
        puVar3[2] = (ulong)puVar8;
        *puVar3 = uVar4;
        puVar3[1] = 0;
        *param_1 = puVar3;
      }
      puVar3[1] = uVar7 + uVar6;
      return (void *)((long)puVar3 + uVar7 + 0x18);
    }
  }
  else if (param_4 != 0) {
    uVar6 = param_3 + 7U & 0xfffffffffffffff8;
    uVar7 = param_4 + 7U & 0xfffffffffffffff8;
    if (uVar7 < uVar6 || uVar7 - uVar6 == 0) {
      return param_2;
    }
    puVar8 = (ulong *)*param_1;
    uVar4 = puVar8[1];
    if ((void *)((long)puVar8 + (uVar4 - uVar6) + 0x18) == param_2) {
      uVar5 = *puVar8;
      uVar1 = uVar4 + (uVar7 - uVar6);
      if (uVar1 <= uVar5) {
        puVar8[1] = uVar1;
        return param_2;
      }
    }
    else {
      uVar5 = *puVar8;
    }
    puVar3 = puVar8;
    if (uVar5 < uVar4 + uVar7) {
      uVar1 = param_1[1];
      if ((ulong)param_1[1] <= uVar7) {
        uVar1 = uVar7;
      }
      if (param_1[3] == 0) {
        uVar2 = FUN_0068b3fc(1);
        param_1[3] = uVar2;
        param_1[4] = uVar2;
      }
      if (uVar1 + 0x18 == 0) {
        return (void *)0x0;
      }
      puVar3 = (ulong *)malloc(uVar1 + 0x18);
      if (puVar3 == (ulong *)0x0) {
        return (void *)0x0;
      }
      uVar4 = 0;
      puVar3[2] = (ulong)puVar8;
      *puVar3 = uVar1;
      puVar3[1] = 0;
      *param_1 = puVar3;
    }
    __dest = (void *)((long)puVar3 + uVar4 + 0x18);
    puVar3[1] = uVar4 + uVar7;
    if (uVar6 != 0) {
      memcpy(__dest,param_2,uVar6);
      return __dest;
    }
    return __dest;
  }
  return (void *)0x0;
}


// ==== 00fcfef0  FUN_00fcfef0  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fcfef0(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  ulong local_80 [3];
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 00fcff38 to 00fcff8b has its CatchHandler @ 00fcff8c */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80[1] = 0;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_80[0] = param_5 & 0xffffffff;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,1,local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 00fcff38 with catch @ 00fcff8c */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00fcffac  FUN_00fcffac  size=784

void FUN_00fcffac(undefined8 *param_1,ulong *param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined4 local_98;
  undefined2 uStack_94;
  undefined2 uStack_92;
  undefined6 uStack_90;
  undefined2 uStack_8a;
  char *local_88;
  ulong uStack_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  uStack_80 = *param_2;
  if (uStack_80 != 0x35) {
    local_98 = 0x37bf8b;
    uStack_94 = 0;
    uStack_92 = 0;
    uStack_90 = 0x35;
    uStack_8a = 0;
    local_88 = "rationalPolyParams.size()";
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("kNumDenominatorCoeffs + kNumNumeratorCoeffs == rationalPolyParams.size()",
                 &local_98,&DAT_0040e0d9,0);
  }
  uVar7 = param_2[1];
  if (uVar7 != 0) {
    lVar10 = 0;
    uVar9 = 0;
    lVar6 = 0;
    uVar11 = 0;
    do {
      uVar12 = *(undefined8 *)(uVar7 + uVar11 * 8);
      uStack_90 = 0;
      local_98 = 0;
      uStack_94 = 0;
      uStack_92 = 0;
      if (uVar9 <= uVar11) {
        uVar5 = 0x10;
        if (uVar9 != 0) {
          uVar5 = uVar9 + (uVar9 + 1 >> 1);
        }
        if (uVar9 < uVar5) {
          lVar6 = FUN_00fcfd5c(param_3,lVar6,(ulong)uVar9 * 0x18,(ulong)uVar5 * 0x18);
          uVar9 = uVar5;
        }
      }
      puVar3 = (undefined8 *)(lVar6 + lVar10);
      *puVar3 = uVar12;
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 0x18;
      *(undefined2 *)((long)puVar3 + 0x16) = 0x216;
      *(ulong *)((long)puVar3 + 0xe) = CONCAT62(uStack_90,uStack_92);
      puVar3[1] = CONCAT26(uStack_92,CONCAT24(uStack_94,local_98));
    } while (uVar11 != 0x1b);
    uVar7 = *param_2;
    if (0x19 < uVar7) {
      uVar4 = param_2[1];
      lVar10 = 0;
      uVar11 = 0;
      uVar5 = 0;
      lVar8 = 0;
      do {
        uVar12 = *(undefined8 *)(uVar4 + uVar7 * 8 + -0xd0 + uVar11 * 8);
        uStack_90 = 0;
        local_98 = 0;
        uStack_94 = 0;
        uStack_92 = 0;
        if (uVar5 <= uVar11) {
          uVar1 = 0x10;
          if (uVar5 != 0) {
            uVar1 = uVar5 + (uVar5 + 1 >> 1);
          }
          if (uVar5 < uVar1) {
            lVar8 = FUN_00fcfd5c(param_3,lVar8,(ulong)uVar5 * 0x18,(ulong)uVar1 * 0x18);
            uVar5 = uVar1;
          }
        }
        puVar3 = (undefined8 *)(lVar8 + lVar10);
        *puVar3 = uVar12;
        lVar10 = lVar10 + 0x18;
        uVar11 = uVar11 + 1;
        *(ulong *)((long)puVar3 + 0xe) = CONCAT62(uStack_90,uStack_92);
        puVar3[1] = CONCAT26(uStack_92,CONCAT24(uStack_94,local_98));
        *(undefined2 *)((long)puVar3 + 0x16) = 0x216;
      } while (lVar10 != 0x270);
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      uStack_94 = 0;
      *(undefined2 *)((long)param_1 + 0x16) = 3;
      local_98 = 0;
      puVar3 = (undefined8 *)FUN_00fcfd5c(param_3,0,0,0x300);
      uVar12 = DAT_00418990;
      param_1[1] = puVar3;
      *(undefined4 *)((long)param_1 + 4) = 0x10;
      puVar3[1] = &DAT_003b1664;
      *puVar3 = uVar12;
      *(undefined4 *)(puVar3 + 3) = 0x1b;
      *(uint *)((long)puVar3 + 0x1c) = uVar9;
      *(undefined2 *)((long)puVar3 + 0x16) = 0x405;
      puVar3[4] = lVar6;
      *(undefined4 *)(puVar3 + 2) = local_98;
      *(undefined2 *)((long)puVar3 + 0x14) = uStack_94;
      *(undefined2 *)((long)puVar3 + 0x2e) = 4;
      *(undefined4 *)(puVar3 + 5) = 0;
      *(undefined2 *)((long)puVar3 + 0x2c) = 0;
      uStack_94 = 0;
      local_98 = 0;
      puVar3[7] = &DAT_003b2386;
      *(undefined2 *)((long)puVar3 + 0x46) = 0x405;
      puVar3[6] = uVar12;
      *(undefined4 *)(puVar3 + 9) = 0x1a;
      *(uint *)((long)puVar3 + 0x4c) = uVar5;
      puVar3[10] = lVar8;
      *(undefined2 *)((long)puVar3 + 0x44) = 0;
      *(undefined4 *)(puVar3 + 8) = 0;
      *(undefined2 *)((long)puVar3 + 0x5e) = 4;
      *(undefined2 *)((long)puVar3 + 0x5c) = 0;
      *(undefined4 *)(puVar3 + 0xb) = 0;
      *(undefined4 *)param_1 = 2;
      if (*(long *)(lVar2 + 0x28) == local_78) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00fd02bc  FUN_00fd02bc  size=640

void FUN_00fd02bc(undefined8 *param_1,ulong *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined4 local_78;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined6 uStack_70;
  undefined2 uStack_6a;
  char *local_68;
  ulong uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uStack_60 = *param_2;
  if (uStack_60 != 4) {
    local_78 = 0x3b2382;
    uStack_74 = 0;
    uStack_72 = 0;
    uStack_70 = 4;
    uStack_6a = 0;
    local_68 = "rfmScalingParams.size()";
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("2 * D == rfmScalingParams.size()",&local_78,&DAT_0040e0d9,0);
  }
  puVar6 = (undefined8 *)param_2[1];
  if (puVar6 != (undefined8 *)0x0) {
    uVar7 = *puVar6;
    uStack_70 = 0;
    local_78 = 0;
    uStack_74 = 0;
    uStack_72 = 0;
    puVar4 = (undefined8 *)FUN_00fcfd5c(param_3,0,0,0x180);
    *puVar4 = uVar7;
    *(undefined2 *)((long)puVar4 + 0x16) = 0x216;
    *(ulong *)((long)puVar4 + 0xe) = CONCAT62(uStack_70,uStack_72);
    puVar4[1] = CONCAT26(uStack_72,CONCAT24(uStack_74,local_78));
    uStack_70 = 0;
    local_78 = 0;
    uStack_74 = 0;
    uStack_72 = 0;
    puVar4[3] = puVar6[1];
    *(undefined2 *)((long)puVar4 + 0x2e) = 0x216;
    *(undefined8 *)((long)puVar4 + 0x26) = 0;
    puVar4[4] = 0;
    if (1 < *param_2) {
      lVar1 = param_2[1] + *param_2 * 8;
      uVar7 = *(undefined8 *)(lVar1 + -0x10);
      uStack_70 = 0;
      local_78 = 0;
      uStack_74 = 0;
      uStack_72 = 0;
      puVar6 = (undefined8 *)FUN_00fcfd5c(param_3,0,0,0x180);
      *puVar6 = uVar7;
      *(undefined2 *)((long)puVar6 + 0x16) = 0x216;
      *(ulong *)((long)puVar6 + 0xe) = CONCAT62(uStack_70,uStack_72);
      puVar6[1] = CONCAT26(uStack_72,CONCAT24(uStack_74,local_78));
      uStack_70 = 0;
      uStack_72 = 0;
      puVar6[3] = *(undefined8 *)(lVar1 + -8);
      *(undefined2 *)((long)puVar6 + 0x2e) = 0x216;
      *(undefined8 *)((long)puVar6 + 0x26) = 0;
      puVar6[4] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      *(undefined2 *)((long)param_1 + 0x16) = 3;
      uStack_74 = 0;
      local_78 = 0;
      puVar5 = (undefined8 *)FUN_00fcfd5c(param_3,0,0,0x300);
      uVar7 = DAT_00417d50;
      param_1[1] = puVar5;
      *(undefined4 *)((long)param_1 + 4) = 0x10;
      puVar5[1] = "mean";
      *puVar5 = uVar7;
      uVar3 = DAT_00418660;
      puVar5[4] = puVar4;
      *(undefined2 *)((long)puVar5 + 0x16) = 0x405;
      puVar5[3] = uVar3;
      *(undefined4 *)(puVar5 + 2) = local_78;
      *(undefined2 *)((long)puVar5 + 0x14) = uStack_74;
      uVar7 = DAT_00417ea8;
      *(undefined2 *)((long)puVar5 + 0x2c) = 0;
      *(undefined2 *)((long)puVar5 + 0x2e) = 4;
      *(undefined4 *)(puVar5 + 5) = 0;
      uStack_74 = 0;
      local_78 = 0;
      puVar5[7] = "spread";
      puVar5[6] = uVar7;
      *(undefined2 *)((long)puVar5 + 0x46) = 0x405;
      puVar5[9] = uVar3;
      puVar5[10] = puVar6;
      *(undefined2 *)((long)puVar5 + 0x44) = 0;
      *(undefined4 *)(puVar5 + 8) = 0;
      *(undefined2 *)((long)puVar5 + 0x5e) = 4;
      *(undefined2 *)((long)puVar5 + 0x5c) = 0;
      *(undefined4 *)(puVar5 + 0xb) = 0;
      *(undefined4 *)param_1 = 2;
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00fd053c  FUN_00fd053c  size=712

void FUN_00fd053c(undefined8 *param_1,ulong *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined4 local_78;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined6 uStack_70;
  undefined2 uStack_6a;
  char *local_68;
  ulong uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uStack_60 = *param_2;
  if (uStack_60 != 6) {
    local_78 = 0x3b2382;
    uStack_74 = 0;
    uStack_72 = 0;
    uStack_70 = 6;
    uStack_6a = 0;
    local_68 = "rfmScalingParams.size()";
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("2 * D == rfmScalingParams.size()",&local_78,&DAT_0040e0d9,0);
  }
  puVar6 = (undefined8 *)param_2[1];
  if (puVar6 != (undefined8 *)0x0) {
    uVar7 = *puVar6;
    uStack_70 = 0;
    local_78 = 0;
    uStack_74 = 0;
    uStack_72 = 0;
    puVar4 = (undefined8 *)FUN_00fcfd5c(param_3,0,0,0x180);
    *puVar4 = uVar7;
    *(undefined2 *)((long)puVar4 + 0x16) = 0x216;
    *(ulong *)((long)puVar4 + 0xe) = CONCAT62(uStack_70,uStack_72);
    puVar4[1] = CONCAT26(uStack_72,CONCAT24(uStack_74,local_78));
    puVar4[3] = puVar6[1];
    *(undefined2 *)((long)puVar4 + 0x2e) = 0x216;
    *(undefined8 *)((long)puVar4 + 0x26) = 0;
    puVar4[4] = 0;
    uStack_70 = 0;
    local_78 = 0;
    uStack_74 = 0;
    uStack_72 = 0;
    puVar4[6] = puVar6[2];
    *(undefined2 *)((long)puVar4 + 0x46) = 0x216;
    *(undefined8 *)((long)puVar4 + 0x3e) = 0;
    puVar4[7] = 0;
    if (2 < *param_2) {
      lVar1 = param_2[1] + *param_2 * 8;
      uVar7 = *(undefined8 *)(lVar1 + -0x18);
      uStack_70 = 0;
      local_78 = 0;
      uStack_74 = 0;
      uStack_72 = 0;
      puVar6 = (undefined8 *)FUN_00fcfd5c(param_3,0,0,0x180);
      *puVar6 = uVar7;
      *(undefined2 *)((long)puVar6 + 0x16) = 0x216;
      *(ulong *)((long)puVar6 + 0xe) = CONCAT62(uStack_70,uStack_72);
      puVar6[1] = CONCAT26(uStack_72,CONCAT24(uStack_74,local_78));
      puVar6[3] = *(undefined8 *)(lVar1 + -0x10);
      *(undefined2 *)((long)puVar6 + 0x2e) = 0x216;
      *(undefined8 *)((long)puVar6 + 0x26) = 0;
      puVar6[4] = 0;
      uStack_70 = 0;
      uStack_72 = 0;
      puVar6[6] = *(undefined8 *)(lVar1 + -8);
      *(undefined2 *)((long)puVar6 + 0x46) = 0x216;
      *(undefined8 *)((long)puVar6 + 0x3e) = 0;
      puVar6[7] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      *(undefined2 *)((long)param_1 + 0x16) = 3;
      uStack_74 = 0;
      local_78 = 0;
      puVar5 = (undefined8 *)FUN_00fcfd5c(param_3,0,0,0x300);
      uVar7 = DAT_00417d50;
      param_1[1] = puVar5;
      *(undefined4 *)((long)param_1 + 4) = 0x10;
      puVar5[1] = "mean";
      *puVar5 = uVar7;
      uVar3 = DAT_00418218;
      puVar5[4] = puVar4;
      *(undefined2 *)((long)puVar5 + 0x16) = 0x405;
      puVar5[3] = uVar3;
      *(undefined4 *)(puVar5 + 2) = local_78;
      *(undefined2 *)((long)puVar5 + 0x14) = uStack_74;
      uVar7 = DAT_00417ea8;
      *(undefined2 *)((long)puVar5 + 0x2c) = 0;
      *(undefined2 *)((long)puVar5 + 0x2e) = 4;
      *(undefined4 *)(puVar5 + 5) = 0;
      uStack_74 = 0;
      local_78 = 0;
      puVar5[7] = "spread";
      puVar5[6] = uVar7;
      *(undefined2 *)((long)puVar5 + 0x46) = 0x405;
      puVar5[9] = uVar3;
      puVar5[10] = puVar6;
      *(undefined2 *)((long)puVar5 + 0x44) = 0;
      *(undefined4 *)(puVar5 + 8) = 0;
      *(undefined2 *)((long)puVar5 + 0x5e) = 4;
      *(undefined2 *)((long)puVar5 + 0x5c) = 0;
      *(undefined4 *)(puVar5 + 0xb) = 0;
      *(undefined4 *)param_1 = 2;
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00fd0860  FUN_00fd0860  size=684

/* WARNING: Type propagation algorithm not settling */

void FUN_00fd0860(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 char *param_5,undefined8 param_6,undefined8 param_7,ulong param_8)

{
  long lVar1;
  char cVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *__ptr;
  void *pvVar5;
  void *pvVar6;
  void *local_280;
  void *local_278;
  undefined8 local_270;
  long local_268;
  long local_260;
  long local_258;
  byte local_250 [16];
  void *local_240;
  byte local_238;
  void *local_228;
  ulong local_218;
  undefined8 uStack_210;
  void *local_208;
  undefined8 *local_200;
  undefined8 *local_1f8;
  void *local_1f0;
  void *pvStack_1e8;
  void *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  void *local_b8;
  void *local_b0;
  void *local_80;
  void *local_78;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_8 & 1) == 0) {
    local_218 = 0;
    uStack_210 = 0;
    local_208 = (void *)0x3000000000000;
    pvStack_1e8 = (void *)0x0;
    local_1f0 = (void *)0x0;
    uStack_1d8 = 0;
    local_1e0 = (void *)0x0;
    local_1d0 = 0;
    uStack_1c8 = 0x400;
    local_1c0 = 0;
    local_1b8 = 0;
    local_200 = (undefined8 *)FUN_0068b3fc(0x28);
    local_200[3] = 0;
    local_200[4] = 0;
    local_200[1] = 0x10000;
    local_200[2] = 0;
    *local_200 = 0;
                    /* try { // try from 00fd09a8 to 00fd09e3 has its CatchHandler @ 00fd0c44 */
    local_1f8 = local_200;
    FUN_00fd2e7c(param_2,param_6,param_7,&local_218);
    FUN_00fccf0c(param_3,&local_218);
    FUN_00fd1174(param_4,&local_218);
    FUN_017693a0(param_1,&local_218,param_5);
    __ptr = local_1f8;
    if (local_1f8 != (undefined8 *)0x0) {
      pvVar5 = (void *)*local_1f8;
      while (pvVar5 != (void *)0x0) {
        if ((void *)__ptr[2] == pvVar5) {
          *(undefined8 *)((long)pvVar5 + 8) = 0;
          pvVar5 = (void *)__ptr[4];
          goto joined_r0x00fd0b00;
        }
        pvVar6 = *(void **)((long)pvVar5 + 0x10);
        free(pvVar5);
        *__ptr = pvVar6;
        pvVar5 = pvVar6;
      }
      pvVar5 = (void *)__ptr[4];
joined_r0x00fd0b00:
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
      free(__ptr);
    }
    free(local_1e0);
    local_240 = pvStack_1e8;
    if (pvStack_1e8 == (void *)0x0) goto LAB_00fd0acc;
  }
  else {
    FUN_00fd2c64(local_250,param_7);
    cVar2 = *param_5;
                    /* try { // try from 00fd08b4 to 00fd08bf has its CatchHandler @ 00fd0c20 */
    FUN_00ef4acc(&local_218,param_4);
    local_268 = 0;
    local_260 = 0;
    local_258 = 0;
                    /* try { // try from 00fd08c8 to 00fd08cf has its CatchHandler @ 00fd0bc8 */
    local_268 = FUN_0068b3fc(0x1c0);
    lVar1 = local_268 + 0x1c0;
                    /* try { // try from 00fd08e0 to 00fd08e7 has its CatchHandler @ 00fd0bac */
    local_260 = local_268;
    local_258 = lVar1;
    FUN_00ef4acc(local_268,&local_218);
    local_280 = (void *)0x0;
    local_278 = (void *)0x0;
    local_270 = 0;
                    /* try { // try from 00fd08fc to 00fd091b has its CatchHandler @ 00fd0b0c */
    local_260 = lVar1;
    FUN_00fc9adc(param_1,param_2,param_6,local_250,cVar2 == '\0',param_3,&local_268,&local_280);
    pvVar5 = local_280;
    pvVar6 = local_278;
    if (local_280 != (void *)0x0) {
      while (pvVar4 = pvVar6, pvVar4 != pvVar5) {
        pvVar6 = (void *)((long)pvVar4 + -0xf8);
        if ((*(byte *)((long)pvVar4 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar4 + -8));
        }
      }
      local_278 = pvVar5;
      free(local_280);
    }
    FUN_00f15f5c(&local_268);
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (((ulong)local_200 & 1) != 0) {
      free(local_1f0);
    }
    if ((local_218 & 1) != 0) {
      free(local_208);
    }
    if ((local_238 & 1) != 0) {
      free(local_228);
    }
    if ((local_250[0] & 1) == 0) goto LAB_00fd0acc;
  }
  free(local_240);
LAB_00fd0acc:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fd0cb0  FUN_00fd0cb0  size=736

/* WARNING: Type propagation algorithm not settling */

void FUN_00fd0cb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,ulong param_7)

{
  long lVar1;
  char cVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *__ptr;
  void *pvVar5;
  void *pvVar6;
  void *local_298;
  void *local_290;
  undefined8 local_288;
  long local_280;
  long local_278;
  long local_270;
  void *local_268;
  void *local_260;
  undefined8 local_258;
  byte local_250 [16];
  void *local_240;
  byte local_238;
  void *local_228;
  ulong local_218;
  undefined8 uStack_210;
  void *local_208;
  undefined8 *local_200;
  undefined8 *local_1f8;
  void *local_1f0;
  void *pvStack_1e8;
  void *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  void *local_b8;
  void *local_b0;
  void *local_80;
  void *local_78;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_7 & 1) == 0) {
    local_218 = 0;
    uStack_210 = 0;
    local_208 = (void *)0x3000000000000;
    pvStack_1e8 = (void *)0x0;
    local_1f0 = (void *)0x0;
    uStack_1d8 = 0;
    local_1e0 = (void *)0x0;
    local_1d0 = 0;
    uStack_1c8 = 0x400;
    local_1c0 = 0;
    local_1b8 = 0;
    local_200 = (undefined8 *)FUN_0068b3fc(0x28);
    local_200[3] = 0;
    local_200[4] = 0;
    local_200[1] = 0x10000;
    local_200[2] = 0;
    *local_200 = 0;
                    /* try { // try from 00fd0dfc to 00fd0e2b has its CatchHandler @ 00fd1108 */
    local_1f8 = local_200;
    FUN_00fd2e7c(param_2,param_5,param_6,&local_218);
    FUN_00fd1174(param_3,&local_218);
    FUN_017693a0(param_1,&local_218,param_4);
    __ptr = local_1f8;
    if (local_1f8 != (undefined8 *)0x0) {
      pvVar5 = (void *)*local_1f8;
      while (pvVar5 != (void *)0x0) {
        if ((void *)__ptr[2] == pvVar5) {
          *(undefined8 *)((long)pvVar5 + 8) = 0;
          pvVar5 = (void *)__ptr[4];
          goto joined_r0x00fd0f84;
        }
        pvVar6 = *(void **)((long)pvVar5 + 0x10);
        free(pvVar5);
        *__ptr = pvVar6;
        pvVar5 = pvVar6;
      }
      pvVar5 = (void *)__ptr[4];
joined_r0x00fd0f84:
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
      free(__ptr);
    }
    free(local_1e0);
    local_240 = pvStack_1e8;
    if (pvStack_1e8 == (void *)0x0) goto LAB_00fd0ef0;
  }
  else {
    FUN_00fd2c64(local_250,param_6);
    cVar2 = *param_4;
    local_268 = (void *)0x0;
    local_260 = (void *)0x0;
    local_258 = 0;
                    /* try { // try from 00fd0d08 to 00fd0d13 has its CatchHandler @ 00fd10ac */
    FUN_00ef4acc(&local_218,param_3);
    local_280 = 0;
    local_278 = 0;
    local_270 = 0;
                    /* try { // try from 00fd0d1c to 00fd0d23 has its CatchHandler @ 00fd1054 */
    local_280 = FUN_0068b3fc(0x1c0);
    lVar1 = local_280 + 0x1c0;
                    /* try { // try from 00fd0d34 to 00fd0d3b has its CatchHandler @ 00fd1038 */
    local_278 = local_280;
    local_270 = lVar1;
    FUN_00ef4acc(local_280,&local_218);
    local_298 = (void *)0x0;
    local_290 = (void *)0x0;
    local_288 = 0;
                    /* try { // try from 00fd0d50 to 00fd0d6f has its CatchHandler @ 00fd0f90 */
    local_278 = lVar1;
    FUN_00fc9adc(param_1,param_2,param_5,local_250,cVar2 == '\0',&local_268,&local_280,&local_298);
    pvVar5 = local_298;
    pvVar6 = local_290;
    if (local_298 != (void *)0x0) {
      while (pvVar4 = pvVar6, pvVar4 != pvVar5) {
        pvVar6 = (void *)((long)pvVar4 + -0xf8);
        if ((*(byte *)((long)pvVar4 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar4 + -8));
        }
      }
      local_290 = pvVar5;
      free(local_298);
    }
    FUN_00f15f5c(&local_280);
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (((ulong)local_200 & 1) != 0) {
      free(local_1f0);
    }
    pvVar5 = local_268;
    if ((local_218 & 1) != 0) {
      free(local_208);
      pvVar5 = local_268;
    }
    local_268 = pvVar5;
    pvVar6 = local_260;
    if (pvVar5 != (void *)0x0) {
      while (pvVar6 != pvVar5) {
        FUN_006c4fb8((void *)((long)pvVar6 + -0x170));
        pvVar6 = (void *)((long)pvVar6 + -0x170);
      }
      local_260 = pvVar5;
      free(local_268);
    }
    if ((local_238 & 1) != 0) {
      free(local_228);
    }
    if ((local_250[0] & 1) == 0) goto LAB_00fd0ef0;
  }
  free(local_240);
LAB_00fd0ef0:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fd1174  FUN_00fd1174  size=296

void FUN_00fd1174(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar7 = *(undefined8 *)(param_2 + 6);
  uStack_48 = 0;
  local_50 = 0;
  local_40 = 0x3000000000000;
  FUN_00fd129c(&local_50,param_1,uVar7);
  uVar4 = *param_2;
  uVar2 = param_2[1];
  if (uVar2 <= uVar4) {
    uVar1 = 0x10;
    if (uVar2 != 0) {
      uVar1 = uVar2 + (uVar2 + 1 >> 1);
    }
    if (uVar2 < uVar1) {
      uVar7 = FUN_00fcfd5c(uVar7,*(undefined8 *)(param_2 + 2),(ulong)uVar2 * 0x30,
                           (ulong)uVar1 * 0x30);
      uVar4 = *param_2;
      *(undefined8 *)(param_2 + 2) = uVar7;
      param_2[1] = uVar1;
    }
  }
  lVar6 = *(long *)(param_2 + 2);
  puVar5 = (undefined8 *)(lVar6 + (ulong)uVar4 * 0x30);
  *puVar5 = DAT_004188f0;
  puVar5[1] = "ImuCalibration";
  *(undefined2 *)((long)puVar5 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar5 + 0x14) = 0;
  *(undefined4 *)(puVar5 + 2) = 0;
  lVar6 = lVar6 + (ulong)*param_2 * 0x30;
  *(undefined8 *)(lVar6 + 0x28) = local_40;
  *(undefined8 *)(lVar6 + 0x20) = uStack_48;
  *(undefined8 *)(lVar6 + 0x18) = local_50;
  *param_2 = *param_2 + 1;
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fd129c  FUN_00fd129c  size=4368

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fd129c(uint *param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_f8;
  undefined8 uStack_f0;
  void *local_e8;
  undefined8 local_e0;
  long lStack_d8;
  ulong local_d0;
  undefined8 local_c8;
  long lStack_c0;
  ulong local_b8;
  undefined4 local_b0;
  undefined2 uStack_ac;
  undefined2 uStack_aa;
  undefined6 uStack_a8;
  undefined8 local_a0;
  long lStack_98;
  char *local_90;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  FUN_00fcf9bc(param_1,"Id",param_2 + 0x18,param_3);
  FUN_00fcf9bc(param_1,"SensorType",param_2,param_3);
  uVar15 = *(undefined8 *)(param_2 + 0x30);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_ac = 0;
  uStack_aa = 0;
  puVar6 = (undefined8 *)FUN_00fcfd5c(param_3,0,0,0x180);
  *puVar6 = uVar15;
  *(undefined2 *)((long)puVar6 + 0x16) = 0x216;
  *(ulong *)((long)puVar6 + 0xe) = CONCAT62(uStack_a8,uStack_aa);
  puVar6[1] = CONCAT26(uStack_aa,CONCAT24(uStack_ac,local_b0));
  uVar15 = *(undefined8 *)(param_2 + 0x38);
  puVar6[4] = 0;
  *(undefined8 *)((long)puVar6 + 0x26) = 0;
  *(undefined2 *)((long)puVar6 + 0x2e) = 0x216;
  puVar6[3] = uVar15;
  uVar15 = *(undefined8 *)(param_2 + 0x40);
  puVar6[7] = 0;
  *(undefined8 *)((long)puVar6 + 0x3e) = 0;
  *(undefined2 *)((long)puVar6 + 0x46) = 0x216;
  puVar6[6] = uVar15;
  uVar15 = *(undefined8 *)(param_2 + 0x78);
  puVar6[10] = 0;
  *(undefined8 *)((long)puVar6 + 0x56) = 0;
  *(undefined2 *)((long)puVar6 + 0x5e) = 0x216;
  puVar6[9] = uVar15;
  uVar15 = *(undefined8 *)(param_2 + 0x48);
  puVar6[0xd] = 0;
  *(undefined8 *)((long)puVar6 + 0x6e) = 0;
  *(undefined2 *)((long)puVar6 + 0x76) = 0x216;
  puVar6[0xc] = uVar15;
  uVar15 = *(undefined8 *)(param_2 + 0x50);
  puVar6[0x10] = 0;
  *(undefined8 *)((long)puVar6 + 0x86) = 0;
  *(undefined2 *)((long)puVar6 + 0x8e) = 0x216;
  puVar6[0xf] = uVar15;
  uVar15 = *(undefined8 *)(param_2 + 0x58);
  puVar6[0x13] = 0;
  *(undefined8 *)((long)puVar6 + 0x9e) = 0;
  *(undefined2 *)((long)puVar6 + 0xa6) = 0x216;
  puVar6[0x12] = uVar15;
  uVar15 = *(undefined8 *)(param_2 + 0x80);
  puVar6[0x16] = 0;
  *(undefined8 *)((long)puVar6 + 0xb6) = 0;
  *(undefined2 *)((long)puVar6 + 0xbe) = 0x216;
  puVar6[0x15] = uVar15;
  uVar15 = *(undefined8 *)(param_2 + 0x60);
  puVar6[0x19] = 0;
  *(undefined8 *)((long)puVar6 + 0xce) = 0;
  *(undefined2 *)((long)puVar6 + 0xd6) = 0x216;
  puVar6[0x18] = uVar15;
  uVar15 = *(undefined8 *)(param_2 + 0x68);
  puVar6[0x1c] = 0;
  *(undefined8 *)((long)puVar6 + 0xe6) = 0;
  *(undefined2 *)((long)puVar6 + 0xee) = 0x216;
  puVar6[0x1b] = uVar15;
  uVar15 = *(undefined8 *)(param_2 + 0x70);
  puVar6[0x1f] = 0;
  *(undefined8 *)((long)puVar6 + 0xfe) = 0;
  *(undefined2 *)((long)puVar6 + 0x106) = 0x216;
  puVar6[0x1e] = uVar15;
  uVar15 = *(undefined8 *)(param_2 + 0x88);
  puVar6[0x22] = 0;
  puVar6[0x21] = uVar15;
  *(undefined8 *)((long)puVar6 + 0x116) = 0;
  *(undefined2 *)((long)puVar6 + 0x11e) = 0x216;
  puVar6[0x24] = 0;
  puVar6[0x25] = 0;
  *(undefined8 *)((long)puVar6 + 0x12e) = 0;
  *(undefined2 *)((long)puVar6 + 0x136) = 0x216;
  puVar6[0x27] = 0;
  puVar6[0x28] = 0;
  *(undefined8 *)((long)puVar6 + 0x146) = 0;
  *(undefined2 *)((long)puVar6 + 0x14e) = 0x216;
  puVar6[0x2a] = 0;
  puVar6[0x2b] = 0;
  *(undefined8 *)((long)puVar6 + 0x15e) = 0;
  *(undefined2 *)((long)puVar6 + 0x166) = 0x216;
  puVar6[0x2d] = 0x3ff0000000000000;
  puVar6[0x2e] = 0;
  *(undefined8 *)((long)puVar6 + 0x176) = 0;
  *(undefined2 *)((long)puVar6 + 0x17e) = 0x216;
  uVar9 = *param_1;
  uVar2 = param_1[1];
  if (uVar2 <= uVar9) {
    uVar1 = 0x10;
    if (uVar2 != 0) {
      uVar1 = uVar2 + (uVar2 + 1 >> 1);
    }
    if (uVar2 < uVar1) {
      uVar15 = FUN_00fcfd5c(param_3,*(undefined8 *)(param_1 + 2),(ulong)uVar2 * 0x30,
                            (ulong)uVar1 * 0x30);
      uVar9 = *param_1;
      *(undefined8 *)(param_1 + 2) = uVar15;
      param_1[1] = uVar1;
    }
  }
  uVar15 = DAT_00419008;
  lVar13 = *(long *)(param_1 + 2);
  puVar10 = (undefined8 *)(lVar13 + (ulong)uVar9 * 0x30);
  *puVar10 = DAT_00419008;
  puVar10[1] = "DeviceFromImu";
  *(undefined2 *)((long)puVar10 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar10 + 0x14) = 0;
  *(undefined4 *)(puVar10 + 2) = 0;
  lVar13 = lVar13 + (ulong)*param_1 * 0x30;
  *(undefined8 *)(lVar13 + 0x18) = 0x1000000010;
  *(undefined8 **)(lVar13 + 0x20) = puVar6;
  *(undefined2 *)(lVar13 + 0x2e) = 4;
  *(undefined2 *)(lVar13 + 0x2c) = 0;
  *(undefined4 *)(lVar13 + 0x28) = 0;
  *param_1 = *param_1 + 1;
  lStack_c0 = 0;
  local_c8 = 0;
  local_b8 = 0x3000000000000;
  local_a0 = 0x7261656e694c0c;
                    /* try { // try from 00fd1570 to 00fd1587 has its CatchHandler @ 00fd241c */
  FUN_00fcf9bc(&local_c8,"Model",&local_a0,param_3);
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  uVar16 = *(undefined8 *)(param_2 + 0x90);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_ac = 0;
  uStack_aa = 0;
                    /* try { // try from 00fd15ac to 00fd15bf has its CatchHandler @ 00fd2410 */
  puVar6 = (undefined8 *)FUN_00fcfd5c(param_3,0,0,0x180);
  *puVar6 = uVar16;
  *(undefined2 *)((long)puVar6 + 0x16) = 0x216;
  *(ulong *)((long)puVar6 + 0xe) = CONCAT62(uStack_a8,uStack_aa);
  puVar6[1] = CONCAT26(uStack_aa,CONCAT24(uStack_ac,local_b0));
  puVar6[3] = *(undefined8 *)(param_2 + 0x98);
  *(undefined2 *)((long)puVar6 + 0x2e) = 0x216;
  *(undefined8 *)((long)puVar6 + 0x26) = 0;
  puVar6[4] = 0;
  puVar6[6] = *(undefined8 *)(param_2 + 0xa0);
  *(undefined2 *)((long)puVar6 + 0x46) = 0x216;
  *(undefined8 *)((long)puVar6 + 0x3e) = 0;
  puVar6[7] = 0;
  puVar6[9] = *(undefined8 *)(param_2 + 0xa8);
  *(undefined2 *)((long)puVar6 + 0x5e) = 0x216;
  *(undefined8 *)((long)puVar6 + 0x56) = 0;
  puVar6[10] = 0;
  puVar6[0xc] = *(undefined8 *)(param_2 + 0xb0);
  *(undefined2 *)((long)puVar6 + 0x76) = 0x216;
  *(undefined8 *)((long)puVar6 + 0x6e) = 0;
  puVar6[0xd] = 0;
  puVar6[0xf] = *(undefined8 *)(param_2 + 0xb8);
  *(undefined2 *)((long)puVar6 + 0x8e) = 0x216;
  *(undefined8 *)((long)puVar6 + 0x86) = 0;
  puVar6[0x10] = 0;
  puVar6[0x12] = *(undefined8 *)(param_2 + 0xc0);
  *(undefined2 *)((long)puVar6 + 0xa6) = 0x216;
  *(undefined8 *)((long)puVar6 + 0x9e) = 0;
  puVar6[0x13] = 0;
  puVar6[0x15] = *(undefined8 *)(param_2 + 200);
  *(undefined2 *)((long)puVar6 + 0xbe) = 0x216;
  *(undefined8 *)((long)puVar6 + 0xb6) = 0;
  puVar6[0x16] = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_ac = 0;
  uStack_aa = 0;
  puVar6[0x18] = *(undefined8 *)(param_2 + 0xd0);
  *(undefined2 *)((long)puVar6 + 0xd6) = 0x216;
  *(undefined8 *)((long)puVar6 + 0xce) = 0;
  puVar6[0x19] = 0;
  uVar9 = (uint)local_c8;
  if (local_c8._4_4_ <= (uint)local_c8) {
    uVar2 = 0x10;
    if (local_c8._4_4_ != 0) {
      uVar2 = local_c8._4_4_ + (local_c8._4_4_ + 1 >> 1);
    }
    if (local_c8._4_4_ < uVar2) {
                    /* try { // try from 00fd1744 to 00fd174b has its CatchHandler @ 00fd23c0 */
      lStack_c0 = FUN_00fcfd5c(param_3,lStack_c0,(ulong)local_c8._4_4_ * 0x30,(ulong)uVar2 * 0x30);
      local_c8 = CONCAT44(uVar2,(uint)local_c8);
      uVar9 = (uint)local_c8;
    }
  }
  uVar5 = DAT_00418cd0;
  puVar10 = (undefined8 *)(lStack_c0 + (ulong)uVar9 * 0x30);
  *puVar10 = DAT_00418cd0;
  puVar10[1] = "RectificationMatrix";
  *(undefined2 *)((long)puVar10 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar10 + 0x14) = 0;
  *(undefined4 *)(puVar10 + 2) = 0;
  uVar16 = DAT_004187f8;
  lVar13 = lStack_c0 + (local_c8 & 0xffffffff) * 0x30;
  *(undefined8 *)(lVar13 + 0x18) = DAT_004187f8;
  *(undefined8 **)(lVar13 + 0x20) = puVar6;
  *(undefined2 *)(lVar13 + 0x2e) = 4;
  *(undefined2 *)(lVar13 + 0x2c) = 0;
  *(undefined4 *)(lVar13 + 0x28) = 0;
  lStack_d8 = 0;
  local_e0 = 0;
  local_d0 = 0x3000000000000;
  local_c8 = CONCAT44(local_c8._4_4_,(uint)local_c8 + 1);
  iVar3 = *(int *)(param_2 + 0x120);
  if (iVar3 == 0) {
    local_a0 = (ulong)local_a0._4_4_ << 0x20;
                    /* try { // try from 00fd1bc8 to 00fd1bdb has its CatchHandler @ 00fd23cc */
    FUN_00fd2438(param_2,&local_a0,&local_e0,param_3);
  }
  else if (iVar3 == 1) {
                    /* try { // try from 00fd1814 to 00fd181b has its CatchHandler @ 00fd23d0 */
    local_90 = (char *)FUN_0068b3fc(0x20);
    uVar8 = s_PinholeSymmetricLinearTemperatur_003a4780._16_8_;
    uVar18 = CONCAT35(s_PinholeSymmetricLinearTemperatur_003a4780._32_3_,
                      s_PinholeSymmetricLinearTemperatur_003a4780._27_5_);
    uVar17 = CONCAT53(s_PinholeSymmetricLinearTemperatur_003a4780._27_5_,
                      s_PinholeSymmetricLinearTemperatur_003a4780._24_3_);
    lStack_98 = _UNK_0040f368;
    local_a0 = _DAT_0040f360;
    *(undefined8 *)(local_90 + 0x13) = s_PinholeSymmetricLinearTemperatur_003a4780._35_8_;
    *(undefined8 *)(local_90 + 0xb) = uVar18;
    *(undefined8 *)(local_90 + 8) = uVar17;
    *(undefined8 *)local_90 = uVar8;
    local_90[0x1b] = '\0';
                    /* try { // try from 00fd1848 to 00fd185f has its CatchHandler @ 00fd23c4 */
    FUN_00fcf9bc(&local_e0,"Model",&local_a0,param_3);
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    local_a0 = local_a0 & 0xffff000000000000;
    uVar17 = *(undefined8 *)(param_2 + 0x128);
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_aa = 0;
    puVar14 = (ulong *)*param_3;
    if ((puVar14 == (ulong *)0x0) ||
       (uVar12 = puVar14[1], puVar7 = puVar14, *puVar14 < uVar12 + 0x180)) {
      uVar11 = param_3[1];
      if (uVar11 < 0x181) {
        uVar11 = 0x180;
      }
      if (param_3[3] == 0) {
                    /* try { // try from 00fd18b4 to 00fd18bb has its CatchHandler @ 00fd23b8 */
        uVar18 = FUN_0068b3fc(1);
        param_3[3] = uVar18;
        param_3[4] = uVar18;
      }
      puVar7 = (ulong *)malloc(uVar11 + 0x18);
      uVar12 = 0;
      puVar7[2] = (ulong)puVar14;
      *puVar7 = uVar11;
      puVar7[1] = 0;
      *param_3 = puVar7;
    }
    puVar7[1] = uVar12 + 0x180;
    puVar6 = (undefined8 *)((long)puVar7 + uVar12 + 0x18);
    *puVar6 = uVar17;
    *(undefined2 *)((long)puVar7 + uVar12 + 0x2e) = 0x216;
    *(ulong *)((long)puVar7 + uVar12 + 0x26) = CONCAT62(uStack_a8,uStack_aa);
    *(ulong *)((long)puVar7 + uVar12 + 0x20) = CONCAT26(uStack_aa,CONCAT24(uStack_ac,local_b0));
    *(undefined8 *)((long)puVar7 + uVar12 + 0x30) = *(undefined8 *)(param_2 + 0x130);
    *(undefined2 *)((long)puVar7 + uVar12 + 0x46) = 0x216;
    *(undefined8 *)((long)puVar7 + uVar12 + 0x3e) = 0;
    *(undefined8 *)((long)puVar7 + uVar12 + 0x38) = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_aa = 0;
    *(undefined8 *)((long)puVar7 + uVar12 + 0x48) = *(undefined8 *)(param_2 + 0x138);
    *(undefined2 *)((long)puVar7 + uVar12 + 0x5e) = 0x216;
    *(undefined8 *)((long)puVar7 + uVar12 + 0x56) = 0;
    *(undefined8 *)((long)puVar7 + uVar12 + 0x50) = 0;
    uVar9 = (uint)local_e0;
    if (local_e0._4_4_ <= (uint)local_e0) {
      uVar2 = 0x10;
      if (local_e0._4_4_ != 0) {
        uVar2 = local_e0._4_4_ + (local_e0._4_4_ + 1 >> 1);
      }
      if (local_e0._4_4_ < uVar2) {
                    /* try { // try from 00fd1990 to 00fd1997 has its CatchHandler @ 00fd23b0 */
        lStack_d8 = FUN_00fcfd5c(param_3,lStack_d8,(ulong)local_e0._4_4_ * 0x30,(ulong)uVar2 * 0x30)
        ;
        local_e0 = CONCAT44(uVar2,(uint)local_e0);
        uVar9 = (uint)local_e0;
      }
    }
    puVar10 = (undefined8 *)(lStack_d8 + (ulong)uVar9 * 0x30);
    *puVar10 = DAT_00418d28;
    puVar10[1] = "OffsetAtZeroDegC";
    *(undefined2 *)((long)puVar10 + 0x16) = 0x405;
    *(undefined2 *)((long)puVar10 + 0x14) = 0;
    *(undefined4 *)(puVar10 + 2) = 0;
    uVar17 = DAT_00418218;
    lVar13 = lStack_d8 + (local_e0 & 0xffffffff) * 0x30;
    *(undefined8 *)(lVar13 + 0x18) = DAT_00418218;
    *(undefined8 **)(lVar13 + 0x20) = puVar6;
    *(undefined2 *)(lVar13 + 0x2e) = 4;
    *(undefined2 *)(lVar13 + 0x2c) = local_a0._4_2_;
    *(uint *)(lVar13 + 0x28) = (uint)local_a0;
    local_f8 = (ulong)local_f8._6_2_ << 0x30;
    uVar9 = (uint)local_e0 + 1;
    uVar18 = *(undefined8 *)(param_2 + 0x148);
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_aa = 0;
    puVar14 = (ulong *)*param_3;
    local_e0._0_4_ = uVar9;
    if ((puVar14 == (ulong *)0x0) ||
       (uVar12 = puVar14[1], puVar7 = puVar14, *puVar14 < uVar12 + 0x180)) {
      uVar11 = param_3[1];
      if (uVar11 < 0x181) {
        uVar11 = 0x180;
      }
      if (param_3[3] == 0) {
                    /* try { // try from 00fd1a60 to 00fd1a67 has its CatchHandler @ 00fd23b4 */
        uVar8 = FUN_0068b3fc(1);
        param_3[3] = uVar8;
        param_3[4] = uVar8;
      }
      puVar7 = (ulong *)malloc(uVar11 + 0x18);
      uVar12 = 0;
      puVar7[2] = (ulong)puVar14;
      *puVar7 = uVar11;
      puVar7[1] = 0;
      *param_3 = puVar7;
    }
    puVar7[1] = uVar12 + 0x180;
    puVar6 = (undefined8 *)((long)puVar7 + uVar12 + 0x18);
    *puVar6 = uVar18;
    *(undefined2 *)((long)puVar7 + uVar12 + 0x2e) = 0x216;
    *(ulong *)((long)puVar7 + uVar12 + 0x26) = CONCAT62(uStack_a8,uStack_aa);
    *(ulong *)((long)puVar7 + uVar12 + 0x20) = CONCAT26(uStack_aa,CONCAT24(uStack_ac,local_b0));
    *(undefined8 *)((long)puVar7 + uVar12 + 0x30) = *(undefined8 *)(param_2 + 0x150);
    *(undefined2 *)((long)puVar7 + uVar12 + 0x46) = 0x216;
    *(undefined8 *)((long)puVar7 + uVar12 + 0x3e) = 0;
    *(undefined8 *)((long)puVar7 + uVar12 + 0x38) = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_aa = 0;
    *(undefined8 *)((long)puVar7 + uVar12 + 0x48) = *(undefined8 *)(param_2 + 0x158);
    *(undefined2 *)((long)puVar7 + uVar12 + 0x5e) = 0x216;
    *(undefined8 *)((long)puVar7 + uVar12 + 0x56) = 0;
    *(undefined8 *)((long)puVar7 + uVar12 + 0x50) = 0;
    if (local_e0._4_4_ <= (uint)local_e0) {
      uVar9 = 0x10;
      if (local_e0._4_4_ != 0) {
        uVar9 = local_e0._4_4_ + (local_e0._4_4_ + 1 >> 1);
      }
      if (local_e0._4_4_ < uVar9) {
                    /* try { // try from 00fd1b3c to 00fd1b43 has its CatchHandler @ 00fd23ac */
        lStack_d8 = FUN_00fcfd5c(param_3,lStack_d8,(ulong)local_e0._4_4_ * 0x30,(ulong)uVar9 * 0x30)
        ;
        local_e0._4_4_ = uVar9;
      }
    }
    puVar10 = (undefined8 *)(lStack_d8 + (ulong)(uint)local_e0 * 0x30);
    *puVar10 = DAT_00418388;
    puVar10[1] = "OffsetTemperatureCoefficient";
    *(undefined2 *)((long)puVar10 + 0x16) = 0x405;
    *(undefined2 *)((long)puVar10 + 0x14) = 0;
    *(undefined4 *)(puVar10 + 2) = 0;
    lVar13 = lStack_d8 + (ulong)(uint)local_e0 * 0x30;
    *(undefined8 *)(lVar13 + 0x18) = uVar17;
    *(undefined8 **)(lVar13 + 0x20) = puVar6;
    *(undefined2 *)(lVar13 + 0x2e) = 4;
    *(undefined2 *)(lVar13 + 0x2c) = local_f8._4_2_;
    *(undefined4 *)(lVar13 + 0x28) = (undefined4)local_f8;
    local_e0 = CONCAT44(local_e0._4_4_,(uint)local_e0 + 1);
  }
  else {
    if (iVar3 != 2) {
                    /* try { // try from 00fd238c to 00fd23a7 has its CatchHandler @ 00fd23d4 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error",
                   "Accel offset model must be one of the types in ImuOffsetModelType",0x41);
    }
    local_a0 = (ulong)local_a0._4_4_ << 0x20;
                    /* try { // try from 00fd17fc to 00fd180f has its CatchHandler @ 00fd23c8 */
    FUN_00fd26a4(param_2,&local_a0,&local_e0,param_3);
  }
  uVar9 = (uint)local_c8;
  if (local_c8._4_4_ <= (uint)local_c8) {
    uVar2 = 0x10;
    if (local_c8._4_4_ != 0) {
      uVar2 = local_c8._4_4_ + (local_c8._4_4_ + 1 >> 1);
    }
    if (local_c8._4_4_ < uVar2) {
                    /* try { // try from 00fd1c20 to 00fd1dab has its CatchHandler @ 00fd23ec */
      lStack_c0 = FUN_00fcfd5c(param_3,lStack_c0,(ulong)local_c8._4_4_ * 0x30,(ulong)uVar2 * 0x30);
      local_c8 = CONCAT44(uVar2,(uint)local_c8);
      uVar9 = (uint)local_c8;
    }
  }
  uVar17 = DAT_00417ea8;
  puVar6 = (undefined8 *)(lStack_c0 + (ulong)uVar9 * 0x30);
  *puVar6 = DAT_00417ea8;
  puVar6[1] = "Offset";
  *(undefined2 *)((long)puVar6 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar6 + 0x14) = 0;
  *(undefined4 *)(puVar6 + 2) = 0;
  lVar13 = lStack_c0 + (local_c8 & 0xffffffff) * 0x30;
  *(ulong *)(lVar13 + 0x28) = local_d0;
  *(long *)(lVar13 + 0x20) = lStack_d8;
  *(ulong *)(lVar13 + 0x18) = local_e0;
  local_d0 = local_d0 & 0xffffffffffff;
  uVar9 = (uint)local_c8 + 1;
  local_c8 = CONCAT44(local_c8._4_4_,uVar9);
  uVar18 = *(undefined8 *)(param_2 + 0x1b8);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_ac = 0;
  uStack_aa = 0;
  if (local_c8._4_4_ <= uVar9) {
    uVar2 = 0x10;
    if (local_c8._4_4_ != 0) {
      uVar2 = local_c8._4_4_ + (local_c8._4_4_ + 1 >> 1);
    }
    if (local_c8._4_4_ < uVar2) {
      lStack_c0 = FUN_00fcfd5c(param_3,lStack_c0,(ulong)local_c8._4_4_ * 0x30,(ulong)uVar2 * 0x30);
      local_c8 = CONCAT44(uVar2,(uint)local_c8);
      uVar9 = (uint)local_c8;
    }
  }
  puVar6 = (undefined8 *)(lStack_c0 + (ulong)uVar9 * 0x30);
  *puVar6 = DAT_004182b8;
  puVar6[1] = "DtAccelRef";
  *(undefined2 *)((long)puVar6 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar6 + 0x14) = 0;
  *(undefined4 *)(puVar6 + 2) = 0;
  lVar13 = lStack_c0 + (local_c8 & 0xffffffff) * 0x30;
  *(undefined8 *)(lVar13 + 0x18) = uVar18;
  *(undefined2 *)(lVar13 + 0x2e) = 0x216;
  *(ulong *)(lVar13 + 0x26) = CONCAT62(uStack_a8,uStack_aa);
  *(ulong *)(lVar13 + 0x20) = CONCAT26(uStack_aa,CONCAT24(uStack_ac,local_b0));
  local_c8 = CONCAT44(local_c8._4_4_,(uint)local_c8 + 1);
  uVar9 = *param_1;
  uVar2 = param_1[1];
  if (uVar2 <= uVar9) {
    uVar1 = 0x10;
    if (uVar2 != 0) {
      uVar1 = uVar2 + (uVar2 + 1 >> 1);
    }
    if (uVar2 < uVar1) {
      uVar18 = FUN_00fcfd5c(param_3,*(undefined8 *)(param_1 + 2),(ulong)uVar2 * 0x30,
                            (ulong)uVar1 * 0x30);
      uVar9 = *param_1;
      *(undefined8 *)(param_1 + 2) = uVar18;
      param_1[1] = uVar1;
    }
  }
  lVar13 = *(long *)(param_1 + 2);
  puVar6 = (undefined8 *)(lVar13 + (ulong)uVar9 * 0x30);
  *puVar6 = uVar15;
  puVar6[1] = "Accelerometer";
  *(undefined2 *)((long)puVar6 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar6 + 0x14) = 0;
  *(undefined4 *)(puVar6 + 2) = 0;
  lVar13 = lVar13 + (ulong)*param_1 * 0x30;
  *(ulong *)(lVar13 + 0x28) = local_b8;
  *(long *)(lVar13 + 0x20) = lStack_c0;
  *(ulong *)(lVar13 + 0x18) = local_c8;
  local_b8 = local_b8 & 0xffffffffffff;
  *param_1 = *param_1 + 1;
  lStack_98 = 0;
  local_a0 = 0;
  local_90 = (char *)0x3000000000000;
  local_f8 = 0x7261656e694c0c;
                    /* try { // try from 00fd1e44 to 00fd1e5b has its CatchHandler @ 00fd23f4 */
  FUN_00fcf9bc(&local_a0,"Model",&local_f8,param_3);
  if ((local_f8 & 1) != 0) {
    free(local_e8);
  }
  uVar15 = *(undefined8 *)(param_2 + 0xd8);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_ac = 0;
  uStack_aa = 0;
                    /* try { // try from 00fd1e80 to 00fd1e93 has its CatchHandler @ 00fd23f0 */
  puVar6 = (undefined8 *)FUN_00fcfd5c(param_3,0,0,0x180);
  *puVar6 = uVar15;
  *(undefined2 *)((long)puVar6 + 0x16) = 0x216;
  *(ulong *)((long)puVar6 + 0xe) = CONCAT62(uStack_a8,uStack_aa);
  puVar6[1] = CONCAT26(uStack_aa,CONCAT24(uStack_ac,local_b0));
  puVar6[3] = *(undefined8 *)(param_2 + 0xe0);
  *(undefined2 *)((long)puVar6 + 0x2e) = 0x216;
  *(undefined8 *)((long)puVar6 + 0x26) = 0;
  puVar6[4] = 0;
  puVar6[6] = *(undefined8 *)(param_2 + 0xe8);
  *(undefined2 *)((long)puVar6 + 0x46) = 0x216;
  *(undefined8 *)((long)puVar6 + 0x3e) = 0;
  puVar6[7] = 0;
  puVar6[9] = *(undefined8 *)(param_2 + 0xf0);
  *(undefined2 *)((long)puVar6 + 0x5e) = 0x216;
  *(undefined8 *)((long)puVar6 + 0x56) = 0;
  puVar6[10] = 0;
  puVar6[0xc] = *(undefined8 *)(param_2 + 0xf8);
  *(undefined2 *)((long)puVar6 + 0x76) = 0x216;
  *(undefined8 *)((long)puVar6 + 0x6e) = 0;
  puVar6[0xd] = 0;
  puVar6[0xf] = *(undefined8 *)(param_2 + 0x100);
  *(undefined2 *)((long)puVar6 + 0x8e) = 0x216;
  *(undefined8 *)((long)puVar6 + 0x86) = 0;
  puVar6[0x10] = 0;
  puVar6[0x12] = *(undefined8 *)(param_2 + 0x108);
  *(undefined2 *)((long)puVar6 + 0xa6) = 0x216;
  *(undefined8 *)((long)puVar6 + 0x9e) = 0;
  puVar6[0x13] = 0;
  puVar6[0x15] = *(undefined8 *)(param_2 + 0x110);
  *(undefined2 *)((long)puVar6 + 0xbe) = 0x216;
  *(undefined8 *)((long)puVar6 + 0xb6) = 0;
  puVar6[0x16] = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_ac = 0;
  uStack_aa = 0;
  puVar6[0x18] = *(undefined8 *)(param_2 + 0x118);
  *(undefined2 *)((long)puVar6 + 0xd6) = 0x216;
  *(undefined8 *)((long)puVar6 + 0xce) = 0;
  puVar6[0x19] = 0;
  uVar9 = (uint)local_a0;
  if (local_a0._4_4_ <= (uint)local_a0) {
    uVar2 = 0x10;
    if (local_a0._4_4_ != 0) {
      uVar2 = local_a0._4_4_ + (local_a0._4_4_ + 1 >> 1);
    }
    if (local_a0._4_4_ < uVar2) {
                    /* try { // try from 00fd2018 to 00fd201f has its CatchHandler @ 00fd23bc */
      lStack_98 = FUN_00fcfd5c(param_3,lStack_98,(ulong)local_a0._4_4_ * 0x30,(ulong)uVar2 * 0x30);
      local_a0 = CONCAT44(uVar2,(uint)local_a0);
      uVar9 = (uint)local_a0;
    }
  }
  puVar10 = (undefined8 *)(lStack_98 + (ulong)uVar9 * 0x30);
  *puVar10 = uVar5;
  puVar10[1] = "RectificationMatrix";
  *(undefined2 *)((long)puVar10 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar10 + 0x14) = 0;
  *(undefined4 *)(puVar10 + 2) = 0;
  lVar13 = lStack_98 + (local_a0 & 0xffffffff) * 0x30;
  *(undefined8 *)(lVar13 + 0x18) = uVar16;
  *(undefined8 **)(lVar13 + 0x20) = puVar6;
  *(undefined2 *)(lVar13 + 0x2e) = 4;
  *(undefined2 *)(lVar13 + 0x2c) = 0;
  *(undefined4 *)(lVar13 + 0x28) = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  local_e8 = (void *)0x3000000000000;
  local_a0 = CONCAT44(local_a0._4_4_,(uint)local_a0 + 1);
  iVar3 = *(int *)(param_2 + 0x178);
  if (iVar3 == 0) {
    local_b0 = 1;
                    /* try { // try from 00fd20d4 to 00fd20e7 has its CatchHandler @ 00fd23d8 */
    FUN_00fd2438(param_2,&local_b0,&local_f8,param_3);
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 == 1) {
                    /* try { // try from 00fd2354 to 00fd236f has its CatchHandler @ 00fd23e4 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Not implemented",0xf);
      }
                    /* try { // try from 00fd2370 to 00fd238b has its CatchHandler @ 00fd23e0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error",
                   "Gyro offset model must be one of the types defined in ImuOffsetModelType",0x48);
    }
    local_b0 = 1;
                    /* try { // try from 00fd20b4 to 00fd20c7 has its CatchHandler @ 00fd23dc */
    FUN_00fd26a4(param_2,&local_b0,&local_f8,param_3);
  }
  uVar9 = (uint)local_a0;
  if (local_a0._4_4_ <= (uint)local_a0) {
    uVar2 = 0x10;
    if (local_a0._4_4_ != 0) {
      uVar2 = local_a0._4_4_ + (local_a0._4_4_ + 1 >> 1);
    }
    if (local_a0._4_4_ < uVar2) {
                    /* try { // try from 00fd212c to 00fd22a7 has its CatchHandler @ 00fd23e8 */
      lStack_98 = FUN_00fcfd5c(param_3,lStack_98,(ulong)local_a0._4_4_ * 0x30,(ulong)uVar2 * 0x30);
      local_a0 = CONCAT44(uVar2,(uint)local_a0);
      uVar9 = (uint)local_a0;
    }
  }
  puVar6 = (undefined8 *)(lStack_98 + (ulong)uVar9 * 0x30);
  *puVar6 = uVar17;
  puVar6[1] = "Offset";
  *(undefined2 *)((long)puVar6 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar6 + 0x14) = 0;
  *(undefined4 *)(puVar6 + 2) = 0;
  lVar13 = lStack_98 + (local_a0 & 0xffffffff) * 0x30;
  *(void **)(lVar13 + 0x28) = local_e8;
  *(undefined8 *)(lVar13 + 0x20) = uStack_f0;
  *(ulong *)(lVar13 + 0x18) = local_f8;
  local_e8 = (void *)((ulong)local_e8 & 0xffffffffffff);
  uVar9 = (uint)local_a0 + 1;
  local_a0 = CONCAT44(local_a0._4_4_,uVar9);
  uVar15 = *(undefined8 *)(param_2 + 0x1b0);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_ac = 0;
  uStack_aa = 0;
  if (local_a0._4_4_ <= uVar9) {
    uVar2 = 0x10;
    if (local_a0._4_4_ != 0) {
      uVar2 = local_a0._4_4_ + (local_a0._4_4_ + 1 >> 1);
    }
    if (local_a0._4_4_ < uVar2) {
      lStack_98 = FUN_00fcfd5c(param_3,lStack_98,(ulong)local_a0._4_4_ * 0x30,(ulong)uVar2 * 0x30);
      local_a0 = CONCAT44(uVar2,(uint)local_a0);
      uVar9 = (uint)local_a0;
    }
  }
  uVar16 = DAT_00417f00;
  puVar6 = (undefined8 *)(lStack_98 + (ulong)uVar9 * 0x30);
  *puVar6 = DAT_00417f00;
  puVar6[1] = "DtGyroRef";
  *(undefined2 *)((long)puVar6 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar6 + 0x14) = 0;
  *(undefined4 *)(puVar6 + 2) = 0;
  lVar13 = lStack_98 + (local_a0 & 0xffffffff) * 0x30;
  *(undefined8 *)(lVar13 + 0x18) = uVar15;
  *(undefined2 *)(lVar13 + 0x2e) = 0x216;
  *(ulong *)(lVar13 + 0x26) = CONCAT62(uStack_a8,uStack_aa);
  *(ulong *)(lVar13 + 0x20) = CONCAT26(uStack_aa,CONCAT24(uStack_ac,local_b0));
  local_a0 = CONCAT44(local_a0._4_4_,(uint)local_a0 + 1);
  uVar9 = *param_1;
  uVar2 = param_1[1];
  if (uVar2 <= uVar9) {
    uVar1 = 0x10;
    if (uVar2 != 0) {
      uVar1 = uVar2 + (uVar2 + 1 >> 1);
    }
    if (uVar2 < uVar1) {
      uVar15 = FUN_00fcfd5c(param_3,*(undefined8 *)(param_1 + 2),(ulong)uVar2 * 0x30,
                            (ulong)uVar1 * 0x30);
      uVar9 = *param_1;
      *(undefined8 *)(param_1 + 2) = uVar15;
      param_1[1] = uVar1;
    }
  }
  lVar13 = *(long *)(param_1 + 2);
  puVar6 = (undefined8 *)(lVar13 + (ulong)uVar9 * 0x30);
  *puVar6 = uVar16;
  puVar6[1] = "Gyroscope";
  *(undefined2 *)((long)puVar6 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar6 + 0x14) = 0;
  *(undefined4 *)(puVar6 + 2) = 0;
  lVar13 = lVar13 + (ulong)*param_1 * 0x30;
  *(char **)(lVar13 + 0x28) = local_90;
  *(long *)(lVar13 + 0x20) = lStack_98;
  *(ulong *)(lVar13 + 0x18) = local_a0;
  *param_1 = *param_1 + 1;
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fd2438  FUN_00fd2438  size=568

void FUN_00fd2438(long param_1,int *param_2,uint *param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  uint local_60;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined4 uStack_56;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_60 = 0x6e6f4310;
  uStack_5c = 0x7473;
  uStack_5a = 0x6e61;
  uStack_58 = 0x74;
  uStack_57 = 0;
                    /* try { // try from 00fd2488 to 00fd249b has its CatchHandler @ 00fd2680 */
  FUN_00fcf9bc(param_3,"Model",&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (*param_2 == 1) {
    puVar6 = (undefined8 *)(param_1 + 0x180);
  }
  else {
    if (*param_2 != 0) {
                    /* try { // try from 00fd2650 to 00fd266b has its CatchHandler @ 00fd2674 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","ImuSensorType undefined for attachConstantModelToNode",0x35);
    }
    puVar6 = (undefined8 *)(param_1 + 0x128);
  }
  uVar8 = *puVar6;
  uStack_58 = 0;
  uStack_57 = 0;
  uStack_56 = 0;
  local_60 = 0;
  uStack_5c = 0;
  uStack_5a = 0;
                    /* try { // try from 00fd24dc to 00fd24ef has its CatchHandler @ 00fd2678 */
  puVar4 = (undefined8 *)FUN_00fcfd5c(param_4,0,0,0x180);
  *puVar4 = uVar8;
  *(undefined2 *)((long)puVar4 + 0x16) = 0x216;
  *(ulong *)((long)puVar4 + 0xe) =
       CONCAT44(uStack_56,CONCAT13(uStack_57,CONCAT12(uStack_58,uStack_5a)));
  puVar4[1] = CONCAT26(uStack_5a,CONCAT24(uStack_5c,local_60));
  puVar4[3] = puVar6[1];
  *(undefined2 *)((long)puVar4 + 0x2e) = 0x216;
  *(undefined8 *)((long)puVar4 + 0x26) = 0;
  puVar4[4] = 0;
  uStack_58 = 0;
  uStack_57 = 0;
  uStack_56 = 0;
  uStack_5a = 0;
  puVar4[6] = puVar6[2];
  *(undefined2 *)((long)puVar4 + 0x46) = 0x216;
  *(undefined8 *)((long)puVar4 + 0x3e) = 0;
  puVar4[7] = 0;
  uStack_5c = 0;
  local_60 = 0;
  uVar5 = *param_3;
  uVar2 = param_3[1];
  if (uVar2 <= uVar5) {
    uVar1 = 0x10;
    if (uVar2 != 0) {
      uVar1 = uVar2 + (uVar2 + 1 >> 1);
    }
    if (uVar2 < uVar1) {
                    /* try { // try from 00fd259c to 00fd25a3 has its CatchHandler @ 00fd2670 */
      uVar8 = FUN_00fcfd5c(param_4,*(undefined8 *)(param_3 + 2),(ulong)uVar2 * 0x30,
                           (ulong)uVar1 * 0x30);
      uVar5 = *param_3;
      *(undefined8 *)(param_3 + 2) = uVar8;
      param_3[1] = uVar1;
    }
  }
  lVar7 = *(long *)(param_3 + 2);
  puVar6 = (undefined8 *)(lVar7 + (ulong)uVar5 * 0x30);
  *puVar6 = DAT_004188f0;
  puVar6[1] = "ConstantOffset";
  *(undefined2 *)((long)puVar6 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar6 + 0x14) = uStack_5c;
  *(uint *)(puVar6 + 2) = local_60;
  lVar7 = lVar7 + (ulong)*param_3 * 0x30;
  *(undefined8 *)(lVar7 + 0x18) = DAT_00418218;
  *(undefined8 **)(lVar7 + 0x20) = puVar4;
  *(undefined2 *)(lVar7 + 0x2e) = 4;
  *(undefined2 *)(lVar7 + 0x2c) = 0;
  *(undefined4 *)(lVar7 + 0x28) = 0;
  *param_3 = *param_3 + 1;
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fd26a4  FUN_00fd26a4  size=1128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fd26a4(long param_1,int *param_2,uint *param_3,undefined8 param_4)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  void *local_a0;
  void *pvStack_98;
  char *local_90;
  undefined4 local_88;
  undefined2 uStack_84;
  undefined2 uStack_82;
  undefined6 uStack_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  local_90 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_TemperaturePiecewiseLinear_003862d7._0_8_;
  uVar18 = CONCAT26(s_TemperaturePiecewiseLinear_003862d7._16_2_,
                    s_TemperaturePiecewiseLinear_003862d7._10_6_);
  uVar9 = CONCAT62(s_TemperaturePiecewiseLinear_003862d7._10_6_,
                   s_TemperaturePiecewiseLinear_003862d7._8_2_);
  pvStack_98 = (void *)_UNK_004125f8;
  local_a0 = _DAT_004125f0;
  *(undefined8 *)(local_90 + 0x12) = s_TemperaturePiecewiseLinear_003862d7._18_8_;
  *(undefined8 *)(local_90 + 10) = uVar18;
  *(undefined8 *)(local_90 + 8) = uVar9;
  *(undefined8 *)local_90 = uVar5;
  local_90[0x1a] = '\0';
                    /* try { // try from 00fd2714 to 00fd272b has its CatchHandler @ 00fd2b20 */
  FUN_00fcf9bc(param_3,"Model",&local_a0,param_4);
  if (((ulong)local_a0 & 1) != 0) {
    free(local_90);
  }
  local_a0 = (void *)CONCAT35(local_a0._5_3_,0x77615206);
                    /* try { // try from 00fd2750 to 00fd2767 has its CatchHandler @ 00fd2b1c */
  FUN_00fcf9bc(param_3,"CoordinateSystem",&local_a0,param_4);
  if (((ulong)local_a0 & 1) != 0) {
    free(local_90);
  }
  local_90 = (char *)FUN_0068b3fc(0x30);
  uVar7 = s_temperature__offset_x__offset_y__0036f2c6._33_8_;
  uVar6 = s_temperature__offset_x__offset_y__0036f2c6._16_8_;
  uVar5 = s_temperature__offset_x__offset_y__0036f2c6._0_8_;
  uVar9 = CONCAT71(s_temperature__offset_x__offset_y__0036f2c6._25_7_,
                   s_temperature__offset_x__offset_y__0036f2c6[0x18]);
  uVar18 = CONCAT17(s_temperature__offset_x__offset_y__0036f2c6[0x20],
                    s_temperature__offset_x__offset_y__0036f2c6._25_7_);
  pvStack_98 = (void *)_UNK_00414dc8;
  local_a0 = _DAT_00414dc0;
  *(undefined8 *)(local_90 + 8) = s_temperature__offset_x__offset_y__0036f2c6._8_8_;
  *(undefined8 *)local_90 = uVar5;
  *(undefined8 *)(local_90 + 0x18) = uVar9;
  *(undefined8 *)(local_90 + 0x10) = uVar6;
  *(undefined8 *)(local_90 + 0x21) = uVar7;
  *(undefined8 *)(local_90 + 0x19) = uVar18;
  local_90[0x29] = '\0';
                    /* try { // try from 00fd27ac to 00fd27c3 has its CatchHandler @ 00fd2b18 */
  FUN_00fcf9bc(param_3,"DataDescription",&local_a0,param_4);
  if (((ulong)local_a0 & 1) != 0) {
    free(local_90);
  }
  local_a0 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  local_90 = (char *)0x0;
  if (*param_2 == 1) {
    if (&local_a0 != (void **)(param_1 + 0x198)) {
      FUN_00739490(&local_a0,*(undefined8 *)(param_1 + 0x198),*(undefined8 *)(param_1 + 0x1a0));
    }
  }
  else {
    if (*param_2 != 0) {
                    /* try { // try from 00fd2aec to 00fd2b07 has its CatchHandler @ 00fd2b10 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","ImuSensorType undefined for attachConstantModelToNode",0x35);
    }
    if (&local_a0 != (void **)(param_1 + 0x160)) {
                    /* try { // try from 00fd2808 to 00fd282f has its CatchHandler @ 00fd2b14 */
      FUN_00739490(&local_a0,*(undefined8 *)(param_1 + 0x160),*(undefined8 *)(param_1 + 0x168));
    }
  }
  uVar9 = DAT_004190e0;
  uVar16 = (long)pvStack_98 - (long)local_a0;
  if (uVar16 == 0) {
    lVar14 = 0;
    uVar13 = 0;
    iVar15 = 0;
  }
  else {
    uVar12 = uVar16;
    if ((long)uVar16 < 0) {
      uVar12 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar12) {
      uVar12 = 1;
    }
    uVar2 = (long)local_a0 - (long)pvStack_98;
    if ((long)local_a0 - (long)pvStack_98 <= (long)uVar16) {
      uVar2 = uVar16;
    }
    uVar12 = uVar12 * (uVar2 >> 5);
    if (uVar12 < 2) {
      uVar12 = 1;
    }
    lVar17 = 0;
    uVar16 = 0;
    uVar13 = 0;
    lVar14 = 0;
    while( true ) {
      uVar18 = *(undefined8 *)((long)local_a0 + lVar17);
      uStack_80 = 0;
      local_88 = 0;
      uStack_84 = 0;
      uStack_82 = 0;
                    /* try { // try from 00fd28a8 to 00fd2983 has its CatchHandler @ 00fd2b34 */
      puVar8 = (undefined8 *)FUN_00fcfd5c(param_4,0,0,0x180);
      *puVar8 = uVar18;
      *(undefined2 *)((long)puVar8 + 0x16) = 0x216;
      *(ulong *)((long)puVar8 + 0xe) = CONCAT62(uStack_80,uStack_82);
      puVar8[1] = CONCAT26(uStack_82,CONCAT24(uStack_84,local_88));
      puVar8[3] = *(undefined8 *)((long)local_a0 + lVar17 + 8);
      *(undefined2 *)((long)puVar8 + 0x2e) = 0x216;
      *(undefined8 *)((long)puVar8 + 0x26) = 0;
      puVar8[4] = 0;
      puVar8[6] = *(undefined8 *)((long)local_a0 + lVar17 + 0x10);
      *(undefined2 *)((long)puVar8 + 0x46) = 0x216;
      *(undefined8 *)((long)puVar8 + 0x3e) = 0;
      puVar8[7] = 0;
      uStack_80 = 0;
      local_88 = 0;
      uStack_84 = 0;
      uStack_82 = 0;
      puVar8[9] = *(undefined8 *)((long)local_a0 + lVar17 + 0x18);
      *(undefined2 *)((long)puVar8 + 0x5e) = 0x216;
      *(undefined8 *)((long)puVar8 + 0x56) = 0;
      puVar8[10] = 0;
      if (uVar13 <= (uint)uVar16) {
        uVar10 = 0x10;
        if (uVar13 != 0) {
          uVar10 = uVar13 + (uVar13 + 1 >> 1);
        }
        if (uVar13 < uVar10) {
          lVar14 = FUN_00fcfd5c(param_4,lVar14,(ulong)uVar13 * 0x18,(ulong)uVar10 * 0x18);
          uVar13 = uVar10;
        }
      }
      puVar11 = (undefined8 *)(lVar14 + (uVar16 & 0xffffffff) * 0x18);
      *puVar11 = uVar9;
      puVar11[1] = puVar8;
      *(undefined2 *)((long)puVar11 + 0x16) = 4;
      *(undefined2 *)((long)puVar11 + 0x14) = 0;
      *(undefined4 *)(puVar11 + 2) = 0;
      if (uVar12 - 1 == uVar16) break;
      uVar16 = uVar16 + 1;
      lVar17 = lVar17 + 0x20;
    }
    iVar15 = (uint)uVar16 + 1;
  }
  uStack_84 = 0;
  local_88 = 0;
  uVar10 = *param_3;
  uVar3 = param_3[1];
  if (uVar3 <= uVar10) {
    uVar1 = 0x10;
    if (uVar3 != 0) {
      uVar1 = uVar3 + (uVar3 + 1 >> 1);
    }
    if (uVar3 < uVar1) {
                    /* try { // try from 00fd2a24 to 00fd2a2b has its CatchHandler @ 00fd2b0c */
      uVar9 = FUN_00fcfd5c(param_4,*(undefined8 *)(param_3 + 2),(ulong)uVar3 * 0x30,
                           (ulong)uVar1 * 0x30);
      uVar10 = *param_3;
      *(undefined8 *)(param_3 + 2) = uVar9;
      param_3[1] = uVar1;
    }
  }
  lVar17 = *(long *)(param_3 + 2);
  puVar8 = (undefined8 *)(lVar17 + (ulong)uVar10 * 0x30);
  *puVar8 = DAT_004190e8;
  puVar8[1] = "TemperatureOffsetPairs";
  *(undefined2 *)((long)puVar8 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar8 + 0x14) = uStack_84;
  *(undefined4 *)(puVar8 + 2) = local_88;
  lVar17 = lVar17 + (ulong)*param_3 * 0x30;
  *(int *)(lVar17 + 0x18) = iVar15;
  *(uint *)(lVar17 + 0x1c) = uVar13;
  *(long *)(lVar17 + 0x20) = lVar14;
  *(undefined2 *)(lVar17 + 0x2e) = 4;
  *(undefined2 *)(lVar17 + 0x2c) = 0;
  *(undefined4 *)(lVar17 + 0x28) = 0;
  *param_3 = *param_3 + 1;
  if (local_a0 != (void *)0x0) {
    pvStack_98 = local_a0;
    free(local_a0);
  }
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fd2b50  FUN_00fd2b50  size=276

uint * FUN_00fd2b50(uint *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  ulong uVar5;
  void *__src;
  uint *__dest;
  ulong uVar6;
  ulong *puVar7;
  
  uVar2 = *(uint *)(param_2 + 1);
  __src = (void *)*param_2;
  if (uVar2 < 0x16) {
    *(undefined2 *)((long)param_1 + 0x16) = 0x1c05;
    *(char *)((long)param_1 + 0x15) = '\x15' - (char)uVar2;
    __dest = param_1;
    goto LAB_00fd2c38;
  }
  *(undefined2 *)((long)param_1 + 0x16) = 0xc05;
  *param_1 = uVar2;
  if (uVar2 < 0xffffffff) {
    puVar7 = (ulong *)*param_3;
    uVar6 = (ulong)(uVar2 + 1) + 7 & 0x1fffffff8;
    if ((puVar7 == (ulong *)0x0) || (uVar5 = puVar7[1], puVar4 = puVar7, *puVar7 < uVar5 + uVar6)) {
      uVar1 = param_3[1];
      if ((ulong)param_3[1] <= uVar6) {
        uVar1 = uVar6;
      }
      if (param_3[3] == 0) {
        uVar3 = FUN_0068b3fc(1);
        param_3[3] = uVar3;
        param_3[4] = uVar3;
      }
      if ((uVar1 == 0xffffffffffffffe8) ||
         (puVar4 = (ulong *)malloc(uVar1 + 0x18), puVar4 == (ulong *)0x0)) goto LAB_00fd2c30;
      uVar5 = 0;
      puVar4[2] = (ulong)puVar7;
      *puVar4 = uVar1;
      puVar4[1] = 0;
      *param_3 = puVar4;
    }
    __dest = (uint *)((long)puVar4 + uVar5 + 0x18);
    puVar4[1] = uVar5 + uVar6;
  }
  else {
LAB_00fd2c30:
    __dest = (uint *)0x0;
  }
  *(uint **)(param_1 + 2) = __dest;
LAB_00fd2c38:
  memcpy(__dest,__src,(ulong)uVar2);
  *(undefined1 *)((long)__dest + (ulong)uVar2) = 0;
  return param_1;
}


// ==== 00fd2c64  FUN_00fd2c64  size=388

/* WARNING: Type propagation algorithm not settling */

void FUN_00fd2c64(undefined8 *param_1,time_t param_2)

{
  undefined *puVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  undefined *puVar4;
  time_t tVar5;
  long lVar6;
  tm *local_170;
  char *pcStack_168;
  undefined8 local_160;
  undefined *local_158 [9];
  ulong local_110;
  undefined8 uStack_108;
  void *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined *local_e8 [3];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [30];
  time_t local_48;
  
  puVar4 = PTR_PTR_01997f68;
  puVar3 = PTR_DAT_01997f60;
  puVar1 = PTR_DAT_01997f60 + 0x40;
  local_158[0] = *(undefined **)(PTR_PTR_01997f68 + 8);
  ppuVar2 = local_158 + 1;
  local_e8[0] = puVar1;
  local_48 = param_2;
  *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
  lVar6 = *(long *)(local_158[0] + -0x18);
                    /* try { // try from 00fd2cc0 to 00fd2ccb has its CatchHandler @ 00fd2e1c */
  FUN_018f68dc((long)local_158 + lVar6,ppuVar2);
  local_158[0] = puVar3 + 0x18;
  *(undefined8 *)((long)&uStack_d0 + lVar6) = 0;
  *(undefined4 *)((long)auStack_c8 + lVar6) = 0xffffffff;
  local_e8[0] = puVar1;
                    /* try { // try from 00fd2ce4 to 00fd2ceb has its CatchHandler @ 00fd2e14 */
  FUN_018f6ed4(ppuVar2);
  puVar1 = PTR_DAT_01997938;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = (void *)0x0;
  local_158[1] = PTR_DAT_01997938 + 0x10;
  local_f0 = 0x10;
                    /* try { // try from 00fd2d0c to 00fd2d2b has its CatchHandler @ 00fd2e24 */
  local_170 = gmtime(&local_48);
  pcStack_168 = "%FT%T";
  FUN_00a9dee0(local_158,&local_170);
  tVar5 = local_48;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 00fd2d3c to 00fd2d4b has its CatchHandler @ 00fd2dec */
  FUN_01912490(param_1,"1");
                    /* try { // try from 00fd2d4c to 00fd2d57 has its CatchHandler @ 00fd2de8 */
  FUN_018fa158(&local_170,ppuVar2);
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    free((void *)param_1[5]);
  }
  local_158[0] = *(undefined **)puVar4;
  param_1[5] = local_160;
  param_1[4] = pcStack_168;
  param_1[3] = local_170;
  param_1[6] = tVar5;
  *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
       *(undefined8 *)(puVar4 + 0x18);
  local_158[1] = puVar1 + 0x10;
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  FUN_018f6ec0(ppuVar2);
  FUN_0068f824(local_158,puVar4 + 8);
  thunk_FUN_018f67a0(local_e8);
  return;
}


// ==== 00fd2e7c  FUN_00fd2e7c  size=2620

void FUN_00fd2e7c(long param_1,int *param_2,undefined8 param_3,uint *param_4)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  size_t sVar7;
  uint uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong *puVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  ushort uVar15;
  undefined2 uVar16;
  ushort uVar17;
  uint uVar18;
  undefined8 uVar19;
  byte *pbVar20;
  long *plVar21;
  uint uVar22;
  ulong local_160;
  undefined8 uStack_158;
  void *local_150;
  byte local_148 [16];
  void *local_138;
  byte local_130 [16];
  void *local_120;
  ulong local_118;
  char *local_110;
  undefined4 local_108;
  byte *local_100;
  ulong uStack_f8;
  ulong local_f0;
  undefined8 local_e8;
  ulong uStack_e0;
  ulong local_d8;
  undefined6 uStack_d0;
  undefined2 local_ca;
  undefined6 uStack_c8;
  undefined8 local_c0;
  long lStack_b8;
  ulong local_b0;
  byte local_a8;
  undefined1 uStack_a7;
  uint uStack_a6;
  undefined2 uStack_a2;
  undefined6 uStack_a0;
  undefined2 uStack_9a;
  void *local_98;
  undefined8 local_90;
  long lStack_88;
  ulong local_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  uVar19 = *(undefined8 *)(param_4 + 6);
  FUN_00fd2c64(local_148,param_3);
  lStack_88 = 0;
  local_90 = 0;
  local_80 = 0x3000000000000;
  local_a8 = 2;
  uStack_a7 = 0x31;
  uStack_a6 = uStack_a6 & 0xffffff00;
                    /* try { // try from 00fd2ee0 to 00fd2ef7 has its CatchHandler @ 00fd38cc */
  FUN_00fcf9bc(&local_90,"Version",&local_a8,uVar19);
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
                    /* try { // try from 00fd2f10 to 00fd3077 has its CatchHandler @ 00fd38e0 */
  FUN_00fcf9bc(&local_90,"Timestamp",local_130,uVar19);
  local_c0 = (ulong)local_c0._6_2_ << 0x30;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_a7 = 0;
  uStack_a6 = 0;
  uStack_a2 = 0;
  uVar8 = (uint)local_90;
  if (local_90._4_4_ <= (uint)local_90) {
    uVar18 = 0x10;
    if (local_90._4_4_ != 0) {
      uVar18 = local_90._4_4_ + (local_90._4_4_ + 1 >> 1);
    }
    if (local_90._4_4_ < uVar18) {
      lStack_88 = FUN_00fcfd5c(uVar19,lStack_88,(ulong)local_90._4_4_ * 0x30,(ulong)uVar18 * 0x30);
      local_90 = CONCAT44(uVar18,(uint)local_90);
      uVar8 = (uint)local_90;
    }
  }
  uVar5 = DAT_00418488;
  uVar15 = 0x196;
  if ((long)local_118 < 0) {
    uVar15 = 0x116;
  }
  puVar9 = (undefined8 *)(lStack_88 + (ulong)uVar8 * 0x30);
  *puVar9 = DAT_00418488;
  puVar9[1] = "UnixTime";
  uVar17 = 0x60;
  if (local_118 >> 0x1f != 0) {
    uVar17 = 0x40;
  }
  *(undefined2 *)((long)puVar9 + 0x14) = local_c0._4_2_;
  *(undefined2 *)((long)puVar9 + 0x16) = 0x405;
  *(uint *)(puVar9 + 2) = (uint)local_c0;
  if (local_118 >> 0x20 != 0) {
    uVar17 = 0;
  }
  lVar10 = lStack_88 + (local_90 & 0xffffffff) * 0x30;
  *(ulong *)(lVar10 + 0x18) = local_118;
  *(ushort *)(lVar10 + 0x2e) = uVar17 | uVar15;
  *(ulong *)(lVar10 + 0x26) = CONCAT62(uStack_a0,uStack_a2);
  *(ulong *)(lVar10 + 0x20) = CONCAT26(uStack_a2,CONCAT42(uStack_a6,CONCAT11(uStack_a7,local_a8)));
  local_e8 = (ulong)local_e8._6_2_ << 0x30;
  local_90 = CONCAT44(local_90._4_4_,(uint)local_90 + 1);
  uVar8 = *param_4;
  uVar18 = param_4[1];
  if (uVar18 <= uVar8) {
    uVar22 = 0x10;
    if (uVar18 != 0) {
      uVar22 = uVar18 + (uVar18 + 1 >> 1);
    }
    if (uVar18 < uVar22) {
      uVar6 = FUN_00fcfd5c(uVar19,*(undefined8 *)(param_4 + 2),(ulong)uVar18 * 0x30,
                           (ulong)uVar22 * 0x30);
      uVar8 = *param_4;
      *(undefined8 *)(param_4 + 2) = uVar6;
      param_4[1] = uVar22;
    }
  }
  lVar10 = *(long *)(param_4 + 2);
  puVar9 = (undefined8 *)(lVar10 + (ulong)uVar8 * 0x30);
  *puVar9 = DAT_004182b8;
  puVar9[1] = "FileFormat";
  *(undefined2 *)((long)puVar9 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar9 + 0x14) = local_e8._4_2_;
  *(undefined4 *)(puVar9 + 2) = (undefined4)local_e8;
  lVar10 = lVar10 + (ulong)*param_4 * 0x30;
  *(ulong *)(lVar10 + 0x28) = local_80;
  *(long *)(lVar10 + 0x20) = lStack_88;
  *(ulong *)(lVar10 + 0x18) = local_90;
  local_80 = local_80 & 0xffffffffffff;
  *param_4 = *param_4 + 1;
  uStack_a0 = 0;
  uStack_9a = 0;
  local_a8 = 0;
  uStack_a7 = 0;
  uStack_a6 = 0;
  uStack_a2 = 0;
  local_98 = (void *)0x3000000000000;
                    /* try { // try from 00fd30f8 to 00fd319f has its CatchHandler @ 00fd38ec */
  FUN_00fcf9bc(&local_a8,"SerialNumber",param_1 + 0x30,uVar19);
  FUN_00fcf9bc(&local_a8,"DeviceType",param_1,uVar19);
  FUN_00fcf9bc(&local_a8,"BuildType",param_1 + 0x18,uVar19);
  FUN_00fcf9bc(&local_a8,"BuildSubType",param_1 + 0x48,uVar19);
  local_e8 = local_e8 & 0xffff000000000000;
  uVar8 = *param_4;
  uVar18 = param_4[1];
  if (uVar18 <= uVar8) {
    uVar22 = 0x10;
    if (uVar18 != 0) {
      uVar22 = uVar18 + (uVar18 + 1 >> 1);
    }
    if (uVar18 < uVar22) {
      uVar6 = FUN_00fcfd5c(uVar19,*(undefined8 *)(param_4 + 2),(ulong)uVar18 * 0x30,
                           (ulong)uVar22 * 0x30);
      uVar8 = *param_4;
      *(undefined8 *)(param_4 + 2) = uVar6;
      param_4[1] = uVar22;
    }
  }
  lVar10 = *(long *)(param_4 + 2);
  puVar9 = (undefined8 *)(lVar10 + (ulong)uVar8 * 0x30);
  *puVar9 = DAT_00417ea8;
  puVar9[1] = "Device";
  *(undefined2 *)((long)puVar9 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar9 + 0x14) = local_e8._4_2_;
  *(undefined4 *)(puVar9 + 2) = (undefined4)local_e8;
  lVar10 = lVar10 + (ulong)*param_4 * 0x30;
  *(void **)(lVar10 + 0x28) = local_98;
  *(ulong *)(lVar10 + 0x20) = CONCAT26(uStack_9a,uStack_a0);
  *(ulong *)(lVar10 + 0x18) = CONCAT26(uStack_a2,CONCAT42(uStack_a6,CONCAT11(uStack_a7,local_a8)));
  local_98 = (void *)((ulong)local_98 & 0xffffffffffff);
  *param_4 = *param_4 + 1;
  lStack_b8 = 0;
  local_c0 = 0;
  local_b0 = 0x3000000000000;
  iVar3 = *param_2;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_ca = 0;
  local_e8 = local_e8 & 0xffff000000000000;
                    /* try { // try from 00fd3238 to 00fd324b has its CatchHandler @ 00fd38c4 */
  lStack_b8 = FUN_00fcfd5c(uVar19,0,0,0x300);
  puVar9 = (undefined8 *)(lStack_b8 + (local_c0 & 0xffffffff) * 0x30);
  *puVar9 = DAT_00418d28;
  puVar9[1] = "AlgorithmVersion";
  *(undefined2 *)((long)puVar9 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar9 + 0x14) = local_e8._4_2_;
  *(undefined4 *)(puVar9 + 2) = (undefined4)local_e8;
  lVar10 = lStack_b8 + (local_c0 & 0xffffffff) * 0x30;
  uVar16 = 0x1f6;
  if (iVar3 < 0) {
    uVar16 = 0xb6;
  }
  *(undefined2 *)(lVar10 + 0x2e) = uVar16;
  *(ulong *)(lVar10 + 0x26) = CONCAT62(uStack_c8,local_ca);
  *(long *)(lVar10 + 0x18) = (long)iVar3;
  *(ulong *)(lVar10 + 0x20) = CONCAT26(local_ca,uStack_d0);
  local_160 = 0;
  uStack_158 = 0;
  local_150 = (void *)0x0;
  local_c0 = CONCAT44(0x10,(uint)local_c0 + 1);
  iVar3 = param_2[1];
  if (iVar3 == 0) {
    FUN_01912490(&local_160,"Factory");
  }
  else if (iVar3 == 1) {
    FUN_01912490(&local_160,"Online");
  }
  else {
    if (iVar3 != 2) {
                    /* try { // try from 00fd389c to 00fd38b7 has its CatchHandler @ 00fd38bc */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","CalibrationSource enum to string conversion not implemented!",
                   0x3c);
    }
                    /* try { // try from 00fd32ec to 00fd333b has its CatchHandler @ 00fd38e8 */
    FUN_01912490(&local_160,"Field");
  }
  FUN_00fcf9bc(&local_c0,"Source",&local_160,uVar19);
  pbVar20 = *(byte **)(param_2 + 2);
  pbVar2 = *(byte **)(param_2 + 4);
  if (pbVar20 == pbVar2) {
    lVar10 = 0;
    uVar18 = 0;
    uVar8 = 0;
  }
  else {
    uVar18 = 0;
    lVar10 = 0;
    uVar22 = 0;
    do {
      uStack_e0 = 0;
      local_e8 = 0;
      local_d8 = 0x1c05150000000000;
      if ((*pbVar20 & 1) == 0) {
        local_100 = pbVar20 + 1;
      }
      else {
        local_100 = *(byte **)(pbVar20 + 0x10);
      }
      sVar7 = strlen((char *)local_100);
      uStack_f8 = CONCAT44(uStack_f8._4_4_,(int)sVar7);
                    /* try { // try from 00fd33d4 to 00fd3417 has its CatchHandler @ 00fd38fc */
      FUN_00fd2b50(&local_e8,&local_100,uVar19);
      if (uVar18 <= uVar22) {
        uVar8 = 0x10;
        if (uVar18 != 0) {
          uVar8 = uVar18 + (uVar18 + 1 >> 1);
        }
        if (uVar18 < uVar8) {
          lVar10 = FUN_00fcfd5c(uVar19,lVar10,(ulong)uVar18 * 0x18,(ulong)uVar8 * 0x18);
          uVar18 = uVar8;
        }
      }
      uVar8 = uVar22 + 1;
      pbVar20 = pbVar20 + 0x18;
      puVar11 = (ulong *)(lVar10 + (ulong)uVar22 * 0x18);
      puVar11[2] = local_d8;
      puVar11[1] = uStack_e0;
      *puVar11 = local_e8;
      uVar22 = uVar8;
    } while (pbVar2 != pbVar20);
  }
  local_e8 = local_e8 & 0xffff000000000000;
  uVar22 = (uint)local_c0;
  if (local_c0._4_4_ <= (uint)local_c0) {
    uVar1 = 0x10;
    if (local_c0._4_4_ != 0) {
      uVar1 = local_c0._4_4_ + (local_c0._4_4_ + 1 >> 1);
    }
    if (local_c0._4_4_ < uVar1) {
                    /* try { // try from 00fd3474 to 00fd347b has its CatchHandler @ 00fd38b8 */
      lStack_b8 = FUN_00fcfd5c(uVar19,lStack_b8,(ulong)local_c0._4_4_ * 0x30,(ulong)uVar1 * 0x30);
      local_c0 = CONCAT44(uVar1,(uint)local_c0);
      uVar22 = (uint)local_c0;
    }
  }
  puVar9 = (undefined8 *)(lStack_b8 + (ulong)uVar22 * 0x30);
  *puVar9 = DAT_00417d50;
  puVar9[1] = "Tags";
  *(undefined2 *)((long)puVar9 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar9 + 0x14) = local_e8._4_2_;
  *(undefined4 *)(puVar9 + 2) = (undefined4)local_e8;
  lVar12 = lStack_b8 + (local_c0 & 0xffffffff) * 0x30;
  *(uint *)(lVar12 + 0x18) = uVar8;
  *(uint *)(lVar12 + 0x1c) = uVar18;
  *(long *)(lVar12 + 0x20) = lVar10;
  *(undefined2 *)(lVar12 + 0x2e) = 4;
  *(undefined2 *)(lVar12 + 0x2c) = 0;
  *(undefined4 *)(lVar12 + 0x28) = 0;
  local_c0 = CONCAT44(local_c0._4_4_,(uint)local_c0 + 1);
  if (*(long **)(param_2 + 8) == (long *)(param_2 + 10)) {
    uVar8 = 0;
    uVar18 = 0;
    lVar10 = 0;
  }
  else {
    lVar10 = 0;
    uVar18 = 0;
    uVar8 = 0;
    plVar21 = *(long **)(param_2 + 8);
    do {
      uStack_e0 = 0;
      local_e8 = 0;
      local_d8 = 0x1c05150000000000;
      if ((*(byte *)(plVar21 + 4) & 1) == 0) {
        local_100 = (byte *)((long)plVar21 + 0x21);
      }
      else {
        local_100 = (byte *)plVar21[6];
      }
      sVar7 = strlen((char *)local_100);
      uStack_f8 = CONCAT44(uStack_f8._4_4_,(int)sVar7);
                    /* try { // try from 00fd3574 to 00fd3583 has its CatchHandler @ 00fd38f4 */
      FUN_00fd2b50(&local_e8,&local_100,uVar19);
      uStack_f8 = 0;
      local_100 = (byte *)0x0;
      local_f0 = 0x1c05150000000000;
      if ((*(byte *)(plVar21 + 7) & 1) == 0) {
        local_110 = (char *)((long)plVar21 + 0x39);
      }
      else {
        local_110 = (char *)plVar21[9];
      }
      sVar7 = strlen(local_110);
      local_108 = (undefined4)sVar7;
                    /* try { // try from 00fd35b8 to 00fd35fb has its CatchHandler @ 00fd38f8 */
      FUN_00fd2b50(&local_100,&local_110,uVar19);
      if (uVar18 <= uVar8) {
        uVar22 = 0x10;
        if (uVar18 != 0) {
          uVar22 = uVar18 + (uVar18 + 1 >> 1);
        }
        if (uVar18 < uVar22) {
          lVar10 = FUN_00fcfd5c(uVar19,lVar10,(ulong)uVar18 * 0x30,(ulong)uVar22 * 0x30);
          uVar18 = uVar22;
        }
      }
      puVar11 = (ulong *)(lVar10 + (ulong)uVar8 * 0x30);
      puVar11[2] = local_d8;
      puVar11[1] = uStack_e0;
      *puVar11 = local_e8;
      puVar11[5] = local_f0;
      puVar11[4] = uStack_f8;
      puVar11[3] = (ulong)local_100;
      plVar13 = (long *)plVar21[1];
      if ((long *)plVar21[1] == (long *)0x0) {
        plVar13 = plVar21 + 2;
        plVar14 = (long *)*plVar13;
        if ((long *)*plVar14 != plVar21) {
          do {
            lVar12 = *plVar13;
            plVar13 = (long *)(lVar12 + 0x10);
            plVar14 = (long *)*plVar13;
          } while (*plVar14 != lVar12);
        }
      }
      else {
        do {
          plVar14 = plVar13;
          plVar13 = (long *)*plVar14;
        } while ((long *)*plVar14 != (long *)0x0);
      }
      uVar8 = uVar8 + 1;
      plVar21 = plVar14;
    } while (plVar14 != (long *)(param_2 + 10));
  }
  if (*(long *)(param_2 + 0xc) != 0) {
    local_e8 = local_e8 & 0xffff000000000000;
    uVar22 = (uint)local_c0;
    if (local_c0._4_4_ <= (uint)local_c0) {
      uVar1 = 0x10;
      if (local_c0._4_4_ != 0) {
        uVar1 = local_c0._4_4_ + (local_c0._4_4_ + 1 >> 1);
      }
      if (local_c0._4_4_ < uVar1) {
                    /* try { // try from 00fd36d8 to 00fd37a7 has its CatchHandler @ 00fd38c0 */
        lStack_b8 = FUN_00fcfd5c(uVar19,lStack_b8,(ulong)local_c0._4_4_ * 0x30,(ulong)uVar1 * 0x30);
        local_c0 = CONCAT44(uVar1,(uint)local_c0);
        uVar22 = (uint)local_c0;
      }
    }
    puVar9 = (undefined8 *)(lStack_b8 + (ulong)uVar22 * 0x30);
    *puVar9 = DAT_00417f00;
    puVar9[1] = "NamedTags";
    *(undefined2 *)((long)puVar9 + 0x16) = 0x405;
    *(undefined2 *)((long)puVar9 + 0x14) = local_e8._4_2_;
    *(undefined4 *)(puVar9 + 2) = (undefined4)local_e8;
    lVar12 = lStack_b8 + (local_c0 & 0xffffffff) * 0x30;
    *(uint *)(lVar12 + 0x18) = uVar8;
    *(uint *)(lVar12 + 0x1c) = uVar18;
    *(long *)(lVar12 + 0x20) = lVar10;
    *(undefined2 *)(lVar12 + 0x2e) = 3;
    *(undefined2 *)(lVar12 + 0x2c) = 0;
    *(undefined4 *)(lVar12 + 0x28) = 0;
    local_c0 = CONCAT44(local_c0._4_4_,(uint)local_c0 + 1);
  }
  local_e8 = local_e8 & 0xffff000000000000;
  uVar8 = *param_4;
  uVar18 = param_4[1];
  if (uVar18 <= uVar8) {
    uVar22 = 0x10;
    if (uVar18 != 0) {
      uVar22 = uVar18 + (uVar18 + 1 >> 1);
    }
    if (uVar18 < uVar22) {
      uVar19 = FUN_00fcfd5c(uVar19,*(undefined8 *)(param_4 + 2),(ulong)uVar18 * 0x30,
                            (ulong)uVar22 * 0x30);
      uVar8 = *param_4;
      *(undefined8 *)(param_4 + 2) = uVar19;
      param_4[1] = uVar22;
    }
  }
  lVar10 = *(long *)(param_4 + 2);
  puVar9 = (undefined8 *)(lVar10 + (ulong)uVar8 * 0x30);
  *puVar9 = uVar5;
  puVar9[1] = "Metadata";
  *(undefined2 *)((long)puVar9 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar9 + 0x14) = local_e8._4_2_;
  *(undefined4 *)(puVar9 + 2) = (undefined4)local_e8;
  lVar10 = lVar10 + (ulong)*param_4 * 0x30;
  *(ulong *)(lVar10 + 0x28) = local_b0;
  *(long *)(lVar10 + 0x20) = lStack_b8;
  *(ulong *)(lVar10 + 0x18) = local_c0;
  local_b0 = local_b0 & 0xffffffffffff;
  *param_4 = *param_4 + 1;
  if ((local_160 & 1) != 0) {
    free(local_150);
  }
  if ((local_130[0] & 1) != 0) {
    free(local_120);
  }
  if ((local_148[0] & 1) == 0) {
    if (*(long *)(lVar4 + 0x28) != local_78) {
LAB_00fd3898:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_138);
    if (*(long *)(lVar4 + 0x28) != local_78) goto LAB_00fd3898;
  }
  return;
}


// ==== 00fda120  FUN_00fda120  size=448

void FUN_00fda120(int *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long local_80;
  long local_78;
  code *pcStack_70;
  long local_68;
  long local_60;
  code *pcStack_58;
  
  *param_1 = param_3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar1 = PTR_DAT_019980e8 + 0x10;
  puVar2 = PTR_DAT_019980e0 + 0x10;
  plVar8 = (long *)(param_1 + 2);
  *plVar8 = 0;
  plVar7 = (long *)(param_1 + 8);
  *plVar7 = (long)puVar1;
  *(undefined **)(param_1 + 0xe) = puVar2;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(int **)(param_1 + 10) = param_1 + 0xe;
  *(int **)(param_1 + 0xc) = param_1 + 0x28;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  uVar4 = FUN_0192a880(1,PTR_DAT_019980f0);
  *(undefined8 *)(param_1 + 0x16) = uVar4;
  param_1[0x20] = 0;
  puVar1 = PTR_DAT_019980f8;
  param_1[0x21] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  piVar5 = param_1 + 0x24;
  piVar5[0] = 0;
  piVar5[1] = 0;
  *(int **)(param_1 + 0x22) = piVar5;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined **)(param_1 + 0x28) = puVar1 + 0x10;
  uVar4 = FUN_0192a880(1,PTR_DAT_01998100);
  piVar5 = param_1 + 0x38;
  piVar5[0] = 0;
  piVar5[1] = 0;
  local_80 = (long)param_3;
  local_78 = (long)param_2;
  pcStack_70 = (code *)(long)(param_3 + 1);
  *(undefined8 *)(param_1 + 0x2a) = uVar4;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(int **)(param_1 + 0x36) = piVar5;
                    /* try { // try from 00fda20c to 00fda21b has its CatchHandler @ 00fda2f0 */
  FUN_01014190(&local_68,plVar7,&local_80);
                    /* try { // try from 00fda21c to 00fda22f has its CatchHandler @ 00fda2ec */
  FUN_010086c4(&local_80,plVar7,&local_68,0);
  lVar3 = local_80;
  local_80 = 0;
  lVar6 = *plVar8;
  *plVar8 = lVar3;
  if (lVar6 == 0) {
    *(code **)(param_1 + 6) = pcStack_70;
    *(long *)(param_1 + 4) = local_78;
  }
  else {
                    /* try { // try from 00fda24c to 00fda24f has its CatchHandler @ 00fda2e8 */
    (**(code **)(param_1 + 6))(lVar6 + *(long *)(param_1 + 4));
    lVar3 = local_80;
    *(code **)(param_1 + 6) = pcStack_70;
    *(long *)(param_1 + 4) = local_78;
    local_80 = 0;
    if (lVar3 != 0) {
                    /* try { // try from 00fda26c to 00fda26f has its CatchHandler @ 00fda2e0 */
      (*pcStack_70)(lVar3 + local_78);
    }
  }
  lVar3 = local_68;
  if (*(char *)(*(long *)(param_1 + 10) + 8) == '\0') {
    *(undefined1 *)(*(long *)(param_1 + 10) + 8) = 1;
    local_68 = 0;
    if (lVar3 != 0) {
                    /* try { // try from 00fda2a4 to 00fda2a7 has its CatchHandler @ 00fda2e4 */
      (*pcStack_58)(lVar3 + local_60);
    }
    return;
  }
                    /* try { // try from 00fda2c4 to 00fda2df has its CatchHandler @ 00fda2f8 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","The heap is being locked multiple times.",0x28);
}


// ==== 00fda354  FUN_00fda354  size=36

void FUN_00fda354(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  *param_1 = 0;
  if (lVar1 != 0) {
                    /* try { // try from 00fda36c to 00fda36f has its CatchHandler @ 00fda378 */
    (*(code *)param_1[2])(lVar1 + param_1[1]);
  }
  return;
}


