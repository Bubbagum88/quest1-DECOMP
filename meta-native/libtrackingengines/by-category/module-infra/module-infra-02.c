// module-infra part 2 of 23. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01877498  _INIT_1073  [symbol]
//   0187af94  _INIT_1074  [symbol]
//   0187f894  _INIT_1075  [symbol]
//   01880284  _INIT_1076  [symbol]
//   01893fb8  _INIT_1078  [symbol]
//   018942b4  _INIT_1079  [symbol]
//   018944c8  _INIT_1080  [symbol]
//   006a1a04  _INIT_15  [symbol]
//   013ff298  _INIT_2  [symbol]
//   00c02974  _INIT_353  [symbol]
//   00f057bc  _INIT_686  [symbol]
//   00f0e9e4  _INIT_690  [symbol]
//   00f5638c  _INIT_714  [symbol]
//   00f56398  _INIT_715  [symbol]
//   00f5deb4  _INIT_716  [symbol]
//   00fd7638  _INIT_736  [symbol]
//   00fdc538  _INIT_739  [symbol]
//   01002a3c  _INIT_743  [symbol]
//   0100dc34  _INIT_749  [symbol]
//   0100e20c  _INIT_750  [symbol]
//   01048fa4  _INIT_760  [symbol]
//   01049730  _INIT_761  [symbol]
//   013fd480  _INIT_826  [symbol]
//   013ff2b4  _INIT_827  [symbol]
//   01437030  _INIT_843  [symbol]
//   0147cbbc  _INIT_852  [symbol]
//   0162f3b0  _INIT_944  [symbol]
//   00e54c0c  boost::bad_format_string  [tag]
//   00e56344  boost::too_many_args  [tag]
//   00e57294  boost::too_few_args  [tag]
//   00fca460  boost::bad_get  [tag]
//   0175f76c  boost::math  [tag]
//   017619a8  boost::math  [tag]
//   01761ba0  boost::math  [tag]
//   01761e48  boost::math  [tag]
//   017628c8  boost::math  [tag]
//   0147cc20  dynamic__FUN_0147cc20  [source]
//   0147cd2c  dynamic__FUN_0147cd2c  [source]
//   0147ce84  dynamic__FUN_0147ce84  [source]
//   0147d188  dynamic__FUN_0147d188  [source]
//   0147d494  dynamic__FUN_0147d494  [source]
//   0147d58c  dynamic__FUN_0147d58c  [neighbor]
//   0147d688  dynamic__FUN_0147d688  [source]
//   0147d824  dynamic__FUN_0147d824  [source]
//   0147da84  dynamic__FUN_0147da84  [source]
//   0147dbac  dynamic__FUN_0147dbac  [source]
//   006bf548  folly::Unit  [tag]
//   00fd3e54  folly::ThreadPoolExecutor  [tag]
//   014372b8  folly::toJson  [tag]
//   0143c060  folly::toJson  [tag]
//   0147a898  folly::format  [tag]
//   0147af34  folly::format  [tag]
//   014caa1c  folly::utf8ToCodePoint  [tag]
//   0068fcc4  FUN_0068fcc4  [none]
//   0068fde8  FUN_0068fde8  [none]
//   00690310  FUN_00690310  [none]
//   00692658  FUN_00692658  [none]
//   0069f7b0  FUN_0069f7b0  [none]
//   006a0f78  FUN_006a0f78  [none]
//   006a1970  FUN_006a1970  [none]
//   006a19fc  FUN_006a19fc  [none]
//   006a1b88  FUN_006a1b88  [none]
//   006a1f1c  FUN_006a1f1c  [none]
//   006a46fc  FUN_006a46fc  [none]
//   006b41c4  FUN_006b41c4  [none]
//   006b4740  FUN_006b4740  [none]
//   006b47cc  FUN_006b47cc  [none]
//   006b485c  FUN_006b485c  [none]
//   006b4894  FUN_006b4894  [none]
//   006b48cc  FUN_006b48cc  [none]
//   006b4910  FUN_006b4910  [none]
//   006b4948  FUN_006b4948  [none]
//   006b496c  FUN_006b496c  [none]
//   006b5ab0  FUN_006b5ab0  [none]
//   006b5b3c  FUN_006b5b3c  [none]
//   006b5d7c  FUN_006b5d7c  [none]
//   006b5e50  FUN_006b5e50  [none]
//   006b5ea0  FUN_006b5ea0  [none]
//   006b5ed4  FUN_006b5ed4  [none]
//   006b5f88  FUN_006b5f88  [none]
//   006b6010  FUN_006b6010  [none]
//   006b6720  FUN_006b6720  [none]
//   006b67e8  FUN_006b67e8  [none]
//   006b6854  FUN_006b6854  [none]
//   006b6888  FUN_006b6888  [none]
//   006b6990  FUN_006b6990  [none]
//   006b69d0  FUN_006b69d0  [none]
//   006b6a08  FUN_006b6a08  [none]
//   006b6b90  FUN_006b6b90  [none]
//   006b6c70  FUN_006b6c70  [none]
//   006b6cdc  FUN_006b6cdc  [none]
//   006b7410  FUN_006b7410  [none]
//   006b74f0  FUN_006b74f0  [none]
//   006b7584  FUN_006b7584  [none]
//   006b76b0  FUN_006b76b0  [none]
//   006b7770  FUN_006b7770  [none]
//   006b7d8c  FUN_006b7d8c  [none]
//   006b7da4  FUN_006b7da4  [none]
//   006b7e00  FUN_006b7e00  [none]
//   006b7ee0  FUN_006b7ee0  [none]
//   006b7fec  FUN_006b7fec  [none]
//   006b80e8  FUN_006b80e8  [none]
//   006b82b8  FUN_006b82b8  [none]
//   006b82d4  FUN_006b82d4  [none]
//   006b88f4  FUN_006b88f4  [none]
//   006b8aa0  FUN_006b8aa0  [none]
//   006b8dc4  FUN_006b8dc4  [none]
//   006b8dd0  FUN_006b8dd0  [none]
//   006b8ff8  FUN_006b8ff8  [none]
//   006b9010  FUN_006b9010  [none]
//   006b9074  FUN_006b9074  [none]
//   006b9710  FUN_006b9710  [none]
//   006b979c  FUN_006b979c  [none]
//   006be404  FUN_006be404  [none]
//   006be448  FUN_006be448  [none]
//   006be48c  FUN_006be48c  [none]
//   006be574  FUN_006be574  [none]
//   006be698  FUN_006be698  [none]
//   006be6e4  FUN_006be6e4  [none]
//   006be730  FUN_006be730  [none]
//   006be77c  FUN_006be77c  [none]
//   006be7c4  FUN_006be7c4  [none]
//   006be814  FUN_006be814  [none]
//   006be868  FUN_006be868  [none]
//   006be8bc  FUN_006be8bc  [none]
//   006be908  FUN_006be908  [none]
//   006be960  FUN_006be960  [none]
//   006be9ac  FUN_006be9ac  [none]
//   006be9f4  FUN_006be9f4  [none]
//   006bea44  FUN_006bea44  [none]
//   006beb2c  FUN_006beb2c  [none]
//   006c3630  FUN_006c3630  [none]
//   006c42b0  FUN_006c42b0  [none]
//   006c42c8  FUN_006c42c8  [none]
//   006c4444  FUN_006c4444  [none]
//   006c5d14  FUN_006c5d14  [none]
//   006c6744  FUN_006c6744  [none]
//   006c9acc  FUN_006c9acc  [none]
//   006dc5f0  FUN_006dc5f0  [none]
//   006dc5f8  FUN_006dc5f8  [none]
//   006ddf70  FUN_006ddf70  [none]
//   006df3fc  FUN_006df3fc  [none]
//   006df400  FUN_006df400  [none]
//   006df404  FUN_006df404  [none]
//   006e3368  FUN_006e3368  [none]

// ==== 01877498  _INIT_1073  size=708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_1073(void)

{
  DAT_01a55491 = 0x54;
  DAT_01a554b8 = 0x1e;
  DAT_01a554d0 = 0x1e;
  DAT_01a554e8 = 0x1a;
  DAT_01a55500 = 0x1a;
  DAT_01a55518 = 0x16;
  DAT_01a55530 = 0x1c;
  DAT_01a55548 = 0x1c;
  DAT_01a55560 = 0x18;
  DAT_01a55578 = 0x18;
  DAT_01a55471 = s_DIRECTIVE_003b1d5f._0_8_;
  DAT_01a55489 = s_DOC_START_003b0c82._0_8_;
  DAT_01a554b9._0_7_ = s_BLOCK_SEQ_START_003b0c53._0_7_;
  DAT_01a554b9._7_1_ = s_BLOCK_SEQ_START_003b0c53[7];
  uRam0000000001a554c1 = s_BLOCK_SEQ_START_003b0c53._8_7_;
  DAT_01a554d1._0_7_ = s_BLOCK_MAP_START_003b0c72._0_7_;
  DAT_01a554d1._7_1_ = s_BLOCK_MAP_START_003b0c72[7];
  uRam0000000001a554d9 = s_BLOCK_MAP_START_003b0c72._8_7_;
  DAT_01a554e9._0_5_ = s_BLOCK_SEQ_END_003b21bb._0_5_;
  DAT_01a554e9._5_3_ = s_BLOCK_SEQ_END_003b21bb._5_3_;
  uRam0000000001a554f1 = s_BLOCK_SEQ_END_003b21bb._8_5_;
  DAT_01a55501._0_5_ = s_BLOCK_MAP_END_003b21d6._0_5_;
  DAT_01a55501._5_3_ = s_BLOCK_MAP_END_003b21d6._5_3_;
  uRam0000000001a55509 = s_BLOCK_MAP_END_003b21d6._8_5_;
  DAT_01a55519._0_7_ = (undefined7)s_BLOCK_ENTRY_003b04d4._0_8_;
  ram0x01a55520 = CONCAT31(0x595254,SUB81(s_BLOCK_ENTRY_003b04d4._0_8_,7));
  uRam0000000001a55539 = s_FLOW_SEQ_START_003b0c44._8_6_;
  DAT_01a55531._0_6_ = s_FLOW_SEQ_START_003b0c44._0_6_;
  DAT_01a55531._6_2_ = s_FLOW_SEQ_START_003b0c44._6_2_;
  DAT_01a55470 = 0x12;
  DAT_01a55488 = 0x12;
  DAT_01a554a0 = 0xe;
  uRam0000000001a55551 = s_FLOW_MAP_START_003b0c63._8_6_;
  DAT_01a55561 = s_FLOW_SEQ_END_003b21ae._0_8_;
  DAT_01a55549._0_6_ = s_FLOW_MAP_START_003b0c63._0_6_;
  DAT_01a55549._6_2_ = s_FLOW_MAP_START_003b0c63._6_2_;
  DAT_01a55479 = 0x45;
  DAT_01a554a1 = 0x5f434f44;
  uRam0000000001a554a5 = 0x444e45;
  DAT_01a554a8 = 0;
  DAT_01a554c8 = 0;
  DAT_01a554e0 = 0;
  DAT_01a554f6 = 0;
  DAT_01a5550e = 0;
  DAT_01a55524 = 0;
  DAT_01a5553f = 0;
  DAT_01a55557 = 0;
  DAT_01a55569 = 0x444e455f;
  DAT_01a5556d = 0;
  DAT_01a55581 = 0x444e455f;
  DAT_01a55579 = s_FLOW_MAP_END_003b21c9._0_8_;
  DAT_01a55590 = 0x20;
  DAT_01a55585 = 0;
  uRam0000000001a55599 = s_FLOW_MAP_COMPACT_003b0ed3._8_8_;
  _DAT_01a55591 = s_FLOW_MAP_COMPACT_003b0ed3._0_8_;
  DAT_01a555a8 = 0x14;
  DAT_01a555a0._1_1_ = 0;
  DAT_01a555b1 = 0x5952;
  DAT_01a555a9 = s_FLOW_ENTRY_003b04c9._0_8_;
  DAT_01a555b3 = 0;
  DAT_01a555c0 = 6;
  DAT_01a555c1 = 0x59454b;
  DAT_01a555d8 = 10;
  DAT_01a555d9 = 0x554c4156;
  DAT_01a555dd = 0x45;
  DAT_01a555f0 = 0xc;
  DAT_01a555f1 = 0x48434e41;
  DAT_01a555f5 = 0x524f;
  DAT_01a55608 = 10;
  DAT_01a555f7 = 0;
  DAT_01a55609 = 0x41494c41;
  DAT_01a5560d = 0x53;
  DAT_01a55620 = 6;
  DAT_01a55621 = 0x4154;
  DAT_01a55623 = 0x47;
  DAT_01a55638 = 0xc;
  DAT_01a55624 = 0;
  DAT_01a5563d = 0x5241;
  DAT_01a55639 = 0x4c414353;
  DAT_01a5563f = 0;
  __cxa_atexit(FUN_018771c4,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0187af94  _INIT_1074  size=708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_1074(void)

{
  DAT_01a55671 = 0x54;
  DAT_01a55698 = 0x1e;
  DAT_01a556b0 = 0x1e;
  DAT_01a556c8 = 0x1a;
  DAT_01a556e0 = 0x1a;
  DAT_01a556f8 = 0x16;
  DAT_01a55710 = 0x1c;
  DAT_01a55728 = 0x1c;
  DAT_01a55740 = 0x18;
  DAT_01a55758 = 0x18;
  DAT_01a55651 = s_DIRECTIVE_003b1d5f._0_8_;
  DAT_01a55669 = s_DOC_START_003b0c82._0_8_;
  DAT_01a55699._0_7_ = s_BLOCK_SEQ_START_003b0c53._0_7_;
  DAT_01a55699._7_1_ = s_BLOCK_SEQ_START_003b0c53[7];
  uRam0000000001a556a1 = s_BLOCK_SEQ_START_003b0c53._8_7_;
  DAT_01a556b1._0_7_ = s_BLOCK_MAP_START_003b0c72._0_7_;
  DAT_01a556b1._7_1_ = s_BLOCK_MAP_START_003b0c72[7];
  uRam0000000001a556b9 = s_BLOCK_MAP_START_003b0c72._8_7_;
  DAT_01a556c9._0_5_ = s_BLOCK_SEQ_END_003b21bb._0_5_;
  DAT_01a556c9._5_3_ = s_BLOCK_SEQ_END_003b21bb._5_3_;
  uRam0000000001a556d1 = s_BLOCK_SEQ_END_003b21bb._8_5_;
  DAT_01a556e1._0_5_ = s_BLOCK_MAP_END_003b21d6._0_5_;
  DAT_01a556e1._5_3_ = s_BLOCK_MAP_END_003b21d6._5_3_;
  uRam0000000001a556e9 = s_BLOCK_MAP_END_003b21d6._8_5_;
  DAT_01a556f9._0_7_ = (undefined7)s_BLOCK_ENTRY_003b04d4._0_8_;
  ram0x01a55700 = CONCAT31(0x595254,SUB81(s_BLOCK_ENTRY_003b04d4._0_8_,7));
  uRam0000000001a55719 = s_FLOW_SEQ_START_003b0c44._8_6_;
  DAT_01a55711._0_6_ = s_FLOW_SEQ_START_003b0c44._0_6_;
  DAT_01a55711._6_2_ = s_FLOW_SEQ_START_003b0c44._6_2_;
  DAT_01a55650 = 0x12;
  DAT_01a55668 = 0x12;
  DAT_01a55680 = 0xe;
  uRam0000000001a55731 = s_FLOW_MAP_START_003b0c63._8_6_;
  DAT_01a55741 = s_FLOW_SEQ_END_003b21ae._0_8_;
  DAT_01a55729._0_6_ = s_FLOW_MAP_START_003b0c63._0_6_;
  DAT_01a55729._6_2_ = s_FLOW_MAP_START_003b0c63._6_2_;
  DAT_01a55659 = 0x45;
  DAT_01a55681 = 0x5f434f44;
  uRam0000000001a55685 = 0x444e45;
  DAT_01a55688 = 0;
  DAT_01a556a8 = 0;
  DAT_01a556c0 = 0;
  DAT_01a556d6 = 0;
  DAT_01a556ee = 0;
  DAT_01a55704 = 0;
  DAT_01a5571f = 0;
  DAT_01a55737 = 0;
  DAT_01a55749 = 0x444e455f;
  DAT_01a5574d = 0;
  DAT_01a55761 = 0x444e455f;
  DAT_01a55759 = s_FLOW_MAP_END_003b21c9._0_8_;
  DAT_01a55770 = 0x20;
  DAT_01a55765 = 0;
  uRam0000000001a55779 = s_FLOW_MAP_COMPACT_003b0ed3._8_8_;
  _DAT_01a55771 = s_FLOW_MAP_COMPACT_003b0ed3._0_8_;
  DAT_01a55788 = 0x14;
  DAT_01a55780._1_1_ = 0;
  DAT_01a55791 = 0x5952;
  DAT_01a55789 = s_FLOW_ENTRY_003b04c9._0_8_;
  DAT_01a55793 = 0;
  DAT_01a557a0 = 6;
  DAT_01a557a1 = 0x59454b;
  DAT_01a557b8 = 10;
  DAT_01a557b9 = 0x554c4156;
  DAT_01a557bd = 0x45;
  DAT_01a557d0 = 0xc;
  DAT_01a557d1 = 0x48434e41;
  DAT_01a557d5 = 0x524f;
  DAT_01a557e8 = 10;
  DAT_01a557d7 = 0;
  DAT_01a557e9 = 0x41494c41;
  DAT_01a557ed = 0x53;
  DAT_01a55800 = 6;
  DAT_01a55801 = 0x4154;
  DAT_01a55803 = 0x47;
  DAT_01a55818 = 0xc;
  DAT_01a55804 = 0;
  DAT_01a5581d = 0x5241;
  DAT_01a55819 = 0x4c414353;
  DAT_01a5581f = 0;
  __cxa_atexit(FUN_0187acc0,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0187f894  _INIT_1075  size=2188

void _INIT_1075(void)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  void *pvVar7;
  char *pcVar8;
  size_t sVar9;
  char *pcVar10;
  undefined *puVar12;
  ulong uVar13;
  long lVar11;
  
  pcVar6 = getenv("GLOG_logtostderr");
  if ((pcVar6 == (char *)0x0) && (pcVar6 = getenv("GOOGLE_LOGTOSTDERR"), pcVar6 == (char *)0x0)) {
    bVar2 = false;
  }
  else {
    pvVar7 = memchr("tTyY1",(int)*pcVar6,6);
    bVar2 = pvVar7 != (void *)0x0;
  }
  *PTR_DAT_019a9e88 = bVar2;
  pcVar6 = getenv("GLOG_logtosinksonly");
  if (pcVar6 == (char *)0x0) {
    bVar2 = false;
  }
  else {
    pvVar7 = memchr("tTyY1",(int)*pcVar6,6);
    bVar2 = pvVar7 != (void *)0x0;
  }
  *PTR_DAT_019a9e90 = bVar2;
  pcVar6 = getenv("GLOG_alsologtostderr");
  if ((pcVar6 == (char *)0x0) && (pcVar6 = getenv("GOOGLE_ALSOLOGTOSTDERR"), pcVar6 == (char *)0x0))
  {
    bVar2 = false;
  }
  else {
    pvVar7 = memchr("tTyY1",(int)*pcVar6,6);
    bVar2 = pvVar7 != (void *)0x0;
  }
  *PTR_DAT_019a9ea0 = bVar2;
  pcVar6 = getenv("GLOG_colorlogtostderr");
  if (pcVar6 == (char *)0x0) {
    bVar2 = false;
  }
  else {
    pvVar7 = memchr("tTyY1",(int)*pcVar6,6);
    bVar2 = pvVar7 != (void *)0x0;
  }
  *PTR_DAT_019a9f00 = bVar2;
  pcVar8 = getenv("GLOG_alsologtoemail");
  pcVar6 = "";
  pcVar10 = pcVar6;
  if (pcVar8 != (char *)0x0) {
    pcVar10 = pcVar8;
  }
  sVar9 = strlen(pcVar10);
  puVar1 = PTR_DAT_019a9f18;
  if (0xffffffffffffffef < sVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(PTR_DAT_019a9f18);
  }
  if (sVar9 < 0x17) {
    puVar12 = PTR_DAT_019a9f18 + 1;
    *PTR_DAT_019a9f18 = (char)((int)sVar9 << 1);
    if (sVar9 != 0) goto LAB_0187fa20;
  }
  else {
    uVar13 = sVar9 + 0x10 & 0xfffffffffffffff0;
    puVar12 = (undefined *)FUN_0068b3fc(uVar13);
    *(size_t *)(puVar1 + 8) = sVar9;
    *(undefined **)(puVar1 + 0x10) = puVar12;
    *(ulong *)puVar1 = uVar13 | 1;
LAB_0187fa20:
    memcpy(puVar12,pcVar10,sVar9);
  }
  puVar12[sVar9] = 0;
  __cxa_atexit(PTR_FUN_019972b0,PTR_DAT_019a9f18,&PTR_LOOP_0192cc20);
  pcVar10 = getenv("GLOG_log_prefix");
  if (pcVar10 == (char *)0x0) {
    bVar2 = true;
  }
  else {
    pvVar7 = memchr("tTyY1",(int)*pcVar10,6);
    bVar2 = pvVar7 != (void *)0x0;
  }
  *PTR_DAT_019a9e70 = bVar2;
  pcVar10 = getenv("GLOG_minloglevel");
  if (pcVar10 != (char *)0x0) {
    pcVar10 = (char *)strtol(pcVar10,(char **)0x0,10);
  }
  *(int *)PTR_DAT_019a9ec8 = (int)pcVar10;
  pcVar10 = getenv("GLOG_logbuflevel");
  if (pcVar10 != (char *)0x0) {
    pcVar10 = (char *)strtol(pcVar10,(char **)0x0,10);
  }
  *(int *)PTR_DAT_019a9ea8 = (int)pcVar10;
  pcVar10 = getenv("GLOG_logbufsecs");
  if (pcVar10 == (char *)0x0) {
    uVar4 = 0x1e;
  }
  else {
    lVar11 = strtol(pcVar10,(char **)0x0,10);
    uVar4 = (undefined4)lVar11;
  }
  *(undefined4 *)PTR_DAT_019a9f50 = uVar4;
  pcVar10 = getenv("GLOG_logemaillevel");
  if (pcVar10 == (char *)0x0) {
    uVar4 = 999;
  }
  else {
    lVar11 = strtol(pcVar10,(char **)0x0,10);
    uVar4 = (undefined4)lVar11;
  }
  *(undefined4 *)PTR_DAT_019a9f10 = uVar4;
  pcVar8 = getenv("GLOG_logmailer");
  pcVar10 = "/bin/mail";
  if (pcVar8 != (char *)0x0) {
    pcVar10 = pcVar8;
  }
  sVar9 = strlen(pcVar10);
  if (0xffffffffffffffef < sVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(PTR_DAT_019a9f30);
  }
  if (sVar9 < 0x17) {
    puVar12 = PTR_DAT_019a9f30 + 1;
    *PTR_DAT_019a9f30 = (char)((int)sVar9 << 1);
    if (sVar9 != 0) goto LAB_0187fbb8;
  }
  else {
    uVar13 = sVar9 + 0x10 & 0xfffffffffffffff0;
    puVar12 = (undefined *)FUN_0068b3fc(uVar13);
    puVar1 = PTR_DAT_019a9f30;
    *(size_t *)(PTR_DAT_019a9f30 + 8) = sVar9;
    *(undefined **)(puVar1 + 0x10) = puVar12;
    *(ulong *)puVar1 = uVar13 | 1;
LAB_0187fbb8:
    memcpy(puVar12,pcVar10,sVar9);
  }
  puVar12[sVar9] = 0;
  __cxa_atexit(PTR_FUN_019972b0,PTR_DAT_019a9f30,&PTR_LOOP_0192cc20);
  pcVar10 = getenv("GLOG_log_dir");
  if (((pcVar10 == (char *)0x0) &&
      ((pcVar10 = getenv("GOOGLE_LOG_DIR"), pcVar10 == (char *)0x0 || (*pcVar10 == '\0')))) &&
     ((pcVar10 = getenv("TEST_TMPDIR"), pcVar10 == (char *)0x0 || (*pcVar10 == '\0')))) {
    pcVar10 = "";
  }
  sVar9 = strlen(pcVar10);
  puVar1 = PTR_DAT_019a9f38;
  if (0xffffffffffffffef < sVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(PTR_DAT_019a9f38);
  }
  if (sVar9 < 0x17) {
    puVar12 = PTR_DAT_019a9f38 + 1;
    *PTR_DAT_019a9f38 = (char)((int)sVar9 << 1);
    if (sVar9 != 0) goto LAB_0187fc50;
  }
  else {
    uVar13 = sVar9 + 0x10 & 0xfffffffffffffff0;
    puVar12 = (undefined *)FUN_0068b3fc(uVar13);
    *(size_t *)(puVar1 + 8) = sVar9;
    *(undefined **)(puVar1 + 0x10) = puVar12;
    *(ulong *)puVar1 = uVar13 | 1;
LAB_0187fc50:
    memcpy(puVar12,pcVar10,sVar9);
  }
  puVar12[sVar9] = 0;
  __cxa_atexit(PTR_FUN_019972b0,PTR_DAT_019a9f38,&PTR_LOOP_0192cc20);
  pcVar8 = getenv("GLOG_log_link");
  pcVar10 = pcVar6;
  if (pcVar8 != (char *)0x0) {
    pcVar10 = pcVar8;
  }
  sVar9 = strlen(pcVar10);
  if (0xffffffffffffffef < sVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(PTR_DAT_019a9f58);
  }
  if (sVar9 < 0x17) {
    puVar12 = PTR_DAT_019a9f58 + 1;
    *PTR_DAT_019a9f58 = (char)((int)sVar9 << 1);
    if (sVar9 != 0) goto LAB_0187fcf0;
  }
  else {
    uVar13 = sVar9 + 0x10 & 0xfffffffffffffff0;
    puVar12 = (undefined *)FUN_0068b3fc(uVar13);
    puVar1 = PTR_DAT_019a9f58;
    *(size_t *)(PTR_DAT_019a9f58 + 8) = sVar9;
    *(undefined **)(puVar1 + 0x10) = puVar12;
    *(ulong *)puVar1 = uVar13 | 1;
LAB_0187fcf0:
    memcpy(puVar12,pcVar10,sVar9);
  }
  puVar12[sVar9] = 0;
  __cxa_atexit(PTR_FUN_019972b0,PTR_DAT_019a9f58,&PTR_LOOP_0192cc20);
  pcVar10 = getenv("GLOG_max_log_size");
  if (pcVar10 == (char *)0x0) {
    uVar4 = 0x708;
  }
  else {
    lVar11 = strtol(pcVar10,(char **)0x0,10);
    uVar4 = (undefined4)lVar11;
  }
  *(undefined4 *)PTR_DAT_019a9f40 = uVar4;
  pcVar10 = getenv("GLOG_stop_logging_if_full_disk");
  if (pcVar10 == (char *)0x0) {
    bVar2 = false;
  }
  else {
    pvVar7 = memchr("tTyY1",(int)*pcVar10,6);
    bVar2 = pvVar7 != (void *)0x0;
  }
  *PTR_DAT_019a9f48 = bVar2;
  pcVar10 = getenv("GLOG_log_backtrace_at");
  if (pcVar10 != (char *)0x0) {
    pcVar6 = pcVar10;
  }
  sVar9 = strlen(pcVar6);
  if (0xffffffffffffffef < sVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(PTR_DAT_019a9e80);
  }
  if (sVar9 < 0x17) {
    puVar12 = PTR_DAT_019a9e80 + 1;
    *PTR_DAT_019a9e80 = (char)((int)sVar9 << 1);
    if (sVar9 == 0) goto LAB_0187fe54;
  }
  else {
    uVar13 = sVar9 + 0x10 & 0xfffffffffffffff0;
    puVar12 = (undefined *)FUN_0068b3fc(uVar13);
    puVar1 = PTR_DAT_019a9e80;
    *(size_t *)(PTR_DAT_019a9e80 + 8) = sVar9;
    *(undefined **)(puVar1 + 0x10) = puVar12;
    *(ulong *)puVar1 = uVar13 | 1;
  }
  memcpy(puVar12,pcVar6,sVar9);
LAB_0187fe54:
  puVar12[sVar9] = 0;
  __cxa_atexit(PTR_FUN_019972b0,PTR_DAT_019a9e80,&PTR_LOOP_0192cc20);
  DAT_01a64750 = 1;
  iVar5 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_01a64718,(pthread_rwlockattr_t *)0x0);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(PTR_FUN_019a9f60,&DAT_01a64718,&PTR_LOOP_0192cc20);
  puVar12 = PTR_DAT_019a9f20;
  *(undefined8 *)(PTR_DAT_019a9f20 + 8) = 0;
  *(undefined8 *)(puVar12 + 0x10) = 0;
  *(undefined8 *)puVar12 = 0;
  puVar1 = PTR_FUN_019972b0;
  __cxa_atexit(PTR_FUN_019972b0,puVar12,&PTR_LOOP_0192cc20);
  puVar12 = PTR_DAT_019a9f28;
  *(undefined8 *)(PTR_DAT_019a9f28 + 8) = 0;
  *(undefined8 *)(puVar12 + 0x10) = 0;
  *(undefined8 *)puVar12 = 0;
  __cxa_atexit(puVar1,puVar12,&PTR_LOOP_0192cc20);
  puVar1 = PTR_DAT_019a9ed8;
  PTR_DAT_019a9ed8[0x38] = 1;
  if ((puVar1[0x38] != '\0') &&
     (iVar5 = pthread_rwlock_init((pthread_rwlock_t *)PTR_DAT_019a9ed8,(pthread_rwlockattr_t *)0x0),
     iVar5 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(PTR_FUN_019a9f60,PTR_DAT_019a9ed8,&PTR_LOOP_0192cc20);
  pcVar6 = getenv("TERM");
  if (pcVar6 == (char *)0x0) {
    cVar3 = '\0';
  }
  else {
    cVar3 = *pcVar6;
    if (cVar3 != '\0') {
      iVar5 = strcmp(pcVar6,"xterm");
      if ((((iVar5 == 0) || (iVar5 = strcmp(pcVar6,"xterm-color"), iVar5 == 0)) ||
          (iVar5 = strcmp(pcVar6,"xterm-256color"), iVar5 == 0)) ||
         ((iVar5 = strcmp(pcVar6,"screen"), iVar5 == 0 ||
          (iVar5 = strcmp(pcVar6,"linux"), iVar5 == 0)))) {
        cVar3 = '\x01';
      }
      else {
        iVar5 = strcmp(pcVar6,"cygwin");
        cVar3 = iVar5 == 0;
      }
    }
  }
  *PTR_DAT_019a9ef8 = cVar3;
  DAT_01a6478c = 1;
  iVar5 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_01a64754,(pthread_rwlockattr_t *)0x0);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(PTR_FUN_019a9f60,&DAT_01a64754,&PTR_LOOP_0192cc20);
  DAT_01a64890 = 0;
  DAT_01a64898 = 0;
  DAT_01a648a0 = 0;
  DAT_01a649a8 = 0;
  FUN_0187be28(&DAT_01a5cec0,&DAT_01a5598c,30000,0);
  puVar1 = PTR_FUN_019a9f68;
  __cxa_atexit(PTR_FUN_019a9f68,&DAT_01a55988,&PTR_LOOP_0192cc20);
  FUN_0187be28(&DAT_01a64578,&DAT_01a5d044,30000,0);
  __cxa_atexit(puVar1,&DAT_01a5d040,&PTR_LOOP_0192cc20);
  return;
}


// ==== 01880284  _INIT_1076  size=116

void _INIT_1076(void)

{
  char *pcVar1;
  
  DAT_01a656d8 = getpid();
  DAT_01a656f8 = 0;
  DAT_01a65700 = 0;
  DAT_01a656f0 = 0;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_01a656f0,&PTR_LOOP_0192cc20);
  pcVar1 = getenv("USER");
  if (pcVar1 != (char *)0x0) {
    FUN_01912490(&DAT_01a656f0,pcVar1);
    return;
  }
  FUN_01912490(&DAT_01a656f0,"invalid-user");
  return;
}


// ==== 01893fb8  _INIT_1078  size=764

void _INIT_1078(void)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  DAT_01a659d0 = 0;
  DAT_01a658e8 = &DAT_01a659d0;
  FUN_01911874(&DAT_01a659e8,&DAT_01a659d0);
  puVar2 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar2 = &DAT_01a659d0;
  *(undefined2 *)(puVar2 + 1) = 6;
  puVar3 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar3 = &DAT_01a659e8;
  *(undefined2 *)(puVar3 + 1) = 6;
  FUN_01893958("flagfile","load flags from file","arvr/third-party/gflags/gflags/src/gflags.cc",
               puVar2,puVar3);
  DAT_01a65918 = &DAT_01a659d0;
  DAT_01a65920 = &DAT_01a659e8;
  __cxa_atexit(FUN_018938ac,&DAT_01a65918,&PTR_LOOP_0192cc20);
  DAT_01a65a00 = 0;
  DAT_01a658c0 = DAT_01a658e8;
  DAT_01a658f0 = &DAT_01a65a00;
  FUN_01911874(&DAT_01a65a18,&DAT_01a65a00);
  puVar2 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar2 = &DAT_01a65a00;
  *(undefined2 *)(puVar2 + 1) = 6;
  puVar3 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar3 = &DAT_01a65a18;
  *(undefined2 *)(puVar3 + 1) = 6;
  FUN_01893958("fromenv","set flags from the environment [use \'export FLAGS_flag1=value\']",
               "arvr/third-party/gflags/gflags/src/gflags.cc",puVar2,puVar3);
  DAT_01a65928 = &DAT_01a65a00;
  DAT_01a65930 = &DAT_01a65a18;
  __cxa_atexit(FUN_018938ac,&DAT_01a65928,&PTR_LOOP_0192cc20);
  DAT_01a65a30 = 0;
  DAT_01a658c8 = DAT_01a658f0;
  DAT_01a658f8 = &DAT_01a65a30;
  FUN_01911874(&DAT_01a65a48,&DAT_01a65a30);
  puVar2 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar2 = &DAT_01a65a30;
  *(undefined2 *)(puVar2 + 1) = 6;
  puVar3 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar3 = &DAT_01a65a48;
  *(undefined2 *)(puVar3 + 1) = 6;
  FUN_01893958("tryfromenv","set flags from the environment if present",
               "arvr/third-party/gflags/gflags/src/gflags.cc",puVar2,puVar3);
  DAT_01a65938 = &DAT_01a65a30;
  DAT_01a65940 = &DAT_01a65a48;
  __cxa_atexit(FUN_018938ac,&DAT_01a65938,&PTR_LOOP_0192cc20);
  DAT_01a65a60 = 0;
  DAT_01a658d0 = DAT_01a658f8;
  DAT_01a65900 = &DAT_01a65a60;
  FUN_01911874(&DAT_01a65a78,&DAT_01a65a60);
  puVar2 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar2 = &DAT_01a65a60;
  *(undefined2 *)(puVar2 + 1) = 6;
  puVar3 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar3 = &DAT_01a65a78;
  *(undefined2 *)(puVar3 + 1) = 6;
  FUN_01893958("undefok",
               "comma-separated list of flag names that it is okay to specify on the command line even if the program does not define a flag with that name.  IMPORTANT: flags in this list that have arguments MUST use the flag=value format"
               ,"arvr/third-party/gflags/gflags/src/gflags.cc",puVar2,puVar3);
  DAT_01a65948 = &DAT_01a65a60;
  DAT_01a65950 = &DAT_01a65a78;
  __cxa_atexit(FUN_018938ac,&DAT_01a65948,&PTR_LOOP_0192cc20);
  puVar1 = PTR_FUN_019972b0;
  DAT_01a65958 = 0xe;
  DAT_01a65959 = 0x4e4b4e55;
  uRam0000000001a6595d = 0x4e574f;
  DAT_01a658d8 = DAT_01a65900;
  DAT_01a65960 = 0;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_01a65958,&PTR_LOOP_0192cc20);
  DAT_01a65970 = 0;
  DAT_01a65978 = 0;
  DAT_01a65980 = 0;
  __cxa_atexit(puVar1,&DAT_01a65970,&PTR_LOOP_0192cc20);
  DAT_01a65988 = 0;
  DAT_01a65990 = 0;
  DAT_01a65998 = 0;
  __cxa_atexit(puVar1,&DAT_01a65988,&PTR_LOOP_0192cc20);
  DAT_01a659a0 = 0;
  DAT_01a659a8 = 0;
  DAT_01a659b0 = 0;
  __cxa_atexit(FUN_00c2f1b8,&DAT_01a659a0,&PTR_LOOP_0192cc20);
  DAT_01a659b8 = 0;
  DAT_01a659c0 = 0;
  DAT_01a659c8 = 0;
  __cxa_atexit(puVar1,&DAT_01a659b8,&PTR_LOOP_0192cc20);
  return;
}


