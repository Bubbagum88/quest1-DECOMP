// module-slam part 3 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f48f00  _INIT_709  [symbol]
//   00f4ae6c  _INIT_710  [symbol]
//   00f4bd74  _INIT_711  [symbol]
//   00f4da18  _INIT_712  [symbol]
//   00f54e6c  _INIT_713  [symbol]
//   00f5e974  _INIT_717  [symbol]
//   00f606d4  _INIT_718  [symbol]
//   00f695ac  _INIT_719  [symbol]
//   007eab30  _INIT_72  [symbol]
//   00f695ec  _INIT_720  [symbol]
//   00f79280  _INIT_721  [symbol]
//   00f7bfb0  _INIT_722  [symbol]
//   00f846ac  _INIT_723  [symbol]
//   00f87214  _INIT_724  [symbol]
//   00f8de0c  _INIT_725  [symbol]
//   00f92354  _INIT_726  [symbol]
//   00f9d778  _INIT_727  [symbol]
//   007eabcc  _INIT_73  [symbol]
//   00fb22ac  _INIT_730  [symbol]
//   00fb6714  _INIT_731  [symbol]
//   00fc3168  _INIT_732  [symbol]
//   00fc4514  _INIT_733  [symbol]
//   00fc675c  _INIT_734  [symbol]
//   00fd0804  _INIT_735  [symbol]
//   00fed228  _INIT_740  [symbol]
//   00ff4cc8  _INIT_741  [symbol]
//   00ff603c  _INIT_742  [symbol]
//   01014bbc  _INIT_753  [symbol]
//   01015508  _INIT_754  [symbol]
//   01025cd4  _INIT_755  [symbol]
//   01028ed8  _INIT_756  [symbol]
//   0083b6cc  _INIT_77  [symbol]
//   0084af58  _INIT_79  [symbol]
//   0084ab44  _INIT_80  [symbol]
//   013f05f4  _INIT_822  [symbol]
//   013f2700  _INIT_823  [symbol]
//   01403994  _INIT_832  [symbol]
//   01404df4  _INIT_833  [symbol]
//   01406828  _INIT_834  [symbol]
//   0140a530  _INIT_836  [symbol]
//   01494b90  _INIT_858  [symbol]
//   014a034c  _INIT_859  [symbol]
//   014a0b50  _INIT_860  [symbol]
//   014ca474  _INIT_865  [symbol]
//   01592484  _INIT_878  [symbol]
//   01596880  _INIT_884  [symbol]
//   015a3244  _INIT_885  [symbol]
//   015b3660  _INIT_889  [symbol]
//   015bff0c  _INIT_896  [symbol]
//   015c7a74  _INIT_899  [symbol]
//   015c8288  _INIT_900  [symbol]
//   015c83e4  _INIT_901  [symbol]
//   015c86c4  _INIT_902  [symbol]
//   015ca2f4  _INIT_903  [symbol]
//   015f1780  _INIT_907  [symbol]
//   015f2bc4  _INIT_910  [symbol]
//   015f85ac  _INIT_911  [symbol]
//   015fa454  _INIT_912  [symbol]
//   01609060  _INIT_915  [symbol]
//   016096b4  _INIT_916  [symbol]
//   01609f3c  _INIT_917  [symbol]
//   01609f64  _INIT_918  [symbol]
//   0161a1b8  _INIT_931  [symbol]
//   0161b8a8  _INIT_932  [symbol]
//   0161bda4  _INIT_933  [symbol]
//   0161be48  _INIT_934  [symbol]
//   016236a8  _INIT_939  [symbol]
//   01628560  _INIT_940  [symbol]
//   01629c50  _INIT_941  [symbol]
//   0162a488  _INIT_942  [symbol]
//   0162df20  _INIT_943  [symbol]
//   01630550  _INIT_946  [symbol]
//   016306c4  _INIT_947  [symbol]
//   0087192c  _INIT_95  [symbol]
//   0167431c  _INIT_955  [symbol]
//   01676a58  _INIT_956  [symbol]
//   0167bacc  _INIT_958  [symbol]
//   0167dcc4  _INIT_960  [symbol]
//   0168fb9c  _INIT_962  [symbol]
//   016989b8  _INIT_963  [symbol]
//   016994c0  _INIT_964  [symbol]
//   0169957c  _INIT_965  [symbol]
//   01699b98  _INIT_966  [symbol]
//   016b079c  _INIT_967  [symbol]
//   016b24f8  _INIT_968  [symbol]
//   016b2664  _INIT_969  [symbol]
//   016b27c8  _INIT_970  [symbol]
//   016b28b4  _INIT_971  [symbol]
//   016b2a20  _INIT_972  [symbol]
//   016b2b84  _INIT_973  [symbol]
//   016b2cf0  _INIT_974  [symbol]
//   016b2ddc  _INIT_975  [symbol]
//   016b2f88  _INIT_976  [symbol]
//   016b3074  _INIT_977  [symbol]
//   016b3160  _INIT_978  [symbol]
//   016b324c  _INIT_979  [symbol]
//   016b33b0  _INIT_980  [symbol]
//   016b351c  _INIT_981  [symbol]
//   016b3608  _INIT_982  [symbol]
//   016b3774  _INIT_983  [symbol]
//   016b3860  _INIT_984  [symbol]
//   016b39cc  _INIT_985  [symbol]
//   016b3ab8  _INIT_986  [symbol]
//   016b3c64  _INIT_987  [symbol]
//   016b3d50  _INIT_988  [symbol]
//   016b3e3c  _INIT_989  [symbol]
//   016dc998  _INIT_999  [symbol]
//   01511b68  aten::native_batch_norm  [tag]
//   0151b844  aten::_new_zeros_with_same_feature_meta  [tag]
//   015290b0  aten::arange  [tag]
//   0152e97c  aten::cudnn_batch_norm  [tag]
//   0152f0d0  aten::miopen_batch_norm  [tag]
//   00fc6ff8  boost::get  [tag]
//   014a16d0  boost::get  [tag]
//   014a1aac  boost::get  [tag]
//   018f5490  condition_variable::wait  [tag]
//   018f54d0  condition_variable::timed  [tag]
//   0106cc20  dpe_operators__FUN_0106cc20  [neighbor]
//   0106e4ec  dpe_operators__FUN_0106e4ec  [neighbor]
//   0106e5d4  dpe_operators__FUN_0106e5d4  [neighbor]

// ==== 00f48f00  _INIT_709  size=64

