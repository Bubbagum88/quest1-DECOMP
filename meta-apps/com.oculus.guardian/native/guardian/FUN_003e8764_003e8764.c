// libguardian.so  003e8764  depth=0
// calls FUN_003e8854
// refs "GuardianParamValues"

undefined * FUN_003e8764(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003e86b4 with catch @ 003e87c0 */
                    /* catch() { ... } // from try @ 003e8188 with catch @ 003e87c4 */
  if (((DAT_0053feb8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053feb8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 003e8144 with catch @ 003e87cc */
    local_30 = 0x44;
                    /* catch() { ... } // from try @ 003e8650 with catch @ 003e87d0 */
    local_34[0] = 0;
                    /* catch() { ... } // from try @ 003e85dc with catch @ 003e87d4 */
                    /* catch() { ... } // from try @ 003e854c with catch @ 003e87d8 */
    FUN_003e8854(&local_50);
                    /* catch() { ... } // from try @ 003e868c with catch @ 003e87dc */
                    /* catch() { ... } // from try @ 003e8608 with catch @ 003e87e0 */
                    /* catch() { ... } // from try @ 003e8594 with catch @ 003e87e4 */
                    /* catch() { ... } // from try @ 003e849c with catch @ 003e87e8 */
                    /* catch() { ... } // from try @ 003e84e0 with catch @ 003e87ec */
                    /* catch() { ... } // from try @ 003e8470 with catch @ 003e87f0 */
                    /* catch() { ... } // from try @ 003e8384 with catch @ 003e87f4 */
                    /* catch() { ... } // from try @ 003e83c8 with catch @ 003e87f8 */
    FUN_003b4454(&DAT_0053fe58,"GuardianParamValues",&local_30,local_34,&local_50);
                    /* catch() { ... } // from try @ 003e8358 with catch @ 003e87fc */
                    /* catch() { ... } // from try @ 003e8298 with catch @ 003e8800 */
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053feb8);
  }
                    /* catch() { ... } // from try @ 003e8754 with catch @ 003e8790 */
                    /* catch() { ... } // from try @ 003e86d0 with catch @ 003e8794 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003e86c0 with catch @ 003e87b0 */
    return &DAT_0053fe58;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