// ==== 018942b4  _INIT_1079  size=532

void _INIT_1079(void)

{
  FUN_018938e8(&DAT_01a65af8,"help","show help on all flags [tip: all flags can have two dashes]",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_01a65acc,&DAT_01a65acd)
  ;
  FUN_018938e8(&DAT_01a65af9,"helpfull","show help on all flags -- same as -help",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_01a65ad0,&DAT_01a65ad1)
  ;
  FUN_018938e8(&DAT_01a65afa,"helpshort","show help on only the main module for this program",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_01a65ad4,&DAT_01a65ad5)
  ;
  DAT_01a65b30 = 0;
  DAT_01a65b00 = &DAT_01a65b30;
  FUN_01911874(&DAT_01a65b48,&DAT_01a65b30);
  FUN_01893cb4(&DAT_01a65afb,"helpon","show help on the modules named by this flag value",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_01a65b30,&DAT_01a65b48)
  ;
  DAT_01a65b10 = &DAT_01a65b30;
  DAT_01a65b18 = &DAT_01a65b48;
  __cxa_atexit(FUN_018938ac,&DAT_01a65b10,&PTR_LOOP_0192cc20);
  DAT_01a65b60 = 0;
  DAT_01a65ad8 = DAT_01a65b00;
  DAT_01a65b08 = &DAT_01a65b60;
  FUN_01911874(&DAT_01a65b78,&DAT_01a65b60);
  FUN_01893cb4(&DAT_01a65afc,"helpmatch",
               "show help on modules whose name contains the specified substr",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_01a65b60,&DAT_01a65b78)
  ;
  DAT_01a65b20 = &DAT_01a65b60;
  DAT_01a65b28 = &DAT_01a65b78;
  __cxa_atexit(FUN_018938ac,&DAT_01a65b20,&PTR_LOOP_0192cc20);
  DAT_01a65ae0 = DAT_01a65b08;
  FUN_018938e8(&DAT_01a65afd,"helppackage","show help on all modules in the main package",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_01a65ae8,&DAT_01a65ae9)
  ;
  FUN_018938e8(&DAT_01a65afe,&DAT_00393f97,"produce an xml version of help",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_01a65aec,&DAT_01a65aed)
  ;
  FUN_018938e8(&DAT_01a65aff,"version","show version and build info and exit",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_01a65af0,&DAT_01a65af1)
  ;
  return;
}


// ==== 018944c8  _INIT_1080  size=196

void _INIT_1080(void)

{
  DAT_01a65bd8 = 0;
  DAT_01a65ba0 = &DAT_01a65bd8;
  FUN_01911874(&DAT_01a65bf0,&DAT_01a65bd8);
  FUN_01893cb4(&DAT_01a65b98,"tab_completion_word",
               "If non-empty, HandleCommandLineCompletions() will hijack the process and attempt to do bash-style command line flag completion on this value."
               ,"arvr/third-party/gflags/gflags/src/gflags_completions.cc",&DAT_01a65bd8,
               &DAT_01a65bf0);
  DAT_01a65bb0 = &DAT_01a65bd8;
  DAT_01a65bb8 = &DAT_01a65bf0;
  __cxa_atexit(FUN_018938ac,&DAT_01a65bb0,&PTR_LOOP_0192cc20);
  DAT_01a65b90 = DAT_01a65ba0;
  FUN_01893bcc(&DAT_01a65b99,"tab_completion_columns",
               "Number of columns to use in output for tab completion",
               "arvr/third-party/gflags/gflags/src/gflags_completions.cc",&DAT_019b15e0,
               &DAT_019b15e4);
  return;
}


// ==== 006a1a04  _INIT_15  size=388

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_15(void)

{
  undefined *puVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  DAT_019b2520 = 0x7ff8000000000000;
  DAT_019b24e8 = 0;
  uRam00000000019b2508 = 0x7ff8000000000000;
  _DAT_019b2500 = 0x7ff8000000000000;
  uRam00000000019b2518 = 0x7ff8000000000000;
  _DAT_019b2510 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19b2528);
  puVar1 = PTR_DAT_019974c8;
  DAT_019b24f0 = PTR_DAT_019974b8 + 0x10;
  if (((*PTR_DAT_019974c0 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_019974c0), iVar3 != 0)) {
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined **)puVar1 = puVar1 + 8;
    __cxa_atexit(PTR_FUN_019974d0,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019974c0);
  }
  plVar7 = (long *)(puVar1 + 8);
  if ((long *)*plVar7 == (long *)0x0) {
    lVar5 = *plVar7;
    plVar6 = plVar7;
  }
  else {
    plVar2 = (long *)*plVar7;
    plVar6 = (long *)(puVar1 + 8);
LAB_006a1a74:
    do {
      plVar7 = plVar2;
      if ((int)plVar7[4] < 2) {
        if ((int)plVar7[4] != 1) {
          plVar6 = plVar7 + 1;
          plVar2 = (long *)*plVar6;
          if ((long *)*plVar6 != (long *)0x0) goto LAB_006a1a74;
        }
        lVar5 = *plVar6;
        goto joined_r0x006a1ad8;
      }
      plVar2 = (long *)*plVar7;
      plVar6 = plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
    lVar5 = *plVar7;
  }
joined_r0x006a1ad8:
  if (lVar5 != 0) {
    return;
  }
  puVar4 = (undefined8 *)FUN_0068b3fc(0x30);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = plVar7;
  *(undefined4 *)(puVar4 + 4) = 1;
  puVar4[5] = &DAT_019b24f0;
  *plVar6 = (long)puVar4;
  if (**(long **)puVar1 != 0) {
    *(long *)puVar1 = **(long **)puVar1;
    puVar4 = (undefined8 *)*plVar6;
  }
  FUN_0068b434(*(undefined8 *)(puVar1 + 8),puVar4);
  *(long *)(puVar1 + 0x10) = *(long *)(puVar1 + 0x10) + 1;
  return;
}


// ==== 013ff298  _INIT_2  size=28

void _INIT_2(void)