void _INIT_709(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2a98;
  if ((*PTR_DAT_019a2a98 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2aa0);
    puVar2 = PTR_DAT_019a2aa8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f4ae6c  _INIT_710  size=64

void _INIT_710(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2ab0;
  if ((*PTR_DAT_019a2ab0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2ab8);
    puVar2 = PTR_DAT_019a2ac0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f4bd74  _INIT_711  size=64

void _INIT_711(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2ac8;
  if ((*PTR_DAT_019a2ac8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2ad0);
    puVar2 = PTR_DAT_019a2ad8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f4da18  _INIT_712  size=64

void _INIT_712(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2ae0;
  if ((*PTR_DAT_019a2ae0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2ae8);
    puVar2 = PTR_DAT_019a2af0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f54e6c  _INIT_713  size=64

void _INIT_713(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2b08;
  if ((*PTR_DAT_019a2b08 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2b10);
    puVar2 = PTR_DAT_019a2b18;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f5e974  _INIT_717  size=64

void _INIT_717(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2bf0;
  if ((*PTR_DAT_019a2bf0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2bf8);
    puVar2 = PTR_DAT_019a2c00;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f606d4  _INIT_718  size=244

void _INIT_718(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019ceb6c = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a2c20 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a2c20), puVar1 = PTR_DAT_019a2c08, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a2c08 = 0x2007a27da030b99;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00f60758 to 00f6075b has its CatchHandler @ 00f607d8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a2c20);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a2c28 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a2c28), puVar1 = PTR_DAT_019a2c10, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a2c10 = 0x2007a27d62019c9;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00f607b4 to 00f607b7 has its CatchHandler @ 00f607c8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a2c28);
    return;
  }
  return;
}


// ==== 00f695ac  _INIT_719  size=64

void _INIT_719(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2c40;
  if ((*PTR_DAT_019a2c40 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2c30);
    puVar2 = PTR_DAT_019a2c48;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 007eab30  _INIT_72  size=132

void _INIT_72(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019b9538 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01999908 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01999908), puVar1 = PTR_DAT_01999900, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01999900 = 0x1007a27dc9882b4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xa0000000a;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 007eaba0 to 007eaba3 has its CatchHandler @ 007eabb4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01999908);
    return;
  }
  return;
}


// ==== 00f695ec  _INIT_720  size=64

void _INIT_720(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2c50;
  if ((*PTR_DAT_019a2c50 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2c38);
    puVar2 = PTR_DAT_019a2c58;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f79280  _INIT_721  size=64

void _INIT_721(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2c60;
  if ((*PTR_DAT_019a2c60 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2c68);
    puVar2 = PTR_DAT_019a2c70;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f7bfb0  _INIT_722  size=64

void _INIT_722(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2c78;
  if ((*PTR_DAT_019a2c78 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2c80);
    puVar2 = PTR_DAT_019a2c88;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f846ac  _INIT_723  size=64

void _INIT_723(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2c98;
  if ((*PTR_DAT_019a2c98 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2ca0);
    puVar2 = PTR_DAT_019a2ca8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f87214  _INIT_724  size=64

void _INIT_724(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2cb0;
  if ((*PTR_DAT_019a2cb0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2cb8);
    puVar2 = PTR_DAT_019a2cc0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f8de0c  _INIT_725  size=64

void _INIT_725(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2cc8;
  if ((*PTR_DAT_019a2cc8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2cd0);
    puVar2 = PTR_DAT_019a2cd8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f92354  _INIT_726  size=64

void _INIT_726(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2ce0;
  if ((*PTR_DAT_019a2ce0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2ce8);
    puVar2 = PTR_DAT_019a2cf0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f9d778  _INIT_727  size=100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_727(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  
  DAT_019cec64 = 0;
  DAT_019cec80 = (char *)FUN_0068b3fc(0x50);
  puVar8 = PTR_FUN_019972b0;
  uVar7 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._56_8_;
  uVar6 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._48_8_;
  uVar5 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._32_8_;
  uVar4 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._24_8_;
  uVar3 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._16_8_;
  uVar2 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._8_8_;
  uVar1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._0_8_;
  uRam00000000019cec78 = _UNK_00413d28;
  _DAT_019cec70 = _DAT_00413d20;
  *(undefined8 *)(DAT_019cec80 + 0x28) = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._40_8_;
  *(undefined8 *)(DAT_019cec80 + 0x20) = uVar5;
  *(undefined8 *)(DAT_019cec80 + 0x38) = uVar7;
  *(undefined8 *)(DAT_019cec80 + 0x30) = uVar6;
  *(undefined8 *)(DAT_019cec80 + 8) = uVar2;
  *(undefined8 *)DAT_019cec80 = uVar1;
  *(undefined8 *)(DAT_019cec80 + 0x18) = uVar4;
  *(undefined8 *)(DAT_019cec80 + 0x10) = uVar3;
  DAT_019cec80[0x40] = '\0';
  __cxa_atexit(puVar8,&DAT_019cec70,&PTR_LOOP_0192cc20);
  return;
}


// ==== 007eabcc  _INIT_73  size=64

void _INIT_73(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01999910;
  if ((*PTR_DAT_01999910 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01999918);
    puVar2 = PTR_DAT_01999920;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00fb22ac  _INIT_730  size=64

void _INIT_730(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2d48;
  if ((*PTR_DAT_019a2d48 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2d40);
    puVar2 = PTR_DAT_019a2d50;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00fb6714  _INIT_731  size=64

void _INIT_731(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2d58;
  if ((*PTR_DAT_019a2d58 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2d60);
    puVar2 = PTR_DAT_019a2d68;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00fc3168  _INIT_732  size=64

void _INIT_732(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2d70;
  if ((*PTR_DAT_019a2d70 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2d78);
    puVar2 = PTR_DAT_019a2d80;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00fc4514  _INIT_733  size=64

void _INIT_733(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2d88;
  if ((*PTR_DAT_019a2d88 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2d90);
    puVar2 = PTR_DAT_019a2d98;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00fc675c  _INIT_734  size=64

void _INIT_734(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2da0;
  if ((*PTR_DAT_019a2da0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2da8);
    puVar2 = PTR_DAT_019a2db0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00fd0804  _INIT_735  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_735(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x50);
  uRam00000000019ced58 = _UNK_00413d28;
  _DAT_019ced50 = _DAT_00413d20;
  pcVar9[0x40] = '\0';
  puVar8 = PTR_FUN_019972b0;
  uVar7 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._56_8_;
  uVar6 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._48_8_;
  uVar5 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._32_8_;
  uVar4 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._24_8_;
  uVar3 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._16_8_;
  uVar2 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._8_8_;
  uVar1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._0_8_;
  DAT_019ced60 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x28) = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._40_8_;
  *(undefined8 *)(pcVar9 + 0x20) = uVar5;
  *(undefined8 *)(pcVar9 + 0x38) = uVar7;
  *(undefined8 *)(pcVar9 + 0x30) = uVar6;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  __cxa_atexit(puVar8,&DAT_019ced50,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00fed228  _INIT_740  size=64

void _INIT_740(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2ec0;
  if ((*PTR_DAT_019a2ec0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2eb8);
    puVar2 = PTR_DAT_019a2ec8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00ff4cc8  _INIT_741  size=64

void _INIT_741(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2ed0;
  if ((*PTR_DAT_019a2ed0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2ed8);
    puVar2 = PTR_DAT_019a2ee0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00ff603c  _INIT_742  size=64

void _INIT_742(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2ee8;
  if ((*PTR_DAT_019a2ee8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2ef0);
    puVar2 = PTR_DAT_019a2ef8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01014bbc  _INIT_753  size=64

void _INIT_753(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a3188;
  if ((*PTR_DAT_019a3188 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a3190);
    puVar2 = PTR_DAT_019a3198;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01015508  _INIT_754  size=64

void _INIT_754(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a31a0;
  if ((*PTR_DAT_019a31a0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a31a8);
    puVar2 = PTR_DAT_019a31b0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01025cd4  _INIT_755  size=64

void _INIT_755(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a31c0;
  if ((*PTR_DAT_019a31c0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a31c8);
    puVar2 = PTR_DAT_019a31d0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01028ed8  _INIT_756  size=64

void _INIT_756(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a31d8;
  if ((*PTR_DAT_019a31d8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a31e0);
    puVar2 = PTR_DAT_019a31e8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0083b6cc  _INIT_77  size=64

void _INIT_77(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01999b48;
  if ((*PTR_DAT_01999b48 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01999b50);
    puVar2 = PTR_DAT_01999b58;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0084af58  _INIT_79  size=64

void _INIT_79(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01999c48;
  if ((*PTR_DAT_01999c48 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01999c50);
    puVar2 = PTR_DAT_01999c58;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0084ab44  _INIT_80  size=912

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_80(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  ulong local_60;
  undefined8 uStack_58;
  char *local_50;
  ulong *local_40;
  undefined8 uStack_38;
  
  DAT_019b9a48 = 0;
  pcVar10 = (char *)FUN_0068b3fc(0x30);
  uVar9 = _UNK_00416ee8;
  uVar8 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  DAT_019b9a70 = pcVar10;
  pcVar10[0x22] = '\0';
  pcVar10[0x20] = 'l';
  pcVar10[0x21] = 't';
  uRam00000000019b9a68 = uVar9;
  _DAT_019b9a60 = uVar8;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  *(undefined8 *)(pcVar10 + 0x18) = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
                    /* try { // try from 0084ab9c to 0084ac9f has its CatchHandler @ 0084af24 */
  pcVar10 = (char *)FUN_0068b3fc(0x30);
  uVar7 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar10[0x21] = '\0';
  DAT_019b9a88 = pcVar10;
  pcVar10[0x20] = '2';
  uRam00000000019b9a80 = uVar7;
  _DAT_019b9a78 = uVar5;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  *(undefined8 *)(pcVar10 + 0x18) = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  pcVar10 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar10[0x21] = '\0';
  uRam00000000019b9a98 = uVar7;
  _DAT_019b9a90 = uVar5;
  DAT_019b9aa0 = pcVar10;
  pcVar10[0x20] = '4';
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  *(undefined8 *)(pcVar10 + 0x18) = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  pcVar10 = (char *)FUN_0068b3fc(0x30);
  uVar7 = _UNK_004121b8;
  uVar6 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar10[0x20] = '\0';
  uRam00000000019b9ab0 = uVar7;
  _DAT_019b9aa8 = uVar6;
  DAT_019b9ab8 = pcVar10;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  *(undefined8 *)(pcVar10 + 0x18) = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019b9ac8 = _UNK_00411918;
  _DAT_019b9ac0 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar10[0x1f] = '\0';
  DAT_019b9ad0 = pcVar10;
  *(undefined8 *)(pcVar10 + 0x17) = uVar4;
  *(undefined8 *)(pcVar10 + 0xf) = uVar2;
  *(undefined8 *)(pcVar10 + 8) = uVar1;
  *(undefined8 *)pcVar10 = uVar3;
  pcVar10 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019b9ae8 = pcVar10;
  pcVar10[0x20] = 'n';
  pcVar10[0x21] = 't';
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  *(undefined8 *)(pcVar10 + 0x18) = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  pcVar10[0x22] = '\0';
  uRam00000000019b9ae0 = uVar9;
  _DAT_019b9ad8 = uVar8;
  __cxa_atexit(FUN_0084a98c,0,&PTR_LOOP_0192cc20);
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019b9b00 = pcVar10;
  pcVar10[0x18] = '\0';
  uRam00000000019b9af8 = uVar5;
  _DAT_019b9af0 = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
                    /* try { // try from 0084ad24 to 0084ae23 has its CatchHandler @ 0084aef0 */
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar10[0x18] = '\0';
  uRam00000000019b9b10 = uVar5;
  _DAT_019b9b08 = uVar4;
  DAT_019b9b18 = pcVar10;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar10[0x18] = '\0';
  uRam00000000019b9b28 = uVar5;
  _DAT_019b9b20 = uVar4;
  DAT_019b9b30 = pcVar10;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar10[0x18] = '\0';
  uRam00000000019b9b40 = uVar5;
  _DAT_019b9b38 = uVar4;
  DAT_019b9b48 = pcVar10;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar8 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar10[0x1c] = '\0';
  uRam00000000019b9b58 = uVar8;
  _DAT_019b9b50 = uVar5;
  DAT_019b9b60 = pcVar10;
  *(undefined8 *)(pcVar10 + 0x14) = uVar4;
  *(undefined8 *)(pcVar10 + 0xc) = uVar2;
  *(undefined8 *)(pcVar10 + 8) = uVar1;
  *(undefined8 *)pcVar10 = uVar3;
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  DAT_019b9b78 = pcVar10;
  *(undefined8 *)(pcVar10 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar10 + 0xc) = uVar2;
  *(undefined8 *)(pcVar10 + 8) = uVar1;
  *(undefined8 *)pcVar10 = uVar3;
  pcVar10[0x1c] = '\0';
  uRam00000000019b9b70 = uVar8;
  _DAT_019b9b68 = uVar5;
  __cxa_atexit(FUN_0084aa68,0,&PTR_LOOP_0192cc20);
  local_50 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_descriptor_extractor_default_orb_003ac8bc._24_8_;
  uVar3 = s_descriptor_extractor_default_orb_003ac8bc._16_8_;
  uVar2 = s_descriptor_extractor_default_orb_003ac8bc._8_8_;
  uVar1 = s_descriptor_extractor_default_orb_003ac8bc._0_8_;
  uStack_58 = uVar7;
  local_60 = uVar6;
  local_40 = &local_60;
  local_50[0x20] = '\0';
  *(undefined8 *)(local_50 + 8) = uVar2;
  *(undefined8 *)local_50 = uVar1;
  *(undefined8 *)(local_50 + 0x18) = uVar4;
  *(undefined8 *)(local_50 + 0x10) = uVar3;
  uStack_38 = 1;
                    /* try { // try from 0084aea4 to 0084aeaf has its CatchHandler @ 0084aed4 */
  FUN_0084b0d8(&DAT_019b9a50,&local_40);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 013f05f4  _INIT_822  size=64

void _INIT_822(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a4e40;
  if ((*PTR_DAT_019a4e40 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a4e48);
    puVar2 = PTR_DAT_019a4e50;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 013f2700  _INIT_823  size=64

void _INIT_823(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a4e70;
  if ((*PTR_DAT_019a4e70 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a4e78);
    puVar2 = PTR_DAT_019a4e80;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01403994  _INIT_832  size=64

void _INIT_832(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a4f88;
  if ((*PTR_DAT_019a4f88 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a4f90);
    puVar2 = PTR_DAT_019a4f98;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01404df4  _INIT_833  size=64

void _INIT_833(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a4fa0;
  if ((*PTR_DAT_019a4fa0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a4fa8);
    puVar2 = PTR_DAT_019a4fb0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01406828  _INIT_834  size=476

void _INIT_834(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a4fd8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a4fd8), puVar1 = PTR_DAT_019a4fb8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a4fb8 = 0x210fff6cd62a83c;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f7cac083126e979;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f7cac083126e979;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 014068d0 to 014068d7 has its CatchHandler @ 01406a34 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a4fd8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a4fe0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a4fe0), puVar1 = PTR_DAT_019a4fc8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a4fc8 = 0x210fff6c0cf3ec5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3ee4f8b588e368f1;
    *(undefined8 *)(puVar1 + 0x10) = 0x3ee4f8b588e368f1;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01406934 to 0140693b has its CatchHandler @ 01406a24 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a4fe0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a4fe8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a4fe8), puVar1 = PTR_DAT_019a4fc0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_019a4fc0 = 0x210fff6cc78b73c;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01406988 to 0140698f has its CatchHandler @ 01406a14 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a4fe8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a4ff0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a4ff0), puVar1 = PTR_DAT_019a4fd0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a4fd0 = 0x210fff6cad03b15;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3eb0c6f7a0b5ed8d;
    *(undefined8 *)(puVar1 + 0x10) = 0x3eb0c6f7a0b5ed8d;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 014069ec to 014069f3 has its CatchHandler @ 01406a04 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a4ff0);
    return;
  }
  return;
}


// ==== 0140a530  _INIT_836  size=6724

void _INIT_836(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  byte local_38;
  uint uStack_37;
  char cStack_33;
  undefined2 uStack_32;
  char cStack_30;
  char acStack_2f [7];
  undefined1 local_28;
  undefined7 uStack_27;
  
  DAT_01a13494 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a4ff8 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a4ff8), iVar2 != 0)) {
                    /* try { // try from 0140aca8 to 0140acab has its CatchHandler @ 0140c334 */
    auVar6 = FUN_0173b360();
    lVar4 = auVar6._8_8_;
    if (auVar6._0_8_ != 0) {
      lVar5 = auVar6._0_8_ << 5;
      do {
                    /* try { // try from 0140acb8 to 0140acc3 has its CatchHandler @ 0140c338 */
        FUN_01773558(uVar3,lVar4);
        lVar5 = lVar5 + -0x20;
        lVar4 = lVar4 + 0x20;
      } while (lVar5 != 0);
    }
    FUN_01921464(PTR_DAT_019a4ff8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a50c0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a50c0), iVar2 != 0)) {
    local_38 = 8;
    uStack_37 = 0x6e61656d;
    cStack_33 = '\0';
                    /* try { // try from 0140ad0c to 0140ad2f has its CatchHandler @ 0140c314 */
    FUN_0068f828(PTR_DAT_019a50c8,0x10fff6c6b045dd,&local_38,uVar3);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT71(uStack_27,local_28));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a50c8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a50c0);
  }
  DAT_01a13498 = PTR_DAT_019a50c8;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a50d0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a50d0), iVar2 != 0)) {
    local_38 = 0x1e;
    uStack_37 = (uint)s_linear_duration_00390095._0_7_;
    cStack_33 = SUB71(s_linear_duration_00390095._0_7_,4);
    uStack_32 = SUB72(s_linear_duration_00390095._0_7_,5);
    cStack_30 = s_linear_duration_00390095[7];
    acStack_2f[0] = s_linear_duration_00390095[8];
    acStack_2f[1] = s_linear_duration_00390095[9];
    acStack_2f[2] = s_linear_duration_00390095[10];
    acStack_2f[3] = s_linear_duration_00390095[0xb];
    acStack_2f[4] = s_linear_duration_00390095[0xc];
    acStack_2f[5] = s_linear_duration_00390095[0xd];
    acStack_2f[6] = s_linear_duration_00390095[0xe];
    local_28 = 0;
                    /* try { // try from 0140ada4 to 0140adc7 has its CatchHandler @ 0140c2f4 */
    FUN_0068f828(PTR_DAT_019a50d8,0x10fff6c9615614,&local_38,uVar3);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT71(uStack_27,local_28));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a50d8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a50d0);
  }
  DAT_01a134a0 = PTR_DAT_019a50d8;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a50e8;
  if (((*PTR_DAT_019a50e0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a50e0), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6cd92a3a9;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x4b0000004b;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140ae38 to 0140ae43 has its CatchHandler @ 0140c2e4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a50e0);
  }
  DAT_01a134a8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a50f8;
  if (((*PTR_DAT_019a50f0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a50f0), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6c1218288;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x6400000064;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140ae88 to 0140ae93 has its CatchHandler @ 0140c2d4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a50f0);
  }
  DAT_01a134b0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5108;
  if (((*PTR_DAT_019a5100 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5100), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6cfcd470e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140aed8 to 0140aee3 has its CatchHandler @ 0140c2c4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5100);
  }
  DAT_01a134b8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5118;
  if (((*PTR_DAT_019a5110 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5110), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x210fff6c23af04e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f302ff8ec0f8833;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f302ff8ec0f8833;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140af3c to 0140af47 has its CatchHandler @ 0140c2b4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5110);
  }
  DAT_01a134c0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5128;
  if (((*PTR_DAT_019a5120 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5120), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x210fff6c23af038;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f8cad9ad85dfa87;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f8cad9ad85dfa87;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140af9c to 0140afa7 has its CatchHandler @ 0140c2a4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5120);
  }
  DAT_01a134c8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5138;
  if (((*PTR_DAT_019a5130 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5130), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x210fff6c052ba80;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f747ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f747ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140affc to 0140b007 has its CatchHandler @ 0140c294 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5130);
  }
  DAT_01a134d0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5148;
  if (((*PTR_DAT_019a5140 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5140), iVar2 != 0)) {
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined8 *)puVar1 = 0x110fff6c24bcdde;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140b050 to 0140b05b has its CatchHandler @ 0140c284 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5140);
  }
  DAT_01a134d8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998c50;
  if (((*PTR_DAT_01998b48 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01998b48), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6c24bcda8;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xf0000000f;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140b0a0 to 0140b0ab has its CatchHandler @ 0140c274 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_01998b48);
  }
  DAT_01a134e0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5158;
  if (((*PTR_DAT_019a5150 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5150), iVar2 != 0)) {
    auVar6 = NEON_fmov(0x3fe0000000000000,8);
    *(undefined8 *)puVar1 = 0x210fff6ca84ec95;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar6._8_8_;
    *(long *)(puVar1 + 0x10) = auVar6._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140b0f0 to 0140b0fb has its CatchHandler @ 0140c264 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5150);
  }
  DAT_01a134e8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5168;
  if (((*PTR_DAT_019a5160 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5160), iVar2 != 0)) {
    auVar6 = NEON_fmov(0x3fe0000000000000,8);
    *(undefined8 *)puVar1 = 0x210fff6c0172554;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar6._8_8_;
    *(long *)(puVar1 + 0x10) = auVar6._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140b140 to 0140b14b has its CatchHandler @ 0140c254 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5160);
  }
  DAT_01a134f0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5178;
  if (((*PTR_DAT_019a5170 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5170), iVar2 != 0)) {
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)puVar1 = 0x110fff6cebaba40;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140b18c to 0140b197 has its CatchHandler @ 0140c244 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5170);
  }
  DAT_01a134f8 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a5180 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5180), iVar2 != 0)) {
    local_38 = 0;
    uStack_37 = uStack_37 & 0xffffff00;
                    /* try { // try from 0140b1c0 to 0140b1e3 has its CatchHandler @ 0140c224 */
    FUN_0068f828(PTR_DAT_019a5188,0x10fff6c2f88f03,&local_38,uVar3);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT71(uStack_27,local_28));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a5188,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a5180);
  }
  DAT_01a13500 = PTR_DAT_019a5188;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5198;
  if (((*PTR_DAT_019a5190 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5190), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x10fff6cc80c7ab;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 0140b254 to 0140b25f has its CatchHandler @ 0140c214 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5190);
  }
  DAT_01a13508 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a51a8;
  if (((*PTR_DAT_019a51a0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a51a0), iVar2 != 0)) {
    auVar6 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)puVar1 = 0x210fff6ce26db92;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar6._8_8_;
    *(long *)(puVar1 + 0x10) = auVar6._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140b2a4 to 0140b2af has its CatchHandler @ 0140c204 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a51a0);
  }
  DAT_01a13510 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a51b8;
  if (((*PTR_DAT_019a51b0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a51b0), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6c3c2c2e2;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140b2f4 to 0140b2ff has its CatchHandler @ 0140c1f4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a51b0);
  }
  DAT_01a13518 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a51c0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a51c0), iVar2 != 0)) {
    local_38 = 8;
    uStack_37 = 0x6e61656d;
    cStack_33 = '\0';
                    /* try { // try from 0140b33c to 0140b35f has its CatchHandler @ 0140c1d4 */
    FUN_0068f828(PTR_DAT_019a51c8,0x10fff6c345e3cd,&local_38,uVar3);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT71(uStack_27,local_28));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a51c8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a51c0);
  }
  DAT_01a13520 = PTR_DAT_019a51c8;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a51d0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a51d0), iVar2 != 0)) {
    local_38 = 0x1e;
    uStack_37 = (uint)s_linear_duration_00390095._0_7_;
    cStack_33 = SUB71(s_linear_duration_00390095._0_7_,4);
    uStack_32 = SUB72(s_linear_duration_00390095._0_7_,5);
    cStack_30 = s_linear_duration_00390095[7];
    acStack_2f[0] = s_linear_duration_00390095[8];
    acStack_2f[1] = s_linear_duration_00390095[9];
    acStack_2f[2] = s_linear_duration_00390095[10];
    acStack_2f[3] = s_linear_duration_00390095[0xb];
    acStack_2f[4] = s_linear_duration_00390095[0xc];
    acStack_2f[5] = s_linear_duration_00390095[0xd];
    acStack_2f[6] = s_linear_duration_00390095[0xe];
    local_28 = 0;
                    /* try { // try from 0140b3d4 to 0140b3f7 has its CatchHandler @ 0140c1b4 */
    FUN_0068f828(PTR_DAT_019a51d8,0x10fff6c2cef464,&local_38,uVar3);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT71(uStack_27,local_28));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a51d8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a51d0);
  }
  DAT_01a13528 = PTR_DAT_019a51d8;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a51e8;
  if (((*PTR_DAT_019a51e0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a51e0), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6cc2879c9;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x4b0000004b;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140b468 to 0140b473 has its CatchHandler @ 0140c1a4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a51e0);
  }
  DAT_01a13530 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a51f8;
  if (((*PTR_DAT_019a51f0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a51f0), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6c092e4a8;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x6400000064;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140b4b8 to 0140b4c3 has its CatchHandler @ 0140c194 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a51f0);
  }
  DAT_01a13538 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5208;
  if (((*PTR_DAT_019a5200 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5200), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6c537269e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140b508 to 0140b513 has its CatchHandler @ 0140c184 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5200);
  }
  DAT_01a13540 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5218;
  if (((*PTR_DAT_019a5210 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5210), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x210fff6c8415fee;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f302ff8ec0f8833;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f302ff8ec0f8833;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140b56c to 0140b577 has its CatchHandler @ 0140c174 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5210);
  }
  DAT_01a13548 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5228;
  if (((*PTR_DAT_019a5220 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5220), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x210fff6c8415f98;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f8cad9ad85dfa87;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f8cad9ad85dfa87;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140b5cc to 0140b5d7 has its CatchHandler @ 0140c164 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5220);
  }
  DAT_01a13550 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5238;
  if (((*PTR_DAT_019a5230 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5230), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x210fff6c2372040;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f747ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f747ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140b62c to 0140b637 has its CatchHandler @ 0140c154 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5230);
  }
  DAT_01a13558 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5248;
  if (((*PTR_DAT_019a5240 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5240), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6c86c372e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140b67c to 0140b687 has its CatchHandler @ 0140c144 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5240);
  }
  DAT_01a13560 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5258;
  if (((*PTR_DAT_019a5250 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5250), iVar2 != 0)) {
    *(undefined8 *)(puVar1 + 0x10) = 0xf0000000f;
    *(undefined8 *)puVar1 = 0x110fff6c86c3758;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140b6d0 to 0140b6db has its CatchHandler @ 0140c134 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5250);
  }
  DAT_01a13568 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5268;
  if (((*PTR_DAT_019a5260 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5260), iVar2 != 0)) {
    auVar6 = NEON_fmov(0x3fe0000000000000,8);
    *(undefined8 *)puVar1 = 0x210fff6c85d8d35;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar6._8_8_;
    *(long *)(puVar1 + 0x10) = auVar6._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140b720 to 0140b72b has its CatchHandler @ 0140c124 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5260);
  }
  DAT_01a13570 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5278;
  if (((*PTR_DAT_019a5270 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5270), iVar2 != 0)) {
    auVar6 = NEON_fmov(0x3fe0000000000000,8);
    *(undefined8 *)puVar1 = 0x210fff6ca76bf84;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar6._8_8_;
    *(long *)(puVar1 + 0x10) = auVar6._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140b770 to 0140b77b has its CatchHandler @ 0140c114 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5270);
  }
  DAT_01a13578 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5288;
  if (((*PTR_DAT_019a5280 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5280), iVar2 != 0)) {
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)puVar1 = 0x110fff6c880d7d0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140b7bc to 0140b7c7 has its CatchHandler @ 0140c104 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5280);
  }
  DAT_01a13580 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a5290 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5290), iVar2 != 0)) {
    local_38 = 0;
    uStack_37 = uStack_37 & 0xffffff00;
                    /* try { // try from 0140b7f0 to 0140b813 has its CatchHandler @ 0140c0e4 */
    FUN_0068f828(PTR_DAT_019a5298,0x10fff6c89915f3,&local_38,uVar3);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT71(uStack_27,local_28));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a5298,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a5290);
  }
  DAT_01a13588 = PTR_DAT_019a5298;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a52a8;
  if (((*PTR_DAT_019a52a0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a52a0), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x10fff6c61f5d5b;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 0140b884 to 0140b88f has its CatchHandler @ 0140c0d4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a52a0);
  }
  DAT_01a13590 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a52b8;
  if (((*PTR_DAT_019a52b0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a52b0), iVar2 != 0)) {
    auVar6 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)puVar1 = 0x210fff6cba029b2;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar6._8_8_;
    *(long *)(puVar1 + 0x10) = auVar6._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140b8d4 to 0140b8df has its CatchHandler @ 0140c0c4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a52b0);
  }
  DAT_01a13598 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a52c8;
  if (((*PTR_DAT_019a52c0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a52c0), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6ca9c5312;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140b924 to 0140b92f has its CatchHandler @ 0140c0b4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a52c0);
  }
  DAT_01a135a0 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a52d0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a52d0), iVar2 != 0)) {
    local_38 = 8;
    uStack_37 = 0x6e61656d;
    cStack_33 = '\0';
                    /* try { // try from 0140b96c to 0140b98f has its CatchHandler @ 0140c094 */
    FUN_0068f828(PTR_DAT_019a52d8,0x10fff6c3fe7b1d,&local_38,uVar3);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT71(uStack_27,local_28));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a52d8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a52d0);
  }
  DAT_01a135a8 = PTR_DAT_019a52d8;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a52e0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a52e0), iVar2 != 0)) {
    local_38 = 0x1e;
    uStack_37 = (uint)s_linear_duration_00390095._0_7_;
    cStack_33 = SUB71(s_linear_duration_00390095._0_7_,4);
    uStack_32 = SUB72(s_linear_duration_00390095._0_7_,5);
    cStack_30 = s_linear_duration_00390095[7];
    acStack_2f[0] = s_linear_duration_00390095[8];
    acStack_2f[1] = s_linear_duration_00390095[9];
    acStack_2f[2] = s_linear_duration_00390095[10];
    acStack_2f[3] = s_linear_duration_00390095[0xb];
    acStack_2f[4] = s_linear_duration_00390095[0xc];
    acStack_2f[5] = s_linear_duration_00390095[0xd];
    acStack_2f[6] = s_linear_duration_00390095[0xe];
    local_28 = 0;
                    /* try { // try from 0140ba04 to 0140ba27 has its CatchHandler @ 0140c074 */
    FUN_0068f828(PTR_DAT_019a52e8,0x10fff6c2534954,&local_38,uVar3);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT71(uStack_27,local_28));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a52e8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a52e0);
  }
  DAT_01a135b0 = PTR_DAT_019a52e8;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a52f8;
  if (((*PTR_DAT_019a52f0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a52f0), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6c123c449;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x4b0000004b;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140ba98 to 0140baa3 has its CatchHandler @ 0140c064 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a52f0);
  }
  DAT_01a135b8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5308;
  if (((*PTR_DAT_019a5300 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5300), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6c02f7c58;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x6400000064;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140bae8 to 0140baf3 has its CatchHandler @ 0140c054 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5300);
  }
  DAT_01a135c0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5318;
  if (((*PTR_DAT_019a5310 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5310), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6ceecab9e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140bb38 to 0140bb43 has its CatchHandler @ 0140c044 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5310);
  }
  DAT_01a135c8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5328;
  if (((*PTR_DAT_019a5320 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5320), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x210fff6c0f1e26e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f302ff8ec0f8833;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f302ff8ec0f8833;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140bb9c to 0140bba7 has its CatchHandler @ 0140c034 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5320);
  }
  DAT_01a135d0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5338;
  if (((*PTR_DAT_019a5330 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5330), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x210fff6c0f1e218;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f8cad9ad85dfa87;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f8cad9ad85dfa87;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140bbfc to 0140bc07 has its CatchHandler @ 0140c024 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5330);
  }
  DAT_01a135d8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5348;
  if (((*PTR_DAT_019a5340 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5340), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x210fff6c3c62850;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f747ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f747ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140bc5c to 0140bc67 has its CatchHandler @ 0140c014 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5340);
  }
  DAT_01a135e0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5358;
  if (((*PTR_DAT_019a5350 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5350), iVar2 != 0)) {
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined8 *)puVar1 = 0x110fff6c3e73efe;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140bcb4 to 0140bcbf has its CatchHandler @ 0140c004 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5350);
  }
  DAT_01a135e8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5368;
  if (((*PTR_DAT_019a5360 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5360), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6c3e73e88;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xf0000000f;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140bd04 to 0140bd0f has its CatchHandler @ 0140bff4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5360);
  }
  DAT_01a135f0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5378;
  if (((*PTR_DAT_019a5370 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5370), iVar2 != 0)) {
    auVar6 = NEON_fmov(0x3fe0000000000000,8);
    *(undefined8 *)puVar1 = 0x210fff6c0cdf2a5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar6._8_8_;
    *(long *)(puVar1 + 0x10) = auVar6._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140bd54 to 0140bd5f has its CatchHandler @ 0140bfe4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5370);
  }
  DAT_01a135f8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5388;
  if (((*PTR_DAT_019a5380 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5380), iVar2 != 0)) {
    auVar6 = NEON_fmov(0x3fe0000000000000,8);
    *(undefined8 *)puVar1 = 0x210fff6c19bb434;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar6._8_8_;
    *(long *)(puVar1 + 0x10) = auVar6._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140bda4 to 0140bdaf has its CatchHandler @ 0140bfd4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5380);
  }
  DAT_01a13600 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5398;
  if (((*PTR_DAT_019a5390 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a5390), iVar2 != 0)) {
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)puVar1 = 0x110fff6cdc55ed0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140bdf0 to 0140bdfb has its CatchHandler @ 0140bfc4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a5390);
  }
  DAT_01a13608 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a53a0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a53a0), iVar2 != 0)) {
    local_38 = 0;
    uStack_37 = uStack_37 & 0xffffff00;
                    /* try { // try from 0140be24 to 0140be47 has its CatchHandler @ 0140bfa4 */
    FUN_0068f828(PTR_DAT_019a53a8,0x10fff6c5141023,&local_38,uVar3);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT71(uStack_27,local_28));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a53a8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a53a0);
  }
  DAT_01a13610 = PTR_DAT_019a53a8;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a53b8;
  if (((*PTR_DAT_019a53b0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a53b0), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x10fff6cd94548b;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 0140beb8 to 0140bec3 has its CatchHandler @ 0140bf94 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a53b0);
  }
  DAT_01a13618 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a53c8;
  if (((*PTR_DAT_019a53c0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a53c0), iVar2 != 0)) {
    auVar6 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)puVar1 = 0x210fff6c293f232;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar6._8_8_;
    *(long *)(puVar1 + 0x10) = auVar6._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0140bf08 to 0140bf13 has its CatchHandler @ 0140bf84 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a53c0);
  }
  DAT_01a13620 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a53d8;
  if (((*PTR_DAT_019a53d0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a53d0), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x110fff6c322de12;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0140bf58 to 0140bf63 has its CatchHandler @ 0140bf74 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_019a53d0);
  }
  DAT_01a13628 = puVar1;
  return;
}


