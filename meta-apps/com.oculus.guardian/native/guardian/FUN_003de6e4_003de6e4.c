// libguardian.so  003de6e4  depth=0
// calls FUN_003deaf4
// refs "arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp"
// refs "void OVR::Guardian::StateMachine::Update()"

void FUN_003de6e4(long *param_1)

{
  long *plVar1;
  __shared_weak_count *this;
  long lVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  __shared_weak_count *this_00;
  long *plVar9;
  void *pvVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  char *local_90;
  undefined8 uStack_88;
  long *local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
                    /* try { // try from 003de700 to 004de70b has its CatchHandler @ 003deb08 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  (**(code **)(*param_1 + 0x18))();
  plVar8 = param_1 + 1;
  if ((long *)*plVar8 == (long *)0x0) {
    local_90 = "void OVR::Guardian::StateMachine::Update()";
    uStack_88 = 0x2a;
                    /* try { // try from 003de758 to 004de763 has its CatchHandler @ 003deb04 */
    auVar12 = FUN_002e2f90(&local_90);
    uVar7 = auVar12._8_8_;
    if (0xffffffffffffffef < uVar7) {
                    /* try { // try from 003dea7c to 004dea7f has its CatchHandler @ 003deb8c */
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar7 < 0x17) {
      pvVar10 = (void *)((ulong)&local_80 | 1);
      local_80 = (long *)CONCAT71(local_80._1_7_,(char)(auVar12._8_4_ << 1));
      if (uVar7 != 0) goto LAB_003de7ac;
    }
    else {
                    /* try { // try from 003de790 to 004de7bb has its CatchHandler @ 003deb6c */
      uVar11 = uVar7 + 0x10 & 0xfffffffffffffff0;
      pvVar10 = operator_new(uVar11);
      local_80 = (long *)(uVar11 | 1);
      local_78 = uVar7;
      local_70 = pvVar10;
LAB_003de7ac:
      memcpy(pvVar10,auVar12._0_8_,uVar7);
    }
    pvVar3 = local_70;
    plVar9 = local_80;
    *(undefined1 *)((long)pvVar10 + uVar7) = 0;
    uVar5 = (**(code **)(*param_1 + 0x28))(param_1);
                    /* try { // try from 003de7dc to 004de7e7 has its CatchHandler @ 003deb00 */
    pvVar10 = (void *)((ulong)&local_80 | 1);
    if (((ulong)plVar9 & 1) != 0) {
      pvVar10 = pvVar3;
    }
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                 "%s %s: Current State is Null",pvVar10,uVar5);
    if (((ulong)local_80 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  else if ((char)param_1[0x13] == '\0') {
    (**(code **)(*(long *)*plVar8 + 0x10))();
  }
  plVar9 = param_1 + 5;
  if (*plVar9 == 0) goto LAB_003dea34;
  if ((char)param_1[0x13] != '\0') {
                    /* try { // try from 003de82c to 004de837 has its CatchHandler @ 003deafc */
    FUN_003deaf4(param_1);
  }
  local_80 = plVar8;
  lVar4 = FUN_003e09bc(param_1 + 0xb,plVar8,&DAT_0024ebe9,&local_80,&local_90);
  local_80 = plVar9;
                    /* try { // try from 003de864 to 004de887 has its CatchHandler @ 003deb68 */
  lVar4 = FUN_003e0cd4(lVar4 + 0x20,plVar9,&DAT_0024ebe9,&local_80,&local_90);
  plVar1 = *(long **)(lVar4 + 0x18);
  this = *(__shared_weak_count **)(lVar4 + 0x20);
  if (this != (__shared_weak_count *)0x0) {
    FUN_00506170(1,this + 8);
  }
                    /* try { // try from 003de888 to 004de8ff has its CatchHandler @ 003de154 */
  local_90 = "void OVR::Guardian::StateMachine::Update()";
  uStack_88 = 0x2a;
  auVar12 = FUN_002e2f90(&local_90);
  uVar7 = auVar12._8_8_;
  if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar7 < 0x17) {
    pvVar10 = (void *)((ulong)&local_80 | 1);
    local_80 = (long *)CONCAT71(local_80._1_7_,(char)(auVar12._8_4_ << 1));
    if (uVar7 != 0) goto LAB_003de8ec;
  }
  else {
    uVar11 = uVar7 + 0x10 & 0xfffffffffffffff0;
    pvVar10 = operator_new(uVar11);
    local_80 = (long *)(uVar11 | 1);
    local_78 = uVar7;
    local_70 = pvVar10;
LAB_003de8ec:
    memcpy(pvVar10,auVar12._0_8_,uVar7);
  }
  *(undefined1 *)((long)pvVar10 + uVar7) = 0;
                    /* try { // try from 003de900 to 004de927 has its CatchHandler @ 003debb8 */
  pvVar10 = (void *)((ulong)&local_80 | 1);
  if (((ulong)local_80 & 1) != 0) {
    pvVar10 = local_70;
  }
  uVar5 = (**(code **)(*param_1 + 0x28))(param_1);
  lVar4 = *plVar9;
  uVar6 = (**(code **)(*plVar1 + 0x28))(plVar1);
                    /* try { // try from 003de950 to 004de95f has its CatchHandler @ 003deb98 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","%s %s: %s -> %s",pvVar10,
               uVar5,lVar4,uVar6);
  if (((ulong)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  lVar4 = *plVar9;
  uVar5 = (**(code **)(*plVar1 + 0x28))(plVar1);
                    /* try { // try from 003de98c to 004de99b has its CatchHandler @ 003deb94 */
  FUN_003de628(param_1,lVar4,uVar5,0);
  (**(code **)(*(long *)*plVar8 + 0x20))();
  (**(code **)(*plVar1 + 0x18))(plVar1);
                    /* try { // try from 003de9c0 to 004de9c7 has its CatchHandler @ 003deb28 */
  if (this != (__shared_weak_count *)0x0) {
                    /* try { // try from 003de9c8 to 004de9d3 has its CatchHandler @ 003deb24 */
    FUN_00506170(1,this + 8);
  }
  this_00 = (__shared_weak_count *)param_1[2];
  param_1[1] = (long)plVar1;
  param_1[2] = (long)this;
                    /* try { // try from 003de9d8 to 004de9ef has its CatchHandler @ 003debb8 */
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
                    /* try { // try from 003de9fc to 004dea03 has its CatchHandler @ 003deaf8 */
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
                    /* try { // try from 003dea04 to 004dea0f has its CatchHandler @ 003deaf4 */
  *plVar9 = 0;
                    /* try { // try from 003dea10 to 004dea6b has its CatchHandler @ 003de154 */
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
LAB_003dea34:
  (**(code **)(*param_1 + 0x20))(param_1);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 003dea6c to 004dea6f has its CatchHandler @ 003debb4 */
  return;
}

