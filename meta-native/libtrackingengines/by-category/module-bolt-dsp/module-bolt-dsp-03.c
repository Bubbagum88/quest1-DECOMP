// module-bolt-dsp part 3 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   008a9bfc  FUN_008a9bfc  [none]
//   008ac924  FUN_008ac924  [none]
//   008acb88  FUN_008acb88  [none]
//   008af4c4  FUN_008af4c4  [none]
//   008af940  FUN_008af940  [none]
//   008afa40  FUN_008afa40  [none]
//   008afbf8  FUN_008afbf8  [none]
//   008afde0  FUN_008afde0  [none]
//   008b2c20  FUN_008b2c20  [none]
//   008b33b8  FUN_008b33b8  [none]
//   008b4aec  FUN_008b4aec  [none]
//   008b9cc0  FUN_008b9cc0  [none]
//   008bbe74  FUN_008bbe74  [none]
//   008bdf94  FUN_008bdf94  [none]
//   008c48d8  FUN_008c48d8  [none]
//   008c5620  FUN_008c5620  [none]
//   008c57a4  FUN_008c57a4  [none]
//   008c5854  FUN_008c5854  [none]
//   008c5b5c  FUN_008c5b5c  [none]
//   008c5c48  FUN_008c5c48  [none]
//   008c5cd8  FUN_008c5cd8  [none]
//   008c5db4  FUN_008c5db4  [none]
//   008c6278  FUN_008c6278  [none]
//   008c64a4  FUN_008c64a4  [none]
//   008c6724  FUN_008c6724  [none]
//   008c6754  FUN_008c6754  [none]
//   008c676c  FUN_008c676c  [none]
//   008c67c8  FUN_008c67c8  [none]
//   008c68b0  FUN_008c68b0  [none]
//   008c697c  FUN_008c697c  [none]
//   008c6a58  FUN_008c6a58  [none]
//   008c6ed0  FUN_008c6ed0  [none]
//   008c7814  FUN_008c7814  [none]
//   008c7890  FUN_008c7890  [none]
//   008c790c  FUN_008c790c  [none]
//   008c7988  FUN_008c7988  [none]
//   008c7ad8  FUN_008c7ad8  [none]
//   008c7ce8  FUN_008c7ce8  [none]
//   008c8594  FUN_008c8594  [none]
//   008c8728  FUN_008c8728  [none]
//   008c8818  FUN_008c8818  [none]
//   008c88f4  FUN_008c88f4  [none]
//   008c8ab0  FUN_008c8ab0  [none]
//   008c8c6c  FUN_008c8c6c  [none]
//   008c8d48  FUN_008c8d48  [none]
//   008c91c0  FUN_008c91c0  [none]
//   008c980c  FUN_008c980c  [none]
//   008c9958  FUN_008c9958  [none]
//   008c9970  FUN_008c9970  [none]
//   008c9cfc  FUN_008c9cfc  [none]
//   008ca994  FUN_008ca994  [none]
//   008cbbd0  FUN_008cbbd0  [none]
//   008cc230  FUN_008cc230  [none]
//   008cc278  FUN_008cc278  [none]
//   008cc2c4  FUN_008cc2c4  [none]
//   008cc418  FUN_008cc418  [none]
//   008cc500  FUN_008cc500  [none]
//   008cc818  FUN_008cc818  [none]

// ==== 008a9bfc  FUN_008a9bfc  size=9124

void FUN_008a9bfc(ulong *param_1,void *param_2,undefined8 *param_3,long *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  char *pcVar11;
  void *pvVar12;
  ulong *puVar13;
  size_t sVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  ulong uVar19;
  undefined1 *puVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined1 *puVar23;
  long *plVar24;
  long *plVar25;
  void *pvVar26;
  undefined1 *puVar27;
  long *plVar28;
  char cVar29;
  void *pvVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined8 local_100;
  long *local_f8;
  void *local_f0;
  long *local_e8;
  char cStack_e0;
  undefined7 uStack_df;
  undefined8 local_d8;
  undefined8 local_c8;
  undefined1 *local_c0;
  void *pvStack_b8;
  undefined8 local_b0;
  undefined1 *puStack_a8;
  undefined1 *local_a0;
  uint local_90 [2];
  ulong local_88;
  undefined1 *local_80;
  byte local_78 [8];
  ulong local_70;
  void *local_68;
  
  auVar36._8_8_ = param_2;
  auVar36._0_8_ = param_1;
  puVar6 = (undefined1 *)FUN_0192a04c(PTR_DAT_0199a2b8);
  *puVar6 = 1;
  FUN_00886650(&local_100,"forward");
  plVar24 = (long *)*param_4;
                    /* try { // try from 008a9c54 to 008a9c5b has its CatchHandler @ 008ac234 */
  lVar7 = FUN_00887ce8(plVar24 + 3,&local_100);
  uVar16 = (ulong)(lVar7 * -0x61c8864680b583eb) >> ((long)(char)plVar24[5] & 0x3fU);
  if (-1 < *(char *)(plVar24[3] + uVar16 * 0x38 + 0x10)) {
    cVar29 = '\0';
    lVar7 = plVar24[3] + uVar16 * 0x38;
    do {
      if (((uint)local_f8 == 1) && (*(int *)(lVar7 + 0x20) == 1)) {
                    /* try { // try from 008a9cb4 to 008a9cc7 has its CatchHandler @ 008ac2c4 */
        uVar16 = FUN_0155f02c(&local_100);
      }
      else {
        uVar16 = FUN_0155eff0(&local_100,lVar7 + 0x18);
      }
      if ((uVar16 & 1) != 0) goto LAB_008a9ce8;
      pcVar11 = (char *)(lVar7 + 0x48);
      cVar29 = cVar29 + '\x01';
      lVar7 = lVar7 + 0x38;
    } while (cVar29 <= *pcVar11);
  }
  lVar7 = plVar24[8];
LAB_008a9ce8:
  plVar25 = local_100;
  if (((uint)local_f8 < 0x19) &&
     (((((1 << (ulong)((uint)local_f8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)local_f8 == 1)) &&
       (plVar24 = plVar25, local_100 != (long *)PTR_DAT_01999a68)) &&
      (lVar8 = FUN_0192a880(0xffffffffffffffff,local_100 + 1), lVar8 == 1)))) {
    if (plVar25[2] == 1) {
      if (plVar25 != (long *)0x0) {
LAB_008a9d74:
        (**(code **)(*plVar25 + 8))(plVar25);
      }
    }
    else {
                    /* try { // try from 008a9d54 to 008a9d5b has its CatchHandler @ 008abf48 */
      (**(code **)(*plVar25 + 0x10))(plVar25);
      lVar8 = FUN_0192a880(0xffffffffffffffff,plVar25 + 2);
      if ((plVar25 != (long *)0x0) && (lVar8 == 1)) goto LAB_008a9d74;
    }
  }
  if (lVar7 == *(long *)(*param_4 + 0x40)) {
    if (*(long **)((long)param_2 + 0x18) == (long *)0x0) {
      uVar16 = 8;
      local_100 = (long *)CONCAT26(local_100._6_2_,0x4c4c554e08);
    }
    else {
      auVar36 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
      param_4 = auVar36._8_8_;
      plVar24 = auVar36._0_8_;
      if ((long *)0xffffffffffffffef < param_4) {
LAB_008ab1e4:
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_100);
      }
      if (&DAT_00000016 < param_4) {
        pvVar30 = (void *)FUN_0068b3fc((ulong)(param_4 + 2) & 0xfffffffffffffff0);
        local_100 = (long *)((ulong)(param_4 + 2) & 0xfffffffffffffff0 | 1);
        local_f8 = param_4;
        local_f0 = pvVar30;
LAB_008ab508:
        memcpy(pvVar30,plVar24,(size_t)param_4);
      }
      else {
        pvVar30 = (void *)((ulong)&local_100 | 1);
        local_100 = (long *)CONCAT71(local_100._1_7_,(char)(auVar36._8_4_ << 1));
        if (param_4 != (long *)0x0) goto LAB_008ab508;
      }
      *(undefined1 *)((long)pvVar30 + (long)param_4) = 0;
      uVar16 = (ulong)local_100 & 0xff;
    }
    auVar33._8_8_ = param_4;
    auVar33._0_8_ = plVar24;
    plVar24 = local_f8;
    pvVar30 = local_f0;
    if ((uVar16 & 1) == 0) {
      plVar24 = (long *)(uVar16 >> 1);
      pvVar30 = (void *)((long)&local_100 + 1);
    }
                    /* try { // try from 008ab538 to 008ab56f has its CatchHandler @ 008ac188 */
    FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar30,plVar24,
                 "forward_spec_it != method_compile_spec.end()",0x2c,"Missing forward compile spec",
                 0x1c);
LAB_008ab570:
    uVar16 = (ulong)(auVar33._8_8_ + 2) & 0xfffffffffffffff0;
    pvVar30 = (void *)FUN_0068b3fc(uVar16);
    local_100 = (long *)(uVar16 | 1);
    local_f8 = auVar33._8_8_;
    local_f0 = pvVar30;
LAB_008ab590:
    memcpy(pvVar30,auVar33._0_8_,auVar33._8_8_);
LAB_008ab5a0:
    param_4 = auVar33._8_8_;
    plVar24 = auVar33._0_8_;
    *(undefined1 *)((long)pvVar30 + (long)param_4) = 0;
    uVar16 = (ulong)local_100 & 0xff;
LAB_008ab5ac:
    auVar34._8_8_ = param_4;
    auVar34._0_8_ = plVar24;
    plVar24 = local_f8;
    pvVar30 = local_f0;
    if ((uVar16 & 1) == 0) {
      plVar24 = (long *)(uVar16 >> 1);
      pvVar30 = (void *)((long)&local_100 + 1);
    }
                    /* try { // try from 008ab5c0 to 008ab5f7 has its CatchHandler @ 008ac184 */
    FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar30,plVar24,
                 "forward_spec_it->value().isTuple()",0x22,"Forward compile spec is not a tuple",
                 0x23);
LAB_008ab5f8:
    uVar16 = (ulong)(auVar34._8_8_ + 2) & 0xfffffffffffffff0;
    param_2 = (void *)FUN_0068b3fc(uVar16);
    local_100 = (long *)(uVar16 | 1);
    local_f8 = auVar34._8_8_;
    local_f0 = param_2;
LAB_008ab618:
    memcpy(param_2,auVar34._0_8_,auVar34._8_8_);
LAB_008ab628:
    param_4 = auVar34._8_8_;
    plVar24 = auVar34._0_8_;
    *(undefined1 *)((long)param_2 + (long)param_4) = 0;
    uVar16 = (ulong)local_100 & 0xff;
LAB_008ab634:
    auVar35._8_8_ = plVar24;
    auVar35._0_8_ = param_2;
    plVar24 = local_f8;
    pvVar30 = local_f0;
    if ((uVar16 & 1) == 0) {
      plVar24 = (long *)(uVar16 >> 1);
      pvVar30 = (void *)((long)&local_100 + 1);
    }
                    /* try { // try from 008ab648 to 008ab67f has its CatchHandler @ 008ac180 */
    FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar30,plVar24,
                 "method_compile_spec.size() == 1",0x1f,"Only the forward method is supported.",0x25
                );
LAB_008ab680:
    uVar16 = (ulong)(auVar35._8_8_ + 2) & 0xfffffffffffffff0;
                    /* try { // try from 008ab688 to 008ab68f has its CatchHandler @ 008ac0ac */
    pvVar30 = (void *)FUN_0068b3fc(uVar16);
    local_100 = (long *)(uVar16 | 1);
    local_f8 = auVar35._8_8_;
    local_f0 = pvVar30;
LAB_008ab6a0:
    puVar6 = auVar35._8_8_;
    memcpy(pvVar30,auVar35._0_8_,(size_t)puVar6);
LAB_008ab6b0:
    *(undefined1 *)((long)pvVar30 + (long)puVar6) = 0;
    uVar16 = (ulong)local_100 & 0xff;
LAB_008ab6bc:
    plVar24 = local_f8;
    pvVar30 = local_f0;
    if ((uVar16 & 1) == 0) {
      plVar24 = (long *)(uVar16 >> 1);
      pvVar30 = (void *)((long)&local_100 + 1);
    }
                    /* try { // try from 008ab6d0 to 008ab707 has its CatchHandler @ 008ac168 */
    auVar36 = FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar30,plVar24,
                           "forward_spec->elements()[0].isGenericDict()",0x2b,
                           "Runtime settings is not a dict",0x1e);
LAB_008ab708:
    plVar24 = auVar36._8_8_;
    if (&DAT_00000016 < plVar24) {
                    /* try { // try from 008aba54 to 008aba5b has its CatchHandler @ 008abf30 */
      pvVar30 = (void *)FUN_0068b3fc((ulong)(plVar24 + 2) & 0xfffffffffffffff0);
      local_100 = (long *)((ulong)(plVar24 + 2) & 0xfffffffffffffff0 | 1);
      local_f8 = plVar24;
      local_f0 = pvVar30;
LAB_008aba6c:
      memcpy(pvVar30,auVar36._0_8_,(size_t)plVar24);
    }
    else {
      pvVar30 = (void *)((ulong)&local_100 | 1);
      local_100 = (long *)CONCAT71(local_100._1_7_,(char)(auVar36._8_4_ << 1));
      if (plVar24 != (long *)0x0) goto LAB_008aba6c;
    }
    *(undefined1 *)((long)pvVar30 + (long)plVar24) = 0;
    uVar16 = (ulong)local_100 & 0xff;
LAB_008aba88:
    plVar25 = local_f8;
    pvVar30 = local_f0;
    if ((uVar16 & 1) == 0) {
      plVar25 = (long *)(uVar16 >> 1);
      pvVar30 = (void *)((long)&local_100 + 1);
    }
                    /* try { // try from 008aba9c to 008abad3 has its CatchHandler @ 008ac0a8 */
    auVar36 = FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar30,plVar25,
                           "forward_spec->elements().size() >= 1",0x24,"Missing runtime settings",
                           0x18);
LAB_008abad4:
    plVar25 = auVar36._8_8_;
    if (&DAT_00000016 < plVar25) {
                    /* try { // try from 008abd40 to 008abd47 has its CatchHandler @ 008abed0 */
      pvVar30 = (void *)FUN_0068b3fc((ulong)(plVar25 + 2) & 0xfffffffffffffff0);
      local_100 = (long *)((ulong)(plVar25 + 2) & 0xfffffffffffffff0 | 1);
      local_f8 = plVar25;
      local_f0 = pvVar30;
LAB_008abd58:
      memcpy(pvVar30,auVar36._0_8_,(size_t)plVar25);
    }
    else {
      pvVar30 = (void *)((ulong)&local_100 | 1);
      local_100 = (long *)CONCAT71(local_100._1_7_,(char)(auVar36._8_4_ << 1));
      if (plVar25 != (long *)0x0) goto LAB_008abd58;
    }
    *(undefined1 *)((long)pvVar30 + (long)plVar25) = 0;
    uVar16 = (ulong)local_100 & 0xff;
LAB_008abd74:
    plVar25 = local_f8;
    pvVar30 = local_f0;
    if ((uVar16 & 1) == 0) {
      plVar25 = (long *)(uVar16 >> 1);
      pvVar30 = (void *)((long)&local_100 + 1);
    }
    puVar6 = (undefined1 *)((ulong)local_b0 >> 1 & 0x7f);
    puVar27 = (undefined1 *)((ulong)&local_b0 | 1);
    if (((ulong)local_b0 & 1) != 0) {
      puVar6 = puStack_a8;
      puVar27 = local_a0;
    }
                    /* try { // try from 008abda8 to 008abdd3 has its CatchHandler @ 008abf0c */
    auVar36 = FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar30,plVar25,
                           "false",5,puVar27,puVar6);
LAB_008abdd4:
    puVar6 = auVar36._8_8_;
    if (&DAT_00000016 < puVar6) {
                    /* try { // try from 008abe04 to 008abe0b has its CatchHandler @ 008abe84 */
      pvVar30 = (void *)FUN_0068b3fc((ulong)(puVar6 + 0x10) & 0xfffffffffffffff0);
      local_c8 = (ulong)(puVar6 + 0x10) & 0xfffffffffffffff0 | 1;
      local_c0 = puVar6;
      pvStack_b8 = pvVar30;
LAB_008abe1c:
      memcpy(pvVar30,auVar36._0_8_,(size_t)puVar6);
    }
    else {
      pvVar30 = (void *)((ulong)&local_c8 | 1);
      local_c8 = CONCAT71(local_c8._1_7_,(char)(auVar36._8_4_ << 1));
      if (puVar6 != (undefined1 *)0x0) goto LAB_008abe1c;
    }
    *(undefined1 *)((long)pvVar30 + (long)puVar6) = 0;
    uVar16 = local_c8 & 0xff;
  }
  else {
    if (*(int *)(lVar7 + 0x30) != 9) {
      if (*(long **)((long)param_2 + 0x18) != (long *)0x0) {
        auVar33 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
        puVar6 = auVar33._8_8_;
        if ((undefined1 *)0xffffffffffffffef < puVar6) goto LAB_008ab1e4;
        if (&DAT_00000016 < puVar6) goto LAB_008ab570;
        pvVar30 = (void *)((ulong)&local_100 | 1);
        local_100 = (long *)CONCAT71(local_100._1_7_,(char)(auVar33._8_4_ << 1));
        if (puVar6 != (undefined1 *)0x0) goto LAB_008ab590;
        goto LAB_008ab5a0;
      }
      uVar16 = 8;
      local_100 = (long *)CONCAT26(local_100._6_2_,0x4c4c554e08);
      goto LAB_008ab5ac;
    }
    if (*(long *)(*param_4 + 0x30) != 1) {
      if (*(long **)((long)param_2 + 0x18) != (long *)0x0) {
        auVar34 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
        puVar6 = auVar34._8_8_;
        if ((undefined1 *)0xffffffffffffffef < puVar6) goto LAB_008ab1e4;
        if (&DAT_00000016 < puVar6) goto LAB_008ab5f8;
        param_2 = (void *)((ulong)&local_100 | 1);
        local_100 = (long *)CONCAT71(local_100._1_7_,(char)(auVar34._8_4_ << 1));
        if (puVar6 != (undefined1 *)0x0) goto LAB_008ab618;
        goto LAB_008ab628;
      }
      uVar16 = 8;
      local_100 = (long *)CONCAT26(local_100._6_2_,0x4c4c554e08);
      goto LAB_008ab634;
    }
    param_4 = *(long **)(lVar7 + 0x28);
    if (param_4 != (long *)0x0) {
      FUN_0192a880(1,param_4 + 1);
      param_4 = *(long **)(lVar7 + 0x28);
    }
    puVar3 = PTR_DAT_01999a68;
    if (param_4[3] == 0) {
      plVar25 = (long *)param_4[4];
      if ((long *)param_4[5] != plVar25) goto LAB_008a9de0;
      if (*(long **)((long)param_2 + 0x18) != (long *)0x0) {
        auVar36 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
        if (0xffffffffffffffef < auVar36._8_8_) {
                    /* try { // try from 008ab3f8 to 008ab3ff has its CatchHandler @ 008abf30 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_100);
        }
        goto LAB_008ab708;
      }
      uVar16 = 8;
      local_100 = (long *)CONCAT26(local_100._6_2_,0x4c4c554e08);
      goto LAB_008aba88;
    }
    plVar25 = param_4 + 4;
LAB_008a9de0:
    if ((int)plVar25[1] != 0xd) {
      if (*(long **)((long)param_2 + 0x18) != (long *)0x0) {
        auVar35 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
        puVar6 = auVar35._8_8_;
        if ((undefined1 *)0xffffffffffffffef < puVar6) {
                    /* try { // try from 008ab200 to 008ab207 has its CatchHandler @ 008ac0ac */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_100);
        }
        if (&DAT_00000016 < puVar6) goto LAB_008ab680;
        pvVar30 = (void *)((ulong)&local_100 | 1);
        local_100 = (long *)CONCAT71(local_100._1_7_,(char)(auVar35._8_4_ << 1));
        if (puVar6 != (undefined1 *)0x0) goto LAB_008ab6a0;
        goto LAB_008ab6b0;
      }
      uVar16 = 8;
      local_100 = (long *)CONCAT26(local_100._6_2_,0x4c4c554e08);
      goto LAB_008ab6bc;
    }
    if (*(int *)(param_3 + 1) != 0xd) {
                    /* try { // try from 008aaf18 to 008aaf37 has its CatchHandler @ 008ac360 */
                    /* WARNING: Subroutine does not return */
      FUN_01832fac("toGenericDict",
                   "buck-out/gen/9c195425/xplat/caffe2/aten_header#header-mode-symlink-tree-with-header-map,headers/ATen/core/ivalue_inl.h"
                   ,0x799,
                   "isGenericDict() INTERNAL ASSERT FAILED at \"buck-out/gen/9c195425/xplat/caffe2/aten_header#header-mode-symlink-tree-with-header-map,headers/ATen/core/ivalue_inl.h\""
                  );
    }
    plVar24 = (long *)*param_3;
    if (plVar24 == (long *)PTR_DAT_01999a68) {
      plVar24 = (long *)0x0;
    }
    else if (plVar24 != (long *)0x0) {
      FUN_0192a880(1,plVar24 + 1);
      plVar24 = (long *)*param_3;
    }
                    /* try { // try from 008a9e28 to 008a9e37 has its CatchHandler @ 008ac22c */
    FUN_00886650(&local_100,"backend");
    plVar25 = plVar24 + 3;
                    /* try { // try from 008a9e3c to 008a9e47 has its CatchHandler @ 008ac224 */
    puVar9 = (undefined8 *)FUN_00887be0(plVar25,&local_100);
    uVar1 = *(uint *)(puVar9 + 1);
    if (uVar1 == 1) {
      if ((undefined *)*puVar9 != puVar3) {
        FUN_0192a880(1,(undefined *)*puVar9 + 8);
      }
LAB_008aaff4:
                    /* try { // try from 008aaff4 to 008ab013 has its CatchHandler @ 008ac730 */
                    /* WARNING: Subroutine does not return */
      FUN_01832fac("toStringRef",
                   "buck-out/gen/9c195425/xplat/caffe2/aten_header#header-mode-symlink-tree-with-header-map,headers/ATen/core/ivalue_inl.h"
                   ,0x883,
                   "isString() INTERNAL ASSERT FAILED at \"buck-out/gen/9c195425/xplat/caffe2/aten_header#header-mode-symlink-tree-with-header-map,headers/ATen/core/ivalue_inl.h\""
                  );
    }
    plVar28 = (long *)*puVar9;
    if ((0x18 < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0x1f67ed4U) == 0)) goto LAB_008aaff4;
    if ((plVar28 != (long *)0x0) && (plVar28 != (long *)puVar3)) {
      FUN_0192a880(1,plVar28 + 1);
    }
    if (uVar1 != 10) goto LAB_008aaff4;
                    /* try { // try from 008a9e9c to 008a9ea3 has its CatchHandler @ 008ac21c */
    FUN_01911874(local_78,plVar28 + 3);
    if ((plVar28 != (long *)puVar3) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar28 + 1), lVar7 == 1)) {
      if (plVar28[2] == 1) {
        if (plVar28 != (long *)0x0) {
LAB_008a9f00:
          (**(code **)(*plVar28 + 8))(plVar28);
        }
      }
      else {
                    /* try { // try from 008a9ee0 to 008a9ee7 has its CatchHandler @ 008abf44 */
        (**(code **)(*plVar28 + 0x10))(plVar28);
        lVar7 = FUN_0192a880(0xffffffffffffffff,plVar28 + 2);
        if ((plVar28 != (long *)0x0) && (lVar7 == 1)) goto LAB_008a9f00;
      }
    }
    plVar28 = local_100;
    if ((((uint)local_f8 < 0x19) &&
        ((((1 << (ulong)((uint)local_f8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)local_f8 == 1)) &&
         (local_100 != (long *)puVar3)))) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_100 + 1), lVar7 == 1)) {
      if (plVar28[2] == 1) {
        if (plVar28 != (long *)0x0) {
LAB_008a9f94:
          (**(code **)(*plVar28 + 8))(plVar28);
        }
      }
      else {
                    /* try { // try from 008a9f74 to 008a9f7b has its CatchHandler @ 008abf40 */
        (**(code **)(*plVar28 + 0x10))(plVar28);
        lVar7 = FUN_0192a880(0xffffffffffffffff,plVar28 + 2);
        if ((plVar28 != (long *)0x0) && (lVar7 == 1)) goto LAB_008a9f94;
      }
    }
                    /* try { // try from 008a9fa4 to 008a9fb3 has its CatchHandler @ 008ac214 */
    FUN_00886650(&local_100,"flatbuffer");
                    /* try { // try from 008a9fb8 to 008a9fbf has its CatchHandler @ 008ac210 */
    lVar7 = FUN_00887ce8(plVar24 + 3,&local_100);
    uVar16 = (ulong)(lVar7 * -0x61c8864680b583eb) >> ((long)(char)plVar24[5] & 0x3fU);
    if (-1 < *(char *)(plVar24[3] + uVar16 * 0x38 + 0x10)) {
      cVar29 = '\0';
      lVar7 = plVar24[3] + uVar16 * 0x38;
      do {
        if (((uint)local_f8 == 1) && (*(int *)(lVar7 + 0x20) == 1)) {
                    /* try { // try from 008aa008 to 008aa01b has its CatchHandler @ 008ac248 */
          uVar16 = FUN_0155f02c(&local_100);
        }
        else {
          uVar16 = FUN_0155eff0(&local_100,lVar7 + 0x18);
        }
        if ((uVar16 & 1) != 0) {
          lVar8 = plVar24[8];
          plVar28 = local_100;
          goto joined_r0x008aa05c;
        }
        pcVar11 = (char *)(lVar7 + 0x48);
        cVar29 = cVar29 + '\x01';
        lVar7 = lVar7 + 0x38;
      } while (cVar29 <= *pcVar11);
    }
    lVar8 = plVar24[8];
    lVar7 = lVar8;
    plVar28 = local_100;