// ==== 01494b90  _INIT_858  size=64

void _INIT_858(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a58e0;
  if ((*PTR_DAT_019a58e0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a58d8);
    puVar2 = PTR_DAT_019a58e8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 014a034c  _INIT_859  size=64

void _INIT_859(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a58f0;
  if ((*PTR_DAT_019a58f0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a58f8);
    puVar2 = PTR_DAT_019a5900;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 014a0b50  _INIT_860  size=240

void _INIT_860(void)

{
  long lVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined *local_60;
  code *pcStack_58;
  long *local_40;
  long local_28;
  
  puVar2 = PTR_DAT_019a57c8;
  local_40 = (long *)&local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_60 = PTR_DAT_019a57c8 + 0x10;
  DAT_01a19e94 = 0;
  pcStack_58 = FUN_014a09e4;
                    /* try { // try from 014a0b94 to 014a0b9f has its CatchHandler @ 014a0c60 */
  FUN_01466f7c(&DAT_01a19e92,0,&local_60);
  if (&local_60 == (undefined **)local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
LAB_014a0bc4:
    (*pcVar3)();
  }
  else if (local_40 != (long *)0x0) {
    pcVar3 = *(code **)(*local_40 + 0x28);
    goto LAB_014a0bc4;
  }
  local_60 = puVar2 + 0x10;
  pcStack_58 = FUN_014a0b10;
  local_40 = (long *)&local_60;
                    /* try { // try from 014a0be0 to 014a0bf3 has its CatchHandler @ 014a0c40 */
  FUN_01466f7c(&DAT_01a19e93,9,&local_60);
  if (&local_60 == (undefined **)local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_014a0c1c;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_014a0c1c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 014ca474  _INIT_865  size=492

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_865(void)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  DAT_01a1a2f8 = 0;
  uRam0000000001a1a308 = 0x7ff8000000000000;
  _DAT_01a1a300 = 0x7ff8000000000000;
  uRam0000000001a1a318 = 0x7ff8000000000000;
  _DAT_01a1a310 = 0x7ff8000000000000;
  DAT_01a1a320 = 0x7ff8000000000000;
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_019a59e0 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_019a59e0), puVar2 = PTR_DAT_019a59c0, iVar3 != 0)) {
    *(undefined8 *)PTR_DAT_019a59c0 = 0x2007a27d064fe91;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar2 + 0x10) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar2 + 0x20) = 0;
                    /* try { // try from 014ca53c to 014ca543 has its CatchHandler @ 014ca690 */
    FUN_017734ec(uVar4);
    FUN_01921464(PTR_DAT_019a59e0);
  }
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_019a59e8 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_019a59e8), puVar2 = PTR_DAT_019a59c8, iVar3 != 0)) {
    auVar5 = NEON_fmov(0x3fe0000000000000,8);
    puVar1 = (undefined8 *)(PTR_DAT_019a59c8 + 0x10);
    *(long *)(PTR_DAT_019a59c8 + 0x18) = auVar5._8_8_;
    *puVar1 = auVar5._0_8_;
    *(undefined8 *)puVar2 = 0x2007a27dabd0c65;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x20) = 0;
                    /* try { // try from 014ca594 to 014ca59b has its CatchHandler @ 014ca680 */
    FUN_017734ec(uVar4);
    FUN_01921464(PTR_DAT_019a59e8);
  }
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_019a59f0 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_019a59f0), puVar2 = PTR_DAT_019a59d0, iVar3 != 0)) {
    auVar5 = NEON_fmov(0x4000000000000000,8);
    *(undefined8 *)PTR_DAT_019a59d0 = 0x2007a27dabaec65;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(long *)(puVar2 + 0x18) = auVar5._8_8_;
    *(long *)(puVar2 + 0x10) = auVar5._0_8_;
    *(undefined8 *)(puVar2 + 0x20) = 0;
                    /* try { // try from 014ca5e8 to 014ca5ef has its CatchHandler @ 014ca670 */
    FUN_017734ec(uVar4);
    FUN_01921464(PTR_DAT_019a59f0);
  }
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_019a59f8 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_019a59f8), puVar2 = PTR_DAT_019a59d8, iVar3 != 0)) {
    *(undefined8 *)PTR_DAT_019a59d8 = 0x2007a27d2f04562;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0x3fb999999999999a;
    *(undefined8 *)(puVar2 + 0x10) = 0x3fb999999999999a;
    *(undefined8 *)(puVar2 + 0x20) = 0;
                    /* try { // try from 014ca648 to 014ca64f has its CatchHandler @ 014ca660 */
    FUN_017734ec(uVar4);
    FUN_01921464(PTR_DAT_019a59f8);
    return;
  }
  return;
}


// ==== 01592484  _INIT_878  size=3788

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_878(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_30;
  char acStack_2f [7];
  char cStack_28;
  char acStack_27 [7];
  char *local_20;
  
  DAT_01a3b328 = 0;
  FUN_017c7f5c(0x1a3b348);
  uVar7 = FUN_017732fc();
  puVar5 = PTR_DAT_019a5ff8;
  if ((*PTR_DAT_019a5ff0 & 1) == 0) {
    iVar6 = FUN_0192134c(PTR_DAT_019a5ff0);
    if (iVar6 != 0) {
      *(undefined8 *)puVar5 = 0x1007a27dfaf6864;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0xa0000000a;
      *(undefined4 *)(puVar5 + 0x18) = 0;
                    /* try { // try from 015927c0 to 015927c7 has its CatchHandler @ 01593590 */
      FUN_017734ec(uVar7,puVar5);
      FUN_01921464(PTR_DAT_019a5ff0);
    }
  }
  DAT_01a3b330 = puVar5;
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6000 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6000), puVar5 = PTR_DAT_019a5f80, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5f80 = 0x1007a27db4d05b3;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0x3e8000003e8;
    *(undefined4 *)(puVar5 + 0x18) = 0;
                    /* try { // try from 01592818 to 0159281f has its CatchHandler @ 01593580 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6000);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6008 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6008), puVar5 = PTR_DAT_019a5f68, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_019a5f68 + 0x10) = 0x600000006;
    *(undefined8 *)puVar5 = 0x10007cff662bad3;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0x18) = 0;
                    /* try { // try from 01592870 to 01592877 has its CatchHandler @ 01593570 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6008);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6010 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6010), puVar5 = PTR_DAT_019a5f60, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5f60 = 0x10007cff60cbad3;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0x600000006;
    *(undefined4 *)(puVar5 + 0x18) = 0;
                    /* try { // try from 015928c4 to 015928cb has its CatchHandler @ 01593560 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6010);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6018 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6018), puVar5 = PTR_DAT_019a5fb8, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5fb8 = 0x7cff79b2923;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0xf) = 0;
                    /* try { // try from 0159290c to 01592913 has its CatchHandler @ 01593550 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6018);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_01998178 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01998178), puVar5 = PTR_DAT_01998118, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_01998118 = 0x7a27d2ae0184;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0xf) = 0;
                    /* try { // try from 01592954 to 0159295b has its CatchHandler @ 01593540 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_01998178);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6020 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6020), puVar5 = PTR_DAT_019a5f98, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5f98 = 0x7a27d974274e;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0xf) = 0;
                    /* try { // try from 0159299c to 015929a3 has its CatchHandler @ 01593530 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6020);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6028 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6028), puVar5 = PTR_DAT_019a5f88, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5f88 = 0x7a27dc03862e;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0xf) = 0;
                    /* try { // try from 015929e4 to 015929eb has its CatchHandler @ 01593520 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6028);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6030 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6030), puVar5 = PTR_DAT_019a5f90, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5f90 = 0x7a27d7d7e35e;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0xf) = 0;
                    /* try { // try from 01592a2c to 01592a33 has its CatchHandler @ 01593510 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6030);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6038 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6038), puVar5 = PTR_DAT_019a5fa0, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5fa0 = 0x7a27dfbe0604;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0xf) = 0;
                    /* try { // try from 01592a74 to 01592a7b has its CatchHandler @ 01593500 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6038);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6040 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6040), puVar5 = PTR_DAT_019a5fa8, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5fa8 = 0x7a27d0ff1dd3;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0xf) = 0;
                    /* try { // try from 01592abc to 01592ac3 has its CatchHandler @ 015934f0 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6040);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6048 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6048), puVar5 = PTR_DAT_019a5fb0, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5fb0 = 0x7cff8094cbe;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined2 *)(puVar5 + 0x10) = 0x101;
    puVar5[0x12] = 0;
                    /* try { // try from 01592b0c to 01592b13 has its CatchHandler @ 015934e0 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6048);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6050 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6050), puVar5 = PTR_DAT_019a5fe8, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5fe8 = 0x7cff90831be;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined2 *)(puVar5 + 0x10) = 0x101;
    puVar5[0x12] = 0;
                    /* try { // try from 01592b5c to 01592b63 has its CatchHandler @ 015934d0 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6050);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_01998248 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01998248), puVar5 = PTR_DAT_01998250, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_01998250 = 0x1007a27df2f14f3;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0x7d0000007d0;
    *(undefined4 *)(puVar5 + 0x18) = 0;
                    /* try { // try from 01592bb4 to 01592bbb has its CatchHandler @ 015934c0 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_01998248);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_01997e50 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01997e50), puVar5 = PTR_DAT_01997e58, iVar6 != 0)) {
    auVar8 = NEON_fmov(0x4020000000000000,8);
    *(undefined8 *)PTR_DAT_01997e58 = 0x2007a27d9c07c27;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(long *)(puVar5 + 0x18) = auVar8._8_8_;
    *(long *)(puVar5 + 0x10) = auVar8._0_8_;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 01592c08 to 01592c0f has its CatchHandler @ 015934b0 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_01997e50);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_01997e60 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01997e60), puVar5 = PTR_DAT_01997e68, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_01997e68 = 0x2007a27da34fbd3;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0x409f400000000000;
    *(undefined8 *)(puVar5 + 0x10) = 0x409f400000000000;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 01592c64 to 01592c6b has its CatchHandler @ 015934a0 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_01997e60);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6058 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a6058), iVar6 != 0)) {
    local_30 = 0x1e;
    acStack_2f[0] = s_Should_not_call_initializeNonIne_0039f3ee[0x31];
    acStack_2f[1] = s_Should_not_call_initializeNonIne_0039f3ee[0x32];
    acStack_2f[2] = s_Should_not_call_initializeNonIne_0039f3ee[0x33];
    acStack_2f[3] = s_Should_not_call_initializeNonIne_0039f3ee[0x34];
    acStack_2f[4] = s_Should_not_call_initializeNonIne_0039f3ee[0x35];
    acStack_2f[5] = s_Should_not_call_initializeNonIne_0039f3ee[0x36];
    acStack_2f[6] = s_Should_not_call_initializeNonIne_0039f3ee[0x37];
    cStack_28 = s_Should_not_call_initializeNonIne_0039f3ee[0x38];
    acStack_27[0] = s_Should_not_call_initializeNonIne_0039f3ee[0x39];
    acStack_27[1] = s_Should_not_call_initializeNonIne_0039f3ee[0x3a];
    acStack_27[2] = s_Should_not_call_initializeNonIne_0039f3ee[0x3b];
    acStack_27[3] = s_Should_not_call_initializeNonIne_0039f3ee[0x3c];
    acStack_27[4] = s_Should_not_call_initializeNonIne_0039f3ee[0x3d];
    acStack_27[5] = s_Should_not_call_initializeNonIne_0039f3ee[0x3e];
    acStack_27[6] = s_Should_not_call_initializeNonIne_0039f3ee[0x3f];
    local_20 = (char *)((ulong)local_20 & 0xffffffffffffff00);
                    /* try { // try from 01592cb4 to 01592cd3 has its CatchHandler @ 01593480 */
    FUN_0068f828(PTR_DAT_019a6060,0x7cffdd3fed5,&local_30,uVar7);
    if ((local_30 & 1) != 0) {
      free(local_20);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a6060,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a6058);
  }
  DAT_01a3b338 = PTR_DAT_019a6060;
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6068 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6068), puVar5 = PTR_DAT_019a5fc0, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5fc0 = 0x7cffd21b87e;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0xf) = 0;
                    /* try { // try from 01592d40 to 01592d47 has its CatchHandler @ 01593470 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6068);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6070 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6070), puVar5 = PTR_DAT_019a5fc8, iVar6 != 0)) {
    auVar8 = NEON_fmov(0x4008000000000000,8);
    *(undefined8 *)PTR_DAT_019a5fc8 = 0x20007cff22dbe15;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(long *)(puVar5 + 0x18) = auVar8._8_8_;
    *(long *)(puVar5 + 0x10) = auVar8._0_8_;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 01592d94 to 01592d9b has its CatchHandler @ 01593460 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6070);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6078 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6078), puVar5 = PTR_DAT_019a5fd8, iVar6 != 0)) {
    auVar8 = NEON_fmov(0x4008000000000000,8);
    *(undefined8 *)PTR_DAT_019a5fd8 = 0x20007cff5cec3f4;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(long *)(puVar5 + 0x18) = auVar8._8_8_;
    *(long *)(puVar5 + 0x10) = auVar8._0_8_;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 01592de8 to 01592def has its CatchHandler @ 01593450 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6078);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6080 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6080), puVar5 = PTR_DAT_019a5fd0, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5fd0 = 0x20007cff73c1c05;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar5 + 0x10) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 01592e4c to 01592e53 has its CatchHandler @ 01593440 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6080);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6088 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6088), puVar5 = PTR_DAT_019a5fe0, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5fe0 = 0x20007cfffed92c4;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar5 + 0x10) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 01592eb0 to 01592eb7 has its CatchHandler @ 01593430 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6088);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6090 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6090), puVar5 = PTR_DAT_019a5f40, iVar6 != 0)) {
    auVar8 = NEON_fmov(0x4000000000000000,8);
    *(undefined8 *)PTR_DAT_019a5f40 = 0x20007cff0dbe9c8;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(long *)(puVar5 + 0x18) = auVar8._8_8_;
    *(long *)(puVar5 + 0x10) = auVar8._0_8_;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 01592f04 to 01592f0b has its CatchHandler @ 01593420 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6090);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a6098 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a6098), puVar5 = PTR_DAT_019a5f48, iVar6 != 0)) {
    auVar8 = NEON_fmov(0x4000000000000000,8);
    *(undefined8 *)PTR_DAT_019a5f48 = 0x20007cffd3ced94;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(long *)(puVar5 + 0x18) = auVar8._8_8_;
    *(long *)(puVar5 + 0x10) = auVar8._0_8_;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 01592f58 to 01592f5f has its CatchHandler @ 01593410 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a6098);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a60a0 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a60a0), puVar5 = PTR_DAT_019a5f50, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5f50 = 0x20007cff55b4a43;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar5 + 0x10) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 01592fbc to 01592fc3 has its CatchHandler @ 01593400 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a60a0);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a60a8 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a60a8), puVar5 = PTR_DAT_019a5f38, iVar6 != 0)) {
    auVar8 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_019a5f38 = 0x20007cff1792e57;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(long *)(puVar5 + 0x18) = auVar8._8_8_;
    *(long *)(puVar5 + 0x10) = auVar8._0_8_;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 01593010 to 01593017 has its CatchHandler @ 015933f0 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a60a8);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a60b0 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a60b0), puVar5 = PTR_DAT_019a5f28, iVar6 != 0)) {
    auVar8 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_019a5f28 = 0x20007cff129f947;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(long *)(puVar5 + 0x18) = auVar8._8_8_;
    *(long *)(puVar5 + 0x10) = auVar8._0_8_;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 01593064 to 0159306b has its CatchHandler @ 015933e0 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a60b0);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a60b8 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a60b8), puVar5 = PTR_DAT_019a5f30, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5f30 = 0x20007cff7e2b5cd;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0x3f689374bc6a7efa;
    *(undefined8 *)(puVar5 + 0x10) = 0x3f689374bc6a7efa;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 015930c8 to 015930cf has its CatchHandler @ 015933d0 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a60b8);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a60c0 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a60c0), puVar5 = PTR_DAT_019a5f20, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5f20 = 0x20007cffa91b2cd;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0x3f689374bc6a7efa;
    *(undefined8 *)(puVar5 + 0x10) = 0x3f689374bc6a7efa;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 0159312c to 01593133 has its CatchHandler @ 015933c0 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a60c0);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_01997648 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01997648), puVar5 = PTR_DAT_01997650, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_01997650 = 0x20007cff453ba53;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0x3fb999999999999a;
    *(undefined8 *)(puVar5 + 0x10) = 0x3fb999999999999a;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 0159318c to 01593193 has its CatchHandler @ 015933b0 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_01997648);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a60c8 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a60c8), puVar5 = PTR_DAT_019a5f58, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5f58 = 0x20007cff733fea3;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0x3eb0c6f7a0b5ed8d;
    *(undefined8 *)(puVar5 + 0x10) = 0x3eb0c6f7a0b5ed8d;
    *(undefined8 *)(puVar5 + 0x20) = 0;
                    /* try { // try from 015931f0 to 015931f7 has its CatchHandler @ 015933a0 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a60c8);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019976f8 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019976f8), iVar6 != 0)) {
                    /* try { // try from 0159321c to 01593223 has its CatchHandler @ 01593390 */
    local_20 = (char *)FUN_0068b3fc(0x30);
    auVar8 = _DAT_004121b0;
    uVar4 = s_UseBatchConstraintsForAllSubmaps_0037a763._24_8_;
    uVar3 = s_UseBatchConstraintsForAllSubmaps_0037a763._16_8_;
    uVar2 = s_UseBatchConstraintsForAllSubmaps_0037a763._8_8_;
    uVar1 = s_UseBatchConstraintsForAllSubmaps_0037a763._0_8_;
    local_20[0x20] = '\0';
    cStack_28 = auVar8[8];
    acStack_27 = auVar8._9_7_;
    local_30 = auVar8[0];
    acStack_2f = auVar8._1_7_;
    *(undefined8 *)(local_20 + 8) = uVar2;
    *(undefined8 *)local_20 = uVar1;
    *(undefined8 *)(local_20 + 0x18) = uVar4;
    *(undefined8 *)(local_20 + 0x10) = uVar3;
                    /* try { // try from 01593248 to 01593267 has its CatchHandler @ 01593370 */
    FUN_0068f828(PTR_DAT_01997700,0x7cff78a81d7,&local_30,uVar7);
    if ((local_30 & 1) != 0) {
      free(local_20);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997700,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019976f8);
  }
  DAT_01a3b340 = PTR_DAT_01997700;
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a60d0 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a60d0), puVar5 = PTR_DAT_019a5f78, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5f78 = 0x7cff1857cde;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined2 *)(puVar5 + 0x10) = 0x101;
    puVar5[0x12] = 0;
                    /* try { // try from 015932dc to 015932e3 has its CatchHandler @ 01593360 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a60d0);
  }
  uVar7 = FUN_017732fc();
  if (((*PTR_DAT_019a60d8 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a60d8), puVar5 = PTR_DAT_019a5f70, iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a5f70 = 0x10007cff09e510e;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0xf0000000f;
    *(undefined4 *)(puVar5 + 0x18) = 0;
                    /* try { // try from 01593330 to 01593337 has its CatchHandler @ 01593350 */
    FUN_017734ec(uVar7);
    FUN_01921464(PTR_DAT_019a60d8);
    return;
  }
  return;
}