{
  __cxa_atexit(FUN_013ff0e8,PTR_DAT_019a4f00,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00c02974  _INIT_353  size=116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_353(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  undefined1 *local_20;
  undefined8 uStack_18;
  
  DAT_019c535c = 0;
  local_30 = (char *)FUN_0068b3fc(0x30);
  uStack_38 = _UNK_004121b8;
  local_40 = _DAT_004121b0;
  uVar4 = s_descriptor_extractor_default_orb_003ac8bc._24_8_;
  uVar3 = s_descriptor_extractor_default_orb_003ac8bc._16_8_;
  uVar2 = s_descriptor_extractor_default_orb_003ac8bc._8_8_;
  uVar1 = s_descriptor_extractor_default_orb_003ac8bc._0_8_;
  local_30[0x20] = '\0';
  *(undefined8 *)(local_30 + 8) = uVar2;
  *(undefined8 *)local_30 = uVar1;
  *(undefined8 *)(local_30 + 0x18) = uVar4;
  *(undefined8 *)(local_30 + 0x10) = uVar3;
  uStack_18 = 1;
                    /* try { // try from 00c029c0 to 00c029cb has its CatchHandler @ 00c029e8 */
  local_20 = (undefined1 *)&local_40;
  FUN_00c027d4(&DAT_019c5360,&local_20);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  return;
}


// ==== 00f057bc  _INIT_686  size=80

void _INIT_686(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_019a2800;
  puVar1 = PTR_DAT_019a27f8;
  if ((*PTR_DAT_019a2800 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a27f8 + 0x78) = 0x3ff0000000000000;
    *(undefined8 *)(puVar1 + 0x50) = 0x3ff0000000000000;
    *(undefined8 *)(puVar1 + 0x28) = 0x3ff0000000000000;
    *(undefined8 *)puVar1 = 0x3ff0000000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x38) = 0;
    *(undefined8 *)(puVar1 + 0x30) = 0;
    *(undefined8 *)(puVar1 + 0x48) = 0;
    *(undefined8 *)(puVar1 + 0x40) = 0;
    *(undefined8 *)(puVar1 + 0x60) = 0;
    *(undefined8 *)(puVar1 + 0x58) = 0;
    *(undefined8 *)(puVar1 + 0x70) = 0;
    *(undefined8 *)(puVar1 + 0x68) = 0;
    *(undefined8 *)puVar2 = 1;
  }
  return;
}


// ==== 00f0e9e4  _INIT_690  size=64

void _INIT_690(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2890;
  if ((*PTR_DAT_019a2890 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2898);
    puVar2 = PTR_DAT_019a28a0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f5638c  _INIT_714  size=12

void _INIT_714(void)

{
  FUN_015aad24(&PTR_PTR_019aec50);
  return;
}


// ==== 00f56398  _INIT_715  size=12

void _INIT_715(void)

{
  FUN_015aad24(&PTR_PTR_019aeca0);
  return;
}


// ==== 00f5deb4  _INIT_716  size=52

void _INIT_716(void)

{
  FUN_018938e8(&DAT_019ceae0,"dynamic_cputhreadpoolexecutor",
               "CPUThreadPoolExecutor will dynamically create and destroy threads",
               "xplat/folly/executors/CPUThreadPoolExecutor.cpp",PTR_DAT_019a2be0,PTR_DAT_019a2be8);
  return;
}


// ==== 00fd7638  _INIT_736  size=52

void _INIT_736(void)

{
  FUN_01893c40(&DAT_019ced68,"threadtimeout_ms",
               "Idle time before ThreadPoolExecutor threads are joined",
               "xplat/folly/executors/ThreadPoolExecutor.cpp",PTR_DAT_019a2df8,PTR_DAT_019a2e10);
  return;
}


// ==== 00fdc538  _INIT_739  size=68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_739(void)

{
  DAT_019ceeb8 = 0x26;
  uRam00000000019ceec1 = (undefined7)s_gatekeeper_registry_0036f9a7._8_8_;
  DAT_019ceec8 = CONCAT31(0x797274,SUB81(s_gatekeeper_registry_0036f9a7._8_8_,7));
  _DAT_019ceeb9 = s_gatekeeper_registry_0036f9a7._0_8_;
  DAT_019ceecc = 0;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_019ceeb8,&PTR_LOOP_0192cc20);
  return;
}


// ==== 01002a3c  _INIT_743  size=48

void _INIT_743(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_019a2f00;
  if ((*PTR_DAT_019a2f00 & 1) == 0) {
    FUN_015aad24(PTR_PTR_019a2f08);
    *(undefined8 *)puVar1 = 1;
  }
  return;
}


// ==== 0100dc34  _INIT_749  size=124

void _INIT_749(void)

{
  FUN_01893bcc(&DAT_019cf298,"thrift_cpp2_protocol_reader_string_limit",
               "Limit on string size when deserializing thrift, 0 is no limit",
               "xplat/thrift/lib/cpp2/protocol/BinaryProtocol.cpp",PTR_DAT_0199a818,PTR_DAT_019a3098
              );
  FUN_01893bcc(&DAT_019cf299,"thrift_cpp2_protocol_reader_container_limit",
               "Limit on container size when deserializing thrift, 0 is no limit",
               "xplat/thrift/lib/cpp2/protocol/BinaryProtocol.cpp",PTR_DAT_0199a820,PTR_DAT_019a30a0
              );
  return;
}


// ==== 0100e20c  _INIT_750  size=52

void _INIT_750(void)

{
  FUN_018938e8(&DAT_019cf29a,"folly_hazptr_use_executor",
               "Use an executor for hazptr asynchronous reclamation",
               "xplat/folly/synchronization/Hazptr.cpp",PTR_DAT_019a30b8,PTR_DAT_019a30c0);
  return;
}


// ==== 01048fa4  _INIT_760  size=64

void _INIT_760(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a33b0;
  if ((*PTR_DAT_019a33b0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a33b8);
    puVar2 = PTR_DAT_019a33c0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01049730  _INIT_761  size=64

void _INIT_761(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a33c8;
  if ((*PTR_DAT_019a33c8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a33d0);
    puVar2 = PTR_DAT_019a33d8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 013fd480  _INIT_826  size=52

void _INIT_826(void)

{
  FUN_01893bcc(&DAT_019d2675,"thrift_protocol_max_depth",
               "How many nested struct/list/set/map are allowed",
               "xplat/thrift/lib/cpp2/protocol/Protocol.cpp",PTR_DAT_019a4ee0,PTR_DAT_019a4ee8);
  return;
}


// ==== 013ff2b4  _INIT_827  size=4

void _INIT_827(void)

{
  return;
}


// ==== 01437030  _INIT_843  size=88

void _INIT_843(void)

{
  FUN_018938e8(&DAT_01a1594e,"folly_memory_idler_purge_arenas",
               "if enabled, folly memory-idler purges jemalloc arenas on thread idle",
               "xplat/folly/detail/MemoryIdler.cpp",PTR_DAT_019a5760,PTR_DAT_019a5768);
  *(undefined8 *)PTR_DAT_019a2b28 = 5000000000;
  return;
}


// ==== 0147cbbc  _INIT_852  size=100

void _INIT_852(void)

{
  undefined *puVar1;
  undefined1 local_4 [4];
  
  puVar1 = PTR_DAT_01998948;
  if (*(long *)(PTR_DAT_01998948 + 0x110) == 0) {
    FUN_0147c818(PTR_DAT_01998948);
  }
  (**(code **)(puVar1 + 0x110))(local_4,0,0);
  return;
}


// ==== 0162f3b0  _INIT_944  size=620

void _INIT_944(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  
  DAT_01a3e5ac = 0;
  uVar5 = FUN_017732fc();
  puVar1 = PTR_DAT_0199abe8;
  if (((*PTR_DAT_0199ac08 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199ac08), iVar4 != 0)) {
    *(undefined8 *)puVar1 = 0x2007a27d3a718af;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fbe000000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fbe000000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0162f55c to 0162f563 has its CatchHandler @ 0162f62c */
    FUN_017734ec(uVar5,puVar1);
    FUN_01921464(PTR_DAT_0199ac08);
  }
  DAT_01a3e5b8 = puVar1;
  uVar5 = FUN_017732fc();
  puVar1 = PTR_DAT_019a61d0;
  if (((*PTR_DAT_019a61c8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a61c8), iVar4 != 0)) {
    *(undefined8 *)puVar1 = 0x2007a27d7a3302f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fd1800000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fd1800000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0162f5bc to 0162f5c3 has its CatchHandler @ 0162f61c */
    FUN_017734ec(uVar5,puVar1);
    FUN_01921464(PTR_DAT_019a61c8);
  }
  puVar2 = PTR_DAT_019a61e8;
  DAT_01a3e5c0 = puVar1;
  DAT_01a3e5b0 = PTR_DAT_019a6ea0 + 0x10;
  if (((*PTR_DAT_019a61e0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a61e0), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_019a61f0,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a61e0);
  }
  plVar9 = (long *)(puVar2 + 8);
  if ((long *)*plVar9 == (long *)0x0) {
    lVar7 = *plVar9;
    plVar8 = plVar9;
  }
  else {
    plVar3 = (long *)*plVar9;
    plVar8 = (long *)(puVar2 + 8);
    do {
      while (plVar9 = plVar3, 1 < (int)plVar9[4]) {
        plVar3 = (long *)*plVar9;
        plVar8 = plVar9;
        if ((long *)*plVar9 == (long *)0x0) {
          lVar7 = *plVar9;
          goto joined_r0x0162f484;
        }
      }
      if ((int)plVar9[4] == 1) break;
      plVar8 = plVar9 + 1;
      plVar3 = (long *)*plVar8;
    } while ((long *)*plVar8 != (long *)0x0);
    lVar7 = *plVar8;
  }
joined_r0x0162f484:
  if (lVar7 != 0) {
    return;
  }
  puVar6 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar6[5] = &DAT_01a3e5b0;
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = plVar9;
  *(undefined4 *)(puVar6 + 4) = 1;
  *plVar8 = (long)puVar6;
  if (**(long **)puVar2 != 0) {
    *(long *)puVar2 = **(long **)puVar2;
    puVar6 = (undefined8 *)*plVar8;
  }
  FUN_0068b434(*(undefined8 *)(puVar2 + 8),puVar6);
  *(long *)(puVar2 + 0x10) = *(long *)(puVar2 + 0x10) + 1;
  return;
}


// ==== 00e54c0c  FUN_00e54c0c  size=12

char * FUN_00e54c0c(void)

{
  return "boost::bad_format_string: format-string is ill-formed";
}


// ==== 00e56344  FUN_00e56344  size=12

char * FUN_00e56344(void)

{
  return "boost::too_many_args: format-string referred to fewer arguments than were passed";
}


// ==== 00e57294  FUN_00e57294  size=12

char * FUN_00e57294(void)

{
  return "boost::too_few_args: format-string referred to more arguments than were passed";
}


// ==== 00fca460  FUN_00fca460  size=12

char * FUN_00fca460(void)

{
  return "boost::bad_get: failed value get using boost::get";
}


// ==== 0175f76c  FUN_0175f76c  size=664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0175f76c(void)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [8];
  undefined1 auStack_8 [8];
  
  uVar3 = FUN_0175fa04(_DAT_0040ee00,0,auStack_8,auStack_18);
  uVar1 = _DAT_0040f250;
  iVar2 = FUN_01928ce0(uVar3);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  uVar3 = FUN_0175fa04(_DAT_0040e980,0,auStack_8,auStack_18);
  iVar2 = FUN_01928ce0(uVar3,uVar1);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  uVar3 = FUN_0175fa04(_DAT_0040ee10,0,auStack_8,auStack_18);
  iVar2 = FUN_01928ce0(uVar3,uVar1);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  uVar3 = FUN_0175fa04(_DAT_00414cb0,0,auStack_8,auStack_18);
  iVar2 = FUN_01928ce0(uVar3,uVar1);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  uVar3 = FUN_0175fa04(_DAT_00412e80,0,auStack_8,auStack_18);
  iVar2 = FUN_01928ce0(uVar3,uVar1);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  uVar3 = FUN_0175fa04(_DAT_004120a0,0,auStack_8,auStack_18);
  iVar2 = FUN_01928ce0(uVar3,uVar1);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  uVar3 = FUN_0175fa04(_DAT_004171e0,0,auStack_8,auStack_18);
  iVar2 = FUN_01928ce0(uVar3,uVar1);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  uVar3 = FUN_0175fa04(_DAT_004143a0,0,auStack_8,auStack_18);
  iVar2 = FUN_01928ce0(uVar3,uVar1);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  return;
}


// ==== 017619a8  FUN_017619a8  size=504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017619a8(void)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [8];
  undefined1 auStack_8 [8];
  
  uVar3 = FUN_0175fa04(_DAT_00415be0,0,auStack_8,auStack_18);
  uVar1 = _DAT_0040f250;
  iVar2 = FUN_01928ce0(uVar3);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  uVar3 = FUN_0175fa04(_DAT_0040e980,0,auStack_8,auStack_18);
  iVar2 = FUN_01928ce0(uVar3,uVar1);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  uVar3 = FUN_0175fa04(_DAT_0040ee10,0,auStack_8,auStack_18);
  iVar2 = FUN_01928ce0(uVar3,uVar1);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  uVar3 = FUN_0175fa04(_DAT_00413280,0,auStack_8,auStack_18);
  iVar2 = FUN_01928ce0(uVar3,uVar1);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  uVar3 = FUN_0175fa04(_DAT_00414440,0,auStack_8,auStack_18);
  iVar2 = FUN_01928ce0(uVar3,uVar1);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  uVar3 = FUN_0175fa04(_DAT_004171e0,0,auStack_8,auStack_18);
  iVar2 = FUN_01928ce0(uVar3,uVar1);
  if (0 < iVar2) {
    FUN_017616a4("boost::math::erf<%1%>(%1%, %1%)","numeric overflow");
  }
  return;
}


// ==== 01761ba0  FUN_01761ba0  size=680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01761ba0(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_28 = _UNK_00415bf8;
  local_30 = _DAT_00415bf0;
  uStack_18 = _UNK_0040e988;
  uStack_20 = _DAT_0040e980;
  uVar5 = FUN_01761e48(&uStack_20,&local_30,auStack_38,0);
  uVar1 = _DAT_0040f250;
  iVar4 = FUN_01928ce0(uVar5);
  puVar3 = PTR_PTR_019a9000;
  if (0 < iVar4) {
    FUN_017616a4(*(undefined8 *)PTR_PTR_019a9000,"numeric overflow");
  }
  uStack_28 = _UNK_00413b88;
  local_30 = _DAT_00413b80;
  uStack_18 = _UNK_00411478;
  uStack_20 = _DAT_00411470;
  uVar5 = FUN_01761e48(&uStack_20,&local_30,auStack_38,0);
  iVar4 = FUN_01928ce0(uVar5,uVar1);
  if (0 < iVar4) {
    FUN_017616a4(*(undefined8 *)puVar3,"numeric overflow");
  }
  uStack_28 = _UNK_00417238;
  local_30 = _DAT_00417230;
  uStack_18 = _UNK_0040ea48;
  uStack_20 = _DAT_0040ea40;
  uVar5 = FUN_01761e48(&uStack_20,&local_30,auStack_38,0);
  iVar4 = FUN_01928ce0(uVar5,uVar1);
  if (0 < iVar4) {
    FUN_017616a4(*(undefined8 *)puVar3,"numeric overflow");
  }
  uStack_28 = _UNK_00414458;
  local_30 = _DAT_00414450;
  uStack_18 = _UNK_00415788;
  uStack_20 = _DAT_00415780;
  uVar5 = FUN_01761e48(&uStack_20,&local_30,auStack_38,0);
  iVar4 = FUN_01928ce0(uVar5,uVar1);
  puVar3 = PTR_PTR_019a9008;
  if (0 < iVar4) {
    FUN_017616a4(*(undefined8 *)PTR_PTR_019a9008,"numeric overflow");
  }
  uVar2 = _UNK_004163e8;
  uVar5 = _DAT_004163e0;
  uStack_28 = _UNK_00416e88;
  local_30 = _DAT_00416e80;
  uStack_18 = _UNK_004163e8;
  uStack_20 = _DAT_004163e0;
  uVar6 = FUN_01761e48(&uStack_20,&local_30,auStack_38,0);
  iVar4 = FUN_01928ce0(uVar6,uVar1);
  if (0 < iVar4) {
    FUN_017616a4(*(undefined8 *)puVar3,"numeric overflow");
  }
  uStack_28 = _UNK_00411858;
  local_30 = _DAT_00411850;
  uStack_18 = uVar2;
  uStack_20 = uVar5;
  uVar6 = FUN_01761e48(&uStack_20,&local_30,auStack_38,0);
  iVar4 = FUN_01928ce0(uVar6,uVar1);
  if (0 < iVar4) {
    FUN_017616a4(*(undefined8 *)puVar3,"numeric overflow");
  }
  uStack_28 = _UNK_00416998;
  local_30 = _DAT_00416990;
  uStack_18 = uVar2;
  uStack_20 = uVar5;
  uVar5 = FUN_01761e48(&uStack_20,&local_30,auStack_38,0);
  iVar4 = FUN_01928ce0(uVar5,uVar1);
  if (0 < iVar4) {
    FUN_017616a4(*(undefined8 *)puVar3,"numeric overflow");
  }
  return;
}


// ==== 01761e48  FUN_01761e48  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01761e48(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined8 local_3c;
  undefined4 local_34;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0175d8a4();
  local_70 = 200;
  uVar5 = param_1[1];
  uVar4 = *param_1;
  iVar2 = FUN_01928bfc(uVar4,_DAT_004150e0);
  if (iVar2 < 1) {
    local_40 = 1;
    local_3c = local_5c;
    local_34 = local_54;
    local_50._0_8_ = uVar4;
    local_50._8_8_ = uVar5;
  }
  else {
    local_40 = 0xffffffff;
    local_3c = local_68;
    local_34 = local_60;
    local_50._0_8_ = *param_2;
    local_50._8_8_ = param_2[1];
  }
  uVar3 = FUN_01762090(uVar3,_DAT_0040f210,_DAT_0040f250,local_50,0x4b,&local_70);
  if (199 < local_70) {
    local_50 = FUN_019293b4((double)local_70);
    FUN_01762b8c("boost::math::erf_inv<%1%>",
                 "Root finding evaluation exceeded %1% iterations, giving up now.",local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 017628c8  FUN_017628c8  size=352

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_017628c8(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_90;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  
  iVar2 = *(int *)(param_1 + 2);
  uVar4 = FUN_01929510(iVar2);
  uVar5 = sqrtl(_DAT_00416600);
  uVar5 = FUN_01928e0c(_DAT_00411dd0,uVar5);
  uVar4 = FUN_019295ec(uVar5,uVar4);
  uVar6 = *param_2;
  FUN_019295ec(uVar6,uVar6);
  uVar5 = expl();
  uVar4 = FUN_019295ec(uVar4,uVar5);
  if (iVar2 < 1) {
    local_90 = FUN_0175fa04(uVar6,1,auStack_28,auStack_30);
    iVar2 = FUN_01928ce0(local_90,_DAT_0040f250);
    if (iVar2 < 1) goto LAB_017629e8;
    pcVar3 = "boost::math::erfc<%1%>(%1%, %1%)";
  }
  else {
    local_90 = FUN_0175fa04(uVar6,0,auStack_28,auStack_30);
    iVar2 = FUN_01928ce0(local_90,_DAT_0040f250);
    if (iVar2 < 1) goto LAB_017629e8;
    pcVar3 = "boost::math::erf<%1%>(%1%, %1%)";
  }
  FUN_017616a4(pcVar3,"numeric overflow");
LAB_017629e8:
  auVar1 = FUN_01929a80(local_90,*param_1);
  uVar5 = FUN_019295ec(uVar6,_DAT_00410250);
  FUN_019295ec(uVar5,uVar4);
  return auVar1;
}


// ==== 0147cc20  FUN_0147cc20  size=228

void FUN_0147cc20(long *param_1,undefined8 param_2,uint param_3)

{
  undefined8 uVar1;
  ulong local_68 [2];
  void *local_58;
  char *local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined *puStack_38;
  undefined8 local_30 [2];
  ulong *local_8;
  
  if (param_3 < 7) {
    puStack_38 = (&PTR_s_null_0196d580)[(int)param_3];
    local_8 = local_68;
    local_68[1] = 0;
    local_58 = (void *)0x0;
    local_68[0] = 0;
    local_50 = "TypeError: expected dynamic type `{}\', but had type `{}\'";
    pcStack_48 = "";
    local_30[0] = 0xffffffffffffffff;
                    /* try { // try from 0147cc74 to 0147cc97 has its CatchHandler @ 0147cd10 */
    local_40 = param_2;
    FUN_0147a898(&local_8,2,local_30,FUN_0147a7d4,PTR_PTR_019a5828,&local_50);
                    /* try { // try from 0147cc98 to 0147cca3 has its CatchHandler @ 0147cd0c */
    FUN_01911438(param_1,local_68);
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
    *param_1 = (long)(PTR_DAT_0199d728 + 0x10);
    return;
  }
  FUN_0187df2c(&local_50,"xplat/folly/dynamic.cpp",0x16f);
                    /* try { // try from 0147cce8 to 0147ccfb has its CatchHandler @ 0147cd04 */
  uVar1 = FUN_0187c890(&local_50);
  FUN_00ec8128(uVar1,"Check failed: 0 ");
                    /* WARNING: Subroutine does not return */
  FUN_0187dfc0(&local_50);
}


// ==== 0147cd2c  FUN_0147cd2c  size=296

void FUN_0147cd2c(long *param_1,undefined8 param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  ulong local_70 [2];
  void *local_60;
  char *local_58;
  char *pcStack_50;
  undefined8 local_48;
  undefined *puStack_40;
  undefined *local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)local_70;
  if (param_3 < 7) {
    if (param_4 < 7) {
      puStack_40 = (&PTR_s_null_0196d580)[(int)param_3];
      local_38 = (&PTR_s_null_0196d580)[(int)param_4];
      local_58 = "TypeError: expected dynamic types `{}, but had types `{}\' and `{}\'";
      pcStack_50 = "";
      local_70[1] = 0;
      local_60 = (void *)0x0;
      local_70[0] = 0;
      local_30 = 0xffffffffffffffff;
      local_28 = 0xffffffff;
                    /* try { // try from 0147cd98 to 0147cdbb has its CatchHandler @ 0147ce68 */
      local_48 = param_2;
      FUN_0147a898(&local_8,3,&local_30,FUN_0147a7d4,PTR_PTR_019a5830,&local_58);
                    /* try { // try from 0147cdbc to 0147cdc7 has its CatchHandler @ 0147ce64 */
      FUN_01911438(param_1,local_70);
      if ((local_70[0] & 1) != 0) {
        free(local_60);
      }
      *param_1 = (long)(PTR_DAT_0199d728 + 0x10);
      return;
    }
    FUN_0187df2c(&local_58,"xplat/folly/dynamic.cpp",0x16f);
                    /* try { // try from 0147ce38 to 0147ce4b has its CatchHandler @ 0147ce54 */
    uVar1 = FUN_0187c890(&local_58);
    FUN_00ec8128(uVar1,"Check failed: 0 ");
  }
  else {
    FUN_0187df2c(&local_58,"xplat/folly/dynamic.cpp",0x16f);
                    /* try { // try from 0147ce0c to 0147ce1f has its CatchHandler @ 0147ce5c */
    uVar1 = FUN_0187c890(&local_58);
    FUN_00ec8128(uVar1,"Check failed: 0 ");
  }
                    /* WARNING: Subroutine does not return */
  FUN_0187dfc0(&local_58);
}


// ==== 0147ce84  FUN_0147ce84  size=764

uint FUN_0147ce84(int *param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  size_t __n;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  ulong uVar11;
  undefined8 uVar12;
  uint uVar13;
  void *__s1;
  void *__s2;
  long lVar14;
  long lVar15;
  double dVar16;
  undefined1 auStack_50 [16];
  
  iVar5 = *param_1;
  iVar6 = *param_2;
  if ((iVar5 == 5) || (iVar6 == 5)) {
    iVar1 = iVar5;
    if (iVar6 != 5) {
      iVar1 = 5;
    }
    if (iVar5 != 5) {
      iVar6 = iVar1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00b940e8("object",iVar6);
  }
  if (iVar5 == iVar6) {
    uVar13 = 0;
    switch(iVar5) {
    case 0:
      break;
    case 1:
      lVar15 = *(long *)(param_2 + 2);
      lVar3 = *(long *)(param_2 + 4);
      if (lVar15 == lVar3) {
        uVar13 = 0;
      }
      else {
        lVar14 = *(long *)(param_1 + 2);
        lVar4 = *(long *)(param_1 + 4);
        do {
          if ((lVar4 == lVar14) || (uVar11 = FUN_0147ce84(lVar14,lVar15), (uVar11 & 1) != 0)) {
            return 1;
          }
          uVar11 = FUN_0147ce84(lVar15,lVar14);
          uVar13 = 0;
          if ((uVar11 & 1) != 0) {
            return 0;
          }
          lVar15 = lVar15 + 0x30;
          lVar14 = lVar14 + 0x30;
        } while (lVar3 != lVar15);
      }
      break;
    case 2:
      uVar13 = (uint)(*(byte *)(param_1 + 2) < *(byte *)(param_2 + 2));
      break;
    case 3:
      bVar10 = *(double *)(param_1 + 2) < *(double *)(param_2 + 2);
      goto LAB_0147d0f8;
    case 4:
      bVar9 = SBORROW8(*(long *)(param_1 + 2),*(long *)(param_2 + 2));
      bVar10 = *(long *)(param_1 + 2) - *(long *)(param_2 + 2) < 0;
LAB_0147cfec:
      uVar13 = (uint)(bVar10 != bVar9);
      break;
    default:
      FUN_0187df2c(auStack_50,"xplat/folly/dynamic.cpp",0x73);
                    /* try { // try from 0147d154 to 0147d167 has its CatchHandler @ 0147d180 */
      uVar12 = FUN_0187c890(auStack_50);
      FUN_00ec8128(uVar12,"Check failed: 0 ");
                    /* WARNING: Subroutine does not return */
      FUN_0187dfc0(auStack_50);
    case 6:
      bVar7 = *(byte *)(param_1 + 2);
      bVar8 = *(byte *)(param_2 + 2);
      uVar11 = (ulong)(bVar8 >> 1);
      if ((bVar8 & 1) != 0) {
        uVar11 = *(ulong *)(param_2 + 4);
      }
      uVar2 = (ulong)(bVar7 >> 1);
      if ((bVar7 & 1) != 0) {
        uVar2 = *(ulong *)(param_1 + 4);
      }
      __n = uVar11;
      if (uVar2 <= uVar11) {
        __n = uVar2;
      }
      if (__n == 0) {
LAB_0147d050:
        uVar13 = 0;
        if (uVar2 < uVar11) {
          uVar13 = 0xffffffff;
        }
      }
      else {
        __s1 = *(void **)(param_1 + 6);
        __s2 = *(void **)(param_2 + 6);
        if ((bVar7 & 1) == 0) {
          __s1 = (void *)((long)param_1 + 9);
        }
        if ((bVar8 & 1) == 0) {
          __s2 = (void *)((long)param_2 + 9);
        }
        uVar13 = memcmp(__s1,__s2,__n);
        if (uVar13 == 0) goto LAB_0147d050;
      }
      uVar13 = uVar13 >> 0x1f;
    }
  }
  else {
    if (1 < (iVar6 - 3U | iVar5 - 3U)) {
      bVar9 = SBORROW4(iVar5,iVar6);
      bVar10 = iVar5 - iVar6 < 0;
      goto LAB_0147cfec;
    }
    if (iVar5 == 4) {
      if (iVar6 - 2U < 5) {
        lVar15 = *(long *)(param_1 + 2);
        switch(iVar6) {
        case 2:
          dVar16 = (double)NEON_ucvtf((ulong)*(byte *)(param_2 + 2));
          break;
        case 3:
          dVar16 = *(double *)(param_2 + 2);
          break;
        case 4:
          dVar16 = (double)FUN_00c5cdd4(param_2 + 2);
          break;
        case 5:
          goto switchD_0147cf74_caseD_5;
        case 6:
          uVar11 = (ulong)(*(byte *)(param_2 + 2) >> 1);
          lVar3 = (long)param_2 + 9;
          if ((*(byte *)(param_2 + 2) & 1) != 0) {
            uVar11 = *(ulong *)(param_2 + 4);
            lVar3 = *(long *)(param_2 + 6);
          }
          dVar16 = (double)FUN_00c5d07c(lVar3,lVar3 + uVar11);
        }
        return (uint)((double)lVar15 < dVar16);
      }
switchD_0147cf74_caseD_5:
                    /* WARNING: Subroutine does not return */
      FUN_00b940e8("int/double/bool/string",iVar6);
    }
    if (4 < iVar6 - 2U) goto switchD_0147cf74_caseD_5;
    dVar16 = *(double *)(param_1 + 2);
    switch(iVar6) {
    case 2:
      uVar11 = (ulong)*(byte *)(param_2 + 2);
      break;
    case 3:
      uVar11 = FUN_00c5c978(param_2 + 2);
      break;
    case 4:
      uVar11 = *(ulong *)(param_2 + 2);
      break;
    case 5:
      goto switchD_0147cf74_caseD_5;
    case 6:
      uVar11 = (ulong)(*(byte *)(param_2 + 2) >> 1);
      lVar15 = (long)param_2 + 9;
      if ((*(byte *)(param_2 + 2) & 1) != 0) {
        uVar11 = *(ulong *)(param_2 + 4);
        lVar15 = *(long *)(param_2 + 6);
      }
      uVar11 = FUN_00c5cc80(lVar15,lVar15 + uVar11);
    }
    bVar10 = false;
    if (!NAN(dVar16) && !NAN((double)(long)uVar11)) {
      bVar10 = dVar16 < (double)(long)uVar11;
    }
LAB_0147d0f8:
    uVar13 = (uint)bVar10;
  }
  return uVar13;
}


// ==== 0147d188  FUN_0147d188  size=772

byte FUN_0147d188(int *param_1,int *param_2)

{
  int *piVar1;
  size_t __n;
  size_t sVar2;
  ulong uVar3;
  long lVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;
  void *__s1;
  char *pcVar9;
  ulong uVar10;
  char *__s2;
  long lVar11;
  long lVar12;
  long *plVar13;
  double dVar14;
  double dVar15;
  undefined1 auStack_40 [16];
  
  iVar7 = *param_1;
  if (iVar7 != *param_2) {
    if (1 < (*param_2 - 3U | iVar7 - 3U)) goto LAB_0147d354;
    piVar1 = param_1;
    if (iVar7 != 4) {
      piVar1 = param_2;
    }
    if (iVar7 != 4) {
      param_2 = param_1;
    }
    switch(*piVar1) {
    case 2:
      uVar10 = (ulong)*(byte *)(piVar1 + 2);
      break;
    case 3:
      uVar10 = FUN_00c5c978(piVar1 + 2);
      break;
    case 4:
      uVar10 = *(ulong *)(piVar1 + 2);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00b940e8("int/double/bool/string",*piVar1);
    case 6:
      uVar10 = (ulong)(*(byte *)(piVar1 + 2) >> 1);
      lVar11 = (long)piVar1 + 9;
      if ((*(byte *)(piVar1 + 2) & 1) != 0) {
        uVar10 = *(ulong *)(piVar1 + 4);
        lVar11 = *(long *)(piVar1 + 6);
      }
      uVar10 = FUN_00c5cc80(lVar11,lVar11 + uVar10);
    }
    switch(*param_2) {
    case 2:
      dVar14 = (double)NEON_ucvtf((ulong)*(byte *)(param_2 + 2));
      break;
    case 3:
      dVar14 = *(double *)(param_2 + 2);
      break;
    case 4:
      dVar14 = (double)FUN_00c5cdd4(param_2 + 2);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00b940e8("int/double/bool/string");
    case 6:
      uVar3 = (ulong)(*(byte *)(param_2 + 2) >> 1);
      lVar11 = (long)param_2 + 9;
      if ((*(byte *)(param_2 + 2) & 1) != 0) {
        uVar3 = *(ulong *)(param_2 + 4);
        lVar11 = *(long *)(param_2 + 6);
      }
      dVar14 = (double)FUN_00c5d07c(lVar11,lVar11 + uVar3);
    }
    dVar15 = (double)(long)uVar10;
LAB_0147d408:
    bVar6 = 0;
    if (!NAN(dVar14) && !NAN(dVar15)) {
      bVar6 = dVar14 == dVar15;
    }
    goto switchD_0147d1d4_caseD_0;
  }
  bVar6 = 1;
  switch(iVar7) {
  case 0:
    goto switchD_0147d1d4_caseD_0;
  case 1:
    lVar11 = *(long *)(param_1 + 2);
    lVar4 = *(long *)(param_1 + 4);
    lVar12 = *(long *)(param_2 + 2);
    if (lVar4 - lVar11 != *(long *)(param_2 + 4) - lVar12) {
LAB_0147d354:
      bVar6 = 0;
      goto switchD_0147d1d4_caseD_0;
    }
    if (lVar11 != lVar4) {
      do {
        bVar6 = FUN_0147d188(lVar11,lVar12);
        if ((bVar6 & 1) == 0) break;
        lVar11 = lVar11 + 0x30;
        lVar12 = lVar12 + 0x30;
      } while (lVar4 != lVar11);
      goto switchD_0147d1d4_caseD_0;
    }
    break;
  case 2:
    bVar6 = (char)param_1[2] == (char)param_2[2];
    goto switchD_0147d1d4_caseD_0;
  case 3:
    dVar14 = *(double *)(param_1 + 2);
    dVar15 = *(double *)(param_2 + 2);
    goto LAB_0147d408;
  case 4:
    bVar6 = *(long *)(param_1 + 2) == *(long *)(param_2 + 2);
    goto switchD_0147d1d4_caseD_0;
  case 5:
    if (*(long *)(param_1 + 8) != *(long *)(param_2 + 8)) goto LAB_0147d354;
    plVar13 = *(long **)(param_1 + 6);
    if (plVar13 != (long *)0x0) {
      do {
        bVar6 = FUN_0147ee34(param_2 + 2,plVar13 + 2);
        if ((bVar6 & 1) == 0) break;
        plVar13 = (long *)*plVar13;
      } while (plVar13 != (long *)0x0);
      goto switchD_0147d1d4_caseD_0;
    }
    break;
  case 6:
    bVar6 = *(byte *)(param_1 + 2);
    bVar5 = *(byte *)(param_2 + 2);
    uVar10 = (ulong)(bVar6 >> 1);
    __n = uVar10;
    if ((bVar6 & 1) != 0) {
      __n = *(size_t *)(param_1 + 4);
    }
    sVar2 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar2 = *(size_t *)(param_2 + 4);
    }
    if (__n != sVar2) goto LAB_0147d354;
    __s1 = *(void **)(param_1 + 6);
    __s2 = *(char **)(param_2 + 6);
    if ((bVar6 & 1) == 0) {
      __s1 = (void *)((long)param_1 + 9);
    }
    if ((bVar5 & 1) == 0) {
      __s2 = (char *)((long)param_2 + 9);
    }
    if ((bVar6 & 1) == 0) {
      if (__n != 0) {
        pcVar9 = (char *)((long)param_1 + 9);
        do {
          bVar6 = *pcVar9 == *__s2;
          if (!(bool)bVar6) break;
          uVar10 = uVar10 - 1;
          pcVar9 = pcVar9 + 1;
          __s2 = __s2 + 1;
        } while (uVar10 != 0);
        goto switchD_0147d1d4_caseD_0;
      }
    }
    else if (__n != 0) {
      iVar7 = memcmp(__s1,__s2,__n);
      bVar6 = iVar7 == 0;
      goto switchD_0147d1d4_caseD_0;
    }
    break;
  default:
    FUN_0187df2c(auStack_40,"xplat/folly/dynamic.cpp",0x82);
                    /* try { // try from 0147d454 to 0147d467 has its CatchHandler @ 0147d48c */
    uVar8 = FUN_0187c890(auStack_40);
    FUN_00ec8128(uVar8,"Check failed: 0 ");
                    /* WARNING: Subroutine does not return */
    FUN_0187dfc0(auStack_40);
  }
  bVar6 = 1;
switchD_0147d1d4_caseD_0:
  return bVar6 & 1;
}


// ==== 0147d494  FUN_0147d494  size=240

void FUN_0147d494(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auStack_20 [16];
  
  *param_1 = *param_2;
  puVar1 = (undefined8 *)(param_1 + 2);
  *puVar1 = 0;
  switch(*param_2) {
  case 0:
    *puVar1 = 0;
    return;
  case 1:
    FUN_0147d58c(param_1 + 2,param_2 + 2);
    return;
  case 2:
    *(undefined1 *)puVar1 = *(undefined1 *)(param_2 + 2);
    return;
  case 3:
    *puVar1 = *(undefined8 *)(param_2 + 2);
    return;
  case 4:
    *puVar1 = *(undefined8 *)(param_2 + 2);
    return;
  case 5:
    FUN_0147e398(puVar1,param_2 + 2);
    return;
  case 6:
    FUN_01911874(puVar1,param_2 + 2);
    return;
  default:
    FUN_0187df2c(auStack_20,"xplat/folly/dynamic.cpp",0x88);
                    /* try { // try from 0147d568 to 0147d57b has its CatchHandler @ 0147d584 */
    uVar2 = FUN_0187c890(auStack_20);
    FUN_00ec8128(uVar2,"Check failed: 0 ");
                    /* WARNING: Subroutine does not return */
    FUN_0187dfc0(auStack_20);
  }
}


// ==== 0147d58c  FUN_0147d58c  size=172

void FUN_0147d58c(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 4;
    if (0x555555555555555 < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 0147d630 to 0147d637 has its CatchHandler @ 0147d638 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0147d5dc to 0147d5df has its CatchHandler @ 0147d638 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x10;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x30) {
                    /* try { // try from 0147d600 to 0147d60b has its CatchHandler @ 0147d640 */
      FUN_0147d494(lVar2,lVar3);
      lVar2 = lVar2 + 0x30;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 0147d688  FUN_0147d688  size=400

void FUN_0147d688(undefined4 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auStack_20 [16];
  
  *param_1 = *param_2;
  plVar3 = (long *)(param_1 + 2);
  *plVar3 = 0;
  switch(*param_2) {
  case 0:
    *plVar3 = 0;
    break;
  case 1:
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 6) = 0;
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_2 + 2) = 0;
    *(undefined8 *)(param_2 + 4) = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    return;
  case 2:
    *(undefined1 *)plVar3 = *(undefined1 *)(param_2 + 2);
    return;
  case 3:
    *plVar3 = *(long *)(param_2 + 2);
    return;
  case 4:
    *plVar3 = *(long *)(param_2 + 2);
    return;
  case 5:
    uVar2 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_2 + 2) = 0;
    *(undefined8 *)(param_1 + 2) = uVar2;
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_2 + 4) = 0;
    lVar4 = *(long *)(param_2 + 6);
    *(long *)(param_1 + 6) = lVar4;
    lVar6 = *(long *)(param_2 + 8);
    *(long *)(param_1 + 8) = lVar6;
    param_1[10] = param_2[10];
    if (lVar6 != 0) {
      uVar7 = *(ulong *)(param_1 + 4);
      uVar5 = *(ulong *)(lVar4 + 8);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar5 = uVar7 - 1 & uVar5;
      }
      else if (uVar7 <= uVar5) {
        uVar1 = 0;
        if (uVar7 != 0) {
          uVar1 = uVar5 / uVar7;
        }
        uVar5 = uVar5 - uVar1 * uVar7;
      }
      *(undefined4 **)(*plVar3 + uVar5 * 8) = param_1 + 6;
      *(long *)(param_2 + 6) = 0;
      *(undefined8 *)(param_2 + 8) = 0;
      return;
    }
    break;
  case 6:
    uVar2 = *(undefined8 *)(param_2 + 4);
    lVar4 = *(long *)(param_2 + 2);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 4) = uVar2;
    *plVar3 = lVar4;
    *(undefined8 *)(param_2 + 4) = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined8 *)(param_2 + 2) = 0;
    return;
  default:
                    /* try { // try from 0147d7e8 to 0147d7fb has its CatchHandler @ 0147d820 */
    FUN_0187df2c(auStack_20,"xplat/folly/dynamic.cpp",0x8e);
                    /* try { // try from 0147d7fc to 0147d80f has its CatchHandler @ 0147d818 */
    uVar2 = FUN_0187c890(auStack_20);
    FUN_00ec8128(uVar2,"Check failed: 0 ");
                    /* WARNING: Subroutine does not return */
    FUN_0187dfc0(auStack_20);
  }
  return;
}


// ==== 0147d824  FUN_0147d824  size=512

int * FUN_0147d824(int *param_1,int *param_2)

{
  undefined8 uVar1;
  int *piVar2;
  long *plVar3;
  undefined1 auStack_50 [16];
  
  if (param_2 != param_1) {
    if (*param_1 == *param_2) {
      switch(*param_1) {
      case 0:
        param_1[2] = 0;
        param_1[3] = 0;
        break;
      case 1:
        FUN_0147ef58(param_1 + 2,*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_2 + 4));
        break;
      case 2:
        *(char *)(param_1 + 2) = (char)param_2[2];
        break;
      case 3:
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
        break;
      case 4:
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
        break;
      case 5:
        param_1[10] = param_2[10];
        FUN_0147e708(param_1 + 2,*(undefined8 *)(param_2 + 6),0);
        break;
      case 6:
        FUN_01912554(param_1 + 2,param_2 + 2);
        break;
      default:
        FUN_0187df2c(auStack_50,"xplat/folly/dynamic.cpp",0x96);
                    /* try { // try from 0147d9dc to 0147d9ef has its CatchHandler @ 0147da2c */
        uVar1 = FUN_0187c890(auStack_50);
        FUN_00ec8128(uVar1,"Check failed: 0 ");
LAB_0147da1c:
                    /* WARNING: Subroutine does not return */
        FUN_0187dfc0(auStack_50);
      }
    }
    else {
      FUN_0147da84(param_1);
      switch(*param_2) {
      case 0:
        param_1[2] = 0;
        param_1[3] = 0;
        break;
      case 1:
        FUN_0147d58c(param_1 + 2,param_2 + 2);
        break;
      case 2:
        *(char *)(param_1 + 2) = (char)param_2[2];
        break;
      case 3:
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
        break;
      case 4:
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
        break;
      case 5:
        piVar2 = param_1 + 2;
        param_1[4] = 0;
        param_1[5] = 0;
        piVar2[0] = 0;
        piVar2[1] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[10] = param_2[10];
                    /* try { // try from 0147d96c to 0147d973 has its CatchHandler @ 0147da34 */
        FUN_00b945f8(piVar2,*(undefined8 *)(param_2 + 4));
        for (plVar3 = *(long **)(param_2 + 6); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
                    /* try { // try from 0147d980 to 0147d98b has its CatchHandler @ 0147da38 */
          FUN_0147e450(piVar2,plVar3 + 2,plVar3 + 2);
        }
        break;
      case 6:
        FUN_01911874(param_1 + 2,param_2 + 2);
        break;
      default:
        FUN_0187df2c(auStack_50,"xplat/folly/dynamic.cpp",0x9b);
                    /* try { // try from 0147da08 to 0147da1b has its CatchHandler @ 0147da24 */
        uVar1 = FUN_0187c890(auStack_50);
        FUN_00ec8128(uVar1,"Check failed: 0 ");
        goto LAB_0147da1c;
      }
      *param_1 = *param_2;
    }
  }
  return param_1;
}