joined_r0x008aa05c:
    local_100 = plVar28;
    if ((((uint)local_f8 < 0x19) &&
        ((((1 << (ulong)((uint)local_f8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)local_f8 == 1)) &&
         (plVar28 != (long *)puVar3)))) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar28 + 1), lVar10 == 1)) {
      if (plVar28[2] == 1) {
        if (plVar28 != (long *)0x0) {
LAB_008aa0d8:
          (**(code **)(*plVar28 + 8))(plVar28);
        }
      }
      else {
                    /* try { // try from 008aa0b8 to 008aa0bf has its CatchHandler @ 008abf3c */
        (**(code **)(*plVar28 + 0x10))(plVar28);
        lVar10 = FUN_0192a880(0xffffffffffffffff,plVar28 + 2);
        if ((plVar28 != (long *)0x0) && (lVar10 == 1)) goto LAB_008aa0d8;
      }
    }
    if (lVar7 != lVar8) {
                    /* try { // try from 008aa0f0 to 008aa0ff has its CatchHandler @ 008ac160 */
      FUN_00886650(&local_100,"flatbuffer");
                    /* try { // try from 008aa100 to 008aa10b has its CatchHandler @ 008ac158 */
      puVar9 = (undefined8 *)FUN_00887be0(plVar25,&local_100);
      uVar1 = *(uint *)(puVar9 + 1);
      if (uVar1 == 1) {
        if ((undefined *)*puVar9 != puVar3) {
          FUN_0192a880(1,(undefined *)*puVar9 + 8);
        }
LAB_008ab0b4:
                    /* try { // try from 008ab0b4 to 008ab0d3 has its CatchHandler @ 008ac5d8 */
                    /* WARNING: Subroutine does not return */
        FUN_01832fac("toStringRef",
                     "buck-out/gen/9c195425/xplat/caffe2/aten_header#header-mode-symlink-tree-with-header-map,headers/ATen/core/ivalue_inl.h"
                     ,0x883,
                     "isString() INTERNAL ASSERT FAILED at \"buck-out/gen/9c195425/xplat/caffe2/aten_header#header-mode-symlink-tree-with-header-map,headers/ATen/core/ivalue_inl.h\""
                    );
      }
      plVar25 = (long *)*puVar9;
      if ((0x18 < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0x1f67ed4U) == 0)) goto LAB_008ab0b4;
      if ((plVar25 != (long *)0x0) && (plVar25 != (long *)puVar3)) {
        FUN_0192a880(1,plVar25 + 1);
      }
      if (uVar1 != 10) goto LAB_008ab0b4;
                    /* try { // try from 008aa160 to 008aa167 has its CatchHandler @ 008ac150 */
      FUN_01911874(local_90,plVar25 + 3);
      if ((plVar25 != (long *)puVar3) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar25 + 1), lVar7 == 1)) {
        if (plVar25[2] == 1) {
          if (plVar25 != (long *)0x0) {
LAB_008aa270:
            (**(code **)(*plVar25 + 8))(plVar25);
          }
        }
        else {
                    /* try { // try from 008aa250 to 008aa257 has its CatchHandler @ 008abef4 */
          (**(code **)(*plVar25 + 0x10))(plVar25);
          lVar7 = FUN_0192a880(0xffffffffffffffff,plVar25 + 2);
          if ((plVar25 != (long *)0x0) && (lVar7 == 1)) goto LAB_008aa270;
        }
      }
      plVar25 = local_100;
      if (((uint)local_f8 < 0x19) &&
         (((((1 << (ulong)((uint)local_f8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)local_f8 == 1)) &&
           (local_100 != (long *)puVar3)) &&
          (lVar7 = FUN_0192a880(0xffffffffffffffff,local_100 + 1), lVar7 == 1)))) {
        if (plVar25[2] == 1) {
          if (plVar25 != (long *)0x0) {
LAB_008aa304:
            (**(code **)(*plVar25 + 8))(plVar25);
          }
        }
        else {
                    /* try { // try from 008aa2e4 to 008aa2eb has its CatchHandler @ 008abef0 */
          (**(code **)(*plVar25 + 0x10))(plVar25);
          lVar7 = FUN_0192a880(0xffffffffffffffff,plVar25 + 2);
          if ((plVar25 != (long *)0x0) && (lVar7 == 1)) goto LAB_008aa304;
        }
      }
      uVar16 = (ulong)((byte)local_90[0] >> 1);
      if ((local_90[0] & 1) != 0) {
        uVar16 = local_88;
      }
      auVar33 = (**(code **)(**(long **)((long)param_2 + 0x20) + 0x10))
                          (*(long **)((long)param_2 + 0x20),0,uVar16);
      puVar6 = auVar33._8_8_;
      *(undefined1 (*) [16])((long)param_2 + 0xb0) = auVar33;
      if (puVar6 == (undefined1 *)0x0) {
        if (*(long **)((long)param_2 + 0x18) == (long *)0x0) {
          uVar16 = 8;
          local_100 = (long *)CONCAT26(local_100._6_2_,0x4c4c554e08);
        }
        else {
          auVar36 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
          plVar25 = auVar36._8_8_;
          if ((long *)0xffffffffffffffef < plVar25) {
                    /* try { // try from 008ab32c to 008ab333 has its CatchHandler @ 008abf5c */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_100);
          }
          if (&DAT_00000016 < plVar25) {
                    /* try { // try from 008ab7b0 to 008ab7b7 has its CatchHandler @ 008abf5c */
            pvVar30 = (void *)FUN_0068b3fc((ulong)(plVar25 + 2) & 0xfffffffffffffff0);
            local_100 = (long *)((ulong)(plVar25 + 2) & 0xfffffffffffffff0 | 1);
            local_f8 = plVar25;
            local_f0 = pvVar30;
LAB_008ab7c8:
            memcpy(pvVar30,auVar36._0_8_,(size_t)plVar25);
          }
          else {
            pvVar30 = (void *)((ulong)&local_100 | 1);
            local_100 = (long *)CONCAT71(local_100._1_7_,(char)(auVar36._8_4_ << 1));
            if (plVar25 != (long *)0x0) goto LAB_008ab7c8;
          }
          *(undefined1 *)((long)pvVar30 + (long)plVar25) = 0;
          uVar16 = (ulong)local_100 & 0xff;
        }
        plVar25 = local_f8;
        pvVar30 = local_f0;
        if ((uVar16 & 1) == 0) {
          plVar25 = (long *)(uVar16 >> 1);
          pvVar30 = (void *)((long)&local_100 + 1);
        }
                    /* try { // try from 008ab7f8 to 008ab82f has its CatchHandler @ 008ac128 */
        FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar30,plVar25,
                     "dataSpan_.data() != nullptr",0x1b,"Could not allocate param ion memory",0x23);
LAB_008ab830:
        uVar16 = (ulong)(auVar36._8_8_ + 0x10) & 0xfffffffffffffff0;
                    /* try { // try from 008ab838 to 008ab83f has its CatchHandler @ 008abf54 */
        puVar27 = (undefined1 *)FUN_0068b3fc(uVar16);
        local_b0 = (void *)(uVar16 | 1);
        puStack_a8 = auVar36._8_8_;
        local_a0 = puVar27;
LAB_008ab850:
        memcpy(puVar27,auVar36._0_8_,auVar36._8_8_);
LAB_008ab860:
        puVar27[auVar36._8_8_] = 0;
        uVar16 = (ulong)local_b0 & 0xff;
LAB_008ab86c:
        puVar6 = puStack_a8;
        puVar27 = local_a0;
        if ((uVar16 & 1) == 0) {
          puVar6 = (undefined1 *)(uVar16 >> 1);
          puVar27 = (undefined1 *)((long)&local_b0 + 1);
        }
                    /* try { // try from 008ab880 to 008ab8b7 has its CatchHandler @ 008ac0f0 */
        FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,puVar27,puVar6,
                     "modelOrStatus",0xd,
                     "Could not create BoltNN model with Hexagon flatbuffers backend",0x3e);
LAB_008ab8b8:
        uVar16 = (ulong)(auVar36._8_8_ + 2) & 0xfffffffffffffff0;
                    /* try { // try from 008ab8c0 to 008ab8c7 has its CatchHandler @ 008abf50 */
        pvVar30 = (void *)FUN_0068b3fc(uVar16);
        local_100 = (long *)(uVar16 | 1);
        local_f8 = auVar36._8_8_;
        local_f0 = pvVar30;
LAB_008ab8d8:
        puVar6 = auVar36._8_8_;
        memcpy(pvVar30,auVar36._0_8_,(size_t)puVar6);
LAB_008ab8e8:
        puVar6 = (undefined1 *)((long)pvVar30 + (long)puVar6);
LAB_008ab8ec:
        *puVar6 = 0;
                    /* try { // try from 008ab8f0 to 008ab907 has its CatchHandler @ 008abfb0 */
        FUN_01912ccc(&local_c8,"Invalid BoltNN backend ",local_78);
        bVar4 = ((ulong)local_100 & 1) != 0;
        pvVar30 = (void *)((ulong)&local_100 | 1);
        if (bVar4) {
          pvVar30 = local_f0;
        }
        plVar25 = (long *)((ulong)local_100 >> 1 & 0x7f);
        if (bVar4) {
          plVar25 = local_f8;
        }
        puVar6 = (undefined1 *)(local_c8 >> 1 & 0x7f);
        pvVar12 = (void *)((ulong)&local_c8 | 1);
        if ((local_c8 & 1) != 0) {
          puVar6 = local_c0;
          pvVar12 = pvStack_b8;
        }
                    /* try { // try from 008ab944 to 008ab96f has its CatchHandler @ 008abf98 */
        auVar36 = FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar30,
                               plVar25,"false",5,pvVar12,puVar6);
LAB_008ab970:
        puVar6 = auVar36._8_8_;
        if (&DAT_00000016 < puVar6) goto LAB_008abc94;
        pvVar30 = (void *)((ulong)&local_c8 | 1);
        local_c8 = CONCAT71(local_c8._1_7_,(char)(auVar36._8_4_ << 1));
        if (puVar6 != (undefined1 *)0x0) goto LAB_008abcb4;
        goto LAB_008abcc4;
      }
      puVar27 = (undefined1 *)((ulong)local_90 | 1);
      uVar16 = (ulong)((byte)local_90[0] >> 1);
      if ((local_90[0] & 1) != 0) {
        puVar27 = local_80;
        uVar16 = local_88;
      }
      if (uVar16 != 0) {
        puVar18 = puVar27 + uVar16;
        if ((uVar16 < 8) || ((puVar6 < puVar18 && (puVar27 < puVar6 + uVar16)))) {
LAB_008aa7a0:
          do {
            puVar17 = puVar27 + 1;
            *puVar6 = *puVar27;
            puVar27 = puVar17;
            puVar6 = puVar6 + 1;
          } while (puVar18 != puVar17);
        }
        else if (uVar16 < 0x20) {
          uVar19 = 0;
LAB_008aa6e0:
          uVar21 = uVar16 & 0xfffffffffffffff8;
          puVar9 = (undefined8 *)(puVar27 + uVar19);
          puVar22 = (undefined8 *)(puVar6 + uVar19);
          puVar6 = puVar6 + uVar21;
          puVar27 = puVar27 + uVar21;
          lVar7 = uVar19 - uVar21;
          do {
            lVar7 = lVar7 + 8;
            *puVar22 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar22 = puVar22 + 1;
          } while (lVar7 != 0);
          if (uVar16 != uVar21) goto LAB_008aa7a0;
        }
        else {
          uVar19 = uVar16 & 0xffffffffffffffe0;
          puVar9 = (undefined8 *)(puVar27 + 0x10);
          puVar22 = (undefined8 *)(puVar6 + 0x10);
          uVar21 = uVar19;
          do {
            puVar2 = puVar9 + -1;
            uVar15 = puVar9[-2];
            uVar32 = puVar9[1];
            uVar31 = *puVar9;
            puVar9 = puVar9 + 4;
            uVar21 = uVar21 - 0x20;
            puVar22[-1] = *puVar2;
            puVar22[-2] = uVar15;
            puVar22[1] = uVar32;
            *puVar22 = uVar31;
            puVar22 = puVar22 + 4;
          } while (uVar21 != 0);
          if (uVar16 != uVar19) {
            if ((uVar16 & 0x18) == 0) {
              puVar27 = puVar27 + uVar19;
              puVar6 = puVar6 + uVar19;
              goto LAB_008aa7a0;
            }
            goto LAB_008aa6e0;
          }
        }
        auVar33 = *(undefined1 (*) [16])((long)param_2 + 0xb0);
      }
                    /* try { // try from 008aa7b4 to 008aa7bb has its CatchHandler @ 008ac148 */
      FUN_008cc820(&local_100,auVar33._0_8_,auVar33._8_8_);
      plVar25 = local_e8;
      if ((int)local_100 != 0) {
        if (*(long **)((long)param_2 + 0x18) != (long *)0x0) {
          auVar36 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
          puVar6 = auVar36._8_8_;
          if ((undefined1 *)0xffffffffffffffef < puVar6) {
                    /* try { // try from 008ab348 to 008ab34f has its CatchHandler @ 008abf54 */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_b0);
          }
          if (&DAT_00000016 < puVar6) goto LAB_008ab830;
          puVar27 = (undefined1 *)((ulong)&local_b0 | 1);
          local_b0 = (void *)CONCAT71(local_b0._1_7_,(char)(auVar36._8_4_ << 1));
          if (puVar6 != (undefined1 *)0x0) goto LAB_008ab850;
          goto LAB_008ab860;
        }
        uVar16 = 8;
        local_b0 = (void *)CONCAT26(local_b0._6_2_,0x4c4c554e08);
        goto LAB_008ab86c;
      }
      local_e8 = (long *)0x0;
      plVar28 = *(long **)((long)param_2 + 0x18);
      *(long **)((long)param_2 + 0x18) = plVar25;
      if (plVar28 != (long *)0x0) {
        (**(code **)(*plVar28 + 8))();
      }
      plVar25 = local_e8;
      if ((cStack_e0 != '\0') && (local_e8 = (long *)0x0, plVar25 != (long *)0x0)) {
        (**(code **)(*plVar25 + 8))();
      }
LAB_008aa938:
      if ((local_90[0] & 1) != 0) {
        free(local_80);
      }
      pcVar11 = (char *)FUN_0192a04c(&DAT_019ac678);
      if (*pcVar11 == '\0') {
        puVar6 = (undefined1 *)FUN_0192a04c(&DAT_019ac678);
        *puVar6 = 1;
        uVar15 = FUN_0192a04c(PTR_DAT_0199a2c0);
        FUN_01921ffc(FUN_008a9790,uVar15,&PTR_LOOP_0192cc20);
        uVar15 = FUN_0192a04c(PTR_DAT_0199a2c8);
        FUN_01921ffc(FUN_008a9790,uVar15,&PTR_LOOP_0192cc20);
      }
      lVar7 = FUN_0192a04c(PTR_DAT_0199a2c0);
      if (*(char *)(lVar7 + 0x30) != '\0') {
        pcVar11 = (char *)FUN_0192a04c(&DAT_019ac678);
        if (*pcVar11 == '\0') {
          puVar6 = (undefined1 *)FUN_0192a04c(&DAT_019ac678);
          *puVar6 = 1;
          uVar15 = FUN_0192a04c(PTR_DAT_0199a2c0);
          FUN_01921ffc(FUN_008a9790,uVar15,&PTR_LOOP_0192cc20);
          uVar15 = FUN_0192a04c(PTR_DAT_0199a2c8);
          FUN_01921ffc(FUN_008a9790,uVar15,&PTR_LOOP_0192cc20);
        }
        lVar7 = FUN_0192a04c(PTR_DAT_0199a2c0);
        plVar25 = *(long **)(lVar7 + 0x20);
        if (plVar25 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008ab124 to 008ab127 has its CatchHandler @ 008ac240 */
          FUN_0069f780();
        }
                    /* try { // try from 008aa9a0 to 008aa9a7 has its CatchHandler @ 008ac240 */
        (**(code **)(*plVar25 + 0x30))(plVar25,param_2);
      }
      (**(code **)(**(long **)((long)param_2 + 0x18) + 0x40))
                (local_90,*(long **)((long)param_2 + 0x18),1,0);
      if (local_90[0] == 0) {
        pcVar11 = (char *)FUN_0192a04c(&DAT_019ac678);
        if (*pcVar11 == '\0') {
          puVar6 = (undefined1 *)FUN_0192a04c(&DAT_019ac678);
          *puVar6 = 1;
          uVar15 = FUN_0192a04c(PTR_DAT_0199a2c0);
          FUN_01921ffc(FUN_008a9790,uVar15,&PTR_LOOP_0192cc20);
          uVar15 = FUN_0192a04c(PTR_DAT_0199a2c8);
          FUN_01921ffc(FUN_008a9790,uVar15,&PTR_LOOP_0192cc20);
        }
        lVar7 = FUN_0192a04c(PTR_DAT_0199a2c8);
        if (*(char *)(lVar7 + 0x30) != '\0') {
          pcVar11 = (char *)FUN_0192a04c(&DAT_019ac678);
          if (*pcVar11 == '\0') {
            puVar6 = (undefined1 *)FUN_0192a04c(&DAT_019ac678);
            *puVar6 = 1;
            uVar15 = FUN_0192a04c(PTR_DAT_0199a2c0);
            FUN_01921ffc(FUN_008a9790,uVar15,&PTR_LOOP_0192cc20);
            uVar15 = FUN_0192a04c(PTR_DAT_0199a2c8);
            FUN_01921ffc(FUN_008a9790,uVar15,&PTR_LOOP_0192cc20);
          }
          lVar7 = FUN_0192a04c(PTR_DAT_0199a2c8);
          plVar25 = *(long **)(lVar7 + 0x20);
          if (plVar25 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008ab128 to 008ab12b has its CatchHandler @ 008ac238 */
            FUN_0069f780();
          }
                    /* try { // try from 008aaa24 to 008aaa2b has its CatchHandler @ 008ac238 */
          (**(code **)(*plVar25 + 0x30))(plVar25,param_2);
        }
        lVar7 = plVar24[4] + (long)*(char *)((long)plVar24 + 0x29);
        if (lVar7 != 0) {
          lVar7 = lVar7 * 0x38;
          lVar8 = plVar24[3] + 0x18;
          do {
            FUN_00886b74(lVar8);
            *(undefined1 *)(lVar8 + -8) = 0xff;
            lVar7 = lVar7 + -0x38;
            lVar8 = lVar8 + 0x38;
          } while (lVar7 != 0);
        }
        *(long *)(plVar24[8] + 8) = plVar24[8];
        *(long *)plVar24[8] = plVar24[8];
        plVar24[6] = 0;
        auVar33 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x20))();
        if (*(long *)((long)param_2 + 0x58) == *(long *)((long)param_2 + 0x60)) {
                    /* try { // try from 008aaaac to 008aaab3 has its CatchHandler @ 008ac0c4 */
          FUN_01849138(&local_100,auVar33._0_8_,auVar33._8_8_,*(undefined8 *)((long)param_2 + 0x20))
          ;
          if ((int)local_100 == 0) {
            puVar9 = (undefined8 *)((long)param_2 + 0x28);
            pvVar30 = (void *)*puVar9;
            if (pvVar30 != (void *)0x0) {
              pvVar26 = *(void **)((long)param_2 + 0x30);
              pvVar12 = pvVar30;
              if (pvVar26 != pvVar30) {
                do {
                  pvVar26 = (void *)((long)pvVar26 + -0xb8);
                  FUN_018493ec(pvVar26);
                } while (pvVar30 != pvVar26);
                pvVar12 = (void *)*puVar9;
              }
              *(void **)((long)param_2 + 0x30) = pvVar30;
              free(pvVar12);
              *puVar9 = 0;
              *(undefined8 *)((long)param_2 + 0x30) = 0;
              *(undefined8 *)((long)param_2 + 0x38) = 0;
            }
            *(ulong *)((long)param_2 + 0x30) = CONCAT71(uStack_df,cStack_e0);
            *(long **)((long)param_2 + 0x28) = local_e8;
            *(undefined8 *)((long)param_2 + 0x38) = local_d8;
            goto LAB_008aab10;
          }
          if (*(long **)((long)param_2 + 0x18) == (long *)0x0) {
            uVar16 = 8;
            local_b0 = (void *)CONCAT26(local_b0._6_2_,0x4c4c554e08);
          }
          else {
            auVar36 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
            puVar6 = auVar36._8_8_;
            if ((undefined1 *)0xffffffffffffffef < puVar6) {
                    /* try { // try from 008ab414 to 008ab41b has its CatchHandler @ 008abf04 */
                    /* WARNING: Subroutine does not return */
              FUN_0191156c(&local_b0);
            }
            if (&DAT_00000016 < puVar6) {
                    /* try { // try from 008abb04 to 008abb0b has its CatchHandler @ 008abf04 */
              puVar27 = (undefined1 *)FUN_0068b3fc((ulong)(puVar6 + 0x10) & 0xfffffffffffffff0);
              local_b0 = (void *)((ulong)(puVar6 + 0x10) & 0xfffffffffffffff0 | 1);
              puStack_a8 = puVar6;
              local_a0 = puVar27;
LAB_008abb1c:
              memcpy(puVar27,auVar36._0_8_,(size_t)puVar6);
            }
            else {
              puVar27 = (undefined1 *)((ulong)&local_b0 | 1);
              local_b0 = (void *)CONCAT71(local_b0._1_7_,(char)(auVar36._8_4_ << 1));
              if (puVar6 != (undefined1 *)0x0) goto LAB_008abb1c;
            }
            puVar27[(long)puVar6] = 0;
            uVar16 = (ulong)local_b0 & 0xff;
          }
          puVar6 = puStack_a8;
          puVar27 = local_a0;
          if ((uVar16 & 1) == 0) {
            puVar6 = (undefined1 *)(uVar16 >> 1);
            puVar27 = (undefined1 *)((long)&local_b0 + 1);
          }
                    /* try { // try from 008abb4c to 008abb83 has its CatchHandler @ 008ac038 */
          FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,puVar27,puVar6,
                       "inputsOrStatus",0xe,"Can\'t allocate tensor memory",0x1c);
LAB_008abb84:
          uVar16 = (ulong)(auVar36._8_8_ + 0x10) & 0xfffffffffffffff0;
                    /* try { // try from 008abb8c to 008abb93 has its CatchHandler @ 008abefc */
          puVar27 = (undefined1 *)FUN_0068b3fc(uVar16);
          local_b0 = (void *)(uVar16 | 1);
          puStack_a8 = auVar36._8_8_;
          local_a0 = puVar27;
LAB_008abba4:
          memcpy(puVar27,auVar36._0_8_,auVar36._8_8_);
LAB_008abbb4:
          puVar27[auVar36._8_8_] = 0;
          uVar16 = (ulong)local_b0 & 0xff;
        }
        else {
LAB_008aab10:
          auVar33 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x28))();
          if (*(long *)((long)param_2 + 0x70) != *(long *)((long)param_2 + 0x78)) {
LAB_008aab94:
                    /* try { // try from 008aab94 to 008aab9b has its CatchHandler @ 008ac208 */
            FUN_008ac924(&local_b0);
            local_c8 = (ulong)local_c8._4_4_ << 0x20;
                    /* try { // try from 008aaba0 to 008aabb7 has its CatchHandler @ 008ac1a4 */
            FUN_008acb88(&local_100,&local_b0,"forward",&local_c8);
            pvVar30 = local_b0;
            if (local_b0 == (void *)0x0) {
              *param_1 = 0;
            }
            else {
              FUN_0192a880(1,(long)local_b0 + 8);
              *param_1 = (ulong)pvVar30;
              if ((((local_b0 != (void *)0x0) &&
                   (lVar7 = FUN_0192a880(0xffffffffffffffff,(long)local_b0 + 8), lVar7 == 1)) &&
                  ((*(long *)((long)local_b0 + 0x10) == 1 ||
                   (lVar7 = FUN_0192a880(0xffffffffffffffff,(long)local_b0 + 0x10), lVar7 == 1))))
                 && (local_b0 != (void *)0x0)) {
                FUN_00886a38(local_b0);
                free(local_b0);
              }
            }
            if ((local_78[0] & 1) != 0) {
              free(local_68);
            }
            if (((plVar24 != (long *)0x0) &&
                (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar24 + 1), lVar7 == 1)) &&
               ((plVar24[2] == 1 || (lVar7 = FUN_0192a880(0xffffffffffffffff), lVar7 == 1)))) {
              FUN_00886a38(plVar24);
              free(plVar24);
            }
            if ((param_4 != (long *)0x0) &&
               (lVar7 = FUN_0192a880(0xffffffffffffffff,param_4 + 1), lVar7 == 1)) {
              if (param_4[2] != 1) {
                    /* try { // try from 008aacc0 to 008aacc7 has its CatchHandler @ 008abf38 */
                (**(code **)(*param_4 + 0x10))(param_4);
                lVar7 = FUN_0192a880(0xffffffffffffffff,param_4 + 2);
                if (lVar7 != 1) {
                  return;
                }
              }
              (**(code **)(*param_4 + 8))(param_4);
            }
            return;
          }
                    /* try { // try from 008aab30 to 008aab37 has its CatchHandler @ 008ac0bc */
          FUN_01849138(&local_100,auVar33._0_8_,auVar33._8_8_,*(undefined8 *)((long)param_2 + 0x20))
          ;
          if ((int)local_100 == 0) {
            puVar9 = (undefined8 *)((long)param_2 + 0x40);
            pvVar30 = (void *)*puVar9;
            if (pvVar30 != (void *)0x0) {
              pvVar26 = *(void **)((long)param_2 + 0x48);
              pvVar12 = pvVar30;
              if (pvVar26 != pvVar30) {
                do {
                  pvVar26 = (void *)((long)pvVar26 + -0xb8);
                  FUN_018493ec(pvVar26);
                } while (pvVar30 != pvVar26);
                pvVar12 = (void *)*puVar9;
              }
              *(void **)((long)param_2 + 0x48) = pvVar30;
              free(pvVar12);
              *puVar9 = 0;
              *(undefined8 *)((long)param_2 + 0x48) = 0;
              *(undefined8 *)((long)param_2 + 0x50) = 0;
            }
            *(ulong *)((long)param_2 + 0x48) = CONCAT71(uStack_df,cStack_e0);
            *(long **)((long)param_2 + 0x40) = local_e8;
            *(undefined8 *)((long)param_2 + 0x50) = local_d8;
            goto LAB_008aab94;
          }
          if (*(long **)((long)param_2 + 0x18) != (long *)0x0) {
            auVar36 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
            puVar6 = auVar36._8_8_;
            if ((undefined1 *)0xffffffffffffffef < puVar6) {
                    /* try { // try from 008ab430 to 008ab437 has its CatchHandler @ 008abefc */
                    /* WARNING: Subroutine does not return */
              FUN_0191156c(&local_b0);
            }
            if (&DAT_00000016 < puVar6) goto LAB_008abb84;
            puVar27 = (undefined1 *)((ulong)&local_b0 | 1);
            local_b0 = (void *)CONCAT71(local_b0._1_7_,(char)(auVar36._8_4_ << 1));
            if (puVar6 != (undefined1 *)0x0) goto LAB_008abba4;
            goto LAB_008abbb4;
          }
          uVar16 = 8;
          local_b0 = (void *)CONCAT26(local_b0._6_2_,0x4c4c554e08);
        }
        puVar6 = puStack_a8;
        puVar27 = local_a0;
        if ((uVar16 & 1) == 0) {
          puVar6 = (undefined1 *)(uVar16 >> 1);
          puVar27 = (undefined1 *)((long)&local_b0 + 1);
        }
                    /* try { // try from 008abbd4 to 008abc0b has its CatchHandler @ 008abfec */
        FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,puVar27,puVar6,
                     "outputsOrStatus",0xf,"Can\'t allocate tensor memory",0x1c);
LAB_008abc0c:
        uVar16 = (ulong)(auVar36._8_8_ + 2) & 0xfffffffffffffff0;
                    /* try { // try from 008abc14 to 008abc1b has its CatchHandler @ 008abef8 */
        pvVar30 = (void *)FUN_0068b3fc(uVar16);
        local_100 = (long *)(uVar16 | 1);
        local_f8 = auVar36._8_8_;
        local_f0 = pvVar30;