// ==== 01596880  _INIT_884  size=32

void _INIT_884(void)

{
  DAT_01a3b758 = 0;
  __cxa_atexit(PTR_FUN_019a6150,&DAT_01a3b438,&PTR_LOOP_0192cc20);
  return;
}


// ==== 015a3244  _INIT_885  size=64

void _INIT_885(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6160;
  if ((*PTR_DAT_019a6160 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6168);
    puVar2 = PTR_DAT_019a6170;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 015b3660  _INIT_889  size=72

void _INIT_889(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_FUN_019a6280;
  puVar1 = PTR_DAT_01999608;
  DAT_01a3ba84 = 0;
  *(undefined4 *)(PTR_DAT_01999608 + 0x6c) = 1;
  *(undefined8 *)(puVar1 + 8) = 0;
  *(undefined8 *)puVar1 = 0;
  *(undefined8 *)(puVar1 + 0x18) = 0;
  *(undefined8 *)(puVar1 + 0x10) = 0;
  *(undefined8 *)(puVar1 + 0x28) = 0;
  *(undefined8 *)(puVar1 + 0x20) = 0;
  *(undefined8 *)(puVar1 + 0x38) = 0;
  *(undefined8 *)(puVar1 + 0x30) = 0;
  *(undefined8 *)(puVar1 + 0x40) = 0x7ff8000000000000;
  *(undefined8 *)(puVar1 + 0x48) = 0;
  *(undefined8 *)(puVar1 + 0x50) = 0;
  *(undefined8 *)(puVar1 + 0x58) = 0;
  *(undefined2 *)(puVar1 + 0x70) = 0;
  __cxa_atexit(puVar2,puVar1,&PTR_LOOP_0192cc20);
  return;
}


// ==== 015bff0c  _INIT_896  size=64

void _INIT_896(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6438;
  if ((*PTR_DAT_019a6438 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6440);
    puVar2 = PTR_DAT_019a6448;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 015c7a74  _INIT_899  size=32

void _INIT_899(void)

{
  *PTR_DAT_019a64c0 = PTR_FUN_019a64b8 != (undefined *)0x0;
  return;
}


// ==== 015c8288  _INIT_900  size=224

void _INIT_900(void)

{
  int iVar1;
  undefined8 uVar2;
  byte local_28;
  undefined7 local_27;
  char cStack_20;
  undefined3 uStack_1f;
  undefined1 local_1c;
  void *local_18;
  
  DAT_01a3c15c = 0;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a64c8 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a64c8), iVar1 != 0)) {
    local_28 = 0x16;
    local_27 = (undefined7)s_incremental_00394ef3._0_8_;
    _cStack_20 = CONCAT31(0x6c6174,SUB81(s_incremental_00394ef3._0_8_,7));
    local_1c = 0;
                    /* try { // try from 015c830c to 015c832b has its CatchHandler @ 015c8368 */
    FUN_0068f828(PTR_DAT_019a64d0,0x7d06c23bb17d5,&local_28,uVar2);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a64d0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a64c8);
  }
  DAT_01a3c160 = PTR_DAT_019a64d0;
  return;
}


// ==== 015c83e4  _INIT_901  size=552

void _INIT_901(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6500 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6500), puVar1 = PTR_DAT_019a64d8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a64d8 = 0x1007a27de60b083;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x7d0000007d0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 015c8494 to 015c849b has its CatchHandler @ 015c864c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6500);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6508 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6508), puVar1 = PTR_DAT_019a64e0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a64e0 = 0x1007a27d212cff1;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xbb800000bb8;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 015c84ec to 015c84f3 has its CatchHandler @ 015c863c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6508);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6510 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6510), puVar1 = PTR_DAT_019a64e8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a64e8 = 0x1007a27dec91033;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1400000014;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 015c8540 to 015c8547 has its CatchHandler @ 015c862c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6510);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6518 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6518), puVar1 = PTR_DAT_019a64f0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a64f0 = 0x2007a27d4f47dd5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x4004cccccccccccd;
    *(undefined8 *)(puVar1 + 0x10) = 0x4004cccccccccccd;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015c85a0 to 015c85a7 has its CatchHandler @ 015c861c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6518);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6520 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6520), puVar1 = PTR_DAT_019a64f8, iVar2 != 0)) {
    auVar4 = NEON_fmov(0xbff0000000000000,8);
    *(undefined8 *)PTR_DAT_019a64f8 = 0x2007a27d5f0c734;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015c85f4 to 015c85fb has its CatchHandler @ 015c860c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6520);
    return;
  }
  return;
}


// ==== 015c86c4  _INIT_902  size=80

void _INIT_902(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_01998a50;
  DAT_01a3cd18 = 0;
  puVar1 = PTR_DAT_01998a50 + 0x10;
  *PTR_DAT_01998a50 = 0;
  FUN_00ceff1c(puVar1);
  puVar1 = PTR_FUN_019a6528;
  *(undefined8 *)(puVar2 + 0xac8) = 0;
  *(undefined8 *)(puVar2 + 0xac0) = 0;
  *(undefined8 *)(puVar2 + 0xab8) = 0;
  *(undefined8 *)(puVar2 + 0xab0) = 0;
  *(undefined8 *)(puVar2 + 0xaa8) = 0;
  *(undefined8 *)(puVar2 + 0xaa0) = 0;
  *(undefined8 *)(puVar2 + 0xa98) = 0;
  *(undefined8 *)(puVar2 + 0xa90) = 0;
  __cxa_atexit(puVar1,puVar2,&PTR_LOOP_0192cc20);
  return;
}


// ==== 015ca2f4  _INIT_903  size=28

void _INIT_903(void)

{
  DAT_01a3cd84 = 0;
  FUN_017c7f5c(0x1a3cd88);
  return;
}


// ==== 015f1780  _INIT_907  size=64

void _INIT_907(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a66a0;
  if ((*PTR_DAT_019a66a0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a66a8);
    puVar2 = PTR_DAT_019a66b0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 015f2bc4  _INIT_910  size=64

void _INIT_910(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a66f8;
  if ((*PTR_DAT_019a66f8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6700);
    puVar2 = PTR_DAT_019a6708;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 015f85ac  _INIT_911  size=64

void _INIT_911(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6720;
  if ((*PTR_DAT_019a6720 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6728);
    puVar2 = PTR_DAT_019a6730;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 015fa454  _INIT_912  size=64

void _INIT_912(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6738;
  if ((*PTR_DAT_019a6738 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6740);
    puVar2 = PTR_DAT_019a6748;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01609060  _INIT_915  size=28

void _INIT_915(void)

{
  DAT_01a3d814 = 0;
  FUN_017c7f5c(&DAT_01a3d820);
  return;
}


// ==== 016096b4  _INIT_916  size=28

void _INIT_916(void)

{
  DAT_01a3d83c = 0;
  FUN_017c7f5c(0x1a3d840);
  return;
}


// ==== 01609f3c  _INIT_917  size=40

void _INIT_917(void)

{
  DAT_01a3d858 = FUN_0192a880(1,PTR_DAT_019a64a8);
  return;
}


// ==== 01609f64  _INIT_918  size=64

void _INIT_918(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a69b0;
  if ((*PTR_DAT_019a69b0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a69b8);
    puVar2 = PTR_DAT_019a69c0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0161a1b8  _INIT_931  size=476

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_931(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_01a3dcc4 = 0;
  uRam0000000001a3dcd8 = 0x7ff8000000000000;
  _DAT_01a3dcd0 = 0x7ff8000000000000;
  uRam0000000001a3dce8 = 0x7ff8000000000000;
  _DAT_01a3dce0 = 0x7ff8000000000000;
  DAT_01a3dcf0 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6bd0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6bd0), puVar1 = PTR_DAT_019a6bb0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4000000000000000,8);
    *(undefined8 *)PTR_DAT_019a6bb0 = 0x2304cf2c87a93c1;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0161a270 to 0161a277 has its CatchHandler @ 0161a3c4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6bd0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6bd8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6bd8), puVar1 = PTR_DAT_019a6bb8, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4018000000000000,8);
    *(undefined8 *)PTR_DAT_019a6bb8 = 0x2304cf2ced92201;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0161a2c4 to 0161a2cb has its CatchHandler @ 0161a3b4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6bd8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6be0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6be0), puVar1 = PTR_DAT_019a6bc0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4008000000000000,8);
    *(undefined8 *)PTR_DAT_019a6bc0 = 0x2304cf2c94174d7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0161a318 to 0161a31f has its CatchHandler @ 0161a3a4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6be0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6be8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6be8), puVar1 = PTR_DAT_019a6bc8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6bc8 = 0x2304cf2c737e4c5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f70624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f70624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0161a37c to 0161a383 has its CatchHandler @ 0161a394 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6be8);
    return;
  }
  return;
}


// ==== 0161b8a8  _INIT_932  size=64

void _INIT_932(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6bf0;
  if ((*PTR_DAT_019a6bf0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6bf8);
    puVar2 = PTR_DAT_019a6c00;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0161bda4  _INIT_933  size=140

void _INIT_933(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_01a3dd5c = 0;
  FUN_017c7f5c(0x1a3dd60);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6c08 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6c08), puVar1 = PTR_DAT_019a6c10, iVar2 != 0)) {
    auVar4 = NEON_fmov(0xbff0000000000000,8);
    *(undefined8 *)PTR_DAT_019a6c10 = 0x2007a27dec86279;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0161be1c to 0161be1f has its CatchHandler @ 0161be30 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6c08);
    return;
  }
  return;
}


// ==== 0161be48  _INIT_934  size=64

void _INIT_934(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6c18;
  if ((*PTR_DAT_019a6c18 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6c20);
    puVar2 = PTR_DAT_019a6c28;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 016236a8  _INIT_939  size=1228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_939(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_01a3e514 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6da8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6da8), puVar1 = PTR_DAT_019a6d68, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6d68 = 0x174464650ebc0a3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xf0000000f;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 016237ec to 016237f3 has its CatchHandler @ 01623c14 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6da8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6db0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6db0), puVar1 = PTR_DAT_019a6d60, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3fe0000000000000,8);
    *(undefined8 *)PTR_DAT_019a6d60 = 0x274464650f89014;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01623840 to 01623847 has its CatchHandler @ 01623c04 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6db0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6db8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6db8), puVar1 = PTR_DAT_019a6d58, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4004000000000000,8);
    *(undefined8 *)PTR_DAT_019a6d58 = 0x274464656189014;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01623894 to 0162389b has its CatchHandler @ 01623bf4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6db8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6dc0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6dc0), puVar1 = PTR_DAT_019a6d70, iVar2 != 0)) {
    auVar4 = NEON_fmov(0xbff8000000000000,8);
    *(undefined8 *)PTR_DAT_019a6d70 = 0x274464650ff0f64;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016238e8 to 016238ef has its CatchHandler @ 01623be4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6dc0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6dc8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6dc8), puVar1 = PTR_DAT_019a6d78, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6d78 = 0x2744646561f0f64;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fa999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fa999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01623948 to 0162394f has its CatchHandler @ 01623bd4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6dc8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6dd0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6dd0), puVar1 = PTR_DAT_019a6d40, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6d40 = 0x1744646561ed433;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xa0000000a;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0162399c to 016239a3 has its CatchHandler @ 01623bc4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6dd0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6dd8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6dd8), puVar1 = PTR_DAT_019a6d38, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6d38 = 0x17446465e73fea5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xc0000000c;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 016239f0 to 016239f7 has its CatchHandler @ 01623bb4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6dd8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6de0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6de0), puVar1 = PTR_DAT_019a6d30, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6d30 = 0x274464651b240c4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fa47ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fa47ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01623a54 to 01623a5b has its CatchHandler @ 01623ba4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6de0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6de8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6de8), puVar1 = PTR_DAT_019a6d48, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6d48 = 0x27446465515e3a4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3ffacccccccccccd;
    *(undefined8 *)(puVar1 + 0x10) = 0x3ffacccccccccccd;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01623ab4 to 01623abb has its CatchHandler @ 01623b94 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6de8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6df0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6df0), puVar1 = PTR_DAT_019a6d80, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6d80 = 0x17446465c36e723;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x2200000022;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01623b08 to 01623b0f has its CatchHandler @ 01623b84 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6df0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6df8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6df8), puVar1 = PTR_DAT_019a6d50, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4028000000000000,8);
    *(undefined8 *)PTR_DAT_019a6d50 = 0x2744646536b05a6;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01623b5c to 01623b63 has its CatchHandler @ 01623b74 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6df8);
  }
  DAT_01a3e530 = 0;
  uRam0000000001a3e528 = _UNK_004144f8;
  _DAT_01a3e520 = _DAT_004144f0;
  return;
}


// ==== 01628560  _INIT_940  size=64

void _INIT_940(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6e30;
  if ((*PTR_DAT_019a6e30 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6e38);
    puVar2 = PTR_DAT_019a6e40;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01629c50  _INIT_941  size=64

void _INIT_941(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6e48;
  if ((*PTR_DAT_019a6e48 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6e50);
    puVar2 = PTR_DAT_019a6e58;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0162a488  _INIT_942  size=64

void _INIT_942(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6e60;
  if ((*PTR_DAT_019a6e60 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6e68);
    puVar2 = PTR_DAT_019a6e70;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0162df20  _INIT_943  size=64

void _INIT_943(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6e80;
  if ((*PTR_DAT_019a6e80 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6e88);
    puVar2 = PTR_DAT_019a6e90;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01630550  _INIT_946  size=316

void _INIT_946(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_28 [16];
  void *local_18;
  
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6ec0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a6ec0), iVar2 != 0)) {
    local_28[0] = 6;
    local_28[1] = 0x6c;
    local_28[2] = 0x73;
    local_28[3] = 0x68;
    local_28[4] = 0;
                    /* try { // try from 016305d4 to 016305f3 has its CatchHandler @ 0163069c */
    FUN_0068f828(PTR_DAT_019a6ec8,0x7a27df7cab58,local_28,uVar3);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a6ec8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a6ec0);
  }
  DAT_01a3e668 = PTR_DAT_019a6ec8;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_019a6ed0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a6ed0);
    puVar1 = PTR_DAT_019a6ed8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_019a6ed8 = 0x1007a27d513eb15;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x10000000100;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0163066c to 01630673 has its CatchHandler @ 0163068c */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_019a6ed0);
    }
  }
  DAT_01a3e660 = PTR_DAT_019a6ed8;
  return;
}


// ==== 016306c4  _INIT_947  size=64

void _INIT_947(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6ee0;
  if ((*PTR_DAT_019a6ee0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6ee8);
    puVar2 = PTR_DAT_019a6ef0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0087192c  _INIT_95  size=64

void _INIT_95(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01999f30;
  if ((*PTR_DAT_01999f30 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01999f38);
    puVar2 = PTR_DAT_01999f40;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0167431c  _INIT_955  size=64

void _INIT_955(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a75e8;
  if ((*PTR_DAT_019a75e8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a75f0);
    puVar2 = PTR_DAT_019a75f8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01676a58  _INIT_956  size=512

void _INIT_956(void)

{
  int iVar1;
  undefined8 uVar2;
  byte local_28;
  uint uStack_27;
  void *local_18;
  
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_01998180 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01998180), iVar1 != 0)) {
    local_28 = 6;
    uStack_27 = 0x62726f;
                    /* try { // try from 01676b00 to 01676b1f has its CatchHandler @ 01676c98 */
    FUN_0068f828(PTR_DAT_01998188,0x7a27de54e835,&local_28,uVar2);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01998188,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01998180);
  }
  DAT_01a3f028 = PTR_DAT_01998188;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_01997618 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997618), iVar1 != 0)) {
    local_28 = 6;
    uStack_27 = 0x62726f;
                    /* try { // try from 01676b84 to 01676ba7 has its CatchHandler @ 01676c78 */
    FUN_0068f828(PTR_DAT_01997620,0x7d06c2a94a5a5,&local_28,uVar2);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997620,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997618);
  }
  DAT_01a3f030 = PTR_DAT_01997620;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_01997628 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997628), iVar1 != 0)) {
    local_28 = 0;
    uStack_27 = uStack_27 & 0xffffff00;
                    /* try { // try from 01676bfc to 01676c1b has its CatchHandler @ 01676c58 */
    FUN_0068f828(PTR_DAT_01997630,0x7a27d86b43b5,&local_28,uVar2);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997630,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997628);
  }
  DAT_01a3f038 = PTR_DAT_01997630;
  return;
}


// ==== 0167bacc  _INIT_958  size=64