// ==== 0147da84  FUN_0147da84  size=284

void FUN_0147da84(undefined4 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  undefined8 uVar2;
  void *pvVar3;
  void *pvVar4;
  undefined1 auStack_40 [16];
  
  switch(*param_1) {
  case 0:
  case 2:
  case 3:
  case 4:
    break;
  case 1:
    pvVar4 = *(void **)(param_1 + 2);
    if (pvVar4 != (void *)0x0) {
      pvVar3 = *(void **)(param_1 + 4);
      pvVar1 = pvVar4;
      if (pvVar3 != pvVar4) {
        do {
          pvVar3 = (void *)((long)pvVar3 + -0x30);
          FUN_0147da84(pvVar3);
        } while (pvVar4 != pvVar3);
        pvVar1 = *(void **)(param_1 + 2);
      }
      *(void **)(param_1 + 4) = pvVar4;
LAB_0147db5c:
      free(pvVar1);
      return;
    }
    break;
  case 5:
    __ptr = (undefined8 *)*(void **)(param_1 + 6);
    while (__ptr != (undefined8 *)0x0) {
      pvVar1 = (void *)*__ptr;
      FUN_0147da84(__ptr + 8);
      FUN_0147da84(__ptr + 2);
      free(__ptr);
      __ptr = (undefined8 *)pvVar1;
    }
    pvVar1 = *(void **)(param_1 + 2);
    *(undefined8 *)(param_1 + 2) = 0;
    if (pvVar1 != (void *)0x0) goto LAB_0147db5c;
    break;
  case 6:
    if ((*(byte *)(param_1 + 2) & 1) != 0) {
      pvVar1 = *(void **)(param_1 + 6);
      goto LAB_0147db5c;
    }
    break;
  default:
                    /* try { // try from 0147db70 to 0147db83 has its CatchHandler @ 0147dba8 */
    FUN_0187df2c(auStack_40,"xplat/folly/dynamic.cpp",0x17b);
                    /* try { // try from 0147db84 to 0147db97 has its CatchHandler @ 0147dba0 */
    uVar2 = FUN_0187c890(auStack_40);
    FUN_00ec8128(uVar2,"Check failed: 0 ");
                    /* WARNING: Subroutine does not return */
    FUN_0187dfc0(auStack_40);
  }
  return;
}


// ==== 0147dbac  FUN_0147dbac  size=716

int * FUN_0147dbac(int *param_1,int *param_2)

{
  ulong uVar1;
  void *__ptr;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  int *piVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined1 auStack_50 [16];
  
  if (param_2 != param_1) {
    if (*param_1 == *param_2) {
      switch(*param_1) {
      case 0:
        param_1[2] = 0;
        param_1[3] = 0;
        break;
      case 1:
        piVar8 = param_1 + 2;
        pvVar9 = *(void **)piVar8;
        if (pvVar9 != (void *)0x0) {
          pvVar7 = *(void **)(param_1 + 4);
          __ptr = pvVar9;
          if (pvVar7 != pvVar9) {
            do {
              pvVar7 = (void *)((long)pvVar7 + -0x30);
              FUN_0147da84(pvVar7);
            } while (pvVar9 != pvVar7);
            __ptr = *(void **)piVar8;
          }
          *(void **)(param_1 + 4) = pvVar9;
          free(__ptr);
          piVar8[0] = 0;
          piVar8[1] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          param_1[7] = 0;
        }
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
        *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        break;
      case 2:
        *(char *)(param_1 + 2) = (char)param_2[2];
        break;
      case 3:
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
        break;
      case 4:
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
        break;
      case 5:
        FUN_0147ec28(param_1 + 2,param_2 + 2);
        break;
      case 6:
        if ((*(byte *)(param_1 + 2) & 1) != 0) {
          free(*(void **)(param_1 + 6));
        }
        uVar10 = *(undefined8 *)(param_2 + 4);
        uVar2 = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
        *(undefined8 *)(param_1 + 4) = uVar10;
        *(undefined8 *)(param_1 + 2) = uVar2;
        *(undefined2 *)(param_2 + 2) = 0;
        break;
      default:
                    /* try { // try from 0147de1c to 0147de2f has its CatchHandler @ 0147de8c */
        FUN_0187df2c(auStack_50,"xplat/folly/dynamic.cpp",0xa7);
                    /* try { // try from 0147de30 to 0147de43 has its CatchHandler @ 0147de80 */
        uVar2 = FUN_0187c890(auStack_50);
        FUN_00ec8128(uVar2,"Check failed: 0 ");
LAB_0147de70:
                    /* WARNING: Subroutine does not return */
        FUN_0187dfc0(auStack_50);
      }
    }
    else {
      FUN_0147da84(param_1);
      switch(*param_2) {
      case 0:
        param_1[2] = 0;
        param_1[3] = 0;
        break;
      case 1:
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
        *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        break;
      case 2:
        *(char *)(param_1 + 2) = (char)param_2[2];
        break;
      case 3:
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
        break;
      case 4:
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
        break;
      case 5:
        uVar2 = *(undefined8 *)(param_2 + 2);
        param_2[2] = 0;
        param_2[3] = 0;
        *(undefined8 *)(param_1 + 2) = uVar2;
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
        param_2[4] = 0;
        param_2[5] = 0;
        lVar3 = *(long *)(param_2 + 6);
        *(long *)(param_1 + 6) = lVar3;
        lVar5 = *(long *)(param_2 + 8);
        *(long *)(param_1 + 8) = lVar5;
        param_1[10] = param_2[10];
        if (lVar5 != 0) {
          uVar6 = *(ulong *)(param_1 + 4);
          uVar4 = *(ulong *)(lVar3 + 8);
          if ((uVar6 & uVar6 - 1) == 0) {
            uVar4 = uVar6 - 1 & uVar4;
          }
          else if (uVar6 <= uVar4) {
            uVar1 = 0;
            if (uVar6 != 0) {
              uVar1 = uVar4 / uVar6;
            }
            uVar4 = uVar4 - uVar1 * uVar6;
          }
          *(int **)(*(long *)(param_1 + 2) + uVar4 * 8) = param_1 + 6;
          *(long *)(param_2 + 6) = 0;
          param_2[8] = 0;
          param_2[9] = 0;
        }
        break;
      case 6:
        uVar10 = *(undefined8 *)(param_2 + 4);
        uVar2 = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
        *(undefined8 *)(param_1 + 4) = uVar10;
        *(undefined8 *)(param_1 + 2) = uVar2;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        break;
      default:
                    /* try { // try from 0147de48 to 0147de5b has its CatchHandler @ 0147de88 */
        FUN_0187df2c(auStack_50,"xplat/folly/dynamic.cpp",0xac);
                    /* try { // try from 0147de5c to 0147de6f has its CatchHandler @ 0147de78 */
        uVar2 = FUN_0187c890(auStack_50);
        FUN_00ec8128(uVar2,"Check failed: 0 ");
        goto LAB_0147de70;
      }
      *param_1 = *param_2;
    }
  }
  return param_1;
}


// ==== 006bf548  FUN_006bf548  size=188

void FUN_006bf548(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 auStack_40 [16];
  undefined8 local_30;
  int local_28;
  undefined8 local_20;
  ulong local_18;
  
  uVar3 = FUN_00fd844c();
  if ((uVar3 & 1) == 0) {
    FUN_006b5d7c(auStack_40,PTR_s_folly_Unit_01997c98);
                    /* try { // try from 006bf56c to 006bf577 has its CatchHandler @ 006bf658 */
    FUN_006b6498(&local_30,auStack_40);
    uVar2 = local_30;
    local_30 = 0;
    local_20 = 0;
    local_18 = 0;
    local_28 = 1;
    *(undefined4 *)(param_1 + 0x88) = 1;
    *(undefined8 *)(param_1 + 0x90) = uVar2;
                    /* try { // try from 006bf594 to 006bf59f has its CatchHandler @ 006bf604 */
    FUN_00fd9030(param_1,&local_18);
    plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
    if ((plVar1 != (long *)0x0) && (uVar3 = local_18 & 3, local_18 = 0, uVar3 == 0)) {
      (**(code **)(*plVar1 + 0x30))();
    }
    if (local_28 == 1) {
      FUN_018f5594(&local_20);
    }
    FUN_018f5594(&local_30);
    FUN_01923760(auStack_40);
  }
  FUN_00fd90b4(param_1);
  return;
}


// ==== 00fd3e54  FUN_00fd3e54  size=520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fd3e54(long *param_1,long *param_2,undefined8 param_3,long param_4,long *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  byte *pbVar9;
  undefined8 local_98;
  long lStack_90;
  long local_88;
  ulong local_80;
  undefined8 uStack_78;
  char *local_70;
  
  lVar6 = param_2[1];
  *param_1 = lVar6;
  *(long *)((long)param_1 + *(long *)(lVar6 + -0x48)) = param_2[2];
  plVar5 = (long *)FUN_0068b3fc(0x20);
  plVar5[2] = 0;
  *plVar5 = (long)(PTR_DAT_019a2de0 + 0x10);
  plVar5[1] = 0;
  plVar5[3] = 1;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = (long)param_1;
  param_1[1] = (long)(plVar5 + 3);
  param_1[2] = (long)plVar5;
  lVar6 = *param_2;
  *param_1 = lVar6;
  *(long *)((long)param_1 + *(long *)(lVar6 + -0x48)) = param_2[3];
  param_1[5] = *param_5;
  puVar4 = PTR_DAT_019a2de8;
  param_1[6] = param_5[1];
  *param_5 = 0;
  param_5[1] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  pbVar9 = (byte *)(param_1 + 7);
  param_1[8] = 0;
  pbVar9[0] = 0;
  pbVar9[1] = 0;
  pbVar9[2] = 0;
  pbVar9[3] = 0;
  pbVar9[4] = 0;
  pbVar9[5] = 0;
  pbVar9[6] = 0;
  pbVar9[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined8 *)((long)param_1 + 0x6c) = 0;
  *(undefined8 *)((long)param_1 + 100) = 0;
  param_1[0x10] = (long)(puVar4 + 0x10);
  param_1[0x12] = 0;
  param_1[0x1e] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
                    /* try { // try from 00fd3f34 to 00fd3f3b has its CatchHandler @ 00fd4158 */
  plVar5 = (long *)FUN_0068b3fc(0x80);
  plVar5[2] = 0;
  *plVar5 = (long)(PTR_DAT_019a2df0 + 0x10);
  plVar5[1] = 0;
  plVar8 = plVar5 + 4;
  plVar5[5] = 0;
  *plVar8 = 0;
  plVar5[0xd] = 0;
  plVar5[0xc] = 0;
  plVar5[0xf] = 0;
  plVar5[0xe] = 0;
  plVar5[9] = 0;
  plVar5[8] = 0;
  plVar5[0xb] = 0;
  plVar5[10] = 0;
  plVar7 = plVar5 + 6;
  plVar5[7] = 0;
  *plVar7 = 0;
  *(undefined4 *)plVar8 = 0xffffffff;
  *plVar7 = (long)&PTR_FUN_01957168;
  plVar5[10] = (long)plVar7;
  plVar5[0xd] = 0;
  plVar5[0xe] = 0;
  plVar5[0xc] = 0;
  *(undefined4 *)(plVar5 + 0xf) = 0;
  param_1[0x21] = (long)plVar8;
  param_1[0x22] = (long)plVar5;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x23] = 0;
                    /* try { // try from 00fd3f9c to 00fd3fa3 has its CatchHandler @ 00fd40b4 */
  local_70 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_folly__ThreadPoolExecutor_003810fb._0_8_;
  uVar2 = CONCAT17(s_folly__ThreadPoolExecutor_003810fb[0x10],
                   s_folly__ThreadPoolExecutor_003810fb._9_7_);
  uVar1 = CONCAT71(s_folly__ThreadPoolExecutor_003810fb._9_7_,
                   s_folly__ThreadPoolExecutor_003810fb[8]);
  uStack_78 = _UNK_0040ef28;
  local_80 = _DAT_0040ef20;
  *(undefined8 *)(local_70 + 0x11) = s_folly__ThreadPoolExecutor_003810fb._17_8_;
  *(undefined8 *)(local_70 + 9) = uVar2;
  *(undefined8 *)(local_70 + 8) = uVar1;
  *(undefined8 *)local_70 = uVar3;
  local_70[0x19] = '\0';
                    /* try { // try from 00fd3fd4 to 00fd3fdf has its CatchHandler @ 00fd4078 */
  FUN_01036a30(param_1 + 0x26,&local_80);
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  param_1[0x27] = 0;
  param_1[0x28] = param_4;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = *(long *)PTR_DAT_019a2df8;
                    /* try { // try from 00fd4010 to 00fd401b has its CatchHandler @ 00fd405c */
  FUN_00fd4378(&local_98,param_1);
  if ((*pbVar9 & 1) != 0) {
    free((void *)param_1[9]);
  }
  param_1[9] = local_88;
  param_1[8] = lStack_90;
  *(undefined8 *)pbVar9 = local_98;
  return;
}


// ==== 014372b8  FUN_014372b8  size=1824

