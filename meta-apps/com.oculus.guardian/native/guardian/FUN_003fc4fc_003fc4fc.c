// libguardian.so  003fc4fc  depth=1
// calls FUN_003e768c

undefined8 * FUN_003fc4fc(void)

{
  int iVar1;
  
  if (((DAT_00541888 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00541888), iVar1 != 0)) {
                    /* try { // try from 003fc53c to 004fc547 has its CatchHandler @ 003fc670 */
                    /* try { // try from 003fc548 to 004fc577 has its CatchHandler @ 003fc3a4 */
    DAT_00541868 = "std::array<>";
    DAT_00541870 = 0x60;
    DAT_00541878 = 0x8037a05d;
    DAT_0054187c = 0;
    DAT_00541860 = &PTR_FUN_00516538;
    DAT_00541880 = FUN_003e768c();
                    /* try { // try from 003fc578 to 004fc583 has its CatchHandler @ 003fc66c */
                    /* try { // try from 003fc584 to 004fc68b has its CatchHandler @ 003fc3a4 */
    __cxa_guard_release(&DAT_00541888);
  }
  return &DAT_00541860;
}

