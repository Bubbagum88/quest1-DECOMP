// libguardian.so  003fbf2c  depth=1
// calls FUN_003e70b8

undefined8 * FUN_003fbf2c(void)

{
  int iVar1;
  
                    /* try { // try from 003fbf2c to 004fbf33 has its CatchHandler @ 003fbf68 */
                    /* try { // try from 003fbf34 to 004fbf9f has its CatchHandler @ 003fbea0 */
                    /* catch() { ... } // from try @ 003fbf2c with catch @ 003fbf68 */
  if (((DAT_00541858 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00541858), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003fbee8 with catch @ 003fbf84 */
    DAT_00541838 = "std::vector<>";
    DAT_00541840 = 0x18;
    DAT_00541848 = 0xde32e6b1;
    DAT_0054184c = 0;
    DAT_00541830 = &DAT_005164e0;
    DAT_00541850 = FUN_003e70b8();
    __cxa_guard_release(&DAT_00541858);
  }
  return &DAT_00541830;
}

