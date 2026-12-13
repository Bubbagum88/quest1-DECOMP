// libguardian.so  003e409c  depth=1
// calls FUN_003dec5c

void FUN_003e409c(long param_1,char *param_2)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  long *plVar5;
  char *pcVar6;
  bool bVar7;
  long lVar8;
  double dVar9;
  
  lVar8 = *(long *)(param_1 + 8);
  uVar3 = FUN_003e3e44(lVar8);
  plVar5 = *(long **)(lVar8 + 0xe8);
                    /* try { // try from 003e40cc to 004e40db has its CatchHandler @ 003e41dc */
  uVar2 = (**(code **)(*plVar5 + 0x1d8))(plVar5);
  pcVar6 = "valid";
  if ((uVar3 & 1) == 0) {
    bVar4 = true;
  }
  else {
    pcVar6 = "tooDark";
                    /* try { // try from 003e4114 to 004e411b has its CatchHandler @ 003e41c4 */
    if (((((uVar2 >> 1 & 1) == 0) && (pcVar6 = "tooBright", (uVar2 >> 2 & 1) == 0)) &&
        (pcVar6 = "badTexture", (uVar2 >> 3 & 1) == 0)) && (pcVar6 = "lost", (uVar2 & 1) == 0)) {
      return;
    }
                    /* try { // try from 003e4134 to 004e4143 has its CatchHandler @ 003e41ac */
    bVar4 = false;
  }
  if (pcVar6 != param_2) {
    lVar8 = *(long *)(param_1 + 8);
    dVar9 = *(double *)(lVar8 + 0x120) - *(double *)(param_1 + 0x10);
                    /* try { // try from 003e4164 to 004e4177 has its CatchHandler @ 003e41e0 */
    *(double *)(param_1 + 0x18) = dVar9;
    if (param_2 == "lostTransition") {
                    /* try { // try from 003e4178 to 004e41f3 has its CatchHandler @ 003e4074 */
      bVar1 = *(double *)(param_1 + 0x20) < dVar9;
    }
    else {
      bVar1 = false;
    }
                    /* catch() { ... } // from try @ 003e4134 with catch @ 003e41ac */
    if (((param_2 == "badTexture") || (param_2 == "tooBright")) ||
       ((param_2 == "lost" || (param_2 == "tooDark")))) {
      bVar7 = *(double *)(param_1 + 0x28) < dVar9;
    }
    else {
      bVar7 = false;
                    /* catch() { ... } // from try @ 003e4114 with catch @ 003e41c4 */
    }
                    /* catch() { ... } // from try @ 003e40cc with catch @ 003e41dc */
    if (bVar4 || (bool)(bVar1 | bVar7)) {
                    /* catch() { ... } // from try @ 003e4164 with catch @ 003e41e0 */
      if (bVar1) {
        (**(code **)(**(long **)(lVar8 + 0x108) + 0x250))();
                    /* catch() { ... } // from try @ 003e4298 with catch @ 003e41f4 */
        lVar8 = *(long *)(param_1 + 8);
      }
      FUN_003dec5c(lVar8,pcVar6);
      return;
    }
  }
  return;
}