void FUN_014372b8(undefined8 *param_1,int *param_2,undefined1 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined8 uVar6;
  int *piVar7;
  ulong uVar8;
  long *plVar9;
  undefined1 *puVar10;
  long lVar11;
  long *plVar12;
  double dVar13;
  undefined1 auStack_c0 [8];
  undefined1 *local_b8;
  long **pplStack_b0;
  undefined1 local_a8;
  long *local_a0;
  long *plStack_98;
  long local_90;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  switch(*param_2) {
  case 0:
    uVar3 = *param_1;
    pcVar5 = "null";
    break;
  case 1:
    lVar2 = FUN_0147e1a0(param_2);
    uVar3 = *param_1;
    if (lVar2 != 0) {
      FUN_01912134(uVar3,0x5b);
      piVar7 = (int *)param_1[1];
      if (piVar7 != (int *)0x0) {
        *piVar7 = *piVar7 + 1;
      }
      FUN_0143aba0(param_1);
      local_a0._0_4_ = 4;
      plStack_98 = (long *)0x0;
                    /* try { // try from 01437430 to 0143743b has its CatchHandler @ 01437a64 */
      uVar3 = FUN_0147de90(param_2,&local_a0);
      FUN_0147da84(&local_a0);
      local_a0 = (long *)CONCAT44(local_a0._4_4_,4);
      plStack_98 = (long *)0x0;
      local_a8 = 0;
                    /* try { // try from 0143745c to 0143746b has its CatchHandler @ 01437a60 */
      local_b8 = param_3;
      pplStack_b0 = &local_a0;
      FUN_014372b8(param_1,uVar3,&local_b8);
      FUN_0147da84(&local_a0);
      if (*param_2 == 1) {
        lVar2 = *(long *)(param_2 + 2) + 0x30;
        lVar11 = lVar2;
        do {
          if (lVar2 == *(long *)(param_2 + 4)) {
            piVar7 = (int *)param_1[1];
            if (piVar7 != (int *)0x0) {
              *piVar7 = *piVar7 + -1;
            }
            FUN_0143aba0(param_1);
            uVar3 = *param_1;
            uVar6 = 0x5d;
            goto LAB_014377c0;
          }
          FUN_01912134(*param_1,0x2c);
          FUN_0143aba0(param_1);
          if (*param_2 != 1) break;
          local_a0 = (long *)CONCAT44(local_a0._4_4_,4);
          local_a8 = 0;
          plStack_98 = (long *)((lVar11 - *(long *)(param_2 + 2) >> 4) * -0x5555555555555555);
                    /* try { // try from 014374e8 to 014374f7 has its CatchHandler @ 01437a94 */
          local_b8 = param_3;
          pplStack_b0 = &local_a0;
          FUN_014372b8(param_1,lVar2,&local_b8);
          FUN_0147da84(&local_a0);
          lVar2 = lVar2 + 0x30;
          lVar11 = lVar11 + 0x30;
        } while (*param_2 == 1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
    }
    pcVar5 = "[]";
    break;
  case 2:
    uVar3 = *param_1;
    pcVar5 = "false";
    if ((char)param_2[2] != '\0') {
      pcVar5 = "true";
    }
    break;
  case 3:
    if (*(char *)(param_1[2] + 0x51) == '\0') {
      if (NAN(*(double *)(param_2 + 2))) {
        plVar12 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 014378d0 to 014378db has its CatchHandler @ 01437a48 */
        FUN_0143a314(&local_b8,param_3);
                    /* try { // try from 014378dc to 014378ef has its CatchHandler @ 01437a2c */
        puVar4 = (undefined8 *)
                 FUN_019120fc(&local_b8,0,
                              "folly::toJson: JSON object value was a NaN when serializing ");
        local_90 = puVar4[2];
        plStack_98 = (long *)puVar4[1];
        local_a0 = (long *)*puVar4;
        puVar4[1] = 0;
        puVar4[2] = 0;
        *puVar4 = 0;
                    /* try { // try from 0143790c to 01437943 has its CatchHandler @ 01437a14 */
        FUN_01911438(plVar12,&local_a0);
        *plVar12 = (long)(PTR_DAT_019a5770 + 0x10);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar12,PTR_DAT_019a5778,PTR_FUN_01999b00);
      }
      if (ABS(*(double *)(param_2 + 2)) == INFINITY) {
        plVar12 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 01437954 to 0143795f has its CatchHandler @ 01437a44 */
        FUN_0143a314(&local_b8,param_3);
                    /* try { // try from 01437960 to 01437973 has its CatchHandler @ 014379f4 */
        puVar4 = (undefined8 *)
                 FUN_019120fc(&local_b8,0,
                              "folly::toJson: JSON object value was an INF when serializing ");
        local_90 = puVar4[2];
        plStack_98 = (long *)puVar4[1];
        local_a0 = (long *)*puVar4;
        puVar4[1] = 0;
        puVar4[2] = 0;
        *puVar4 = 0;
                    /* try { // try from 01437990 to 014379c7 has its CatchHandler @ 014379dc */
        FUN_01911438(plVar12,&local_a0);
        *plVar12 = (long)(PTR_DAT_019a5770 + 0x10);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar12,PTR_DAT_019a5778,PTR_FUN_01999b00);
      }
      switch(*param_2) {
      case 2:
        uVar3 = NEON_ucvtf((ulong)*(byte *)(param_2 + 2));
        break;
      case 3:
        goto switchD_014376bc_caseD_3;
      case 4:
        uVar3 = FUN_00c5cdd4(param_2 + 2);
        break;
      default:
                    /* WARNING: Subroutine does not return */
        FUN_00b940e8("int/double/bool/string");
      case 6:
        uVar8 = (ulong)(*(byte *)(param_2 + 2) >> 1);
        lVar2 = (long)param_2 + 9;
        if ((*(byte *)(param_2 + 2) & 1) != 0) {
          uVar8 = *(ulong *)(param_2 + 4);
          lVar2 = *(long *)(param_2 + 6);
        }
        uVar3 = FUN_00c5d07c(lVar2,lVar2 + uVar8);
      }
    }
    else {
switchD_014376bc_caseD_3:
      uVar3 = *(undefined8 *)(param_2 + 2);
    }
    lVar2 = param_1[2];
    FUN_0143a4ec(uVar3,*param_1,*(undefined4 *)(lVar2 + 0x54),*(undefined4 *)(lVar2 + 0x58),
                 *(undefined4 *)(lVar2 + 0x5c));
    if (*(long *)(lVar1 + 0x28) == local_68) {
      return;
    }
    goto LAB_014377d4;
  case 4:
    local_b8 = *(undefined1 **)(param_2 + 2);
    if (*(char *)(param_1[2] + 2) != '\0') {
      dVar13 = (double)FUN_00c5cdd4(&local_b8);
      local_b8 = (undefined1 *)(long)dVar13;
    }
    uVar3 = *param_1;
    puVar10 = local_b8;
    if ((long)local_b8 < 0) {
      puVar10 = (undefined1 *)-(long)local_b8;
      FUN_01912134(uVar3,0x2d);
    }
    uVar6 = FUN_00854848(&local_a0,puVar10);
    FUN_01911f28(uVar3,&local_a0,uVar6);
    if (*(long *)(lVar1 + 0x28) == local_68) {
      return;
    }
    goto LAB_014377d4;
  case 5:
    lVar2 = FUN_0147e1a0(param_2);
    uVar3 = *param_1;
    if (lVar2 != 0) {
      FUN_01912134(uVar3,0x7b);
      piVar7 = (int *)param_1[1];
      if (piVar7 != (int *)0x0) {
        *piVar7 = *piVar7 + 1;
      }
      FUN_0143aba0(param_1);
      lVar2 = param_1[2];
      if ((*(char *)(lVar2 + 0xc) == '\0') && (*(long *)(lVar2 + 0x48) == 0)) {
        if (*param_2 != 5) {
LAB_014378b4:
                    /* WARNING: Subroutine does not return */
          FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
        }
        plVar12 = *(long **)(param_2 + 6);
        while( true ) {
          FUN_0143c060(param_1,param_2,plVar12 + 2,param_3);
          plVar12 = (long *)*plVar12;
          if (plVar12 == (long *)0x0) break;
          FUN_01912134(*param_1,0x2c);
          FUN_0143aba0(param_1);
        }
      }
      else {
        if (*param_2 != 5) goto LAB_014378b4;
        plVar12 = *(long **)(param_2 + 6);
        local_a0 = (long *)0x0;
        plStack_98 = (long *)0x0;
        local_90 = 0;
        if (plVar12 == (long *)0x0) {
          if (*(long *)(lVar2 + 0x48) == 0) goto LAB_01437728;
LAB_014375e8:
          local_b8 = (undefined1 *)(lVar2 + 0x10);
                    /* try { // try from 014375f0 to 014375fb has its CatchHandler @ 01437a88 */
          FUN_0143ad1c(local_a0,plStack_98,&local_b8);
        }
        else {
          lVar11 = 0;
          uVar8 = 0xffffffffffffffff;
          plVar9 = plVar12;
          do {
            plVar9 = (long *)*plVar9;
            uVar8 = uVar8 + 1;
            lVar11 = lVar11 + 8;
          } while (plVar9 != (long *)0x0);
          if (0x1ffffffffffffffe < uVar8) {
                    /* try { // try from 014379c8 to 014379cf has its CatchHandler @ 01437a68 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_a0);
          }
                    /* try { // try from 014375b4 to 014375bb has its CatchHandler @ 01437a68 */
          local_a0 = (long *)FUN_0068b3fc(lVar11);
          local_90 = (long)local_a0 + lVar11;
          plVar9 = local_a0;
          do {
            plStack_98 = plVar9 + 1;
            *plVar9 = (long)(plVar12 + 2);
            plVar12 = (long *)*plVar12;
            plVar9 = plStack_98;
          } while (plVar12 != (long *)0x0);
          if (*(long *)(lVar2 + 0x48) != 0) goto LAB_014375e8;
LAB_01437728:
                    /* try { // try from 01437730 to 0143773b has its CatchHandler @ 01437a5c */
          local_b8 = auStack_c0;
          FUN_0143b72c(local_a0,plStack_98,&local_b8);
        }
        plVar9 = plStack_98;
        plVar12 = local_a0;
                    /* try { // try from 01437744 to 01437753 has its CatchHandler @ 01437a88 */
        FUN_0143c060(param_1,param_2,*local_a0,param_3);
        while (plVar12 = plVar12 + 1, plVar9 != plVar12) {
                    /* try { // try from 01437764 to 01437787 has its CatchHandler @ 01437aa4 */
          FUN_01912134(*param_1,0x2c);
          FUN_0143aba0(param_1);
          FUN_0143c060(param_1,param_2,*plVar12,param_3);
        }
        if (local_a0 != (long *)0x0) {
          plStack_98 = local_a0;
          free(local_a0);
        }
      }
      piVar7 = (int *)param_1[1];
      if (piVar7 != (int *)0x0) {
        *piVar7 = *piVar7 + -1;
      }
      FUN_0143aba0(param_1);
      uVar3 = *param_1;
      uVar6 = 0x7d;
LAB_014377c0:
      FUN_01912134(uVar3,uVar6);
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
      goto LAB_014377d4;
    }
    pcVar5 = "{}";
    break;
  case 6:
    uVar8 = (ulong)(*(byte *)(param_2 + 2) >> 1);
    lVar2 = (long)param_2 + 9;
    if ((*(byte *)(param_2 + 2) & 1) != 0) {
      uVar8 = *(ulong *)(param_2 + 4);
      lVar2 = *(long *)(param_2 + 6);
    }
    if ((*(long *)(param_1[2] + 0x68) == 0) && (*(long *)(param_1[2] + 0x70) == 0)) {
      FUN_01438014();
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
    }
    else {
      FUN_01437ac8(lVar2,lVar2 + uVar8,*param_1);
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
    }
    goto LAB_014377d4;
  default:
    FUN_0187df2c(&local_a0,"xplat/folly/json.cpp",0x99);
                    /* try { // try from 0143787c to 014378ab has its CatchHandler @ 01437a8c */
    uVar3 = FUN_0187c890(&local_a0);
    uVar3 = FUN_01910e40(uVar3,"Check failed: 0 ",0x10);
    uVar3 = FUN_01910e40(uVar3,"Bad type ",9);
    FUN_018f8e88(uVar3,*param_2);
                    /* WARNING: Subroutine does not return */
    FUN_0187dfc0(&local_a0);
  }
  FUN_01912694(uVar3,pcVar5);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_014377d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0143c060  FUN_0143c060  size=1160

void FUN_0143c060(undefined8 *param_1,int *param_2,int *param_3,void *param_4)

{
  ulong uVar1;
  char *pcVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  void *local_168;
  int *piStack_160;
  undefined1 local_158;
  byte local_150 [8];
  ulong local_148;
  ulong uStack_140;
  undefined1 auStack_138 [24];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  int *local_e8;
  ulong uStack_e0;
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  void *local_b0;
  int *piStack_a8;
  undefined8 local_a0;
  void *local_90;
  int *piStack_88;
  ulong uStack_80;
  void *local_78;
  long local_58;
  
  lVar7 = tpidr_el0;
  local_58 = *(long *)(lVar7 + 0x28);
  if ((((char *)param_1[2])[1] == '\0') || (*param_3 != 4)) {
    if ((*(char *)param_1[2] == '\0') && (*param_3 != 6)) {
      plVar3 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 0143c298 to 0143c2ab has its CatchHandler @ 0143c644 */
      FUN_0143aa00(auStack_138,param_3,"<unprintable key>");
                    /* try { // try from 0143c2ac to 0143c2bf has its CatchHandler @ 0143c61c */
      puVar4 = (undefined8 *)FUN_019120fc(auStack_138,0,"folly::toJson: JSON object key ");
      local_110 = puVar4[2];
      uStack_118 = puVar4[1];
      local_120 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
                    /* try { // try from 0143c2d8 to 0143c2e7 has its CatchHandler @ 0143c5f8 */
      puVar4 = (undefined8 *)FUN_01912694(&local_120," was not a string ");
      local_f0 = puVar4[2];
      uStack_f8 = puVar4[1];
      local_100 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      pcVar2 = "";
      if (*(char *)(param_1[2] + 1) != '\0') {
        pcVar2 = "or integer ";
      }
                    /* try { // try from 0143c320 to 0143c327 has its CatchHandler @ 0143c5d4 */
      puVar4 = (undefined8 *)FUN_01912694(&local_100,pcVar2);
      local_a0 = puVar4[2];
      piStack_a8 = (int *)puVar4[1];
      local_b0 = (void *)*puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
                    /* try { // try from 0143c340 to 0143c34f has its CatchHandler @ 0143c5b0 */
      puVar5 = (ulong *)FUN_01912694(&local_b0,"when serializing key at ");
      local_c0 = (void *)puVar5[2];
      uStack_c8 = puVar5[1];
      local_d0 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      local_158 = 1;
                    /* try { // try from 0143c374 to 0143c383 has its CatchHandler @ 0143c568 */
      local_168 = param_4;
      piStack_160 = param_3;
      FUN_0143a62c(local_150,&local_168);
      uVar6 = (ulong)(local_150[0] >> 1);
      uVar1 = (ulong)local_150 | 1;
      if ((local_150[0] & 1) != 0) {
        uVar6 = local_148;
        uVar1 = uStack_140;
      }
                    /* try { // try from 0143c3a0 to 0143c3a7 has its CatchHandler @ 0143c544 */
      puVar4 = (undefined8 *)FUN_01911f28(&local_d0,uVar1,uVar6);
      uStack_80 = puVar4[2];
      piStack_88 = (int *)puVar4[1];
      local_90 = (void *)*puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
                    /* try { // try from 0143c3c4 to 0143c3fb has its CatchHandler @ 0143c4ec */
      FUN_01911438(plVar3,&local_90);
      *plVar3 = (long)(PTR_DAT_019a5770 + 0x10);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar3,PTR_DAT_019a5778,PTR_FUN_01999b00);
    }
    uStack_80 = CONCAT71(uStack_80._1_7_,1);
    local_90 = param_4;
    piStack_88 = param_3;
    FUN_014372b8(param_1,param_3,&local_90);
  }
  else {
    FUN_00c5c5e8(&local_d0,param_3);
    uVar6 = local_d0 >> 1 & 0x7f;
    local_b0 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar6 = uStack_c8;
      local_b0 = local_c0;
    }
    piStack_a8 = (int *)((long)local_b0 + uVar6);
    if (*param_2 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0143c234 to 0143c247 has its CatchHandler @ 0143c6a0 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
                    /* try { // try from 0143c0f8 to 0143c103 has its CatchHandler @ 0143c6a0 */
    FUN_00c5d1dc(&local_90,param_2 + 2,&local_b0);
    if (*param_2 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    if (((char)local_78 != '\0') && (local_90 != (void *)0x0)) {
      plVar3 = (long *)FUN_01920e78(0x10);
      switch(*param_3) {
      case 2:
        uVar6 = (ulong)*(byte *)(param_3 + 2);
        break;
      case 3:
                    /* try { // try from 0143c40c to 0143c437 has its CatchHandler @ 0143c63c */
        uVar6 = FUN_00c5c978(param_3 + 2);
        break;
      case 4:
        uVar6 = *(ulong *)(param_3 + 2);
        break;
      default:
                    /* try { // try from 0143c4dc to 0143c4e7 has its CatchHandler @ 0143c63c */
                    /* WARNING: Subroutine does not return */
        FUN_00b940e8("int/double/bool/string");
      case 6:
        uVar6 = (ulong)(*(byte *)(param_3 + 2) >> 1);
        lVar7 = (long)param_3 + 9;
        if ((*(byte *)(param_3 + 2) & 1) != 0) {
          uVar6 = *(ulong *)(param_3 + 4);
          lVar7 = *(long *)(param_3 + 6);
        }
        uVar6 = FUN_00c5cc80(lVar7,lVar7 + uVar6);
      }
      uVar1 = -uVar6;
      if (-1 < (long)uVar6) {
        uVar1 = uVar6;
      }
      local_90 = (void *)0x0;
      piStack_88 = (int *)0x0;
      uStack_80 = 0;
                    /* try { // try from 0143c44c to 0143c49f has its CatchHandler @ 0143c65c */
      lVar7 = FUN_00854658(uVar1);
      FUN_01911db4(&local_90,(lVar7 - ((long)uVar6 >> 0x3f)) + 0x57);
      FUN_01912694(&local_90,
                   "folly::toJson: Source object has integer and string keys representing the same value: "
                  );
      if ((long)uVar6 < 0) {
        FUN_01912134(&local_90,0x2d);
        uVar6 = -uVar6;
      }
      uVar8 = FUN_00854848(&local_b0,uVar6);
      FUN_01911f28(&local_90,&local_b0,uVar8);
                    /* try { // try from 0143c4a4 to 0143c4db has its CatchHandler @ 0143c58c */
      FUN_01911438(plVar3,&local_90);
      *plVar3 = (long)(PTR_DAT_019a5770 + 0x10);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar3,PTR_DAT_019a5778,PTR_FUN_01999b00);
    }
                    /* try { // try from 0143c120 to 0143c12b has its CatchHandler @ 0143c69c */
    FUN_00c5c5e8(&local_e8,param_3);
    local_78 = local_d8;
    uStack_80 = uStack_e0;
    piStack_88 = local_e8;
    local_e8 = (int *)0x0;
    uStack_e0 = 0;
    local_d8 = (void *)0x0;
    local_90 = (void *)CONCAT44(local_90._4_4_,6);
    local_a0 = CONCAT71(local_a0._1_7_,1);
                    /* try { // try from 0143c158 to 0143c167 has its CatchHandler @ 0143c67c */
    local_b0 = param_4;
    piStack_a8 = param_3;
    FUN_014372b8(param_1,&local_90,&local_b0);
    FUN_0147da84(&local_90);
    if (((ulong)local_e8 & 1) != 0) {
      free(local_d8);
    }
    if (((byte)local_d0 & 1) != 0) {
      free(local_c0);
    }
  }
  pcVar2 = ":";
  if (param_1[1] != 0) {
    pcVar2 = ": ";
  }
  FUN_01912694(*param_1,pcVar2);
  uStack_80 = uStack_80 & 0xffffffffffffff00;
  local_90 = param_4;
  piStack_88 = param_3;
  FUN_014372b8(param_1,param_3 + 0xc,&local_90);
  if (*(long *)(lVar7 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0147a898  FUN_0147a898  size=980

/* WARNING: Removing unreachable block (ram,0x0147aaa8) */

void FUN_0147a898(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4,long param_5,
                 long *param_6)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 *puVar15;
  ulong uVar17;
  size_t sVar18;
  undefined8 uVar19;
  long lVar20;
  char *pcVar23;
  char *pcVar24;
  long lVar25;
  char *pcVar26;
  char *pcVar27;
  char *pcVar28;
  int iVar29;
  char *unaff_x25;
  char *unaff_x26;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auStack_268 [128];
  long lStack_1e8;
  code *pcStack_1e0;
  undefined8 uStack_1d0;
  char *pcStack_1c8;
  char *pcStack_1c0;
  ulong uStack_1b8;
  char *pcStack_1b0;
  long *plStack_1a8;
  char *pcStack_1a0;
  long lStack_198;
  undefined1 auStack_190 [16];
  code *pcStack_180;
  undefined1 auStack_178 [8];
  char *pcStack_170;
  ulong uStack_168;
  char *pcStack_160;
  long lStack_158;
  char *pcStack_150;
  long lStack_148;
  undefined1 auStack_140 [16];
  code *pcStack_130;
  undefined1 auStack_128 [8];
  char *pcStack_120;
  ulong uStack_118;
  char *pcStack_110;
  char *pcStack_108;
  undefined8 *puStack_100;
  undefined8 *puStack_f8;
  long local_f0;
  uint local_e4;
  ulong local_e0;
  long local_d8;
  long *plStack_d0;
  char *local_c8;
  char *pcStack_c0;
  undefined4 local_b8;
  undefined2 local_b4;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined8 uStack_80;
  int local_78;
  undefined1 local_70 [16];
  long *plVar16;
  long lVar21;
  long lVar22;
  
  pcVar14 = (char *)*param_6;
  pcVar26 = (char *)param_6[1];
  if (pcVar14 == pcVar26) {
    return;
  }
  bVar5 = false;
  pcVar27 = (char *)&local_b8;
  pcVar24 = (char *)&local_a0;
  puVar15 = &local_88;
  local_e0 = 0;
  local_e4 = 0;
  local_f0 = param_3;
  local_d8 = param_5;
  plStack_d0 = param_6;
LAB_0147a90c:
  do {
    pcVar23 = pcVar26 + -(long)pcVar14;
    pcVar13 = (char *)memchr(pcVar14,0x7b,(size_t)pcVar23);
    pcVar28 = pcVar14;
    if (pcVar13 == (char *)0x0) break;
    while (unaff_x25 = pcVar13, pcVar28 != pcVar13) {
      pcVar23 = pcVar13 + -(long)pcVar28;
      unaff_x26 = (char *)memchr(pcVar28,0x7d,(size_t)pcVar23);
      if (unaff_x26 == (char *)0x0) {
        FUN_01911f28(*param_1,pcVar28);
        break;
      }
      pcVar23 = unaff_x26 + 1 + -(long)pcVar28;
      FUN_01911f28(*param_1,pcVar28);
      pcVar14 = pcVar28;
      if ((unaff_x26 + 1 == pcVar13) || (unaff_x26[1] != '}')) goto LAB_0147ac3c;
      pcVar28 = unaff_x26 + 2;
    }
    unaff_x26 = pcVar13 + 1;
    if (unaff_x26 == pcVar26) goto LAB_0147ac48;
    unaff_x26 = pcVar13 + 1;
    if (*unaff_x26 != '{') {
      pcVar23 = pcVar26 + -(long)unaff_x26;
      pcVar14 = (char *)memchr(unaff_x26,0x7d,(size_t)pcVar23);
      if (pcVar14 == (char *)0x0) goto LAB_0147ac54;
      local_b4 = 0;
      local_b8 = 0;
      local_b0 = 0xffffffffffffffff;
      local_a8 = 0xffffffff;
      local_a4 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      local_c8 = unaff_x26;
      pcStack_c0 = pcVar14;
      if (unaff_x26 == pcVar14) {
LAB_0147aa14:
        auVar32 = FUN_0147b374(&local_c8);
        auVar9._8_8_ = local_70._8_8_;
        auVar9._0_8_ = unaff_x26;
        auVar8._8_8_ = local_70._8_8_;
        auVar8._0_8_ = unaff_x26;
        auVar7._8_8_ = local_70._8_8_;
        auVar7._0_8_ = unaff_x26;
        auVar31._8_8_ = local_70._8_8_;
        auVar31._0_8_ = unaff_x26;
        if (auVar32._0_8_ != auVar32._8_8_) {
          if ((int)local_b0 != -2) {
LAB_0147aa58:
            local_70 = auVar32;
            pcVar13 = (char *)FUN_015ac0c0(local_70);
            uVar30 = local_70._8_8_;
            auVar31 = local_70;
            if (((uint)pcVar13 & 0xff) != 1) goto LAB_0147abdc;
            while( true ) {
              local_70._8_8_ = auVar31._8_8_;
              pcVar28 = auVar31._0_8_;
              if (pcVar28 == (char *)uVar30) break;
              unaff_x26 = pcVar28 + 1;
              iVar12 = isspace((int)*pcVar28);
              auVar31._8_8_ = local_70._8_8_;
              auVar31._0_8_ = unaff_x26;
              if (iVar12 == 0) goto LAB_0147abdc;
            }
            if (-1 < (long)pcVar13) {
              iVar12 = (int)((ulong)pcVar13 >> 0x20);
              bVar5 = true;
              goto LAB_0147ab0c;
            }
            goto LAB_0147abfc;
          }
          if (local_b0._4_4_ != -1) {
            auVar9 = auVar8;
            if (param_2 <= (ulong)(long)local_b0._4_4_) goto LAB_0147abc8;
            iVar12 = *(int *)(local_f0 + (long)local_b0._4_4_ * 4);
            local_70._0_8_ = param_2;
            if (iVar12 < 0) goto LAB_0147ac0c;
            local_b0 = CONCAT44(local_b0._4_4_,iVar12);
            goto LAB_0147aa58;
          }
          goto LAB_0147ac1c;
        }
        iVar12 = (int)local_e0;
        if ((int)local_b0 != -2) {
LAB_0147aaf4:
          local_e0 = (ulong)(iVar12 + 1);
          local_e4 = 1;
          if (bVar5) {
LAB_0147ab0c:
            auVar7 = auVar31;
            if ((local_e4 & 1) != 0) goto LAB_0147ac60;
          }
          local_70._8_8_ = auVar7._8_8_;
          unaff_x26 = auVar7._0_8_;
          auVar9 = auVar7;
          if (param_2 <= (ulong)(long)iVar12) {
LAB_0147abc8:
            local_70._8_8_ = auVar9._8_8_;
            unaff_x26 = auVar9._0_8_;
            pcVar23 = local_70;
            local_70._0_8_ = param_2;
            FUN_0147c378(&local_c8,"argument index out of range, max=");
LAB_0147abdc:
            FUN_0147b438(&local_c8,"argument index must be integer");
            pcVar28 = unaff_x26;
            goto LAB_0147abec;
          }
          pcVar14 = pcVar14 + 1;
          local_70._0_8_ = param_2;
          (**(code **)(local_d8 + (long)iVar12 * 8))(plStack_d0,&local_c8,param_1);
          unaff_x25 = pcVar13;
          if (pcVar14 == pcVar26) {
            return;
          }
          goto LAB_0147a90c;
        }
        if (local_b0._4_4_ == -1) {
          if (param_2 <= (ulong)(long)iVar12) goto LAB_0147abc8;
          iVar11 = *(int *)(local_f0 + (long)iVar12 * 4);
          local_70._0_8_ = param_2;
          if (-1 < iVar11) {
            local_b0 = CONCAT44(0xffffffff,iVar11);
            iVar12 = iVar12 + 1;
            goto LAB_0147aaf4;
          }
          goto LAB_0147ac0c;
        }
      }
      else {
        FUN_014a2a24(&local_c8);
        pcVar28 = unaff_x26;
        if (local_78 != 1) goto LAB_0147aa14;
LAB_0147abec:
        FUN_0147b438(&local_c8,"integer key expected");
LAB_0147abfc:
        FUN_0147b438(&local_c8,"argument index must be non-negative");
        unaff_x26 = pcVar28;
LAB_0147ac0c:
        FUN_0147b438(&local_c8,"dynamic field width argument must be integral");
LAB_0147ac1c:
        FUN_0147b438(&local_c8,"cannot provide value arg index without width arg index");
      }
      FUN_0147b438(&local_c8,"cannot provide width arg index without value arg index");
      unaff_x25 = pcVar13;
      goto LAB_0147ac3c;
    }
    FUN_01911f28(*param_1,unaff_x26,1);
    pcVar14 = pcVar13 + 2;
    if (pcVar14 == pcVar26) {
      return;
    }
  } while( true );
  while( true ) {
    puVar15 = (undefined8 *)memchr(pcVar14,0x7d,(long)pcVar26 - (long)pcVar14);
    if (puVar15 == (undefined8 *)0x0) {
      FUN_01911f28(*param_1,pcVar14,(long)pcVar26 - (long)pcVar14);
      return;
    }
    pcVar24 = (char *)((long)puVar15 + 1);
    pcVar23 = pcVar24 + -(long)pcVar14;
    FUN_01911f28(*param_1,pcVar14);
    if ((pcVar24 == pcVar26) || (*(char *)((long)puVar15 + 1) != '}')) break;
    pcVar14 = (char *)((long)puVar15 + 2);
    if (pcVar14 == pcVar26) {
      return;
    }
  }
LAB_0147ac3c:
  FUN_0147b334("folly::format: single \'}\' in format string");
  pcVar28 = pcVar14;
  pcVar13 = unaff_x25;
LAB_0147ac48:
  FUN_0147b334("folly::format: \'}\' at end of format string");
LAB_0147ac54:
  pcVar14 = pcVar28;
  FUN_0147b334("folly::format: missing ending \'}\'");
  auVar31._8_8_ = local_70._8_8_;
  auVar31._0_8_ = unaff_x26;
LAB_0147ac60:
  local_70._8_8_ = auVar31._8_8_;
  uVar30 = auVar31._0_8_;
  auVar31 = FUN_0147b334("folly::format: may not have both default and explicit arg indexes");
  lVar21 = auVar31._8_8_;
  plVar16 = auVar31._0_8_;
  pcStack_130 = FUN_0147ac6c;
  pcStack_120 = pcVar14;
  uStack_118 = param_2;
  pcStack_110 = pcVar27;
  pcStack_108 = pcVar24;
  puStack_100 = puVar15;
  puStack_f8 = param_1;
  if (*(int *)(lVar21 + 0x50) == 0) {
    if (*(long *)(lVar21 + 0x28) != *(long *)(lVar21 + 0x30)) {
      lVar25 = *plVar16;
      goto LAB_0147acb8;
    }
    pcVar26 = (char *)*plVar16;
    if (pcVar26 != (char *)0x0) {
      sVar18 = strlen(pcVar26);
      auStack_140._8_8_ = pcVar26 + sVar18;
      auStack_140._0_8_ = pcVar26;
      FUN_0147addc(auStack_140,lVar21,pcVar23);
      return;
    }
    FUN_014a28c0(lVar21,2);
    pcVar26 = (char *)(lVar21 + 0x24);
    lVar25 = 0;
    if (*pcVar26 == '\0') {
      FUN_0147af34(&DAT_003cb12c,&DAT_003cb132,lVar21,pcVar23);
      return;
    }
  }
  else {
    lVar25 = *plVar16;
    if (*(int *)(lVar21 + 0x50) == 1) {
      iVar12 = *(int *)(lVar21 + 0x38);
      *(undefined4 *)(lVar21 + 0x50) = 0;
LAB_0147ad08:
      auStack_128[0] = *(undefined1 *)(lVar25 + iVar12);
      FUN_014a28c0(lVar21,0);
      FUN_0147b61c(auStack_128,lVar21,pcVar23);
      return;
    }
LAB_0147acb8:
    pcVar26 = pcVar23;
    auStack_140 = FUN_0147b374(lVar21);
    uVar17 = FUN_015ac0c0(auStack_140);
    uVar19 = auStack_140._8_8_;
    if (((uint)uVar17 & 0xff) == 1) {
      param_2 = uVar17 & 0xffffffff00000000;
      iVar12 = (int)(uVar17 >> 0x20);
      pcVar24 = (char *)auStack_140._0_8_;
      do {
        if (pcVar24 == (char *)uVar19) goto LAB_0147ad08;
        pcVar27 = pcVar24 + 1;
        iVar11 = isspace((int)*pcVar24);
        pcVar14 = (char *)uVar19;
        pcVar24 = pcVar27;
      } while (iVar11 != 0);
    }
    FUN_0147b438(lVar21,"integer key required");
  }
  auVar32 = FUN_0147b0f4(lVar21,"invalid specifier \'");
  lVar22 = auVar32._8_8_;
  plVar16 = auVar32._0_8_;
  pcStack_180 = FUN_0147addc;
  pcStack_170 = pcVar14;
  uStack_168 = param_2;
  pcStack_160 = pcVar27;
  lStack_158 = lVar25;
  pcStack_150 = pcVar23;
  lStack_148 = lVar21;
  if (*(int *)(lVar22 + 0x50) == 0) {
    if (*(long *)(lVar22 + 0x28) == *(long *)(lVar22 + 0x30)) {
      FUN_014a28c0(lVar22,2);
      pcVar24 = (char *)(lVar22 + 0x24);
      if ((*pcVar24 == '\0') || (*pcVar24 == 's')) {
        FUN_0147af34(*plVar16,plVar16[1],lVar22,pcVar26);
        return;
      }
      pcVar23 = "\'";
      auVar31 = FUN_0147b0f4(lVar22,"invalid specifier \'");
      lVar21 = auVar31._8_8_;
      lVar20 = auVar31._0_8_;
      pcStack_1e0 = FUN_0147af34;
      lVar25 = tpidr_el0;
      lStack_1e8 = *(long *)(lVar25 + 0x28);
      uVar2 = *(uint *)(pcVar24 + 0x18);
      uStack_1d0 = uVar30;
      pcStack_1c8 = pcVar13;
      pcStack_1c0 = pcVar14;
      uStack_1b8 = param_2;
      pcStack_1b0 = pcVar27;
      plStack_1a8 = plVar16;
      pcStack_1a0 = pcVar26;
      lStack_198 = lVar22;
      if (uVar2 == 0xfffffffe || (int)(uVar2 + 2) < 0 != SCARRY4(uVar2,2)) {
        FUN_0147b334("folly::format: invalid width");
        auVar32._8_8_ = lStack_198;
        auVar32._0_8_ = plStack_1a8;
      }
      else {
        uVar3 = *(uint *)(pcVar24 + 0x20);
        if (uVar3 != 0xfffffffe && (int)(uVar3 + 2) < 0 == SCARRY4(uVar3,2)) {
          lVar22 = lVar20 + (ulong)uVar3;
          if ((ulong)(lVar21 - lVar20) <= (ulong)uVar3) {
            lVar22 = lVar21;
          }
          if (uVar3 != 0xffffffff) {
            lVar21 = lVar22;
          }
          iVar12 = 0;
          uVar17 = lVar21 - lVar20;
          if ((uVar2 == 0xffffffff) || (uVar2 <= uVar17)) {
LAB_0147b070:
            lStack_198 = auVar32._8_8_;
            plStack_1a8 = auVar32._0_8_;
            FUN_01911f28(*(undefined8 *)pcVar23,lVar20,uVar17);
            for (; iVar12 != 0; iVar12 = iVar12 - iVar11) {
              iVar11 = iVar12;
              if (0x7f < iVar12) {
                iVar11 = 0x80;
              }
              FUN_01911f28(*(undefined8 *)pcVar23,auStack_268,(long)iVar11);
            }
            if (*(long *)(lVar25 + 0x28) == lStack_1e8) {
              return;
            }
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          iVar12 = uVar2 - (int)uVar17;
          iVar11 = iVar12;
          if (0x7f < iVar12) {
            iVar11 = 0x80;
          }
          cVar1 = ' ';
          if (pcVar24[0x10] != '\0') {
            cVar1 = pcVar24[0x10];
          }
          __memset_chk(auStack_268,(int)cVar1,(long)iVar11,0x80);
          auVar6._8_8_ = lStack_198;
          auVar6._0_8_ = plStack_1a8;
          auVar32._8_8_ = lStack_198;
          auVar32._0_8_ = plStack_1a8;
          bVar4 = pcVar24[0x11];
          if (bVar4 < 2) goto LAB_0147b070;
          if (bVar4 - 2 < 2) {
            auVar32 = auVar6;
            if (iVar12 != 0) {
              do {
                iVar11 = iVar12;
                if (0x7f < iVar12) {
                  iVar11 = 0x80;
                }
                FUN_01911f28(*(undefined8 *)pcVar23,auStack_268,(long)iVar11);
                auVar32._8_8_ = lStack_198;
                auVar32._0_8_ = plStack_1a8;
                iVar12 = iVar12 - iVar11;
              } while (iVar12 != 0);
              iVar12 = 0;
            }
            goto LAB_0147b070;
          }
          if (bVar4 == 4) {
            if (2 < iVar12 + 1U) {
              iVar11 = iVar12;
              if (iVar12 < 0) {
                iVar11 = iVar12 + 1;
              }
              iVar11 = iVar11 >> 1;
              do {
                iVar29 = iVar11;
                if (0x7f < iVar11) {
                  iVar29 = 0x80;
                }
                FUN_01911f28(*(undefined8 *)pcVar23,auStack_268,(long)iVar29);
                iVar11 = iVar11 - iVar29;
              } while (iVar11 != 0);
            }
            auVar32._8_8_ = lStack_198;
            auVar32._0_8_ = plStack_1a8;
            iVar11 = iVar12;
            if (iVar12 < 0) {
              iVar11 = iVar12 + 1;
            }
            iVar12 = iVar12 - (iVar11 >> 1);
            goto LAB_0147b070;
          }
          goto LAB_0147b0ec;
        }
      }
      lStack_198 = auVar32._8_8_;
      plStack_1a8 = auVar32._0_8_;
      FUN_0147b334("folly::format: invalid precision");
LAB_0147b0ec:
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else if (*(int *)(lVar22 + 0x50) == 1) {
    iVar12 = *(int *)(lVar22 + 0x38);
    *(undefined4 *)(lVar22 + 0x50) = 0;
LAB_0147ae6c:
    if ((ulong)(long)iVar12 < (ulong)(plVar16[1] - *plVar16)) {
      auStack_178[0] = *(undefined1 *)(*plVar16 + (long)iVar12);
      FUN_014a28c0(lVar22,0);
      FUN_0147b61c(auStack_178,lVar22,pcVar26);
      return;
    }
    goto LAB_0147af10;
  }
  auStack_190 = FUN_0147b374(lVar22);
  uVar19 = FUN_015ac0c0(auStack_190);
  uVar30 = auStack_190._8_8_;
  auVar10 = auStack_190;
  if (((uint)uVar19 & 0xff) == 1) {
    do {
      auStack_190._8_8_ = auVar10._8_8_;
      pcVar14 = auVar10._0_8_;
      if (pcVar14 == (char *)uVar30) {
        iVar12 = (int)((ulong)uVar19 >> 0x20);
        goto LAB_0147ae6c;
      }
      iVar12 = isspace((int)*pcVar14);
      auVar10._8_8_ = auStack_190._8_8_;
      auVar10._0_8_ = pcVar14 + 1;
    } while (iVar12 != 0);
  }
  FUN_0147b438(lVar22,"integer key required");
LAB_0147af10:
                    /* WARNING: Subroutine does not return */
  FUN_00eb8714("index out of range");
}


// ==== 0147af34  FUN_0147af34  size=448

void FUN_0147af34(long param_1,long param_2,long param_3,undefined8 *param_4)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_d8 [128];
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uVar3 = *(uint *)(param_3 + 0x18);
  if (uVar3 == 0xfffffffe || (int)(uVar3 + 2) < 0 != SCARRY4(uVar3,2)) {
    FUN_0147b334("folly::format: invalid width");
  }
  else {
    uVar4 = *(uint *)(param_3 + 0x20);
    if (uVar4 != 0xfffffffe && (int)(uVar4 + 2) < 0 == SCARRY4(uVar4,2)) {
      lVar2 = param_1 + (ulong)uVar4;
      if ((ulong)(param_2 - param_1) <= (ulong)uVar4) {
        lVar2 = param_2;
      }
      if (uVar4 != 0xffffffff) {
        param_2 = lVar2;
      }
      iVar9 = 0;
      uVar8 = param_2 - param_1;
      if ((uVar3 == 0xffffffff) || (uVar3 <= uVar8)) {
LAB_0147b070:
        FUN_01911f28(*param_4,param_1,uVar8);
        for (; iVar9 != 0; iVar9 = iVar9 - iVar7) {
          iVar7 = iVar9;
          if (0x7f < iVar9) {
            iVar7 = 0x80;
          }
          FUN_01911f28(*param_4,auStack_d8,(long)iVar7);
        }
        if (*(long *)(lVar6 + 0x28) == local_58) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      iVar9 = uVar3 - (int)uVar8;
      iVar7 = iVar9;
      if (0x7f < iVar9) {
        iVar7 = 0x80;
      }
      cVar1 = ' ';
      if (*(char *)(param_3 + 0x10) != '\0') {
        cVar1 = *(char *)(param_3 + 0x10);
      }
      __memset_chk(auStack_d8,(int)cVar1,(long)iVar7,0x80);
      bVar5 = *(byte *)(param_3 + 0x11);
      if (bVar5 < 2) goto LAB_0147b070;
      if (bVar5 - 2 < 2) {
        if (iVar9 != 0) {
          do {
            iVar7 = iVar9;
            if (0x7f < iVar9) {
              iVar7 = 0x80;
            }
            FUN_01911f28(*param_4,auStack_d8,(long)iVar7);
            iVar9 = iVar9 - iVar7;
          } while (iVar9 != 0);
          iVar9 = 0;
        }
        goto LAB_0147b070;
      }
      if (bVar5 == 4) {
        if (2 < iVar9 + 1U) {
          iVar7 = iVar9;
          if (iVar9 < 0) {
            iVar7 = iVar9 + 1;
          }
          iVar7 = iVar7 >> 1;
          do {
            iVar10 = iVar7;
            if (0x7f < iVar7) {
              iVar10 = 0x80;
            }
            FUN_01911f28(*param_4,auStack_d8,(long)iVar10);
            iVar7 = iVar7 - iVar10;
          } while (iVar7 != 0);
        }
        iVar7 = iVar9;
        if (iVar9 < 0) {
          iVar7 = iVar9 + 1;
        }
        iVar9 = iVar9 - (iVar7 >> 1);
        goto LAB_0147b070;
      }
      goto LAB_0147b0ec;
    }
  }
  FUN_0147b334("folly::format: invalid precision");
LAB_0147b0ec:
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 014caa1c  FUN_014caa1c  size=1080

uint FUN_014caa1c(ulong *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  byte *pbVar7;
  long lVar8;
  byte bVar9;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  uint local_50;
  undefined1 auStack_4c [20];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  pbVar7 = (byte *)*param_1;
  if (pbVar7 < param_2) {
    bVar2 = *pbVar7;
    if (-1 < (char)bVar2) {
      *param_1 = (ulong)(pbVar7 + 1);
      uVar6 = (uint)*pbVar7;
      goto LAB_014caa6c;
    }
    local_50 = (uint)bVar2;
    if ((~bVar2 & 0xc0) != 0) {
      if ((param_3 & 1) == 0) {
        uVar3 = FUN_01920e78(0x10);
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
                    /* try { // try from 014cab94 to 014cabd3 has its CatchHandler @ 014caef8 */
        lVar5 = FUN_00854658(bVar2);
        FUN_01911db4(&local_68,lVar5 + 0x1e);
        FUN_01912694(&local_68,"folly::utf8ToCodePoint i=0 d=");
        uVar4 = FUN_00854848(auStack_4c,local_50);
        FUN_01911f28(&local_68,auStack_4c,uVar4);
                    /* try { // try from 014cabd8 to 014cabff has its CatchHandler @ 014caebc */
        FUN_01911438(uVar3,&local_68);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      goto LAB_014caa60;
    }
    pbVar1 = pbVar7 + 1;
    local_6c = 1;
    if (pbVar1 < param_2) {
      bVar9 = *pbVar1;
      if ((bVar9 & 0xc0) == 0x80) {
        local_50 = bVar9 & 0x3f | local_50 << 6;
        if ((bVar2 >> 5 & 1) != 0) {
          local_6c = 2;
          if (pbVar7 + 2 < param_2) {
            bVar9 = pbVar7[2];
            if ((bVar9 & 0xc0) != 0x80) {
              uVar3 = 2;
              goto LAB_014cac08;
            }
            local_50 = bVar9 & 0x3f | local_50 << 6;
            if ((bVar2 >> 4 & 1) == 0) {
              lVar8 = 2;
              bVar2 = 1;
              goto LAB_014caae0;
            }
            local_6c = 3;
            if (pbVar7 + 3 < param_2) {
              bVar9 = pbVar7[3];
              if ((bVar9 & 0xc0) != 0x80) {
                uVar3 = 3;
                goto LAB_014cac08;
              }
              local_50 = bVar9 & 0x3f | local_50 << 6;
              if ((bVar2 >> 3 & 1) == 0) {
                bVar2 = 0;
                lVar8 = 3;
                goto LAB_014caae0;
              }
            }
          }
          goto LAB_014cad3c;
        }
        bVar2 = 0;
        lVar8 = 1;
LAB_014caae0:
        local_50 = (&DAT_00416c30)[lVar8] & local_50;
        if ((local_50 & ((&DAT_00416c30)[(int)lVar8 - 1] ^ 0xffffffff)) == 0) {
          if ((param_3 & 1) == 0) {
            uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 014cac6c to 014cac8b has its CatchHandler @ 014caeb8 */
            FUN_014caf24(&local_68,"folly::utf8ToCodePoint i=",&local_6c," d=",&local_50);
                    /* try { // try from 014cac90 to 014cacb7 has its CatchHandler @ 014cae9c */
            FUN_01911438(uVar3,&local_68);
                    /* WARNING: Subroutine does not return */
            FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
          }
        }
        else if ((bool)(bVar2 ^ 1 | local_50 >> 0xb != 0x1b)) {
          if (local_50 < 0x110000) {
            *param_1 = (ulong)(pbVar7 + ((int)lVar8 + 1));
            uVar6 = local_50;
            goto LAB_014caa6c;
          }
          if ((param_3 & 1) == 0) {
            uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 014cacd4 to 014cacdf has its CatchHandler @ 014cae84 */
            FUN_019114c0(uVar3,"folly::utf8ToCodePoint encoding exceeds max unicode code point");
            goto LAB_014cad68;
          }
        }
        else if ((param_3 & 1) == 0) {
          uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 014cab2c to 014cab4b has its CatchHandler @ 014cae98 */
          FUN_014caf24(&local_68,"folly::utf8ToCodePoint i=",&local_6c," d=",&local_50);
                    /* try { // try from 014cab50 to 014cab77 has its CatchHandler @ 014cae88 */
          FUN_01911438(uVar3,&local_68);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
        }
      }
      else {
        uVar3 = 1;
LAB_014cac08:
        if ((param_3 & 1) == 0) {
          uVar4 = FUN_01920e78(0x10);
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
                    /* try { // try from 014cadb0 to 014cae2f has its CatchHandler @ 014caed0 */
          lVar5 = FUN_00854658(uVar3);
          lVar8 = FUN_00854658(bVar9);
          FUN_01911db4(&local_68,lVar5 + lVar8 + 0x20);
          FUN_01912694(&local_68,"folly::utf8ToCodePoint i=");
          uVar3 = FUN_00854848(auStack_4c,local_6c);
          FUN_01911f28(&local_68,auStack_4c,uVar3);
          FUN_01912694(&local_68," tmp=");
          uVar3 = FUN_00854848(auStack_4c,bVar9);
          FUN_01911f28(&local_68,auStack_4c,uVar3);
                    /* try { // try from 014cae34 to 014cae5b has its CatchHandler @ 014cae60 */
          FUN_01911438(uVar4,&local_68);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
        }
      }
      *param_1 = (ulong)pbVar1;
      uVar6 = 0xfffd;
      goto LAB_014caa6c;
    }
LAB_014cad3c:
    if ((param_3 & 1) == 0) {
      uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 014cad8c to 014cad97 has its CatchHandler @ 014caef4 */
      FUN_019114c0(uVar3,"folly::utf8ToCodePoint encoding length maxed out");
LAB_014cad68:
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    *param_1 = (ulong)pbVar1;
  }
  else {
    if ((param_3 & 1) == 0) {
      uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 014cad5c to 014cad67 has its CatchHandler @ 014caf10 */
      FUN_019114c0(uVar3,"folly::utf8ToCodePoint empty/invalid string");
      goto LAB_014cad68;
    }
LAB_014caa60:
    *param_1 = (ulong)(pbVar7 + 1);
  }
  uVar6 = 0xfffd;
LAB_014caa6c:
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0068fcc4  FUN_0068fcc4  size=292

void FUN_0068fcc4(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *__ptr;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 *puVar6;
  
  __ptr = *(undefined1 **)(param_1 + 8);
  uVar3 = *(ulong *)(param_1 + 0x18) + (*(ulong *)(param_1 + 0x18) >> 1);
  if (param_2 <= uVar3) {
    param_2 = uVar3;
  }
  puVar2 = (undefined1 *)FUN_0068b3fc(param_2);
  uVar3 = *(ulong *)(param_1 + 0x10);
  if (uVar3 == 0) goto LAB_0068fdb8;
  puVar6 = __ptr;
  puVar8 = puVar2;
  if ((7 < uVar3) && ((__ptr + uVar3 <= puVar2 || (puVar2 + uVar3 <= __ptr)))) {
    if (uVar3 < 0x20) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar3 & 0xffffffffffffffe0;
      puVar4 = (undefined8 *)(puVar2 + 0x10);
      puVar7 = (undefined8 *)(__ptr + 0x10);
      uVar11 = uVar9;
      do {
        puVar1 = puVar7 + -1;
        uVar12 = puVar7[-2];
        uVar14 = puVar7[1];
        uVar13 = *puVar7;
        uVar11 = uVar11 - 0x20;
        puVar7 = puVar7 + 4;
        puVar4[-1] = *puVar1;
        puVar4[-2] = uVar12;
        puVar4[1] = uVar14;
        *puVar4 = uVar13;
        puVar4 = puVar4 + 4;
      } while (uVar11 != 0);
      if (uVar3 == uVar9) goto LAB_0068fdb8;
      if ((uVar3 & 0x18) == 0) {
        puVar8 = puVar2 + uVar9;
        puVar6 = __ptr + uVar9;
        goto LAB_0068fda8;
      }
    }
    uVar11 = uVar3 & 0xfffffffffffffff8;
    lVar10 = uVar9 - uVar11;
    puVar4 = (undefined8 *)(puVar2 + uVar9);
    puVar7 = (undefined8 *)(__ptr + uVar9);
    do {
      lVar10 = lVar10 + 8;
      *puVar4 = *puVar7;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar10 != 0);
    puVar6 = __ptr + uVar11;
    puVar8 = puVar2 + uVar11;
    if (uVar3 == uVar11) goto LAB_0068fdb8;
  }
LAB_0068fda8:
  do {
    puVar5 = puVar6 + 1;
    *puVar8 = *puVar6;
    puVar6 = puVar5;
    puVar8 = puVar8 + 1;
  } while (__ptr + uVar3 != puVar5);
LAB_0068fdb8:
  *(undefined1 **)(param_1 + 8) = puVar2;
  *(ulong *)(param_1 + 0x18) = param_2;
  if (__ptr == (undefined1 *)(param_1 + 0x20)) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 0068fde8  FUN_0068fde8  size=1320

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068fde8(undefined8 *param_1,code *param_2,double *param_3,ulong param_4,double *param_5,
                 ulong param_6)

{
  float fVar1;
  float fVar2;
  long lVar3;
  double dVar4;
  bool bVar5;
  code *pcVar6;
  size_t sVar7;
  code *pcVar8;
  ulong uVar9;
  undefined8 uVar10;
  float fVar11;
  code *pcVar12;
  long lVar13;
  uint uVar14;
  double dVar15;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined1 local_78 [8];
  undefined8 local_70;
  double *local_68;
  ulong local_60;
  undefined8 *local_58;
  ulong uStack_50;
  double *local_48;
  ulong uStack_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((param_3 != (double *)0x2) || (*(short *)param_2 != 0x7d7b)) {
    pcVar12 = param_2 + (long)param_3;
    local_60 = local_60 & 0xffffffff00000000;
    local_70 = param_2;
    local_68 = param_3;
    local_58 = param_1;
    uStack_50 = param_4;
    local_48 = param_5;
    uStack_40 = param_6;
    if (0x1f < (long)param_3) {
      local_b0 = (undefined8 *)local_78;
      do {
        pcVar6 = param_2;
        if ((*param_2 != (code)0x7b) &&
           (pcVar6 = (code *)memchr(param_2 + 1,0x7b,(long)pcVar12 - (long)(param_2 + 1)),
           pcVar6 == (code *)0x0)) {
          FUN_00697408(&local_b0,param_2,pcVar12);
          break;
        }
        FUN_00697408(&local_b0,param_2,pcVar6);
        param_2 = (code *)FUN_00696e90(pcVar6,pcVar12,local_78);
      } while (param_2 != pcVar12);
      goto LAB_0068ff58;
    }
    pcVar6 = param_2;
    if (param_3 != (double *)0x0) {
      do {
        pcVar8 = pcVar6 + 1;
        if (*pcVar6 == (code)0x7d) {
          if ((pcVar8 == pcVar12) || (*pcVar8 != (code)0x7d)) {
                    /* WARNING: Subroutine does not return */
            FUN_018809c0(local_78,"unmatched \'}\' in format string");
          }
          local_58 = (undefined8 *)FUN_00690580(param_2,pcVar8,local_58);
          pcVar8 = pcVar6 + 2;
          param_2 = pcVar8;
        }
        else if (*pcVar6 == (code)0x7b) {
          local_58 = (undefined8 *)FUN_00690580(param_2,pcVar6,local_58);
          pcVar8 = (code *)FUN_00696e90(pcVar6,pcVar12,local_78);
          param_2 = pcVar8;
        }
        pcVar6 = pcVar8;
        param_1 = local_58;
      } while (pcVar8 != pcVar12);
    }
    goto LAB_0068ff50;
  }
  if ((long)param_4 < 0) {
    if (((int)(uint)param_4 < 1) || (fVar11 = *(float *)(param_5 + 2), fVar11 == 0.0))
    goto LAB_006902fc;
  }
  else {
    fVar11 = (float)((uint)param_4 & 0xf);
    if ((param_4 & 0xf) == 0) {
LAB_006902fc:
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(local_78,"argument not found");
    }
  }
  if (0xe < (int)fVar11 - 1U) goto LAB_0068ff58;
  pcVar12 = (code *)param_5[1];
  fVar1 = *(float *)param_5;
  fVar2 = *(float *)((long)param_5 + 4);
  pcVar6 = (code *)*param_5;
  dVar4 = *param_5;
  switch(fVar11) {
  case 1.4013e-45:
    FUN_00690370(param_1,fVar1);
    break;
  case 2.8026e-45:
    FUN_006906fc(param_1,fVar1);
    break;
  case 4.2039e-45:
    FUN_00690894(param_1,*param_5);
    break;
  case 5.60519e-45:
    FUN_00690ac8(param_1,*param_5);
    break;
  case 7.00649e-45:
    FUN_00690c88(param_1,param_2,*param_5,pcVar12);
    break;
  case 8.40779e-45:
    FUN_00691094(param_1,param_2,*param_5,pcVar12);
    break;
  case 9.80909e-45:
    local_78 = (undefined1  [8])0x39ec4f;
    local_70 = (code *)0x4;
    if (((uint)fVar1 & 0xff) == 0) {
      local_70 = (code *)0x5;
      local_78 = (undefined1  [8])"false";
    }
    uStack_a8 = 0x100000020000000;
    local_b0 = (undefined8 *)0xffffffff00000000;
    FUN_00692a84(param_1,&local_b0,local_70,local_70,local_78);
    break;
  case 1.12104e-44:
    lVar13 = param_1[2];
    uVar9 = lVar13 + 1;
    if ((ulong)param_1[3] < uVar9) {
      (**(code **)*param_1)(param_1);
      lVar13 = param_1[2];
      uVar9 = lVar13 + 1;
    }
    param_1[2] = uVar9;
    *(char *)(param_1[1] + lVar13) = SUB41(fVar1,0);
    break;
  case 1.26117e-44:
    uStack_a8 = _UNK_004118f8;
    local_b0 = _DAT_004118f0;
    if ((~(uint)fVar1 & 0x7f800000) != 0) {
      fVar11 = -fVar1;
      if (-1 < (int)fVar1) {
        fVar11 = fVar1;
      }
      local_78 = (undefined1  [8])FUN_018809cc(fVar11);
      FUN_00692ec0(param_1,local_78,&local_b0,(ulong)((uint)fVar1 >> 0x17 & 0x100) << 0x20,0);
      break;
    }
    uVar14 = (uint)fVar1 >> 0x1f;
    uVar10 = 3;
    if ((int)fVar1 < 0) {
      uVar10 = 4;
    }
    bVar5 = ABS(fVar1) == INFINITY;
    goto LAB_0069019c;
  case 1.4013e-44:
    uStack_a8 = _UNK_004118f8;
    local_b0 = _DAT_004118f0;
    if ((~(uint)fVar2 & 0x7ff00000) != 0) {
      dVar15 = -dVar4;
      if (-1 < (long)dVar4) {
        dVar15 = dVar4;
      }
      _local_78 = FUN_01880dc0(dVar15);
      FUN_00694184(param_1,local_78,&local_b0,((ulong)(uint)fVar2 & 0x80000000) << 9,0);
      break;
    }
    uVar14 = (uint)fVar2 >> 0x1f;
    uVar10 = 3;
    if ((long)dVar4 < 0) {
      uVar10 = 4;
    }
    bVar5 = false;
    if (!NAN(ABS(dVar4))) {
      bVar5 = ABS(dVar4) == INFINITY;
    }
LAB_0069019c:
    uStack_a8 = _UNK_004118f8;
    local_b0 = _DAT_004118f0;
    local_70 = (code *)"inf";
    if (!bVar5) {
      local_70 = (code *)"nan";
    }
    local_78._0_4_ = uVar14;
    uStack_88 = _UNK_004118f8;
    local_90 = _DAT_004118f0;
    FUN_00692c78(param_1,&local_90,uVar10,uVar10,local_78);
    break;
  case 1.54143e-44:
    FUN_006952f8(*param_5,param_1,0xffffffff00000000,0x100000020000000,0);
    break;
  case 1.68156e-44:
    if (pcVar6 == (code *)0x0) {
      local_78._0_6_ = 0x296c00000000;
      local_78._0_4_ = 0x6c756e28;
      pcVar12 = (code *)(local_78 + 6);
      param_2 = (code *)local_78;
    }
    else {
      sVar7 = strlen((char *)pcVar6);
      pcVar12 = pcVar6 + sVar7;
      param_2 = pcVar6;
    }
    goto LAB_0068ff50;
  case 1.82169e-44:
    pcVar12 = (code *)*param_5 + (long)pcVar12;
    param_2 = (code *)*param_5;
LAB_0068ff50:
    FUN_00690580(param_2,pcVar12,param_1);
    break;
  case 1.96182e-44:
    local_78 = (undefined1  [8])0xffffffff00000000;
    local_70 = (code *)0x100000020000000;
    FUN_00696bd0(param_1,*param_5,local_78);
    break;
  case 2.10195e-44:
    local_b0 = (undefined8 *)0x0;
    uStack_a8 = 0;
    local_a0 = 0;
    local_78 = (undefined1  [8])param_1;
    local_70 = (code *)param_4;
    local_68 = param_5;
    local_60 = param_6;
    (*pcVar12)(*param_5,&local_b0,local_78);
  }
LAB_0068ff58:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00690310  FUN_00690310  size=96

void FUN_00690310(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 0x20);
  uVar1 = puVar3[3];
  if (uVar1 < param_2) {
    (**(code **)*puVar3)(puVar3,param_2);
    uVar1 = puVar3[3];
  }
  if (param_2 <= uVar1) {
    uVar1 = param_2;
  }
  puVar3[2] = uVar1;
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 8);
  *(ulong *)(param_1 + 0x18) = param_2;
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}


// ==== 00692658  FUN_00692658  size=288

void FUN_00692658(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined4 *__ptr;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 *puVar5;
  
  uVar12 = *(ulong *)(param_1 + 0x18) + (*(ulong *)(param_1 + 0x18) >> 1);
  if (uVar12 < param_2) {
    uVar12 = param_2;
    if (param_2 >> 0x3e != 0) {
LAB_0069276c:
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
  else if (uVar12 >> 0x3e != 0) {
    if (param_2 >> 0x3e != 0) goto LAB_0069276c;
    uVar12 = 0x3fffffffffffffff;
  }
  __ptr = *(undefined4 **)(param_1 + 8);
  puVar2 = (undefined4 *)FUN_0068b3fc(uVar12 << 2);
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != 0) {
    uVar7 = lVar3 * 4 - 4;
    puVar4 = __ptr;
    puVar6 = puVar2;
    if ((0x1b < uVar7) && ((__ptr + lVar3 <= puVar2 || (puVar2 + lVar3 <= __ptr)))) {
      uVar7 = (uVar7 >> 2) + 1;
      uVar8 = uVar7 & 0x7ffffffffffffff8;
      puVar9 = (undefined8 *)(puVar2 + 4);
      puVar4 = __ptr + uVar8;
      puVar6 = puVar2 + uVar8;
      puVar10 = (undefined8 *)(__ptr + 4);
      uVar11 = uVar8;
      do {
        puVar1 = puVar10 + -1;
        uVar13 = puVar10[-2];
        uVar15 = puVar10[1];
        uVar14 = *puVar10;
        uVar11 = uVar11 - 8;
        puVar10 = puVar10 + 4;
        puVar9[-1] = *puVar1;
        puVar9[-2] = uVar13;
        puVar9[1] = uVar15;
        *puVar9 = uVar14;
        puVar9 = puVar9 + 4;
      } while (uVar11 != 0);
      if (uVar7 == uVar8) goto LAB_0069273c;
    }
    do {
      puVar5 = puVar4 + 1;
      *puVar6 = *puVar4;
      puVar4 = puVar5;
      puVar6 = puVar6 + 1;
    } while (__ptr + lVar3 != puVar5);
  }
LAB_0069273c:
  *(undefined4 **)(param_1 + 8) = puVar2;
  *(ulong *)(param_1 + 0x18) = uVar12;
  if (__ptr == (undefined4 *)(param_1 + 0x20)) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 0069f7b0  FUN_0069f7b0  size=24

void FUN_0069f7b0(void *param_1)

{
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 006a0f78  FUN_006a0f78  size=164

void FUN_006a0f78(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  long *plVar2;
  
  plVar2 = (long *)FUN_0068b3fc(0x1f0);
  if (param_3 != 0) {
                    /* try { // try from 006a0f98 to 006a0f9b has its CatchHandler @ 006a101c */
    FUN_01079be0();
    puVar1 = PTR_DAT_019973d8;
    plVar2[0x1f] = (long)(plVar2 + 0x20);
    plVar2[4] = param_3;
    plVar2[0xe] = 0;
    plVar2[0x14] = 0;
    plVar2[0x1a] = 0;
    *(undefined2 *)(plVar2 + 0x1c) = 0;
    plVar2[0x20] = 0;
    plVar2[0x21] = 0;
    plVar2[0x1d] = 0;
    plVar2[0x1e] = 0;
    plVar2[0x26] = 0;
    plVar2[0x2b] = 0;
    plVar2[0x2c] = 0;
    plVar2[0x29] = 0;
    plVar2[0x2a] = (long)(plVar2 + 0x2b);
    plVar2[6] = 0;
    plVar2[5] = 0;
    plVar2[8] = 0;
    plVar2[7] = 0;
    plVar2[0x23] = 0;
    plVar2[0x22] = 0;
    plVar2[0x25] = 0;
    plVar2[0x24] = 0;
    *plVar2 = (long)(puVar1 + 0x10);
    *param_1 = plVar2;
    plVar2[0x3d] = 0;
    plVar2[0x3a] = 0;
    plVar2[0x39] = 0;
    plVar2[0x3c] = 0;
    plVar2[0x3b] = 0;
    plVar2[0x36] = 0;
    plVar2[0x35] = 0;
    plVar2[0x38] = 0;
    plVar2[0x37] = 0;
    plVar2[0x32] = 0;
    plVar2[0x31] = 0;
    plVar2[0x34] = 0;
    plVar2[0x33] = 0;
    plVar2[0x2e] = 0;
    plVar2[0x2d] = 0;
    plVar2[0x30] = 0;
    plVar2[0x2f] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 006a1970  FUN_006a1970  size=96

void FUN_006a1970(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *local_28;
  
  uVar2 = FUN_0068b3fc(0x98);
  local_28 = (long *)*param_3;
  *param_3 = 0;
                    /* try { // try from 006a199c to 006a19a3 has its CatchHandler @ 006a19d0 */
  FUN_006f3cf8(uVar2,&local_28);
  plVar1 = local_28;
  *param_1 = uVar2;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 006a19fc  FUN_006a19fc  size=8

void FUN_006a19fc(long param_1)

{
  FUN_0068cfac(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 006a1b88  FUN_006a1b88  size=212

void FUN_006a1b88(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  byte local_50;
  char local_4f [5];
  char acStack_4a [3];
  char acStack_47 [5];
  undefined2 local_42;
  void *local_40;
  undefined5 uStack_38;
  undefined3 local_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  FUN_006a46fc();
  puVar1 = PTR_DAT_019974d8 + 0x198;
  puVar2 = PTR_DAT_019974d8 + 0x1f0;
  *param_1 = (long)(PTR_DAT_019974d8 + 0x10);
  param_1[4] = (long)puVar1;
  param_1[5] = (long)puVar2;
                    /* try { // try from 006a1bc8 to 006a1be3 has its CatchHandler @ 006a1c70 */
  uVar4 = FUN_017732fc();
  uVar4 = FUN_01774528(0x7d06c2aca9e09,uVar4);
  local_42 = 0;
  local_40 = (void *)0x0;
  local_50 = 0x1a;
  uStack_38 = 0;
  local_4f[0] = s_do_not_change_003a35f1[0];
  local_4f[1] = s_do_not_change_003a35f1[1];
  local_4f[2] = s_do_not_change_003a35f1[2];
  local_4f[3] = s_do_not_change_003a35f1[3];
  local_4f[4] = s_do_not_change_003a35f1[4];
  acStack_4a[0] = s_do_not_change_003a35f1[5];
  acStack_4a[1] = s_do_not_change_003a35f1[6];
  acStack_4a[2] = s_do_not_change_003a35f1[7];
  acStack_47[0] = s_do_not_change_003a35f1[8];
  acStack_47[1] = s_do_not_change_003a35f1[9];
  acStack_47[2] = s_do_not_change_003a35f1[10];
  acStack_47[3] = s_do_not_change_003a35f1[0xb];
  acStack_47[4] = s_do_not_change_003a35f1[0xc];
  local_33 = 0;
  uStack_30 = 0;
                    /* try { // try from 006a1c20 to 006a1c27 has its CatchHandler @ 006a1c5c */
  FUN_017742dc(uVar4,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a1f1c  FUN_006a1f1c  size=56

void FUN_006a1f1c(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(0x440);
                    /* try { // try from 006a1f34 to 006a1f43 has its CatchHandler @ 006a1f54 */
  FUN_006a1b88(uVar1,0,0,0);
  *param_1 = uVar1;
  return;
}


// ==== 006a46fc  FUN_006a46fc  size=612

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a46fc(long *param_1,long param_2,long param_3,byte param_4)

{
  undefined8 uVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  
  FUN_013ff2b8();
  puVar2 = PTR_DAT_019978e8;
  *param_1 = (long)(PTR_DAT_019978e8 + 0x10);
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x16] = 0;
  *(byte *)(param_1 + 0x17) = param_4 & 1;
  *(undefined1 *)((long)param_1 + 0xb9) = 0;
  param_1[0x18] = param_2;
  param_1[0x19] = param_3;
  param_1[0x30] = 0;
  param_1[4] = (long)(puVar2 + 0x198);
  param_1[5] = (long)(puVar2 + 0x1f0);
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x31] = 0x3ff0000000000000;
  param_1[0x36] = 0x7ff8000000000000;
  param_1[0x37] = -1;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x32] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  *(undefined8 *)((long)param_1 + 0x23c) = 0;
  *(undefined8 *)((long)param_1 + 0x234) = 0;
  *(undefined4 *)((long)param_1 + 0x244) = 0x3f800000;
  *(undefined1 *)((long)param_1 + 0x25c) = 0;
  param_1[0x49] = 0;
  *(undefined8 *)((long)param_1 + 0x24d) = 0;
                    /* try { // try from 006a47d4 to 006a47db has its CatchHandler @ 006a49c0 */
  lVar5 = FUN_0068b3fc(0x10);
                    /* try { // try from 006a47e0 to 006a47e7 has its CatchHandler @ 006a49b4 */
  FUN_006c5d14(lVar5,param_1);
  param_1[0x4c] = lVar5;
                    /* try { // try from 006a47ec to 006a47f3 has its CatchHandler @ 006a49a0 */
  lVar5 = FUN_0068b3fc(0x90);
                    /* try { // try from 006a47f8 to 006a47ff has its CatchHandler @ 006a4998 */
  FUN_006c6744(lVar5,param_1);
  uVar1 = _UNK_0040fbb8;
  uVar6 = _DAT_0040fbb0;
  param_1[0x4d] = lVar5;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  param_1[0x65] = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  param_1[0x62] = 0;
  param_1[0x61] = 0;
  *(undefined8 *)((long)param_1 + 0x319) = 0;
  *(undefined8 *)((long)param_1 + 0x311) = 0;
  *(undefined8 *)((long)param_1 + 0x33c) = uVar1;
  *(undefined8 *)((long)param_1 + 0x334) = uVar6;
  *(undefined4 *)((long)param_1 + 0x344) = 0;
  param_1[0x69] = -1;
  param_1[0x6e] = 0;
  param_1[0x6b] = 0;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
                    /* try { // try from 006a4858 to 006a485f has its CatchHandler @ 006a4980 */
  FUN_016dad5c(param_1 + 0x6f);
  param_1[0x7f] = 0;
  if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
                    /* try { // try from 006a4880 to 006a4893 has its CatchHandler @ 006a4974 */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                       "Created IOT Engine",0x12);
  }
                    /* try { // try from 006a4894 to 006a4897 has its CatchHandler @ 006a497c */
  uVar6 = FUN_017732fc();
  puVar2 = PTR_DAT_019978f8;
  if (((*PTR_DAT_019978f0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019978f0), iVar4 != 0)) {
    *(undefined8 *)puVar2 = 0x5af60b4f7a79c9;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined4 *)(puVar2 + 0xf) = 0;
                    /* try { // try from 006a4948 to 006a494f has its CatchHandler @ 006a4960 */
    FUN_017734ec(uVar6,puVar2);
    FUN_01921464(PTR_DAT_019978f0);
  }
  if ((puVar2[0x10] & 1) == 0) {
    bVar3 = (char)param_1[0x17] != '\0';
  }
  else {
    if ((char)param_1[0x17] != '\x01') {
                    /* try { // try from 006a48f4 to 006a490f has its CatchHandler @ 006a49d0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"!replayConf.get() || isReplay_",&DAT_0040e0d9,0);
    }
    bVar3 = true;
  }
                    /* try { // try from 006a48d4 to 006a48df has its CatchHandler @ 006a4978 */
  FUN_01773a28(PTR_DAT_019978f8,bVar3);
  return;
}


// ==== 006b41c4  FUN_006b41c4  size=72

void FUN_006b41c4(ulong *param_1)

{
  uint uVar1;
  long *plVar2;
  
  plVar2 = (long *)FUN_00eb3728();
  plVar2 = (long *)((long)plVar2 + *(long *)(*plVar2 + -0x48));
  uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2);
  *param_1 = (ulong)plVar2 | (ulong)~uVar1 & 1;
  return;
}


// ==== 006b4740  FUN_006b4740  size=140

void FUN_006b4740(long *param_1)

{
  byte bVar1;
  
  *param_1 = (long)(PTR_DAT_01997920 + 0x10);
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 < 0x20) {
    if (bVar1 != 2) {
      if (bVar1 != 0x10) {
LAB_006b47c0:
                    /* WARNING: Subroutine does not return */
        FUN_006b485c("~Core unexpected state");
      }
      FUN_00fd90b4(param_1[0x10]);
      goto LAB_006b4784;
    }
  }
  else {
    if (bVar1 == 0x40) goto LAB_006b4784;
    if (bVar1 != 0x20) goto LAB_006b47c0;
  }
  if ((int)param_1[0x11] == 1) {
    FUN_018f5594(param_1 + 0x12);
    FUN_00fd8558(param_1);
    return;
  }
LAB_006b4784:
  FUN_00fd8558(param_1);
  return;
}


// ==== 006b47cc  FUN_006b47cc  size=144

void FUN_006b47cc(long *param_1)

{
  byte bVar1;
  
  *param_1 = (long)(PTR_DAT_01997920 + 0x10);
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 < 0x20) {
    if (bVar1 != 2) {
      if (bVar1 != 0x10) {
LAB_006b4844:
                    /* WARNING: Subroutine does not return */
        FUN_006b485c("~Core unexpected state");
      }
      FUN_00fd90b4(param_1[0x10]);
      goto LAB_006b4830;
    }
  }
  else {
    if (bVar1 == 0x40) goto LAB_006b4830;
    if (bVar1 != 0x20) goto LAB_006b4844;
  }
  if ((int)param_1[0x11] == 1) {
    FUN_018f5594(param_1 + 0x12);
  }
LAB_006b4830:
  FUN_00fd8558(param_1);
  free(param_1);
  return;
}


// ==== 006b485c  FUN_006b485c  size=52

void FUN_006b485c(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 auStack_20 [16];
  
                    /* try { // try from 006b4868 to 006b486f has its CatchHandler @ 006b4888 */
  FUN_0191138c(auStack_20,param_1);
                    /* try { // try from 006b4870 to 006b4877 has its CatchHandler @ 006b4878 */
  uVar1 = FUN_006b4894(auStack_20);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b4870 with catch @ 006b4878
                        */
  FUN_01923760(auStack_20);
                    /* WARNING: Subroutine does not return */
  FUN_0068b1e8(uVar1);
}


// ==== 006b4894  FUN_006b4894  size=56

void FUN_006b4894(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
  FUN_01911408(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997a10,PTR_FUN_01997a18);
}


// ==== 006b48cc  FUN_006b48cc  size=68

void FUN_006b48cc(void)

{
  undefined8 uVar1;
  undefined *local_20 [2];
  
  FUN_0191138c(local_20,"Future invalid");
  local_20[0] = PTR_DAT_01997a20 + 0x10;
                    /* try { // try from 006b48f4 to 006b48fb has its CatchHandler @ 006b48fc */
  uVar1 = FUN_006b4910(local_20);
                    /* catch() { ... } // from try @ 006b48f4 with catch @ 006b48fc */
  FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 006b4910  FUN_006b4910  size=56

void FUN_006b4910(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
  FUN_006b4948(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997a28,PTR_FUN_01997a30);
}


// ==== 006b4948  FUN_006b4948  size=36

void FUN_006b4948(long *param_1)

{
  FUN_01911408();
  *param_1 = (long)(PTR_DAT_01997a20 + 0x10);
  return;
}


// ==== 006b496c  FUN_006b496c  size=24

void FUN_006b496c(void *param_1)

{
  FUN_01923760();
  free(param_1);
  return;
}


// ==== 006b5ab0  FUN_006b5ab0  size=140

void FUN_006b5ab0(long *param_1)

{
  byte bVar1;
  
  *param_1 = (long)(PTR_DAT_01997a50 + 0x10);
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 < 0x20) {
    if (bVar1 != 2) {
      if (bVar1 != 0x10) {
LAB_006b5b30:
                    /* WARNING: Subroutine does not return */
        FUN_006b485c("~Core unexpected state");
      }
      FUN_00fd90b4(param_1[0x10]);
      goto LAB_006b5af4;
    }
  }
  else {
    if (bVar1 == 0x40) goto LAB_006b5af4;
    if (bVar1 != 0x20) goto LAB_006b5b30;
  }
  if ((int)param_1[0x11] == 1) {
    FUN_018f5594(param_1 + 0x12);
    FUN_00fd8558(param_1);
    return;
  }
LAB_006b5af4:
  FUN_00fd8558(param_1);
  return;
}


// ==== 006b5b3c  FUN_006b5b3c  size=144

void FUN_006b5b3c(long *param_1)

{
  byte bVar1;
  
  *param_1 = (long)(PTR_DAT_01997a50 + 0x10);
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 < 0x20) {
    if (bVar1 != 2) {
      if (bVar1 != 0x10) {
LAB_006b5bb4:
                    /* WARNING: Subroutine does not return */
        FUN_006b485c("~Core unexpected state");
      }
      FUN_00fd90b4(param_1[0x10]);
      goto LAB_006b5ba0;
    }
  }
  else {
    if (bVar1 == 0x40) goto LAB_006b5ba0;
    if (bVar1 != 0x20) goto LAB_006b5bb4;
  }
  if ((int)param_1[0x11] == 1) {
    FUN_018f5594(param_1 + 0x12);
  }
LAB_006b5ba0:
  FUN_00fd8558(param_1);
  free(param_1);
  return;
}


// ==== 006b5d7c  FUN_006b5d7c  size=184

void FUN_006b5d7c(undefined8 param_1,char *param_2)

{
  size_t __n;
  void *__dest;
  ulong uVar1;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_006b5df8;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_48 = uVar1 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_006b5df8:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 006b5dfc to 006b5e07 has its CatchHandler @ 006b5e34 */
  FUN_006b6200(param_1,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 006b5e50  FUN_006b5e50  size=80

void FUN_006b5e50(int *param_1)

{
  int iVar1;
  
  if (param_1[4] == 1) {
    FUN_018f5594(param_1 + 6);
    iVar1 = *param_1;
  }
  else {
    iVar1 = *param_1;
  }
  if (iVar1 != 1) {
    return;
  }
  FUN_018f5594(param_1 + 2);
  return;
}


// ==== 006b5ea0  FUN_006b5ea0  size=48

void FUN_006b5ea0(char *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar1 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 006b5ec0 to 006b5ec3 has its CatchHandler @ 006b5ed0 */
    FUN_006b63c8(lVar1);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 006b5ed4  FUN_006b5ed4  size=120

void FUN_006b5ed4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 local_28;
  int local_20 [2];
  undefined8 local_18;
  
  local_18 = *param_2;
  *param_2 = 0;
  local_20[0] = 1;
  local_28 = 0;
  if (*(long *)(param_1 + 8) == 0) {
    FUN_006b60c0();
  }
  else {
    uVar1 = FUN_00fd844c();
    if ((uVar1 & 1) == 0) {
                    /* try { // try from 006b5f0c to 006b5f3b has its CatchHandler @ 006b5f4c */
      FUN_006b6010(*(undefined8 *)(param_1 + 8),local_20);
      if (local_20[0] == 1) {
        FUN_018f5594(&local_18);
      }
      FUN_018f5594(&local_28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 006b5f88  FUN_006b5f88  size=92

void FUN_006b5f88(undefined8 param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined *local_30 [2];
  
  FUN_01911408(local_30,param_1);
  puVar1 = PTR_DAT_01997a68 + 0x10;
  local_30[0] = puVar1;
  plVar2 = (long *)FUN_01920e78(0x10);
  FUN_01911408(plVar2,local_30);
  *plVar2 = (long)puVar1;
                    /* try { // try from 006b5fcc to 006b5fe3 has its CatchHandler @ 006b5fe4 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_01997a70,PTR_FUN_01997a30);
}


// ==== 006b6010  FUN_006b6010  size=124

void FUN_006b6010(long param_1,int *param_2)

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
    *(char *)(param_1 + 0x90) = (char)param_2[2];
  }
                    /* try { // try from 006b6048 to 006b604f has its CatchHandler @ 006b608c */
  FUN_00fd9030(param_1,&local_18);
  plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar3 = local_18 & 3, local_18 = 0, uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 006b6720  FUN_006b6720  size=200

void FUN_006b6720(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 local_38;
  int local_30 [2];
  undefined8 local_28;
  
  if (param_3 == (undefined8 *)0x0) goto LAB_006b6798;
  local_28 = *param_3;
  piVar1 = (int *)(param_1 + 0x88);
  *param_3 = 0;
  local_30[0] = 1;
  local_38 = 0;
  if (local_30 == piVar1) {
LAB_006b6788:
    FUN_018f5594(&local_28);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if ((iVar2 != 1) || (FUN_018f5594(param_1 + 0x90), local_30[0] == 1)) {
      *(undefined8 *)(param_1 + 0x90) = local_28;
      local_28 = 0;
      *(undefined4 *)(param_1 + 0x88) = 1;
      goto LAB_006b6788;
    }
    *piVar1 = local_30[0];
  }
  FUN_018f5594(&local_38);
LAB_006b6798:
  FUN_006b6888(param_4,param_2,param_1 + 0x88);
  return;
}


// ==== 006b67e8  FUN_006b67e8  size=108

undefined8 FUN_006b67e8(int param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == 1) {
    plVar2 = *(long **)(param_2 + 0x10);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return 0;
    }
  }
  else if (param_1 == 0) {
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  return 0;
}


// ==== 006b6854  FUN_006b6854  size=32

void FUN_006b6854(void)

{
  undefined *local_18;
  
  local_18 = PTR_DAT_01997420 + 0x10;
                    /* try { // try from 006b686c to 006b6873 has its CatchHandler @ 006b6874 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f780(&local_18);
}


// ==== 006b6888  FUN_006b6888  size=244

void FUN_006b6888(long param_1,undefined8 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_18;
  
  lVar5 = *(long *)(param_1 + 8);
  if (*param_3 == 1) {
    uVar3 = FUN_0192a5b0(1,lVar5 + 0x30);
    if ((uVar3 & 1) == 0) {
      if (*param_3 != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_006b6990("Try does not contain an exception");
      }
      local_18 = *(undefined8 *)(param_3 + 2);
      uVar4 = *(undefined8 *)(param_1 + 8);
      param_3[2] = 0;
      param_3[3] = 0;
                    /* try { // try from 006b68d8 to 006b68df has its CatchHandler @ 006b697c */
      FUN_006b5ed4(uVar4,&local_18);
      FUN_018f5594(&local_18);
    }
  }
  else {
    piVar1 = (int *)(lVar5 + 0x10);
    if ((piVar1 != param_3) && ((*(byte *)(lVar5 + 0x30) & 1) == 0)) {
      iVar2 = *piVar1;
      *piVar1 = 2;
      if (iVar2 == 1) {
        FUN_018f5594(lVar5 + 0x18);
        iVar2 = *param_3;
      }
      else {
        iVar2 = *param_3;
      }
      if (iVar2 == 1) {
        *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      *piVar1 = *param_3;
      return;
    }
  }
  return;
}


// ==== 006b6990  FUN_006b6990  size=64

void FUN_006b6990(undefined8 param_1)

{
  undefined8 uVar1;
  undefined *local_20 [2];
  
  FUN_0191138c(local_20,param_1);
  local_20[0] = PTR_DAT_01997ad0 + 0x10;
                    /* try { // try from 006b69b4 to 006b69bb has its CatchHandler @ 006b69bc */
  uVar1 = FUN_006b69d0(local_20);
                    /* catch() { ... } // from try @ 006b69b4 with catch @ 006b69bc */
  FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 006b69d0  FUN_006b69d0  size=56

void FUN_006b69d0(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
  FUN_006b6a08(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997ad8,PTR_FUN_01997a30);
}


// ==== 006b6a08  FUN_006b6a08  size=36

void FUN_006b6a08(long *param_1)

{
  FUN_01911408();
  *param_1 = (long)(PTR_DAT_01997ad0 + 0x10);
  return;
}


// ==== 006b6b90  FUN_006b6b90  size=224

void FUN_006b6b90(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  int local_40 [2];
  undefined8 local_38;
  undefined8 local_28;
  
  if (param_3 == (undefined8 *)0x0) goto LAB_006b6c0c;
  local_38 = *param_3;
  piVar1 = (int *)(param_1 + 0x88);
  *param_3 = 0;
  local_40[0] = 1;
  local_28 = 0;
  if (local_40 == piVar1) {
LAB_006b6bfc:
    FUN_018f5594(&local_38);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if (iVar2 != 1) {
LAB_006b6bec:
      *(undefined8 *)(param_1 + 0x90) = local_38;
      local_38 = 0;
      *(undefined4 *)(param_1 + 0x88) = 1;
      goto LAB_006b6bfc;
    }
    FUN_018f5594((undefined1 *)(param_1 + 0x90));
    if (local_40[0] == 0) {
      *(undefined1 *)(param_1 + 0x90) = (undefined1)local_38;
    }
    else if (local_40[0] == 1) goto LAB_006b6bec;
    *piVar1 = local_40[0];
  }
  FUN_018f5594(&local_28);
LAB_006b6c0c:
  FUN_006b6cdc(param_4,param_2,param_1 + 0x88);
  return;
}


// ==== 006b6c70  FUN_006b6c70  size=108

undefined8 FUN_006b6c70(int param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == 1) {
    plVar2 = *(long **)(param_2 + 0x10);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return 0;
    }
  }
  else if (param_1 == 0) {
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  return 0;
}


// ==== 006b6cdc  FUN_006b6cdc  size=256

void FUN_006b6cdc(long param_1,undefined8 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_18;
  
  lVar5 = *(long *)(param_1 + 8);
  if (*param_3 == 1) {
    uVar3 = FUN_0192a5b0(1,lVar5 + 0x30);
    if ((uVar3 & 1) == 0) {
      if (*param_3 != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_006b6990("Try does not contain an exception");
      }
      local_18 = *(undefined8 *)(param_3 + 2);
      uVar4 = *(undefined8 *)(param_1 + 8);
      param_3[2] = 0;
      param_3[3] = 0;
                    /* try { // try from 006b6d2c to 006b6d33 has its CatchHandler @ 006b6ddc */
      FUN_006b5ed4(uVar4,&local_18);
      FUN_018f5594(&local_18);
    }
  }
  else {
    piVar1 = (int *)(lVar5 + 0x20);
    if ((piVar1 != param_3) && ((*(byte *)(lVar5 + 0x30) & 1) == 0)) {
      iVar2 = *piVar1;
      *piVar1 = 2;
      if (iVar2 == 1) {
        FUN_018f5594(lVar5 + 0x28);
        iVar2 = *param_3;
      }
      else {
        iVar2 = *param_3;
      }
      if (iVar2 == 1) {
        *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      else if (iVar2 == 0) {
        *(char *)(lVar5 + 0x28) = (char)param_3[2];
      }
      *piVar1 = *param_3;
      return;
    }
  }
  return;
}


// ==== 006b7410  FUN_006b7410  size=224

void FUN_006b7410(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  int local_40 [2];
  undefined8 local_38;
  undefined8 local_28;
  
  if (param_3 == (undefined8 *)0x0) goto LAB_006b748c;
  local_38 = *param_3;
  piVar1 = (int *)(param_1 + 0x88);
  *param_3 = 0;
  local_40[0] = 1;
  local_28 = 0;
  if (local_40 == piVar1) {
LAB_006b747c:
    FUN_018f5594(&local_38);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if (iVar2 != 1) {
LAB_006b746c:
      *(undefined8 *)(param_1 + 0x90) = local_38;
      local_38 = 0;
      *(undefined4 *)(param_1 + 0x88) = 1;
      goto LAB_006b747c;
    }
    FUN_018f5594((undefined1 *)(param_1 + 0x90));
    if (local_40[0] == 0) {
      *(undefined1 *)(param_1 + 0x90) = (undefined1)local_38;
    }
    else if (local_40[0] == 1) goto LAB_006b746c;
    *piVar1 = local_40[0];
  }
  FUN_018f5594(&local_28);
LAB_006b748c:
  FUN_006b7584(param_4,param_2,param_1 + 0x88);
  return;
}


// ==== 006b74f0  FUN_006b74f0  size=144

undefined8 FUN_006b74f0(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    param_3[8] = 0;
    *(undefined8 *)(param_3 + 0x10) = 0;
    if ((*(long *)(param_2 + 0x10) != 0) && (uVar2 = FUN_00fd844c(), (uVar2 & 1) == 0)) {
      *param_3 = *param_2;
      uVar1 = param_2[8];
      param_2[8] = 0;
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 0x10) = 0;
      lVar3 = *(long *)(param_3 + 0x10);
      if (lVar3 != 0) {
        if (param_3[8] == '\0') {
          FUN_00fd90b4();
          lVar3 = *(long *)(param_3 + 0x10);
        }
                    /* try { // try from 006b7558 to 006b755b has its CatchHandler @ 006b7580 */
        FUN_006b63c8(lVar3);
      }
      param_3[8] = uVar1;
      *(undefined8 *)(param_3 + 0x10) = uVar4;
    }
  }
  FUN_006b77f8(param_2);
  return 0;
}


// ==== 006b7584  FUN_006b7584  size=220

void FUN_006b7584(undefined8 param_1,ulong *param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  undefined8 local_58;
  ulong *puStack_50;
  undefined8 local_48;
  int local_40 [2];
  undefined1 auStack_38 [8];
  long *local_28;
  
  plVar2 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar2 == (long *)0x0) {
      local_28 = (long *)0x0;
      goto LAB_006b75dc;
    }
    uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2);
    local_28 = plVar2;
    if ((uVar1 & 1) != 0) goto LAB_006b75dc;
  }
  local_28 = (long *)((ulong)plVar2 | 1);
LAB_006b75dc:
                    /* try { // try from 006b75e4 to 006b75ef has its CatchHandler @ 006b7680 */
  local_58 = param_1;
  puStack_50 = param_2;
  local_48 = param_3;
  FUN_006b7770(local_40,&local_58);
                    /* try { // try from 006b75f0 to 006b75ff has its CatchHandler @ 006b7660 */
  FUN_006b76b0(param_1,&local_28,local_40);
  if (local_40[0] == 1) {
    FUN_018f5594(auStack_38);
  }
  plVar2 = (long *)((ulong)local_28 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar1 = (ulong)local_28 & 3, local_28 = (long *)0x0, uVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x30))();
  }
  return;
}


// ==== 006b76b0  FUN_006b76b0  size=152

void FUN_006b76b0(long param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x10);
  cVar2 = *(char *)(param_1 + 8);
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (lVar4 == 0) {
    FUN_006b60c0();
  }
  else {
    uVar3 = FUN_00fd844c(lVar4);
    if ((uVar3 & 1) == 0) {
      iVar1 = *param_3;
      *(int *)(lVar4 + 0x88) = iVar1;
      if (iVar1 == 1) {
        *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      else if (iVar1 == 0) {
        *(char *)(lVar4 + 0x90) = (char)param_3[2];
      }
                    /* try { // try from 006b7710 to 006b771b has its CatchHandler @ 006b774c */
      FUN_00fd9030(lVar4,param_2);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 006b7728 to 006b772f has its CatchHandler @ 006b7748 */
      FUN_006b63c8(lVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006b7744 to 006b7747 has its CatchHandler @ 006b774c */
  FUN_006b6160();
}


// ==== 006b7770  FUN_006b7770  size=136

void FUN_006b7770(undefined4 *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 local_18;
  undefined8 local_8;
  
  piVar3 = *(int **)(param_2 + 0x10);
  if (*piVar3 == 0) {
    iVar1 = piVar3[2];
    *param_1 = 0;
    *(char *)(param_1 + 2) = (char)iVar1;
    return;
  }
  if (*piVar3 == 1) {
                    /* try { // try from 006b77ac to 006b77b3 has its CatchHandler @ 006b77b4 */
    FUN_006b62e4(piVar3 + 2);
  }
  FUN_006b6328();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b77ac with catch @ 006b77b4
                        */
  FUN_01920ec0();
  FUN_018f55f4(&local_18);
  uVar2 = local_18;
  local_18 = 0;
  *param_1 = 1;
  *(undefined8 *)(param_1 + 2) = uVar2;
  local_8 = 0;
  FUN_018f5594(&local_8);
  FUN_018f5594(&local_18);
  FUN_01921060();
  return;
}


// ==== 006b7d8c  FUN_006b7d8c  size=24

void FUN_006b7d8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_006b7e00(param_4,param_1,param_2,param_3);
  return;
}


// ==== 006b7da4  FUN_006b7da4  size=88

undefined8 FUN_006b7da4(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    cVar1 = *param_2;
    *param_2 = '\0';
    *param_3 = cVar1;
    uVar3 = *(undefined8 *)(param_2 + 8);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    *(undefined8 *)(param_3 + 8) = uVar3;
  }
  lVar2 = *(long *)(param_2 + 8);
  if (lVar2 != 0) {
    if (*param_2 == '\0') {
      FUN_00fd90b4();
      lVar2 = *(long *)(param_2 + 8);
    }
                    /* try { // try from 006b7de8 to 006b7deb has its CatchHandler @ 006b7dfc */
    FUN_006b63c8(lVar2);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
  }
  return 0;
}


// ==== 006b7e00  FUN_006b7e00  size=224

void FUN_006b7e00(long param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  int local_30 [2];
  undefined8 local_28;
  undefined8 local_18;
  
  if (param_4 == (undefined8 *)0x0) goto LAB_006b7e78;
  local_28 = *param_4;
  piVar1 = (int *)(param_2 + 0x88);
  *param_4 = 0;
  local_30[0] = 1;
  local_18 = 0;
  if (local_30 == piVar1) {
LAB_006b7e68:
    FUN_018f5594(&local_28);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if (iVar2 != 1) {
LAB_006b7e54:
      *(undefined8 *)(param_2 + 0x90) = local_28;
      local_28 = 0;
      *(undefined4 *)(param_2 + 0x88) = 1;
      goto LAB_006b7e68;
    }
    FUN_018f5594(param_2 + 0x90);
    if (local_30[0] == 1) goto LAB_006b7e54;
    if (local_30[0] == 0) {
      *(undefined1 *)(param_2 + 0x90) = (undefined1)local_28;
    }
    *piVar1 = local_30[0];
  }
  FUN_018f5594(&local_18);
LAB_006b7e78:
  if (*(long *)(param_1 + 8) == 0) {
    FUN_006b60c0();
  }
  else {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      FUN_006b6010(*(undefined8 *)(param_1 + 8),param_2 + 0x88);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 006b7ee0  FUN_006b7ee0  size=264

void FUN_006b7ee0(long *param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  void *pvVar7;
  void *__ptr;
  
  *param_1 = (long)(PTR_DAT_01997a58 + 0x10);
  uVar6 = *(uint *)(param_1 + 5);
                    /* try { // try from 006b7fd4 to 006b7fdf has its CatchHandler @ 006b7fe8 */
  if ((0x7ff < uVar6) &&
     ((uVar3 = *(uint *)PTR_DAT_01997298, uVar3 != 0 ||
      (uVar3 = FUN_014371e4(PTR_DAT_01997298), uVar3 != 0)))) {
    puVar2 = PTR_DAT_019972a0;
    uVar4 = 0;
    uVar5 = (ulong)uVar3;
    do {
      if (*(ulong *)(puVar2 + (uVar4 & 0xfffffffc) * 8) == ((ulong)(param_1 + 5) | 1)) {
        *(undefined8 *)(puVar2 + (uVar4 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar6) break;
        uVar6 = uVar6 + 0x800;
      }
      uVar5 = uVar5 - 1;
      uVar4 = uVar4 + 4;
    } while (uVar5 != 0);
  }
  __ptr = (void *)param_1[1];
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar7 = (void *)param_1[2];
  if (pvVar7 != __ptr) {
    do {
      puVar1 = (undefined8 *)((long)pvVar7 + -8);
      pvVar7 = (void *)((long)pvVar7 + -0x40);
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)(1,pvVar7,0);
      }
    } while (__ptr != pvVar7);
    param_1[2] = (long)__ptr;
    free((void *)param_1[1]);
    return;
  }
  param_1[2] = (long)__ptr;
  free(__ptr);
  return;
}


// ==== 006b7fec  FUN_006b7fec  size=248

void FUN_006b7fec(long *param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  uint uVar3;
  void *__ptr;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  
  *param_1 = (long)(PTR_DAT_01997a58 + 0x10);
  uVar6 = *(uint *)(param_1 + 5);
                    /* try { // try from 006b80d0 to 006b80db has its CatchHandler @ 006b80e4 */
  if ((0x7ff < uVar6) &&
     ((uVar3 = *(uint *)PTR_DAT_01997298, uVar3 != 0 ||
      (uVar3 = FUN_014371e4(PTR_DAT_01997298), uVar3 != 0)))) {
    puVar2 = PTR_DAT_019972a0;
    uVar4 = 0;
    uVar5 = (ulong)uVar3;
    do {
      if (*(ulong *)(puVar2 + (uVar4 & 0xfffffffc) * 8) == ((ulong)(param_1 + 5) | 1)) {
        *(undefined8 *)(puVar2 + (uVar4 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar6) break;
        uVar6 = uVar6 + 0x800;
      }
      uVar5 = uVar5 - 1;
      uVar4 = uVar4 + 4;
    } while (uVar5 != 0);
  }
  pvVar8 = (void *)param_1[1];
  if (pvVar8 != (void *)0x0) {
    pvVar7 = (void *)param_1[2];
    __ptr = pvVar8;
    if (pvVar7 != pvVar8) {
      do {
        puVar1 = (undefined8 *)((long)pvVar7 + -8);
        pvVar7 = (void *)((long)pvVar7 + -0x40);
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)(1,pvVar7,0);
        }
      } while (pvVar8 != pvVar7);
      __ptr = (void *)param_1[1];
    }
    param_1[2] = (long)pvVar8;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 006b80e8  FUN_006b80e8  size=344

void FUN_006b80e8(long param_1,long param_2)

{
  ulong *puVar1;
  char cVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  byte unaff_w24;
  undefined1 auStack_38 [4];
  uint local_34;
  
  puVar1 = (ulong *)(param_1 + 0x28);
  uVar7 = *puVar1;
  uVar6 = (uint)uVar7;
  uVar4 = uVar6;
  if (((uVar7 & 0xfffffae0) != 0) ||
     (local_34 = uVar6, uVar4 = FUN_0192a4c0(uVar7 & 0xffffffff,uVar6 & 0xffffffdf | 0x80,puVar1),
     uVar4 != uVar6)) {
    local_34 = uVar4;
    FUN_006b83f0(puVar1,&local_34,0xe0,auStack_38);
  }
  cVar2 = *(char *)(param_1 + 0x20);
  if (cVar2 == '\0') {
    uVar7 = *(ulong *)(param_1 + 0x10);
    unaff_w24 = *(ulong *)(param_1 + 8) == uVar7;
    if (uVar7 < *(ulong *)(param_1 + 0x18)) {
      *(undefined8 *)(uVar7 + 0x30) = *(undefined8 *)(param_2 + 0x30);
      puVar3 = PTR_FUN_01997b20;
      *(undefined8 *)(uVar7 + 0x38) = *(undefined8 *)(param_2 + 0x38);
      *(undefined **)(param_2 + 0x30) = puVar3;
      *(undefined8 *)(param_2 + 0x38) = 0;
      if (*(code **)(uVar7 + 0x38) != (code *)0x0) {
        (**(code **)(uVar7 + 0x38))(0,param_2,uVar7);
      }
      *(ulong *)(param_1 + 0x10) = uVar7 + 0x40;
    }
    else {
                    /* try { // try from 006b81b0 to 006b81b7 has its CatchHandler @ 006b8244 */
      FUN_006b88f4((ulong *)(param_1 + 8),param_2);
    }
  }
  uVar4 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 006b8200 to 006b820f has its CatchHandler @ 006b8240 */
  if (((uVar4 & 0xf) != 0) &&
     ((((uVar4 & 0xf) != 0xc || (iVar5 = FUN_01609de8(puVar1,1,0xc), iVar5 < 1)) &&
      (uVar7 = FUN_0192a8b0(0xf,puVar1), (uVar7 & 0xf) != 0)))) {
                    /* try { // try from 006b822c to 006b823b has its CatchHandler @ 006b8240 */
    FUN_01609de8(puVar1,0x7fffffff,0xf);
  }
  if (cVar2 == '\0' && ((unaff_w24 ^ 0xff) & 1) == 0) {
    FUN_00f55a3c(param_1 + 0x30);
  }
  return;
}


// ==== 006b82b8  FUN_006b82b8  size=28

undefined8 FUN_006b82b8(long param_1)

{
  FUN_0192a820(1,param_1 + 0x38);
  return 1;
}


// ==== 006b82d4  FUN_006b82d4  size=280

void FUN_006b82d4(long *param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  void *__ptr;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  
  lVar4 = FUN_0192a880(0xffffffffffffffff,param_1 + 7);
  if (lVar4 != 1) {
    return;
  }
  *param_1 = (long)(PTR_DAT_01997a58 + 0x10);
  uVar7 = *(uint *)(param_1 + 5);
                    /* try { // try from 006b83d8 to 006b83e3 has its CatchHandler @ 006b83ec */
  if ((0x7ff < uVar7) &&
     ((uVar3 = *(uint *)PTR_DAT_01997298, uVar3 != 0 ||
      (uVar3 = FUN_014371e4(PTR_DAT_01997298), uVar3 != 0)))) {
    puVar2 = PTR_DAT_019972a0;
    uVar5 = 0;
    uVar6 = (ulong)uVar3;
    do {
      if (*(ulong *)(puVar2 + (uVar5 & 0xfffffffc) * 8) == ((ulong)(param_1 + 5) | 1)) {
        *(undefined8 *)(puVar2 + (uVar5 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar7) break;
        uVar7 = uVar7 + 0x800;
      }
      uVar6 = uVar6 - 1;
      uVar5 = uVar5 + 4;
    } while (uVar6 != 0);
  }
  pvVar9 = (void *)param_1[1];
  if (pvVar9 != (void *)0x0) {
    pvVar8 = (void *)param_1[2];
    __ptr = pvVar9;
    if (pvVar8 != pvVar9) {
      do {
        puVar1 = (undefined8 *)((long)pvVar8 + -8);
        pvVar8 = (void *)((long)pvVar8 + -0x40);
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)(1,pvVar8,0);
        }
      } while (pvVar9 != pvVar8);
      __ptr = (void *)param_1[1];
    }
    param_1[2] = (long)pvVar9;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 006b88f4  FUN_006b88f4  size=428

void FUN_006b88f4(long *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  void *__ptr;
  undefined *puVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  
  lVar9 = param_1[1] - *param_1 >> 6;
  uVar2 = lVar9 + 1;
  if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1;
  uVar7 = lVar5 >> 5;
  if (uVar2 <= uVar7) {
    uVar2 = uVar7;
  }
  if (0x1fffffffffffffe < (ulong)(lVar5 >> 6)) {
    uVar2 = 0x3ffffffffffffff;
  }
  if (uVar2 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar2 << 6);
  }
  lVar9 = lVar5 + lVar9 * 0x40;
  *(undefined8 *)(lVar9 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  puVar4 = PTR_FUN_01997b20;
  pcVar6 = *(code **)(param_2 + 0x38);
  *(code **)(lVar9 + 0x38) = pcVar6;
  *(undefined **)(param_2 + 0x30) = puVar4;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)(0,param_2,lVar9);
  }
  __ptr = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  lVar5 = lVar5 + uVar2 * 0x40;
  if (pvVar8 == __ptr) {
    *param_1 = lVar9;
    param_1[1] = lVar9 + 0x40;
    param_1[2] = lVar5;
  }
  else {
    lVar10 = 0;
    do {
      lVar3 = lVar9 + lVar10;
      *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)((long)pvVar8 + lVar10 + -0x10);
      *(undefined8 *)(lVar3 + -8) = *(undefined8 *)((long)pvVar8 + lVar10 + -8);
      *(undefined **)((long)pvVar8 + lVar10 + -0x10) = puVar4;
      *(undefined8 *)((long)pvVar8 + lVar10 + -8) = 0;
      if (*(code **)(lVar3 + -8) != (code *)0x0) {
        (**(code **)(lVar3 + -8))(0,(long)pvVar8 + lVar10 + -0x40,lVar3 + -0x40);
      }
      lVar10 = lVar10 + -0x40;
    } while ((long)__ptr - (long)pvVar8 != lVar10);
    __ptr = (void *)*param_1;
    pvVar8 = (void *)param_1[1];
    *param_1 = lVar9 + lVar10;
    param_1[1] = lVar9 + 0x40;
    param_1[2] = lVar5;
    while (pvVar8 != __ptr) {
      puVar1 = (undefined8 *)((long)pvVar8 + -8);
      pvVar8 = (void *)((long)pvVar8 + -0x40);
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)(1,pvVar8,0);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 006b8aa0  FUN_006b8aa0  size=8

void FUN_006b8aa0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_006b6854();
}


// ==== 006b8dc4  FUN_006b8dc4  size=12

void FUN_006b8dc4(undefined8 *param_1)

{
  thunk_FUN_006b8df0(((undefined8 *)*param_1)[1],*(undefined8 *)*param_1);
  return;
}


// ==== 006b8dd0  FUN_006b8dd0  size=28

undefined8 FUN_006b8dd0(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    return 0;
  }
  uVar1 = *param_2;
  param_3[1] = param_2[1];
  *param_3 = uVar1;
  return 0;
}


// ==== 006b8ff8  FUN_006b8ff8  size=24

void FUN_006b8ff8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_006b9074(param_4,param_1,param_2,param_3);
  return;
}


// ==== 006b9010  FUN_006b9010  size=96

undefined8 FUN_006b9010(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *param_3 = *param_2;
    uVar1 = *(undefined1 *)(param_2 + 1);
    *(undefined1 *)(param_2 + 1) = 0;
    *(undefined1 *)(param_3 + 1) = uVar1;
    uVar3 = param_2[2];
    param_2[2] = 0;
    param_3[2] = uVar3;
  }
  lVar2 = param_2[2];
  if (lVar2 != 0) {
    if (*(char *)(param_2 + 1) == '\0') {
      FUN_00fd90b4();
      lVar2 = param_2[2];
    }
                    /* try { // try from 006b905c to 006b905f has its CatchHandler @ 006b9070 */
    FUN_006b63c8(lVar2);
    param_2[2] = 0;
  }
  return 0;
}


// ==== 006b9074  FUN_006b9074  size=232

void FUN_006b9074(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  int local_30 [2];
  undefined8 local_28;
  undefined8 local_18;
  
  if (param_4 == (undefined8 *)0x0) goto LAB_006b90ec;
  local_28 = *param_4;
  piVar1 = (int *)(param_2 + 0x88);
  *param_4 = 0;
  local_30[0] = 1;
  local_18 = 0;
  if (local_30 == piVar1) {
LAB_006b90dc:
    FUN_018f5594(&local_28);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if (iVar2 != 1) {
LAB_006b90c8:
      *(undefined8 *)(param_2 + 0x90) = local_28;
      local_28 = 0;
      *(undefined4 *)(param_2 + 0x88) = 1;
      goto LAB_006b90dc;
    }
    FUN_018f5594(param_2 + 0x90);
    if (local_30[0] == 1) goto LAB_006b90c8;
    if (local_30[0] == 0) {
      *(undefined1 *)(param_2 + 0x90) = (undefined1)local_28;
    }
    *piVar1 = local_30[0];
  }
  FUN_018f5594(&local_18);
LAB_006b90ec:
  if (param_1[2] == 0) {
    FUN_006b60c0();
  }
  else {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      FUN_006b6010(param_1[2],param_2 + 0x88);
      FUN_00f55a3c(*param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 006b9710  FUN_006b9710  size=140

void FUN_006b9710(long *param_1)

{
  byte bVar1;
  
  *param_1 = (long)(PTR_DAT_01997b48 + 0x10);
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 < 0x20) {
    if (bVar1 != 2) {
      if (bVar1 != 0x10) {
LAB_006b9790:
                    /* WARNING: Subroutine does not return */
        FUN_006b485c("~Core unexpected state");
      }
      FUN_00fd90b4(param_1[0x10]);
      goto LAB_006b9754;
    }
  }
  else {
    if (bVar1 == 0x40) goto LAB_006b9754;
    if (bVar1 != 0x20) goto LAB_006b9790;
  }
  if ((int)param_1[0x11] == 1) {
    FUN_018f5594(param_1 + 0x12);
    FUN_00fd8558(param_1);
    return;
  }
LAB_006b9754:
  FUN_00fd8558(param_1);
  return;
}


// ==== 006b979c  FUN_006b979c  size=144

void FUN_006b979c(long *param_1)

{
  byte bVar1;
  
  *param_1 = (long)(PTR_DAT_01997b48 + 0x10);
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 < 0x20) {
    if (bVar1 != 2) {
      if (bVar1 != 0x10) {
LAB_006b9814:
                    /* WARNING: Subroutine does not return */
        FUN_006b485c("~Core unexpected state");
      }
      FUN_00fd90b4(param_1[0x10]);
      goto LAB_006b9800;
    }
  }
  else {
    if (bVar1 == 0x40) goto LAB_006b9800;
    if (bVar1 != 0x20) goto LAB_006b9814;
  }
  if ((int)param_1[0x11] == 1) {
    FUN_018f5594(param_1 + 0x12);
  }
LAB_006b9800:
  FUN_00fd8558(param_1);
  free(param_1);
  return;
}


// ==== 006be404  FUN_006be404  size=64

void FUN_006be404(long param_1)

{
  ulong uVar1;
  
  *(undefined **)(param_1 + 0x10) = PTR_DAT_01997c80 + 0x10;
                    /* try { // try from 006be42c to 006be42f has its CatchHandler @ 006be444 */
  if ((*(long **)(param_1 + 0x18) != (long *)0x0) &&
     (uVar1 = (**(code **)(**(long **)(param_1 + 0x18) + 0x20))(), (uVar1 & 1) != 0)) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  FUN_01923760(param_1);
  return;
}


// ==== 006be448  FUN_006be448  size=64

void FUN_006be448(long param_1)

{
  ulong uVar1;
  
  *(undefined **)(param_1 + 0x10) = PTR_DAT_01997c80 + 0x10;
                    /* try { // try from 006be470 to 006be473 has its CatchHandler @ 006be488 */
  if ((*(long **)(param_1 + 0x18) != (long *)0x0) &&
     (uVar1 = (**(code **)(**(long **)(param_1 + 0x18) + 0x20))(), (uVar1 & 1) != 0)) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  FUN_01923760(param_1);
  return;
}


// ==== 006be48c  FUN_006be48c  size=164

void FUN_006be48c(long *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  param_1[7] = (long)(PTR_DAT_01997c88 + 0x10);
  FUN_01911408();
  puVar1 = PTR_DAT_01997c80 + 0x10;
  *param_1 = (long)(PTR_DAT_01997908 + 0x10);
  param_1[2] = (long)puVar1;
  plVar2 = *(long **)(param_2 + 0x18);
  param_1[3] = (long)plVar2;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 006be4e4 to 006be4e7 has its CatchHandler @ 006be530 */
    (**(code **)(*plVar2 + 0x18))();
  }
  puVar1 = PTR_DAT_01997c90;
  lVar4 = *(long *)(param_2 + 0x28);
  lVar3 = *(long *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0x30);
  *param_1 = (long)(puVar1 + 0x18);
  param_1[5] = lVar4;
  param_1[4] = lVar3;
  param_1[2] = (long)(puVar1 + 0x50);
  param_1[7] = (long)(puVar1 + 0x88);
                    /* try { // try from 006be520 to 006be523 has its CatchHandler @ 006be538 */
  FUN_006be574(param_1 + 2,param_2 + 0x10);
  return;
}


// ==== 006be574  FUN_006be574  size=200

void FUN_006be574(long param_1,long param_2)

{
  long *plVar1;
  long *local_28;
  
  plVar1 = *(long **)(param_2 + 8);
  if (plVar1 == (long *)0x0) {
    plVar1 = (long *)0x0;
  }
  else {
                    /* try { // try from 006be598 to 006be5a3 has its CatchHandler @ 006be668 */
    (**(code **)(*plVar1 + 0x28))(&local_28,plVar1);
    plVar1 = local_28;
    if (local_28 != (long *)0x0) {
                    /* try { // try from 006be5b4 to 006be5bb has its CatchHandler @ 006be640 */
      (**(code **)(*local_28 + 0x18))(local_28);
      if (local_28 != (long *)0x0) {
                    /* try { // try from 006be5cc to 006be5cf has its CatchHandler @ 006be63c */
        (**(code **)(*local_28 + 0x20))();
      }
    }
  }
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  if (*(long **)(param_1 + 8) != (long *)0x0) {
                    /* try { // try from 006be600 to 006be61b has its CatchHandler @ 006be674 */
    (**(code **)(**(long **)(param_1 + 8) + 0x20))();
  }
  *(long **)(param_1 + 8) = plVar1;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x18))(plVar1);
                    /* try { // try from 006be624 to 006be62b has its CatchHandler @ 006be664 */
    (**(code **)(*plVar1 + 0x20))(plVar1);
  }
  return;
}


// ==== 006be698  FUN_006be698  size=72

void FUN_006be698(void *param_1)

{
  ulong uVar1;
  
  *(undefined **)((long)param_1 + 0x10) = PTR_DAT_01997c80 + 0x10;
                    /* try { // try from 006be6c0 to 006be6c3 has its CatchHandler @ 006be6e0 */
  if ((*(long **)((long)param_1 + 0x18) != (long *)0x0) &&
     (uVar1 = (**(code **)(**(long **)((long)param_1 + 0x18) + 0x20))(), (uVar1 & 1) != 0)) {
    *(undefined8 *)((long)param_1 + 0x18) = 0;
  }
  FUN_01923760(param_1);
  free(param_1);
  return;
}


// ==== 006be6e4  FUN_006be6e4  size=56

long FUN_006be6e4(undefined8 param_1)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 006be6fc to 006be703 has its CatchHandler @ 006be71c */
  FUN_006bea44(plVar1,param_1);
  return (long)plVar1 + *(long *)(*plVar1 + -0x18);
}


// ==== 006be730  FUN_006be730  size=56

void FUN_006be730(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x40);
                    /* try { // try from 006be748 to 006be74f has its CatchHandler @ 006be768 */
  FUN_006beb2c(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01997c70,PTR_FUN_01997c78);
}


// ==== 006be77c  FUN_006be77c  size=68

void FUN_006be77c(long *param_1)

{
  ulong uVar1;
  
  *param_1 = (long)(PTR_DAT_01997c80 + 0x10);
                    /* try { // try from 006be7a8 to 006be7ab has its CatchHandler @ 006be7c0 */
  if (((long *)param_1[1] != (long *)0x0) &&
     (uVar1 = (**(code **)(*(long *)param_1[1] + 0x20))(), (uVar1 & 1) != 0)) {
    param_1[1] = 0;
  }
  FUN_01923760(param_1 + -2);
  return;
}


// ==== 006be7c4  FUN_006be7c4  size=76

void FUN_006be7c4(long *param_1)

{
  ulong uVar1;
  
  *param_1 = (long)(PTR_DAT_01997c80 + 0x10);
                    /* try { // try from 006be7f0 to 006be7f3 has its CatchHandler @ 006be810 */
  if (((long *)param_1[1] != (long *)0x0) &&
     (uVar1 = (**(code **)(*(long *)param_1[1] + 0x20))(), (uVar1 & 1) != 0)) {
    param_1[1] = 0;
  }
  FUN_01923760(param_1 + -2);
  free(param_1 + -2);
  return;
}


// ==== 006be814  FUN_006be814  size=64

long FUN_006be814(long *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)(*param_1 + -0x18);
  plVar1 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 006be834 to 006be83b has its CatchHandler @ 006be854 */
  FUN_006bea44(plVar1,(long)param_1 + lVar2);
  return (long)plVar1 + *(long *)(*plVar1 + -0x18);
}


// ==== 006be868  FUN_006be868  size=64

void FUN_006be868(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)(*param_1 + -0x20);
  uVar1 = FUN_01920e78(0x40);
                    /* try { // try from 006be888 to 006be88f has its CatchHandler @ 006be8a8 */
  FUN_006beb2c(uVar1,(long)param_1 + lVar2);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01997c70,PTR_FUN_01997c78);
}


// ==== 006be8bc  FUN_006be8bc  size=72

void FUN_006be8bc(long *param_1)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x28);
  *(undefined **)(lVar1 + 0x10) = PTR_DAT_01997c80 + 0x10;
                    /* try { // try from 006be8ec to 006be8ef has its CatchHandler @ 006be904 */
  if ((*(long **)(lVar1 + 0x18) != (long *)0x0) &&
     (uVar2 = (**(code **)(**(long **)(lVar1 + 0x18) + 0x20))(), (uVar2 & 1) != 0)) {
    *(undefined8 *)(lVar1 + 0x18) = 0;
  }
  FUN_01923760(lVar1);
  return;
}