void _INIT_958(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_FUN_019a7618;
  puVar1 = PTR_DAT_01998788;
  DAT_01a3f0a0 = 0;
  *PTR_DAT_01998788 = 0;
  *(undefined8 *)(puVar1 + 0xc) = 0;
  *(undefined8 *)(puVar1 + 4) = 0;
  *(undefined8 *)(puVar1 + 0x1c) = 0;
  *(undefined8 *)(puVar1 + 0x14) = 0;
  *(undefined8 *)(puVar1 + 0x24) = 0;
  *(undefined8 *)(puVar1 + 0x38) = 0;
  *(undefined8 *)(puVar1 + 0x40) = 0;
  *(undefined8 *)(puVar1 + 0x30) = 0;
  __cxa_atexit(puVar2,puVar1,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0167dcc4  _INIT_960  size=132

void _INIT_960(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_01a3f138 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7648 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7648), puVar1 = PTR_DAT_019a7640, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7640 = 0x1007a27d474faf5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x3c0000003c;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0167dd34 to 0167dd37 has its CatchHandler @ 0167dd48 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7648);
    return;
  }
  return;
}


// ==== 0168fb9c  _INIT_962  size=64

void _INIT_962(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a7808;
  if ((*PTR_DAT_019a7808 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a7810);
    puVar2 = PTR_DAT_019a7818;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 016989b8  _INIT_963  size=64

void _INIT_963(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a7820;
  if ((*PTR_DAT_019a7820 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a7828);
    puVar2 = PTR_DAT_019a7830;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 016994c0  _INIT_964  size=164

void _INIT_964(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_01998248 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998248);
    puVar1 = PTR_DAT_01998250;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_01998250 = 0x1007a27df2f14f3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x7d0000007d0;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01699538 to 0169953f has its CatchHandler @ 01699564 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_01998248);
      DAT_01a3f238 = PTR_DAT_01998250;
      return;
    }
  }
  DAT_01a3f238 = PTR_DAT_01998250;
  return;
}


// ==== 0169957c  _INIT_965  size=64

void _INIT_965(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a7838;
  if ((*PTR_DAT_019a7838 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a7840);
    puVar2 = PTR_DAT_019a7848;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01699b98  _INIT_966  size=980

void _INIT_966(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199c220;
  if ((*PTR_DAT_0199c218 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199c218);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27d98a0873;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x10000000100;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01699d0c to 01699d13 has its CatchHandler @ 01699fdc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199c218);
    }
  }
  DAT_01a3f278 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d110;
  if ((*PTR_DAT_0199d108 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d108);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27d45c8d43;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x10000000100;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01699d64 to 01699d6b has its CatchHandler @ 01699fcc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d108);
    }
  }
  DAT_01a3f280 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a7858;
  if ((*PTR_DAT_019a7850 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7850);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d4f8fed5;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 01699db8 to 01699dbf has its CatchHandler @ 01699fbc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a7850);
    }
  }
  DAT_01a3f288 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d120;
  if ((*PTR_DAT_0199d118 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d118);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27db333833;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x1000000010;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01699e10 to 01699e17 has its CatchHandler @ 01699fac */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d118);
    }
  }
  DAT_01a3f290 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d130;
  if ((*PTR_DAT_0199d128 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d128);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27dc459bee;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x1000000010;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01699e68 to 01699e6f has its CatchHandler @ 01699f9c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d128);
    }
  }
  DAT_01a3f298 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d140;
  if ((*PTR_DAT_0199d138 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d138);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d6c96077;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 01699eb4 to 01699ebb has its CatchHandler @ 01699f8c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d138);
    }
  }
  DAT_01a3f2a0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d150;
  if ((*PTR_DAT_0199d148 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d148);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d011c35d;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 01699f00 to 01699f07 has its CatchHandler @ 01699f7c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d148);
    }
  }
  DAT_01a3f2a8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d160;
  if ((*PTR_DAT_0199d158 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d158);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dd9cd395;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 01699f54 to 01699f5b has its CatchHandler @ 01699f6c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d158);
    }
  }
  DAT_01a3f2b0 = puVar1;
  return;
}


// ==== 016b079c  _INIT_967  size=64

void _INIT_967(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a7868;
  if ((*PTR_DAT_019a7868 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a7870);
    puVar2 = PTR_DAT_019a7878;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 016b24f8  _INIT_968  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_968(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7978;
  puVar4 = PTR_DAT_019a7970;
  puVar3 = PTR_DAT_019a7968;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7968 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7978 + 0x70) = 2;
    *(undefined8 *)(puVar5 + 0xe0) = 3;
    *(undefined8 *)(puVar5 + 0x150) = 4;
    *(undefined8 *)(puVar5 + 0x1c0) = 5;
    *(undefined8 *)(puVar5 + 0x230) = 6;
    *(undefined8 *)(puVar5 + 0x2a0) = 7;
    *(undefined8 *)(puVar5 + 0x310) = 8;
    *(undefined8 *)(puVar5 + 0x380) = 9;
    *(undefined8 *)(puVar5 + 0x3f0) = 10;
    *(undefined8 *)(puVar5 + 0x460) = 0xb;
    *(undefined8 *)(puVar5 + 0x4d0) = 0xc;
    *(undefined8 *)(puVar5 + 0x540) = 0xd;
    *(undefined8 *)(puVar5 + 0x5b0) = 0xe;
    *(undefined8 *)(puVar5 + 0x620) = 0xf;
    *(undefined8 *)(puVar5 + 0x690) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7980;
    *(undefined **)(puVar4 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar4 + 8) = uVar2;
    *(undefined8 *)puVar4 = uVar1;
    *(undefined8 *)(puVar4 + 0x20) = uVar2;
    *(undefined8 *)(puVar4 + 0x18) = uVar1;
    *(undefined **)(puVar4 + 0x28) = puVar6;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7988,puVar4,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar3 = 1;
  }
  return;
}


// ==== 016b2664  _INIT_969  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_969(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a79a0;
  puVar4 = PTR_DAT_019a7998;
  puVar3 = PTR_DAT_019a7990;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7990 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a79a0 + 0x80) = 2;
    *(undefined8 *)(puVar5 + 0x100) = 3;
    *(undefined8 *)(puVar5 + 0x180) = 4;
    *(undefined8 *)(puVar5 + 0x200) = 5;
    *(undefined8 *)(puVar5 + 0x280) = 6;
    *(undefined8 *)(puVar5 + 0x300) = 7;
    *(undefined8 *)(puVar5 + 0x380) = 8;
    *(undefined8 *)(puVar5 + 0x400) = 9;
    *(undefined8 *)(puVar5 + 0x480) = 10;
    *(undefined8 *)(puVar5 + 0x500) = 0xb;
    *(undefined8 *)(puVar5 + 0x580) = 0xc;
    *(undefined8 *)(puVar5 + 0x600) = 0xd;
    *(undefined8 *)(puVar5 + 0x680) = 0xe;
    *(undefined8 *)(puVar5 + 0x700) = 0xf;
    *(undefined8 *)(puVar5 + 0x780) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a79a8;
    *(undefined **)(puVar4 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar4 + 8) = uVar2;
    *(undefined8 *)puVar4 = uVar1;
    *(undefined8 *)(puVar4 + 0x20) = uVar2;
    *(undefined8 *)(puVar4 + 0x18) = uVar1;
    *(undefined **)(puVar4 + 0x28) = puVar6;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a79b0,puVar4,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar3 = 1;
  }
  return;
}


// ==== 016b27c8  _INIT_970  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_970(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a79c8;
  puVar4 = PTR_DAT_019a79c0;
  puVar3 = PTR_DAT_019a79b8;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a79b8 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a79c8 + 0x70) = 2;
    *(undefined8 *)(puVar5 + 0xe0) = 3;
    *(undefined8 *)(puVar5 + 0x150) = 4;
    *(undefined8 *)(puVar5 + 0x1c0) = 5;
    *(undefined8 *)(puVar5 + 0x230) = 6;
    *(undefined8 *)(puVar5 + 0x2a0) = 7;
    *(undefined8 *)(puVar5 + 0x310) = 8;
    *(undefined8 *)(puVar5 + 0x380) = 9;
    *(undefined8 *)(puVar5 + 0x3f0) = 10;
    *(undefined8 *)(puVar5 + 0x460) = 0xb;
    *(undefined8 *)(puVar5 + 0x4d0) = 0xc;
    *(undefined8 *)(puVar5 + 0x540) = 0xd;
    *(undefined8 *)(puVar5 + 0x5b0) = 0xe;
    *(undefined8 *)(puVar5 + 0x620) = 0xf;
    *(undefined8 *)(puVar5 + 0x690) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a79d0;
    *(undefined **)(puVar4 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar4 + 8) = uVar2;
    *(undefined8 *)puVar4 = uVar1;
    *(undefined8 *)(puVar4 + 0x20) = uVar2;
    *(undefined8 *)(puVar4 + 0x18) = uVar1;
    *(undefined **)(puVar4 + 0x28) = puVar6;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a79d8,puVar4,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar3 = 1;
  }
  return;
}


// ==== 016b28b4  _INIT_971  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_971(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a79f0;
  puVar4 = PTR_DAT_019a79e8;
  puVar3 = PTR_DAT_019a79e0;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a79e0 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a79f0 + 0xa0) = 2;
    *(undefined8 *)(puVar5 + 0x140) = 3;
    *(undefined8 *)(puVar5 + 0x1e0) = 4;
    *(undefined8 *)(puVar5 + 0x280) = 5;
    *(undefined8 *)(puVar5 + 800) = 6;
    *(undefined8 *)(puVar5 + 0x3c0) = 7;
    *(undefined8 *)(puVar5 + 0x460) = 8;
    *(undefined8 *)(puVar5 + 0x500) = 9;
    *(undefined8 *)(puVar5 + 0x5a0) = 10;
    *(undefined8 *)(puVar5 + 0x640) = 0xb;
    *(undefined8 *)(puVar5 + 0x6e0) = 0xc;
    *(undefined8 *)(puVar5 + 0x780) = 0xd;
    *(undefined8 *)(puVar5 + 0x820) = 0xe;
    *(undefined8 *)(puVar5 + 0x8c0) = 0xf;
    *(undefined8 *)(puVar5 + 0x960) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a79f8;
    *(undefined **)(puVar4 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar4 + 8) = uVar2;
    *(undefined8 *)puVar4 = uVar1;
    *(undefined8 *)(puVar4 + 0x20) = uVar2;
    *(undefined8 *)(puVar4 + 0x18) = uVar1;
    *(undefined **)(puVar4 + 0x28) = puVar6;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7a00,puVar4,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar3 = 1;
  }
  return;
}


// ==== 016b2a20  _INIT_972  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_972(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7a18;
  puVar4 = PTR_DAT_019a7a10;
  puVar3 = PTR_DAT_019a7a08;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7a08 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7a18 + 0x100) = 2;
    *(undefined8 *)(puVar5 + 0x200) = 3;
    *(undefined8 *)(puVar5 + 0x300) = 4;
    *(undefined8 *)(puVar5 + 0x400) = 5;
    *(undefined8 *)(puVar5 + 0x500) = 6;
    *(undefined8 *)(puVar5 + 0x600) = 7;
    *(undefined8 *)(puVar5 + 0x700) = 8;
    *(undefined8 *)(puVar5 + 0x800) = 9;
    *(undefined8 *)(puVar5 + 0x900) = 10;
    *(undefined8 *)(puVar5 + 0xa00) = 0xb;
    *(undefined8 *)(puVar5 + 0xb00) = 0xc;
    *(undefined8 *)(puVar5 + 0xc00) = 0xd;
    *(undefined8 *)(puVar5 + 0xd00) = 0xe;
    *(undefined8 *)(puVar5 + 0xe00) = 0xf;
    *(undefined8 *)(puVar5 + 0xf00) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7a20;
    *(undefined **)(puVar4 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar4 + 8) = uVar2;
    *(undefined8 *)puVar4 = uVar1;
    *(undefined8 *)(puVar4 + 0x20) = uVar2;
    *(undefined8 *)(puVar4 + 0x18) = uVar1;
    *(undefined **)(puVar4 + 0x28) = puVar6;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7a28,puVar4,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar3 = 1;
  }
  return;
}


// ==== 016b2b84  _INIT_973  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_973(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7a40;
  puVar4 = PTR_DAT_019a7a38;
  puVar3 = PTR_DAT_019a7a30;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7a30 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7a40 + 0x90) = 2;
    *(undefined8 *)(puVar5 + 0x120) = 3;
    *(undefined8 *)(puVar5 + 0x1b0) = 4;
    *(undefined8 *)(puVar5 + 0x240) = 5;
    *(undefined8 *)(puVar5 + 0x2d0) = 6;
    *(undefined8 *)(puVar5 + 0x360) = 7;
    *(undefined8 *)(puVar5 + 0x3f0) = 8;
    *(undefined8 *)(puVar5 + 0x480) = 9;
    *(undefined8 *)(puVar5 + 0x510) = 10;
    *(undefined8 *)(puVar5 + 0x5a0) = 0xb;
    *(undefined8 *)(puVar5 + 0x630) = 0xc;
    *(undefined8 *)(puVar5 + 0x6c0) = 0xd;
    *(undefined8 *)(puVar5 + 0x750) = 0xe;
    *(undefined8 *)(puVar5 + 0x7e0) = 0xf;
    *(undefined8 *)(puVar5 + 0x870) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7a48;
    *(undefined **)(puVar4 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar4 + 8) = uVar2;
    *(undefined8 *)puVar4 = uVar1;
    *(undefined8 *)(puVar4 + 0x20) = uVar2;
    *(undefined8 *)(puVar4 + 0x18) = uVar1;
    *(undefined **)(puVar4 + 0x28) = puVar6;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7a50,puVar4,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar3 = 1;
  }
  return;
}


// ==== 016b2cf0  _INIT_974  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_974(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7a68;
  puVar4 = PTR_DAT_019a7a60;
  puVar3 = PTR_DAT_019a7a58;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7a58 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7a68 + 0x90) = 2;
    *(undefined8 *)(puVar5 + 0x120) = 3;
    *(undefined8 *)(puVar5 + 0x1b0) = 4;
    *(undefined8 *)(puVar5 + 0x240) = 5;
    *(undefined8 *)(puVar5 + 0x2d0) = 6;
    *(undefined8 *)(puVar5 + 0x360) = 7;
    *(undefined8 *)(puVar5 + 0x3f0) = 8;
    *(undefined8 *)(puVar5 + 0x480) = 9;
    *(undefined8 *)(puVar5 + 0x510) = 10;
    *(undefined8 *)(puVar5 + 0x5a0) = 0xb;
    *(undefined8 *)(puVar5 + 0x630) = 0xc;
    *(undefined8 *)(puVar5 + 0x6c0) = 0xd;
    *(undefined8 *)(puVar5 + 0x750) = 0xe;
    *(undefined8 *)(puVar5 + 0x7e0) = 0xf;
    *(undefined8 *)(puVar5 + 0x870) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7a70;
    *(undefined **)(puVar4 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar4 + 8) = uVar2;
    *(undefined8 *)puVar4 = uVar1;
    *(undefined8 *)(puVar4 + 0x20) = uVar2;
    *(undefined8 *)(puVar4 + 0x18) = uVar1;
    *(undefined **)(puVar4 + 0x28) = puVar6;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7a78,puVar4,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar3 = 1;
  }
  return;
}


// ==== 016b2ddc  _INIT_975  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_975(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7a90;
  puVar4 = PTR_DAT_019a7a88;
  puVar3 = PTR_DAT_019a7a80;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7a80 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7a90 + 0x90) = 2;
    *(undefined8 *)(puVar5 + 0x120) = 3;
    *(undefined8 *)(puVar5 + 0x1b0) = 4;
    *(undefined8 *)(puVar5 + 0x240) = 5;
    *(undefined8 *)(puVar5 + 0x2d0) = 6;
    *(undefined8 *)(puVar5 + 0x360) = 7;
    *(undefined8 *)(puVar5 + 0x3f0) = 8;
    *(undefined8 *)(puVar5 + 0x480) = 9;
    *(undefined8 *)(puVar5 + 0x510) = 10;
    *(undefined8 *)(puVar5 + 0x5a0) = 0xb;
    *(undefined8 *)(puVar5 + 0x630) = 0xc;
    *(undefined8 *)(puVar5 + 0x6c0) = 0xd;
    *(undefined8 *)(puVar5 + 0x750) = 0xe;
    *(undefined8 *)(puVar5 + 0x7e0) = 0xf;
    *(undefined8 *)(puVar5 + 0x870) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7a98;
    *(undefined **)(puVar4 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar4 + 8) = uVar2;
    *(undefined8 *)puVar4 = uVar1;
    *(undefined8 *)(puVar4 + 0x20) = uVar2;
    *(undefined8 *)(puVar4 + 0x18) = uVar1;
    *(undefined **)(puVar4 + 0x28) = puVar6;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7aa0,puVar4,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar3 = 1;
  }
  return;
}


// ==== 016b2f88  _INIT_976  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_976(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7ab8;
  puVar4 = PTR_DAT_019a7ab0;
  puVar3 = PTR_DAT_019a7aa8;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7aa8 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7ab8 + 0x80) = 2;
    *(undefined8 *)(puVar5 + 0x100) = 3;
    *(undefined8 *)(puVar5 + 0x180) = 4;
    *(undefined8 *)(puVar5 + 0x200) = 5;
    *(undefined8 *)(puVar5 + 0x280) = 6;
    *(undefined8 *)(puVar5 + 0x300) = 7;
    *(undefined8 *)(puVar5 + 0x380) = 8;
    *(undefined8 *)(puVar5 + 0x400) = 9;
    *(undefined8 *)(puVar5 + 0x480) = 10;
    *(undefined8 *)(puVar5 + 0x500) = 0xb;
    *(undefined8 *)(puVar5 + 0x580) = 0xc;
    *(undefined8 *)(puVar5 + 0x600) = 0xd;
    *(undefined8 *)(puVar5 + 0x680) = 0xe;
    *(undefined8 *)(puVar5 + 0x700) = 0xf;
    *(undefined8 *)(puVar5 + 0x780) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7ac0;
    *(undefined **)(puVar4 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar4 + 8) = uVar2;
    *(undefined8 *)puVar4 = uVar1;
    *(undefined8 *)(puVar4 + 0x20) = uVar2;
    *(undefined8 *)(puVar4 + 0x18) = uVar1;
    *(undefined **)(puVar4 + 0x28) = puVar6;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7ac8,puVar4,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar3 = 1;
  }
  return;
}


// ==== 016b3074  _INIT_977  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_977(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7ae0;
  puVar4 = PTR_DAT_019a7ad8;
  puVar3 = PTR_DAT_019a7ad0;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7ad0 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7ae0 + 0x80) = 2;
    *(undefined8 *)(puVar5 + 0x100) = 3;
    *(undefined8 *)(puVar5 + 0x180) = 4;
    *(undefined8 *)(puVar5 + 0x200) = 5;
    *(undefined8 *)(puVar5 + 0x280) = 6;
    *(undefined8 *)(puVar5 + 0x300) = 7;
    *(undefined8 *)(puVar5 + 0x380) = 8;
    *(undefined8 *)(puVar5 + 0x400) = 9;
    *(undefined8 *)(puVar5 + 0x480) = 10;
    *(undefined8 *)(puVar5 + 0x500) = 0xb;
    *(undefined8 *)(puVar5 + 0x580) = 0xc;
    *(undefined8 *)(puVar5 + 0x600) = 0xd;
    *(undefined8 *)(puVar5 + 0x680) = 0xe;
    *(undefined8 *)(puVar5 + 0x700) = 0xf;
    *(undefined8 *)(puVar5 + 0x780) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7ae8;
    *(undefined **)(puVar4 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar4 + 8) = uVar2;
    *(undefined8 *)puVar4 = uVar1;
    *(undefined8 *)(puVar4 + 0x20) = uVar2;
    *(undefined8 *)(puVar4 + 0x18) = uVar1;
    *(undefined **)(puVar4 + 0x28) = puVar6;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7af0,puVar4,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar3 = 1;
  }
  return;
}


