// libguardian.so  0046fa3c  depth=0
// refs "MrFreespaceGuardianEvent"

/* reflect::TypeInfoMgr<MrFreespaceGuardianEvent>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<MrFreespaceGuardianEvent>::GetTypeInfo(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  
  if (((*PTR_reflect_typeInfo_00523a20 & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(PTR_reflect_typeInfo_00523a20),
     puVar2 = PTR_reflect_typeInfo_00523a28, puVar1 = PTR_DAT_005237a0, iVar3 != 0)) {
                    /* try { // try from 0046fa94 to 0056fabb has its CatchHandler @ 0046fa30 */
    *(char **)(PTR_reflect_typeInfo_00523a28 + 8) = "MrFreespaceGuardianEvent";
    *(undefined8 *)(puVar2 + 0x10) = 4;
                    /* catch() { ... } // from try @ 0046fa54 with catch @ 0046faa0 */
    *(undefined4 *)(puVar2 + 0x18) = 0x2bd617df;
    puVar2[0x1c] = 1;
    *(undefined **)puVar2 = puVar1 + 0x10;
    __cxa_guard_release(PTR_reflect_typeInfo_00523a20);
                    /* try { // try from 0046fabc to 0056fb07 has its CatchHandler @ 0046fabc
                       catch() { ... } // from try @ 0046fabc with catch @ 0046fabc
                       catch() { ... } // from try @ 0046fb10 with catch @ 0046fabc */
  }
                    /* try { // try from 0046fa54 to 0056fa93 has its CatchHandler @ 0046faa0 */
  return PTR_reflect_typeInfo_00523a28;
}