// ==== 006be908  FUN_006be908  size=80

void FUN_006be908(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  
  __ptr = (void *)((long)param_1 + *(long *)(*param_1 + -0x28));
  *(undefined **)((long)__ptr + 0x10) = PTR_DAT_01997c80 + 0x10;
                    /* try { // try from 006be938 to 006be93b has its CatchHandler @ 006be958 */
  if ((*(long **)((long)__ptr + 0x18) != (long *)0x0) &&
     (uVar1 = (**(code **)(**(long **)((long)__ptr + 0x18) + 0x20))(), (uVar1 & 1) != 0)) {
    *(undefined8 *)((long)__ptr + 0x18) = 0;
  }
  FUN_01923760(__ptr);
  free(__ptr);
  return;
}


// ==== 006be960  FUN_006be960  size=72

void FUN_006be960(void *param_1)

{
  ulong uVar1;
  
  *(undefined **)((long)param_1 + 0x10) = PTR_DAT_01997c80 + 0x10;
                    /* try { // try from 006be988 to 006be98b has its CatchHandler @ 006be9a8 */
  if ((*(long **)((long)param_1 + 0x18) != (long *)0x0) &&
     (uVar1 = (**(code **)(**(long **)((long)param_1 + 0x18) + 0x20))(), (uVar1 & 1) != 0)) {
    *(undefined8 *)((long)param_1 + 0x18) = 0;
  }
  FUN_01923760(param_1);
  free(param_1);
  return;
}


