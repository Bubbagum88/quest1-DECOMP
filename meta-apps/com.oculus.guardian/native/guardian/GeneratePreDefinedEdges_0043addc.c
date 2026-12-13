// libguardian.so  0043addc  depth=1
// calls GenerateEdges

/* OVR::Guardian::MarchingSquares::GeneratePreDefinedEdges() */

void OVR::Guardian::MarchingSquares::GeneratePreDefinedEdges(void)

{
  long lVar1;
  void *pvVar2;
  uint in_w1;
  uint extraout_w1;
  uint extraout_w1_00;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
                    /* try { // try from 0043ade0 to 0053adeb has its CatchHandler @ 0043af58 */
                    /* try { // try from 0043adec to 0053ae1b has its CatchHandler @ 0043ac8c */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar4 = 0;
  puVar5 = (undefined8 *)PTR_PreDefinedEdges_005233b0;
  do {
    GenerateEdges((MarchingSquares *)(uVar4 & 0xffffffff),in_w1);
    pvVar2 = (void *)*puVar5;
    in_w1 = extraout_w1;
    if (pvVar2 != (void *)0x0) {
                    /* try { // try from 0043ae1c to 0053ae27 has its CatchHandler @ 0043af54 */
      puVar5[1] = pvVar2;
      operator_delete(pvVar2);
      *puVar5 = 0;
      puVar5[1] = 0;
                    /* try { // try from 0043ae28 to 0053af73 has its CatchHandler @ 0043ac8c */
      puVar5[2] = 0;
      in_w1 = extraout_w1_00;
    }
    uVar4 = uVar4 + 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
    puVar5[2] = local_40;
    puVar5 = puVar5 + 3;
  } while (uVar4 != 0x10);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