LAB_008abc2c:
        memcpy(pvVar30,auVar36._0_8_,auVar36._8_8_);
        goto LAB_008abc3c;
      }
                    /* try { // try from 008ab014 to 008ab01b has its CatchHandler @ 008ac140 */
      FUN_019131c0(&local_100);
                    /* try { // try from 008ab01c to 008ab02f has its CatchHandler @ 008abfd8 */
      puVar13 = (ulong *)FUN_019120fc(&local_100,0,"BoltNN model failed to initialize with error ");
      local_a0 = (undefined1 *)puVar13[2];
      puStack_a8 = (undefined1 *)puVar13[1];
      local_b0 = (void *)*puVar13;
      puVar13[1] = 0;
      puVar13[2] = 0;
      *puVar13 = 0;
      if (((ulong)local_100 & 1) != 0) {
        free(local_f0);
      }
      if ((PTR_PTR_0199a2a0[0x10] & 0xf) != 0) {
        (**(code **)(**(long **)((long)param_2 + 0x18) + 0x78))(&local_100);
        plVar25 = local_e8;
        if ((int)local_100 == 0) {
          sVar14 = strlen((char *)local_e8);
        }
        else {
          plVar25 = (long *)0x0;
          sVar14 = 0;
        }
        puVar6 = (undefined1 *)((ulong)local_b0 >> 1 & 0x7f);
        puVar27 = (undefined1 *)((ulong)&local_b0 | 1);
        if (((ulong)local_b0 & 1) != 0) {
          puVar6 = puStack_a8;
          puVar27 = local_a0;
        }
                    /* try { // try from 008ab9e8 to 008aba07 has its CatchHandler @ 008abedc */
        FUN_006df068(PTR_PTR_0199a2a0,1,"{}\n{}",5,puVar27,puVar6,plVar25,sVar14);
      }
      if (*(long **)((long)param_2 + 0x18) != (long *)0x0) {
        auVar36 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
        if (0xffffffffffffffef < auVar36._8_8_) {
                    /* try { // try from 008aba44 to 008aba4b has its CatchHandler @ 008abed0 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_100);
        }
        goto LAB_008abad4;
      }
      uVar16 = 8;
      local_100 = (long *)CONCAT26(local_100._6_2_,0x4c4c554e08);
      goto LAB_008abd74;
    }
                    /* try { // try from 008aa19c to 008aa1ab has its CatchHandler @ 008ac0e8 */
    FUN_00886650(&local_100,"json");
                    /* try { // try from 008aa1ac to 008aa1b7 has its CatchHandler @ 008ac0e0 */
    puVar9 = (undefined8 *)FUN_00887be0(plVar25,&local_100);
    uVar1 = *(uint *)(puVar9 + 1);
    if (uVar1 == 1) {
      if ((undefined *)*puVar9 != puVar3) {
        FUN_0192a880(1,(undefined *)*puVar9 + 8);
      }
LAB_008ab248:
                    /* try { // try from 008ab248 to 008ab267 has its CatchHandler @ 008ac4c0 */
                    /* WARNING: Subroutine does not return */
      FUN_01832fac("toStringRef",
                   "buck-out/gen/9c195425/xplat/caffe2/aten_header#header-mode-symlink-tree-with-header-map,headers/ATen/core/ivalue_inl.h"
                   ,0x883,
                   "isString() INTERNAL ASSERT FAILED at \"buck-out/gen/9c195425/xplat/caffe2/aten_header#header-mode-symlink-tree-with-header-map,headers/ATen/core/ivalue_inl.h\""
                  );
    }
    plVar28 = (long *)*puVar9;
    if ((0x18 < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0x1f67ed4U) == 0)) goto LAB_008ab248;
    if ((plVar28 != (long *)0x0) && (plVar28 != (long *)puVar3)) {
      FUN_0192a880(1,plVar28 + 1);
    }
    if (uVar1 != 10) goto LAB_008ab248;
                    /* try { // try from 008aa20c to 008aa213 has its CatchHandler @ 008ac0d8 */
    FUN_01911874(local_90,plVar28 + 3);
    if ((plVar28 != (long *)puVar3) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar28 + 1), lVar7 == 1)) {
      if (plVar28[2] == 1) {
        if (plVar28 != (long *)0x0) {
LAB_008aa3f0:
          (**(code **)(*plVar28 + 8))(plVar28);
        }
      }
      else {
                    /* try { // try from 008aa3d0 to 008aa3d7 has its CatchHandler @ 008abed8 */
        (**(code **)(*plVar28 + 0x10))(plVar28);
        lVar7 = FUN_0192a880(0xffffffffffffffff,plVar28 + 2);
        if ((plVar28 != (long *)0x0) && (lVar7 == 1)) goto LAB_008aa3f0;
      }
    }
    plVar28 = local_100;
    if ((((uint)local_f8 < 0x19) &&
        ((((1 << (ulong)((uint)local_f8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)local_f8 == 1)) &&
         (local_100 != (long *)puVar3)))) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_100 + 1), lVar7 == 1)) {
      if (plVar28[2] == 1) {
        if (plVar28 != (long *)0x0) {
LAB_008aa484:
          (**(code **)(*plVar28 + 8))(plVar28);
        }
      }
      else {
                    /* try { // try from 008aa464 to 008aa46b has its CatchHandler @ 008abecc */
        (**(code **)(*plVar28 + 0x10))(plVar28);
        lVar7 = FUN_0192a880(0xffffffffffffffff,plVar28 + 2);
        if ((plVar28 != (long *)0x0) && (lVar7 == 1)) goto LAB_008aa484;
      }
    }
                    /* try { // try from 008aa494 to 008aa4a3 has its CatchHandler @ 008ac0d4 */
    FUN_00886650(&local_100,&DAT_00391857);
                    /* try { // try from 008aa4a4 to 008aa4af has its CatchHandler @ 008ac0cc */
    puVar9 = (undefined8 *)FUN_00887be0(plVar25,&local_100);
    uVar1 = *(uint *)(puVar9 + 1);
    if (uVar1 == 1) {
      if ((undefined *)*puVar9 != puVar3) {
        FUN_0192a880(1,(undefined *)*puVar9 + 8);
      }
LAB_008ab280:
                    /* try { // try from 008ab280 to 008ab29f has its CatchHandler @ 008ac368 */
                    /* WARNING: Subroutine does not return */
      FUN_01832fac("toStringRef",
                   "buck-out/gen/9c195425/xplat/caffe2/aten_header#header-mode-symlink-tree-with-header-map,headers/ATen/core/ivalue_inl.h"
                   ,0x883,
                   "isString() INTERNAL ASSERT FAILED at \"buck-out/gen/9c195425/xplat/caffe2/aten_header#header-mode-symlink-tree-with-header-map,headers/ATen/core/ivalue_inl.h\""
                  );
    }
    plVar25 = (long *)*puVar9;
    if ((0x18 < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0x1f67ed4U) == 0)) goto LAB_008ab280;
    if ((plVar25 != (long *)0x0) && (plVar25 != (long *)puVar3)) {
      FUN_0192a880(1,plVar25 + 1);
    }
    if (uVar1 != 10) goto LAB_008ab280;
                    /* try { // try from 008aa504 to 008aa50b has its CatchHandler @ 008ac0b4 */
    FUN_01911874(&local_b0,plVar25 + 3);
    if ((plVar25 != (long *)puVar3) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar25 + 1), lVar7 == 1)) {
      if (plVar25[2] == 1) {
        if (plVar25 != (long *)0x0) {
LAB_008aa568:
          (**(code **)(*plVar25 + 8))(plVar25);
        }
      }
      else {
                    /* try { // try from 008aa548 to 008aa54f has its CatchHandler @ 008abec8 */
        (**(code **)(*plVar25 + 0x10))(plVar25);
        lVar7 = FUN_0192a880(0xffffffffffffffff,plVar25 + 2);
        if ((plVar25 != (long *)0x0) && (lVar7 == 1)) goto LAB_008aa568;
      }
    }
    plVar25 = local_100;
    if ((((uint)local_f8 < 0x19) &&
        ((((1 << (ulong)((uint)local_f8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)local_f8 == 1)) &&
         (local_100 != (long *)puVar3)))) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_100 + 1), lVar7 == 1)) {
      if (plVar25[2] == 1) {
        if (plVar25 != (long *)0x0) {
LAB_008aa5fc:
          (**(code **)(*plVar25 + 8))(plVar25);
        }
      }
      else {
                    /* try { // try from 008aa5dc to 008aa5e3 has its CatchHandler @ 008abec4 */
        (**(code **)(*plVar25 + 0x10))(plVar25);
        lVar7 = FUN_0192a880(0xffffffffffffffff,plVar25 + 2);
        if ((plVar25 != (long *)0x0) && (lVar7 == 1)) goto LAB_008aa5fc;
      }
    }
    puVar6 = (undefined1 *)((ulong)local_b0 >> 1 & 0x7f);
    if (((ulong)local_b0 & 1) != 0) {
      puVar6 = puStack_a8;
    }
    auVar33 = (**(code **)(**(long **)((long)param_2 + 0x20) + 0x10))
                        (*(long **)((long)param_2 + 0x20),0,puVar6);
    puVar6 = auVar33._8_8_;
    *(undefined1 (*) [16])((long)param_2 + 0xb0) = auVar33;
    if (puVar6 == (undefined1 *)0x0) {
      if (*(long **)((long)param_2 + 0x18) == (long *)0x0) {
        uVar16 = 8;
        local_100 = (long *)CONCAT26(local_100._6_2_,0x4c4c554e08);
      }
      else {
        auVar36 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
        puVar6 = auVar36._8_8_;
        if ((undefined1 *)0xffffffffffffffef < puVar6) {
                    /* try { // try from 008ab44c to 008ab453 has its CatchHandler @ 008abef8 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_100);
        }
        if (&DAT_00000016 < puVar6) goto LAB_008abc0c;
        pvVar30 = (void *)((ulong)&local_100 | 1);
        local_100 = (long *)CONCAT71(local_100._1_7_,(char)(auVar36._8_4_ << 1));
        if (puVar6 != (undefined1 *)0x0) goto LAB_008abc2c;
LAB_008abc3c:
        *(undefined1 *)((long)pvVar30 + auVar36._8_8_) = 0;
        uVar16 = (ulong)local_100 & 0xff;
      }
      plVar25 = local_f8;
      pvVar30 = local_f0;
      if ((uVar16 & 1) == 0) {
        plVar25 = (long *)(uVar16 >> 1);
        pvVar30 = (void *)((long)&local_100 + 1);
      }
                    /* try { // try from 008abc5c to 008abc93 has its CatchHandler @ 008abfc0 */
      FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar30,plVar25,
                   "dataSpan_.data() != nullptr",0x1b,"Could not allocate param ion memory",0x23);
LAB_008abc94:
      uVar16 = (ulong)(auVar36._8_8_ + 0x10) & 0xfffffffffffffff0;
                    /* try { // try from 008abc9c to 008abca3 has its CatchHandler @ 008abee8 */
      pvVar30 = (void *)FUN_0068b3fc(uVar16);
      local_c8 = uVar16 | 1;
      local_c0 = auVar36._8_8_;
      pvStack_b8 = pvVar30;
LAB_008abcb4:
      puVar6 = auVar36._8_8_;
      memcpy(pvVar30,auVar36._0_8_,(size_t)puVar6);
LAB_008abcc4:
      *(undefined1 *)((long)pvVar30 + (long)puVar6) = 0;
      uVar16 = local_c8 & 0xff;
LAB_008abcd0:
      puVar6 = local_c0;
      pvVar30 = pvStack_b8;
      if ((uVar16 & 1) == 0) {
        puVar6 = (undefined1 *)(uVar16 >> 1);
        pvVar30 = (void *)((long)&local_c8 + 1);
      }
                    /* try { // try from 008abce4 to 008abd1b has its CatchHandler @ 008abf60 */
      plVar25 = (long *)FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar30
                                     ,puVar6,"modelOrStatus",0xd,
                                     "Could not create BoltNN model with HTA backend",0x2e);
LAB_008abd1c:
      auVar36 = (**(code **)(*plVar25 + 0x18))();
      if (0xffffffffffffffef < auVar36._8_8_) {
                    /* try { // try from 008abd30 to 008abd37 has its CatchHandler @ 008abe84 */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_c8);
      }
      goto LAB_008abdd4;
    }
    puVar27 = (undefined1 *)((ulong)&local_b0 | 1);
    puVar18 = (undefined1 *)((ulong)local_b0 >> 1 & 0x7f);
    if (((ulong)local_b0 & 1) != 0) {
      puVar27 = local_a0;
      puVar18 = puStack_a8;
    }
    if (puVar18 != (undefined1 *)0x0) {
      puVar17 = puVar27 + (long)puVar18;
      if ((&DAT_00000007 < puVar18) && ((puVar17 <= puVar6 || (puVar6 + (long)puVar18 <= puVar27))))
      {
        if (puVar18 < (undefined1 *)0x20) {
          puVar20 = (undefined1 *)0x0;
        }
        else {
          puVar20 = (undefined1 *)((ulong)puVar18 & 0xffffffffffffffe0);
          puVar9 = (undefined8 *)(puVar27 + 0x10);
          puVar22 = (undefined8 *)(puVar6 + 0x10);
          puVar23 = puVar20;
          do {
            puVar2 = puVar9 + -1;
            uVar15 = puVar9[-2];
            uVar32 = puVar9[1];
            uVar31 = *puVar9;
            puVar9 = puVar9 + 4;
            puVar23 = puVar23 + -0x20;
            puVar22[-1] = *puVar2;
            puVar22[-2] = uVar15;
            puVar22[1] = uVar32;
            *puVar22 = uVar31;
            puVar22 = puVar22 + 4;
          } while (puVar23 != (undefined1 *)0x0);
          if (puVar18 == puVar20) goto LAB_008aa820;
          if (((ulong)puVar18 & 0x18) == 0) {
            puVar27 = puVar27 + (long)puVar20;
            puVar6 = puVar6 + (long)puVar20;
            goto LAB_008aa810;
          }
        }
        puVar23 = (undefined1 *)((ulong)puVar18 & 0xfffffffffffffff8);
        puVar9 = (undefined8 *)(puVar27 + (long)puVar20);
        puVar22 = (undefined8 *)(puVar6 + (long)puVar20);
        puVar6 = puVar6 + (long)puVar23;
        puVar27 = puVar27 + (long)puVar23;
        lVar7 = (long)puVar20 - (long)puVar23;
        do {
          lVar7 = lVar7 + 8;
          *puVar22 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar22 = puVar22 + 1;
        } while (lVar7 != 0);
        if (puVar18 == puVar23) goto LAB_008aa820;
      }
LAB_008aa810:
      do {
        puVar18 = puVar27 + 1;
        *puVar6 = *puVar27;
        puVar27 = puVar18;
        puVar6 = puVar6 + 1;
      } while (puVar17 != puVar18);
    }
LAB_008aa820:
    uVar21 = (ulong)(local_78[0] >> 1);
    uVar16 = uVar21;
    if ((local_78[0] & 1) != 0) {
      uVar16 = local_70;
    }
    if (uVar16 != 7) {
LAB_008aa86c:
      if ((local_78[0] & 1) != 0) {
        uVar21 = local_70;
      }
                    /* try { // try from 008aa87c to 008aa897 has its CatchHandler @ 008ac0a4 */
      if ((uVar21 != 3) || (iVar5 = FUN_01912414(local_78,0,0xffffffffffffffff,"hta",3), iVar5 != 0)
         ) {
        if (*(long **)((long)param_2 + 0x18) != (long *)0x0) {
          auVar36 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
          puVar6 = auVar36._8_8_;
          if ((undefined1 *)0xffffffffffffffef < puVar6) {
                    /* try { // try from 008ab364 to 008ab36b has its CatchHandler @ 008abf50 */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_100);
          }
          if (&DAT_00000016 < puVar6) goto LAB_008ab8b8;
          pvVar30 = (void *)((ulong)&local_100 | 1);
          local_100 = (long *)CONCAT71(local_100._1_7_,(char)(auVar36._8_4_ << 1));
          if (puVar6 != (undefined1 *)0x0) goto LAB_008ab8d8;
          goto LAB_008ab8e8;
        }
        puVar6 = (undefined1 *)((ulong)&local_100 | 5);
        local_100 = (long *)CONCAT35(local_100._5_3_,0x4c4c554e08);
        goto LAB_008ab8ec;
      }
      uVar16 = (ulong)((byte)local_90[0] >> 1);
      puVar6 = (undefined1 *)((ulong)local_90 | 1);
      if ((local_90[0] & 1) != 0) {
        uVar16 = local_88;
        puVar6 = local_80;
      }
      if ((*(long *)((long)param_2 + 0xb0) == -1) ||
         ((*(long *)((long)param_2 + 0xb8) == 0 && (*(long *)((long)param_2 + 0xb0) != 0)))) {
LAB_008aaf38:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4(puVar6,uVar16);
      }
                    /* try { // try from 008aa8d4 to 008aa8db has its CatchHandler @ 008ac08c */
      FUN_008d6c74(&local_100);
      plVar25 = local_e8;
      if ((int)local_100 == 0) {
        local_e8 = (long *)0x0;
        plVar28 = *(long **)((long)param_2 + 0x18);
        *(long **)((long)param_2 + 0x18) = plVar25;
        if (plVar28 != (long *)0x0) {
          (**(code **)(*plVar28 + 8))();
        }
        plVar25 = local_e8;
        if ((cStack_e0 != '\0') && (local_e8 = (long *)0x0, plVar25 != (long *)0x0)) {
          FUN_008d4e24(plVar25);
          goto LAB_008aa920;
        }
        goto LAB_008aa928;
      }
      if (*(long **)((long)param_2 + 0x18) != (long *)0x0) {
        auVar36 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
        if (0xffffffffffffffef < auVar36._8_8_) {
                    /* try { // try from 008ab4e0 to 008ab4e7 has its CatchHandler @ 008abee8 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_c8);
        }
        goto LAB_008ab970;
      }
      uVar16 = 8;
      local_c8 = CONCAT26(local_c8._6_2_,0x4c4c554e08);
      goto LAB_008abcd0;
    }
                    /* try { // try from 008aa83c to 008aa857 has its CatchHandler @ 008abf4c */
    iVar5 = FUN_01912414(local_78,0,0xffffffffffffffff,"hexagon",7);
    if (iVar5 != 0) {
      uVar21 = (ulong)(local_78[0] >> 1);
      goto LAB_008aa86c;
    }
    lVar7 = *(long *)((long)param_2 + 0xb0);
    uVar16 = (ulong)((byte)local_90[0] >> 1);
    puVar6 = (undefined1 *)((ulong)local_90 | 1);
    if ((local_90[0] & 1) != 0) {
      uVar16 = local_88;
      puVar6 = local_80;
    }
    if ((lVar7 == -1) || ((*(long *)((long)param_2 + 0xb8) == 0 && (lVar7 != 0))))
    goto LAB_008aaf38;
                    /* try { // try from 008aad44 to 008aad4f has its CatchHandler @ 008abee4 */
    FUN_008e01b4(&local_100,puVar6,uVar16,lVar7,*(long *)((long)param_2 + 0xb8),1);
    plVar25 = local_e8;
    if ((int)local_100 == 0) {
      local_e8 = (long *)0x0;
      plVar28 = *(long **)((long)param_2 + 0x18);
      *(long **)((long)param_2 + 0x18) = plVar25;
      if (plVar28 != (long *)0x0) {
        (**(code **)(*plVar28 + 8))();
      }
      plVar25 = local_e8;
      if ((cStack_e0 != '\0') && (local_e8 = (long *)0x0, plVar25 != (long *)0x0)) {
        FUN_008ded5c(plVar25);
LAB_008aa920:
        free(plVar25);
      }
LAB_008aa928:
      if (((ulong)local_b0 & 1) != 0) {
        free(local_a0);
      }
      goto LAB_008aa938;
    }
    plVar25 = *(long **)((long)param_2 + 0x18);
    if (plVar25 != (long *)0x0) goto LAB_008abd1c;
    uVar16 = 8;
    local_c8 = CONCAT26(local_c8._6_2_,0x4c4c554e08);
  }
  puVar6 = local_c0;
  pvVar30 = pvStack_b8;
  if ((uVar16 & 1) == 0) {
    puVar6 = (undefined1 *)(uVar16 >> 1);
    pvVar30 = (void *)((long)&local_c8 + 1);
  }
                    /* try { // try from 008abe4c to 008abe83 has its CatchHandler @ 008abe8c */
  uVar15 = FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar30,puVar6,
                        "modelOrStatus",0xd,"Could not create BoltNN model with Hexagon backend",
                        0x32);
  plVar25 = local_e8;
                    /* catch() { ... } // from try @ 008abd30 with catch @ 008abe84
                       catch() { ... } // from try @ 008abe04 with catch @ 008abe84 */
  if ((cStack_e0 != '\0') && (local_e8 = (long *)0x0, plVar25 != (long *)0x0)) {
    FUN_008ded5c(plVar25);
    free(plVar25);
  }
  if (((ulong)local_b0 & 1) != 0) {
    free(local_a0);
  }
  if (((byte)local_90[0] & 1) != 0) {
    free(local_80);
  }
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
  if (((plVar24 != (long *)0x0) &&
      (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar24 + 1), lVar7 == 1)) &&
     ((plVar24[2] == 1 || (lVar7 = FUN_0192a880(0xffffffffffffffff), lVar7 == 1)))) {
    FUN_00886a38(plVar24);
    free(plVar24);
  }
  if ((param_4 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,param_4 + 1), lVar7 == 1)
     ) {
    if (param_4[2] != 1) {
                    /* try { // try from 008ac8e4 to 008ac8eb has its CatchHandler @ 008ac920 */
      (**(code **)(*param_4 + 0x10))(param_4);
      lVar7 = FUN_0192a880(0xffffffffffffffff,param_4 + 2);
      if (lVar7 != 1) goto LAB_008ac910;
    }
    (**(code **)(*param_4 + 8))(param_4);
  }
LAB_008ac910:
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar15);
}


// ==== 008ac924  FUN_008ac924  size=372

void FUN_008ac924(undefined8 *param_1)

