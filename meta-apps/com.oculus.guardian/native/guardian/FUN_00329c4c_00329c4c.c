// libguardian.so  00329c4c  depth=1
// calls SpatialAnchorPipeline

void FUN_00329c4c(undefined8 *param_1,long *param_2,long *param_3,long *param_4,undefined8 *param_5,
                 undefined8 *param_6,undefined8 *param_7,long *param_8,long *param_9)

{
  long lVar1;
  long *plVar2;
  SpatialAnchorPipeline *pSVar3;
  long lVar4;
  long lVar5;
  long *local_98;
  long *local_90;
  long *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pSVar3 = operator_new(0xe8);
  lVar4 = *param_2;
  *param_2 = 0;
  lVar5 = *param_3;
  local_70 = (long *)0x0;
  if (lVar4 != 0) {
    local_70 = (long *)(lVar4 + 200);
  }
  *param_3 = 0;
  local_78 = (long *)0x0;
  if (lVar5 != 0) {
    local_78 = (long *)(lVar5 + 200);
  }
  lVar4 = *param_4;
  *param_4 = 0;
  local_88 = (long *)*param_5;
  local_80 = (long *)0x0;
  if (lVar4 != 0) {
    local_80 = (long *)(lVar4 + 200);
  }
  *param_5 = 0;
  local_90 = (long *)*param_6;
  *param_6 = 0;
  local_98 = (long *)*param_7;
  *param_7 = 0;
  if ((*param_8 == 0) || (*param_9 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00333afc();
  }
  OVR::Guardian::SpatialAnchorPipeline::SpatialAnchorPipeline
            (pSVar3,&local_70,&local_78,&local_80,&local_88,&local_90,&local_98,*param_8,*param_9);
  plVar2 = local_98;
  *param_1 = pSVar3;
  local_98 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = local_90;
  local_90 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = local_88;
  local_88 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = local_80;
  local_80 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = local_78;
  local_78 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = local_70;
  local_70 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