// ==== 016b3160  _INIT_978  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_978(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7b08;
  puVar4 = PTR_DAT_019a7b00;
  puVar3 = PTR_DAT_019a7af8;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7af8 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7b08 + 0xa0) = 2;
    *(undefined8 *)(puVar5 + 0x140) = 3;
    *(undefined8 *)(puVar5 + 0x1e0) = 4;
    *(undefined8 *)(puVar5 + 0x280) = 5;
    *(undefined8 *)(puVar5 + 800) = 6;
    *(undefined8 *)(puVar5 + 0x3c0) = 7;
    *(undefined8 *)(puVar5 + 0x460) = 8;
    *(undefined8 *)(puVar5 + 0x500) = 9;
    *(undefined8 *)(puVar5 + 0x5a0) = 10;
    *(undefined8 *)(puVar5 + 0x640) = 0xb;
    *(undefined8 *)(puVar5 + 0x6e0) = 0xc;
    *(undefined8 *)(puVar5 + 0x780) = 0xd;
    *(undefined8 *)(puVar5 + 0x820) = 0xe;
    *(undefined8 *)(puVar5 + 0x8c0) = 0xf;
    *(undefined8 *)(puVar5 + 0x960) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7b10;
    *(undefined **)(puVar4 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar4 + 8) = uVar2;
    *(undefined8 *)puVar4 = uVar1;
    *(undefined8 *)(puVar4 + 0x20) = uVar2;
    *(undefined8 *)(puVar4 + 0x18) = uVar1;
    *(undefined **)(puVar4 + 0x28) = puVar6;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7b18,puVar4,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar3 = 1;
  }
  return;
}


// ==== 016b324c  _INIT_979  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_979(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7b28;
  puVar4 = PTR_DAT_019a7b20;
  puVar3 = PTR_DAT_019a7880;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7b20 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7b28 + 0x40) = 2;
    *(undefined8 *)(puVar5 + 0x80) = 3;
    *(undefined8 *)(puVar5 + 0xc0) = 4;
    *(undefined8 *)(puVar5 + 0x100) = 5;
    *(undefined8 *)(puVar5 + 0x140) = 6;
    *(undefined8 *)(puVar5 + 0x180) = 7;
    *(undefined8 *)(puVar5 + 0x1c0) = 8;
    *(undefined8 *)(puVar5 + 0x200) = 9;
    *(undefined8 *)(puVar5 + 0x240) = 10;
    *(undefined8 *)(puVar5 + 0x280) = 0xb;
    *(undefined8 *)(puVar5 + 0x2c0) = 0xc;
    *(undefined8 *)(puVar5 + 0x300) = 0xd;
    *(undefined8 *)(puVar5 + 0x340) = 0xe;
    *(undefined8 *)(puVar5 + 0x380) = 0xf;
    *(undefined8 *)(puVar5 + 0x3c0) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7b30;
    *(undefined **)(puVar3 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar3 + 8) = uVar2;
    *(undefined8 *)puVar3 = uVar1;
    *(undefined8 *)(puVar3 + 0x20) = uVar2;
    *(undefined8 *)(puVar3 + 0x18) = uVar1;
    *(undefined **)(puVar3 + 0x28) = puVar6;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7b38,puVar3,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar4 = 1;
  }
  return;
}


// ==== 016b33b0  _INIT_980  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_980(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7b48;
  puVar4 = PTR_DAT_019a7b40;
  puVar3 = PTR_DAT_019a78a0;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7b40 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7b48 + 0x48) = 2;
    *(undefined8 *)(puVar5 + 0x90) = 3;
    *(undefined8 *)(puVar5 + 0xd8) = 4;
    *(undefined8 *)(puVar5 + 0x120) = 5;
    *(undefined8 *)(puVar5 + 0x168) = 6;
    *(undefined8 *)(puVar5 + 0x1b0) = 7;
    *(undefined8 *)(puVar5 + 0x1f8) = 8;
    *(undefined8 *)(puVar5 + 0x240) = 9;
    *(undefined8 *)(puVar5 + 0x288) = 10;
    *(undefined8 *)(puVar5 + 0x2d0) = 0xb;
    *(undefined8 *)(puVar5 + 0x318) = 0xc;
    *(undefined8 *)(puVar5 + 0x360) = 0xd;
    *(undefined8 *)(puVar5 + 0x3a8) = 0xe;
    *(undefined8 *)(puVar5 + 0x3f0) = 0xf;
    *(undefined8 *)(puVar5 + 0x438) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7b50;
    *(undefined **)(puVar3 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar3 + 8) = uVar2;
    *(undefined8 *)puVar3 = uVar1;
    *(undefined8 *)(puVar3 + 0x20) = uVar2;
    *(undefined8 *)(puVar3 + 0x18) = uVar1;
    *(undefined **)(puVar3 + 0x28) = puVar6;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7b58,puVar3,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar4 = 1;
  }
  return;
}


// ==== 016b351c  _INIT_981  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_981(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7b68;
  puVar4 = PTR_DAT_019a7b60;
  puVar3 = PTR_DAT_019a78b8;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7b60 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7b68 + 0x40) = 2;
    *(undefined8 *)(puVar5 + 0x80) = 3;
    *(undefined8 *)(puVar5 + 0xc0) = 4;
    *(undefined8 *)(puVar5 + 0x100) = 5;
    *(undefined8 *)(puVar5 + 0x140) = 6;
    *(undefined8 *)(puVar5 + 0x180) = 7;
    *(undefined8 *)(puVar5 + 0x1c0) = 8;
    *(undefined8 *)(puVar5 + 0x200) = 9;
    *(undefined8 *)(puVar5 + 0x240) = 10;
    *(undefined8 *)(puVar5 + 0x280) = 0xb;
    *(undefined8 *)(puVar5 + 0x2c0) = 0xc;
    *(undefined8 *)(puVar5 + 0x300) = 0xd;
    *(undefined8 *)(puVar5 + 0x340) = 0xe;
    *(undefined8 *)(puVar5 + 0x380) = 0xf;
    *(undefined8 *)(puVar5 + 0x3c0) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7b70;
    *(undefined **)(puVar3 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar3 + 8) = uVar2;
    *(undefined8 *)puVar3 = uVar1;
    *(undefined8 *)(puVar3 + 0x20) = uVar2;
    *(undefined8 *)(puVar3 + 0x18) = uVar1;
    *(undefined **)(puVar3 + 0x28) = puVar6;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7b78,puVar3,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar4 = 1;
  }
  return;
}


// ==== 016b3608  _INIT_982  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_982(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7b88;
  puVar4 = PTR_DAT_019a7b80;
  puVar3 = PTR_DAT_019a78d0;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7b80 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7b88 + 0x58) = 2;
    *(undefined8 *)(puVar5 + 0xb0) = 3;
    *(undefined8 *)(puVar5 + 0x108) = 4;
    *(undefined8 *)(puVar5 + 0x160) = 5;
    *(undefined8 *)(puVar5 + 0x1b8) = 6;
    *(undefined8 *)(puVar5 + 0x210) = 7;
    *(undefined8 *)(puVar5 + 0x268) = 8;
    *(undefined8 *)(puVar5 + 0x2c0) = 9;
    *(undefined8 *)(puVar5 + 0x318) = 10;
    *(undefined8 *)(puVar5 + 0x370) = 0xb;
    *(undefined8 *)(puVar5 + 0x3c8) = 0xc;
    *(undefined8 *)(puVar5 + 0x420) = 0xd;
    *(undefined8 *)(puVar5 + 0x478) = 0xe;
    *(undefined8 *)(puVar5 + 0x4d0) = 0xf;
    *(undefined8 *)(puVar5 + 0x528) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7b90;
    *(undefined **)(puVar3 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar3 + 8) = uVar2;
    *(undefined8 *)puVar3 = uVar1;
    *(undefined8 *)(puVar3 + 0x20) = uVar2;
    *(undefined8 *)(puVar3 + 0x18) = uVar1;
    *(undefined **)(puVar3 + 0x28) = puVar6;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7b98,puVar3,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar4 = 1;
  }
  return;
}


// ==== 016b3774  _INIT_983  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_983(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7ba8;
  puVar4 = PTR_DAT_019a7ba0;
  puVar3 = PTR_DAT_019a78e8;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7ba0 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7ba8 + 0x80) = 2;
    *(undefined8 *)(puVar5 + 0x100) = 3;
    *(undefined8 *)(puVar5 + 0x180) = 4;
    *(undefined8 *)(puVar5 + 0x200) = 5;
    *(undefined8 *)(puVar5 + 0x280) = 6;
    *(undefined8 *)(puVar5 + 0x300) = 7;
    *(undefined8 *)(puVar5 + 0x380) = 8;
    *(undefined8 *)(puVar5 + 0x400) = 9;
    *(undefined8 *)(puVar5 + 0x480) = 10;
    *(undefined8 *)(puVar5 + 0x500) = 0xb;
    *(undefined8 *)(puVar5 + 0x580) = 0xc;
    *(undefined8 *)(puVar5 + 0x600) = 0xd;
    *(undefined8 *)(puVar5 + 0x680) = 0xe;
    *(undefined8 *)(puVar5 + 0x700) = 0xf;
    *(undefined8 *)(puVar5 + 0x780) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7bb0;
    *(undefined **)(puVar3 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar3 + 8) = uVar2;
    *(undefined8 *)puVar3 = uVar1;
    *(undefined8 *)(puVar3 + 0x20) = uVar2;
    *(undefined8 *)(puVar3 + 0x18) = uVar1;
    *(undefined **)(puVar3 + 0x28) = puVar6;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7bb8,puVar3,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar4 = 1;
  }
  return;
}


// ==== 016b3860  _INIT_984  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_984(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7bc8;
  puVar4 = PTR_DAT_019a7bc0;
  puVar3 = PTR_DAT_019a78f8;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7bc0 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7bc8 + 0x50) = 2;
    *(undefined8 *)(puVar5 + 0xa0) = 3;
    *(undefined8 *)(puVar5 + 0xf0) = 4;
    *(undefined8 *)(puVar5 + 0x140) = 5;
    *(undefined8 *)(puVar5 + 400) = 6;
    *(undefined8 *)(puVar5 + 0x1e0) = 7;
    *(undefined8 *)(puVar5 + 0x230) = 8;
    *(undefined8 *)(puVar5 + 0x280) = 9;
    *(undefined8 *)(puVar5 + 0x2d0) = 10;
    *(undefined8 *)(puVar5 + 800) = 0xb;
    *(undefined8 *)(puVar5 + 0x370) = 0xc;
    *(undefined8 *)(puVar5 + 0x3c0) = 0xd;
    *(undefined8 *)(puVar5 + 0x410) = 0xe;
    *(undefined8 *)(puVar5 + 0x460) = 0xf;
    *(undefined8 *)(puVar5 + 0x4b0) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7bd0;
    *(undefined **)(puVar3 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar3 + 8) = uVar2;
    *(undefined8 *)puVar3 = uVar1;
    *(undefined8 *)(puVar3 + 0x20) = uVar2;
    *(undefined8 *)(puVar3 + 0x18) = uVar1;
    *(undefined **)(puVar3 + 0x28) = puVar6;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7bd8,puVar3,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar4 = 1;
  }
  return;
}


// ==== 016b39cc  _INIT_985  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_985(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7be8;
  puVar4 = PTR_DAT_019a7be0;
  puVar3 = PTR_DAT_019a7908;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7be0 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7be8 + 0x58) = 2;
    *(undefined8 *)(puVar5 + 0xb0) = 3;
    *(undefined8 *)(puVar5 + 0x108) = 4;
    *(undefined8 *)(puVar5 + 0x160) = 5;
    *(undefined8 *)(puVar5 + 0x1b8) = 6;
    *(undefined8 *)(puVar5 + 0x210) = 7;
    *(undefined8 *)(puVar5 + 0x268) = 8;
    *(undefined8 *)(puVar5 + 0x2c0) = 9;
    *(undefined8 *)(puVar5 + 0x318) = 10;
    *(undefined8 *)(puVar5 + 0x370) = 0xb;
    *(undefined8 *)(puVar5 + 0x3c8) = 0xc;
    *(undefined8 *)(puVar5 + 0x420) = 0xd;
    *(undefined8 *)(puVar5 + 0x478) = 0xe;
    *(undefined8 *)(puVar5 + 0x4d0) = 0xf;
    *(undefined8 *)(puVar5 + 0x528) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7bf0;
    *(undefined **)(puVar3 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar3 + 8) = uVar2;
    *(undefined8 *)puVar3 = uVar1;
    *(undefined8 *)(puVar3 + 0x20) = uVar2;
    *(undefined8 *)(puVar3 + 0x18) = uVar1;
    *(undefined **)(puVar3 + 0x28) = puVar6;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7bf8,puVar3,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar4 = 1;
  }
  return;
}


// ==== 016b3ab8  _INIT_986  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_986(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7c08;
  puVar4 = PTR_DAT_019a7c00;
  puVar3 = PTR_DAT_019a7918;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7c00 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7c08 + 0x58) = 2;
    *(undefined8 *)(puVar5 + 0xb0) = 3;
    *(undefined8 *)(puVar5 + 0x108) = 4;
    *(undefined8 *)(puVar5 + 0x160) = 5;
    *(undefined8 *)(puVar5 + 0x1b8) = 6;
    *(undefined8 *)(puVar5 + 0x210) = 7;
    *(undefined8 *)(puVar5 + 0x268) = 8;
    *(undefined8 *)(puVar5 + 0x2c0) = 9;
    *(undefined8 *)(puVar5 + 0x318) = 10;
    *(undefined8 *)(puVar5 + 0x370) = 0xb;
    *(undefined8 *)(puVar5 + 0x3c8) = 0xc;
    *(undefined8 *)(puVar5 + 0x420) = 0xd;
    *(undefined8 *)(puVar5 + 0x478) = 0xe;
    *(undefined8 *)(puVar5 + 0x4d0) = 0xf;
    *(undefined8 *)(puVar5 + 0x528) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7c10;
    *(undefined **)(puVar3 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar3 + 8) = uVar2;
    *(undefined8 *)puVar3 = uVar1;
    *(undefined8 *)(puVar3 + 0x20) = uVar2;
    *(undefined8 *)(puVar3 + 0x18) = uVar1;
    *(undefined **)(puVar3 + 0x28) = puVar6;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7c18,puVar3,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar4 = 1;
  }
  return;
}


// ==== 016b3c64  _INIT_987  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_987(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7c28;
  puVar4 = PTR_DAT_019a7c20;
  puVar3 = PTR_DAT_019a7928;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7c20 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7c28 + 0x48) = 2;
    *(undefined8 *)(puVar5 + 0x90) = 3;
    *(undefined8 *)(puVar5 + 0xd8) = 4;
    *(undefined8 *)(puVar5 + 0x120) = 5;
    *(undefined8 *)(puVar5 + 0x168) = 6;
    *(undefined8 *)(puVar5 + 0x1b0) = 7;
    *(undefined8 *)(puVar5 + 0x1f8) = 8;
    *(undefined8 *)(puVar5 + 0x240) = 9;
    *(undefined8 *)(puVar5 + 0x288) = 10;
    *(undefined8 *)(puVar5 + 0x2d0) = 0xb;
    *(undefined8 *)(puVar5 + 0x318) = 0xc;
    *(undefined8 *)(puVar5 + 0x360) = 0xd;
    *(undefined8 *)(puVar5 + 0x3a8) = 0xe;
    *(undefined8 *)(puVar5 + 0x3f0) = 0xf;
    *(undefined8 *)(puVar5 + 0x438) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7c30;
    *(undefined **)(puVar3 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar3 + 8) = uVar2;
    *(undefined8 *)puVar3 = uVar1;
    *(undefined8 *)(puVar3 + 0x20) = uVar2;
    *(undefined8 *)(puVar3 + 0x18) = uVar1;
    *(undefined **)(puVar3 + 0x28) = puVar6;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7c38,puVar3,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar4 = 1;
  }
  return;
}


// ==== 016b3d50  _INIT_988  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_988(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7c48;
  puVar4 = PTR_DAT_019a7c40;
  puVar3 = PTR_DAT_019a7940;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7c40 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7c48 + 0x48) = 2;
    *(undefined8 *)(puVar5 + 0x90) = 3;
    *(undefined8 *)(puVar5 + 0xd8) = 4;
    *(undefined8 *)(puVar5 + 0x120) = 5;
    *(undefined8 *)(puVar5 + 0x168) = 6;
    *(undefined8 *)(puVar5 + 0x1b0) = 7;
    *(undefined8 *)(puVar5 + 0x1f8) = 8;
    *(undefined8 *)(puVar5 + 0x240) = 9;
    *(undefined8 *)(puVar5 + 0x288) = 10;
    *(undefined8 *)(puVar5 + 0x2d0) = 0xb;
    *(undefined8 *)(puVar5 + 0x318) = 0xc;
    *(undefined8 *)(puVar5 + 0x360) = 0xd;
    *(undefined8 *)(puVar5 + 0x3a8) = 0xe;
    *(undefined8 *)(puVar5 + 0x3f0) = 0xf;
    *(undefined8 *)(puVar5 + 0x438) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7c50;
    *(undefined **)(puVar3 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar3 + 8) = uVar2;
    *(undefined8 *)puVar3 = uVar1;
    *(undefined8 *)(puVar3 + 0x20) = uVar2;
    *(undefined8 *)(puVar3 + 0x18) = uVar1;
    *(undefined **)(puVar3 + 0x28) = puVar6;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7c58,puVar3,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar4 = 1;
  }
  return;
}


// ==== 016b3e3c  _INIT_989  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_989(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar5 = PTR_DAT_019a7c68;
  puVar4 = PTR_DAT_019a7c60;
  puVar3 = PTR_DAT_019a7958;
  uVar2 = _UNK_004146f8;
  uVar1 = _DAT_004146f0;
  if ((*PTR_DAT_019a7c60 & 1) == 0) {
    *(undefined8 *)(PTR_DAT_019a7c68 + 0x50) = 2;
    *(undefined8 *)(puVar5 + 0xa0) = 3;
    *(undefined8 *)(puVar5 + 0xf0) = 4;
    *(undefined8 *)(puVar5 + 0x140) = 5;
    *(undefined8 *)(puVar5 + 400) = 6;
    *(undefined8 *)(puVar5 + 0x1e0) = 7;
    *(undefined8 *)(puVar5 + 0x230) = 8;
    *(undefined8 *)(puVar5 + 0x280) = 9;
    *(undefined8 *)(puVar5 + 0x2d0) = 10;
    *(undefined8 *)(puVar5 + 800) = 0xb;
    *(undefined8 *)(puVar5 + 0x370) = 0xc;
    *(undefined8 *)(puVar5 + 0x3c0) = 0xd;
    *(undefined8 *)(puVar5 + 0x410) = 0xe;
    *(undefined8 *)(puVar5 + 0x460) = 0xf;
    *(undefined8 *)(puVar5 + 0x4b0) = 0xffffffffffffffff;
    puVar6 = PTR_DAT_019a7c70;
    *(undefined **)(puVar3 + 0x10) = puVar5;
    *(undefined8 *)puVar5 = 1;
    *(undefined8 *)(puVar3 + 8) = uVar2;
    *(undefined8 *)puVar3 = uVar1;
    *(undefined8 *)(puVar3 + 0x20) = uVar2;
    *(undefined8 *)(puVar3 + 0x18) = uVar1;
    *(undefined **)(puVar3 + 0x28) = puVar6;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    __cxa_atexit(PTR_FUN_019a7c78,puVar3,&PTR_LOOP_0192cc20);
    *(undefined8 *)puVar4 = 1;
  }
  return;
}