// ==== 006be9ac  FUN_006be9ac  size=68

void FUN_006be9ac(long *param_1)

{
  ulong uVar1;
  
  *param_1 = (long)(PTR_DAT_01997c80 + 0x10);
                    /* try { // try from 006be9d8 to 006be9db has its CatchHandler @ 006be9f0 */
  if (((long *)param_1[1] != (long *)0x0) &&
     (uVar1 = (**(code **)(*(long *)param_1[1] + 0x20))(), (uVar1 & 1) != 0)) {
    param_1[1] = 0;
  }
  FUN_01923760(param_1 + -2);
  return;
}


// ==== 006be9f4  FUN_006be9f4  size=76

void FUN_006be9f4(long *param_1)

{
  ulong uVar1;
  
  *param_1 = (long)(PTR_DAT_01997c80 + 0x10);
                    /* try { // try from 006bea20 to 006bea23 has its CatchHandler @ 006bea40 */
  if (((long *)param_1[1] != (long *)0x0) &&
     (uVar1 = (**(code **)(*(long *)param_1[1] + 0x20))(), (uVar1 & 1) != 0)) {
    param_1[1] = 0;
  }
  FUN_01923760(param_1 + -2);
  free(param_1 + -2);
  return;
}


// ==== 006bea44  FUN_006bea44  size=164