{
  long *plVar1;
  void *__ptr;
  long lVar2;
  long lVar3;
  undefined8 local_80;
  long *local_78;
  undefined8 local_70;
  long *local_68;
  void *local_60;
  long local_58;
  undefined2 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  void *local_40;
  void *local_38;
  undefined8 local_28;
  
  local_60 = (void *)FUN_0068b3fc(0xe0);
  *(undefined1 *)((long)local_60 + 0xb8) = 0;
  local_58 = 0;
  *(undefined1 *)((long)local_60 + 0x10) = 0xff;
  *(undefined1 *)((long)local_60 + 0x48) = 0xff;
  *(undefined1 *)((long)local_60 + 0x80) = 0xff;
  local_50 = 0x33f;
  local_4c = 0x3f000000;
  local_48 = 0;
  local_40 = (void *)FUN_0068b3fc(0x38);
  *(undefined1 *)((long)local_40 + 0x10) = 0xff;
  *(void **)local_40 = local_40;
  *(void **)((long)local_40 + 8) = local_40;
  local_38 = local_40;
                    /* try { // try from 008ac980 to 008ac983 has its CatchHandler @ 008acb04 */
  local_80 = FUN_0157d8c8();
  local_78 = (long *)0x0;
                    /* try { // try from 008ac988 to 008ac98b has its CatchHandler @ 008acb00 */
  local_70 = FUN_0157d3b8();
  local_68 = (long *)0x0;
                    /* try { // try from 008ac990 to 008ac99f has its CatchHandler @ 008aca98 */
  FUN_008983a4(&local_28,&local_60,&local_80);
  plVar1 = local_68;
  *param_1 = local_28;
  local_28 = 0;
  if ((local_68 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_78;
  if ((local_78 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if (local_58 + local_50._1_1_ != 0) {
    lVar3 = (local_58 + local_50._1_1_) * 0x38;
    lVar2 = (long)local_60 + 0x18;
    do {
      FUN_00886b74(lVar2);
      *(undefined1 *)(lVar2 + -8) = 0xff;
      lVar3 = lVar3 + -0x38;
      lVar2 = lVar2 + 0x38;
    } while (lVar3 != 0);
  }
  *(void **)((long)local_38 + 8) = local_38;
  *(void **)local_38 = local_38;
  local_48 = 0;
  free(local_60);
  __ptr = local_40;
  local_40 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 008acb88  FUN_008acb88  size=700

void FUN_008acb88(undefined8 *param_1,long *param_2,char *param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  size_t __n;
  undefined8 uVar5;
  undefined1 extraout_w1;
  void *__dest;
  ulong uVar6;
  long lVar7;
  byte local_c0;
  undefined7 uStack_bf;
  undefined1 local_b8;
  undefined7 uStack_b7;
  void *local_b0;
  long *local_a8;
  uint local_a0;
  long *local_98;
  uint local_90;
  byte local_88;
  undefined7 local_87;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  void *local_78;
  long *local_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar7 = *param_2;
  __n = strlen(param_3);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_c0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_c0 | 1);
    local_c0 = (byte)((int)__n << 1);
    if (__n != 0) goto LAB_008acc10;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_c0 = (byte)uVar6 | 1;
    local_b8 = (undefined1)__n;
    uStack_b7 = (undefined7)(__n >> 8);
    uStack_bf = (undefined7)(uVar6 >> 8);
    local_b0 = __dest;
LAB_008acc10:
    memcpy(__dest,param_3,__n);
  }
  local_78 = local_b0;
  uStack_7f = uStack_b7;
  uStack_80 = local_b8;
  local_88 = local_c0;
  *(undefined1 *)((long)__dest + __n) = 0;
  iVar1 = *param_4;
  local_b0 = (void *)0x0;
  uStack_60 = uStack_b7;
  uStack_68 = uStack_bf;
  local_61 = local_b8;
  local_87 = uStack_bf;
  local_c0 = 0;
  uStack_bf = 0;
  local_b8 = 0;
  uStack_b7 = 0;
                    /* try { // try from 008acc54 to 008acc5f has its CatchHandler @ 008acf9c */
  FUN_0155f3d0(&local_70,&local_88);
  plVar4 = local_70;
  puVar3 = PTR_DAT_01999a68;
  local_a0 = 10;
  local_70 = (long *)0x0;
  local_a8 = (long *)PTR_DAT_01999a68;
  if (plVar4 != (long *)0x0) {
    local_a8 = plVar4;
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  local_90 = 5;
                    /* try { // try from 008acca4 to 008accab has its CatchHandler @ 008ace4c */
  local_98 = (long *)(long)iVar1;
  uVar5 = FUN_00898f28(lVar7 + 0x18,&local_a8);
  plVar4 = local_98;
  if ((local_90 < 0x19) &&
     (((((1 << (ulong)(local_90 & 0x1f) & 0x1f67ed4U) != 0 || (local_90 == 1)) &&
       (local_98 != (long *)puVar3)) &&
      (lVar7 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar7 == 1)))) {
    if (plVar4[2] == 1) {
      if (plVar4 != (long *)0x0) {
LAB_008acd38:
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
    else {
                    /* try { // try from 008acd18 to 008acd1f has its CatchHandler @ 008ace48 */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar7 = FUN_0192a880(0xffffffffffffffff,plVar4 + 2);
      if ((plVar4 != (long *)0x0) && (lVar7 == 1)) goto LAB_008acd38;
    }
  }
  plVar4 = local_a8;
  if ((((local_a0 < 0x19) &&
       (((1 << (ulong)(local_a0 & 0x1f) & 0x1f67ed4U) != 0 || (local_a0 == 1)))) &&
      (local_a8 != (long *)puVar3)) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar7 == 1)) {
    if (plVar4[2] == 1) {
      if (plVar4 == (long *)0x0) goto LAB_008acddc;
    }
    else {
                    /* try { // try from 008acdac to 008acdb3 has its CatchHandler @ 008ace44 */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar7 = FUN_0192a880(0xffffffffffffffff,plVar4 + 2);
      if ((plVar4 == (long *)0x0) || (lVar7 != 1)) goto LAB_008acddc;
    }
    (**(code **)(*plVar4 + 8))(plVar4);
  }
LAB_008acddc:
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  *param_1 = uVar5;
  *(undefined1 *)(param_1 + 1) = extraout_w1;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 008af4c4  FUN_008af4c4  size=52

void FUN_008af4c4(undefined8 param_1,long param_2)

{
                    /* WARNING: Could not recover jumptable at 0x008af4f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_008af4f8 + (ulong)(byte)(&DAT_00432fed)[*(uint *)(param_2 + 0x90)] * 4))
            (param_1,6);
  return;
}


// ==== 008af940  FUN_008af940  size=132

void FUN_008af940(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_18;
  
  local_30 = param_2[2];
  uStack_38 = param_2[1];
  local_40 = *param_2;
  uStack_18 = param_4;
  FUN_01911874(local_58,param_3);
                    /* try { // try from 008af96c to 008af97b has its CatchHandler @ 008af9e8 */
  FUN_018342e4(param_1,&local_40,local_58);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  puVar1 = PTR_DAT_0199a2f8;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[0x11] = 0;
                    /* try { // try from 008af9a8 to 008af9b3 has its CatchHandler @ 008af9c4 */
  FUN_0069c6e4(param_1 + 0x11,&uStack_18);
  return;
}


// ==== 008afa40  FUN_008afa40  size=284

void FUN_008afa40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,undefined8 param_6,undefined2 param_7)

{
  long lVar1;
  long *local_58;
  undefined1 auStack_50 [16];
  
  FUN_01833ba0(auStack_50,0x7800000000);
                    /* try { // try from 008afa8c to 008afaa3 has its CatchHandler @ 008afbe4 */
  FUN_00890b94(&local_58,param_2,param_3,param_4,param_5 & 0xdfffffffffffff,param_6,param_7);
                    /* try { // try from 008afab0 to 008afabf has its CatchHandler @ 008afb60 */
  FUN_0086a10c(param_1,&local_58,((param_5 ^ 0xffffffffffffffff) & 0x21000000000000) == 0,1);
  if ((local_58 != (long *)PTR_DAT_01999a68) &&
     (lVar1 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar1 == 1)) {
    if (local_58[2] != 1) {
                    /* try { // try from 008afb08 to 008afb0b has its CatchHandler @ 008afb5c */
      (**(code **)(*local_58 + 0x10))();
      lVar1 = FUN_0192a880(0xffffffffffffffff,local_58 + 2);
      if (lVar1 != 1) goto LAB_008afb38;
    }
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
LAB_008afb38:
  FUN_01833c0c(auStack_50);
  return;
}


// ==== 008afbf8  FUN_008afbf8  size=304

void FUN_008afbf8(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long *local_30;
  uint local_28;
  
  puVar2 = PTR_DAT_01999a68;
  lVar4 = *param_1;
  local_30 = (long *)*param_2;
  *param_2 = PTR_DAT_01999a68;
  local_28 = 1;
  puVar1 = *(undefined8 **)(lVar4 + 0x20);
  if (puVar1 < *(undefined8 **)(lVar4 + 0x28)) {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 1) = 1;
    *puVar1 = local_30;
    *(undefined4 *)(puVar1 + 1) = 1;
    *(undefined8 **)(lVar4 + 0x20) = puVar1 + 2;
  }
  else {
                    /* try { // try from 008afc70 to 008afc77 has its CatchHandler @ 008afd2c */
    FUN_0086aea8(lVar4 + 0x18,&local_30);
    plVar3 = local_30;
    if (((local_28 < 0x19) &&
        ((((1 << (ulong)(local_28 & 0x1f) & 0x1f67ed4U) != 0 || (local_28 == 1)) &&
         (local_30 != (long *)puVar2)))) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,local_30 + 1), lVar4 == 1)) {
      if (plVar3[2] == 1) {
        if (plVar3 != (long *)0x0) {
LAB_008afcfc:
          (**(code **)(*plVar3 + 8))(plVar3);
          return;
        }
      }
      else {
                    /* try { // try from 008afcdc to 008afce3 has its CatchHandler @ 008afd28 */
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar3 + 2);
        if ((plVar3 != (long *)0x0) && (lVar4 == 1)) goto LAB_008afcfc;
      }
    }
  }
  return;
}


// ==== 008afde0  FUN_008afde0  size=6712

void FUN_008afde0(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  undefined *puVar3;
  long *plVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  void *__ptr;
  undefined8 uVar11;
  void *pvVar12;
  long lVar13;
  code *pcVar14;
  void *pvVar15;
  ushort local_9e0 [8];
  void *local_9d0;
  byte local_9c8 [16];
  void *local_9b8;
  byte local_9b0;
  void *local_9a0;
  void *local_998;
  void *local_990;
  void *local_980;
  void *local_978;
  byte local_960;
  undefined4 local_95f;
  undefined3 uStack_95b;
  undefined1 local_958;
  void *local_950;
  ushort local_948 [8];
  void *local_938;
  byte local_930 [16];
  void *local_920;
  byte local_918;
  void *local_908;
  void *local_900;
  void *local_8f8;
  void *local_8e8;
  void *local_8e0;
  byte local_8c8;
  undefined4 local_8c7;
  undefined3 uStack_8c3;
  undefined1 local_8c0;
  void *local_8b8;
  ushort local_8b0 [8];
  void *local_8a0;
  byte local_898 [16];
  void *local_888;
  byte local_880;
  void *local_870;
  void *local_868;
  void *local_860;
  void *local_850;
  void *local_848;
  byte local_830;
  char local_82f [8];
  undefined4 local_827;
  undefined1 local_823;
  void *local_820;
  ushort local_818;
  void *local_808;
  byte local_800;
  char local_7ff [8];
  undefined4 local_7f7;
  undefined1 local_7f3;
  void *local_7f0;
  byte local_7e8 [16];
  void *local_7d8;
  long *local_7c8;
  undefined1 auStack_7c0 [104];
  byte local_758;
  undefined1 uStack_757;
  undefined6 uStack_756;
  undefined1 auStack_750 [8];
  void *local_748;
  undefined1 auStack_6f0 [104];
  undefined1 auStack_688 [104];
  undefined8 local_620;
  long *local_618;
  undefined8 local_610;
  long *local_608;
  void *local_600;
  void *local_5f8;
  void *local_5f0;
  void *local_5e8;
  void *local_5e0;
  void *local_5d8;
  ushort local_5d0 [8];
  void *local_5c0;
  byte local_5b8;
  undefined4 local_5b7;
  undefined3 uStack_5b3;
  undefined1 local_5b0;
  void *local_5a8;
  char local_5a0 [8];
  undefined1 auStack_598 [112];
  char local_528 [8];
  long *local_520;
  uint local_518;
  undefined8 local_510;
  long *local_508;
  byte local_500;
  undefined4 local_4ff;
  undefined2 local_4fb;
  undefined1 local_4f9;
  undefined1 local_4f8;
  void *local_4f0;
  char local_4e8 [8];
  long *local_4e0;
  uint local_4d8;
  char local_480 [8];
  undefined1 auStack_478 [112];
  ulong local_408;
  long *local_400;
  uint local_3f8;
  undefined8 local_3f0;
  long *local_3e8;
  byte local_3e0;
  undefined4 uStack_3df;
  undefined2 uStack_3db;
  char cStack_3d9;
  char cStack_3d8;
  undefined7 uStack_3d7;
  undefined4 uStack_3d0;
  uint uStack_3cc;
  byte local_3c8;
  char local_3c7 [8];
  undefined2 local_3bf;
  void *local_3b8;
  char local_360 [8];
  undefined1 auStack_358 [112];
  long *local_2e8;
  long *local_2e0;
  long *local_2d8;
  undefined8 local_2d0;
  long *local_2c8;
  byte local_2c0;
  undefined4 uStack_2bf;
  undefined2 uStack_2bb;
  char cStack_2b9;
  byte local_2b8;
  undefined2 uStack_2b7;
  undefined5 uStack_2b5;
  void *local_2b0;
  char local_2a8 [8];
  long *local_2a0;
  uint local_298;
  char local_240 [8];
  undefined1 auStack_238 [112];
  ushort local_1c8 [4];
  long *local_1c0;
  uint local_1b8;
  undefined4 uStack_1b4;
  undefined8 local_1b0;
  long *local_1a8;
  byte local_1a0;
  undefined8 local_19f;
  undefined4 local_197;
  undefined1 local_193;
  void *local_190;
  byte local_188;
  undefined4 local_187;
  undefined1 local_183;
  void *local_178;
  undefined8 local_120;
  long *local_118;
  undefined **local_110 [4];
  undefined ***local_f0;
  undefined **local_e0 [4];
  undefined ***local_c0;
  undefined **local_b0 [4];
  undefined ***local_90;
  undefined6 local_78;
  undefined2 uStack_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_01911874();
  if (((*PTR_DAT_0199a300 & 1) != 0) || (iVar7 = FUN_0192134c(PTR_DAT_0199a300), iVar7 == 0))
  goto LAB_008afe24;
  local_800 = 0x18;
  local_7f7 = 0x5f5f7364;
  local_758 = 0;
  uStack_757 = 0;
  local_7ff[0] = s___backends___003ae72e[0];
  local_7ff[1] = s___backends___003ae72e[1];
  local_7ff[2] = s___backends___003ae72e[2];
  local_7ff[3] = s___backends___003ae72e[3];
  local_7ff[4] = s___backends___003ae72e[4];
  local_7ff[5] = s___backends___003ae72e[5];
  local_7ff[6] = s___backends___003ae72e[6];
  local_7ff[7] = s___backends___003ae72e[7];
  local_78 = 0;
  local_7f3 = 0;
  local_748 = (void *)0x0;
  uStack_72 = 0;
  uStack_70 = 0;
                    /* try { // try from 008afeb8 to 008afedb has its CatchHandler @ 008b2660 */
  FUN_01549460(local_7e8,&local_800,param_2,&local_758,PTR_PTR_0199a308,PTR_PTR_0199a310);
  if ((local_758 & 1) != 0) {
    free(local_748);
  }
  local_818 = 0;
                    /* try { // try from 008afef0 to 008aff03 has its CatchHandler @ 008b2650 */
  uVar8 = FUN_008b3490(local_7e8);
  uVar11 = s_is_available_003a2acf._0_8_;
  local_830 = 0x18;
  local_b0[0] = &PTR_FUN_01937318;
  local_188 = 8;
  local_827 = 0x656c6261;
  local_90 = local_b0;
  local_187 = 0x666c6573;
  local_82f[0] = s_is_available_003a2acf[0];
  local_82f[1] = s_is_available_003a2acf[1];
  local_82f[2] = s_is_available_003a2acf[2];
  local_82f[3] = s_is_available_003a2acf[3];
  local_82f[4] = s_is_available_003a2acf[4];
  local_82f[5] = s_is_available_003a2acf[5];
  local_82f[6] = s_is_available_003a2acf[6];
  local_82f[7] = s_is_available_003a2acf[7];
  local_823 = 0;
  local_183 = 0;
                    /* try { // try from 008aff60 to 008aff63 has its CatchHandler @ 008b263c */
  uVar9 = FUN_0157d29c();
  local_3e0 = (byte)uVar9;
  uStack_3df = (undefined4)((ulong)uVar9 >> 8);
  uStack_3db = (undefined2)((ulong)uVar9 >> 0x28);
  cStack_3d9 = (char)((ulong)uVar9 >> 0x38);
  cStack_3d8 = 0;
  uStack_3d7 = 0;
  local_2a8[0] = '\0';
  local_758 = 0;
                    /* try { // try from 008aff74 to 008aff93 has its CatchHandler @ 008b253c */
  FUN_008ba1d0(local_360,&local_188,&local_3e0,0,local_2a8,0,&local_758);
  if (local_758 != 0) {
    FUN_008b4644(auStack_750);
  }
  if ((((local_2a8[0] != '\0') && (local_298 < 0x19)) &&
      (((1 << (ulong)(local_298 & 0x1f) & 0x1f67ed4U) != 0 || (local_298 == 1)))) &&
     ((local_2a0 != (long *)PTR_DAT_01999a68 &&
      (lVar10 = FUN_0192a880(0xffffffffffffffff,local_2a0 + 1), lVar10 == 1)))) {
    if (local_2a0[2] == 1) {
      if (local_2a0 != (long *)0x0) {
LAB_008b003c:
        (**(code **)(*local_2a0 + 8))(local_2a0);
      }
    }
    else {
                    /* try { // try from 008b001c to 008b0023 has its CatchHandler @ 008b183c */
      (**(code **)(*local_2a0 + 0x10))(local_2a0);
      lVar10 = FUN_0192a880(0xffffffffffffffff,local_2a0 + 2);
      if ((local_2a0 != (long *)0x0) && (lVar10 == 1)) goto LAB_008b003c;
    }
  }
  plVar2 = (long *)CONCAT71(uStack_3d7,cStack_3d8);
  if ((plVar2 != (long *)0x0) && (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar10 == 0)
     ) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((local_188 & 1) != 0) {
    free(local_178);
  }
  local_3c8 = 0x12;
  local_3bf = 0x65;
  local_3c7[0] = s_Skipping_direct_initialization__n_003a2bbf[0x39];
  local_3c7[1] = s_Skipping_direct_initialization__n_003a2bbf[0x3a];
  local_3c7[2] = s_Skipping_direct_initialization__n_003a2bbf[0x3b];
  local_3c7[3] = s_Skipping_direct_initialization__n_003a2bbf[0x3c];
  local_3c7[4] = s_Skipping_direct_initialization__n_003a2bbf[0x3d];
  local_3c7[5] = s_Skipping_direct_initialization__n_003a2bbf[0x3e];
  local_3c7[6] = s_Skipping_direct_initialization__n_003a2bbf[0x3f];
  local_3c7[7] = s_Skipping_direct_initialization__n_003a2bbf[0x40];
                    /* try { // try from 008b00b0 to 008b00b3 has its CatchHandler @ 008b2524 */
  local_408 = FUN_0157d568();
  local_400 = (long *)0x0;
  local_4e8[0] = '\0';
  local_240[0] = '\0';
                    /* try { // try from 008b00c4 to 008b00e3 has its CatchHandler @ 008b2424 */
  FUN_008ba1d0(local_480,&local_3c8,&local_408,0,local_4e8,0,local_240);
  if (local_240[0] != '\0') {
    FUN_008b4644(auStack_238);
  }
  if ((((local_4e8[0] != '\0') && (local_4d8 < 0x19)) &&
      (((1 << (ulong)(local_4d8 & 0x1f) & 0x1f67ed4U) != 0 || (local_4d8 == 1)))) &&
     ((local_4e0 != (long *)PTR_DAT_01999a68 &&
      (lVar10 = FUN_0192a880(0xffffffffffffffff,local_4e0 + 1), lVar10 == 1)))) {
    if (local_4e0[2] == 1) {
      if (local_4e0 != (long *)0x0) {
LAB_008b018c:
        (**(code **)(*local_4e0 + 8))(local_4e0);
      }
    }
    else {
                    /* try { // try from 008b016c to 008b0173 has its CatchHandler @ 008b1838 */
      (**(code **)(*local_4e0 + 0x10))(local_4e0);
      lVar10 = FUN_0192a880(0xffffffffffffffff,local_4e0 + 2);
      if ((local_4e0 != (long *)0x0) && (lVar10 == 1)) goto LAB_008b018c;
    }
  }
  plVar2 = local_400;
  if ((local_400 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_400 + 1), lVar10 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((local_3c8 & 1) != 0) {
    free(local_3b8);
  }
  uVar9 = s_is_available_003a2acf._0_8_;
  local_1a0 = 0x18;
  local_197 = 0x656c6261;
  s_is_available_003a2acf[0] = (char)uVar11;
  s_is_available_003a2acf[1] = SUB81(uVar11,1);
  s_is_available_003a2acf[2] = SUB81(uVar11,2);
  s_is_available_003a2acf[3] = SUB81(uVar11,3);
  s_is_available_003a2acf[4] = SUB81(uVar11,4);
  s_is_available_003a2acf[5] = SUB81(uVar11,5);
  s_is_available_003a2acf[6] = SUB81(uVar11,6);
  s_is_available_003a2acf[7] = SUB81(uVar11,7);
  local_19f._0_1_ = s_is_available_003a2acf[0];
  local_19f._1_1_ = s_is_available_003a2acf[1];
  local_19f._2_1_ = s_is_available_003a2acf[2];
  local_19f._3_1_ = s_is_available_003a2acf[3];
  local_19f._4_1_ = s_is_available_003a2acf[4];
  local_19f._5_1_ = s_is_available_003a2acf[5];
  local_19f._6_1_ = s_is_available_003a2acf[6];
  local_19f._7_1_ = s_is_available_003a2acf[7];
  local_193 = 0;
  local_1c8[0] = 0;
                    /* try { // try from 008b01fc to 008b0207 has its CatchHandler @ 008b2414 */
  s_is_available_003a2acf._0_8_ = uVar9;
  FUN_008ba5b4(auStack_7c0,local_360);
  local_2b8 = 0;
  uStack_2b7 = 0;
  uStack_2b5 = 0;
  local_2c0 = 0;
  uStack_2bf = 0;
  uStack_2bb = 0;
  cStack_2b9 = 0;
  local_2b0 = (void *)0x0;
                    /* try { // try from 008b0214 to 008b021b has its CatchHandler @ 008b23d4 */
  lVar10 = FUN_0068b3fc(0x68);
  pvVar12 = (void *)(lVar10 + 0x68);
  local_2b8 = (byte)lVar10;
  uStack_2b7 = (undefined2)((ulong)lVar10 >> 8);
  uStack_2b5 = (undefined5)((ulong)lVar10 >> 0x18);
  uStack_2bf = (undefined4)((ulong)lVar10 >> 8);
  uStack_2bb = (undefined2)((ulong)lVar10 >> 0x28);
  cStack_2b9 = (char)((ulong)lVar10 >> 0x38);
                    /* try { // try from 008b0230 to 008b0237 has its CatchHandler @ 008b23a0 */
  local_2c0 = local_2b8;
  local_2b0 = pvVar12;
  FUN_008ba5b4(lVar10,auStack_7c0);
  local_2b8 = (byte)pvVar12;
  uStack_2b7 = (undefined2)((ulong)pvVar12 >> 8);
  uStack_2b5 = (undefined5)((ulong)pvVar12 >> 0x18);
                    /* try { // try from 008b023c to 008b0247 has its CatchHandler @ 008b2360 */
  FUN_008ba5b4(local_5a0,local_480);
  local_2e0 = (long *)0x0;
  local_2e8 = (long *)0x0;
  local_2d8 = (long *)0x0;
                    /* try { // try from 008b0254 to 008b025b has its CatchHandler @ 008b2350 */
  local_2e8 = (long *)FUN_0068b3fc(0x68);
  plVar2 = local_2e8 + 0xd;
                    /* try { // try from 008b0270 to 008b0277 has its CatchHandler @ 008b2310 */
  local_2e0 = local_2e8;
  local_2d8 = plVar2;
  FUN_008ba5b4(local_2e8,local_5a0);
                    /* try { // try from 008b027c to 008b029b has its CatchHandler @ 008b22dc */
  local_2e0 = plVar2;
  FUN_008ba858(local_898,&local_1a0,local_1c8,&local_2c0,&local_2e8,0,0);
  plVar4 = local_2e8;
  plVar2 = local_2e0;
  if (local_2e8 != (long *)0x0) {
    while (plVar2 != plVar4) {
      FUN_008b44dc(plVar2 + -0xd);
      plVar2 = plVar2 + -0xd;
    }
    local_2e0 = plVar4;
    free(local_2e8);
  }
  FUN_008b44dc(local_5a0);
  uVar6 = uStack_2bf;
  bVar5 = local_2c0;
  pvVar12 = (void *)CONCAT17(cStack_2b9,CONCAT25(uStack_2bb,CONCAT41(uStack_2bf,local_2c0)));
  if (pvVar12 != (void *)0x0) {
    pvVar15 = (void *)CONCAT53(uStack_2b5,CONCAT21(uStack_2b7,local_2b8));
    __ptr = pvVar12;
    if (pvVar15 != pvVar12) {
      do {
        pvVar15 = (void *)((long)pvVar15 + -0x68);
        FUN_008b44dc(pvVar15);
      } while (pvVar12 != pvVar15);
      __ptr = (void *)CONCAT17(cStack_2b9,CONCAT25(uStack_2bb,CONCAT41(uStack_2bf,local_2c0)));
    }
    local_2b8 = bVar5;
    uStack_2b7 = (undefined2)uVar6;
    uStack_2b5 = (undefined5)((ulong)pvVar12 >> 0x18);
    free(__ptr);
  }
  FUN_008b44dc(auStack_7c0);
  if ((local_1c8[0] & 1) != 0) {
    free((void *)CONCAT44(uStack_1b4,local_1b8));
  }
  if ((local_1a0 & 1) != 0) {
    free(local_190);
  }
  FUN_008b44dc(local_480);
  FUN_008b44dc(local_360);
  local_8b0[0] = 0;
                    /* try { // try from 008b0358 to 008b036f has its CatchHandler @ 008b22cc */
  uVar11 = FUN_008b356c(uVar8,&local_830,local_b0,local_898,local_8b0);
  local_8c8 = 0xe;
  local_8c7 = 0x706d6f63;
  uStack_8c3 = 0x656c69;
  local_c0 = local_e0;
  local_1a0 = 8;
  local_e0[0] = &PTR_FUN_01937398;
  local_8c0 = 0;
  local_19f = CONCAT35(local_19f._5_3_,0x666c6573);
                    /* try { // try from 008b03c8 to 008b03cb has its CatchHandler @ 008b22b8 */
  local_120 = FUN_0157d29c();
  local_118 = (long *)0x0;
  local_1c8[0] = local_1c8[0] & 0xff00;
  local_240[0] = '\0';
                    /* try { // try from 008b03dc to 008b03fb has its CatchHandler @ 008b21b8 */
  FUN_008ba1d0(&local_188,&local_1a0,&local_120,0,local_1c8,0,local_240);
  if (local_240[0] != '\0') {
    FUN_008b4644(auStack_238);
  }
  plVar2 = local_1c0;
  if (((((char)local_1c8[0] != '\0') && (local_1b8 < 0x19)) &&
      (((1 << (ulong)(local_1b8 & 0x1f) & 0x1f67ed4U) != 0 || (local_1b8 == 1)))) &&
     ((local_1c0 != (long *)PTR_DAT_01999a68 &&
      (lVar10 = FUN_0192a880(0xffffffffffffffff,local_1c0 + 1), lVar10 == 1)))) {
    if (plVar2[2] == 1) {
      if (plVar2 != (long *)0x0) {
LAB_008b04a4:
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
    else {
                    /* try { // try from 008b0484 to 008b048b has its CatchHandler @ 008b1834 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar2 + 2);
      if ((plVar2 != (long *)0x0) && (lVar10 == 1)) goto LAB_008b04a4;
    }
  }
  plVar2 = local_118;
  if ((local_118 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar10 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((local_1a0 & 1) != 0) {
    free(local_190);
  }
  local_2c0 = 0x12;
  uStack_2b7 = 100;
  uStack_2bf = (undefined4)s_processed_003a8b3a._0_8_;
  uStack_2bb = SUB82(s_processed_003a8b3a._0_8_,4);
  cStack_2b9 = SUB81(s_processed_003a8b3a._0_8_,6);
  local_2b8 = SUB81(s_processed_003a8b3a._0_8_,7);
                    /* try { // try from 008b0518 to 008b051b has its CatchHandler @ 008b21a0 */
  local_1b0 = FUN_0157d29c();
  local_1a8 = (long *)0x0;
  local_2e8 = (long *)((ulong)local_2e8 & 0xffffffffffffff00);
  local_360[0] = '\0';
                    /* try { // try from 008b052c to 008b054b has its CatchHandler @ 008b20a0 */
  FUN_008ba1d0(local_2a8,&local_2c0,&local_1b0,0,&local_2e8,0,local_360);
  if (local_360[0] != '\0') {
    FUN_008b4644(auStack_358);
  }
  plVar2 = local_2e0;
  if (((((char)local_2e8 != '\0') && ((uint)local_2d8 < 0x19)) &&
      (((1 << (ulong)((uint)local_2d8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)local_2d8 == 1)))) &&
     ((local_2e0 != (long *)PTR_DAT_01999a68 &&
      (lVar10 = FUN_0192a880(0xffffffffffffffff,local_2e0 + 1), lVar10 == 1)))) {
    if (plVar2[2] == 1) {
      if (plVar2 != (long *)0x0) {
LAB_008b05f4:
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
    else {
                    /* try { // try from 008b05d4 to 008b05db has its CatchHandler @ 008b1830 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar2 + 2);
      if ((plVar2 != (long *)0x0) && (lVar10 == 1)) goto LAB_008b05f4;
    }
  }
  plVar2 = local_1a8;
  if ((local_1a8 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_1a8 + 1), lVar10 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((local_2c0 & 1) != 0) {
    free(local_2b0);
  }
                    /* try { // try from 008b0644 to 008b0647 has its CatchHandler @ 008b2098 */
  local_3f0 = FUN_0157d8c8();
  local_3e8 = (long *)0x0;
                    /* try { // try from 008b0650 to 008b0653 has its CatchHandler @ 008b2088 */
  local_510 = FUN_0157d29c();
  local_508 = (long *)0x0;
                    /* try { // try from 008b065c to 008b066b has its CatchHandler @ 008b2050 */
  FUN_008bc100(&local_2d0,&local_3f0,&local_510);
  plVar2 = local_508;
  if ((local_508 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_508 + 1), lVar10 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_3e8;
  if ((local_3e8 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_3e8 + 1), lVar10 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_2c8;
  uVar8 = local_2d0;
  local_3e0 = 0x26;
  uStack_3d7 = (undefined7)s_method_compile_spec_003abb4c._8_8_;
  uStack_3d0 = CONCAT31(0x636570,SUB81(s_method_compile_spec_003abb4c._8_8_,7));
  uStack_3df = (undefined4)s_method_compile_spec_003abb4c._0_8_;
  uStack_3db = SUB82(s_method_compile_spec_003abb4c._0_8_,4);
  cStack_3d9 = SUB81(s_method_compile_spec_003abb4c._0_8_,6);
  cStack_3d8 = SUB81(s_method_compile_spec_003abb4c._0_8_,7);
  uStack_3cc = uStack_3cc & 0xffffff00;
  if (local_2c8 != (long *)0x0) {
    FUN_0192a820(1,local_2c8 + 1);
  }
  local_610 = uVar8;
  local_608 = plVar2;
  local_408 = local_408 & 0xffffffffffffff00;
  local_480[0] = '\0';
                    /* try { // try from 008b071c to 008b073b has its CatchHandler @ 008b1f40 */
  FUN_008ba1d0(&local_3c8,&local_3e0,&local_610,0,&local_408,0,local_480);
  if (local_480[0] != '\0') {
    FUN_008b4644(auStack_478);
  }
  plVar2 = local_400;
  if (((((char)local_408 != '\0') && (local_3f8 < 0x19)) &&
      (((1 << (ulong)(local_3f8 & 0x1f) & 0x1f67ed4U) != 0 || (local_3f8 == 1)))) &&
     ((local_400 != (long *)PTR_DAT_01999a68 &&
      (lVar10 = FUN_0192a880(0xffffffffffffffff,local_400 + 1), lVar10 == 1)))) {
    if (plVar2[2] == 1) {
      if (plVar2 != (long *)0x0) {
LAB_008b07e4:
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
    else {
                    /* try { // try from 008b07c4 to 008b07cb has its CatchHandler @ 008b182c */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar2 + 2);
      if ((plVar2 != (long *)0x0) && (lVar10 == 1)) goto LAB_008b07e4;
    }
  }
  plVar2 = local_608;
  if ((local_608 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_608 + 1), lVar10 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((local_3e0 & 1) != 0) {
    free((void *)CONCAT44(uStack_3cc,uStack_3d0));
  }
  plVar2 = local_2c8;
  local_500 = 0xe;
  local_4ff = 0x646e6168;
  local_4fb = 0x656c;
  local_4f9 = 0x73;
  local_4f8 = 0;
  if (local_2c8 != (long *)0x0) {
    FUN_0192a820(1,local_2c8 + 1);
  }
  local_620 = local_2d0;
  local_618 = plVar2;
  local_528[0] = '\0';
  local_5a0[0] = '\0';
                    /* try { // try from 008b0884 to 008b08a3 has its CatchHandler @ 008b1e30 */
  FUN_008ba1d0(local_4e8,&local_500,&local_620,0,local_528,0,local_5a0);
  if (local_5a0[0] != '\0') {
    FUN_008b4644(auStack_598);
  }
  plVar2 = local_520;
  if ((((local_528[0] != '\0') && (local_518 < 0x19)) &&
      (((1 << (ulong)(local_518 & 0x1f) & 0x1f67ed4U) != 0 || (local_518 == 1)))) &&
     ((local_520 != (long *)PTR_DAT_01999a68 &&
      (lVar10 = FUN_0192a880(0xffffffffffffffff,local_520 + 1), lVar10 == 1)))) {
    if (plVar2[2] == 1) {
      if (plVar2 != (long *)0x0) {
LAB_008b094c:
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
    else {
                    /* try { // try from 008b092c to 008b0933 has its CatchHandler @ 008b1828 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar2 + 2);
      if ((plVar2 != (long *)0x0) && (lVar10 == 1)) goto LAB_008b094c;
    }
  }
  plVar2 = local_618;
  if ((local_618 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_618 + 1), lVar10 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((local_500 & 1) != 0) {
    free(local_4f0);
  }
  local_5b8 = 0xe;
  local_5b7 = 0x706d6f63;
  uStack_5b3 = 0x656c69;
  local_5b0 = 0;
  local_5d0[0] = 0;
                    /* try { // try from 008b09c4 to 008b09d3 has its CatchHandler @ 008b1e28 */
  FUN_008ba5b4(&local_758,&local_188);
                    /* try { // try from 008b09dc to 008b09ff has its CatchHandler @ 008b2770 */
  FUN_008ba5b4(auStack_6f0,local_2a8);
  FUN_008ba5b4(auStack_688,&local_3c8);
  local_5e0 = (void *)0x0;
  local_5e8 = (void *)0x0;
  local_5d8 = (void *)0x0;
                    /* try { // try from 008b0a0c to 008b0a13 has its CatchHandler @ 008b1e20 */
  pvVar12 = (void *)FUN_0068b3fc(0x138);
                    /* try { // try from 008b0a28 to 008b0a53 has its CatchHandler @ 008b2970 */
  local_5e8 = pvVar12;
  local_5e0 = pvVar12;
  local_5d8 = (void *)((long)pvVar12 + 0x138);
  FUN_008ba5b4(pvVar12,&local_758);
  FUN_008ba5b4((long)pvVar12 + 0x68,auStack_6f0);
  FUN_008ba5b4((long)pvVar12 + 0xd0,auStack_688);
                    /* try { // try from 008b0a58 to 008b0a63 has its CatchHandler @ 008b1dec */
  local_5e0 = (void *)((long)pvVar12 + 0x138);
  FUN_008ba5b4(auStack_7c0,local_4e8);
  local_5f8 = (void *)0x0;
  local_600 = (void *)0x0;
  local_5f0 = (void *)0x0;
                    /* try { // try from 008b0a70 to 008b0a77 has its CatchHandler @ 008b1ddc */
  local_600 = (void *)FUN_0068b3fc(0x68);
  pvVar12 = (void *)((long)local_600 + 0x68);
                    /* try { // try from 008b0a8c to 008b0a93 has its CatchHandler @ 008b1d9c */
  local_5f8 = local_600;
  local_5f0 = pvVar12;
  FUN_008ba5b4(local_600,auStack_7c0);
                    /* try { // try from 008b0a98 to 008b0ab7 has its CatchHandler @ 008b1d68 */
  local_5f8 = pvVar12;
  FUN_008ba858(local_930,&local_5b8,local_5d0,&local_5e8,&local_600,0,0);
  pvVar15 = local_600;
  pvVar12 = local_5f8;
  if (local_600 != (void *)0x0) {
    while (pvVar12 != pvVar15) {
      FUN_008b44dc((void *)((long)pvVar12 + -0x68));
      pvVar12 = (void *)((long)pvVar12 + -0x68);
    }
    local_5f8 = pvVar15;
    free(local_600);
  }
  FUN_008b44dc(auStack_7c0);
  pvVar15 = local_5e8;
  pvVar12 = local_5e0;
  if (local_5e8 != (void *)0x0) {
    while (pvVar12 != pvVar15) {
      FUN_008b44dc((void *)((long)pvVar12 + -0x68));
      pvVar12 = (void *)((long)pvVar12 + -0x68);
    }
    local_5e0 = pvVar15;
    free(local_5e8);
  }
  FUN_008b44dc(auStack_688);
  FUN_008b44dc(auStack_6f0);
  FUN_008b44dc(&local_758);
  if ((local_5d0[0] & 1) != 0) {
    free(local_5c0);
  }
  if ((local_5b8 & 1) != 0) {
    free(local_5a8);
  }
  FUN_008b44dc(local_4e8);
  FUN_008b44dc(&local_3c8);
  if ((local_2c8 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_2c8 + 1), lVar10 == 0)) {
    (**(code **)(*local_2c8 + 0x10))(local_2c8);
    FUN_01910a4c(local_2c8);
  }
  FUN_008b44dc(local_2a8);
  FUN_008b44dc(&local_188);
  local_948[0] = 0;
                    /* try { // try from 008b0bc4 to 008b0bdb has its CatchHandler @ 008b1d58 */
  uVar11 = FUN_008b356c(uVar11,&local_8c8,local_e0,local_930,local_948);
  local_f0 = local_110;
  local_960 = 0xe;
  local_95f = 0x63657865;
  uStack_95b = 0x657475;
  local_958 = 0;
  local_110[0] = &PTR_FUN_01937558;
                    /* try { // try from 008b0c1c to 008b0c2f has its CatchHandler @ 008b2768 */
  uVar8 = FUN_0157d29c();
  local_758 = (byte)uVar8;
  uStack_757 = (undefined1)((ulong)uVar8 >> 8);
  uStack_756 = (undefined6)((ulong)uVar8 >> 0x10);
  FUN_008be4d8(&local_120,&local_758);
  local_1a0 = 8;
  local_19f = CONCAT35(local_19f._5_3_,0x666c6573);
                    /* try { // try from 008b0c48 to 008b0c4b has its CatchHandler @ 008b1d40 */
  local_1b0 = FUN_0157d29c();
  local_1a8 = (long *)0x0;
  local_1c8[0] = local_1c8[0] & 0xff00;
  local_240[0] = '\0';
                    /* try { // try from 008b0c5c to 008b0c7b has its CatchHandler @ 008b1c40 */
  FUN_008ba1d0(&local_188,&local_1a0,&local_1b0,0,local_1c8,0,local_240);
  if (local_240[0] != '\0') {
    FUN_008b4644(auStack_238);
  }
  if (((((char)local_1c8[0] != '\0') && (local_1b8 < 0x19)) &&
      (((1 << (ulong)(local_1b8 & 0x1f) & 0x1f67ed4U) != 0 || (local_1b8 == 1)))) &&
     ((local_1c0 != (long *)PTR_DAT_01999a68 &&
      (lVar10 = FUN_0192a880(0xffffffffffffffff,local_1c0 + 1), lVar10 == 1)))) {
    if (local_1c0[2] == 1) {
      if (local_1c0 != (long *)0x0) {
LAB_008b0d24:
        (**(code **)(*local_1c0 + 8))(local_1c0);
      }
    }
    else {
                    /* try { // try from 008b0d04 to 008b0d0b has its CatchHandler @ 008b1824 */
      (**(code **)(*local_1c0 + 0x10))(local_1c0);
      lVar10 = FUN_0192a880(0xffffffffffffffff,local_1c0 + 2);
      if ((local_1c0 != (long *)0x0) && (lVar10 == 1)) goto LAB_008b0d24;
    }
  }
  plVar2 = local_1a8;
  if ((local_1a8 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_1a8 + 1), lVar10 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((local_1a0 & 1) != 0) {
    free(local_190);
  }
  local_2c0 = 0xc;
  uStack_2bf = 0x646e6168;
  uStack_2bb = 0x656c;
  cStack_2b9 = 0;
                    /* try { // try from 008b0d94 to 008b0d97 has its CatchHandler @ 008b1c28 */
  local_2d0 = FUN_0157d29c();
  local_2c8 = (long *)0x0;
  local_2e8 = (long *)((ulong)local_2e8 & 0xffffffffffffff00);
  local_360[0] = '\0';
                    /* try { // try from 008b0da8 to 008b0dc7 has its CatchHandler @ 008b1b28 */
  FUN_008ba1d0(local_2a8,&local_2c0,&local_2d0,0,&local_2e8,0,local_360);
  if (local_360[0] != '\0') {
    FUN_008b4644(auStack_358);
  }
  plVar2 = local_2e0;
  if (((((char)local_2e8 != '\0') && ((uint)local_2d8 < 0x19)) &&
      (((1 << (ulong)((uint)local_2d8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)local_2d8 == 1)))) &&
     ((local_2e0 != (long *)PTR_DAT_01999a68 &&
      (lVar10 = FUN_0192a880(0xffffffffffffffff,local_2e0 + 1), lVar10 == 1)))) {
    if (plVar2[2] == 1) {
      if (plVar2 != (long *)0x0) {
LAB_008b0e70:
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
    else {
                    /* try { // try from 008b0e50 to 008b0e57 has its CatchHandler @ 008b1820 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar2 + 2);
      if ((plVar2 != (long *)0x0) && (lVar10 == 1)) goto LAB_008b0e70;
    }
  }
  plVar2 = local_2c8;
  if ((local_2c8 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_2c8 + 1), lVar10 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((local_2c0 & 1) != 0) {
    free(local_2b0);
  }
  plVar2 = local_118;
  uVar8 = local_120;
  local_3e0 = 10;
  uStack_3df = 0x75706e69;
  uStack_3db = 0x74;
  if (local_118 != (long *)0x0) {
    FUN_0192a820(1,local_118 + 1);
  }
  local_3f0 = uVar8;
  local_3e8 = plVar2;
  local_408 = local_408 & 0xffffffffffffff00;
  local_480[0] = '\0';
                    /* try { // try from 008b0f04 to 008b0f23 has its CatchHandler @ 008b1a18 */
  FUN_008ba1d0(&local_3c8,&local_3e0,&local_3f0,0,&local_408,0,local_480);
  if (local_480[0] != '\0') {
    FUN_008b4644(auStack_478);
  }
  plVar2 = local_400;
  if (((((char)local_408 != '\0') && (local_3f8 < 0x19)) &&
      (((1 << (ulong)(local_3f8 & 0x1f) & 0x1f67ed4U) != 0 || (local_3f8 == 1)))) &&
     ((local_400 != (long *)PTR_DAT_01999a68 &&
      (lVar10 = FUN_0192a880(0xffffffffffffffff,local_400 + 1), lVar10 == 1)))) {
    if (plVar2[2] == 1) {
      if (plVar2 != (long *)0x0) {
LAB_008b0fcc:
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
    else {
                    /* try { // try from 008b0fac to 008b0fb3 has its CatchHandler @ 008b181c */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar2 + 2);
      if ((plVar2 != (long *)0x0) && (lVar10 == 1)) goto LAB_008b0fcc;
    }
  }
  plVar2 = local_3e8;
  if ((local_3e8 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_3e8 + 1), lVar10 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((local_3e0 & 1) != 0) {
    free((void *)CONCAT44(uStack_3cc,uStack_3d0));
  }
  plVar2 = local_118;
  uVar8 = local_120;
  local_500 = 0xc;
  local_4ff = 0x7074756f;
  local_4fb = 0x7475;
  local_4f9 = 0;
  if (local_118 != (long *)0x0) {
    FUN_0192a820(1,local_118 + 1);
  }
  local_510 = uVar8;
  local_508 = plVar2;
  local_528[0] = '\0';
  local_5a0[0] = '\0';
                    /* try { // try from 008b1064 to 008b1083 has its CatchHandler @ 008b1908 */
  FUN_008ba1d0(local_4e8,&local_500,&local_510,0,local_528,0,local_5a0);
  if (local_5a0[0] != '\0') {
    FUN_008b4644(auStack_598);
  }
  if ((((local_528[0] != '\0') && (local_518 < 0x19)) &&
      (((1 << (ulong)(local_518 & 0x1f) & 0x1f67ed4U) != 0 || (local_518 == 1)))) &&
     ((local_520 != (long *)PTR_DAT_01999a68 &&
      (lVar10 = FUN_0192a880(0xffffffffffffffff,local_520 + 1), lVar10 == 1)))) {
    if (local_520[2] == 1) {
      if (local_520 != (long *)0x0) {
LAB_008b112c:
        (**(code **)(*local_520 + 8))(local_520);
      }
    }
    else {
                    /* try { // try from 008b110c to 008b1113 has its CatchHandler @ 008b1818 */
      (**(code **)(*local_520 + 0x10))(local_520);
      lVar10 = FUN_0192a880(0xffffffffffffffff,local_520 + 2);
      if ((local_520 != (long *)0x0) && (lVar10 == 1)) goto LAB_008b112c;
    }
  }
  plVar2 = local_508;
  if ((local_508 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_508 + 1), lVar10 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((local_500 & 1) != 0) {
    free(local_4f0);
  }
  local_5b8 = 0xe;
  local_5b7 = 0x63657865;
  uStack_5b3 = 0x657475;
  local_5b0 = 0;
  local_5d0[0] = 0;
                    /* try { // try from 008b11a4 to 008b11af has its CatchHandler @ 008b1900 */
  FUN_008ba5b4(&local_758,&local_188);
                    /* try { // try from 008b11b4 to 008b11cf has its CatchHandler @ 008b2740 */
  FUN_008ba5b4(auStack_6f0,local_2a8);
  FUN_008ba5b4(auStack_688,&local_3c8);
  local_5e0 = (void *)0x0;
  local_5e8 = (void *)0x0;
  local_5d8 = (void *)0x0;
                    /* try { // try from 008b11dc to 008b11e3 has its CatchHandler @ 008b18f8 */
  pvVar12 = (void *)FUN_0068b3fc(0x138);
                    /* try { // try from 008b11f8 to 008b1223 has its CatchHandler @ 008b2798 */
  local_5e8 = pvVar12;
  local_5e0 = pvVar12;
  local_5d8 = (void *)((long)pvVar12 + 0x138);
  FUN_008ba5b4(pvVar12,&local_758);
  FUN_008ba5b4((long)pvVar12 + 0x68,auStack_6f0);
  FUN_008ba5b4((long)pvVar12 + 0xd0,auStack_688);
                    /* try { // try from 008b1228 to 008b1233 has its CatchHandler @ 008b18c4 */
  local_5e0 = (void *)((long)pvVar12 + 0x138);
  FUN_008ba5b4(auStack_7c0,local_4e8);
  local_5f8 = (void *)0x0;
  local_600 = (void *)0x0;
  local_5f0 = (void *)0x0;
                    /* try { // try from 008b1240 to 008b1247 has its CatchHandler @ 008b18b4 */
  local_600 = (void *)FUN_0068b3fc(0x68);
  pvVar12 = (void *)((long)local_600 + 0x68);
                    /* try { // try from 008b125c to 008b1263 has its CatchHandler @ 008b1874 */
  local_5f8 = local_600;
  local_5f0 = pvVar12;
  FUN_008ba5b4(local_600,auStack_7c0);
                    /* try { // try from 008b1268 to 008b1287 has its CatchHandler @ 008b1840 */
  local_5f8 = pvVar12;
  FUN_008ba858(local_9c8,&local_5b8,local_5d0,&local_5e8,&local_600,0,0);
  pvVar15 = local_600;
  pvVar12 = local_5f8;
  if (local_600 != (void *)0x0) {
    while (pvVar12 != pvVar15) {
      FUN_008b44dc((void *)((long)pvVar12 + -0x68));
      pvVar12 = (void *)((long)pvVar12 + -0x68);
    }
    local_5f8 = pvVar15;
    free(local_600);
  }
  FUN_008b44dc(auStack_7c0);
  pvVar15 = local_5e8;
  pvVar12 = local_5e0;
  if (local_5e8 != (void *)0x0) {
    while (pvVar12 != pvVar15) {
      FUN_008b44dc((void *)((long)pvVar12 + -0x68));
      pvVar12 = (void *)((long)pvVar12 + -0x68);
    }
    local_5e0 = pvVar15;
    free(local_5e8);
  }
  FUN_008b44dc(auStack_688);
  FUN_008b44dc(auStack_6f0);
  FUN_008b44dc(&local_758);
  if ((local_5d0[0] & 1) != 0) {
    free(local_5c0);
  }
  if ((local_5b8 & 1) != 0) {
    free(local_5a8);
  }
  FUN_008b44dc(local_4e8);
  FUN_008b44dc(&local_3c8);
  FUN_008b44dc(local_2a8);
  FUN_008b44dc(&local_188);
  plVar2 = local_118;
  if ((local_118 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar10 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  local_9e0[0] = 0;
                    /* try { // try from 008b1394 to 008b13c3 has its CatchHandler @ 008b2674 */
  lVar13 = FUN_008b356c(uVar11,&local_960,local_110,local_9c8,local_9e0);
  puVar3 = PTR_DAT_0199a318;
  FUN_01911874(PTR_DAT_0199a318,lVar13);
  lVar10 = *(long *)(lVar13 + 0x20);
  *(undefined8 *)(puVar3 + 0x18) = *(undefined8 *)(lVar13 + 0x18);
  *(long *)(puVar3 + 0x20) = lVar10;
  if (lVar10 != 0) {
    FUN_0192a820(1,lVar10 + 8);
  }
  if ((local_9e0[0] & 1) != 0) {
    free(local_9d0);
  }
  pvVar12 = local_980;
  if (local_980 != (void *)0x0) {
    while (local_978 != pvVar12) {
      FUN_008b44dc((void *)((long)local_978 + -0x68));
      local_978 = (void *)((long)local_978 + -0x68);
    }
    local_978 = pvVar12;
    free(local_980);
  }
  pvVar12 = local_998;
  if (local_998 != (void *)0x0) {
    while (local_990 != pvVar12) {
      FUN_008b44dc((void *)((long)local_990 + -0x68));
      local_990 = (void *)((long)local_990 + -0x68);
    }
    local_990 = pvVar12;
    free(local_998);
  }
  if ((local_9b0 & 1) == 0) {
    if ((local_9c8[0] & 1) == 0) goto LAB_008b1474;
LAB_008b14a4:
    free(local_9b8);
    if (local_110 == local_f0) goto LAB_008b14bc;
LAB_008b1484:
    if (local_f0 != (undefined ***)0x0) {
      pcVar14 = (code *)(*local_f0)[5];
      goto LAB_008b14c4;
    }
  }
  else {
    free(local_9a0);
    if ((local_9c8[0] & 1) != 0) goto LAB_008b14a4;
LAB_008b1474:
    if (local_110 != local_f0) goto LAB_008b1484;
LAB_008b14bc:
    pcVar14 = (code *)(*local_f0)[4];
LAB_008b14c4:
    (*pcVar14)();
  }
  if ((local_960 & 1) != 0) {
    free(local_950);
  }
  pvVar12 = local_8e8;
  if ((local_948[0] & 1) != 0) {
    free(local_938);
    pvVar12 = local_8e8;
  }
  local_8e8 = pvVar12;
  if (pvVar12 != (void *)0x0) {
    while (local_8e0 != pvVar12) {
      FUN_008b44dc((void *)((long)local_8e0 + -0x68));
      local_8e0 = (void *)((long)local_8e0 + -0x68);
    }
    free(local_8e8);
  }
  pvVar12 = local_900;
  if (local_900 != (void *)0x0) {
    while (local_8f8 != pvVar12) {
      FUN_008b44dc((void *)((long)local_8f8 + -0x68));
      local_8f8 = (void *)((long)local_8f8 + -0x68);
    }
    local_8f8 = pvVar12;
    free(local_900);
  }
  if ((local_918 & 1) == 0) {
    if ((local_930[0] & 1) == 0) goto LAB_008b1584;
LAB_008b15b4:
    free(local_920);
    if (local_e0 == local_c0) goto LAB_008b15cc;
LAB_008b1594:
    if (local_c0 != (undefined ***)0x0) {
      pcVar14 = (code *)(*local_c0)[5];
      goto LAB_008b15d4;
    }
  }
  else {
    free(local_908);
    if ((local_930[0] & 1) != 0) goto LAB_008b15b4;
LAB_008b1584:
    if (local_e0 != local_c0) goto LAB_008b1594;
LAB_008b15cc:
    pcVar14 = (code *)(*local_c0)[4];
LAB_008b15d4:
    (*pcVar14)();
  }
  if ((local_8c8 & 1) != 0) {
    free(local_8b8);
  }
  pvVar12 = local_850;
  if ((local_8b0[0] & 1) != 0) {
    free(local_8a0);
    pvVar12 = local_850;
  }
  local_850 = pvVar12;
  if (pvVar12 != (void *)0x0) {
    while (local_848 != pvVar12) {
      FUN_008b44dc((void *)((long)local_848 + -0x68));
      local_848 = (void *)((long)local_848 + -0x68);
    }
    free(local_850);
  }
  pvVar12 = local_868;
  if (local_868 != (void *)0x0) {
    while (local_860 != pvVar12) {
      FUN_008b44dc((void *)((long)local_860 + -0x68));
      local_860 = (void *)((long)local_860 + -0x68);
    }
    local_860 = pvVar12;
    free(local_868);
  }
  if ((local_880 & 1) == 0) {
    if ((local_898[0] & 1) == 0) goto LAB_008b1694;
LAB_008b16c4:
    free(local_888);
    if (local_b0 == local_90) goto LAB_008b16dc;
LAB_008b16a4:
    if (local_90 != (undefined ***)0x0) {
      pcVar14 = (code *)(*local_90)[5];
      goto LAB_008b16e4;
    }
  }
  else {
    free(local_870);
    if ((local_898[0] & 1) != 0) goto LAB_008b16c4;
LAB_008b1694:
    if (local_b0 != local_90) goto LAB_008b16a4;
LAB_008b16dc:
    pcVar14 = (code *)(*local_90)[4];
LAB_008b16e4:
    (*pcVar14)();
  }
  if ((local_830 & 1) != 0) {
    free(local_820);
  }
  plVar2 = local_7c8;
  if ((local_818 & 1) != 0) {
    free(local_808);
    plVar2 = local_7c8;
  }
  if ((plVar2 != (long *)0x0) && (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar10 == 0)
     ) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((local_7e8[0] & 1) != 0) {
    free(local_7d8);
  }
  if ((local_800 & 1) != 0) {
    free(local_7f0);
  }
  __cxa_atexit(PTR_FUN_0199a320,PTR_DAT_0199a318,&PTR_LOOP_0192cc20);
  FUN_01921464(PTR_DAT_0199a300);
LAB_008afe24:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008b2c20  FUN_008b2c20  size=352

/* WARNING: Type propagation algorithm not settling */

void FUN_008b2c20(undefined8 param_1,char *param_2)

{
  undefined *puVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  undefined *puVar4;
  size_t sVar5;
  long lVar6;
  char *__s;
  undefined *local_158 [9];
  ulong local_110;
  undefined8 uStack_108;
  void *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined *local_e8 [3];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [30];
  
  puVar4 = PTR_PTR_01997f68;
  puVar3 = PTR_DAT_01997f60;
  puVar1 = PTR_DAT_01997f60 + 0x40;
  local_158[0] = *(undefined **)(PTR_PTR_01997f68 + 8);
  ppuVar2 = local_158 + 1;
  local_e8[0] = puVar1;
  *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
  lVar6 = *(long *)(local_158[0] + -0x18);
                    /* try { // try from 008b2c80 to 008b2c8b has its CatchHandler @ 008b2d88 */
  FUN_018f68dc((long)local_158 + lVar6,ppuVar2);
  local_158[0] = puVar3 + 0x18;
  *(undefined8 *)((long)&uStack_d0 + lVar6) = 0;
  *(undefined4 *)((long)auStack_c8 + lVar6) = 0xffffffff;
  local_e8[0] = puVar1;
                    /* try { // try from 008b2ca4 to 008b2cab has its CatchHandler @ 008b2d80 */
  FUN_018f6ed4(ppuVar2);
  puVar1 = PTR_DAT_01997938;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = (void *)0x0;
  local_158[1] = PTR_DAT_01997938 + 0x10;
  local_f0 = 0x10;
  if ((ulong)(long)*param_2 < 0x12) {
    __s = (&PTR_s_Byte_01936df0)[*param_2];
  }
  else {
    __s = "UNKNOWN_SCALAR";
  }
  sVar5 = strlen(__s);
                    /* try { // try from 008b2cfc to 008b2d17 has its CatchHandler @ 008b2d90 */
  FUN_01910e40(local_158,__s,sVar5);
  FUN_018fa158(param_1,ppuVar2);
  local_158[0] = *(undefined **)puVar4;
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


// ==== 008b33b8  FUN_008b33b8  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b33b8(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_160;
  undefined1 *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [128];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_88 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 *local_68;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
                    /* try { // try from 008b3414 to 008b346f has its CatchHandler @ 008b3470 */
  local_160 = puVar1;
  local_158 = auStack_140;
  FUN_0069f1a8(param_1 & 1,&local_160,param_2);
  local_78 = local_150;
  uStack_70 = local_150;
  local_88[0] = PTR_DAT_01997350 + 0x10;
  local_a0 = param_9;
  uStack_98 = param_10;
  local_c0 = param_5;
  uStack_b8 = param_6;
  local_b0 = param_7;
  uStack_a8 = param_8;
  local_68 = (undefined1 *)&local_160;
  FUN_0068fde8(local_88,param_3,param_4,0xddd,&local_c0,0);
  uVar2 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 008b3414 with catch @ 008b3470 */
  local_160 = puVar1;
  if (local_158 != auStack_140) {
    free(local_158);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 008b4aec  FUN_008b4aec  size=72

long FUN_008b4aec(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN5torch6class_IN4bolt2nn13BoltN_0199a358) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN5torch6class_IN4bolt2nn13BoltN_0199a358),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008b9cc0  FUN_008b9cc0  size=72

long FUN_008b9cc0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5torch3jit12_GLOBAL__N_118getIsAvailableFuncIN4bolt2nn13BoltNNBackendEEENSt6__ndk18functionIFvRNS6_6vectorIN3c106IValueENS6_9allocatorISA_EEEEEEEvEUlSE_E_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5torch3jit12_GLOBAL__N_118getIsAvailableFuncIN4bolt2nn13BoltNNBackendEEENSt6__ndk18functionIFvRNS6_6vectorIN3c106IValueENS6_9allocatorISA_EEEEEEEvEUlSE_E_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008bbe74  FUN_008bbe74  size=72

long FUN_008bbe74(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5torch3jit12_GLOBAL__N_114getCompileFuncIN4bolt2nn13BoltNNBackendEEENSt6__ndk18functionIFvRNS6_6vectorIN3c106IValueENS6_9allocatorISA_EEEEEEEvEUlSE_E_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5torch3jit12_GLOBAL__N_114getCompileFuncIN4bolt2nn13BoltNNBackendEEENSt6__ndk18functionIFvRNS6_6vectorIN3c106IValueENS6_9allocatorISA_EEEEEEEvEUlSE_E_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008bdf94  FUN_008bdf94  size=72

long FUN_008bdf94(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5torch3jit12_GLOBAL__N_114getExecuteFuncIN4bolt2nn13BoltNNBackendEEENSt6__ndk18functionIFvRNS6_6vectorIN3c106IValueENS6_9allocatorISA_EEEEEEEvEUlSE_E_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5torch3jit12_GLOBAL__N_114getExecuteFuncIN4bolt2nn13BoltNNBackendEEENSt6__ndk18functionIFvRNS6_6vectorIN3c106IValueENS6_9allocatorISA_EEEEEEEvEUlSE_E_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008c48d8  FUN_008c48d8  size=820

void FUN_008c48d8(undefined8 *param_1,int *param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  ulong local_d0;
  undefined1 auStack_c8 [16];
  long *local_b8;
  undefined8 local_b0;
  long *local_a8;
  int *local_a0;
  byte local_98;
  long *local_90;
  code *local_70;
  code *local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (((param_2 == (int *)0x0) || (param_3 == 0)) || (param_7 == 0)) {
LAB_008c4be0:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "[BoltCV]: Unexpected zero sized span passed to boltPyramidInitializationStart",
                 0x4d);
  }
  if (*param_2 == 1) {
    if (param_5 == 0) goto LAB_008c4be0;
    (**(code **)(**(long **)(param_2 + 6) + 0x18))(&local_a0);
    piVar11 = local_a0;
  }
  else if (*param_2 == 0) {
    (**(code **)(**(long **)(param_2 + 4) + 0x18))(&local_a0);
    piVar11 = local_a0;
  }
  else {
    piVar11 = (int *)0x0;
  }
                    /* try { // try from 008c4964 to 008c496b has its CatchHandler @ 008c4cf8 */
  plVar6 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 008c4970 to 008c497b has its CatchHandler @ 008c4ce8 */
  FUN_00fd852c(plVar6,1,2);
  *plVar6 = (long)(PTR_DAT_0199a520 + 0x10);
  if (piVar11 == (int *)0x0) {
                    /* try { // try from 008c4bfc to 008c4bff has its CatchHandler @ 008c4d80 */
    FUN_006b48cc();
LAB_008c4c00:
                    /* try { // try from 008c4c00 to 008c4c03 has its CatchHandler @ 008c4ca4 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 008c4990 to 008c499b has its CatchHandler @ 008c4d80 */
    FUN_00fd84d0(plVar6,piVar11);
    local_b8 = plVar6;
                    /* try { // try from 008c49a0 to 008c49a7 has its CatchHandler @ 008c4cdc */
    plVar7 = (long *)FUN_00fd8478(piVar11);
    local_d0 = 0;
    if (plVar7 == (long *)0x0) {
      local_d0 = 0;
    }
    else {
      uVar5 = (**(code **)(*plVar7 + 0x28))(plVar7);
      local_d0 = (ulong)plVar7 | (ulong)~uVar5 & 1;
    }
    FUN_00fd7768(auStack_c8,&local_d0);
    if (local_b8 == (long *)0x0) goto LAB_008c4c00;
    FUN_00fd781c(local_b8 + 0xb,auStack_c8);
    FUN_00fd77b8(auStack_c8);
    plVar7 = (long *)(local_d0 & 0xfffffffffffffffc);
    if ((plVar7 != (long *)0x0) && (uVar9 = local_d0 & 3, local_d0 = 0, uVar9 == 0)) {
      (**(code **)(*plVar7 + 0x30))();
    }
    plVar7 = local_b8;
    local_b8 = (long *)0x0;
    *param_1 = plVar7;
    if ((*(byte *)(piVar11 + 0x14) & 0x6c) == 0) {
                    /* try { // try from 008c4a48 to 008c4a4b has its CatchHandler @ 008c4d00 */
      puVar8 = (undefined8 *)FUN_01002a1c();
      local_b0 = *puVar8;
      local_a8 = (long *)puVar8[1];
      if (local_a8 != (long *)0x0) {
        FUN_0192a820(1,local_a8 + 1);
      }
      bVar4 = FUN_00fd844c(plVar6);
      bVar3 = (bVar4 & 1) == 0;
      plVar7 = plVar6;
      if (bVar3) {
        plVar7 = (long *)0x0;
      }
      plVar1 = (long *)0x0;
      if (bVar3) {
        plVar1 = plVar6;
      }
      local_98 = 0;
      local_90 = (long *)0x0;
      if ((bVar4 & 1) == 0) {
        uVar9 = FUN_00fd844c(plVar1);
        if ((uVar9 & 1) == 0) {
          local_a0 = param_2 + 8;
          local_98 = ~bVar4 & 1;
          local_90 = plVar1;
          goto LAB_008c4ad8;
        }
        local_70 = FUN_008c5854;
        local_68 = FUN_008c5b5c;
        uVar9 = FUN_00fd844c(plVar1);
        if ((uVar9 & 1) == 0) {
                    /* try { // try from 008c4bd4 to 008c4bdb has its CatchHandler @ 008c4c0c */
          FUN_008c5620(plVar1);
        }
        else {
                    /* try { // try from 008c4ab4 to 008c4abb has its CatchHandler @ 008c4c10 */
          FUN_008c5620(plVar1);
        }
      }
      else {
LAB_008c4ad8:
        local_70 = FUN_008c5854;
        local_68 = FUN_008c5b5c;
      }
                    /* try { // try from 008c4aec to 008c4aff has its CatchHandler @ 008c4c20 */
      FUN_00fd8658(piVar11,&local_a0,&local_b0,1);
      if (local_68 != (code *)0x0) {
        (*local_68)(1,&local_a0,0);
      }
      plVar6 = local_a8;
      if ((local_a8 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar10 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      if (plVar7 != (long *)0x0) {
        uVar9 = FUN_00fd844c(plVar7);
        if ((uVar9 & 1) == 0) {
          if ((bVar4 & 1) == 0) {
            FUN_00fd90b4(plVar7);
          }
                    /* try { // try from 008c4b64 to 008c4b6b has its CatchHandler @ 008c4c14 */
          FUN_008c5620(plVar7);
        }
        else {
          if ((bVar4 & 1) == 0) {
            FUN_00fd90b4(plVar7);
          }
                    /* try { // try from 008c4b4c to 008c4b53 has its CatchHandler @ 008c4c18 */
          FUN_008c5620(plVar7);
        }
      }
                    /* try { // try from 008c4b90 to 008c4b93 has its CatchHandler @ 008c4c1c */
      FUN_008c5c48(local_b8);
      if (local_b8 != (long *)0x0) {
        FUN_00fd90b4();
      }
      FUN_00fd90b4(piVar11);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
      goto LAB_008c4c08;
    }
  }
                    /* try { // try from 008c4c04 to 008c4c07 has its CatchHandler @ 008c4d00 */
  FUN_006b6680();
LAB_008c4c08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008c5620  FUN_008c5620  size=292

void FUN_008c5620(undefined8 param_1)

{
  ulong uVar1;
  size_t __n;
  void *__dest;
  undefined1 auStack_68 [16];
  int local_58 [2];
  undefined8 local_50;
  ulong local_48;
  size_t local_40;
  void *local_38;
  undefined8 local_28;
  
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) != 0) goto LAB_008c5710;
  __n = strlen(PTR_DAT_0199a528);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_008c5694;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_48 = uVar1 | 1;
    local_40 = __n;
    local_38 = __dest;
LAB_008c5694:
    memcpy(__dest,PTR_DAT_0199a528,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 008c56ac to 008c56b7 has its CatchHandler @ 008c5780 */
  FUN_006b6200(auStack_68,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
                    /* try { // try from 008c56c8 to 008c56d3 has its CatchHandler @ 008c5770 */
  FUN_006b6498(&local_28,auStack_68);
  local_50 = local_28;
  local_58[0] = 1;
  local_28 = 0;
                    /* try { // try from 008c56e8 to 008c56f3 has its CatchHandler @ 008c5744 */
  FUN_008c57a4(param_1,local_58);
  if (local_58[0] == 1) {
    FUN_018f5594(&local_50);
  }
  FUN_018f5594(&local_28);
  FUN_01923760(auStack_68);
LAB_008c5710:
  FUN_00fd90b4(param_1);
  return;
}


// ==== 008c57a4  FUN_008c57a4  size=124

void FUN_008c57a4(long param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  ulong local_18;
  
  local_18 = 0;
  iVar2 = *param_2;
  *(int *)(param_1 + 0x88) = iVar2;
  if (iVar2 == 1) {
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (iVar2 == 0) {
    *(int *)(param_1 + 0x90) = param_2[2];
  }
                    /* try { // try from 008c57dc to 008c57e3 has its CatchHandler @ 008c5820 */
  FUN_00fd9030(param_1,&local_18);
  plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar3 = local_18 & 3, local_18 = 0, uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 008c5854  FUN_008c5854  size=572

void FUN_008c5854(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int *piVar1;
  char cVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_58;
  int local_50 [2];
  undefined8 local_48;
  long *local_40 [2];
  undefined8 local_28;
  
  if (param_3 != (undefined8 *)0x0) {
    local_48 = *param_3;
    piVar1 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_50[0] = 1;
    local_58 = 0;
    if (local_50 == piVar1) {
LAB_008c58c0:
      FUN_018f5594(&local_48);
    }
    else {
      iVar4 = *piVar1;
      *piVar1 = 2;
      if (iVar4 != 1) {
LAB_008c58b0:
        *(undefined8 *)(param_1 + 0x90) = local_48;
        local_48 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_008c58c0;
      }
      FUN_018f5594((undefined4 *)(param_1 + 0x90));
      if (local_50[0] == 0) {
        *(undefined4 *)(param_1 + 0x90) = (undefined4)local_48;
      }
      else if (local_50[0] == 1) goto LAB_008c58b0;
      *piVar1 = local_50[0];
    }
    FUN_018f5594(&local_58);
  }
  plVar6 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar6 == (long *)0x0) {
      local_40[0] = (long *)0x0;
      iVar4 = *(int *)(param_1 + 0x88);
    }
    else {
      uVar3 = (**(code **)(*plVar6 + 0x28))(plVar6);
      if ((uVar3 & 1) == 0) goto LAB_008c5908;
      iVar4 = *(int *)(param_1 + 0x88);
      local_40[0] = plVar6;
    }
    if (iVar4 == 1) goto LAB_008c591c;
LAB_008c5950:
    if (iVar4 == 0) {
                    /* try { // try from 008c5968 to 008c596b has its CatchHandler @ 008c5a94 */
      FUN_017357d4(*(undefined8 *)*param_4,((undefined8 *)*param_4)[1],*(int *)(param_1 + 0x90) == 0
                  );
      local_50[0] = 0;
      local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_1 + 0x90));
      goto LAB_008c5978;
    }
                    /* try { // try from 008c5a30 to 008c5a33 has its CatchHandler @ 008c5a94 */
    FUN_006b6328();
  }
  else {
LAB_008c5908:
    local_40[0] = (long *)((ulong)plVar6 | 1);
    iVar4 = *(int *)(param_1 + 0x88);
    if (iVar4 != 1) goto LAB_008c5950;
LAB_008c591c:
    local_48 = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = 0;
    local_50[0] = 1;
    local_28 = 0;
    FUN_018f5594(&local_28);
LAB_008c5978:
    lVar5 = param_4[2];
    cVar2 = *(char *)(param_4 + 1);
    *(undefined1 *)(param_4 + 1) = 0;
    param_4[2] = 0;
    if (lVar5 == 0) {
                    /* try { // try from 008c5a28 to 008c5a2b has its CatchHandler @ 008c5ae4 */
      FUN_006b60c0();
LAB_008c5a2c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008c5a2c to 008c5a2f has its CatchHandler @ 008c5aec */
      FUN_006b6160();
    }
    uVar3 = FUN_00fd844c(lVar5);
    if ((uVar3 & 1) != 0) goto LAB_008c5a2c;
    *(int *)(lVar5 + 0x88) = local_50[0];
    if (local_50[0] == 1) {
      *(undefined8 *)(lVar5 + 0x90) = local_48;
      local_48 = 0;
    }
    else if (local_50[0] == 0) {
      *(undefined4 *)(lVar5 + 0x90) = (undefined4)local_48;
    }
                    /* try { // try from 008c59c4 to 008c59cf has its CatchHandler @ 008c5aec */
    FUN_00fd9030(lVar5,local_40);
    if (cVar2 == '\0') {
      FUN_00fd90b4(lVar5);
    }
                    /* try { // try from 008c59dc to 008c59e3 has its CatchHandler @ 008c5a90 */
    FUN_008c5620(lVar5);
    if (local_50[0] != 1) goto joined_r0x008c59f8;
  }
  FUN_018f5594(&local_48);
joined_r0x008c59f8:
  plVar6 = (long *)((ulong)local_40[0] & 0xfffffffffffffffc);
  if ((plVar6 != (long *)0x0) &&
     (uVar3 = (ulong)local_40[0] & 3, local_40[0] = (long *)0x0, uVar3 == 0)) {
    (**(code **)(*plVar6 + 0x30))();
  }
  return;
}


// ==== 008c5b5c  FUN_008c5b5c  size=224

undefined8 FUN_008c5b5c(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 1) = 0;
    param_3[2] = 0;
    if ((param_2[2] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      *param_3 = *param_2;
      uVar1 = *(undefined1 *)(param_2 + 1);
      *(undefined1 *)(param_2 + 1) = 0;
      uVar5 = param_2[2];
      param_2[2] = 0;
      lVar4 = param_3[2];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 1) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[2];
        }
                    /* try { // try from 008c5bc4 to 008c5bc7 has its CatchHandler @ 008c5c3c */
        FUN_008c5620(lVar4);
      }
      *(undefined1 *)(param_3 + 1) = uVar1;
      param_3[2] = uVar5;
    }
  }
  if (param_2[2] != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      lVar4 = param_2[2];
      cVar2 = *(char *)(param_2 + 1);
      *(undefined1 *)(param_2 + 1) = 0;
      param_2[2] = 0;
      if (lVar4 == 0) {
        return 0;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 008c5c00 to 008c5c07 has its CatchHandler @ 008c5c40 */
      FUN_008c5620(lVar4);
    }
    lVar4 = param_2[2];
    if (lVar4 != 0) {
      if (*(char *)(param_2 + 1) == '\0') {
        FUN_00fd90b4();
        lVar4 = param_2[2];
      }
                    /* try { // try from 008c5c20 to 008c5c23 has its CatchHandler @ 008c5c44 */
      FUN_008c5620(lVar4);
      param_2[2] = 0;
    }
  }
  return 0;
}


// ==== 008c5c48  FUN_008c5c48  size=104

void FUN_008c5c48(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 008c5c94 to 008c5c97 has its CatchHandler @ 008c5cb4 */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 008c5ca4 to 008c5cab has its CatchHandler @ 008c5cb0 */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 008c5cd8  FUN_008c5cd8  size=220

void FUN_008c5cd8(void)

{
  byte bVar1;
  
  if ((DAT_019bbd88 & 1) == 0) {
    bVar1 = DAT_019bbd70 & 1;
  }
  else {
    free(DAT_019bbd98);
    bVar1 = DAT_019bbd70 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bbd80);
  }
  if ((DAT_019bbd58 & 1) != 0) {
    free(DAT_019bbd68);
  }
  if ((DAT_019bbd40 & 1) != 0) {
    free(DAT_019bbd50);
  }
  if ((DAT_019bbd28 & 1) != 0) {
    free(DAT_019bbd38);
  }
  if ((DAT_019bbd10 & 1) == 0) {
    return;
  }
  free(DAT_019bbd20);
  return;
}


// ==== 008c5db4  FUN_008c5db4  size=220

void FUN_008c5db4(void)

{
  byte bVar1;
  
  if ((DAT_019bbe18 & 1) == 0) {
    bVar1 = DAT_019bbe00 & 1;
  }
  else {
    free(DAT_019bbe28);
    bVar1 = DAT_019bbe00 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bbe10);
  }
  if ((DAT_019bbde8 & 1) != 0) {
    free(DAT_019bbdf8);
  }
  if ((DAT_019bbdd0 & 1) != 0) {
    free(DAT_019bbde0);
  }
  if ((DAT_019bbdb8 & 1) != 0) {
    free(DAT_019bbdc8);
  }
  if ((DAT_019bbda0 & 1) == 0) {
    return;
  }
  free(DAT_019bbdb0);
  return;
}


// ==== 008c6278  FUN_008c6278  size=168

void FUN_008c6278(long *param_1,undefined8 param_2,undefined4 param_3,long param_4,ulong param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__s;
  size_t __n;
  
  puVar1 = PTR_DAT_0199a548 + 0x10;
  *(undefined4 *)(param_1 + 1) = param_3;
  param_1[2] = param_4;
  *param_1 = (long)puVar1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_5 != 0) {
    if (param_5 >> 0x3e != 0) {
                    /* try { // try from 008c6318 to 008c631f has its CatchHandler @ 008c6328 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
    __n = param_5 * 4;
                    /* try { // try from 008c62c4 to 008c62cb has its CatchHandler @ 008c6328 */
    __s = (void *)FUN_0068b3fc(__n);
    param_1[3] = (long)__s;
    param_1[5] = (long)((long)__s + param_5 * 4);
    memset(__s,0,__n);
    param_1[4] = (long)(__n + (long)__s);
  }
  *param_1 = (long)(PTR_DAT_0199a550 + 0x10);
                    /* try { // try from 008c62fc to 008c6303 has its CatchHandler @ 008c6320 */
  uVar2 = FUN_0090a3a8(param_3);
  *(undefined4 *)(param_1 + 6) = uVar2;
  return;
}


// ==== 008c64a4  FUN_008c64a4  size=572

void FUN_008c64a4(long param_1,undefined4 param_2,long param_3,int param_4,long param_5,long param_6
                 ,uint param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  int *piVar10;
  void *local_d8;
  void *local_d0;
  undefined8 local_c8;
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  int local_a8 [6];
  undefined8 local_90;
  ulong local_88;
  char *local_80;
  long lStack_78;
  
  uVar5 = DAT_00418990;
  uVar7 = *(undefined4 *)(param_1 + 0x2c);
  local_a8[0] = 0;
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[3] = 0;
  local_a8[4] = 0;
  local_c0 = (void *)0x0;
  local_b8 = (void *)0x0;
  local_b0 = 0;
  local_d8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_c8 = 0;
  if (0 < (int)param_7) {
    iVar8 = 0;
    uVar9 = (ulong)param_7;
    piVar10 = (int *)(param_6 + 8);
    do {
      iVar2 = piVar10[2];
      if (iVar2 != 2) {
        iVar4 = *piVar10;
        if (param_4 <= iVar4) {
          lStack_78 = (long)param_4;
          local_90 = "window.imgIdx";
          local_80 = "numImages";
                    /* try { // try from 008c668c to 008c66a7 has its CatchHandler @ 008c66e8 */
          local_88 = (long)iVar4;
                    /* WARNING: Subroutine does not return */
          FUN_006ee780("window.imgIdx < numImages",&local_90,&DAT_0040e0d9,0);
        }
        uVar3 = piVar10[1];
        if (4 < (int)uVar3) {
          local_90 = "window.pyrIdx";
          local_80 = "bolt::constants::kMaxPyramidCapacity";
          lStack_78 = 5;
                    /* try { // try from 008c66c4 to 008c66df has its CatchHandler @ 008c66e4 */
          local_88 = (ulong)uVar3;
                    /* WARNING: Subroutine does not return */
          FUN_006ee780("window.pyrIdx < bolt::constants::kMaxPyramidCapacity",&local_90,
                       &DAT_0040e0d9,0);
        }
        if ((*(int *)(param_1 + 0x34) < 1) || (local_a8[(int)uVar3] < *(int *)(param_1 + 0x34))) {
          puVar1 = (undefined8 *)(param_3 + (long)iVar4 * 0x20);
          local_88 = *puVar1;
          local_90 = (char *)CONCAT26(0x101,(uint6)(ushort)*(undefined4 *)(puVar1 + 2) << 0x20);
          local_90._0_4_ = CONCAT22((short)((ulong)puVar1[1] >> 0x20),(short)puVar1[1]);
          if (*(int *)(param_1 + 0x3c) == 1) {
                    /* try { // try from 008c65c0 to 008c6603 has its CatchHandler @ 008c66e0 */
            uVar6 = FUN_01675024(param_1,param_2,uVar7,&local_90,param_5,iVar2,&local_c0,param_8);
          }
          else {
            uVar6 = FUN_01674730(piVar10[-2],piVar10[-1],param_1,param_2,uVar7,&local_90,param_5,
                                 iVar2,&local_d8,param_8);
          }
          if ((uVar6 & 1) != 0) {
            iVar8 = iVar8 + 1;
            if (*(int *)(param_1 + 0x28) <= iVar8) {
              uVar7 = *(undefined4 *)(param_1 + 0x30);
            }
            local_a8[piVar10[1]] = local_a8[piVar10[1]] + 1;
          }
        }
        else {
          *param_8 = 0;
          param_8[1] = uVar5;
        }
      }
      param_5 = param_5 + 0x40;
      param_8 = param_8 + 2;
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 5;
    } while (uVar9 != 0);
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      free(local_d8);
    }
  }
  if (local_c0 != (void *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  return;
}


// ==== 008c6724  FUN_008c6724  size=48

void FUN_008c6724(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  FUN_008c64a4(param_2,*(undefined4 *)(param_1 + 0x30),param_4,param_3,param_6,param_8,param_5,
               param_10);
  return;
}


// ==== 008c6754  FUN_008c6754  size=24

void FUN_008c6754(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x18);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x20) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 008c676c  FUN_008c676c  size=36

void FUN_008c676c(void *param_1)

{
  void *__ptr;
  
  __ptr = *(void **)((long)param_1 + 0x18);
  if (__ptr != (void *)0x0) {
    *(void **)((long)param_1 + 0x20) = __ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 008c67c8  FUN_008c67c8  size=232

undefined8 FUN_008c67c8(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_0199a570;
  if (((*PTR_DAT_0199a568 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199a568), iVar3 != 0)) {
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a580,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a568);
  }
  piVar4 = *(int **)puVar2;
  piVar1 = *(int **)(puVar2 + 8);
  if (piVar4 == piVar1) {
LAB_008c6814:
    if (piVar4 != piVar1) goto LAB_008c6854;
  }
  else {
    do {
      if ((*piVar4 == 0) && (piVar4[1] == 0)) goto LAB_008c6814;
      piVar4 = piVar4 + 4;
    } while (piVar1 != piVar4);
  }
  local_20 = 0;
  uStack_18 = 0;
  if (piVar1 < *(int **)(puVar2 + 0x10)) {
    piVar4 = piVar1 + 4;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[0] = 0;
    piVar1[1] = 0;
    *(int **)(puVar2 + 8) = piVar4;
  }
  else {
    FUN_00732258(puVar2,&local_20);
    piVar4 = *(int **)(puVar2 + 8);
  }
  piVar4 = piVar4 + -4;
LAB_008c6854:
  *(undefined **)(piVar4 + 2) = PTR_FUN_0199a578;
  return 1;
}


// ==== 008c68b0  FUN_008c68b0  size=140

void FUN_008c68b0(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  
  auVar3 = FUN_0068b3fc(0x38);
  plVar2 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 008c68e8 to 008c68f7 has its CatchHandler @ 008c693c */
  FUN_008c6278(auVar3._0_8_,auVar3._8_8_,param_3,param_4,param_5);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  *param_1 = auVar3._0_8_;
  return;
}


// ==== 008c697c  FUN_008c697c  size=220

void FUN_008c697c(void)

{
  byte bVar1;
  
  if ((DAT_019bbeb8 & 1) == 0) {
    bVar1 = DAT_019bbea0 & 1;
  }
  else {
    free(DAT_019bbec8);
    bVar1 = DAT_019bbea0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bbeb0);
  }
  if ((DAT_019bbe88 & 1) != 0) {
    free(DAT_019bbe98);
  }
  if ((DAT_019bbe70 & 1) != 0) {
    free(DAT_019bbe80);
  }
  if ((DAT_019bbe58 & 1) != 0) {
    free(DAT_019bbe68);
  }
  if ((DAT_019bbe40 & 1) == 0) {
    return;
  }
  free(DAT_019bbe50);
  return;
}


// ==== 008c6a58  FUN_008c6a58  size=220

void FUN_008c6a58(void)

{
  byte bVar1;
  
  if ((DAT_019bbf48 & 1) == 0) {
    bVar1 = DAT_019bbf30 & 1;
  }
  else {
    free(DAT_019bbf58);
    bVar1 = DAT_019bbf30 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bbf40);
  }
  if ((DAT_019bbf18 & 1) != 0) {
    free(DAT_019bbf28);
  }
  if ((DAT_019bbf00 & 1) != 0) {
    free(DAT_019bbf10);
  }
  if ((DAT_019bbee8 & 1) != 0) {
    free(DAT_019bbef8);
  }
  if ((DAT_019bbed0 & 1) == 0) {
    return;
  }
  free(DAT_019bbee0);
  return;
}


// ==== 008c6ed0  FUN_008c6ed0  size=1644

void FUN_008c6ed0(long *param_1,long *param_2,undefined4 param_3,long param_4,ulong param_5)

{
  undefined *puVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  size_t __n;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long local_a0;
  long *local_98;
  long local_90;
  long *local_88;
  char *local_80;
  long lStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_0199a588 + 0x10;
  *(undefined4 *)(param_1 + 1) = param_3;
  param_1[2] = param_4;
  *param_1 = (long)puVar1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_5 != 0) {
    if (param_5 >> 0x3e != 0) {
                    /* try { // try from 008c7534 to 008c753b has its CatchHandler @ 008c7580 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
    __n = param_5 * 4;
                    /* try { // try from 008c6f2c to 008c6f33 has its CatchHandler @ 008c7580 */
    pvVar5 = (void *)FUN_0068b3fc(__n);
    param_1[3] = (long)pvVar5;
    param_1[5] = (long)((long)pvVar5 + param_5 * 4);
    memset(pvVar5,0,__n);
    param_1[4] = (long)(__n + (long)pvVar5);
  }
  *param_1 = (long)(PTR_DAT_0199a590 + 0x10);
  local_90 = *param_2;
  param_1[6] = local_90;
  lVar8 = param_2[1];
  param_1[7] = lVar8;
  if (lVar8 == 0) {
    local_88 = (long *)0x0;
  }
  else {
    FUN_0192a820(1,lVar8 + 8);
    local_90 = param_1[6];
    local_88 = (long *)param_1[7];
    if (local_88 != (long *)0x0) {
      FUN_0192a820(1,local_88 + 1);
    }
  }
                    /* try { // try from 008c6fa8 to 008c6fb7 has its CatchHandler @ 008c7548 */
  FUN_0090a3dc(param_1 + 8,4000,&local_90);
  plVar11 = local_88;
  if ((local_88 != (long *)0x0) &&
     (lVar8 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar8 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
  plVar10 = param_1 + 0x15;
  param_1[0x16] = 0;
  *plVar10 = 0;
  plVar12 = param_1 + 0x1f;
  param_1[0x20] = 0;
  *plVar12 = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
                    /* try { // try from 008c7010 to 008c701b has its CatchHandler @ 008c7540 */
  FUN_00997f84(&local_a0,0);
  plVar11 = local_98;
  if (local_a0 == 0) {
    lVar8 = param_1[6];
    plVar11 = (long *)param_1[7];
    if (plVar11 != (long *)0x0) {
      FUN_0192a820(1,plVar11 + 1);
    }
    plVar3 = local_98;
    local_a0 = lVar8;
    if ((local_98 != (long *)0x0) &&
       (plVar2 = local_98 + 1, local_98 = plVar11, lVar8 = FUN_0192a880(0xffffffffffffffff,plVar2),
       plVar11 = local_98, lVar8 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
      plVar11 = local_98;
    }
  }
  local_98 = plVar11;
  plVar11 = local_98;
  lVar8 = local_a0;
  if (local_98 != (long *)0x0) {
    plVar3 = local_98 + 1;
    FUN_0192a820(1,plVar3);
    FUN_0192a820(1,plVar3);
    FUN_0192a820(1,plVar3);
  }
  if (lVar8 == 0) {
                    /* try { // try from 008c7454 to 008c746f has its CatchHandler @ 008c75b4 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
  }
  lVar9 = (long)*(int *)PTR_DAT_01999ef0;
                    /* try { // try from 008c70b0 to 008c70c3 has its CatchHandler @ 008c75b4 */
  pvVar5 = (void *)thunk_FUN_00a829e4(lVar8,1600000,lVar9);
  memset(pvVar5,0,1600000);
  if (*plVar10 != 0) {
    param_1[0x16] = *plVar10;
    if (param_1[0x18] == 0) {
                    /* try { // try from 008c74e0 to 008c74fb has its CatchHandler @ 008c75a0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c70f4 to 008c70f7 has its CatchHandler @ 008c75a0 */
    thunk_FUN_00a82a1c();
    *plVar10 = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
  }
  plVar10 = (long *)param_1[0x19];
  param_1[0x18] = lVar8;
  param_1[0x19] = (long)plVar11;
  if ((plVar10 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar8 == 0)
     ) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_01910a4c(plVar10);
  }
  param_1[0x15] = (long)pvVar5;
  param_1[0x16] = (long)pvVar5 + 1600000;
  param_1[0x17] = (long)pvVar5 + 1600000;
  lVar8 = local_a0;
  plVar10 = local_98;
  if (plVar11 != (long *)0x0) {
    plVar10 = plVar11 + 1;
    lVar8 = FUN_0192a880(0xffffffffffffffff,plVar10);
    if (lVar8 == 0) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
      lVar6 = FUN_0192a880(0xffffffffffffffff,plVar10);
    }
    else {
      lVar6 = FUN_0192a880(0xffffffffffffffff,plVar10);
    }
    lVar8 = local_a0;
    plVar10 = local_98;
    if (lVar6 == 0) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
      lVar8 = local_a0;
      plVar10 = local_98;
    }
  }
  local_a0 = lVar8;
  local_98 = plVar10;
  if (plVar10 != (long *)0x0) {
    plVar11 = plVar10 + 1;
    FUN_0192a820(1,plVar11);
    FUN_0192a820(1,plVar11);
    FUN_0192a820(1,plVar11);
  }
  if (lVar8 == 0) {
                    /* try { // try from 008c7470 to 008c748b has its CatchHandler @ 008c75b0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
  }
                    /* try { // try from 008c719c to 008c71ab has its CatchHandler @ 008c75b0 */
  puVar7 = (undefined8 *)thunk_FUN_00a829e4(lVar8,0x40,lVar9);
  puVar7[5] = 0;
  puVar7[4] = 0;
  puVar7[7] = 0;
  puVar7[6] = 0;
  puVar7[1] = 0;
  *puVar7 = 0;
  puVar7[3] = 0;
  puVar7[2] = 0;
  lVar6 = param_1[0x1a];
  if (lVar6 != 0) {
    param_1[0x1b] = lVar6;
    if (param_1[0x1d] == 0) {
                    /* try { // try from 008c74fc to 008c7517 has its CatchHandler @ 008c759c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c71d0 to 008c71d3 has its CatchHandler @ 008c759c */
    thunk_FUN_00a82a1c();
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
  }
  plVar11 = (long *)param_1[0x1e];
  param_1[0x1d] = lVar8;
  param_1[0x1e] = (long)plVar10;
  if ((plVar11 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar8 == 0)
     ) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
  param_1[0x1a] = (long)puVar7;
  param_1[0x1b] = (long)(puVar7 + 8);
  param_1[0x1c] = (long)(puVar7 + 8);
  lVar8 = local_a0;
  plVar11 = local_98;
  if (plVar10 != (long *)0x0) {
    plVar11 = plVar10 + 1;
    lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11);
    if (lVar8 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
      lVar6 = FUN_0192a880(0xffffffffffffffff,plVar11);
    }
    else {
      lVar6 = FUN_0192a880(0xffffffffffffffff,plVar11);
    }
    lVar8 = local_a0;
    plVar11 = local_98;
    if (lVar6 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
      lVar8 = local_a0;
      plVar11 = local_98;
    }
  }
  local_a0 = lVar8;
  local_98 = plVar11;
  if (plVar11 != (long *)0x0) {
    plVar10 = plVar11 + 1;
    FUN_0192a820(1,plVar10);
    FUN_0192a820(1,plVar10);
    FUN_0192a820(1,plVar10);
  }
  if (lVar8 == 0) {
                    /* try { // try from 008c748c to 008c74a7 has its CatchHandler @ 008c75ac */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
  }
                    /* try { // try from 008c7278 to 008c7287 has its CatchHandler @ 008c75ac */
  pvVar5 = (void *)thunk_FUN_00a829e4(lVar8,800,lVar9);
  memset(pvVar5,0,800);
  if (*plVar12 != 0) {
    param_1[0x20] = *plVar12;
    if (param_1[0x22] == 0) {
                    /* try { // try from 008c7518 to 008c7533 has its CatchHandler @ 008c7598 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c72ac to 008c72af has its CatchHandler @ 008c7598 */
    thunk_FUN_00a82a1c();
    *plVar12 = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
  }
  plVar10 = (long *)param_1[0x23];
  param_1[0x22] = lVar8;
  param_1[0x23] = (long)plVar11;
  if ((plVar10 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar8 == 0)
     ) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_01910a4c(plVar10);
  }
  param_1[0x1f] = (long)pvVar5;
  param_1[0x20] = (long)pvVar5 + 800;
  param_1[0x21] = (long)pvVar5 + 800;
  if (plVar11 != (long *)0x0) {
    plVar10 = plVar11 + 1;
    lVar8 = FUN_0192a880(0xffffffffffffffff,plVar10);
    if (lVar8 == 0) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
      lVar8 = FUN_0192a880(0xffffffffffffffff,plVar10);
    }
    else {
      lVar8 = FUN_0192a880(0xffffffffffffffff,plVar10);
    }
    if (lVar8 == 0) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
    }
  }
                    /* try { // try from 008c7320 to 008c7323 has its CatchHandler @ 008c753c */
  iVar4 = FUN_00b0ee08();
  plVar11 = local_98;
  if (iVar4 != 0) {
    lStack_78 = (long)iVar4;
    local_80 = "HexagonPatchInit()";
    local_70 = "0";
    uStack_68 = 0;
                    /* try { // try from 008c74c4 to 008c74df has its CatchHandler @ 008c75a4 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("HexagonPatchInit() == 0",&local_80,&DAT_0040e0d9,0);
  }
  if ((local_98 != (long *)0x0) &&
     (lVar8 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar8 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
  return;
}


// ==== 008c7814  FUN_008c7814  size=120

void FUN_008c7814(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*param_1 != 0) {
    param_1[1] = *param_1;
    if (param_1[3] == 0) {
                    /* try { // try from 008c7870 to 008c788b has its CatchHandler @ 008c788c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c7830 to 008c7833 has its CatchHandler @ 008c788c */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[4];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 008c7890  FUN_008c7890  size=120

void FUN_008c7890(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*param_1 != 0) {
    param_1[1] = *param_1;
    if (param_1[3] == 0) {
                    /* try { // try from 008c78ec to 008c7907 has its CatchHandler @ 008c7908 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c78ac to 008c78af has its CatchHandler @ 008c7908 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[4];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 008c790c  FUN_008c790c  size=120

void FUN_008c790c(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*param_1 != 0) {
    param_1[1] = *param_1;
    if (param_1[3] == 0) {
                    /* try { // try from 008c7968 to 008c7983 has its CatchHandler @ 008c7984 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c7928 to 008c792b has its CatchHandler @ 008c7984 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[4];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 008c7988  FUN_008c7988  size=304

void FUN_008c7988(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*(long *)(param_1 + 0x40) != 0) {
    *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x40);
    if (*(long *)(param_1 + 0x58) == 0) {
                    /* try { // try from 008c7a80 to 008c7a9b has its CatchHandler @ 008c7abc */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c79a8 to 008c79ab has its CatchHandler @ 008c7abc */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x60);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0x18);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0x18);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x20) = lVar1;
    if (*(long *)(param_1 + 0x30) == 0) {
                    /* try { // try from 008c7a9c to 008c7ab7 has its CatchHandler @ 008c7ab8 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c79d8 to 008c79db has its CatchHandler @ 008c7ab8 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x38);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 0x10);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = *(long **)(param_1 + 0x10);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 008c7ad8  FUN_008c7ad8  size=456

void FUN_008c7ad8(long *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  *param_1 = (long)(PTR_DAT_0199a590 + 0x10);
                    /* try { // try from 008c7af4 to 008c7af7 has its CatchHandler @ 008c7ca0 */
  FUN_00b0ef30();
  if (param_1[0x1f] != 0) {
    param_1[0x20] = param_1[0x1f];
    if (param_1[0x22] == 0) {
                    /* try { // try from 008c7c4c to 008c7c67 has its CatchHandler @ 008c7ce4 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c7b0c to 008c7b0f has its CatchHandler @ 008c7ce4 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[0x23];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = param_1[0x1a];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = param_1[0x1a];
  }
  if (lVar1 != 0) {
    param_1[0x1b] = lVar1;
    if (param_1[0x1d] == 0) {
                    /* try { // try from 008c7c68 to 008c7c83 has its CatchHandler @ 008c7ce0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c7b3c to 008c7b3f has its CatchHandler @ 008c7ce0 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[0x1e];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = param_1[0x15];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = param_1[0x15];
  }
  if (lVar1 != 0) {
    param_1[0x16] = lVar1;
    if (param_1[0x18] == 0) {
                    /* try { // try from 008c7c84 to 008c7c9f has its CatchHandler @ 008c7cdc */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c7b6c to 008c7b6f has its CatchHandler @ 008c7cdc */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[0x19];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  FUN_008c7988(param_1 + 8);
  plVar2 = (long *)param_1[7];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    __ptr = (void *)param_1[3];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    __ptr = (void *)param_1[3];
  }
  if (__ptr != (void *)0x0) {
    param_1[4] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 008c7ce8  FUN_008c7ce8  size=24

void FUN_008c7ce8(void *param_1)

{
  FUN_008c7ad8();
  free(param_1);
  return;
}


// ==== 008c8594  FUN_008c8594  size=348

void FUN_008c8594(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 undefined8 param_7,undefined8 param_8,undefined8 param_9,long param_10)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 local_4;
  
  if (param_3 != 0) {
    lVar2 = 0;
    lVar4 = param_3;
    do {
      puVar1 = (undefined8 *)(param_4 + lVar2);
      lVar4 = lVar4 + -1;
      puVar3 = (undefined4 *)(*(long *)(param_1 + 0xf8) + lVar2);
      lVar2 = lVar2 + 0x20;
      *puVar3 = *(undefined4 *)(puVar1 + 1);
      puVar3[1] = *(undefined4 *)((long)puVar1 + 0xc);
      puVar3[2] = *(undefined4 *)(puVar1 + 2);
      *(undefined8 *)(puVar3 + 4) = *puVar1;
      puVar3[6] = *(int *)((long)puVar1 + 0xc) * *(int *)(puVar1 + 2);
    } while (lVar4 != 0);
  }
  puVar3 = *(undefined4 **)(param_1 + 0xd0);
  *puVar3 = *(undefined4 *)(param_2 + 4);
  puVar3[1] = *(undefined4 *)(param_2 + 8);
  puVar3[2] = *(undefined4 *)(param_2 + 0xc);
  puVar3[3] = *(undefined4 *)(param_2 + 0x10);
  puVar3[4] = *(undefined4 *)(param_2 + 0x14);
  puVar3[5] = *(undefined4 *)(param_2 + 0x1c);
  puVar3[6] = *(undefined4 *)(param_2 + 0x20);
  puVar3[7] = *(undefined4 *)(param_2 + 0x24);
  puVar3[8] = *(undefined4 *)(param_2 + 0x28);
  puVar3[9] = *(undefined4 *)(param_2 + 0x2c);
  puVar3[10] = *(undefined4 *)(param_2 + 0x30);
  puVar3[0xb] = *(undefined4 *)(param_2 + 0x34);
  puVar3[0xc] = *(undefined4 *)(param_2 + 0x38);
  puVar3[0xd] = *(undefined4 *)(param_2 + 0x3c);
  puVar3[0xe] = *(undefined4 *)(param_2 + 0x18);
  *(undefined1 *)(puVar3 + 0xf) = *(undefined1 *)(param_2 + 0x40);
  local_4 = 0;
  if ((param_5 != -1) && (((param_5 == 0 || (param_10 != 0)) && (param_3 != -1)))) {
    if (((param_3 == 0) || (*(long *)(param_1 + 0xf8) != 0)) && ((param_6 != 0 || (param_5 == 0))))
    {
      FUN_00b0f064(*(undefined8 *)(param_1 + 0xd0),param_3,*(long *)(param_1 + 0xf8),param_5,param_6
                   ,param_7,param_8,&local_4,param_5,param_10,0,0x100001f40);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008c8728  FUN_008c8728  size=240

undefined8 FUN_008c8728(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_0199a570;
  if (((*PTR_DAT_0199a568 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199a568), iVar3 != 0)) {
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a580,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a568);
  }
  piVar4 = *(int **)puVar2;
  piVar1 = *(int **)(puVar2 + 8);
  if (piVar4 == piVar1) {
LAB_008c8778:
    if (piVar4 != piVar1) goto LAB_008c87bc;
  }
  else {
    do {
      if ((*piVar4 == 2) && (piVar4[1] == 0)) goto LAB_008c8778;
      piVar4 = piVar4 + 4;
    } while (piVar1 != piVar4);
  }
  local_20 = 2;
  uStack_18 = 0;
  if (piVar1 < *(int **)(puVar2 + 0x10)) {
    piVar4 = piVar1 + 4;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[0] = 2;
    piVar1[1] = 0;
    *(int **)(puVar2 + 8) = piVar4;
  }
  else {
    FUN_00732258(puVar2,&local_20);
    piVar4 = *(int **)(puVar2 + 8);
  }
  piVar4 = piVar4 + -4;
LAB_008c87bc:
  *(undefined **)(piVar4 + 2) = PTR_FUN_0199a5a8;
  return 1;
}


// ==== 008c8818  FUN_008c8818  size=156

void FUN_008c8818(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_50;
  long *plStack_48;
  
  uVar2 = FUN_0068b3fc(0x120);
  local_50 = *param_2;
  plVar1 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  plStack_48 = plVar1;
                    /* try { // try from 008c8858 to 008c886b has its CatchHandler @ 008c88b4 */
  FUN_008c6ed0(uVar2,&local_50,param_3,param_4,param_5);
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  *param_1 = uVar2;
  return;
}


// ==== 008c88f4  FUN_008c88f4  size=440

void FUN_008c88f4(long *param_1,ulong param_2)

{
  size_t sVar1;
  ulong uVar2;
  size_t __n;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  
  pvVar6 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar6 >> 3) * -0x3333333333333333) < param_2) {
    lVar4 = (long)pvVar6 - *param_1 >> 3;
    uVar2 = lVar4 * -0x3333333333333333 + param_2;
    if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - *param_1 >> 3;
    uVar5 = lVar3 * -0x6666666666666666;
    if (uVar2 <= uVar5) {
      uVar2 = uVar5;
    }
    if (0x333333333333332 < (ulong)(lVar3 * -0x3333333333333333)) {
      uVar2 = 0x666666666666666;
    }
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      if (param_1[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
      }
      lVar3 = thunk_FUN_00a829e4(param_1[3],uVar2 * 0x28,(long)*(int *)PTR_DAT_01999ef0);
    }
    pvVar6 = (void *)(lVar3 + lVar4 * 8);
    sVar1 = ((param_2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
    memset(pvVar6,0,sVar1);
    __n = param_1[1] - *param_1;
    if (0 < (long)__n) {
      memcpy((void *)((long)pvVar6 - __n),(void *)*param_1,__n);
    }
    lVar4 = *param_1;
    *param_1 = (long)((long)pvVar6 - __n);
    param_1[1] = (long)pvVar6 + sVar1;
    param_1[2] = lVar3 + uVar2 * 0x28;
    if (lVar4 != 0) {
      if (param_1[3] == 0) {
                    /* try { // try from 008c8a88 to 008c8aa3 has its CatchHandler @ 008c8aac */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008c8a58 to 008c8a5b has its CatchHandler @ 008c8aac */
      thunk_FUN_00a82a1c();
    }
  }
  else {
    if (param_2 != 0) {
      sVar1 = ((param_2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
      memset(pvVar6,0,sVar1);
      pvVar6 = (void *)((long)pvVar6 + sVar1);
    }
    param_1[1] = (long)pvVar6;
  }
  return;
}


// ==== 008c8ab0  FUN_008c8ab0  size=440

void FUN_008c8ab0(long *param_1,ulong param_2)

{
  size_t sVar1;
  ulong uVar2;
  size_t __n;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  
  pvVar6 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar6 >> 2) * -0x3333333333333333) < param_2) {
    lVar4 = (long)pvVar6 - *param_1 >> 2;
    uVar2 = lVar4 * -0x3333333333333333 + param_2;
    if (0xccccccccccccccc < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - *param_1 >> 2;
    uVar5 = lVar3 * -0x6666666666666666;
    if (uVar2 <= uVar5) {
      uVar2 = uVar5;
    }
    if (0x666666666666665 < (ulong)(lVar3 * -0x3333333333333333)) {
      uVar2 = 0xccccccccccccccc;
    }
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      if (param_1[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
      }
      lVar3 = thunk_FUN_00a829e4(param_1[3],uVar2 * 0x14,(long)*(int *)PTR_DAT_01999ef0);
    }
    pvVar6 = (void *)(lVar3 + lVar4 * 4);
    sVar1 = ((param_2 * 0x14 - 0x14) / 0x14) * 0x14 + 0x14;
    memset(pvVar6,0,sVar1);
    __n = param_1[1] - *param_1;
    if (0 < (long)__n) {
      memcpy((void *)((long)pvVar6 - __n),(void *)*param_1,__n);
    }
    lVar4 = *param_1;
    *param_1 = (long)((long)pvVar6 - __n);
    param_1[1] = (long)pvVar6 + sVar1;
    param_1[2] = lVar3 + uVar2 * 0x14;
    if (lVar4 != 0) {
      if (param_1[3] == 0) {
                    /* try { // try from 008c8c44 to 008c8c5f has its CatchHandler @ 008c8c68 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008c8c14 to 008c8c17 has its CatchHandler @ 008c8c68 */
      thunk_FUN_00a82a1c();
    }
  }
  else {
    if (param_2 != 0) {
      sVar1 = ((param_2 * 0x14 - 0x14) / 0x14) * 0x14 + 0x14;
      memset(pvVar6,0,sVar1);
      pvVar6 = (void *)((long)pvVar6 + sVar1);
    }
    param_1[1] = (long)pvVar6;
  }
  return;
}


// ==== 008c8c6c  FUN_008c8c6c  size=220

void FUN_008c8c6c(void)

{
  byte bVar1;
  
  if ((DAT_019bbfe8 & 1) == 0) {
    bVar1 = DAT_019bbfd0 & 1;
  }
  else {
    free(DAT_019bbff8);
    bVar1 = DAT_019bbfd0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bbfe0);
  }
  if ((DAT_019bbfb8 & 1) != 0) {
    free(DAT_019bbfc8);
  }
  if ((DAT_019bbfa0 & 1) != 0) {
    free(DAT_019bbfb0);
  }
  if ((DAT_019bbf88 & 1) != 0) {
    free(DAT_019bbf98);
  }
  if ((DAT_019bbf70 & 1) == 0) {
    return;
  }
  free(DAT_019bbf80);
  return;
}


// ==== 008c8d48  FUN_008c8d48  size=220

void FUN_008c8d48(void)

{
  byte bVar1;
  
  if ((DAT_019bc078 & 1) == 0) {
    bVar1 = DAT_019bc060 & 1;
  }
  else {
    free(DAT_019bc088);
    bVar1 = DAT_019bc060 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bc070);
  }
  if ((DAT_019bc048 & 1) != 0) {
    free(DAT_019bc058);
  }
  if ((DAT_019bc030 & 1) != 0) {
    free(DAT_019bc040);
  }
  if ((DAT_019bc018 & 1) != 0) {
    free(DAT_019bc028);
  }
  if ((DAT_019bc000 & 1) == 0) {
    return;
  }
  free(DAT_019bc010);
  return;
}


// ==== 008c91c0  FUN_008c91c0  size=1108

void FUN_008c91c0(long *param_1,long *param_2,undefined4 param_3,long param_4,ulong param_5)

{
  undefined *puVar1;
  long *plVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  size_t __n;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long local_80;
  long *local_78;
  char *local_70;
  long lStack_68;
  char *local_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_0199a5b0 + 0x10;
  *(undefined4 *)(param_1 + 1) = param_3;
  param_1[2] = param_4;
  *param_1 = (long)puVar1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_5 != 0) {
    if (param_5 >> 0x3e != 0) {
                    /* try { // try from 008c960c to 008c9613 has its CatchHandler @ 008c9620 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
    __n = param_5 * 4;
                    /* try { // try from 008c9218 to 008c921f has its CatchHandler @ 008c9620 */
    pvVar4 = (void *)FUN_0068b3fc(__n);
    param_1[3] = (long)pvVar4;
    param_1[5] = (long)((long)pvVar4 + param_5 * 4);
    memset(pvVar4,0,__n);
    param_1[4] = (long)(__n + (long)pvVar4);
  }
  *param_1 = (long)(PTR_DAT_0199a5b8 + 0x10);
  plVar10 = param_1 + 6;
  param_1[7] = 0;
  *plVar10 = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
                    /* try { // try from 008c9268 to 008c9273 has its CatchHandler @ 008c9618 */
  FUN_00997f84(&local_80,0);
  plVar9 = local_78;
  plVar8 = local_78;
  if (local_80 == 0) {
    local_80 = *param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    if ((local_78 != (long *)0x0) &&
       (plVar2 = local_78 + 1, local_78 = plVar8, lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2),
       plVar8 = local_78, lVar5 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_01910a4c(plVar9);
      plVar8 = local_78;
    }
  }
  local_78 = plVar8;
  plVar8 = local_78;
  lVar5 = local_80;
  if (local_78 != (long *)0x0) {
    plVar9 = local_78 + 1;
    FUN_0192a820(1,plVar9);
    FUN_0192a820(1,plVar9);
    FUN_0192a820(1,plVar9);
  }
  if (lVar5 == 0) {
                    /* try { // try from 008c9564 to 008c957f has its CatchHandler @ 008c964c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
  }
  iVar3 = *(int *)PTR_DAT_01999ef0;
                    /* try { // try from 008c92fc to 008c930b has its CatchHandler @ 008c964c */
  puVar6 = (undefined8 *)thunk_FUN_00a829e4(lVar5,0x40,(long)iVar3);
  puVar6[5] = 0;
  puVar6[4] = 0;
  puVar6[7] = 0;
  puVar6[6] = 0;
  puVar6[1] = 0;
  *puVar6 = 0;
  puVar6[3] = 0;
  puVar6[2] = 0;
  if (*plVar10 != 0) {
    param_1[7] = *plVar10;
    if (param_1[9] == 0) {
                    /* try { // try from 008c95d4 to 008c95ef has its CatchHandler @ 008c963c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c9330 to 008c9333 has its CatchHandler @ 008c963c */
    thunk_FUN_00a82a1c();
    *plVar10 = 0;
    param_1[7] = 0;
    param_1[8] = 0;
  }
  plVar9 = (long *)param_1[10];
  param_1[9] = lVar5;
  param_1[10] = (long)plVar8;
  if ((plVar9 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  param_1[6] = (long)puVar6;
  param_1[7] = (long)(puVar6 + 8);
  param_1[8] = (long)(puVar6 + 8);
  lVar5 = local_80;
  plVar9 = local_78;
  if (plVar8 != (long *)0x0) {
    plVar9 = plVar8 + 1;
    lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9);
    if (lVar5 == 0) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
      lVar7 = FUN_0192a880(0xffffffffffffffff,plVar9);
    }
    else {
      lVar7 = FUN_0192a880(0xffffffffffffffff,plVar9);
    }
    lVar5 = local_80;
    plVar9 = local_78;
    if (lVar7 == 0) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
      lVar5 = local_80;
      plVar9 = local_78;
    }
  }
  local_80 = lVar5;
  local_78 = plVar9;
  if (plVar9 != (long *)0x0) {
    plVar8 = plVar9 + 1;
    FUN_0192a820(1,plVar8);
    FUN_0192a820(1,plVar8);
    FUN_0192a820(1,plVar8);
  }
  if (lVar5 != 0) {
                    /* try { // try from 008c93d8 to 008c93e7 has its CatchHandler @ 008c9648 */
    pvVar4 = (void *)thunk_FUN_00a829e4(lVar5,800,(long)iVar3);
    memset(pvVar4,0,800);
    lVar7 = param_1[0xb];
    if (lVar7 != 0) {
      param_1[0xc] = lVar7;
      if (param_1[0xe] == 0) {
                    /* try { // try from 008c95f0 to 008c960b has its CatchHandler @ 008c9638 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008c940c to 008c940f has its CatchHandler @ 008c9638 */
      thunk_FUN_00a82a1c();
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
    }
    plVar8 = (long *)param_1[0xf];
    param_1[0xe] = lVar5;
    param_1[0xf] = (long)plVar9;
    if ((plVar8 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
    param_1[0xb] = (long)pvVar4;
    param_1[0xc] = (long)pvVar4 + 800;
    param_1[0xd] = (long)pvVar4 + 800;
    if (plVar9 != (long *)0x0) {
      plVar8 = plVar9 + 1;
      lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8);
      if (lVar5 == 0) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
        lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8);
      }
      else {
        lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8);
      }
      if (lVar5 == 0) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
    }
                    /* try { // try from 008c9480 to 008c9483 has its CatchHandler @ 008c9614 */
    iVar3 = FUN_00b0ee08();
    plVar8 = local_78;
    if (iVar3 != 0) {
      lStack_68 = (long)iVar3;
      local_70 = "HexagonPatchInit()";
      local_60 = "0";
      uStack_58 = 0;
                    /* try { // try from 008c95b8 to 008c95d3 has its CatchHandler @ 008c9640 */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("HexagonPatchInit() == 0",&local_70,&DAT_0040e0d9,0);
    }
    if ((local_78 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar5 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
    return;
  }
                    /* try { // try from 008c9580 to 008c959b has its CatchHandler @ 008c9648 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
}


// ==== 008c980c  FUN_008c980c  size=288

void FUN_008c980c(long *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  *param_1 = (long)(PTR_DAT_0199a5b8 + 0x10);
                    /* try { // try from 008c9828 to 008c982b has its CatchHandler @ 008c992c */
  FUN_00b0ef30();
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
    if (param_1[0xe] == 0) {
                    /* try { // try from 008c98f4 to 008c990f has its CatchHandler @ 008c9954 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c9840 to 008c9843 has its CatchHandler @ 008c9954 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[0xf];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = param_1[6];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = param_1[6];
  }
  if (lVar1 != 0) {
    param_1[7] = lVar1;
    if (param_1[9] == 0) {
                    /* try { // try from 008c9910 to 008c992b has its CatchHandler @ 008c9950 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008c9870 to 008c9873 has its CatchHandler @ 008c9950 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[10];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    __ptr = (void *)param_1[3];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    __ptr = (void *)param_1[3];
  }
  if (__ptr != (void *)0x0) {
    param_1[4] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 008c9958  FUN_008c9958  size=24

void FUN_008c9958(void *param_1)

{
  FUN_008c980c();
  free(param_1);
  return;
}


// ==== 008c9970  FUN_008c9970  size=360

void FUN_008c9970(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  void *local_78;
  void *local_70;
  
  if ((*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x18) != -4) &&
     ((*(long *)(param_1 + 0x10) != 0 || (*(long *)(param_1 + 0x28) == *(long *)(param_1 + 0x18)))))
  {
    if (param_2 == 0) {
      lVar4 = *(long *)(param_1 + 0x58);
    }
    else {
      lVar3 = 0;
      lVar4 = 0;
      do {
        puVar1 = (undefined8 *)(param_3 + lVar3);
        lVar4 = lVar4 + 1;
        puVar2 = (undefined4 *)(*(long *)(param_1 + 0x58) + lVar3);
        *puVar2 = *(undefined4 *)(puVar1 + 1);
        lVar3 = lVar3 + 0x20;
        puVar2[1] = *(undefined4 *)((long)puVar1 + 0xc);
        puVar2[2] = *(undefined4 *)(puVar1 + 2);
        *(undefined8 *)(puVar2 + 4) = *puVar1;
        puVar2[6] = *(int *)((long)puVar1 + 0xc) * *(int *)(puVar1 + 2);
      } while (param_2 != lVar4);
      if ((param_2 == -1) || (lVar4 = *(long *)(param_1 + 0x58), lVar4 == 0)) goto LAB_008c9a14;
    }
    FUN_0071175c(&local_78,param_1 + 0x18);
                    /* try { // try from 008c9a60 to 008c9aa7 has its CatchHandler @ 008c9ad8 */
    FUN_008c9af8(param_2,lVar4,param_4,param_5,param_6,param_7,param_9,param_10,param_11,param_12,
                 param_13,param_14,param_15);
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
    return;
  }
LAB_008c9a14:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008c9cfc  FUN_008c9cfc  size=348

void FUN_008c9cfc(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 undefined8 param_7,undefined8 param_8,undefined8 param_9,long param_10)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 local_4;
  
  if (param_3 != 0) {
    lVar2 = 0;
    lVar4 = param_3;
    do {
      puVar1 = (undefined8 *)(param_4 + lVar2);
      lVar4 = lVar4 + -1;
      puVar3 = (undefined4 *)(*(long *)(param_1 + 0x58) + lVar2);
      lVar2 = lVar2 + 0x20;
      *puVar3 = *(undefined4 *)(puVar1 + 1);
      puVar3[1] = *(undefined4 *)((long)puVar1 + 0xc);
      puVar3[2] = *(undefined4 *)(puVar1 + 2);
      *(undefined8 *)(puVar3 + 4) = *puVar1;
      puVar3[6] = *(int *)((long)puVar1 + 0xc) * *(int *)(puVar1 + 2);
    } while (lVar4 != 0);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x30);
  *puVar3 = *(undefined4 *)(param_2 + 4);
  puVar3[1] = *(undefined4 *)(param_2 + 8);
  puVar3[2] = *(undefined4 *)(param_2 + 0xc);
  puVar3[3] = *(undefined4 *)(param_2 + 0x10);
  puVar3[4] = *(undefined4 *)(param_2 + 0x14);
  puVar3[5] = *(undefined4 *)(param_2 + 0x1c);
  puVar3[6] = *(undefined4 *)(param_2 + 0x20);
  puVar3[7] = *(undefined4 *)(param_2 + 0x24);
  puVar3[8] = *(undefined4 *)(param_2 + 0x28);
  puVar3[9] = *(undefined4 *)(param_2 + 0x2c);
  puVar3[10] = *(undefined4 *)(param_2 + 0x30);
  puVar3[0xb] = *(undefined4 *)(param_2 + 0x34);
  puVar3[0xc] = *(undefined4 *)(param_2 + 0x38);
  puVar3[0xd] = *(undefined4 *)(param_2 + 0x3c);
  puVar3[0xe] = *(undefined4 *)(param_2 + 0x18);
  *(undefined1 *)(puVar3 + 0xf) = *(undefined1 *)(param_2 + 0x40);
  local_4 = 0;
  if ((param_5 != -1) && (((param_5 == 0 || (param_10 != 0)) && (param_3 != -1)))) {
    if (((param_3 == 0) || (*(long *)(param_1 + 0x58) != 0)) && ((param_6 != 0 || (param_5 == 0))))
    {
      FUN_00b0f064(*(undefined8 *)(param_1 + 0x30),param_3,*(long *)(param_1 + 0x58),param_5,param_6
                   ,param_7,param_8,&local_4,param_5,param_10,0,0x100001f40);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008ca994  FUN_008ca994  size=184

void FUN_008ca994(long param_1,int param_2,long param_3,int param_4,long param_5,int param_6,
                 long param_7,long param_8,long param_9)

{
  int iVar1;
  int iVar2;
  
  if ((((param_1 == 0) || (param_3 == 0)) || (param_7 == 0)) || ((param_8 == 0 || (param_9 == 0))))
  {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "[BoltCV]: Unexpected nullptr passed to boltOrbDescriptorExtractorRun",0x44);
  }
  if ((param_2 != -1) && (param_6 != -1)) {
    iVar1 = *(int *)(param_1 + 0x20) * param_6;
    iVar2 = iVar1 * *(int *)(param_1 + 0x14);
    if (((iVar2 != -1) && ((iVar1 != -1 && (param_4 != -1)))) && ((param_4 == 0 || (param_5 != 0))))
    {
      (**(code **)(**(long **)(param_1 + 0x18) + 0x18))
                (*(long **)(param_1 + 0x18),(long)param_2,param_3,(long)param_4,param_5,
                 (long)param_6,param_7,param_8,(long)iVar2,param_8,(long)iVar1,param_9);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008cbbd0  FUN_008cbbd0  size=1560

void FUN_008cbbd0(ulong *param_1,long param_2,undefined4 param_3)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  byte bVar6;
  long lVar7;
  undefined *puVar8;
  int iVar9;
  long lVar10;
  ushort *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  void *__dest;
  undefined8 local_128;
  ulong uStack_120;
  void *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  piVar1 = (int *)((long)*(uint **)(param_2 + 0x10) + (ulong)**(uint **)(param_2 + 0x10));
  puVar11 = (ushort *)((long)piVar1 - (long)*piVar1);
  lVar10 = -(long)*piVar1;
  if ((6 < *puVar11) && (uVar12 = (ulong)puVar11[3], uVar12 != 0)) {
    puVar2 = (uint *)((long)piVar1 + uVar12);
    puVar2 = (uint *)((long)puVar2 + (ulong)*puVar2);
    uVar5 = *puVar2;
    uVar12 = (ulong)uVar5;
    if (uVar5 < 0x17) {
      __dest = (void *)((ulong)&local_128 | 1);
      local_128 = CONCAT71(local_128._1_7_,(char)(uVar5 << 1));
      if (uVar5 != 0) goto LAB_008cbd28;
      *(undefined1 *)((long)__dest + uVar12) = 0;
      bVar6 = *(byte *)(param_2 + 0x20);
    }
    else {
      uVar13 = uVar12 + 0x10 & 0x1fffffff0;
                    /* try { // try from 008cbd10 to 008cbd17 has its CatchHandler @ 008cc228 */
      __dest = (void *)FUN_0068b3fc(uVar13);
      local_128 = uVar13 | 1;
      uStack_120 = uVar12;
      local_118 = __dest;
LAB_008cbd28:
      memcpy(__dest,puVar2 + 1,uVar12);
      *(undefined1 *)((long)__dest + uVar12) = 0;
      bVar6 = *(byte *)(param_2 + 0x20);
    }
    if ((bVar6 & 1) != 0) {
      free(*(void **)(param_2 + 0x30));
    }
    *(void **)(param_2 + 0x30) = local_118;
    *(ulong *)(param_2 + 0x28) = uStack_120;
    *(ulong *)(param_2 + 0x20) = local_128;
    lVar10 = -(long)*piVar1;
  }
  puVar11 = (ushort *)((long)piVar1 + lVar10);
  if ((((*puVar11 < 0xf) || ((ulong)puVar11[7] == 0)) || (*puVar11 < 0x11)) ||
     ((ulong)puVar11[8] == 0)) {
LAB_008cc070:
    *(int *)param_1 = 0x7d4;
  }
  else {
    puVar3 = (uint *)((long)piVar1 + (ulong)puVar11[7]);
    puVar2 = (uint *)((long)piVar1 + (ulong)puVar11[8]);
    uVar5 = *puVar3;
    plVar15 = (long *)(param_2 + 0x38);
    puVar2 = (uint *)((long)puVar2 + (ulong)*puVar2);
    uVar12 = (ulong)*puVar2;
    lVar10 = *(long *)(param_2 + 0x40) - *plVar15 >> 5;
    uVar13 = lVar10 * -0x3333333333333333;
    if (uVar12 <= uVar13) {
      if (uVar12 <= uVar13 && uVar13 - uVar12 != 0) {
        *(ulong *)(param_2 + 0x40) = *plVar15 + uVar12 * 0xa0;
      }
    }
    else {
                    /* try { // try from 008cbcfc to 008cbd03 has its CatchHandler @ 008cc220 */
      FUN_008cca6c(plVar15,uVar12 + lVar10 * 0x3333333333333333);
    }
    puVar3 = (uint *)((long)puVar3 + (ulong)uVar5);
    if (*puVar2 != 0) {
      lVar10 = 0;
      uVar12 = 0;
      do {
        if (*puVar3 <= puVar2[(uVar12 & 0xffffffff) + 1]) goto LAB_008cc070;
                    /* try { // try from 008cbda8 to 008cbdaf has its CatchHandler @ 008cc22c */
        FUN_018043b8(&local_128,
                     (long)(puVar3 + (ulong)puVar2[(uVar12 & 0xffffffff) + 1] + 1) +
                     (ulong)puVar3[(ulong)puVar2[(uVar12 & 0xffffffff) + 1] + 1]);
        if ((int)local_128 != 0) goto LAB_008cc0ac;
        uVar12 = uVar12 + 1;
        puVar4 = (undefined8 *)(*plVar15 + lVar10);
        puVar4[1] = uStack_108;
        *puVar4 = local_110;
        puVar4[3] = uStack_f8;
        puVar4[2] = uStack_100;
        lVar10 = lVar10 + 0xa0;
        puVar4[9] = uStack_c8;
        puVar4[8] = local_d0;
        puVar4[0xb] = uStack_b8;
        puVar4[10] = uStack_c0;
        puVar4[5] = uStack_e8;
        puVar4[4] = local_f0;
        puVar4[7] = uStack_d8;
        puVar4[6] = uStack_e0;
        puVar4[0x11] = uStack_88;
        puVar4[0x10] = local_90;
        puVar4[0x13] = uStack_78;
        puVar4[0x12] = uStack_80;
        puVar4[0xd] = uStack_a8;
        puVar4[0xc] = local_b0;
        puVar4[0xf] = uStack_98;
        puVar4[0xe] = uStack_a0;
      } while (uVar12 < *puVar2);
    }
    if ((*(ushort *)((long)piVar1 - (long)*piVar1) < 0x13) ||
       (uVar12 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[9], uVar12 == 0))
    goto LAB_008cc070;
    puVar2 = (uint *)((long)piVar1 + uVar12);
    plVar15 = (long *)(param_2 + 0x50);
    puVar2 = (uint *)((long)puVar2 + (ulong)*puVar2);
    uVar12 = (ulong)*puVar2;
    lVar10 = *(long *)(param_2 + 0x58) - *plVar15 >> 5;
    uVar13 = lVar10 * -0x3333333333333333;
    if (uVar12 <= uVar13) {
      if (uVar12 <= uVar13 && uVar13 - uVar12 != 0) {
        *(ulong *)(param_2 + 0x58) = *plVar15 + uVar12 * 0xa0;
      }
    }
    else {
                    /* try { // try from 008cbe54 to 008cbe5b has its CatchHandler @ 008cc214 */
      FUN_008cca6c(plVar15,uVar12 + lVar10 * 0x3333333333333333);
    }
    if (*puVar2 != 0) {
      lVar10 = 0;
      uVar12 = 0;
      do {
        if (*puVar3 <= puVar2[(uVar12 & 0xffffffff) + 1]) goto LAB_008cc070;
                    /* try { // try from 008cbeb4 to 008cbebb has its CatchHandler @ 008cc224 */
        FUN_018043b8(&local_128,
                     (long)(puVar3 + (ulong)puVar2[(uVar12 & 0xffffffff) + 1] + 1) +
                     (ulong)puVar3[(ulong)puVar2[(uVar12 & 0xffffffff) + 1] + 1]);
        if ((int)local_128 != 0) goto LAB_008cc0ac;
        uVar12 = uVar12 + 1;
        puVar4 = (undefined8 *)(*plVar15 + lVar10);
        puVar4[1] = uStack_108;
        *puVar4 = local_110;
        puVar4[3] = uStack_f8;
        puVar4[2] = uStack_100;
        lVar10 = lVar10 + 0xa0;
        puVar4[9] = uStack_c8;
        puVar4[8] = local_d0;
        puVar4[0xb] = uStack_b8;
        puVar4[10] = uStack_c0;
        puVar4[5] = uStack_e8;
        puVar4[4] = local_f0;
        puVar4[7] = uStack_d8;
        puVar4[6] = uStack_e0;
        puVar4[0x11] = uStack_88;
        puVar4[0x10] = local_90;
        puVar4[0x13] = uStack_78;
        puVar4[0x12] = uStack_80;
        puVar4[0xd] = uStack_a8;
        puVar4[0xc] = local_b0;
        puVar4[0xf] = uStack_98;
        puVar4[0xe] = uStack_a0;
      } while (uVar12 < *puVar2);
    }
    if ((0x18 < *(ushort *)((long)piVar1 - (long)*piVar1)) &&
       (uVar12 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[0xc], uVar12 != 0)) {
      puVar2 = (uint *)((long)piVar1 + uVar12);
      puVar2 = (uint *)((long)puVar2 + (ulong)*puVar2);
      uVar12 = (ulong)*puVar2;
      if (*puVar2 != 0) {
        plVar15 = (long *)(param_2 + 0x68);
        lVar10 = *(long *)(param_2 + 0x70) - *plVar15 >> 5;
        uVar13 = lVar10 * -0x3333333333333333;
        if (uVar12 <= uVar13) {
          if (uVar12 <= uVar13 && uVar13 - uVar12 != 0) {
            *(ulong *)(param_2 + 0x70) = *plVar15 + uVar12 * 0xa0;
          }
        }
        else {
                    /* try { // try from 008cbf64 to 008cbf6b has its CatchHandler @ 008cc1ec */
          FUN_008cca6c(plVar15,uVar12 + lVar10 * 0x3333333333333333);
        }
        if (*puVar2 != 0) {
          lVar10 = 0;
          uVar12 = 0;
          do {
            if (*puVar3 <= puVar2[(uVar12 & 0xffffffff) + 1]) goto LAB_008cc070;
                    /* try { // try from 008cbfc4 to 008cbfcb has its CatchHandler @ 008cc21c */
            FUN_018043b8(&local_128,
                         (long)(puVar3 + (ulong)puVar2[(uVar12 & 0xffffffff) + 1] + 1) +
                         (ulong)puVar3[(ulong)puVar2[(uVar12 & 0xffffffff) + 1] + 1]);
            if ((int)local_128 != 0) goto LAB_008cc0ac;
            uVar12 = uVar12 + 1;
            puVar4 = (undefined8 *)(*plVar15 + lVar10);
            puVar4[1] = uStack_108;
            *puVar4 = local_110;
            puVar4[3] = uStack_f8;
            puVar4[2] = uStack_100;
            lVar10 = lVar10 + 0xa0;
            puVar4[9] = uStack_c8;
            puVar4[8] = local_d0;
            puVar4[0xb] = uStack_b8;
            puVar4[10] = uStack_c0;
            puVar4[5] = uStack_e8;
            puVar4[4] = local_f0;
            puVar4[7] = uStack_d8;
            puVar4[6] = uStack_e0;
            puVar4[0x11] = uStack_88;
            puVar4[0x10] = local_90;
            puVar4[0x13] = uStack_78;
            puVar4[0x12] = uStack_80;
            puVar4[0xd] = uStack_a8;
            puVar4[0xc] = local_b0;
            puVar4[0xf] = uStack_98;
            puVar4[0xe] = uStack_a0;
          } while (uVar12 < *puVar2);
        }
      }
    }
    puVar2 = (uint *)((long)piVar1 + (ulong)*(ushort *)((long)piVar1 + (0xc - (long)*piVar1)));
    lVar10 = *(long *)(param_2 + 0x80);
    uVar12 = (ulong)*(uint *)((long)puVar2 + (ulong)*puVar2);
    lVar14 = *(long *)(param_2 + 0x88) - lVar10 >> 3;
    uVar13 = lVar14 * -0x71c71c71c71c71c7;
    if (uVar12 <= uVar13) {
      if (uVar12 <= uVar13 && uVar13 - uVar12 != 0) {
        *(ulong *)(param_2 + 0x88) = lVar10 + uVar12 * 0x48;
      }
    }
    else {
                    /* try { // try from 008cc064 to 008cc067 has its CatchHandler @ 008cc210 */
      FUN_008ccbfc((long *)(param_2 + 0x80),uVar12 + lVar14 * 0x71c71c71c71c71c7);
    }
    uStack_120 = 0xffffffffffffffff;
    local_128 = CONCAT44(*(undefined4 *)(param_2 + 0xb0),1);
    if ((*(byte *)(param_2 + 0x20) & 1) == 0) {
      lVar10 = param_2 + 0x21;
    }
    else {
      lVar10 = *(long *)(param_2 + 0x30);
    }
    if ((*(byte *)(param_2 + 0xb8) & 1) == 0) {
      lVar14 = param_2 + 0xb9;
    }
    else {
      lVar14 = *(long *)(param_2 + 200);
    }
                    /* try { // try from 008cc138 to 008cc13f has its CatchHandler @ 008cc218 */
    iVar9 = FUN_008dade0(*(undefined8 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 8),&local_128,
                         lVar10,param_2 + 0x18,*(undefined4 *)(param_2 + 0xb4),lVar14);
    if (iVar9 == 0) {
                    /* try { // try from 008cc148 to 008cc153 has its CatchHandler @ 008cc20c */
      FUN_01910b30(PTR_DAT_0199a620);
      puVar8 = PTR_DAT_0199a628;
      iVar9 = *(int *)PTR_DAT_0199a628;
      if (iVar9 == 0) {
                    /* try { // try from 008cc1c0 to 008cc1c3 has its CatchHandler @ 008cc1f0 */
        iVar9 = FUN_008dacb4();
        if (iVar9 != 0) {
          FUN_01910b6c(PTR_DAT_0199a620);
          goto LAB_008cc1d8;
        }
        iVar9 = *(int *)puVar8;
      }
      *(int *)puVar8 = iVar9 + 1;
      FUN_01910b6c(PTR_DAT_0199a620);
                    /* try { // try from 008cc178 to 008cc17f has its CatchHandler @ 008cc208 */
      iVar9 = FUN_008dc2cc(param_3);
      if (iVar9 == 0) {
        if (2 < (*(uint *)(PTR_PTR_0199a610 + 0x10) & 0xf)) {
                    /* try { // try from 008cc1a4 to 008cc1b7 has its CatchHandler @ 008cc1e8 */
          thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8)
                             ,"Initialized flatbuffers model",0x1d);
        }
        iVar9 = 0;
      }
    }
LAB_008cc1d8:
    *(int *)param_1 = iVar9;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
LAB_008cc0cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_008cc0ac:
  param_1[2] = (ulong)local_118;
  param_1[1] = uStack_120;
  *param_1 = local_128;
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
  goto LAB_008cc0cc;
}


// ==== 008cc230  FUN_008cc230  size=68

void FUN_008cc230(undefined4 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  long lVar2;
  
  if ((*(byte *)(param_2 + 0x20) & 1) == 0) {
    lVar2 = param_2 + 0x21;
  }
  else {
    lVar2 = *(long *)(param_2 + 0x30);
  }
                    /* try { // try from 008cc260 to 008cc263 has its CatchHandler @ 008cc274 */
  uVar1 = FUN_008db07c(*(undefined4 *)(param_2 + 0x18),lVar2,param_4,param_3,param_6,param_5);
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  return;
}


// ==== 008cc278  FUN_008cc278  size=72

void FUN_008cc278(undefined4 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  long lVar2;
  
  if ((*(byte *)(param_2 + 0x20) & 1) == 0) {
    lVar2 = param_2 + 0x21;
  }
  else {
    lVar2 = *(long *)(param_2 + 0x30);
  }
                    /* try { // try from 008cc2ac to 008cc2af has its CatchHandler @ 008cc2c0 */
  uVar1 = FUN_008db630(*(undefined4 *)(param_2 + 0x18),lVar2,param_4,param_3,param_6,param_5,param_8
                       ,param_7);
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  return;
}


// ==== 008cc2c4  FUN_008cc2c4  size=300

void FUN_008cc2c4(int *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint local_3c;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 008cc2e4 to 008cc2e7 has its CatchHandler @ 008cc414 */
  iVar1 = FUN_008dbf24(*(undefined4 *)(param_2 + 0x18));
  if (iVar1 == 0) {
                    /* try { // try from 008cc2f4 to 008cc2ff has its CatchHandler @ 008cc410 */
    FUN_01910b30(PTR_DAT_0199a620);
    if (*(int *)PTR_DAT_0199a628 < 1) {
      if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008cc3a0 to 008cc3b3 has its CatchHandler @ 008cc3f0 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                           "HexagonNN start count is equal or less than 0",0x2d);
      }
      FUN_01910b6c(PTR_DAT_0199a620);
      *param_1 = 0x7d7;
      param_1[5] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      *(ulong *)(param_1 + 1) = (ulong)local_3c;
      lVar2 = *(long *)(lVar2 + 0x28);
      goto joined_r0x008cc3e8;
    }
    iVar1 = *(int *)PTR_DAT_0199a628 + -1;
    *(int *)PTR_DAT_0199a628 = iVar1;
    if (iVar1 == 0) {
                    /* try { // try from 008cc320 to 008cc323 has its CatchHandler @ 008cc3f8 */
      FUN_008dbdf8();
    }
    FUN_01910b6c(PTR_DAT_0199a620);
    if (2 < (*(uint *)(PTR_PTR_0199a610 + 0x10) & 0xf)) {
                    /* try { // try from 008cc34c to 008cc35f has its CatchHandler @ 008cc3f4 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                         "Destroyed flatbuffers model",0x1b);
    }
    *param_1 = 0;
  }
  else {
    *param_1 = iVar1;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  lVar2 = *(long *)(lVar2 + 0x28);
joined_r0x008cc3e8:
  if (lVar2 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008cc418  FUN_008cc418  size=220

void FUN_008cc418(int *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  ulong uVar5;
  char *__s;
  long *plVar6;
  uint local_24;
  
                    /* try { // try from 008cc42c to 008cc433 has its CatchHandler @ 008cc4fc */
  iVar1 = FUN_008dc19c(&local_24);
  if (iVar1 != 0) {
LAB_008cc438:
    *param_1 = iVar1;
    *(undefined1 *)(param_1 + 10) = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    return;
  }
  uVar4 = (ulong)local_24;
  if (local_24 == 0) {
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  else {
    plVar6 = (long *)(param_2 + 0x98);
    lVar2 = *plVar6;
    uVar5 = *(long *)(param_2 + 0xa0) - lVar2;
    if (uVar5 < uVar4) {
                    /* try { // try from 008cc47c to 008cc483 has its CatchHandler @ 008cc4f4 */
      FUN_0075a96c(plVar6,uVar4 - uVar5);
      lVar2 = *plVar6;
      uVar4 = (ulong)local_24;
    }
    else if (uVar4 < uVar5) {
      *(ulong *)(param_2 + 0xa0) = lVar2 + uVar4;
    }
                    /* try { // try from 008cc4b4 to 008cc4b7 has its CatchHandler @ 008cc4f8 */
    iVar1 = FUN_008dc058(lVar2,uVar4);
    if (iVar1 != 0) goto LAB_008cc438;
    *(undefined1 *)(*(long *)(param_2 + 0xa0) + -1) = 0;
    __s = *(char **)(param_2 + 0x98);
    sVar3 = strlen(__s);
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    *(char **)(param_1 + 6) = __s;
    *(size_t *)(param_1 + 8) = sVar3;
  }
  *(undefined1 *)(param_1 + 10) = 1;
  return;
}


// ==== 008cc500  FUN_008cc500  size=744

void FUN_008cc500(int *param_1,long param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  int iVar4;
  void *__s;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  ulong uVar9;
  long lVar10;
  char *__s_00;
  size_t sVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  void *local_78;
  long local_70;
  void *local_68;
  
  local_68 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  lVar6 = *(long *)(param_2 + 0x88) - *(long *)(param_2 + 0x80);
  if (lVar6 == 0) {
    __s = (void *)0x0;
  }
  else {
    lVar6 = lVar6 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar6 * -0x71c71c71c71c71c7)) {
                    /* try { // try from 008cc7e0 to 008cc7e7 has its CatchHandler @ 008cc7f8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 008cc568 to 008cc56f has its CatchHandler @ 008cc7f8 */
    __s = (void *)FUN_0068b3fc(lVar6 * 0x5555555555555558);
    sVar11 = ((lVar6 * 0x5555555555555558 - 0x18U) / 0x18) * 0x18 + 0x18;
    local_68 = (void *)((long)__s + lVar6 * 0x5555555555555558);
    local_78 = __s;
    memset(__s,0,sVar11);
    local_70 = (long)__s + sVar11;
  }
                    /* try { // try from 008cc5d4 to 008cc5db has its CatchHandler @ 008cc7e8 */
  iVar4 = FUN_008dc400(*(undefined4 *)(param_2 + 0x18),__s,
                       (int)((ulong)(local_70 - (long)__s) >> 3) * -0x55555555);
  puVar3 = PTR_DAT_0199a630;
  if (iVar4 != 0) {
    *param_1 = iVar4;
    *(undefined1 *)(param_1 + 10) = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    goto joined_r0x008cc7d8;
  }
  piVar1 = (int *)((long)*(uint **)(param_2 + 0x10) + (ulong)**(uint **)(param_2 + 0x10));
  if (*(ushort *)((long)piVar1 - (long)*piVar1) < 0xd) {
    uVar7 = 0;
    lVar6 = *(long *)(param_2 + 0x80);
    if (*(long *)(param_2 + 0x88) == lVar6) goto LAB_008cc7bc;
LAB_008cc65c:
    lVar12 = 0;
    lVar13 = 0;
    uVar14 = 0;
    do {
      *(undefined4 *)(lVar6 + lVar13 + 0x20) = *(undefined4 *)((long)local_78 + lVar12 + 4);
      *(undefined8 *)(*(long *)(param_2 + 0x80) + lVar13 + 0x28) =
           *(undefined8 *)((long)local_78 + lVar12 + 8);
      *(undefined8 *)(*(long *)(param_2 + 0x80) + lVar13 + 0x30) =
           *(undefined8 *)((long)local_78 + lVar12 + 0x10);
      puVar8 = (uint *)(uVar7 + 4 + (ulong)*(uint *)((long)local_78 + lVar12) * 4);
      piVar1 = (int *)((long)puVar8 + (ulong)*puVar8);
      if (*(ushort *)((long)piVar1 - (long)*piVar1) < 5) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = (uint *)(ulong)((ushort *)((long)piVar1 - (long)*piVar1))[2];
        if (puVar8 != (uint *)0x0) {
          puVar8 = (uint *)((long)piVar1 + (long)puVar8 +
                           (ulong)*(uint *)((long)piVar1 + (long)puVar8));
        }
      }
      uVar5 = *puVar8;
      puVar2 = (undefined8 *)(*(long *)(param_2 + 0x80) + lVar13);
      *puVar2 = puVar8 + 1;
      puVar2[1] = (ulong)uVar5;
      if ((*(ushort *)((long)piVar1 - (long)*piVar1) < 7) ||
         (uVar9 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[3], uVar9 == 0)) {
        uVar5 = 0;
LAB_008cc694:
        __s_00 = *(char **)(puVar3 + (ulong)uVar5 * 8);
      }
      else {
        uVar5 = (uint)*(byte *)((long)piVar1 + uVar9);
        __s_00 = "";
        if (uVar5 < 0x4e) goto LAB_008cc694;
      }
      sVar11 = strlen(__s_00);
      uVar14 = uVar14 + 1;
      lVar12 = lVar12 + 0x18;
      lVar6 = *(long *)(param_2 + 0x80) + lVar13;
      *(char **)(lVar6 + 0x10) = __s_00;
      *(size_t *)(lVar6 + 0x18) = sVar11;
      lVar6 = *(long *)(param_2 + 0x80);
      lVar13 = lVar13 + 0x48;
      lVar10 = *(long *)(param_2 + 0x88) - lVar6;
      uVar9 = (lVar10 >> 3) * -0x71c71c71c71c71c7;
    } while (uVar14 < uVar9);
    if ((lVar10 == -0x48) || ((lVar6 == 0 && (lVar10 != 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
  }
  else {
    uVar7 = (ulong)((ushort *)((long)piVar1 - (long)*piVar1))[6];
    if (uVar7 != 0) {
      uVar7 = (long)((long)piVar1 + uVar7) + (ulong)*(uint *)((long)piVar1 + uVar7);
    }
    lVar6 = *(long *)(param_2 + 0x80);
    if (*(long *)(param_2 + 0x88) != lVar6) goto LAB_008cc65c;
LAB_008cc7bc:
    uVar9 = 0;
  }
  *(ulong *)(param_1 + 6) = uVar9;
  *(long *)(param_1 + 8) = lVar6;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
joined_r0x008cc7d8:
  if (local_78 != (void *)0x0) {
    free(local_78);
  }
  return;
}


// ==== 008cc818  FUN_008cc818  size=8

void FUN_008cc818(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb4) = param_2;
  return;
}