// ==== 016dc998  _INIT_999  size=428

void _INIT_999(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_28 [16];
  void *local_18;
  
  DAT_01a4a574 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a32a0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a32a0), iVar2 != 0)) {
    local_28[0] = 10;
    local_28[1] = 0x61;
    local_28[2] = 0x73;
    local_28[3] = 0x61;
    local_28[4] = 100;
    local_28[5] = 0x38;
    local_28[6] = 0;
                    /* try { // try from 016dca30 to 016dca4f has its CatchHandler @ 016dcb64 */
    FUN_0068f828(PTR_DAT_019a32a8,0x7a27d90724b5,local_28,uVar3);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a32a8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a32a0);
  }
  DAT_01a4a578 = PTR_DAT_019a32a8;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a32b0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a32b0), puVar1 = PTR_DAT_019a3238, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3238 = 0x1007a27d1967ab5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x271000002710;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 016dcacc to 016dcad3 has its CatchHandler @ 016dcb54 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a32b0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7f60 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7f60), puVar1 = PTR_DAT_019a7f58, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7f58 = 0x1007a27d9e53581;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x3e8000003e8;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 016dcb24 to 016dcb2b has its CatchHandler @ 016dcb44 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7f60);
    return;
  }
  return;
}


// ==== 01511b68  FUN_01511b68  size=72

void FUN_01511b68(long *param_1)

{
  undefined8 uVar1;
  undefined1 auStack_20 [8];
  long local_18;
  
  uVar1 = FUN_014d52f0();
  FUN_014d587c(auStack_20,uVar1,"aten::native_batch_norm",&DAT_0040e0d9);
  *param_1 = local_18 + 0x10;
  param_1[1] = local_18;
  FUN_0068f824(auStack_20);
  return;
}


// ==== 0151b844  FUN_0151b844  size=72

void FUN_0151b844(long *param_1)

{
  undefined8 uVar1;
  undefined1 auStack_20 [8];
  long local_18;
  
  uVar1 = FUN_014d52f0();
  FUN_014d587c(auStack_20,uVar1,"aten::_new_zeros_with_same_feature_meta",&DAT_0040e0d9);
  *param_1 = local_18 + 0x10;
  param_1[1] = local_18;
  FUN_0068f824(auStack_20);
  return;
}


// ==== 015290b0  FUN_015290b0  size=72

void FUN_015290b0(long *param_1)

{
  undefined8 uVar1;
  undefined1 auStack_20 [8];
  long local_18;
  
  uVar1 = FUN_014d52f0();
  FUN_014d587c(auStack_20,uVar1,"aten::arange","start");
  *param_1 = local_18 + 0x10;
  param_1[1] = local_18;
  FUN_0068f824(auStack_20);
  return;
}


// ==== 0152e97c  FUN_0152e97c  size=72

void FUN_0152e97c(long *param_1)

{
  undefined8 uVar1;
  undefined1 auStack_20 [8];
  long local_18;
  
  uVar1 = FUN_014d52f0();
  FUN_014d587c(auStack_20,uVar1,"aten::cudnn_batch_norm",&DAT_0040e0d9);
  *param_1 = local_18 + 0x10;
  param_1[1] = local_18;
  FUN_0068f824(auStack_20);
  return;
}


// ==== 0152f0d0  FUN_0152f0d0  size=72

void FUN_0152f0d0(long *param_1)

{
  undefined8 uVar1;
  undefined1 auStack_20 [8];
  long local_18;
  
  uVar1 = FUN_014d52f0();
  FUN_014d587c(auStack_20,uVar1,"aten::miopen_batch_norm",&DAT_0040e0d9);
  *param_1 = local_18 + 0x10;
  param_1[1] = local_18;
  FUN_0068f824(auStack_20);
  return;
}


// ==== 00fc6ff8  FUN_00fc6ff8  size=740

undefined8
FUN_00fc6ff8(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_38 [8];
  
  FUN_01912554(param_3,param_2 + 8);
  *(undefined8 *)(param_3 + 0x1b0) = *(undefined8 *)(param_1 + 0x1b8);
  *(undefined8 *)(param_3 + 0x1b8) = *(undefined8 *)(param_1 + 0xf8);
  FUN_01772d70(param_1 + 0x30,param_3 + 0x30,param_3 + 0x78);
  local_60 = auStack_38;
  uVar3 = *(uint *)(param_1 + 0x70);
                    /* try { // try from 00fc7054 to 00fc7067 has its CatchHandler @ 00fc72f0 */
  lVar4 = FUN_00fca1b8(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,&local_60,param_1 + 0x78,param_5,param_6,0,0
                      );
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"boost::get<calib_structs::LinearAccelerometerModel>(&instance.accel.model)",
                 "Calib structs only support linear accelerometer model!",0x36);
  }
  local_60 = auStack_38;
  uVar3 = *(uint *)(param_1 + 0x70);
                    /* try { // try from 00fc707c to 00fc708f has its CatchHandler @ 00fc72ec */
  lVar4 = FUN_00fca1b8(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,&local_60,param_1 + 0x78,param_5,param_6,0,0
                      );
  if (lVar4 == 0) {
LAB_00fc7278:
    local_60 = PTR_DAT_019a2db8 + 0x10;
                    /* try { // try from 00fc7288 to 00fc728f has its CatchHandler @ 00fc72d8 */
    FUN_00fca1f4(&local_60);
LAB_00fc7290:
    local_60 = PTR_DAT_019a2db8 + 0x10;
                    /* try { // try from 00fc72a0 to 00fc72a7 has its CatchHandler @ 00fc72cc */
    FUN_00fca1f4(&local_60);
  }
  else {
    FUN_01772cc0(lVar4,param_3 + 0x90);
    local_60 = auStack_38;
    uVar3 = *(uint *)(param_1 + 0x100);
                    /* try { // try from 00fc70b0 to 00fc70c3 has its CatchHandler @ 00fc72d4 */
    lVar4 = FUN_00fca1b8(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,&local_60,param_1 + 0x108,param_5,param_6,
                         0,0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"boost::get<calib_structs::LinearGyroscopeModel>(&instance.gyro.model)",
                   "Calib structs only support linear gyroscope model!",0x32);
    }
    local_60 = auStack_38;
    uVar3 = *(uint *)(param_1 + 0x100);
                    /* try { // try from 00fc70d8 to 00fc70eb has its CatchHandler @ 00fc72d0 */
    lVar4 = FUN_00fca1b8(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,&local_60,param_1 + 0x108,param_5,param_6,
                         0,0);
    if (lVar4 == 0) goto LAB_00fc7290;
    FUN_01772cc0(lVar4,param_3 + 0xd8);
    uVar3 = *(uint *)(param_1 + 0xc0) ^ (int)*(uint *)(param_1 + 0xc0) >> 0x1f;
    if (0x13 < uVar3) goto LAB_00fc72c0;
    lVar4 = param_1 + 200;
    switch(uVar3) {
    case 0:
      lVar6 = param_3 + 0x128;
      *(undefined4 *)(param_3 + 0x120) = 0;
      break;
    case 1:
      *(undefined8 *)(param_3 + 0x140) = 0;
      *(undefined4 *)(param_3 + 0x120) = 1;
      FUN_01772d48(lVar4,param_3 + 0x128);
      lVar4 = param_1 + 0xe0;
      lVar6 = param_3 + 0x148;
      break;
    case 2:
      *(undefined4 *)(param_3 + 0x120) = 2;
      *(undefined8 *)(param_3 + 0x168) = *(undefined8 *)(param_3 + 0x160);
      puVar7 = *(undefined8 **)(param_1 + 200);
      puVar2 = *(undefined8 **)(param_1 + 0xd0);
      if (puVar7 != puVar2) {
        do {
          while( true ) {
            uStack_58 = 0;
            uStack_48 = 0;
            uStack_50 = 0;
            local_60 = (undefined1 *)*puVar7;
            FUN_01772d48(puVar7 + 1,&uStack_58);
            puVar1 = *(undefined8 **)(param_3 + 0x168);
            if (puVar1 == *(undefined8 **)(param_3 + 0x170)) break;
            puVar1[1] = uStack_58;
            *puVar1 = local_60;
            puVar1[3] = uStack_48;
            puVar1[2] = uStack_50;
            *(undefined8 **)(param_3 + 0x168) = puVar1 + 4;
            puVar7 = puVar7 + 4;
            if (puVar7 == puVar2) goto LAB_00fc71dc;
          }
          FUN_007a4828(param_3 + 0x160,&local_60);
          puVar7 = puVar7 + 4;
        } while (puVar7 != puVar2);
      }
      goto LAB_00fc71dc;
    default:
      FUN_00f50880(lVar4);
      goto LAB_00fc7278;
    }
    FUN_01772d48(lVar4,lVar6);
LAB_00fc71dc:
    local_60 = auStack_38;
    *(undefined4 *)(param_3 + 0x178) = 0;
    uVar3 = *(uint *)(param_1 + 0x198);
                    /* try { // try from 00fc71f4 to 00fc7203 has its CatchHandler @ 00fc72c8 */
    lVar4 = FUN_00fca948(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,&local_60,param_1 + 0x1a0,param_5,param_6,
                         0,0);
    if (lVar4 != 0) {
      FUN_01772d48(lVar4,param_3 + 0x180);
      FUN_00739490(param_3 + 0x198,0,0);
      return 1;
    }
  }
  local_60 = PTR_DAT_019a2db8 + 0x10;
                    /* try { // try from 00fc72b8 to 00fc72bf has its CatchHandler @ 00fc72c4 */
  FUN_00fca1f4(&local_60);
LAB_00fc72c0:
  uVar5 = FUN_00f50880();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00fc72b8 with catch @ 00fc72c4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00fc7288 with catch @ 00fc72d8
                        */
  FUN_0068f824(&local_60);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar5);
}


// ==== 014a16d0  FUN_014a16d0  size=548

void FUN_014a16d0(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 uVar4;
  byte local_198 [16];
  void *local_188;
  undefined1 auStack_180 [8];
  undefined1 *local_178;
  uint local_170 [4];
  undefined1 auStack_160 [64];
  byte local_120 [16];
  void *local_110;
  uint local_f0;
  undefined1 auStack_e8 [48];
  char local_b8;
  undefined1 auStack_b0 [112];
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_01911874(local_198,param_2);
                    /* try { // try from 014a16fc to 014a1707 has its CatchHandler @ 014a1918 */
  FUN_014a0c88(auStack_b0,local_198);
  if ((local_198[0] & 1) != 0) {
    free(local_188);
  }
  if (local_40 == '\x02') {
                    /* try { // try from 014a187c to 014a1897 has its CatchHandler @ 014a19bc */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!maybeEntityOrError.hasError()",&DAT_0040e0d9,0);
  }
  if (local_40 == '\x01') {
                    /* try { // try from 014a172c to 014a1737 has its CatchHandler @ 014a1934 */
    FUN_014a19d0(local_120,auStack_b0);
    if (local_b8 == '\0') {
                    /* try { // try from 014a1898 to 014a18b3 has its CatchHandler @ 014a1974 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"maybeEntity",&DAT_0040e0d9,0);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[3] = 0x3ff0000000000000;
    param_1[4] = 0;
    param_1[2] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
                    /* try { // try from 014a1760 to 014a176f has its CatchHandler @ 014a1914 */
    FUN_014a1aac(local_170,local_120);
    local_178 = auStack_180;
                    /* try { // try from 014a1784 to 014a1797 has its CatchHandler @ 014a1910 */
    lVar2 = FUN_014a26f8(local_170[0],local_170[0] ^ (int)local_170[0] >> 0x1f,&local_178,
                         auStack_160,in_x4,in_x5,0,0);
    if (lVar2 == 0) {
                    /* try { // try from 014a18b4 to 014a18cf has its CatchHandler @ 014a193c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"boost::get<Sophus::SE3d>(&entity)",&DAT_0040e0d9,0);
    }
    local_178 = auStack_180;
                    /* try { // try from 014a17ac to 014a17bf has its CatchHandler @ 014a190c */
    puVar3 = (undefined8 *)
             FUN_014a26f8(local_170[0],local_170[0] ^ (int)local_170[0] >> 0x1f,&local_178,
                          auStack_160,in_x4,in_x5,0,0);
    if (puVar3 == (undefined8 *)0x0) {
      local_178 = PTR_DAT_019a2db8 + 0x10;
                    /* try { // try from 014a18e0 to 014a18e7 has its CatchHandler @ 014a18fc */
      FUN_00fca1f4(&local_178);
    }
    else {
      uVar4 = *puVar3;
      param_1[1] = puVar3[1];
      *param_1 = uVar4;
      uVar4 = puVar3[2];
      param_1[3] = puVar3[3];
      param_1[2] = uVar4;
      uVar4 = puVar3[4];
      param_1[5] = puVar3[5];
      param_1[4] = uVar4;
      param_1[6] = puVar3[6];
      if (local_b8 != '\0') {
                    /* try { // try from 014a17ec to 014a17f7 has its CatchHandler @ 014a1938 */
        FUN_01912554(param_1 + 8,local_120);
                    /* try { // try from 014a1800 to 014a1813 has its CatchHandler @ 014a18f8 */
        FUN_014a26a4(local_170[0],local_170[0] ^ (int)local_170[0] >> 0x1f,&local_178,auStack_160,
                     in_x4,in_x5,0,0);
        if (local_b8 != '\0') {
          local_b8 = '\0';
                    /* try { // try from 014a1830 to 014a183f has its CatchHandler @ 014a18f4 */
          FUN_014a2090(local_f0,local_f0 ^ (int)local_f0 >> 0x1f,local_170,auStack_e8,in_x4,in_x5,0,
                       0);
          if ((local_120[0] & 1) != 0) {
            free(local_110);
          }
        }
        FUN_014a1dfc(auStack_b0);
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return;
        }
        goto LAB_014a18f0;
      }
    }
                    /* try { // try from 014a18e8 to 014a18eb has its CatchHandler @ 014a1938 */
    FUN_00be8064();
  }
                    /* try { // try from 014a18ec to 014a18ef has its CatchHandler @ 014a1934 */
  FUN_00c5c824();
LAB_014a18f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 014a1aac  FUN_014a1aac  size=792

void FUN_014a1aac(undefined4 *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  double *pdVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 uVar7;
  double dVar8;
  undefined8 uVar9;
  double dVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  double dVar14;
  char *local_128;
  double local_120;
  char *local_118;
  undefined8 uStack_110;
  char **local_e0;
  double dStack_d8;
  double local_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_e0 = &local_128;
  lVar5 = param_2 + 0x38;
  uVar1 = *(uint *)(param_2 + 0x30);
                    /* try { // try from 014a1ae8 to 014a1afb has its CatchHandler @ 014a1df8 */
  lVar3 = FUN_014a2798(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_e0,lVar5,in_x4,in_x5,0,0);
  local_e0 = &local_128;
  if (lVar3 == 0) {
    uVar1 = *(uint *)(param_2 + 0x30);
                    /* try { // try from 014a1c34 to 014a1c47 has its CatchHandler @ 014a1dcc */
    lVar3 = FUN_014a2754(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_e0,lVar5,in_x4,in_x5,0,0);
    local_e0 = &local_128;
    if (lVar3 == 0) {
      uVar1 = *(uint *)(param_2 + 0x30);
                    /* try { // try from 014a1cd0 to 014a1ce3 has its CatchHandler @ 014a1dc0 */
      lVar5 = FUN_014a27dc(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_e0,lVar5,in_x4,in_x5,0,0);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"boost::get<NoOrientation>(&entity.orientation)",&DAT_0040e0d9,0);
      }
      uVar7 = *(undefined8 *)(param_2 + 0x28);
      uVar11 = *(undefined8 *)(param_2 + 0x20);
      uVar9 = *(undefined8 *)(param_2 + 0x18);
      *param_1 = 2;
      *(undefined8 *)(param_1 + 8) = uVar7;
      *(undefined8 *)(param_1 + 6) = uVar11;
      *(undefined8 *)(param_1 + 4) = uVar9;
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
    }
    else {
      uVar1 = *(uint *)(param_2 + 0x30);
                    /* try { // try from 014a1c5c to 014a1c6f has its CatchHandler @ 014a1dc8 */
      puVar6 = (undefined8 *)
               FUN_014a2754(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_e0,lVar5,in_x4,in_x5,0,0);
      if (puVar6 == (undefined8 *)0x0) goto LAB_014a1da8;
      uVar9 = puVar6[1];
      uVar7 = *puVar6;
      uVar11 = *(undefined8 *)(param_2 + 0x18);
      uVar12 = *(undefined8 *)(param_2 + 0x28);
      uVar13 = puVar6[2];
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(param_1 + 4) = uVar11;
      *(undefined8 *)(param_1 + 8) = uVar12;
      *(undefined8 *)(param_1 + 0xc) = uVar9;
      *(undefined8 *)(param_1 + 10) = uVar7;
      *(undefined8 *)(param_1 + 0xe) = uVar13;
      *param_1 = 1;
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
    }
LAB_014a1d10:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(uint *)(param_2 + 0x30);
                    /* try { // try from 014a1b10 to 014a1b23 has its CatchHandler @ 014a1df4 */
  pdVar4 = (double *)FUN_014a2798(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_e0,lVar5,in_x4,in_x5,0,0);
  if (pdVar4 == (double *)0x0) {
    local_e0 = (char **)(PTR_DAT_019a2db8 + 0x10);
                    /* try { // try from 014a1d88 to 014a1d8f has its CatchHandler @ 014a1de0 */
    FUN_00fca1f4(&local_e0);
  }
  else {
    dVar10 = pdVar4[1];
    dVar8 = *pdVar4;
    local_128 = (char *)&local_90;
    dVar14 = pdVar4[2];
    uVar1 = *(uint *)(param_2 + 0x30);
                    /* try { // try from 014a1b4c to 014a1b5f has its CatchHandler @ 014a1ddc */
    local_c8 = dVar8;
    dStack_c0 = dVar10;
    local_b8 = dVar14;
    lVar5 = FUN_014a2798(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_128,lVar5,in_x4,in_x5,0,0);
    if (lVar5 != 0) {
      dStack_a8 = *(double *)(lVar5 + 0x20);
      local_b0 = *(double *)(lVar5 + 0x18);
      local_a0 = *(double *)(lVar5 + 0x28);
      local_d0 = dVar8 * dStack_a8 - dVar10 * local_b0;
      local_e0 = (char **)(local_a0 * dVar10 - dVar14 * dStack_a8);
      dStack_d8 = dVar14 * local_b0 - dVar8 * local_a0;
      local_120 = ((double)local_e0 * (double)local_e0 -
                  dVar8 * (local_a0 * dStack_d8 - local_d0 * dStack_a8)) +
                  (dVar14 * dStack_d8 - dVar10 * local_d0) * local_b0;
      if (local_120 < DAT_00418998) {
        local_128 = "R.determinant()";
        local_118 = "0.99";
        uStack_110 = 0x3fefae147ae147ae;
                    /* WARNING: Subroutine does not return */
        FUN_008c2328("R.determinant() >= 0.99",&local_128,&DAT_0040e0d9,0);
      }
      FUN_014a1e68(&local_128,&local_e0);
      FUN_00706090(&local_90,&local_128);
      local_60 = *(undefined8 *)(param_2 + 0x28);
      uStack_68 = *(undefined8 *)(param_2 + 0x20);
      local_70 = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 6) = uStack_88;
      *(undefined8 *)(param_1 + 4) = local_90;
      *(undefined8 *)(param_1 + 10) = uStack_78;
      *(undefined8 *)(param_1 + 8) = uStack_80;
      uVar7 = *(undefined8 *)(param_2 + 0x28);
      uVar11 = *(undefined8 *)(param_2 + 0x20);
      uVar9 = *(undefined8 *)(param_2 + 0x18);
      *param_1 = 0;
      *(undefined8 *)(param_1 + 0x10) = uVar7;
      *(undefined8 *)(param_1 + 0xe) = uVar11;
      *(undefined8 *)(param_1 + 0xc) = uVar9;
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_014a1d10;
    }
  }
  local_128 = PTR_DAT_019a2db8 + 0x10;
                    /* try { // try from 014a1da0 to 014a1da7 has its CatchHandler @ 014a1dd0 */
  FUN_00fca1f4(&local_128);
LAB_014a1da8:
  local_e0 = (char **)(PTR_DAT_019a2db8 + 0x10);
                    /* try { // try from 014a1db8 to 014a1dbf has its CatchHandler @ 014a1dc4 */
  FUN_00fca1f4(&local_e0);
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 014a1cd0 with catch @ 014a1dc0
                        */
  FUN_0068b1e8();
}