void FUN_006bea44(long *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  param_1[7] = (long)(PTR_DAT_01997c88 + 0x10);
  FUN_01911408();
  puVar1 = PTR_DAT_01997c80 + 0x10;
  *param_1 = (long)(PTR_DAT_01997908 + 0x10);
  param_1[2] = (long)puVar1;
  plVar2 = *(long **)(param_2 + 0x18);
  param_1[3] = (long)plVar2;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 006bea9c to 006bea9f has its CatchHandler @ 006beae8 */
    (**(code **)(*plVar2 + 0x18))();
  }
  puVar1 = PTR_DAT_01997c90;
  lVar4 = *(long *)(param_2 + 0x28);
  lVar3 = *(long *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0x30);
  *param_1 = (long)(puVar1 + 0x18);
  param_1[5] = lVar4;
  param_1[4] = lVar3;
  param_1[2] = (long)(puVar1 + 0x50);
  param_1[7] = (long)(puVar1 + 0x88);
                    /* try { // try from 006bead8 to 006beadb has its CatchHandler @ 006beaf0 */
  FUN_006be574(param_1 + 2,param_2 + 0x10);
  return;
}


// ==== 006beb2c  FUN_006beb2c  size=152

void FUN_006beb2c(long *param_1,long param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  
  param_1[7] = (long)(PTR_DAT_01997c88 + 0x10);
  FUN_01911408();
  puVar1 = PTR_DAT_01997c80 + 0x10;
  *param_1 = (long)(PTR_DAT_01997908 + 0x10);
  param_1[2] = (long)puVar1;
  plVar3 = *(long **)(param_2 + 0x18);
  param_1[3] = (long)plVar3;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 006beb84 to 006beb87 has its CatchHandler @ 006bebc4 */
    (**(code **)(*plVar3 + 0x18))();
  }
  puVar1 = PTR_DAT_01997c90;
  lVar4 = *(long *)(param_2 + 0x20);
  uVar2 = *(undefined4 *)(param_2 + 0x30);
  param_1[5] = *(long *)(param_2 + 0x28);
  param_1[4] = lVar4;
  *(undefined4 *)(param_1 + 6) = uVar2;
  *param_1 = (long)(puVar1 + 0x18);
  param_1[2] = (long)(puVar1 + 0x50);
  param_1[7] = (long)(puVar1 + 0x88);
  return;
}


// ==== 006c3630  FUN_006c3630  size=72

void FUN_006c3630(long param_1,undefined8 param_2)

{
  byte *pbVar1;
  
  FUN_01912708(*(undefined8 *)(param_1 + 0x20),param_2,0);
  pbVar1 = *(byte **)(param_1 + 0x20);
  if ((*pbVar1 & 1) == 0) {
    pbVar1 = pbVar1 + 1;
  }
  else {
    pbVar1 = *(byte **)(pbVar1 + 0x10);
  }
  *(byte **)(param_1 + 8) = pbVar1;
  *(undefined8 *)(param_1 + 0x18) = param_2;
  return;
}


// ==== 006c42b0  FUN_006c42b0  size=24

void FUN_006c42b0(void *param_1)

{
  FUN_018f6ec0();
  free(param_1);
  return;
}


// ==== 006c42c8  FUN_006c42c8  size=380

long FUN_006c42c8(long param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (param_3 != 0) {
    puVar14 = *(undefined8 **)(param_1 + 0x40);
    puVar1 = param_2 + param_3;
    lVar6 = puVar14[2];
    do {
      uVar4 = puVar14[3];
      uVar15 = (long)puVar1 - (long)param_2;
      if (uVar4 < uVar15 + lVar6) {
        (**(code **)*puVar14)(puVar14);
        lVar6 = puVar14[2];
        uVar4 = puVar14[3];
      }
      uVar4 = uVar4 - lVar6;
      uVar2 = uVar4;
      if (uVar15 <= uVar4) {
        uVar2 = uVar15;
      }
      if (uVar2 != 0) {
        lVar7 = puVar14[1];
        puVar5 = (undefined1 *)(lVar7 + lVar6);
        puVar9 = param_2;
        uVar11 = uVar2;
        if ((uVar2 < 8) ||
           ((puVar5 < param_2 + uVar2 && (param_2 < (undefined1 *)(lVar7 + lVar6 + uVar2))))) {
LAB_006c441c:
          do {
            uVar11 = uVar11 - 1;
            *puVar5 = *puVar9;
            puVar5 = puVar5 + 1;
            puVar9 = puVar9 + 1;
          } while (uVar11 != 0);
        }
        else if (uVar2 < 0x20) {
          uVar12 = 0;
LAB_006c43cc:
          if (uVar4 <= uVar15) {
            uVar15 = uVar4;
          }
          uVar4 = uVar15 & 0xfffffffffffffff8;
          puVar5 = puVar5 + uVar4;
          lVar13 = uVar12 - uVar4;
          puVar8 = (undefined8 *)(lVar7 + lVar6 + uVar12);
          puVar10 = (undefined8 *)(param_2 + uVar12);
          do {
            lVar13 = lVar13 + 8;
            *puVar8 = *puVar10;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          } while (lVar13 != 0);
          puVar9 = param_2 + uVar4;
          uVar11 = uVar2 - uVar4;
          if (uVar15 != uVar4) goto LAB_006c441c;
        }
        else {
          uVar12 = uVar2 & 0xffffffffffffffe0;
          puVar8 = (undefined8 *)(lVar7 + lVar6 + 0x10);
          puVar10 = (undefined8 *)(param_2 + 0x10);
          uVar11 = uVar12;
          do {
            puVar3 = puVar10 + -1;
            uVar16 = puVar10[-2];
            uVar18 = puVar10[1];
            uVar17 = *puVar10;
            uVar11 = uVar11 - 0x20;
            puVar10 = puVar10 + 4;
            puVar8[-1] = *puVar3;
            puVar8[-2] = uVar16;
            puVar8[1] = uVar18;
            *puVar8 = uVar17;
            puVar8 = puVar8 + 4;
          } while (uVar11 != 0);
          if (uVar2 != uVar12) {
            if ((uVar2 & 0x18) == 0) {
              puVar5 = puVar5 + uVar12;
              puVar9 = param_2 + uVar12;
              uVar11 = uVar2 & 0x1f;
              goto LAB_006c441c;
            }
            goto LAB_006c43cc;
          }
        }
        lVar6 = puVar14[2];
      }
      param_2 = param_2 + uVar2;
      lVar6 = lVar6 + uVar2;
      puVar14[2] = lVar6;
    } while (param_2 != puVar1);
  }
  return param_3;
}


// ==== 006c4444  FUN_006c4444  size=92

int FUN_006c4444(long param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  if (param_2 != -1) {
    puVar3 = *(undefined8 **)(param_1 + 0x40);
    lVar2 = puVar3[2];
    uVar1 = lVar2 + 1;
    if ((ulong)puVar3[3] < uVar1) {
      (**(code **)*puVar3)(puVar3);
      lVar2 = puVar3[2];
      uVar1 = lVar2 + 1;
    }
    puVar3[2] = uVar1;
    *(char *)(puVar3[1] + lVar2) = (char)param_2;
  }
  return param_2;
}


// ==== 006c5d14  FUN_006c5d14  size=20

void FUN_006c5d14(long *param_1,long param_2)

{
  *param_1 = (long)(PTR_DAT_01997d08 + 0x10);
  param_1[1] = param_2;
  return;
}


// ==== 006c6744  FUN_006c6744  size=56

void FUN_006c6744(long *param_1,long param_2)

{
  undefined *puVar1;
  
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  puVar1 = PTR_DAT_01997900;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(undefined8 *)((long)param_1 + 0x61) = 0;
  *(undefined8 *)((long)param_1 + 0x59) = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[1] = param_2;
  param_1[0xf] = 0;
  return;
}


// ==== 006c9acc  FUN_006c9acc  size=8

undefined8 FUN_006c9acc(long param_1)

{
  return *(undefined8 *)(param_1 + 0x68);
}


// ==== 006dc5f0  FUN_006dc5f0  size=8

void FUN_006dc5f0(long param_1)

{
  FUN_007c4c04(param_1 + 0x10);
  return;
}


// ==== 006dc5f8  FUN_006dc5f8  size=48

void FUN_006dc5f8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997f98 + 0x10);
  FUN_019237ac(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 006ddf70  FUN_006ddf70  size=356

void FUN_006ddf70(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x3d8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3e0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x3a8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3b0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x378);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x380) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x348);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x350) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x318);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 800) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2e8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2f0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2b8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2c0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x288);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x290) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 600);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x260) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x228);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x230) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1f8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x200) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1c8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1d0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x198);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1a0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x168);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x170) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x138);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x140) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x108);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x110) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xd8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xe0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xa8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xb0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x78);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x80) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x48);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x50) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x18);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x20) = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 006df3fc  FUN_006df3fc  size=4

void FUN_006df3fc(void)

{
  return;
}


// ==== 006df400  FUN_006df400  size=4

void FUN_006df400(void)

{
  return;
}


// ==== 006df404  FUN_006df404  size=20

void FUN_006df404(undefined8 param_1,byte *param_2)

{
  if ((*param_2 & 1) == 0) {
    return;
  }
  free(*(void **)(param_2 + 0x10));
  return;
}


// ==== 006e3368  FUN_006e3368  size=92

void FUN_006e3368(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
                    /* try { // try from 006e3390 to 006e3393 has its CatchHandler @ 006e33c4 */
  FUN_006e01a0(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
                    /* try { // try from 006e33a0 to 006e33ab has its CatchHandler @ 006e33c8 */
    FUN_006e3414(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