// ==== 018f5490  FUN_018f5490  size=60

void FUN_018f5490(pthread_cond_t *param_1,undefined8 *param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (*(char *)(param_2 + 1) == '\0') {
    iVar1 = 1;
    pcVar2 = "condition_variable::wait: mutex not locked";
  }
  else {
                    /* try { // try from 018f54a0 to 018f54cb has its CatchHandler @ 018f54cc */
    iVar1 = pthread_cond_wait(param_1,(pthread_mutex_t *)*param_2);
    if (iVar1 == 0) {
      return;
    }
    pcVar2 = "condition_variable wait failed";
  }
                    /* WARNING: Subroutine does not return */
  FUN_019143cc(iVar1,pcVar2);
}


// ==== 018f54d0  FUN_018f54d0  size=144

void FUN_018f54d0(pthread_cond_t *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  char *pcVar2;
  timespec local_20;
  
  if (*(char *)(param_2 + 1) == '\0') {
    iVar1 = 1;
    pcVar2 = "condition_variable::timed wait: mutex not locked";
  }
  else {
    if (0x59682f000000e940 < param_3) {
      param_3 = 0x59682f000000e941;
    }
    local_20.tv_sec = param_3 / 1000000000;
    local_20.tv_nsec = param_3 % 1000000000;
                    /* try { // try from 018f5524 to 018f555f has its CatchHandler @ 018f5560 */
    iVar1 = pthread_cond_timedwait(param_1,(pthread_mutex_t *)*param_2,&local_20);
    if ((iVar1 == 0) || (iVar1 == 0x6e)) {
      return;
    }
    pcVar2 = "condition_variable timed_wait failed";
  }
                    /* WARNING: Subroutine does not return */
  FUN_019143cc(iVar1,pcVar2);
}


// ==== 0106cc20  FUN_0106cc20  size=3808

/* WARNING: Type propagation algorithm not settling */

void FUN_0106cc20(undefined8 param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  byte local_88 [16];
  void *local_78;
  byte local_70;
  void *local_60;
  void *local_58;
  void *local_50;
  void *local_40;
  void *local_38;
  
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106cc38 to 0106cc47 has its CatchHandler @ 0106e260 */
  FUN_0106e4ec(local_88,"compute_singlev_xfs(Tensor intrinsics) -> Tensor");
                    /* try { // try from 0106cc48 to 0106cc5f has its CatchHandler @ 0106e19c */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar1 = local_40;
  if (local_40 != (void *)0x0) {
    while (local_38 != pvVar1) {
      FUN_008b44dc((void *)((long)local_38 + -0x68));
      local_38 = (void *)((long)local_38 + -0x68);
    }
    local_38 = pvVar1;
    free(local_40);
  }
  pvVar1 = local_58;
  if (local_58 != (void *)0x0) {
    while (local_50 != pvVar1) {
      FUN_008b44dc((void *)((long)local_50 + -0x68));
      local_50 = (void *)((long)local_50 + -0x68);
    }
    local_50 = pvVar1;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106cd00 to 0106cd0f has its CatchHandler @ 0106e18c */
  FUN_0106e4ec(local_88,
               "compute_multiv_xfs(Tensor singlev_scaled_to_orig_xf, Tensor extrinsics_xf, bool use_unscaled_as_canonical) -> (Tensor scaled_to_canonical_xf, Tensor canonical_to_cam0_xf)"
              );
                    /* try { // try from 0106cd10 to 0106cd27 has its CatchHandler @ 0106e120 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106cdec to 0106cdfb has its CatchHandler @ 0106e11c */
  FUN_0106e4ec(local_88,
               "recover_wrist_xfs_in_world(Tensor hand_idx, Tensor sample_range, Tensor extrinsics_xf, Tensor left_wrist_xfs_in_cam0) -> Tensor"
              );
                    /* try { // try from 0106cdfc to 0106ce13 has its CatchHandler @ 0106e0b0 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106ced8 to 0106cee7 has its CatchHandler @ 0106e0ac */
  FUN_0106e4ec(local_88,"transform_matrix_inverse(Tensor xfs) -> Tensor");
                    /* try { // try from 0106cee8 to 0106ceff has its CatchHandler @ 0106e040 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106cfc4 to 0106cfd3 has its CatchHandler @ 0106e03c */
  FUN_0106e4ec(local_88,"procrustes_align(Tensor from_points, Tensor to_points) -> Tensor");
                    /* try { // try from 0106cfd4 to 0106cfeb has its CatchHandler @ 0106dfd0 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106d0b0 to 0106d0bf has its CatchHandler @ 0106dfcc */
  FUN_0106e4ec(local_88,
               "apply_ftl_to_feature_maps(Tensor xfs, Tensor feature_maps, float ftl_ratio) -> Tensor"
              );
                    /* try { // try from 0106d0c0 to 0106d0d7 has its CatchHandler @ 0106df60 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106d19c to 0106d1ab has its CatchHandler @ 0106df5c */
  FUN_0106e4ec(local_88,
               "transform_mem_features_idx_(Tensor(a!) prev_extrinsics, Tensor(b!) prev_mem_features, Tensor cur_extrinsics, Tensor memory_idx, Tensor use_memory, float ftl_ratio) -> (Tensor(a!) prev_extrinsics, Tensor(b!) prev_mem_features)"
              );
                    /* try { // try from 0106d1ac to 0106d1c3 has its CatchHandler @ 0106def0 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106d288 to 0106d297 has its CatchHandler @ 0106deec */
  FUN_0106e4ec(local_88,
               "encode_wrist_xf(Tensor wrist_xf) -> (Tensor delta_wrist_r, Tensor delta_wrist_t)");
                    /* try { // try from 0106d298 to 0106d2af has its CatchHandler @ 0106de80 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106d374 to 0106d383 has its CatchHandler @ 0106de7c */
  FUN_0106e4ec(local_88,
               "encode_seq_od(Tensor joint_angles, Tensor wrist_xf, Tensor input_mean, Tensor input_std, int L_in, bool rot_as_6d) -> Tensor"
              );
                    /* try { // try from 0106d384 to 0106d39b has its CatchHandler @ 0106de10 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106d460 to 0106d46f has its CatchHandler @ 0106de0c */
  FUN_0106e4ec(local_88,
               "recover_wrist_xf(Tensor delta_wrist_r, Tensor delta_wrist_t, Tensor input_wrist_xf) -> Tensor"
              );
                    /* try { // try from 0106d470 to 0106d487 has its CatchHandler @ 0106dda0 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106d54c to 0106d55b has its CatchHandler @ 0106dd9c */
  FUN_0106e4ec(local_88,
               "recover_joint_angles(Tensor delta_joint_angles, Tensor input_joint_angles) -> Tensor"
              );
                    /* try { // try from 0106d55c to 0106d573 has its CatchHandler @ 0106dd30 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106d638 to 0106d647 has its CatchHandler @ 0106dd2c */
  FUN_0106e4ec(local_88,"map2so3(Tensor x, int dof) -> Tensor");
                    /* try { // try from 0106d648 to 0106d65f has its CatchHandler @ 0106dcc0 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106d724 to 0106d733 has its CatchHandler @ 0106dcbc */
  FUN_0106e4ec(local_88,"decode_wrist_xfs_6d(Tensor raw_features) -> Tensor");
                    /* try { // try from 0106d734 to 0106d74b has its CatchHandler @ 0106dc50 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106d810 to 0106d81f has its CatchHandler @ 0106dc4c */
  FUN_0106e4ec(local_88,"decode_joint_angles(Tensor finger_angles) -> Tensor");
                    /* try { // try from 0106d820 to 0106d837 has its CatchHandler @ 0106dbe0 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106d8fc to 0106d90b has its CatchHandler @ 0106dbdc */
  FUN_0106e4ec(local_88,
               "recover_pose(Tensor raw_output, Tensor input_joint_angles, Tensor input_wrist_xf, Tensor output_mean, Tensor output_std, int dof) -> (Tensor pred_joint_angles, Tensor pred_wrist_xf)"
              );
                    /* try { // try from 0106d90c to 0106d923 has its CatchHandler @ 0106db70 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 0106d9e8 to 0106d9f7 has its CatchHandler @ 0106db6c */
  FUN_0106e4ec(local_88,
               "batch_2Dheatmaps_from_coordinates(Tensor coords, (int, int) heatmap_wh, Tensor sigma) -> Tensor"
              );
                    /* try { // try from 0106d9f8 to 0106da0f has its CatchHandler @ 0106db00 */
  FUN_015694f0(param_1,local_88,0,&local_a0,0);
  pvVar2 = local_40;
  pvVar1 = local_38;
  if (local_40 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_38 = pvVar2;
    free(local_40);
  }
  pvVar2 = local_58;
  pvVar1 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar1 != pvVar2) {
      FUN_008b44dc((void *)((long)pvVar1 + -0x68));
      pvVar1 = (void *)((long)pvVar1 + -0x68);
    }
    local_50 = pvVar2;
    free(local_58);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  return;
}


// ==== 0106e4ec  FUN_0106e4ec  size=204

void FUN_0106e4ec(long param_1,char *param_2)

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
    if (__n == 0) goto LAB_0106e564;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_48 = uVar1 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_0106e564:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0106e568 to 0106e573 has its CatchHandler @ 0106e5b8 */
  FUN_015552c0(param_1,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if (*(char *)(param_1 + 0x62) == '\0') {
    *(undefined1 *)(param_1 + 0x62) = 1;
  }
  *(undefined1 *)(param_1 + 99) = 2;
  return;
}


// ==== 0106e5d4  FUN_0106e5d4  size=2124

void FUN_0106e5d4(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 local_b8 [2];
  undefined1 local_b6;
  long *local_b0;
  code *local_a8;
  code *local_a0;
  undefined8 local_98;
  undefined1 local_90;
  undefined *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar1 = PTR_DAT_019a34e0;
  local_b0[3] = (long)PTR_FUN_019a34e8;
  *local_b0 = (long)(puVar1 + 0x10);
  local_b0[1] = 1;
  local_b0[2] = 1;
  puVar2 = PTR_PTR_019a34f0;
  local_a8 = FUN_0106ee7c;
  local_a0 = FUN_0106ee70;
  local_98 = 0;
  local_90 = 1;
  local_88 = PTR_PTR_019a34f0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106e660 to 0106e677 has its CatchHandler @ 0106ee5c */
  FUN_01569e3c(param_1,"compute_singlev_xfs",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar3 = PTR_FUN_019a3500;
  *local_b0 = (long)(PTR_DAT_019a34f8 + 0x10);
  local_b0[3] = (long)puVar3;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a8 = FUN_0106f1dc;
  local_a0 = FUN_0106f1c4;
  local_98 = 0;
  local_90 = 1;
  local_88 = PTR_PTR_019a3508;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106e6e8 to 0106e6ff has its CatchHandler @ 0106ee58 */
  FUN_01569e3c(param_1,"compute_multiv_xfs",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar3 = PTR_FUN_019a3518;
  *local_b0 = (long)(PTR_DAT_019a3510 + 0x10);
  local_b0[3] = (long)puVar3;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a8 = FUN_0106f820;
  local_a0 = FUN_0106f808;
  local_98 = 0;
  local_90 = 1;
  local_88 = PTR_PTR_019a3520;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106e774 to 0106e78b has its CatchHandler @ 0106ee54 */
  FUN_01569e3c(param_1,"recover_wrist_xfs_in_world",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar3 = PTR_FUN_019a3528;
  local_a8 = FUN_0106ee7c;
  *local_b0 = (long)(puVar1 + 0x10);
  local_b0[3] = (long)puVar3;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a0 = FUN_0106ee70;
  local_98 = 0;
  local_90 = 1;
  local_88 = puVar2;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106e7d8 to 0106e7ef has its CatchHandler @ 0106ee50 */
  FUN_01569e3c(param_1,"transform_matrix_inverse",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar3 = PTR_DAT_019a3530;
  local_b0[3] = (long)PTR_FUN_019a3538;
  *local_b0 = (long)(puVar3 + 0x10);
  local_b0[1] = 1;
  local_b0[2] = 1;
  puVar4 = PTR_PTR_019a3540;
  local_a8 = FUN_0106f9d8;
  local_a0 = FUN_0106f9c8;
  local_98 = 0;
  local_90 = 1;
  local_88 = PTR_PTR_019a3540;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106e864 to 0106e87b has its CatchHandler @ 0106ee4c */
  FUN_01569e3c(param_1,"procrustes_align",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar5 = PTR_FUN_019a3550;
  *local_b0 = (long)(PTR_DAT_019a3548 + 0x10);
  local_b0[3] = (long)puVar5;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a8 = FUN_0106fb60;
  local_a0 = FUN_0106fb50;
  local_98 = 0;
  local_90 = 1;
  local_88 = PTR_PTR_019a3558;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106e8ec to 0106e903 has its CatchHandler @ 0106ee48 */
  FUN_01569e3c(param_1,"apply_ftl_to_feature_maps",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar5 = PTR_FUN_019a3568;
  *local_b0 = (long)(PTR_DAT_019a3560 + 0x10);
  local_b0[3] = (long)puVar5;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a8 = FUN_0106fd24;
  local_a0 = FUN_0106fd08;
  local_98 = 0;
  local_90 = 1;
  local_88 = PTR_PTR_019a3570;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106e978 to 0106e98f has its CatchHandler @ 0106ee44 */
  FUN_01569e3c(param_1,"transform_mem_features_idx_",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar5 = PTR_FUN_019a3580;
  *local_b0 = (long)(PTR_DAT_019a3578 + 0x10);
  local_b0[3] = (long)puVar5;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a8 = FUN_0107002c;
  local_a0 = FUN_01070020;
  local_98 = 0;
  local_90 = 1;
  local_88 = PTR_PTR_019a3588;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106ea00 to 0106ea17 has its CatchHandler @ 0106ee40 */
  FUN_01569e3c(param_1,"encode_wrist_xf",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar5 = PTR_FUN_019a3598;
  *local_b0 = (long)(PTR_DAT_019a3590 + 0x10);
  local_b0[3] = (long)puVar5;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a8 = FUN_010702a0;
  local_a0 = FUN_0107027c;
  local_98 = 0;
  local_90 = 1;
  local_88 = PTR_PTR_019a35a0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106ea8c to 0106eaa3 has its CatchHandler @ 0106ee3c */
  FUN_01569e3c(param_1,"encode_seq_od",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar5 = PTR_FUN_019a35b0;
  *local_b0 = (long)(PTR_DAT_019a35a8 + 0x10);
  local_b0[3] = (long)puVar5;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a8 = FUN_010704d8;
  local_a0 = FUN_010704c4;
  local_98 = 0;
  local_90 = 1;
  local_88 = PTR_PTR_019a35b8;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106eb14 to 0106eb2b has its CatchHandler @ 0106ee38 */
  FUN_01569e3c(param_1,"recover_wrist_xf",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  *local_b0 = (long)(puVar3 + 0x10);
  local_a8 = FUN_0106f9d8;
  local_b0[3] = (long)PTR_FUN_019a35c0;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a0 = FUN_0106f9c8;
  local_98 = 0;
  local_90 = 1;
  local_88 = puVar4;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106eb7c to 0106eb93 has its CatchHandler @ 0106ee34 */
  FUN_01569e3c(param_1,"recover_joint_angles",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar3 = PTR_FUN_019a35d0;
  *local_b0 = (long)(PTR_DAT_019a35c8 + 0x10);
  local_b0[3] = (long)puVar3;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a8 = FUN_01070678;
  local_a0 = FUN_01070668;
  local_98 = 0;
  local_90 = 1;
  local_88 = PTR_PTR_019a35d8;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106ec04 to 0106ec1b has its CatchHandler @ 0106ee30 */
  FUN_01569e3c(param_1,"map2so3",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  local_a8 = FUN_0106ee7c;
  local_b0[3] = (long)PTR_FUN_019a35e0;
  *local_b0 = (long)(puVar1 + 0x10);
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a0 = FUN_0106ee70;
  local_98 = 0;
  local_90 = 1;
  local_88 = puVar2;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106ec6c to 0106ec83 has its CatchHandler @ 0106ee2c */
  FUN_01569e3c(param_1,"decode_wrist_xfs_6d",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  *local_b0 = (long)(puVar1 + 0x10);
  local_a8 = FUN_0106ee7c;
  local_b0[3] = (long)PTR_FUN_019a35e8;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a0 = FUN_0106ee70;
  local_98 = 0;
  local_90 = 1;
  local_88 = puVar2;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106eccc to 0106ece3 has its CatchHandler @ 0106ee28 */
  FUN_01569e3c(param_1,"decode_joint_angles",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar1 = PTR_FUN_019a35f8;
  *local_b0 = (long)(PTR_DAT_019a35f0 + 0x10);
  local_b0[3] = (long)puVar1;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a8 = FUN_01070828;
  local_a0 = FUN_01070808;
  local_98 = 0;
  local_90 = 1;
  local_88 = PTR_PTR_019a3600;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106ed58 to 0106ed6f has its CatchHandler @ 0106ee24 */
  FUN_01569e3c(param_1,"recover_pose",local_b8,0);
  FUN_01569050(local_b8);
  local_b8[0] = 0;
  local_b6 = 0;
  local_b0 = (long *)FUN_0068b3fc(0x20);
  puVar1 = PTR_FUN_019a3610;
  *local_b0 = (long)(PTR_DAT_019a3608 + 0x10);
  local_b0[3] = (long)puVar1;
  local_b0[1] = 1;
  local_b0[2] = 1;
  local_a8 = FUN_01070b3c;
  local_a0 = FUN_01070b24;
  local_98 = 0;
  local_90 = 1;
  local_88 = PTR_PTR_019a3618;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 0106ede0 to 0106edf7 has its CatchHandler @ 0106ee20 */
  FUN_01569e3c(param_1,"batch_2Dheatmaps_from_coordinates",local_b8,0);
  FUN_01569050(local_b8);
  return;
}


