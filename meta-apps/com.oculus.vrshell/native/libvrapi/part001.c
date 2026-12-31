/* 000145e8  __cxa_atexit */

void __cxa_atexit(void)

{
  (*(code *)PTR___cxa_atexit_00029f60)();
  return;
}



/* 000145f4  __register_atfork */

void __register_atfork(void)

{
  (*(code *)PTR___register_atfork_00029f64)();
  return;
}



/* 00014600  __aeabi_memcpy */

void __aeabi_memcpy(void)

{
  (*(code *)PTR___aeabi_memcpy_00029f68)();
  return;
}



/* 0001460c  __android_log_print */

void __android_log_print(void)

{
  (*(code *)PTR___android_log_print_00029f6c)();
  return;
}



/* 00014618  abort */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
  (*(code *)PTR_abort_00029f70)();
  return;
}



/* 00014624  __aeabi_memclr8 */

void __aeabi_memclr8(void)

{
  (*(code *)PTR___aeabi_memclr8_00029f74)();
  return;
}



/* 00014630  snprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_00029f78)(__s);
  return iVar1;
}



/* 0001463c  __system_property_get */

void __system_property_get(void)

{
  (*(code *)PTR___system_property_get_00029f7c)();
  return;
}



/* 00014648  __aeabi_memcpy8 */

void __aeabi_memcpy8(void)

{
  (*(code *)PTR___aeabi_memcpy8_00029f80)();
  return;
}



/* 00014654  __stack_chk_fail */

void __stack_chk_fail(void)

{
  (*(code *)PTR___stack_chk_fail_00029f84)();
  return;
}



/* 00014660  __android_log_vprint */

void __android_log_vprint(void)

{
  (*(code *)PTR___android_log_vprint_00029f88)();
  return;
}



/* 0001466c  pthread_setspecific */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_setspecific_00029f8c)(__key);
  return iVar1;
}



/* 00014678  pthread_once */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_once_00029f90)(__once_control);
  return iVar1;
}



/* 00014684  pthread_getspecific */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * pthread_getspecific(pthread_key_t __key)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_pthread_getspecific_00029f94)(__key);
  return pvVar1;
}



/* 00014690  pthread_key_create */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_key_create_00029f98)(__key);
  return iVar1;
}



/* 0001469c  pthread_mutex_lock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_lock_00029f9c)(__mutex);
  return iVar1;
}



/* 000146a8  pthread_cond_wait */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_cond_wait_00029fa0)(__cond);
  return iVar1;
}



/* 000146b4  pthread_mutex_unlock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_unlock_00029fa4)(__mutex);
  return iVar1;
}



/* 000146c0  pthread_cond_broadcast */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_cond_broadcast_00029fa8)(__cond);
  return iVar1;
}



/* 000146cc  posix_memalign */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int posix_memalign(void **__memptr,size_t __alignment,size_t __size)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_posix_memalign_00029fac)(__memptr);
  return iVar1;
}



/* 000146d8  calloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_calloc_00029fb0)(__nmemb);
  return pvVar1;
}



/* 000146e4  __aeabi_memclr */

void __aeabi_memclr(void)

{
  (*(code *)PTR___aeabi_memclr_00029fb4)();
  return;
}



/* 000146f0  free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_00029fb8)(__ptr);
  return;
}



/* 000146fc  vfprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vfprintf_00029fbc)(__s);
  return iVar1;
}



/* 00014708  fputc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fputc_00029fc0)(__c);
  return iVar1;
}



/* 00014714  vasprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vasprintf(char **__ptr,char *__f,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_vasprintf_00029fc4)(__ptr);
  return iVar1;
}



/* 00014720  __assert2 */

void __assert2(void)

{
  (*(code *)PTR___assert2_00029fc8)();
  return;
}



/* 0001472c  strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strlen_00029fcc)(__s);
  return sVar1;
}



/* 00014738  malloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_00029fd0)(__size);
  return pvVar1;
}



/* 00014744  realloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_realloc_00029fd4)(__ptr);
  return pvVar1;
}



/* 00014750  __aeabi_memmove4 */

void __aeabi_memmove4(void)

{
  (*(code *)PTR___aeabi_memmove4_00029fd8)();
  return;
}



/* 0001475c  __aeabi_memmove */

void __aeabi_memmove(void)

{
  (*(code *)PTR___aeabi_memmove_00029fdc)();
  return;
}



/* 00014768  islower */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int islower(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_islower_00029fe0)(param_1);
  return iVar1;
}



/* 00014774  __aeabi_memcpy4 */

void __aeabi_memcpy4(void)

{
  (*(code *)PTR___aeabi_memcpy4_00029fe4)();
  return;
}



/* 00014780  isxdigit */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isxdigit(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_isxdigit_00029fe8)(param_1);
  return iVar1;
}



/* 0001478c  strcmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_00029fec)(__s1);
  return iVar1;
}



/* 00014798  fprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_00029ff0)(__stream);
  return iVar1;
}



/* 000147a4  fflush */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fflush_00029ff4)(__stream);
  return iVar1;
}



/* 000147b0  dladdr */

void dladdr(void)

{
  (*(code *)PTR_dladdr_00029ff8)();
  return;
}



/* 000147bc  __gnu_Unwind_Find_exidx */

void __gnu_Unwind_Find_exidx(void)

{
  (*DAT_00029ffc)();
  return;
}



/* 000147c8  _FINI_1 */

void _FINI_1(void)

{
  (*(code *)PTR___cxa_finalize_00029f5c)((int)&DAT_000147d4 + DAT_000147d4);
  return;
}



/* 000147d8  FUN_000147d8 */

void FUN_000147d8(void)

{
  return;
}



/* 000147dc  _FINI_0 */

void _FINI_0(void)

{
  return;
}



/* 0001481c  VRAPI_LOADER_API_LEVEL_V30 */

/* VRAPI_LOADER_API_LEVEL_V30() */

void VRAPI_LOADER_API_LEVEL_V30(void)

{
  return;
}



/* 00014820  vrapi_Initialize */

void vrapi_Initialize(int *param_1)

{
  int iVar1;
  code *pcVar2;
  char *pcVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  undefined4 extraout_r1_25;
  undefined4 extraout_r1_26;
  undefined4 extraout_r1_27;
  undefined4 extraout_r1_28;
  undefined4 extraout_r1_29;
  int iVar4;
  undefined4 extraout_r1_30;
  undefined4 extraout_r1_31;
  undefined4 extraout_r1_32;
  undefined4 extraout_r1_33;
  undefined4 extraout_r1_34;
  undefined4 *puVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  undefined4 extraout_r2_24;
  undefined4 extraout_r2_25;
  undefined4 extraout_r2_26;
  undefined4 extraout_r2_27;
  undefined4 extraout_r2_28;
  undefined4 extraout_r2_29;
  undefined4 extraout_r2_30;
  undefined4 uVar6;
  undefined4 extraout_r2_31;
  undefined4 extraout_r2_32;
  undefined4 extraout_r2_33;
  undefined4 extraout_r2_34;
  undefined4 extraout_r2_35;
  undefined4 extraout_r2_36;
  undefined4 extraout_r2_37;
  undefined4 extraout_r2_38;
  undefined4 extraout_r2_39;
  undefined4 extraout_r2_40;
  undefined4 extraout_r2_41;
  undefined4 extraout_r2_42;
  undefined4 extraout_r2_43;
  undefined4 extraout_r2_44;
  undefined4 extraout_r2_45;
  undefined4 extraout_r2_46;
  undefined4 extraout_r2_47;
  undefined4 extraout_r2_48;
  undefined4 extraout_r2_49;
  undefined4 extraout_r2_50;
  undefined4 extraout_r2_51;
  undefined4 extraout_r2_52;
  undefined4 extraout_r2_53;
  undefined4 extraout_r2_54;
  undefined4 extraout_r2_55;
  undefined4 extraout_r2_56;
  undefined4 extraout_r2_57;
  undefined4 extraout_r2_58;
  undefined4 extraout_r2_59;
  undefined4 extraout_r2_60;
  undefined4 extraout_r2_61;
  undefined4 extraout_r2_62;
  undefined4 extraout_r2_63;
  undefined4 extraout_r2_64;
  undefined4 extraout_r2_65;
  undefined4 extraout_r2_66;
  undefined4 extraout_r2_67;
  undefined4 extraout_r2_68;
  undefined4 extraout_r2_69;
  undefined4 extraout_r2_70;
  undefined4 extraout_r2_71;
  undefined4 extraout_r2_72;
  undefined4 extraout_r2_73;
  undefined4 extraout_r2_74;
  undefined4 extraout_r2_75;
  undefined4 extraout_r2_76;
  undefined4 extraout_r2_77;
  undefined4 extraout_r2_78;
  undefined4 extraout_r2_79;
  undefined4 extraout_r2_80;
  undefined4 extraout_r2_81;
  undefined4 extraout_r2_82;
  undefined4 extraout_r2_83;
  undefined4 extraout_r2_84;
  undefined4 extraout_r2_85;
  undefined4 extraout_r2_86;
  undefined4 extraout_r2_87;
  undefined4 extraout_r2_88;
  undefined4 extraout_r2_89;
  undefined4 extraout_r2_90;
  undefined4 extraout_r2_91;
  undefined4 extraout_r2_92;
  undefined4 extraout_r2_93;
  undefined4 extraout_r2_94;
  undefined4 extraout_r2_95;
  undefined4 extraout_r2_96;
  undefined4 extraout_r2_97;
  undefined4 extraout_r2_98;
  undefined4 extraout_r2_99;
  undefined4 extraout_r2_x00100;
  undefined4 extraout_r2_x00101;
  undefined4 extraout_r2_x00102;
  undefined4 extraout_r2_x00103;
  undefined4 extraout_r2_x00104;
  undefined4 extraout_r2_x00105;
  undefined4 extraout_r2_x00106;
  undefined4 extraout_r2_x00107;
  undefined4 extraout_r2_x00108;
  undefined4 extraout_r2_x00109;
  undefined4 extraout_r2_x00110;
  undefined4 extraout_r2_x00111;
  undefined4 extraout_r2_x00112;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  undefined4 extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  undefined4 extraout_r3_23;
  undefined4 extraout_r3_24;
  undefined4 extraout_r3_25;
  undefined4 extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  undefined4 extraout_r3_30;
  undefined4 uVar7;
  undefined4 extraout_r3_31;
  undefined4 extraout_r3_32;
  undefined4 extraout_r3_33;
  undefined4 extraout_r3_34;
  undefined4 extraout_r3_35;
  undefined4 extraout_r3_36;
  undefined4 extraout_r3_37;
  undefined4 extraout_r3_38;
  undefined4 extraout_r3_39;
  undefined4 extraout_r3_40;
  undefined4 extraout_r3_41;
  undefined4 extraout_r3_42;
  undefined4 extraout_r3_43;
  undefined4 extraout_r3_44;
  undefined4 extraout_r3_45;
  undefined4 extraout_r3_46;
  undefined4 extraout_r3_47;
  undefined4 extraout_r3_48;
  undefined4 extraout_r3_49;
  undefined4 extraout_r3_50;
  undefined4 extraout_r3_51;
  undefined4 extraout_r3_52;
  undefined4 extraout_r3_53;
  undefined4 extraout_r3_54;
  undefined4 extraout_r3_55;
  undefined4 extraout_r3_56;
  undefined4 extraout_r3_57;
  undefined4 extraout_r3_58;
  undefined4 extraout_r3_59;
  undefined4 extraout_r3_60;
  undefined4 extraout_r3_61;
  undefined4 extraout_r3_62;
  undefined4 extraout_r3_63;
  undefined4 extraout_r3_64;
  undefined4 extraout_r3_65;
  undefined4 extraout_r3_66;
  undefined4 extraout_r3_67;
  undefined4 extraout_r3_68;
  undefined4 extraout_r3_69;
  undefined4 extraout_r3_70;
  undefined4 extraout_r3_71;
  undefined4 extraout_r3_72;
  undefined4 extraout_r3_73;
  undefined4 extraout_r3_74;
  undefined4 extraout_r3_75;
  undefined4 extraout_r3_76;
  undefined4 extraout_r3_77;
  undefined4 extraout_r3_78;
  undefined4 extraout_r3_79;
  undefined4 extraout_r3_80;
  undefined4 extraout_r3_81;
  undefined4 extraout_r3_82;
  undefined4 extraout_r3_83;
  undefined4 extraout_r3_84;
  undefined4 extraout_r3_85;
  undefined4 extraout_r3_86;
  undefined4 extraout_r3_87;
  undefined4 extraout_r3_88;
  undefined4 extraout_r3_89;
  undefined4 extraout_r3_90;
  undefined4 extraout_r3_91;
  undefined4 extraout_r3_92;
  undefined4 extraout_r3_93;
  undefined4 extraout_r3_94;
  undefined4 extraout_r3_95;
  undefined4 extraout_r3_96;
  undefined4 extraout_r3_97;
  undefined4 extraout_r3_98;
  undefined4 extraout_r3_99;
  undefined4 extraout_r3_x00100;
  undefined4 extraout_r3_x00101;
  undefined4 extraout_r3_x00102;
  undefined4 extraout_r3_x00103;
  undefined4 extraout_r3_x00104;
  undefined4 extraout_r3_x00105;
  undefined4 extraout_r3_x00106;
  undefined4 extraout_r3_x00107;
  undefined4 extraout_r3_x00108;
  undefined4 extraout_r3_x00109;
  undefined4 extraout_r3_x00110;
  undefined4 extraout_r3_x00111;
  undefined4 extraout_r3_x00112;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined1 auStack_67c [4];
  int iStack_678;
  int local_674;
  int local_670;
  int local_66c;
  undefined4 local_668;
  int local_664;
  int local_660;
  int local_65c [2];
  int local_654;
  undefined4 local_650;
  int local_64c;
  undefined4 local_648;
  int aiStack_644 [2];
  int local_63c;
  undefined4 local_638;
  int aiStack_634 [2];
  undefined1 auStack_62c [4];
  byte local_628 [72];
  undefined1 local_5e0;
  int local_428;
  undefined4 local_424;
  undefined2 local_420;
  int iStack_28;
  
  iVar1 = DAT_0001499c;
  iVar8 = DAT_00014994;
  pcVar3 = (char *)(DAT_00014994 + 0x1483a);
  piVar12 = *(int **)(DAT_00014990 + 0x14838);
  iStack_28 = *piVar12;
  if (*pcVar3 == '\0') {
    __aeabi_memcpy(DAT_0001499c + 0x14858,DAT_00014998 + 0x1486c,0x22);
    *(undefined1 *)(iVar1 + 0x1487a) = 0;
    *pcVar3 = '\x01';
  }
  __android_log_print(4,DAT_000149a0 + 0x1487a,DAT_000149a4 + 0x1487c,DAT_000149a8 + 0x1487e);
  FUN_00018420(auStack_67c,param_1[7],extraout_r2,extraout_r3);
  iVar1 = param_1[2];
  if (param_1[1] != 1 || iVar1 != 1) {
LAB_00014894:
    __android_log_print(7,DAT_000149ac + 0x148a0,DAT_000149b0 + 0x148a2,param_1[1],iVar1,param_1[3],
                        param_1[4],1,1,0x2f,0);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = param_1[3];
  bVar13 = iVar1 != 0x2f;
  if (!bVar13) {
    iVar1 = param_1[4];
  }
  if (bVar13 || iVar1 != 0) {
    iVar1 = 1;
    goto LAB_00014894;
  }
  piVar9 = (int *)param_1[7];
  if (piVar9 == (int *)0x0) {
    uVar10 = 1;
    iVar8 = DAT_000149c4 + 0x1497c;
    goto LAB_0001497e;
  }
  FUN_00018464(&local_66c);
  FUN_00018590((int *)local_628);
  FUN_00018590(aiStack_634);
  FUN_00016524(&local_63c,param_1[8]);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_000149bc + 0x14902) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_00015a74 + 0x1581c)), iVar1 != 0)) {
    uVar11 = FUN_0001824c(local_638,DAT_00015a78 + 0x1582e,DAT_00015a7c + 0x15830);
    puVar5 = (undefined4 *)(DAT_00015a84 + 0x1583c);
    *(undefined4 *)(DAT_00015a80 + 0x1583a) = uVar11;
    FUN_00018af4(puVar5);
  }
  iVar1 = FUN_00018384(local_63c,*(undefined4 *)(DAT_000149c0 + 0x14914));
  FUN_00018588(&local_428);
  local_428 = iVar1;
  FUN_000165ee(aiStack_644,&local_428);
  uVar11 = extraout_r1;
  uVar6 = extraout_r2_00;
  uVar7 = extraout_r3_00;
  if (local_428 != 0) {
    FUN_00018308(local_428);
    local_428 = 0;
    uVar11 = extraout_r1_00;
    uVar6 = extraout_r2_01;
    uVar7 = extraout_r3_01;
  }
  FUN_000186b4(&local_428,uVar11,uVar6,uVar7);
  FUN_000162a8(&local_428,aiStack_644,(undefined4 *)local_628);
  FUN_000165ee(&local_64c,&local_428);
  uVar11 = extraout_r1_01;
  uVar6 = extraout_r2_02;
  uVar7 = extraout_r3_02;
  if (local_428 != 0) {
    FUN_00018308(local_428);
    local_428 = 0;
    uVar11 = extraout_r1_02;
    uVar6 = extraout_r2_03;
    uVar7 = extraout_r3_03;
  }
  FUN_000186b4(&local_428,uVar11,uVar6,uVar7);
  iVar1 = FUN_000184c8();
  if (iVar1 == 0) {
    DataMemoryBarrier(0x1b);
    if (((*(byte *)(DAT_00014da4 + 0x14c70) & 1) == 0) &&
       (iVar1 = FUN_00018a80((uint *)(DAT_00015ab0 + 0x158ac)), iVar1 != 0)) {
      uVar11 = FUN_0001824c(local_648,DAT_00015ab4 + 0x158be,DAT_00015ab8 + 0x158c0);
      puVar5 = (undefined4 *)(DAT_00015ac0 + 0x158cc);
      *(undefined4 *)(DAT_00015abc + 0x158ca) = uVar11;
      FUN_00018af4(puVar5);
    }
    iVar1 = FUN_00018384(local_64c,*(undefined4 *)(DAT_00014da8 + 0x14c82));
    FUN_00018588(local_65c);
    local_65c[0] = iVar1;
    FUN_0001634c(&local_428,aiStack_634,1,local_65c);
    FUN_0001668e(&local_654,&local_428);
    uVar11 = extraout_r1_24;
    uVar6 = extraout_r2_25;
    uVar7 = extraout_r3_25;
    if (local_428 != 0) {
      FUN_00018308(local_428);
      local_428 = 0;
      uVar11 = extraout_r1_25;
      uVar6 = extraout_r2_26;
      uVar7 = extraout_r3_26;
    }
    FUN_000186b4(&local_428,uVar11,uVar6,uVar7);
    uVar11 = extraout_r1_26;
    uVar6 = extraout_r2_27;
    uVar7 = extraout_r3_27;
    if (local_65c[0] != 0) {
      FUN_00018308(local_65c[0]);
      local_65c[0] = 0;
      uVar11 = extraout_r1_27;
      uVar6 = extraout_r2_28;
      uVar7 = extraout_r3_28;
    }
    FUN_000186b4(local_65c,uVar11,uVar6,uVar7);
    iVar1 = FUN_000184c8();
    if (iVar1 == 0) {
      if (*param_1 == 4) {
        local_424 = 0x78453233;
        local_428 = 0x64616f6c;
        local_420 = 0x74;
        uVar11 = FUN_00018584(&local_654);
        (**(code **)(*piVar9 + 0x1c4))(piVar9,uVar11,&local_428,DAT_00014dac + 0x14d0a);
        FUN_00018584(&local_654);
        FUN_00018584(aiStack_644);
        FUN_00018584(&local_64c);
        pcVar2 = (code *)FUN_00016434(piVar9);
      }
      else {
        local_428 = 0x64616f6c;
        uVar10 = (uint)local_424 >> 0x10;
        local_424 = CONCAT22((ushort)uVar10 & 0xff00,0x3233);
        uVar11 = FUN_00018584(&local_654);
        (**(code **)(*piVar9 + 0x1c4))(piVar9,uVar11,&local_428,DAT_00014e3c + 0x14ddc);
        FUN_00018584(&local_654);
        FUN_00018584(aiStack_644);
        FUN_00018584(&local_64c);
        pcVar2 = (code *)FUN_00016434(piVar9);
      }
      iVar1 = FUN_000184c8();
      uVar11 = extraout_r1_29;
      uVar6 = extraout_r2_30;
      uVar7 = extraout_r3_30;
      if (iVar1 == 0) {
        if (pcVar2 == (code *)0x0) {
          uVar10 = 4;
        }
        else if (*(char *)(iVar8 + 0x1483e) == '\0') {
          uVar14 = (*pcVar2)(DAT_00014e48 + 0x14e46);
          iVar1 = DAT_00014e64;
          uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
          uVar6 = extraout_r2_31;
          uVar7 = extraout_r3_31;
          if ((int)uVar14 != 0) {
            iVar4 = DAT_00014e68 + 0x14e5c;
            *(int *)(DAT_00014e64 + 0x14e5a) = (int)uVar14;
            uVar14 = (*pcVar2)(iVar4);
            iVar4 = DAT_00014e80;
            uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
            uVar6 = extraout_r2_32;
            uVar7 = extraout_r3_32;
            if ((int)uVar14 != 0) {
              *(int *)(iVar1 + 0x14e5e) = (int)uVar14;
              uVar14 = (*pcVar2)(iVar4 + 0x14e7a);
              iVar4 = DAT_00014e98;
              uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
              uVar6 = extraout_r2_33;
              uVar7 = extraout_r3_33;
              if ((int)uVar14 != 0) {
                *(int *)(&UNK_00014e62 + iVar1) = (int)uVar14;
                uVar14 = (*pcVar2)(iVar4 + 0x14e92);
                iVar4 = DAT_00014eb0;
                uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                uVar6 = extraout_r2_34;
                uVar7 = extraout_r3_34;
                if ((int)uVar14 != 0) {
                  *(int *)((int)&DAT_00014e64 + iVar1 + 2) = (int)uVar14;
                  uVar14 = (*pcVar2)(iVar4 + 0x14eaa);
                  iVar4 = DAT_00014ec8;
                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  uVar6 = extraout_r2_35;
                  uVar7 = extraout_r3_35;
                  if ((int)uVar14 != 0) {
                    *(int *)((int)&DAT_00014e68 + iVar1 + 2) = (int)uVar14;
                    uVar14 = (*pcVar2)(iVar4 + 0x14ec2);
                    iVar4 = DAT_00014ee0;
                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    uVar6 = extraout_r2_36;
                    uVar7 = extraout_r3_36;
                    if ((int)uVar14 != 0) {
                      *(int *)(iVar1 + 0x14e6e) = (int)uVar14;
                      uVar14 = (*pcVar2)(iVar4 + 0x14eda);
                      iVar4 = DAT_00014ef8;
                      uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      uVar6 = extraout_r2_37;
                      uVar7 = extraout_r3_37;
                      if ((int)uVar14 != 0) {
                        *(int *)(iVar1 + 0x14e72) = (int)uVar14;
                        uVar14 = (*pcVar2)(iVar4 + 0x14ef2);
                        iVar4 = DAT_00014f10;
                        uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                        uVar6 = extraout_r2_38;
                        uVar7 = extraout_r3_38;
                        if ((int)uVar14 != 0) {
                          *(int *)(iVar1 + 0x14e76) = (int)uVar14;
                          uVar14 = (*pcVar2)(iVar4 + 0x14f0a);
                          iVar4 = DAT_00014f28;
                          uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                          uVar6 = extraout_r2_39;
                          uVar7 = extraout_r3_39;
                          if ((int)uVar14 != 0) {
                            *(int *)(iVar1 + 0x14e7a) = (int)uVar14;
                            uVar14 = (*pcVar2)(iVar4 + 0x14f22);
                            iVar4 = DAT_00014f40;
                            uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                            uVar6 = extraout_r2_40;
                            uVar7 = extraout_r3_40;
                            if ((int)uVar14 != 0) {
                              *(int *)(&UNK_00014e7e + iVar1) = (int)uVar14;
                              uVar14 = (*pcVar2)(iVar4 + 0x14f3a);
                              iVar4 = DAT_00014f58;
                              uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                              uVar6 = extraout_r2_41;
                              uVar7 = extraout_r3_41;
                              if ((int)uVar14 != 0) {
                                *(int *)((int)&DAT_00014e80 + iVar1 + 2) = (int)uVar14;
                                uVar14 = (*pcVar2)(iVar4 + 0x14f52);
                                iVar4 = DAT_00014f70;
                                uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                uVar6 = extraout_r2_42;
                                uVar7 = extraout_r3_42;
                                if ((int)uVar14 != 0) {
                                  *(int *)(iVar1 + 0x14e86) = (int)uVar14;
                                  uVar14 = (*pcVar2)(iVar4 + 0x14f6a);
                                  iVar4 = DAT_00014f88;
                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                  uVar6 = extraout_r2_43;
                                  uVar7 = extraout_r3_43;
                                  if ((int)uVar14 != 0) {
                                    *(int *)(iVar1 + 0x14e8a) = (int)uVar14;
                                    uVar14 = (*pcVar2)(iVar4 + 0x14f82);
                                    iVar4 = DAT_00014fa0;
                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                    uVar6 = extraout_r2_44;
                                    uVar7 = extraout_r3_44;
                                    if ((int)uVar14 != 0) {
                                      *(int *)(iVar1 + 0x14e8e) = (int)uVar14;
                                      uVar14 = (*pcVar2)(iVar4 + 0x14f9a);
                                      iVar4 = DAT_00014fb8;
                                      uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                      uVar6 = extraout_r2_45;
                                      uVar7 = extraout_r3_45;
                                      if ((int)uVar14 != 0) {
                                        *(int *)(iVar1 + 0x14e92) = (int)uVar14;
                                        uVar14 = (*pcVar2)(iVar4 + 0x14fb2);
                                        iVar4 = DAT_00014fd0;
                                        uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                        uVar6 = extraout_r2_46;
                                        uVar7 = extraout_r3_46;
                                        if ((int)uVar14 != 0) {
                                          *(int *)(&UNK_00014e96 + iVar1) = (int)uVar14;
                                          iVar4 = (*pcVar2)(iVar4 + 0x14fca);
                                          if (iVar4 != 0) {
                                            *(int *)((int)&DAT_00014e98 + iVar1 + 2) = iVar4;
                                          }
                                          uVar14 = (*pcVar2)(DAT_00014fe4 + 0x14fe0);
                                          iVar4 = DAT_00014ffc;
                                          uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                          uVar6 = extraout_r2_47;
                                          uVar7 = extraout_r3_47;
                                          if ((int)uVar14 != 0) {
                                            *(int *)(iVar1 + 0x14e9e) = (int)uVar14;
                                            uVar14 = (*pcVar2)(iVar4 + 0x14ff6);
                                            iVar4 = DAT_00015014;
                                            uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                            uVar6 = extraout_r2_48;
                                            uVar7 = extraout_r3_48;
                                            if ((int)uVar14 != 0) {
                                              *(int *)(iVar1 + 0x14ea2) = (int)uVar14;
                                              uVar14 = (*pcVar2)(iVar4 + 0x1500e);
                                              iVar4 = DAT_0001502c;
                                              uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                              uVar6 = extraout_r2_49;
                                              uVar7 = extraout_r3_49;
                                              if ((int)uVar14 != 0) {
                                                *(int *)(iVar1 + 0x14ea6) = (int)uVar14;
                                                uVar14 = (*pcVar2)(iVar4 + 0x15026);
                                                iVar4 = DAT_00015044;
                                                uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                uVar6 = extraout_r2_50;
                                                uVar7 = extraout_r3_50;
                                                if ((int)uVar14 != 0) {
                                                  *(int *)(iVar1 + 0x14eaa) = (int)uVar14;
                                                  uVar14 = (*pcVar2)(iVar4 + 0x1503e);
                                                  iVar4 = DAT_0001505c;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_51;
                                                  uVar7 = extraout_r3_51;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)(&UNK_00014eae + iVar1) = (int)uVar14;
                                                    uVar14 = (*pcVar2)(iVar4 + 0x15056);
                                                    iVar4 = DAT_00015074;
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    uVar6 = extraout_r2_52;
                                                    uVar7 = extraout_r3_52;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)((int)&DAT_00014eb0 + iVar1 + 2) =
                                                           (int)uVar14;
                                                      uVar14 = (*pcVar2)(iVar4 + 0x1506e);
                                                      iVar4 = DAT_0001508c;
                                                      uVar11 = (undefined4)
                                                               ((ulonglong)uVar14 >> 0x20);
                                                      uVar6 = extraout_r2_53;
                                                      uVar7 = extraout_r3_53;
                                                      if ((int)uVar14 != 0) {
                                                        *(int *)(iVar1 + 0x14eb6) = (int)uVar14;
                                                        uVar14 = (*pcVar2)(iVar4 + 0x15086);
                                                        iVar4 = DAT_000150a4;
                                                        uVar11 = (undefined4)
                                                                 ((ulonglong)uVar14 >> 0x20);
                                                        uVar6 = extraout_r2_54;
                                                        uVar7 = extraout_r3_54;
                                                        if ((int)uVar14 != 0) {
                                                          *(int *)(iVar1 + 0x14eba) = (int)uVar14;
                                                          uVar14 = (*pcVar2)(iVar4 + 0x1509e);
                                                          iVar4 = DAT_000150bc;
                                                          uVar11 = (undefined4)
                                                                   ((ulonglong)uVar14 >> 0x20);
                                                          uVar6 = extraout_r2_55;
                                                          uVar7 = extraout_r3_55;
                                                          if ((int)uVar14 != 0) {
                                                            *(int *)(iVar1 + 0x14ebe) = (int)uVar14;
                                                            uVar14 = (*pcVar2)(iVar4 + 0x150b6);
                                                            iVar4 = DAT_000150d4;
                                                            uVar11 = (undefined4)
                                                                     ((ulonglong)uVar14 >> 0x20);
                                                            uVar6 = extraout_r2_56;
                                                            uVar7 = extraout_r3_56;
                                                            if ((int)uVar14 != 0) {
                                                              *(int *)(iVar1 + 0x14ec2) =
                                                                   (int)uVar14;
                                                              uVar14 = (*pcVar2)(iVar4 + 0x150ce);
                                                              iVar4 = DAT_000150ec;
                                                              uVar11 = (undefined4)
                                                                       ((ulonglong)uVar14 >> 0x20);
                                                              uVar6 = extraout_r2_57;
                                                              uVar7 = extraout_r3_57;
                                                              if ((int)uVar14 != 0) {
                                                                *(int *)(&UNK_00014ec6 + iVar1) =
                                                                     (int)uVar14;
                                                                uVar14 = (*pcVar2)(iVar4 + 0x150e6);
                                                                iVar4 = DAT_00015104;
                                                                uVar11 = (undefined4)
                                                                         ((ulonglong)uVar14 >> 0x20)
                                                                ;
                                                                uVar6 = extraout_r2_58;
                                                                uVar7 = extraout_r3_58;
                                                                if ((int)uVar14 != 0) {
                                                                  *(int *)((int)&DAT_00014ec8 +
                                                                          iVar1 + 2) = (int)uVar14;
                                                                  iVar4 = (*pcVar2)(iVar4 + 0x150fe)
                                                                  ;
                                                                  if (iVar4 != 0) {
                                                                    *(int *)(iVar1 + 0x14ece) =
                                                                         iVar4;
                                                                  }
                                                                  iVar4 = (*pcVar2)(DAT_00015118 +
                                                                                    0x15114);
                                                                  if (iVar4 != 0) {
                                                                    *(int *)(iVar1 + 0x14ed2) =
                                                                         iVar4;
                                                                  }
                                                                  iVar1 = (*pcVar2)(DAT_0001512c +
                                                                                    0x15128);
                                                                  if (iVar1 != 0) {
                                                                    *(int *)(DAT_0001513c + 0x15138)
                                                                         = iVar1;
                                                                  }
                                                                  uVar14 = (*pcVar2)(DAT_00015148 +
                                                                                     0x15146);
                                                                  iVar1 = DAT_00015164;
                                                                  uVar11 = (undefined4)
                                                                           ((ulonglong)uVar14 >>
                                                                           0x20);
                                                                  uVar6 = extraout_r2_59;
                                                                  uVar7 = extraout_r3_59;
                                                                  if ((int)uVar14 != 0) {
                                                                    iVar4 = DAT_00015168 + 0x1515c;
                                                                    *(int *)(DAT_00015164 + 0x1515e)
                                                                         = (int)uVar14;
                                                                    uVar14 = (*pcVar2)(iVar4);
                                                                    iVar4 = DAT_00015180;
                                                                    uVar11 = (undefined4)
                                                                             ((ulonglong)uVar14 >>
                                                                             0x20);
                                                                    uVar6 = extraout_r2_60;
                                                                    uVar7 = extraout_r3_60;
                                                                    if ((int)uVar14 != 0) {
                                                                      *(int *)(&UNK_00015162 + iVar1
                                                                              ) = (int)uVar14;
                                                                      uVar14 = (*pcVar2)(iVar4 + 
                                                  0x1517a);
                                                  iVar4 = DAT_00015198;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_61;
                                                  uVar7 = extraout_r3_61;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)((int)&DAT_00015164 + iVar1 + 2) =
                                                         (int)uVar14;
                                                    uVar14 = (*pcVar2)(iVar4 + 0x15192);
                                                    iVar4 = DAT_000151b0;
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    uVar6 = extraout_r2_62;
                                                    uVar7 = extraout_r3_62;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)((int)&DAT_00015168 + iVar1 + 2) =
                                                           (int)uVar14;
                                                      uVar14 = (*pcVar2)(iVar4 + 0x151aa);
                                                      iVar4 = DAT_000151c8;
                                                      uVar11 = (undefined4)
                                                               ((ulonglong)uVar14 >> 0x20);
                                                      uVar6 = extraout_r2_63;
                                                      uVar7 = extraout_r3_63;
                                                      if ((int)uVar14 != 0) {
                                                        *(int *)(iVar1 + 0x1516e) = (int)uVar14;
                                                        uVar14 = (*pcVar2)(iVar4 + 0x151c2);
                                                        iVar4 = DAT_000151e0;
                                                        uVar11 = (undefined4)
                                                                 ((ulonglong)uVar14 >> 0x20);
                                                        uVar6 = extraout_r2_64;
                                                        uVar7 = extraout_r3_64;
                                                        if ((int)uVar14 != 0) {
                                                          *(int *)(iVar1 + 0x15172) = (int)uVar14;
                                                          uVar14 = (*pcVar2)(iVar4 + 0x151da);
                                                          iVar4 = DAT_000155cc;
                                                          uVar11 = (undefined4)
                                                                   ((ulonglong)uVar14 >> 0x20);
                                                          uVar6 = extraout_r2_65;
                                                          uVar7 = extraout_r3_65;
                                                          if ((int)uVar14 != 0) {
                                                            *(int *)(iVar1 + 0x15176) = (int)uVar14;
                                                            iVar4 = (*pcVar2)(iVar4 + 0x151f2);
                                                            if (iVar4 != 0) {
                                                              *(int *)(iVar1 + 0x1517a) = iVar4;
                                                            }
                                                            iVar4 = (*pcVar2)(DAT_000155d0 + 0x15200
                                                                             );
                                                            if (iVar4 != 0) {
                                                              *(int *)(&UNK_0001517e + iVar1) =
                                                                   iVar4;
                                                            }
                                                            iVar4 = (*pcVar2)(DAT_000155d4 + 0x1520c
                                                                             );
                                                            if (iVar4 != 0) {
                                                              *(int *)((int)&DAT_00015180 +
                                                                      iVar1 + 2) = iVar4;
                                                            }
                                                            iVar4 = (*pcVar2)(DAT_000155d8 + 0x15218
                                                                             );
                                                            if (iVar4 != 0) {
                                                              *(int *)(iVar1 + 0x15186) = iVar4;
                                                            }
                                                            iVar4 = (*pcVar2)(DAT_000155dc + 0x15224
                                                                             );
                                                            if (iVar4 != 0) {
                                                              *(int *)(iVar1 + 0x1518a) = iVar4;
                                                            }
                                                            uVar14 = (*pcVar2)(DAT_000155e0 +
                                                                               0x15230);
                                                            iVar4 = DAT_000155e4;
                                                            uVar11 = (undefined4)
                                                                     ((ulonglong)uVar14 >> 0x20);
                                                            uVar6 = extraout_r2_66;
                                                            uVar7 = extraout_r3_66;
                                                            if ((int)uVar14 != 0) {
                                                              *(int *)(iVar1 + 0x1518e) =
                                                                   (int)uVar14;
                                                              uVar14 = (*pcVar2)(iVar4 + 0x1523e);
                                                              iVar4 = DAT_000155e8;
                                                              uVar11 = (undefined4)
                                                                       ((ulonglong)uVar14 >> 0x20);
                                                              uVar6 = extraout_r2_67;
                                                              uVar7 = extraout_r3_67;
                                                              if ((int)uVar14 != 0) {
                                                                *(int *)(iVar1 + 0x15192) =
                                                                     (int)uVar14;
                                                                uVar14 = (*pcVar2)(iVar4 + 0x1524e);
                                                                iVar4 = DAT_000155ec;
                                                                uVar11 = (undefined4)
                                                                         ((ulonglong)uVar14 >> 0x20)
                                                                ;
                                                                uVar6 = extraout_r2_68;
                                                                uVar7 = extraout_r3_68;
                                                                if ((int)uVar14 != 0) {
                                                                  *(int *)(&UNK_00015196 + iVar1) =
                                                                       (int)uVar14;
                                                                  uVar14 = (*pcVar2)(iVar4 + 0x1525e
                                                                                    );
                                                                  iVar4 = DAT_000155f0;
                                                                  uVar11 = (undefined4)
                                                                           ((ulonglong)uVar14 >>
                                                                           0x20);
                                                                  uVar6 = extraout_r2_69;
                                                                  uVar7 = extraout_r3_69;
                                                                  if ((int)uVar14 != 0) {
                                                                    *(int *)((int)&DAT_00015198 +
                                                                            iVar1 + 2) = (int)uVar14
                                                                    ;
                                                                    uVar14 = (*pcVar2)(iVar4 + 
                                                  0x1526e);
                                                  iVar4 = DAT_000155f4;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_70;
                                                  uVar7 = extraout_r3_70;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)(iVar1 + 0x1519e) = (int)uVar14;
                                                    uVar14 = (*pcVar2)(iVar4 + 0x1527e);
                                                    iVar4 = DAT_000155f8;
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    uVar6 = extraout_r2_71;
                                                    uVar7 = extraout_r3_71;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)(iVar1 + 0x151a2) = (int)uVar14;
                                                      uVar14 = (*pcVar2)(iVar4 + 0x1528e);
                                                      iVar4 = DAT_000155fc;
                                                      uVar11 = (undefined4)
                                                               ((ulonglong)uVar14 >> 0x20);
                                                      uVar6 = extraout_r2_72;
                                                      uVar7 = extraout_r3_72;
                                                      if ((int)uVar14 != 0) {
                                                        *(int *)(iVar1 + 0x151a6) = (int)uVar14;
                                                        uVar14 = (*pcVar2)(iVar4 + 0x1529e);
                                                        iVar4 = DAT_00015600;
                                                        uVar11 = (undefined4)
                                                                 ((ulonglong)uVar14 >> 0x20);
                                                        uVar6 = extraout_r2_73;
                                                        uVar7 = extraout_r3_73;
                                                        if ((int)uVar14 != 0) {
                                                          *(int *)(iVar1 + 0x151aa) = (int)uVar14;
                                                          uVar14 = (*pcVar2)(iVar4 + 0x152ae);
                                                          iVar4 = DAT_00015604;
                                                          uVar11 = (undefined4)
                                                                   ((ulonglong)uVar14 >> 0x20);
                                                          uVar6 = extraout_r2_74;
                                                          uVar7 = extraout_r3_74;
                                                          if ((int)uVar14 != 0) {
                                                            *(int *)(&UNK_000151ae + iVar1) =
                                                                 (int)uVar14;
                                                            uVar14 = (*pcVar2)(iVar4 + 0x152be);
                                                            iVar4 = DAT_00015608;
                                                            uVar11 = (undefined4)
                                                                     ((ulonglong)uVar14 >> 0x20);
                                                            uVar6 = extraout_r2_75;
                                                            uVar7 = extraout_r3_75;
                                                            if ((int)uVar14 != 0) {
                                                              *(int *)((int)&DAT_000151b0 +
                                                                      iVar1 + 2) = (int)uVar14;
                                                              uVar14 = (*pcVar2)(iVar4 + 0x152ce);
                                                              iVar4 = DAT_0001560c;
                                                              uVar11 = (undefined4)
                                                                       ((ulonglong)uVar14 >> 0x20);
                                                              uVar6 = extraout_r2_76;
                                                              uVar7 = extraout_r3_76;
                                                              if ((int)uVar14 != 0) {
                                                                *(int *)(iVar1 + 0x151b6) =
                                                                     (int)uVar14;
                                                                uVar14 = (*pcVar2)(iVar4 + 0x152de);
                                                                iVar4 = DAT_00015610;
                                                                uVar11 = (undefined4)
                                                                         ((ulonglong)uVar14 >> 0x20)
                                                                ;
                                                                uVar6 = extraout_r2_77;
                                                                uVar7 = extraout_r3_77;
                                                                if ((int)uVar14 != 0) {
                                                                  *(int *)(iVar1 + 0x151ba) =
                                                                       (int)uVar14;
                                                                  uVar14 = (*pcVar2)(iVar4 + 0x152ee
                                                                                    );
                                                                  iVar4 = DAT_00015614;
                                                                  uVar11 = (undefined4)
                                                                           ((ulonglong)uVar14 >>
                                                                           0x20);
                                                                  uVar6 = extraout_r2_78;
                                                                  uVar7 = extraout_r3_78;
                                                                  if ((int)uVar14 != 0) {
                                                                    *(int *)(iVar1 + 0x151be) =
                                                                         (int)uVar14;
                                                                    uVar14 = (*pcVar2)(iVar4 + 
                                                  0x152fe);
                                                  iVar4 = DAT_00015618;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_79;
                                                  uVar7 = extraout_r3_79;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)(iVar1 + 0x151c2) = (int)uVar14;
                                                    uVar14 = (*pcVar2)(iVar4 + 0x1530e);
                                                    iVar4 = DAT_0001561c;
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    uVar6 = extraout_r2_80;
                                                    uVar7 = extraout_r3_80;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)(&UNK_000151c6 + iVar1) = (int)uVar14;
                                                      uVar14 = (*pcVar2)(iVar4 + 0x1531e);
                                                      iVar4 = DAT_00015620;
                                                      uVar11 = (undefined4)
                                                               ((ulonglong)uVar14 >> 0x20);
                                                      uVar6 = extraout_r2_81;
                                                      uVar7 = extraout_r3_81;
                                                      if ((int)uVar14 != 0) {
                                                        *(int *)((int)&DAT_000151c8 + iVar1 + 2) =
                                                             (int)uVar14;
                                                        uVar14 = (*pcVar2)(iVar4 + 0x1532e);
                                                        iVar4 = DAT_00015624;
                                                        uVar11 = (undefined4)
                                                                 ((ulonglong)uVar14 >> 0x20);
                                                        uVar6 = extraout_r2_82;
                                                        uVar7 = extraout_r3_82;
                                                        if ((int)uVar14 != 0) {
                                                          *(int *)(iVar1 + 0x151ce) = (int)uVar14;
                                                          uVar14 = (*pcVar2)(iVar4 + 0x1533e);
                                                          iVar4 = DAT_00015628;
                                                          uVar11 = (undefined4)
                                                                   ((ulonglong)uVar14 >> 0x20);
                                                          uVar6 = extraout_r2_83;
                                                          uVar7 = extraout_r3_83;
                                                          if ((int)uVar14 != 0) {
                                                            *(int *)(iVar1 + 0x151d2) = (int)uVar14;
                                                            iVar1 = (*pcVar2)(iVar4 + 0x1534e);
                                                            if (iVar1 != 0) {
                                                              *(int *)(DAT_0001562c + 0x15358) =
                                                                   iVar1;
                                                            }
                                                            iVar1 = (*pcVar2)(DAT_00015630 + 0x1535e
                                                                             );
                                                            if (iVar1 != 0) {
                                                              *(int *)(DAT_00015634 + 0x1536a) =
                                                                   iVar1;
                                                            }
                                                            iVar1 = (*pcVar2)(DAT_00015638 + 0x1536c
                                                                             );
                                                            if (iVar1 != 0) {
                                                              *(int *)(DAT_0001563c + 0x1537c) =
                                                                   iVar1;
                                                            }
                                                            uVar14 = (*pcVar2)(DAT_00015640 +
                                                                               0x1537a);
                                                            iVar1 = DAT_00015644;
                                                            uVar11 = (undefined4)
                                                                     ((ulonglong)uVar14 >> 0x20);
                                                            uVar6 = extraout_r2_84;
                                                            uVar7 = extraout_r3_84;
                                                            if ((int)uVar14 != 0) {
                                                              iVar4 = DAT_00015648 + 0x1538a;
                                                              *(int *)(DAT_00015644 + 0x15394) =
                                                                   (int)uVar14;
                                                              uVar14 = (*pcVar2)(iVar4);
                                                              iVar4 = DAT_0001564c;
                                                              uVar11 = (undefined4)
                                                                       ((ulonglong)uVar14 >> 0x20);
                                                              uVar6 = extraout_r2_85;
                                                              uVar7 = extraout_r3_85;
                                                              if ((int)uVar14 != 0) {
                                                                *(int *)(iVar1 + 0x15398) =
                                                                     (int)uVar14;
                                                                uVar14 = (*pcVar2)(iVar4 + 0x1539c);
                                                                iVar4 = DAT_00015650;
                                                                uVar11 = (undefined4)
                                                                         ((ulonglong)uVar14 >> 0x20)
                                                                ;
                                                                uVar6 = extraout_r2_86;
                                                                uVar7 = extraout_r3_86;
                                                                if ((int)uVar14 != 0) {
                                                                  *(int *)(iVar1 + 0x1539c) =
                                                                       (int)uVar14;
                                                                  uVar14 = (*pcVar2)(iVar4 + 0x153ac
                                                                                    );
                                                                  iVar4 = DAT_00015654;
                                                                  uVar11 = (undefined4)
                                                                           ((ulonglong)uVar14 >>
                                                                           0x20);
                                                                  uVar6 = extraout_r2_87;
                                                                  uVar7 = extraout_r3_87;
                                                                  if ((int)uVar14 != 0) {
                                                                    *(int *)(iVar1 + 0x153a0) =
                                                                         (int)uVar14;
                                                                    uVar14 = (*pcVar2)(iVar4 + 
                                                  0x153bc);
                                                  iVar4 = DAT_00015658;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_88;
                                                  uVar7 = extraout_r3_88;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)(iVar1 + 0x153a4) = (int)uVar14;
                                                    uVar14 = (*pcVar2)(iVar4 + 0x153cc);
                                                    iVar4 = DAT_0001565c;
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    uVar6 = extraout_r2_89;
                                                    uVar7 = extraout_r3_89;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)(iVar1 + 0x153a8) = (int)uVar14;
                                                      uVar14 = (*pcVar2)(iVar4 + 0x153dc);
                                                      iVar4 = DAT_00015660;
                                                      uVar11 = (undefined4)
                                                               ((ulonglong)uVar14 >> 0x20);
                                                      uVar6 = extraout_r2_90;
                                                      uVar7 = extraout_r3_90;
                                                      if ((int)uVar14 != 0) {
                                                        *(int *)(iVar1 + 0x153ac) = (int)uVar14;
                                                        uVar14 = (*pcVar2)(iVar4 + 0x153ec);
                                                        iVar4 = DAT_00015664;
                                                        uVar11 = (undefined4)
                                                                 ((ulonglong)uVar14 >> 0x20);
                                                        uVar6 = extraout_r2_91;
                                                        uVar7 = extraout_r3_91;
                                                        if ((int)uVar14 != 0) {
                                                          *(int *)(iVar1 + 0x153b0) = (int)uVar14;
                                                          uVar14 = (*pcVar2)(iVar4 + 0x153fc);
                                                          iVar4 = DAT_00015668;
                                                          uVar11 = (undefined4)
                                                                   ((ulonglong)uVar14 >> 0x20);
                                                          uVar6 = extraout_r2_92;
                                                          uVar7 = extraout_r3_92;
                                                          if ((int)uVar14 != 0) {
                                                            *(int *)(iVar1 + 0x153b4) = (int)uVar14;
                                                            uVar14 = (*pcVar2)(iVar4 + 0x1540c);
                                                            iVar4 = DAT_0001566c;
                                                            uVar11 = (undefined4)
                                                                     ((ulonglong)uVar14 >> 0x20);
                                                            uVar6 = extraout_r2_93;
                                                            uVar7 = extraout_r3_93;
                                                            if ((int)uVar14 != 0) {
                                                              *(int *)(iVar1 + 0x153b8) =
                                                                   (int)uVar14;
                                                              uVar14 = (*pcVar2)(iVar4 + 0x1541c);
                                                              iVar4 = DAT_00015670;
                                                              uVar11 = (undefined4)
                                                                       ((ulonglong)uVar14 >> 0x20);
                                                              uVar6 = extraout_r2_94;
                                                              uVar7 = extraout_r3_94;
                                                              if ((int)uVar14 != 0) {
                                                                *(int *)(iVar1 + 0x153bc) =
                                                                     (int)uVar14;
                                                                uVar14 = (*pcVar2)(iVar4 + 0x1542c);
                                                                iVar4 = DAT_00015674;
                                                                uVar11 = (undefined4)
                                                                         ((ulonglong)uVar14 >> 0x20)
                                                                ;
                                                                uVar6 = extraout_r2_95;
                                                                uVar7 = extraout_r3_95;
                                                                if ((int)uVar14 != 0) {
                                                                  *(int *)(iVar1 + 0x153c0) =
                                                                       (int)uVar14;
                                                                  uVar14 = (*pcVar2)(iVar4 + 0x1543c
                                                                                    );
                                                                  iVar4 = DAT_00015678;
                                                                  uVar11 = (undefined4)
                                                                           ((ulonglong)uVar14 >>
                                                                           0x20);
                                                                  uVar6 = extraout_r2_96;
                                                                  uVar7 = extraout_r3_96;
                                                                  if ((int)uVar14 != 0) {
                                                                    *(int *)(iVar1 + 0x153c4) =
                                                                         (int)uVar14;
                                                                    uVar14 = (*pcVar2)(iVar4 + 
                                                  0x1544c);
                                                  iVar4 = DAT_0001567c;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_97;
                                                  uVar7 = extraout_r3_97;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)(iVar1 + 0x153c8) = (int)uVar14;
                                                    iVar4 = (*pcVar2)(iVar4 + 0x1545c);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153cc) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_00015680 + 0x1546a);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153d0) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_00015684 + 0x15476);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153d4) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_00015688 + 0x15482);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 87000) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_0001568c + 0x1548e);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153dc) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_00015690 + 0x1549a);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153e0) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_00015694 + 0x154a6);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153e4) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_00015698 + 0x154b2);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153e8) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_0001569c + 0x154be);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153ec) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_000156a0 + 0x154ca);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153f0) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_000156a4 + 0x154d6);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153f4) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_000156a8 + 0x154e2);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153f8) = iVar4;
                                                    }
                                                    uVar14 = (*pcVar2)(DAT_000156ac + 0x154ee);
                                                    iVar4 = DAT_000156b0;
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    uVar6 = extraout_r2_98;
                                                    uVar7 = extraout_r3_98;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)(iVar1 + 0x153fc) = (int)uVar14;
                                                      uVar14 = (*pcVar2)(iVar4 + 0x154fc);
                                                      iVar4 = DAT_000156b4;
                                                      uVar11 = (undefined4)
                                                               ((ulonglong)uVar14 >> 0x20);
                                                      uVar6 = extraout_r2_99;
                                                      uVar7 = extraout_r3_99;
                                                      if ((int)uVar14 != 0) {
                                                        *(int *)(iVar1 + 0x15400) = (int)uVar14;
                                                        uVar14 = (*pcVar2)(iVar4 + 0x1550c);
                                                        iVar1 = DAT_000156b8;
                                                        uVar11 = (undefined4)
                                                                 ((ulonglong)uVar14 >> 0x20);
                                                        uVar6 = extraout_r2_x00100;
                                                        uVar7 = extraout_r3_x00100;
                                                        if ((int)uVar14 != 0) {
                                                          iVar4 = DAT_000156bc + 0x1551e;
                                                          *(int *)(DAT_000156b8 + 0x1551c) =
                                                               (int)uVar14;
                                                          uVar14 = (*pcVar2)(iVar4);
                                                          iVar4 = DAT_000156c0;
                                                          uVar11 = (undefined4)
                                                                   ((ulonglong)uVar14 >> 0x20);
                                                          uVar6 = extraout_r2_x00101;
                                                          uVar7 = extraout_r3_x00101;
                                                          if ((int)uVar14 != 0) {
                                                            *(int *)(iVar1 + 0x15520) = (int)uVar14;
                                                            iVar4 = (*pcVar2)(iVar4 + 0x15530);
                                                            if (iVar4 != 0) {
                                                              *(int *)(iVar1 + 0x15524) = iVar4;
                                                            }
                                                            uVar14 = (*pcVar2)(DAT_000156c4 +
                                                                               0x1553e);
                                                            iVar4 = DAT_000156c8;
                                                            uVar11 = (undefined4)
                                                                     ((ulonglong)uVar14 >> 0x20);
                                                            uVar6 = extraout_r2_x00102;
                                                            uVar7 = extraout_r3_x00102;
                                                            if ((int)uVar14 != 0) {
                                                              *(int *)(iVar1 + 0x15528) =
                                                                   (int)uVar14;
                                                              uVar14 = (*pcVar2)(iVar4 + 0x1554c);
                                                              iVar4 = DAT_000156cc;
                                                              uVar11 = (undefined4)
                                                                       ((ulonglong)uVar14 >> 0x20);
                                                              uVar6 = extraout_r2_x00103;
                                                              uVar7 = extraout_r3_x00103;
                                                              if ((int)uVar14 != 0) {
                                                                *(int *)(iVar1 + 0x1552c) =
                                                                     (int)uVar14;
                                                                uVar14 = (*pcVar2)(iVar4 + 0x1555c);
                                                                iVar4 = DAT_000156d0;
                                                                uVar11 = (undefined4)
                                                                         ((ulonglong)uVar14 >> 0x20)
                                                                ;
                                                                uVar6 = extraout_r2_x00104;
                                                                uVar7 = extraout_r3_x00104;
                                                                if ((int)uVar14 != 0) {
                                                                  *(int *)(iVar1 + 0x15530) =
                                                                       (int)uVar14;
                                                                  uVar14 = (*pcVar2)(iVar4 + 0x1556c
                                                                                    );
                                                                  iVar4 = DAT_000156d4;
                                                                  uVar11 = (undefined4)
                                                                           ((ulonglong)uVar14 >>
                                                                           0x20);
                                                                  uVar6 = extraout_r2_x00105;
                                                                  uVar7 = extraout_r3_x00105;
                                                                  if ((int)uVar14 != 0) {
                                                                    *(int *)(iVar1 + 0x15534) =
                                                                         (int)uVar14;
                                                                    iVar4 = (*pcVar2)(iVar4 + 
                                                  0x1557c);
                                                  if (iVar4 != 0) {
                                                    *(int *)(iVar1 + 0x15538) = iVar4;
                                                  }
                                                  uVar14 = (*pcVar2)(DAT_000156d8 + 0x1558a);
                                                  iVar4 = DAT_000156dc;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_x00106;
                                                  uVar7 = extraout_r3_x00106;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)(iVar1 + 0x1553c) = (int)uVar14;
                                                    iVar4 = (*pcVar2)(iVar4 + 0x15598);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x15540) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_000156e0 + 0x155a6);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x15544) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_000156e4 + 0x155b2);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x15548) = iVar4;
                                                    }
                                                    uVar14 = (*pcVar2)(DAT_000156e8 + 0x155be);
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)(iVar1 + 0x1554c) = (int)uVar14;
                                                    }
                                                    *(undefined1 *)(iVar8 + 0x1483e) = 1;
                                                    uVar6 = extraout_r2_x00107;
                                                    uVar7 = extraout_r3_x00107;
                                                    goto LAB_00014e30;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uVar10 = 5;
        }
        else {
LAB_00014e30:
          uVar10 = 0;
        }
      }
      else {
        uVar10 = 2;
      }
    }
    else {
      uVar10 = 3;
      uVar11 = extraout_r1_28;
      uVar6 = extraout_r2_29;
      uVar7 = extraout_r3_29;
    }
    FUN_00016458(&local_654,uVar11,uVar6,uVar7);
    uVar11 = extraout_r1_30;
    uVar6 = extraout_r2_x00108;
    uVar7 = extraout_r3_x00108;
  }
  else {
    uVar10 = 3;
    uVar11 = extraout_r1_03;
    uVar6 = extraout_r2_04;
    uVar7 = extraout_r3_04;
  }
  FUN_0001649c(&local_64c,uVar11,uVar6,uVar7);
  FUN_0001649c(aiStack_644,extraout_r1_31,extraout_r2_x00109,extraout_r3_x00109);
  FUN_0001649c(&local_63c,extraout_r1_32,extraout_r2_x00110,extraout_r3_x00110);
  FUN_000164e0(aiStack_634,extraout_r1_33,extraout_r2_x00111,extraout_r3_x00111);
  FUN_000164e0((int *)local_628,extraout_r1_34,extraout_r2_x00112,extraout_r3_x00112);
  FUN_00018480(&local_66c);
  if (5 < uVar10) {
    __android_log_print(4,DAT_00015a2c + 0x15778,DAT_00015a30 + 0x1577a,uVar10);
    iVar8 = DAT_00015a34 + 0x15786;
    goto LAB_0001497e;
  }
  iVar8 = DAT_00015a08 + 0x15722;
  switch(uVar10) {
  case 0:
    (**(code **)(DAT_00015a14 + 0x1574a))(param_1);
    goto LAB_00014c44;
  case 2:
    iVar8 = DAT_00015a1c + 0x15758;
    break;
  case 3:
    __android_log_print(5,DAT_00015a20 + 0x15760,DAT_00015a24 + 0x15762,iVar8);
    goto LAB_00014c44;
  case 4:
    iVar8 = DAT_00015a18 + 0x15752;
    break;
  case 5:
    iVar8 = DAT_00015a28 + 0x15770;
  }
LAB_0001497e:
  __android_log_print(5,DAT_00015a0c + 0x15732,DAT_00015a10 + 0x15734,iVar8);
  iVar8 = param_1[8];
  if (uVar10 < 6) {
    iVar1 = *(int *)(DAT_000149c8 + 0x1498c + uVar10 * 4);
  }
  else {
    __android_log_print(4,DAT_00014d48 + 0x149d4,DAT_00014d4c + 0x149d6,uVar10);
    iVar1 = DAT_00014d50 + 0x149e2;
  }
  __aeabi_memclr8(&local_428,0x400);
  snprintf((char *)&local_428,0x400,(char *)(DAT_00014d54 + 0x149fc),1,1,0x2f,0,iVar1,
           DAT_00014d58 + 0x149fe,DAT_00014d5c + 0x14a02);
  FUN_00018464(auStack_62c);
  uVar10 = __system_property_get(DAT_00014d60 + 0x14a24,local_628);
  bVar13 = uVar10 != 0;
  if (bVar13) {
    uVar10 = (uint)local_628[0];
  }
  if (!bVar13 || uVar10 == 0) {
    __aeabi_memcpy8(local_628,DAT_00014d64 + 0x14a3e,0x48);
    local_5e0 = 0;
  }
  FUN_00018590(aiStack_634);
  FUN_00018590(&local_63c);
  FUN_00018590(aiStack_644);
  FUN_00016524(&local_64c,iVar8);
  FUN_00016784(&local_654);
  FUN_00016878(&local_66c,aiStack_644);
  FUN_00016cb2(local_65c,&local_66c);
  uVar11 = extraout_r1_04;
  uVar6 = extraout_r2_05;
  uVar7 = extraout_r3_05;
  if (local_66c != 0) {
    FUN_00018308(local_66c);
    local_66c = 0;
    uVar11 = extraout_r1_05;
    uVar6 = extraout_r2_06;
    uVar7 = extraout_r3_06;
  }
  FUN_000186b4(&local_66c,uVar11,uVar6,uVar7);
  FUN_0001694c(&local_660,&local_654,local_65c);
  uVar11 = extraout_r1_06;
  uVar6 = extraout_r2_07;
  uVar7 = extraout_r3_07;
  if (local_660 != 0) {
    FUN_00018308(local_660);
    local_660 = 0;
    uVar11 = extraout_r1_07;
    uVar6 = extraout_r2_08;
    uVar7 = extraout_r3_08;
  }
  FUN_000186b4(&local_660,uVar11,uVar6,uVar7);
  FUN_00018590(&local_66c);
  FUN_000169ec(&local_664,&local_654,aiStack_634,&local_66c);
  uVar11 = extraout_r1_08;
  uVar6 = extraout_r2_09;
  uVar7 = extraout_r3_09;
  if (local_664 != 0) {
    FUN_00018308(local_664);
    local_664 = 0;
    uVar11 = extraout_r1_09;
    uVar6 = extraout_r2_10;
    uVar7 = extraout_r3_10;
  }
  FUN_000186b4(&local_664,uVar11,uVar6,uVar7);
  FUN_000164e0(&local_66c,extraout_r1_10,extraout_r2_11,extraout_r3_11);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00014d70 + 0x14ae0) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_00015a38 + 0x1578c)), iVar1 != 0)) {
    uVar11 = FUN_0001824c(local_648,DAT_00015a3c + 0x1579e,DAT_00015a40 + 0x157a0);
    puVar5 = (undefined4 *)(DAT_00015a48 + 0x157ac);
    *(undefined4 *)(DAT_00015a44 + 0x157aa) = uVar11;
    FUN_00018af4(puVar5);
  }
  iVar1 = FUN_00018384(local_64c,*(undefined4 *)(DAT_00014d74 + 0x14af2));
  FUN_00018588(&local_66c);
  local_66c = iVar1;
  FUN_000169ec(&local_670,&local_654,&local_63c,&local_66c);
  uVar11 = extraout_r1_11;
  uVar6 = extraout_r2_12;
  uVar7 = extraout_r3_12;
  if (local_670 != 0) {
    FUN_00018308(local_670);
    local_670 = 0;
    uVar11 = extraout_r1_12;
    uVar6 = extraout_r2_13;
    uVar7 = extraout_r3_13;
  }
  FUN_000186b4(&local_670,uVar11,uVar6,uVar7);
  uVar11 = extraout_r1_13;
  uVar6 = extraout_r2_14;
  uVar7 = extraout_r3_14;
  if (local_66c != 0) {
    FUN_00018308(local_66c);
    local_66c = 0;
    uVar11 = extraout_r1_14;
    uVar6 = extraout_r2_15;
    uVar7 = extraout_r3_15;
  }
  FUN_000186b4(&local_66c,uVar11,uVar6,uVar7);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00014d78 + 0x14b36) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_00015a4c + 0x157bc)), iVar1 != 0)) {
    uVar11 = FUN_0001824c(local_650,DAT_00015a50 + 0x157ce,DAT_00015a54 + 0x157d0);
    puVar5 = (undefined4 *)(DAT_00015a5c + 0x157dc);
    *(undefined4 *)(DAT_00015a58 + 0x157da) = uVar11;
    FUN_00018af4(puVar5);
  }
  iVar1 = FUN_00018384(local_654,*(undefined4 *)(DAT_00014d7c + 0x14b48));
  FUN_00018588(&local_674);
  uVar11 = extraout_r1_15;
  uVar6 = extraout_r2_16;
  uVar7 = extraout_r3_16;
  local_674 = iVar1;
  if (iVar1 != 0) {
    FUN_00018308(iVar1);
    local_674 = 0;
    uVar11 = extraout_r1_16;
    uVar6 = extraout_r2_17;
    uVar7 = extraout_r3_17;
  }
  FUN_000186b4(&local_674,uVar11,uVar6,uVar7);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00014d80 + 0x14b74) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_00015a60 + 0x157ec)), iVar1 != 0)) {
    uVar11 = FUN_0001824c(local_648,DAT_00015a64 + 0x157fe,DAT_00015a68 + 0x15800);
    puVar5 = (undefined4 *)(DAT_00015a70 + 0x1580c);
    *(undefined4 *)(DAT_00015a6c + 0x1580a) = uVar11;
    FUN_00018af4(puVar5);
  }
  uVar11 = *(undefined4 *)(DAT_00014d84 + 0x14b86);
  FUN_00018584(&local_654);
  FUN_00018350(local_64c,uVar11);
  iVar1 = FUN_000184c8();
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00014d88 + 0x14ba6,DAT_00014d8c + 0x14ba8);
  }
  FUN_000184fc(&iStack_678,DAT_00014d90 + 0x14bb2);
  iVar1 = FUN_00018560(&iStack_678,iVar8);
  if (iVar1 != 0) {
    FUN_00016d7c(&local_66c,iVar8);
    DataMemoryBarrier(0x1b);
    if (((*(byte *)(DAT_00014d94 + 0x14bce) & 1) == 0) &&
       (iVar8 = FUN_00018a80((uint *)(DAT_00015a88 + 0x1584c)), iVar8 != 0)) {
      uVar11 = FUN_0001824c(local_668,DAT_00015a8c + 0x1585e,DAT_00015a90 + 0x15860);
      puVar5 = (undefined4 *)(DAT_00015a98 + 0x1586c);
      *(undefined4 *)(DAT_00015a94 + 0x1586a) = uVar11;
      FUN_00018af4(puVar5);
    }
    FUN_00018350(local_66c,*(undefined4 *)(DAT_00014d98 + 0x14be0));
    DataMemoryBarrier(0x1b);
    if (((*(byte *)(DAT_00014d9c + 0x14bee) & 1) == 0) &&
       (iVar8 = FUN_00018a80((uint *)(DAT_00015a9c + 0x1587c)), iVar8 != 0)) {
      uVar11 = FUN_0001824c(local_668,DAT_00015aa0 + 0x1588e,DAT_00015aa4 + 0x15890);
      puVar5 = (undefined4 *)(DAT_00015aac + 0x1589c);
      *(undefined4 *)(DAT_00015aa8 + 0x1589a) = uVar11;
      FUN_00018af4(puVar5);
    }
    FUN_00018350(local_66c,*(undefined4 *)(DAT_00014da0 + 0x14c00));
    FUN_00016a9c(&local_66c,extraout_r1_17,extraout_r2_18,extraout_r3_18);
  }
  FUN_00016ae0();
  FUN_00018534(&iStack_678);
  FUN_00016b94(local_65c,extraout_r1_18,extraout_r2_19,extraout_r3_19);
  FUN_00016bd8(&local_654,extraout_r1_19,extraout_r2_20,extraout_r3_20);
  FUN_0001649c(&local_64c,extraout_r1_20,extraout_r2_21,extraout_r3_21);
  FUN_000164e0(aiStack_644,extraout_r1_21,extraout_r2_22,extraout_r3_22);
  FUN_000164e0(&local_63c,extraout_r1_22,extraout_r2_23,extraout_r3_23);
  FUN_000164e0(aiStack_634,extraout_r1_23,extraout_r2_24,extraout_r3_24);
  FUN_00018480(auStack_62c);
LAB_00014c44:
  FUN_00018454();
  iVar8 = *piVar12 - iStack_28;
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar8);
  }
  return;
}



/* 00015cc0  vrapi_GetVersionString */

void vrapi_GetVersionString(void)

{
  (**(code **)(DAT_00015cc8 + 0x15cc6))();
  return;
}



/* 00015ccc  vrapi_GetTimeInSeconds */

void vrapi_GetTimeInSeconds(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015cd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015cd4 + DAT_00015cd4 + 2))();
  return;
}



/* 00015cd8  vrapi_Shutdown */

void vrapi_Shutdown(void)

{
  (**(code **)(vrapi_GetSystemPropertyInt + DAT_00015ce0 + 6))();
  return;
}



/* 00015ce4  vrapi_GetSystemPropertyInt */

void vrapi_GetSystemPropertyInt(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015cea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015cf8 + DAT_00015cec + 2))();
  return;
}



/* 00015cf0  vrapi_GetSystemPropertyFloat */

void vrapi_GetSystemPropertyFloat(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015cf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00015cf8 + 0x15d0a))();
  return;
}



/* 00015cfc  vrapi_GetSystemPropertyFloatArray */

void vrapi_GetSystemPropertyFloatArray(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00015d10 + 0x15d1e))();
  return;
}



/* 00015d14  vrapi_GetSystemPropertyInt64Array */

void vrapi_GetSystemPropertyInt64Array(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetSystemStatusInt + DAT_00015d28 + 2))();
  return;
}



/* 00015d2c  vrapi_GetSystemPropertyString */

void vrapi_GetSystemPropertyString(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_EnterVrMode + DAT_00015d34 + 2))();
  return;
}



/* 00015d38  vrapi_GetSystemStatusInt */

void vrapi_GetSystemStatusInt(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_LeaveVrMode + DAT_00015d40 + 6))();
  return;
}



/* 00015d44  vrapi_GetSystemStatusFloat */

void vrapi_GetSystemStatusFloat(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015d70 + DAT_00015d4c + 2))();
  return;
}



/* 00015d50  vrapi_EnterVrMode */

void vrapi_EnterVrMode(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_00015d82 + DAT_00015d58))();
  return;
}



/* 00015d5c  vrapi_LeaveVrMode */

void vrapi_LeaveVrMode(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00015d64 + 0x15d92))();
  return;
}



/* 00015d68  vrapi_GetPredictedDisplayTime */

void vrapi_GetPredictedDisplayTime(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetPredictedTracking3 + DAT_00015d70 + 6))();
  return;
}



/* 00015d74  vrapi_GetPredictedTracking */

void vrapi_GetPredictedTracking(void)

{
  (**(code **)(vrapi_RecenterPose + DAT_00015d84 + 6))();
  return;
}



/* 00015d88  vrapi_GetPredictedTracking2 */

void vrapi_GetPredictedTracking2(void)

{
  (**(code **)((int)&DAT_00015dcc + DAT_00015d98 + 2))();
  return;
}



/* 00015d9c  vrapi_GetPredictedTracking3 */

void vrapi_GetPredictedTracking3(void)

{
  (**(code **)(DAT_00015dac + 0x15de6))();
  return;
}



/* 00015db0  vrapi_RecenterPose */

void vrapi_RecenterPose(void)

{
  (**(code **)(DAT_00015db8 + 0x15dfa))();
  return;
}



/* 00015dbc  vrapi_GetTrackingTransform */

void vrapi_GetTrackingTransform(void)

{
  (**(code **)(vrapi_SetTrackingSpace + DAT_00015dcc + 2))();
  return;
}



/* 00015dd0  vrapi_SetTrackingTransform */

void vrapi_SetTrackingTransform(void)

{
  (**(code **)(vrapi_GetBoundaryGeometry + DAT_00015dfc + 4))();
  return;
}



/* 00015e00  vrapi_GetTrackingSpace */

void vrapi_GetTrackingSpace(void)

{
  (**(code **)(vrapi_TestPointIsInBoundary + DAT_00015e08 + 6))();
  return;
}



/* 00015e0c  vrapi_SetTrackingSpace */

void vrapi_SetTrackingSpace(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015e64 + DAT_00015e14 + 2))();
  return;
}



/* 00015e18  vrapi_LocateTrackingSpace */

void vrapi_LocateTrackingSpace(void)

{
  (**(code **)(vrapi_RequestBoundaryVisible + DAT_00015e28 + 6))();
  return;
}



/* 00015e2c  vrapi_GetBoundaryGeometry */

void vrapi_GetBoundaryGeometry(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_ShowKeyboardOverlay + DAT_00015e40 + 6))();
  return;
}



/* 00015e44  vrapi_GetBoundaryOrientedBoundingBox */

void vrapi_GetBoundaryOrientedBoundingBox(void)

{
  (**(code **)(vrapi_AnchorKeyboardOverlay + DAT_00015e4c + 6))();
  return;
}



/* 00015e50  vrapi_TestPointIsInBoundary */

void vrapi_TestPointIsInBoundary(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00015e64 + 0x15ebe))();
  return;
}



/* 00015e68  vrapi_GetBoundaryTriggerState */

void vrapi_GetBoundaryTriggerState(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_CreateTextureSwapChain2 + DAT_00015e70 + 2))();
  return;
}



/* 00015e74  vrapi_RequestBoundaryVisible */

void vrapi_RequestBoundaryVisible(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_00015ee6 + DAT_00015e7c))();
  return;
}



/* 00015e80  vrapi_GetBoundaryVisible */

void vrapi_GetBoundaryVisible(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015ef4 + DAT_00015e88 + 2))();
  return;
}



/* 00015e8c  vrapi_ShowKeyboardOverlay */

void vrapi_ShowKeyboardOverlay(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_CreateAndroidSurfaceSwapChain + DAT_00015e94 + 2))();
  return;
}



/* 00015e98  vrapi_CloseKeyboardOverlay */

void vrapi_CloseKeyboardOverlay(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_CreateAndroidSurfaceSwapChain2 + DAT_00015ea0 + 6))();
  return;
}



/* 00015ea4  vrapi_AnchorKeyboardOverlay */

void vrapi_AnchorKeyboardOverlay(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00015eac + 0x15eaa))();
  return;
}



/* 00015eb0  vrapi_CreateTextureSwapChain */

void vrapi_CreateTextureSwapChain(void)

{
  (**(code **)(DAT_00015ed0 + 0x15ec4))();
  return;
}



/* 00015ed4  vrapi_CreateTextureSwapChain2 */

void vrapi_CreateTextureSwapChain2(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015ee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_00015ee6 + DAT_00015ee8))();
  return;
}



/* 00015eec  vrapi_CreateTextureSwapChain3 */

void vrapi_CreateTextureSwapChain3(void)

{
  (**(code **)(vrapi_CreateTextureSwapChain4 + DAT_00015ef4 + 6))();
  return;
}



/* 00015ef8  vrapi_CreateTextureSwapChain4 */

void vrapi_CreateTextureSwapChain4(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015efe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015f0c + DAT_00015f00 + 2))();
  return;
}



/* 00015f04  vrapi_CreateAndroidSurfaceSwapChain */

void vrapi_CreateAndroidSurfaceSwapChain(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetTextureSwapChainAndroidSurface + DAT_00015f0c + 2))();
  return;
}



/* 00015f10  vrapi_CreateAndroidSurfaceSwapChain2 */

void vrapi_CreateAndroidSurfaceSwapChain2(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetAndroidSurfaceParameters + DAT_00015f18 + 6))();
  return;
}



/* 00015f1c  vrapi_GetTextureSwapChainAndroidSurface */

void vrapi_GetTextureSwapChainAndroidSurface(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015f3c + DAT_00015f24 + 2))();
  return;
}



/* 00015f28  vrapi_SetAndroidSurfaceParameters */

void vrapi_SetAndroidSurfaceParameters(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetTextureSwapChainSamplerState + DAT_00015f3c + 6))();
  return;
}



/* 00015f40  vrapi_SetTextureSwapChainSamplerState */

void vrapi_SetTextureSwapChainSamplerState(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_CreateAndroidSurfaceSwapChain3 + DAT_00015f48 + 6))();
  return;
}



/* 00015f4c  vrapi_GetTextureSwapChainSamplerState */

void vrapi_GetTextureSwapChainSamplerState(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015f78 + DAT_00015f54 + 2))();
  return;
}



/* 00015f58  vrapi_CreateTextureSwapChainCrossProcess */

void vrapi_CreateTextureSwapChainCrossProcess(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetTextureSwapChainHandle + DAT_00015f60 + 2))();
  return;
}



/* 00015f64  vrapi_CreateAndroidSurfaceSwapChain3 */

void vrapi_CreateAndroidSurfaceSwapChain3(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015f9c + DAT_00015f78 + 2))();
  return;
}



/* 00015f7c  vrapi_GetTextureSwapChainLength */

void vrapi_GetTextureSwapChainLength(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015fb4 + DAT_00015f84 + 2))();
  return;
}



/* 00015f88  vrapi_GetTextureSwapChainHandle */

void vrapi_GetTextureSwapChainHandle(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_DestroyTextureSwapChain + DAT_00015f90 + 2))();
  return;
}



/* 00015f94  vrapi_GetTextureSwapChainBufferVulkan */

void vrapi_GetTextureSwapChainBufferVulkan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_CreateSystemVulkan + DAT_00015f9c + 6))();
  return;
}



/* 00015fa0  vrapi_GetTextureSwapChainBufferFoveationVulkan */

void vrapi_GetTextureSwapChainBufferFoveationVulkan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetInstanceExtensionsVulkan + DAT_00015fb4 + 2))();
  return;
}



/* 00015fb8  vrapi_SetTextureSwapChainHandle */

void vrapi_SetTextureSwapChainHandle(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_WaitFrame + DAT_00015fc0 + 2))();
  return;
}



/* 00015fc4  vrapi_DestroyTextureSwapChain */

void vrapi_DestroyTextureSwapChain(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_BeginFrame + DAT_00015fcc + 6))();
  return;
}



/* 00015fd0  vrapi_CreateSystemVulkan */

void vrapi_CreateSystemVulkan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016020 + DAT_00015fd8 + 2))();
  return;
}



/* 00015fdc  vrapi_DestroySystemVulkan */

void vrapi_DestroySystemVulkan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetClockLevels + DAT_00015fe4 + 2))();
  return;
}



/* 00015fe8  vrapi_GetInstanceExtensionsVulkan */

void vrapi_GetInstanceExtensionsVulkan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetPerfThread + DAT_00015ff0 + 6))();
  return;
}



/* 00015ff4  vrapi_GetDeviceExtensionsVulkan */

void vrapi_GetDeviceExtensionsVulkan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015ffa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016050 + DAT_00015ffc + 2))();
  return;
}



/* 00016000  vrapi_WaitFrame */

void vrapi_WaitFrame(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016006. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_BeginCaptureSection + DAT_00016008 + 2))();
  return;
}



/* 0001600c  vrapi_BeginFrame */

void vrapi_BeginFrame(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016012. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_EndCaptureSection + DAT_00016014 + 6))();
  return;
}



/* 00016018  vrapi_SubmitFrame */

void vrapi_SubmitFrame(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001601e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016080 + DAT_00016020 + 2))();
  return;
}



/* 00016024  vrapi_SubmitFrame2 */

void vrapi_SubmitFrame2(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001602a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(ovr_SetLocalPreferenceValueForKey + DAT_0001602c + 2))();
  return;
}



/* 00016030  vrapi_SetClockLevels */

void vrapi_SetClockLevels(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016036. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_EnumerateInputDevices + DAT_00016038 + 6))();
  return;
}



/* 0001603c  vrapi_SetPerfThread */

void vrapi_SetPerfThread(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016042. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_000160b0 + DAT_00016044 + 2))();
  return;
}



/* 00016048  vrapi_SetExtraLatencyMode */

void vrapi_SetExtraLatencyMode(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001604e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetHapticVibrationBuffer + DAT_00016050 + 2))();
  return;
}



/* 00016054  vrapi_SetDisplayRefreshRate */

void vrapi_SetDisplayRefreshRate(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001605a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetCurrentInputState + DAT_0001605c + 6))();
  return;
}



/* 00016060  vrapi_BeginCaptureSection */

void vrapi_BeginCaptureSection(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016066. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00016068 + 0x16066))();
  return;
}



/* 0001606c  vrapi_EndCaptureSection */

void vrapi_EndCaptureSection(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016072. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016074 + DAT_00016074 + 2))();
  return;
}



/* 00016078  vrapi_CaptureScalar */

void vrapi_CaptureScalar(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001607e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(ovr_GetLocalPreferenceValueForKey + DAT_00016080 + 2))();
  return;
}



/* 00016084  ovr_GetLocalPreferenceValueForKey */

void ovr_GetLocalPreferenceValueForKey(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001608a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(ovr_SetLocalPreferenceValueForKey + DAT_0001608c + 6))();
  return;
}



/* 00016090  ovr_SetLocalPreferenceValueForKey */

void ovr_SetLocalPreferenceValueForKey(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016096. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_000160a4 + DAT_00016098 + 2))();
  return;
}



/* 0001609c  vrapi_EnumerateInputDevices */

void vrapi_EnumerateInputDevices(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetHapticVibrationSimple + DAT_000160a4 + 2))();
  return;
}



/* 000160a8  vrapi_GetInputDeviceCapabilities */

void vrapi_GetInputDeviceCapabilities(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetHapticVibrationBuffer + DAT_000160b0 + 6))();
  return;
}



/* 000160b4  vrapi_SetHapticVibrationSimple */

void vrapi_SetHapticVibrationSimple(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_000160d4 + DAT_000160bc + 2))();
  return;
}



/* 000160c0  vrapi_SetHapticVibrationBuffer */

void vrapi_SetHapticVibrationBuffer(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetInputTrackingState + DAT_000160c8 + 2))();
  return;
}



/* 000160cc  vrapi_GetCurrentInputState */

void vrapi_GetCurrentInputState(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_000160f6 + DAT_000160d4))();
  return;
}



/* 000160d8  vrapi_GetCurrentInputState2 */

void vrapi_GetCurrentInputState2(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016104 + DAT_000160e0 + 2))();
  return;
}



/* 000160e4  vrapi_GetInputTrackingState */

void vrapi_GetInputTrackingState(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetHandSkeleton + DAT_000160f8 + 6))();
  return;
}



/* 000160fc  vrapi_RecenterInputPose */

void vrapi_RecenterInputPose(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetHandPose + DAT_00016104 + 6))();
  return;
}



/* 00016108  vrapi_SetRemoteEmulation */

void vrapi_SetRemoteEmulation(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001610e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016140 + DAT_00016110 + 2))();
  return;
}



/* 00016114  vrapi_GetHandSkeleton */

void vrapi_GetHandSkeleton(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001611a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_StartTrackingObjectType_V1 + DAT_0001611c + 2))();
  return;
}



/* 00016120  vrapi_GetHandMesh */

void vrapi_GetHandMesh(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016126. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_StopTrackingObjectType_V1 + DAT_00016128 + 6))();
  return;
}



/* 0001612c  vrapi_GetHandPose */

void vrapi_GetHandPose(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001613c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_StartTrackingObjectType + DAT_00016140 + 2))();
  return;
}



/* 00016144  vrapi_EnumerateSupportedTrackedObjectTypes_V1 */

void vrapi_EnumerateSupportedTrackedObjectTypes_V1(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001614a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_BodyConfigBodyTracking + DAT_0001614c + 2))();
  return;
}



/* 00016150  vrapi_StartTrackingObjectType_V1 */

void vrapi_StartTrackingObjectType_V1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_BodyGetSkeleton + DAT_00016158 + 6))();
  return;
}



/* 0001615c  vrapi_StopTrackingObjectType_V1 */

void vrapi_StopTrackingObjectType_V1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016162. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_000161ac + DAT_00016164 + 2))();
  return;
}



/* 00016168  vrapi_EnumerateSupportedTrackedObjectTypes */

void vrapi_EnumerateSupportedTrackedObjectTypes(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001616e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_BodyOverridePoseInputs + DAT_00016170 + 2))();
  return;
}



/* 00016174  vrapi_StartTrackingObjectType */

void vrapi_StartTrackingObjectType(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001617a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_BodySetOffsetPoseInputs + DAT_0001617c + 6))();
  return;
}



/* 00016180  vrapi_StopTrackingObjectType */

void vrapi_StopTrackingObjectType(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016186. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_000161dc + DAT_00016188 + 2))();
  return;
}



/* 0001618c  vrapi_BodyConfigBodyTracking */

void vrapi_BodyConfigBodyTracking(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016192. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetPropertyInt + DAT_00016194 + 2))();
  return;
}



/* 00016198  vrapi_BodyGetSkeleton */

void vrapi_BodyGetSkeleton(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001619e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_ShowSystemUI + DAT_000161a0 + 6))();
  return;
}



/* 000161a4  vrapi_BodyGetPose */

void vrapi_BodyGetPose(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_0001620c + DAT_000161ac + 2))();
  return;
}



/* 000161b0  vrapi_BodyGetState */

void vrapi_BodyGetState(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_ShowFatalError + DAT_000161b8 + 2))();
  return;
}



/* 000161bc  vrapi_BodyOverridePoseInputs */

void vrapi_BodyOverridePoseInputs(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_0001622e + DAT_000161c4))();
  return;
}



/* 000161c8  vrapi_BodySetOffsetPoseInputs */

void vrapi_BodySetOffsetPoseInputs(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_000161d0 + 0x1623e))();
  return;
}



/* 000161d4  vrapi_SetPropertyInt */

void vrapi_SetPropertyInt(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetClientColorDesc + DAT_000161dc + 6))();
  return;
}



/* 000161e0  vrapi_SetPropertyFloat */

void vrapi_SetPropertyFloat(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_0001625c + DAT_000161e8 + 2))();
  return;
}



/* 000161ec  vrapi_GetPropertyInt */

void vrapi_GetPropertyInt(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_000161f4 + 0x161f2))();
  return;
}



/* 000161f8  vrapi_ShowSystemUI */

void vrapi_ShowSystemUI(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016200 + DAT_00016200 + 2))();
  return;
}



/* 00016204  vrapi_ShowSystemUIWithExtra */

void vrapi_ShowSystemUIWithExtra(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001620a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_ReturnToHome + DAT_0001620c + 2))();
  return;
}



/* 00016210  vrapi_ReturnToHome */

void vrapi_ReturnToHome(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016216. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_ShowFatalError + DAT_00016218 + 6))();
  return;
}



/* 0001621c  vrapi_ShowFatalError */

void vrapi_ShowFatalError(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001622c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetHmdColorDesc + DAT_00016230 + 2))();
  return;
}



/* 00016234  vrapi_GetHmdColorDesc */

void vrapi_GetHmdColorDesc(void)

{
  (**(code **)((int)&DAT_00016250 + DAT_00016244 + 2))();
  return;
}



/* 00016248  vrapi_SetClientColorDesc */

void vrapi_SetClientColorDesc(void)

{
  (**(code **)(vrapi_PollEvent + DAT_00016250 + 6))();
  return;
}



/* 00016254  vrapi_UpdateHmdInfo */

void vrapi_UpdateHmdInfo(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001625a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001625c + 0x16276))();
  return;
}



/* 00016260  vrapi_PollEvent */

void vrapi_PollEvent(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016266. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_UpdateFoveation + DAT_00016268 + 2))();
  return;
}



/* 0001626c  vrapi_SetAADTLutData */

void vrapi_SetAADTLutData(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001627c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016298 + DAT_00016280 + 2))();
  return;
}



/* 00016284  vrapi_UpdateFoveation */

void vrapi_UpdateFoveation(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001628a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001628c + 0x162b2))();
  return;
}



/* 00016290  vrapi_GetFrameMetric */

void vrapi_GetFrameMetric(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00016298 + 0x162c2))();
  return;
}



/* 0001629c  vrapi_SendTrexTestCommand */

void vrapi_SendTrexTestCommand(void)

{
                    /* WARNING: Could not recover jumptable at 0x000162a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_000162a4 + 0x162d2))();
  return;
}



/* 000162a8  FUN_000162a8 */

void FUN_000162a8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001632c + 0x162bc) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_00016330 + 0x162f6)), iVar1 != 0)) {
    uVar3 = FUN_0001824c(param_2[1],DAT_00016334 + 0x16306,DAT_00016338 + 0x16308);
    puVar2 = (undefined4 *)(DAT_00016340 + 0x16314);
    *(undefined4 *)(DAT_0001633c + 0x16312) = uVar3;
    FUN_00018af4(puVar2);
  }
  uVar3 = *param_2;
  uVar4 = *(undefined4 *)(DAT_00016344 + 0x162ce);
  FUN_00018584(param_3);
  uVar3 = FUN_00018384(uVar3,uVar4);
  FUN_00018588(param_1);
  *param_1 = uVar3;
  return;
}



/* 0001634c  FUN_0001634c */

void FUN_0001634c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iStack_28;
  
  FUN_000184fc(&iStack_28,DAT_00016410 + 0x16362);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00016414 + 0x1636e) & 1) == 0) &&
     (iVar2 = FUN_00018a80((uint *)(DAT_00016418 + 0x163c0)), iVar2 != 0)) {
    uVar1 = FUN_00018558(&iStack_28);
    uVar1 = FUN_0001828c(uVar1,DAT_0001641c + 0x163d4,DAT_00016420 + 0x163d6);
    puVar3 = (undefined4 *)(DAT_00016428 + 0x163e2);
    *(undefined4 *)(DAT_00016424 + 0x163e0) = uVar1;
    FUN_00018af4(puVar3);
  }
  uVar1 = FUN_00018558(&iStack_28);
  uVar4 = *(undefined4 *)(DAT_0001642c + 0x16384);
  FUN_00018584(param_2);
  FUN_00018584(param_4);
  uVar1 = FUN_000183ec(uVar1,uVar4);
  FUN_00018588(param_1);
  *param_1 = uVar1;
  FUN_00018534(&iStack_28);
  return;
}



/* 00016434  FUN_00016434 */

void FUN_00016434(int *param_1)

{
  (**(code **)(*param_1 + 0x214))();
  return;
}



/* 00016458  FUN_00016458 */

void FUN_00016458(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (param_1[1] != 0) {
    FUN_000182f4(param_1[1]);
    param_1[1] = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}



/* 0001649c  FUN_0001649c */

void FUN_0001649c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (param_1[1] != 0) {
    FUN_000182f4(param_1[1]);
    param_1[1] = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}



/* 000164e0  FUN_000164e0 */

void FUN_000164e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (param_1[1] != 0) {
    FUN_000182f4(param_1[1]);
    param_1[1] = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}



/* 00016524  FUN_00016524 */

int * FUN_00016524(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  FUN_00018588(param_1);
  if (param_2 == 0) {
    iVar1 = *param_1;
    param_1[1] = 0;
  }
  else {
    iVar1 = FUN_000182e0(param_2);
    *param_1 = iVar1;
    param_1[1] = 0;
  }
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = FUN_000182cc(iVar1);
  FUN_000184f8(&iStack_14,uVar2);
  uVar2 = FUN_0001855c(&iStack_14);
  iVar1 = FUN_000182e0(uVar2);
  param_1[1] = iVar1;
  FUN_00018534(&iStack_14);
  return param_1;
}



/* 000165e6  FUN_000165e6 */

void FUN_000165e6(uint *param_1)

{
  FUN_00018820(param_1);
                    /* WARNING: Subroutine does not return */
  FUN_00018bb8();
}



/* 000165ee  FUN_000165ee */

int * FUN_000165ee(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  iVar1 = FUN_00018584(param_2);
  FUN_00018588(param_1);
  if (iVar1 == 0) {
    iVar1 = *param_1;
    param_1[1] = 0;
  }
  else {
    iVar1 = FUN_000182e0(iVar1);
    *param_1 = iVar1;
    param_1[1] = 0;
  }
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = FUN_000182cc(iVar1);
  FUN_000184f8(&iStack_14,uVar2);
  uVar2 = FUN_0001855c(&iStack_14);
  iVar1 = FUN_000182e0(uVar2);
  param_1[1] = iVar1;
  FUN_00018534(&iStack_14);
  return param_1;
}



/* 0001668e  FUN_0001668e */

int * FUN_0001668e(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  iVar1 = FUN_00018584(param_2);
  FUN_00018588(param_1);
  if (iVar1 == 0) {
    iVar1 = *param_1;
    param_1[1] = 0;
  }
  else {
    iVar1 = FUN_000182e0(iVar1);
    *param_1 = iVar1;
    param_1[1] = 0;
  }
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = FUN_000182cc(iVar1);
  FUN_000184f8(&iStack_14,uVar2);
  uVar2 = FUN_0001855c(&iStack_14);
  iVar1 = FUN_000182e0(uVar2);
  param_1[1] = iVar1;
  FUN_00018534(&iStack_14);
  return param_1;
}



/* 00016784  FUN_00016784 */

undefined4 * FUN_00016784(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 *puVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar4;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar5;
  undefined8 uVar6;
  int local_14;
  
  FUN_00016c1c(param_1);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00016858 + 0x16796) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_0001685c + 0x167de)), iVar1 != 0)) {
    uVar2 = FUN_0001824c(param_1[1],DAT_00016860 + 0x167ee,DAT_00016864 + 0x167f0);
    puVar3 = (undefined4 *)(DAT_0001686c + 0x167fc);
    *(undefined4 *)(DAT_00016868 + 0x167fa) = uVar2;
    FUN_00018af4(puVar3);
  }
  iVar1 = FUN_0001831c(param_1[1],*(undefined4 *)(DAT_00016870 + 0x167a6));
  FUN_00018588(&local_14);
  local_14 = iVar1;
  uVar2 = FUN_00018584(&local_14);
  uVar6 = FUN_000182e0(uVar2);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  *param_1 = (int)uVar6;
  uVar4 = extraout_r2;
  uVar5 = extraout_r3;
  if (local_14 != 0) {
    FUN_00018308(local_14);
    local_14 = 0;
    uVar2 = extraout_r1;
    uVar4 = extraout_r2_00;
    uVar5 = extraout_r3_00;
  }
  FUN_000186b4(&local_14,uVar2,uVar4,uVar5);
  return param_1;
}



/* 00016878  FUN_00016878 */

void FUN_00016878(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iStack_1c;
  
  FUN_000184fc(&iStack_1c,DAT_00016928 + 0x1688e);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001692c + 0x16896) & 1) == 0) &&
     (iVar2 = FUN_00018a80((uint *)(DAT_00016930 + 0x168da)), iVar2 != 0)) {
    uVar1 = FUN_00018558(&iStack_1c);
    uVar1 = FUN_0001828c(uVar1,DAT_00016934 + 0x168ee,DAT_00016938 + 0x168f0);
    puVar3 = (undefined4 *)(DAT_00016940 + 0x168fc);
    *(undefined4 *)(DAT_0001693c + 0x168fa) = uVar1;
    FUN_00018af4(puVar3);
  }
  uVar1 = FUN_00018558(&iStack_1c);
  uVar4 = *(undefined4 *)(DAT_00016944 + 0x168ac);
  FUN_00018584(param_2);
  uVar1 = FUN_000183ec(uVar1,uVar4);
  FUN_00018588(param_1);
  *param_1 = uVar1;
  FUN_00018534(&iStack_1c);
  return;
}



/* 0001694c  FUN_0001694c */

void FUN_0001694c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_000169cc + 0x16960) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_000169d0 + 0x16996)), iVar1 != 0)) {
    uVar3 = FUN_0001824c(param_2[1],DAT_000169d4 + 0x169a6,DAT_000169d8 + 0x169a8);
    puVar2 = (undefined4 *)(DAT_000169e0 + 0x169b4);
    *(undefined4 *)(DAT_000169dc + 0x169b2) = uVar3;
    FUN_00018af4(puVar2);
  }
  uVar4 = *param_2;
  uVar3 = *(undefined4 *)(DAT_000169e4 + 0x16970);
  FUN_00018584(param_3);
  uVar3 = FUN_00018384(uVar4,uVar3);
  FUN_00018588(param_1);
  *param_1 = uVar3;
  return;
}



/* 000169ec  FUN_000169ec */

void FUN_000169ec(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00016a7c + 0x16a00) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_00016a80 + 0x16a44)), iVar1 != 0)) {
    uVar3 = FUN_0001824c(param_2[1],DAT_00016a84 + 0x16a54,DAT_00016a88 + 0x16a56);
    puVar2 = (undefined4 *)(DAT_00016a90 + 0x16a62);
    *(undefined4 *)(DAT_00016a8c + 0x16a60) = uVar3;
    FUN_00018af4(puVar2);
  }
  uVar3 = *param_2;
  uVar4 = *(undefined4 *)(DAT_00016a94 + 0x16a12);
  FUN_00018584(param_3);
  FUN_00018584(param_4);
  uVar3 = FUN_00018384(uVar3,uVar4);
  FUN_00018588(param_1);
  *param_1 = uVar3;
  return;
}



/* 00016a9c  FUN_00016a9c */

void FUN_00016a9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (param_1[1] != 0) {
    FUN_000182f4(param_1[1]);
    param_1[1] = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}



/* 00016ae0  FUN_00016ae0 */

void FUN_00016ae0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iStack_14;
  
  FUN_000184fc(&iStack_14,DAT_00016b70 + 0x16af0);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00016b74 + 0x16af8) & 1) == 0) &&
     (iVar2 = FUN_00018a80((uint *)(DAT_00016b78 + 0x16b22)), iVar2 != 0)) {
    uVar1 = FUN_00018558(&iStack_14);
    uVar1 = FUN_0001828c(uVar1,DAT_00016b7c + 0x16b36,DAT_00016b80 + 0x16b38);
    puVar3 = (undefined4 *)(DAT_00016b88 + 0x16b44);
    *(undefined4 *)(DAT_00016b84 + 0x16b42) = uVar1;
    FUN_00018af4(puVar3);
  }
  uVar1 = FUN_00018558(&iStack_14);
  FUN_000183b8(uVar1,*(undefined4 *)(DAT_00016b8c + 0x16b0c));
  FUN_00018534(&iStack_14);
  return;
}



/* 00016b94  FUN_00016b94 */

void FUN_00016b94(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (param_1[1] != 0) {
    FUN_000182f4(param_1[1]);
    param_1[1] = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}



/* 00016bd8  FUN_00016bd8 */

void FUN_00016bd8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (param_1[1] != 0) {
    FUN_000182f4(param_1[1]);
    param_1[1] = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}



/* 00016c1c  FUN_00016c1c */

undefined4 * FUN_00016c1c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  FUN_00018588(param_1);
  iVar1 = DAT_00016c84;
  param_1[1] = 0;
  FUN_000184fc(&iStack_14,iVar1 + 0x16c32);
  uVar2 = FUN_0001855c(&iStack_14);
  uVar2 = FUN_000182e0(uVar2);
  param_1[1] = uVar2;
  FUN_00018534(&iStack_14);
  return param_1;
}



/* 00016c88  FUN_00016c88 */

void FUN_00016c88(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}



/* 00016cb2  FUN_00016cb2 */

int * FUN_00016cb2(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  iVar1 = FUN_00018584(param_2);
  FUN_00018588(param_1);
  if (iVar1 == 0) {
    iVar1 = *param_1;
    param_1[1] = 0;
  }
  else {
    iVar1 = FUN_000182e0(iVar1);
    *param_1 = iVar1;
    param_1[1] = 0;
  }
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = FUN_000182cc(iVar1);
  FUN_000184f8(&iStack_14,uVar2);
  uVar2 = FUN_0001855c(&iStack_14);
  iVar1 = FUN_000182e0(uVar2);
  param_1[1] = iVar1;
  FUN_00018534(&iStack_14);
  return param_1;
}



/* 00016d7c  FUN_00016d7c */

int * FUN_00016d7c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  FUN_00018588(param_1);
  if (param_2 == 0) {
    iVar1 = *param_1;
    param_1[1] = 0;
  }
  else {
    iVar1 = FUN_000182e0(param_2);
    *param_1 = iVar1;
    param_1[1] = 0;
  }
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = FUN_000182cc(iVar1);
  FUN_000184f8(&iStack_14,uVar2);
  uVar2 = FUN_0001855c(&iStack_14);
  iVar1 = FUN_000182e0(uVar2);
  param_1[1] = iVar1;
  FUN_00018534(&iStack_14);
  return param_1;
}



/* 00016e3e  FUN_00016e3e */

void FUN_00016e3e(void)

{
  FUN_00017190();
                    /* WARNING: Subroutine does not return */
  FUN_000171b8();
}



/* 00016e4e  FUN_00016e4e */

void FUN_00016e4e(void)

{
  FUN_000171e0();
  FUN_00017208();
  FUN_00017230();
  FUN_00017258();
  FUN_00017280();
  FUN_000172a8();
  FUN_000172d0();
  FUN_000172f8();
  FUN_00017320();
  FUN_00017348();
  FUN_00017370();
                    /* WARNING: Subroutine does not return */
  FUN_00017398();
}



/* 00016e56  FUN_00016e56 */

void FUN_00016e56(void)

{
  FUN_00017208();
  FUN_00017230();
  FUN_00017258();
  FUN_00017280();
  FUN_000172a8();
  FUN_000172d0();
  FUN_000172f8();
  FUN_00017320();
  FUN_00017348();
  FUN_00017370();
                    /* WARNING: Subroutine does not return */
  FUN_00017398();
}



/* 00016eae  FUN_00016eae */

void FUN_00016eae(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_000173c0();
}



/* 00016eb6  FUN_00016eb6 */

void FUN_00016eb6(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_000173e8();
}



/* 00016ebe  FUN_00016ebe */

void FUN_00016ebe(void)

{
  FUN_00017410();
                    /* WARNING: Subroutine does not return */
  FUN_00017438();
}



/* 00016ec6  FUN_00016ec6 */

void FUN_00016ec6(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00017438();
}



/* 00016ece  FUN_00016ece */

void FUN_00016ece(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00017460();
}



/* 00016ed6  FUN_00016ed6 */

void FUN_00016ed6(void)

{
  FUN_00017488();
  FUN_000174b0();
                    /* WARNING: Subroutine does not return */
  FUN_000174d8();
}



/* 00016ede  FUN_00016ede */

void FUN_00016ede(void)

{
  FUN_000174b0();
                    /* WARNING: Subroutine does not return */
  FUN_000174d8();
}



/* 00016eee  FUN_00016eee */

void FUN_00016eee(void)

{
  FUN_00017500();
  FUN_00017528();
  FUN_00017550();
  FUN_00017578();
  FUN_000175a0();
  FUN_000175c8();
  FUN_000175f0();
  FUN_00017618();
  FUN_00017640();
                    /* WARNING: Subroutine does not return */
  FUN_00017668();
}



/* 00016efe  FUN_00016efe */

void FUN_00016efe(void)

{
  FUN_00017550();
  FUN_00017578();
  FUN_000175a0();
  FUN_000175c8();
  FUN_000175f0();
  FUN_00017618();
  FUN_00017640();
                    /* WARNING: Subroutine does not return */
  FUN_00017668();
}



/* 00016f3e  FUN_00016f3e */

void FUN_00016f3e(void)

{
  FUN_00017690();
  FUN_000176b8();
  FUN_000176e0();
  FUN_00017708();
  FUN_00017730();
  FUN_00017758();
  FUN_00017780();
  FUN_000177a8();
  FUN_000177d0();
  FUN_000177f8();
  FUN_00017820();
  FUN_00017848();
  FUN_00017870();
  FUN_00017898();
  FUN_000178c0();
  FUN_000178e8();
  FUN_00017910();
  FUN_00017938();
  FUN_00017960();
  FUN_00017988();
  FUN_000179b0();
  FUN_000179d8();
  FUN_00017a00();
  FUN_00017a28();
  FUN_00017a50();
  FUN_00017a78();
  FUN_00017aa0();
  FUN_00017ac8();
  FUN_00017af0();
  FUN_00017b18();
  FUN_00017b40();
  FUN_00017b68();
  FUN_00017b90();
  FUN_00017bb8();
  FUN_00017be0();
  FUN_00017c08();
  FUN_00017c30();
  FUN_00017c58();
  FUN_00017c80();
  FUN_00017ca8();
  FUN_00017cd0();
  FUN_00017cf8();
  FUN_00017d20();
  FUN_00017d48();
  FUN_00017d70();
  FUN_00017d98();
  FUN_00017dc0();
  FUN_00017de8();
  FUN_00017e10();
  FUN_00017e38();
  FUN_00017e60();
  FUN_00017e88();
  FUN_00017eb0();
  FUN_00017ed8();
  FUN_00017f00();
  FUN_00017f28();
  FUN_00017f50();
  FUN_00017f78();
  FUN_00017fa0();
  FUN_00017fc8();
  FUN_00017ff0();
  FUN_00018018();
  FUN_00018040();
  FUN_00018068();
  FUN_00018090();
                    /* WARNING: Subroutine does not return */
  FUN_000180b8();
}



/* 00016f4e  FUN_00016f4e */

void FUN_00016f4e(void)

{
  FUN_000176e0();
  FUN_00017708();
  FUN_00017730();
  FUN_00017758();
  FUN_00017780();
  FUN_000177a8();
  FUN_000177d0();
  FUN_000177f8();
  FUN_00017820();
  FUN_00017848();
  FUN_00017870();
  FUN_00017898();
  FUN_000178c0();
  FUN_000178e8();
  FUN_00017910();
  FUN_00017938();
  FUN_00017960();
  FUN_00017988();
  FUN_000179b0();
  FUN_000179d8();
  FUN_00017a00();
  FUN_00017a28();
  FUN_00017a50();
  FUN_00017a78();
  FUN_00017aa0();
  FUN_00017ac8();
  FUN_00017af0();
  FUN_00017b18();
  FUN_00017b40();
  FUN_00017b68();
  FUN_00017b90();
  FUN_00017bb8();
  FUN_00017be0();
  FUN_00017c08();
  FUN_00017c30();
  FUN_00017c58();
  FUN_00017c80();
  FUN_00017ca8();
  FUN_00017cd0();
  FUN_00017cf8();
  FUN_00017d20();
  FUN_00017d48();
  FUN_00017d70();
  FUN_00017d98();
  FUN_00017dc0();
  FUN_00017de8();
  FUN_00017e10();
  FUN_00017e38();
  FUN_00017e60();
  FUN_00017e88();
  FUN_00017eb0();
  FUN_00017ed8();
  FUN_00017f00();
  FUN_00017f28();
  FUN_00017f50();
  FUN_00017f78();
  FUN_00017fa0();
  FUN_00017fc8();
  FUN_00017ff0();
  FUN_00018018();
  FUN_00018040();
  FUN_00018068();
  FUN_00018090();
                    /* WARNING: Subroutine does not return */
  FUN_000180b8();
}



/* 0001714e  FUN_0001714e */

void FUN_0001714e(void)

{
  FUN_000180e0();
  FUN_00018108();
  FUN_00018130();
  FUN_00018158();
  FUN_00018180();
  FUN_000181a8();
  FUN_000181d0();
                    /* WARNING: Subroutine does not return */
  FUN_000181f8();
}



/* 00017156  FUN_00017156 */

void FUN_00017156(void)

{
  FUN_00018108();
  FUN_00018130();
  FUN_00018158();
  FUN_00018180();
  FUN_000181a8();
  FUN_000181d0();
                    /* WARNING: Subroutine does not return */
  FUN_000181f8();
}



/* 00017190  FUN_00017190 */

void FUN_00017190(void)

{
  __android_log_print(7,DAT_000171ac + 0x171a0,DAT_000171b0 + 0x171a2,DAT_000171b4 + 0x171a4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000171b8  FUN_000171b8 */

void FUN_000171b8(void)

{
  __android_log_print(7,DAT_000171d4 + 0x171c8,DAT_000171d8 + 0x171ca,DAT_000171dc + 0x171cc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000171e0  FUN_000171e0 */

void FUN_000171e0(void)

{
  __android_log_print(7,DAT_000171fc + 0x171f0,DAT_00017200 + 0x171f2,DAT_00017204 + 0x171f4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017208  FUN_00017208 */

void FUN_00017208(void)

{
  __android_log_print(7,DAT_00017224 + 0x17218,DAT_00017228 + 0x1721a,DAT_0001722c + 0x1721c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017230  FUN_00017230 */

void FUN_00017230(void)

{
  __android_log_print(7,DAT_0001724c + 0x17240,DAT_00017250 + 0x17242,DAT_00017254 + 0x17244);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017258  FUN_00017258 */

void FUN_00017258(void)

{
  __android_log_print(7,DAT_00017274 + 0x17268,DAT_00017278 + 0x1726a,DAT_0001727c + 0x1726c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017280  FUN_00017280 */

void FUN_00017280(void)

{
  __android_log_print(7,DAT_0001729c + 0x17290,DAT_000172a0 + 0x17292,DAT_000172a4 + 0x17294);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000172a8  FUN_000172a8 */

void FUN_000172a8(void)

{
  __android_log_print(7,DAT_000172c4 + 0x172b8,DAT_000172c8 + 0x172ba,DAT_000172cc + 0x172bc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000172d0  FUN_000172d0 */

void FUN_000172d0(void)

{
  __android_log_print(7,DAT_000172ec + 0x172e0,DAT_000172f0 + 0x172e2,DAT_000172f4 + 0x172e4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000172f8  FUN_000172f8 */

void FUN_000172f8(void)

{
  __android_log_print(7,DAT_00017314 + 0x17308,DAT_00017318 + 0x1730a,DAT_0001731c + 0x1730c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017320  FUN_00017320 */

void FUN_00017320(void)

{
  __android_log_print(7,DAT_0001733c + 0x17330,DAT_00017340 + 0x17332,DAT_00017344 + 0x17334);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017348  FUN_00017348 */

void FUN_00017348(void)

{
  __android_log_print(7,DAT_00017364 + 0x17358,DAT_00017368 + 0x1735a,DAT_0001736c + 0x1735c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017370  FUN_00017370 */

void FUN_00017370(void)

{
  __android_log_print(7,DAT_0001738c + 0x17380,DAT_00017390 + 0x17382,DAT_00017394 + 0x17384);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017398  FUN_00017398 */

void FUN_00017398(void)

{
  __android_log_print(7,DAT_000173b4 + 0x173a8,DAT_000173b8 + 0x173aa,DAT_000173bc + 0x173ac);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000173c0  FUN_000173c0 */

void FUN_000173c0(void)

{
  __android_log_print(7,DAT_000173dc + 0x173d0,DAT_000173e0 + 0x173d2,DAT_000173e4 + 0x173d4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000173e8  FUN_000173e8 */

void FUN_000173e8(void)

{
  __android_log_print(7,DAT_00017404 + 0x173f8,DAT_00017408 + 0x173fa,DAT_0001740c + 0x173fc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017410  FUN_00017410 */

void FUN_00017410(void)

{
  __android_log_print(7,DAT_0001742c + 0x17420,DAT_00017430 + 0x17422,DAT_00017434 + 0x17424);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017438  FUN_00017438 */

void FUN_00017438(void)

{
  __android_log_print(7,DAT_00017454 + 0x17448,DAT_00017458 + 0x1744a,DAT_0001745c + 0x1744c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017460  FUN_00017460 */

void FUN_00017460(void)

{
  __android_log_print(7,DAT_0001747c + 0x17470,DAT_00017480 + 0x17472,DAT_00017484 + 0x17474);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017488  FUN_00017488 */

void FUN_00017488(void)

{
  __android_log_print(7,DAT_000174a4 + 0x17498,DAT_000174a8 + 0x1749a,DAT_000174ac + 0x1749c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000174b0  FUN_000174b0 */

void FUN_000174b0(void)

{
  __android_log_print(7,DAT_000174cc + 0x174c0,DAT_000174d0 + 0x174c2,DAT_000174d4 + 0x174c4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000174d8  FUN_000174d8 */

void FUN_000174d8(void)

{
  __android_log_print(7,DAT_000174f4 + 0x174e8,DAT_000174f8 + 0x174ea,DAT_000174fc + 0x174ec);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017500  FUN_00017500 */

void FUN_00017500(void)

{
  __android_log_print(7,DAT_0001751c + 0x17510,DAT_00017520 + 0x17512,DAT_00017524 + 0x17514);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017528  FUN_00017528 */

void FUN_00017528(void)

{
  __android_log_print(7,DAT_00017544 + 0x17538,DAT_00017548 + 0x1753a,DAT_0001754c + 0x1753c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017550  FUN_00017550 */

void FUN_00017550(void)

{
  __android_log_print(7,DAT_0001756c + 0x17560,DAT_00017570 + 0x17562,DAT_00017574 + 0x17564);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017578  FUN_00017578 */

void FUN_00017578(void)

{
  __android_log_print(7,DAT_00017594 + 0x17588,DAT_00017598 + 0x1758a,DAT_0001759c + 0x1758c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000175a0  FUN_000175a0 */

void FUN_000175a0(void)

{
  __android_log_print(7,DAT_000175bc + 0x175b0,DAT_000175c0 + 0x175b2,DAT_000175c4 + 0x175b4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000175c8  FUN_000175c8 */

void FUN_000175c8(void)

{
  __android_log_print(7,DAT_000175e4 + 0x175d8,DAT_000175e8 + 0x175da,DAT_000175ec + 0x175dc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000175f0  FUN_000175f0 */

void FUN_000175f0(void)

{
  __android_log_print(7,DAT_0001760c + 0x17600,DAT_00017610 + 0x17602,DAT_00017614 + 0x17604);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017618  FUN_00017618 */

void FUN_00017618(void)

{
  __android_log_print(7,DAT_00017634 + 0x17628,DAT_00017638 + 0x1762a,DAT_0001763c + 0x1762c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017640  FUN_00017640 */

void FUN_00017640(void)

{
  __android_log_print(7,DAT_0001765c + 0x17650,DAT_00017660 + 0x17652,DAT_00017664 + 0x17654);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017668  FUN_00017668 */

void FUN_00017668(void)

{
  __android_log_print(7,DAT_00017684 + 0x17678,DAT_00017688 + 0x1767a,DAT_0001768c + 0x1767c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017690  FUN_00017690 */

void FUN_00017690(void)

{
  __android_log_print(7,DAT_000176ac + 0x176a0,DAT_000176b0 + 0x176a2,DAT_000176b4 + 0x176a4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000176b8  FUN_000176b8 */

void FUN_000176b8(void)

{
  __android_log_print(7,DAT_000176d4 + 0x176c8,DAT_000176d8 + 0x176ca,DAT_000176dc + 0x176cc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000176e0  FUN_000176e0 */

void FUN_000176e0(void)

{
  __android_log_print(7,DAT_000176fc + 0x176f0,DAT_00017700 + 0x176f2,DAT_00017704 + 0x176f4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017708  FUN_00017708 */

void FUN_00017708(void)

{
  __android_log_print(7,DAT_00017724 + 0x17718,DAT_00017728 + 0x1771a,DAT_0001772c + 0x1771c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017730  FUN_00017730 */

void FUN_00017730(void)

{
  __android_log_print(7,DAT_0001774c + 0x17740,DAT_00017750 + 0x17742,DAT_00017754 + 0x17744);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017758  FUN_00017758 */

void FUN_00017758(void)

{
  __android_log_print(7,DAT_00017774 + 0x17768,DAT_00017778 + 0x1776a,DAT_0001777c + 0x1776c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017780  FUN_00017780 */

void FUN_00017780(void)

{
  __android_log_print(7,DAT_0001779c + 0x17790,DAT_000177a0 + 0x17792,DAT_000177a4 + 0x17794);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000177a8  FUN_000177a8 */

void FUN_000177a8(void)

{
  __android_log_print(7,DAT_000177c4 + 0x177b8,DAT_000177c8 + 0x177ba,DAT_000177cc + 0x177bc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000177d0  FUN_000177d0 */

void FUN_000177d0(void)

{
  __android_log_print(7,DAT_000177ec + 0x177e0,DAT_000177f0 + 0x177e2,DAT_000177f4 + 0x177e4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000177f8  FUN_000177f8 */

void FUN_000177f8(void)

{
  __android_log_print(7,DAT_00017814 + 0x17808,DAT_00017818 + 0x1780a,DAT_0001781c + 0x1780c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017820  FUN_00017820 */

void FUN_00017820(void)

{
  __android_log_print(7,DAT_0001783c + 0x17830,DAT_00017840 + 0x17832,DAT_00017844 + 0x17834);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017848  FUN_00017848 */

void FUN_00017848(void)

{
  __android_log_print(7,DAT_00017864 + 0x17858,DAT_00017868 + 0x1785a,DAT_0001786c + 0x1785c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017870  FUN_00017870 */

void FUN_00017870(void)

{
  __android_log_print(7,DAT_0001788c + 0x17880,DAT_00017890 + 0x17882,DAT_00017894 + 0x17884);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017898  FUN_00017898 */

void FUN_00017898(void)

{
  __android_log_print(7,DAT_000178b4 + 0x178a8,DAT_000178b8 + 0x178aa,DAT_000178bc + 0x178ac);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000178c0  FUN_000178c0 */

void FUN_000178c0(void)

{
  __android_log_print(7,DAT_000178dc + 0x178d0,DAT_000178e0 + 0x178d2,DAT_000178e4 + 0x178d4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000178e8  FUN_000178e8 */

void FUN_000178e8(void)

{
  __android_log_print(7,DAT_00017904 + 0x178f8,DAT_00017908 + 0x178fa,DAT_0001790c + 0x178fc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017910  FUN_00017910 */

void FUN_00017910(void)

{
  __android_log_print(7,DAT_0001792c + 0x17920,DAT_00017930 + 0x17922,DAT_00017934 + 0x17924);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017938  FUN_00017938 */

void FUN_00017938(void)

{
  __android_log_print(7,DAT_00017954 + 0x17948,DAT_00017958 + 0x1794a,DAT_0001795c + 0x1794c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017960  FUN_00017960 */

void FUN_00017960(void)

{
  __android_log_print(7,DAT_0001797c + 0x17970,DAT_00017980 + 0x17972,DAT_00017984 + 0x17974);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017988  FUN_00017988 */

void FUN_00017988(void)

{
  __android_log_print(7,DAT_000179a4 + 0x17998,DAT_000179a8 + 0x1799a,DAT_000179ac + 0x1799c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000179b0  FUN_000179b0 */

void FUN_000179b0(void)

{
  __android_log_print(7,DAT_000179cc + 0x179c0,DAT_000179d0 + 0x179c2,DAT_000179d4 + 0x179c4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000179d8  FUN_000179d8 */

void FUN_000179d8(void)

{
  __android_log_print(7,DAT_000179f4 + 0x179e8,DAT_000179f8 + 0x179ea,DAT_000179fc + 0x179ec);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017a00  FUN_00017a00 */

void FUN_00017a00(void)

{
  __android_log_print(7,DAT_00017a1c + 0x17a10,DAT_00017a20 + 0x17a12,DAT_00017a24 + 0x17a14);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017a28  FUN_00017a28 */

void FUN_00017a28(void)

{
  __android_log_print(7,DAT_00017a44 + 0x17a38,DAT_00017a48 + 0x17a3a,DAT_00017a4c + 0x17a3c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017a50  FUN_00017a50 */

void FUN_00017a50(void)

{
  __android_log_print(7,DAT_00017a6c + 0x17a60,DAT_00017a70 + 0x17a62,DAT_00017a74 + 0x17a64);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017a78  FUN_00017a78 */

void FUN_00017a78(void)

{
  __android_log_print(7,DAT_00017a94 + 0x17a88,DAT_00017a98 + 0x17a8a,DAT_00017a9c + 0x17a8c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017aa0  FUN_00017aa0 */

void FUN_00017aa0(void)

{
  __android_log_print(7,DAT_00017abc + 0x17ab0,DAT_00017ac0 + 0x17ab2,DAT_00017ac4 + 0x17ab4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017ac8  FUN_00017ac8 */

void FUN_00017ac8(void)

{
  __android_log_print(7,DAT_00017ae4 + 0x17ad8,DAT_00017ae8 + 0x17ada,DAT_00017aec + 0x17adc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017af0  FUN_00017af0 */

void FUN_00017af0(void)

{
  __android_log_print(7,DAT_00017b0c + 0x17b00,DAT_00017b10 + 0x17b02,DAT_00017b14 + 0x17b04);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017b18  FUN_00017b18 */

void FUN_00017b18(void)

{
  __android_log_print(7,DAT_00017b34 + 0x17b28,DAT_00017b38 + 0x17b2a,DAT_00017b3c + 0x17b2c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017b40  FUN_00017b40 */

void FUN_00017b40(void)

{
  __android_log_print(7,DAT_00017b5c + 0x17b50,DAT_00017b60 + 0x17b52,DAT_00017b64 + 0x17b54);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017b68  FUN_00017b68 */

void FUN_00017b68(void)

{
  __android_log_print(7,DAT_00017b84 + 0x17b78,DAT_00017b88 + 0x17b7a,DAT_00017b8c + 0x17b7c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017b90  FUN_00017b90 */

void FUN_00017b90(void)

{
  __android_log_print(7,DAT_00017bac + 0x17ba0,DAT_00017bb0 + 0x17ba2,DAT_00017bb4 + 0x17ba4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017bb8  FUN_00017bb8 */

void FUN_00017bb8(void)

{
  __android_log_print(7,DAT_00017bd4 + 0x17bc8,DAT_00017bd8 + 0x17bca,DAT_00017bdc + 0x17bcc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017be0  FUN_00017be0 */

void FUN_00017be0(void)

{
  __android_log_print(7,DAT_00017bfc + 0x17bf0,DAT_00017c00 + 0x17bf2,DAT_00017c04 + 0x17bf4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017c08  FUN_00017c08 */

void FUN_00017c08(void)

{
  __android_log_print(7,DAT_00017c24 + 0x17c18,DAT_00017c28 + 0x17c1a,DAT_00017c2c + 0x17c1c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017c30  FUN_00017c30 */

void FUN_00017c30(void)

{
  __android_log_print(7,DAT_00017c4c + 0x17c40,DAT_00017c50 + 0x17c42,DAT_00017c54 + 0x17c44);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017c58  FUN_00017c58 */

void FUN_00017c58(void)

{
  __android_log_print(7,DAT_00017c74 + 0x17c68,DAT_00017c78 + 0x17c6a,DAT_00017c7c + 0x17c6c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017c80  FUN_00017c80 */

void FUN_00017c80(void)

{
  __android_log_print(7,DAT_00017c9c + 0x17c90,DAT_00017ca0 + 0x17c92,DAT_00017ca4 + 0x17c94);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017ca8  FUN_00017ca8 */

void FUN_00017ca8(void)

{
  __android_log_print(7,DAT_00017cc4 + 0x17cb8,DAT_00017cc8 + 0x17cba,DAT_00017ccc + 0x17cbc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017cd0  FUN_00017cd0 */

void FUN_00017cd0(void)

{
  __android_log_print(7,DAT_00017cec + 0x17ce0,DAT_00017cf0 + 0x17ce2,DAT_00017cf4 + 0x17ce4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017cf8  FUN_00017cf8 */

void FUN_00017cf8(void)

{
  __android_log_print(7,DAT_00017d14 + 0x17d08,DAT_00017d18 + 0x17d0a,DAT_00017d1c + 0x17d0c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017d20  FUN_00017d20 */

void FUN_00017d20(void)

{
  __android_log_print(7,DAT_00017d3c + 0x17d30,DAT_00017d40 + 0x17d32,DAT_00017d44 + 0x17d34);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017d48  FUN_00017d48 */

void FUN_00017d48(void)

{
  __android_log_print(7,DAT_00017d64 + 0x17d58,DAT_00017d68 + 0x17d5a,DAT_00017d6c + 0x17d5c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017d70  FUN_00017d70 */

void FUN_00017d70(void)

{
  __android_log_print(7,DAT_00017d8c + 0x17d80,DAT_00017d90 + 0x17d82,DAT_00017d94 + 0x17d84);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017d98  FUN_00017d98 */

void FUN_00017d98(void)

{
  __android_log_print(7,DAT_00017db4 + 0x17da8,DAT_00017db8 + 0x17daa,DAT_00017dbc + 0x17dac);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017dc0  FUN_00017dc0 */

void FUN_00017dc0(void)

{
  __android_log_print(7,DAT_00017ddc + 0x17dd0,DAT_00017de0 + 0x17dd2,DAT_00017de4 + 0x17dd4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017de8  FUN_00017de8 */

void FUN_00017de8(void)

{
  __android_log_print(7,DAT_00017e04 + 0x17df8,DAT_00017e08 + 0x17dfa,DAT_00017e0c + 0x17dfc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017e10  FUN_00017e10 */

void FUN_00017e10(void)

{
  __android_log_print(7,DAT_00017e2c + 0x17e20,DAT_00017e30 + 0x17e22,DAT_00017e34 + 0x17e24);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017e38  FUN_00017e38 */

void FUN_00017e38(void)

{
  __android_log_print(7,DAT_00017e54 + 0x17e48,DAT_00017e58 + 0x17e4a,DAT_00017e5c + 0x17e4c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017e60  FUN_00017e60 */

void FUN_00017e60(void)

{
  __android_log_print(7,DAT_00017e7c + 0x17e70,DAT_00017e80 + 0x17e72,DAT_00017e84 + 0x17e74);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017e88  FUN_00017e88 */

void FUN_00017e88(void)

{
  __android_log_print(7,DAT_00017ea4 + 0x17e98,DAT_00017ea8 + 0x17e9a,DAT_00017eac + 0x17e9c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017eb0  FUN_00017eb0 */

void FUN_00017eb0(void)

{
  __android_log_print(7,DAT_00017ecc + 0x17ec0,DAT_00017ed0 + 0x17ec2,DAT_00017ed4 + 0x17ec4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017ed8  FUN_00017ed8 */

void FUN_00017ed8(void)

{
  __android_log_print(7,DAT_00017ef4 + 0x17ee8,DAT_00017ef8 + 0x17eea,DAT_00017efc + 0x17eec);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017f00  FUN_00017f00 */

void FUN_00017f00(void)

{
  __android_log_print(7,DAT_00017f1c + 0x17f10,DAT_00017f20 + 0x17f12,DAT_00017f24 + 0x17f14);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017f28  FUN_00017f28 */

void FUN_00017f28(void)

{
  __android_log_print(7,DAT_00017f44 + 0x17f38,DAT_00017f48 + 0x17f3a,DAT_00017f4c + 0x17f3c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017f50  FUN_00017f50 */

void FUN_00017f50(void)

{
  __android_log_print(7,DAT_00017f6c + 0x17f60,DAT_00017f70 + 0x17f62,DAT_00017f74 + 0x17f64);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017f78  FUN_00017f78 */

void FUN_00017f78(void)

{
  __android_log_print(7,DAT_00017f94 + 0x17f88,DAT_00017f98 + 0x17f8a,DAT_00017f9c + 0x17f8c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017fa0  FUN_00017fa0 */

void FUN_00017fa0(void)

{
  __android_log_print(7,DAT_00017fbc + 0x17fb0,DAT_00017fc0 + 0x17fb2,DAT_00017fc4 + 0x17fb4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017fc8  FUN_00017fc8 */

void FUN_00017fc8(void)

{
  __android_log_print(7,DAT_00017fe4 + 0x17fd8,DAT_00017fe8 + 0x17fda,DAT_00017fec + 0x17fdc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00017ff0  FUN_00017ff0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00017ff0(void)

{
  __android_log_print(7,_LAB_0001800c + 0x18000,_LAB_00018010 + 0x18002,_LAB_00018014 + 0x18004);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00018018  FUN_00018018 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018018(void)

{
  __android_log_print(7,_LAB_00018034 + 0x18028,_LAB_00018038 + 0x1802a,_LAB_0001803c + 0x1802c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00018040  FUN_00018040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018040(void)

{
  __android_log_print(7,_LAB_0001805c + 0x18050,_LAB_00018060 + 0x18052,_LAB_00018064 + 0x18054);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00018068  FUN_00018068 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018068(void)

{
  __android_log_print(7,_LAB_00018084 + 0x18078,_LAB_00018088 + 0x1807a,_LAB_0001808c + 0x1807c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00018090  FUN_00018090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018090(void)

{
  __android_log_print(7,_LAB_000180ac + 0x180a0,_LAB_000180b0 + 0x180a2,_LAB_000180b4 + 0x180a4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000180b8  FUN_000180b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000180b8(void)

{
  __android_log_print(7,_LAB_000180d4 + 0x180c8,_LAB_000180d8 + 0x180ca,_LAB_000180dc + 0x180cc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000180e0  FUN_000180e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000180e0(void)

{
  __android_log_print(7,_LAB_000180fc + 0x180f0,_LAB_00018100 + 0x180f2,_LAB_00018104 + 0x180f4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00018108  FUN_00018108 */

void FUN_00018108(void)

{
  __android_log_print(7,DAT_00018124 + 0x18118,DAT_00018128 + 0x1811a,DAT_0001812c + 0x1811c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00018130  FUN_00018130 */

void FUN_00018130(void)

{
  __android_log_print(7,DAT_0001814c + 0x18140,DAT_00018150 + 0x18142,DAT_00018154 + 0x18144);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00018158  FUN_00018158 */

void FUN_00018158(void)

{
  __android_log_print(7,DAT_00018174 + 0x18168,DAT_00018178 + 0x1816a,DAT_0001817c + 0x1816c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00018180  FUN_00018180 */

void FUN_00018180(void)

{
  __android_log_print(7,DAT_0001819c + 0x18190,DAT_000181a0 + 0x18192,DAT_000181a4 + 0x18194);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000181a8  FUN_000181a8 */

void FUN_000181a8(void)

{
  __android_log_print(7,DAT_000181c4 + 0x181b8,DAT_000181c8 + 0x181ba,DAT_000181cc + 0x181bc);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000181d0  FUN_000181d0 */

void FUN_000181d0(void)

{
  __android_log_print(7,DAT_000181ec + 0x181e0,DAT_000181f0 + 0x181e2,DAT_000181f4 + 0x181e4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 000181f8  FUN_000181f8 */

void FUN_000181f8(void)

{
  __android_log_print(7,DAT_00018214 + 0x18208,DAT_00018218 + 0x1820a,DAT_0001821c + 0x1820c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00018220  FUN_00018220 */

void FUN_00018220(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __android_log_vprint(6,DAT_00018248 + 0x18234,param_1,&local_c,&local_c);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 0001824c  FUN_0001824c */

void FUN_0001824c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r3;
  
  iVar1 = (**(code **)(**(int **)(DAT_00018284 + 0x18262) + 0x84))
                    (*(int **)(DAT_00018284 + 0x18262),param_1,param_2,param_3);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018220(DAT_00018288 + 0x18280,param_2,param_3,extraout_r3);
  }
  return;
}



/* 0001828c  FUN_0001828c */

void FUN_0001828c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r3;
  
  iVar1 = (**(code **)(**(int **)(DAT_000182c4 + 0x182a2) + 0x1c4))
                    (*(int **)(DAT_000182c4 + 0x182a2),param_1,param_2,param_3);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018220(DAT_000182c8 + 0x182c0,param_2,param_3,extraout_r3);
  }
  return;
}



/* 000182cc  FUN_000182cc */

void FUN_000182cc(undefined4 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000182d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(DAT_000182dc + 0x182d4) + 0x7c))
            (*(int **)(DAT_000182dc + 0x182d4),param_1);
  return;
}



/* 000182e0  FUN_000182e0 */

void FUN_000182e0(undefined4 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000182ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(DAT_000182f0 + 0x182e8) + 0x54))
            (*(int **)(DAT_000182f0 + 0x182e8),param_1);
  return;
}



/* 000182f4  FUN_000182f4 */

void FUN_000182f4(undefined4 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(DAT_00018304 + 0x182fc) + 0x58))
            (*(int **)(DAT_00018304 + 0x182fc),param_1);
  return;
}



/* 00018308  FUN_00018308 */

void FUN_00018308(undefined4 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(DAT_00018318 + 0x18310) + 0x5c))
            (*(int **)(DAT_00018318 + 0x18310),param_1);
  return;
}



/* 0001831c  FUN_0001831c */

void FUN_0001831c(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(DAT_0001834c + 0x18336) + 0x74))
            (*(int **)(DAT_0001834c + 0x18336),param_1,param_2);
  return;
}



/* 00018350  FUN_00018350 */

void FUN_00018350(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(DAT_00018380 + 0x1836a) + 0xf8))
            (*(int **)(DAT_00018380 + 0x1836a),param_1,param_2);
  return;
}



/* 00018384  FUN_00018384 */

void FUN_00018384(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(DAT_000183b4 + 0x1839e) + 0x8c))
            (*(int **)(DAT_000183b4 + 0x1839e),param_1,param_2);
  return;
}



/* 000183b8  FUN_000183b8 */

void FUN_000183b8(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(DAT_000183e8 + 0x183d2) + 0x238))
            (*(int **)(DAT_000183e8 + 0x183d2),param_1,param_2);
  return;
}



/* 000183ec  FUN_000183ec */

void FUN_000183ec(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(DAT_0001841c + 0x18406) + 0x1cc))
            (*(int **)(DAT_0001841c + 0x18406),param_1,param_2);
  return;
}



/* 00018420  FUN_00018420 */

void FUN_00018420(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018220(DAT_0001844c + 0x1843e,0,param_3,param_4);
  }
  piVar1 = (int *)(DAT_00018448 + 0x1842c);
  iVar2 = *piVar1;
  if (iVar2 == 0 || iVar2 == param_2) {
    *piVar1 = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00018220(DAT_00018450 + 0x18446,param_2,piVar1,iVar2);
}



/* 00018454  FUN_00018454 */

void FUN_00018454(void)

{
  *(undefined4 *)(DAT_00018460 + 0x1845c) = 0;
  return;
}



/* 00018464  FUN_00018464 */

undefined4 FUN_00018464(undefined4 param_1)

{
  (**(code **)(**(int **)(DAT_0001847c + 0x18470) + 0x4c))();
  return param_1;
}



/* 00018480  FUN_00018480 */

undefined4 FUN_00018480(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_000184c0 + 0x1848c);
  iVar1 = (**(code **)(*(int *)*puVar2 + 0x390))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)*puVar2 + 0x40))();
    (**(code **)(*(int *)*puVar2 + 0x44))();
                    /* WARNING: Subroutine does not return */
    FUN_00018220(DAT_000184c4 + 0x184ac,extraout_r1,extraout_r2,extraout_r3);
  }
  (**(code **)(*(int *)*puVar2 + 0x50))((int *)*puVar2,0);
  return param_1;
}



/* 000184c8  FUN_000184c8 */

undefined4 FUN_000184c8(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_000184f4 + 0x184d2);
  iVar1 = (**(code **)(*(int *)*puVar2 + 0x390))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)*puVar2 + 0x40))();
    (**(code **)(*(int *)*puVar2 + 0x44))();
    return 1;
  }
  return 0;
}



/* 000184f8  FUN_000184f8 */

void FUN_000184f8(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* 000184fc  FUN_000184fc */

int * FUN_000184fc(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  puVar1 = (undefined4 *)(DAT_0001852c + 0x1850c);
  *param_1 = 0;
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x18))((int *)*puVar1,param_2);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018220(DAT_00018530 + 0x18528,param_2,extraout_r2,extraout_r3);
  }
  *param_1 = iVar2;
  return param_1;
}



/* 00018534  FUN_00018534 */

int * FUN_00018534(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(**(int **)(DAT_00018554 + 0x18544) + 0x5c))();
  }
  return param_1;
}



/* 00018558  FUN_00018558 */

undefined4 FUN_00018558(undefined4 *param_1)

{
  return *param_1;
}



/* 0001855c  FUN_0001855c */

undefined4 FUN_0001855c(undefined4 *param_1)

{
  return *param_1;
}



/* 00018560  FUN_00018560 */

int FUN_00018560(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(DAT_00018580 + 0x1856a) + 0x80))
                    (*(int **)(DAT_00018580 + 0x1856a),param_2,*param_1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}



/* 00018584  FUN_00018584 */

undefined4 FUN_00018584(undefined4 *param_1)

{
  return *param_1;
}



/* 00018588  FUN_00018588 */

void FUN_00018588(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* 00018590  FUN_00018590 */

int * FUN_00018590(int *param_1)

{
  undefined4 *puVar1;
  int local_14;
  
  puVar1 = (undefined4 *)(DAT_000185f0 + 0x1859e);
  local_14 = (**(code **)(*(int *)*puVar1 + 0x29c))();
  FUN_000185f4(param_1,&local_14);
  if (local_14 != 0) {
    (**(code **)(*(int *)*puVar1 + 0x5c))();
  }
  return param_1;
}



/* 000185f4  FUN_000185f4 */

int * FUN_000185f4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *param_2;
  *param_1 = 0;
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)(DAT_000186b0 + 0x1860e);
    iVar2 = (**(code **)(*(int *)*puVar3 + 0x54))();
    *param_1 = iVar2;
    param_1[1] = 0;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*(int *)*puVar3 + 0x7c))();
      iVar1 = (**(code **)(*(int *)*puVar3 + 0x54))((int *)*puVar3,iVar2);
      param_1[1] = iVar1;
      if (iVar2 != 0) {
        (**(code **)(*(int *)*puVar3 + 0x5c))((int *)*puVar3,iVar2);
      }
    }
    return param_1;
  }
  param_1[1] = 0;
  return param_1;
}



/* 000186b4  FUN_000186b4 */

int * FUN_000186b4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018220(DAT_000186d0 + 0x186c4,param_2,param_3,param_4);
  }
  return param_1;
}



/* 000186d4  FUN_000186d4 */

undefined8 FUN_000186d4(undefined8 *param_1)

{
  return *param_1;
}



/* 000186dc  FUN_000186dc */

bool FUN_000186dc(uint *param_1)

{
  return (*param_1 >> 8 | param_1[1] << 0x18) == DAT_00018700 && DAT_000186fc == param_1[1] >> 8;
}



/* 00018704  FUN_00018704 */

int FUN_00018704(int param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 + 0x87U & 0xfffffff8;
  iVar1 = FUN_00019438(uVar2,param_2,param_3);
  if (iVar1 != 0) {
    __aeabi_memclr8(iVar1,uVar2);
    return iVar1 + 0x80;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00018bb8();
}



/* 00018740  FUN_00018740 */

void FUN_00018740(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint extraout_r3;
  uint uVar9;
  
  pvVar3 = FUN_000189b4();
  uVar4 = FUN_00018ba4();
  *(undefined4 *)(param_1 + -0x74) = uVar4;
  uVar5 = FUN_00018c0c();
  uVar4 = uRam00018790;
  *(undefined4 *)(param_1 + -0x80) = 1;
  uVar2 = uRam00018794;
  *(undefined4 *)(param_1 + -0x70) = uVar5;
  *(undefined4 *)(param_1 + -0x7c) = param_2;
  *(undefined4 *)(param_1 + -0x78) = param_3;
  *(undefined4 *)(param_1 + -0x58) = uVar4;
  *(undefined4 *)(param_1 + -0x54) = uVar2;
  iVar6 = iRam00018798;
  iVar8 = *(int *)((int)pvVar3 + 4) + 1;
  *(int *)((int)pvVar3 + 4) = iVar8;
  *(int *)(param_1 + -0x50) = iVar6 + 0x18784;
  FUN_00021428(param_1 + -0x58,iVar8,iVar6 + 0x18784,1);
  iVar6 = FUN_000187b4(param_1 + -0x80);
  uVar9 = extraout_r3 | (uint)pvVar3;
  if (iVar6 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00018c20(*(undefined **)(uVar9 - 0x18));
  }
  if (uVar9 + 0x58 != 0) {
    piVar7 = (int *)(uVar9 - 0x28);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      if (*(code **)(uVar9 - 0x20) != (code *)0x0) {
        (**(code **)(uVar9 - 0x20))(uVar9 + 0x58);
      }
      FUN_00019570((undefined4 *)(uVar9 - 0x28));
      return;
    }
  }
  return;
}



/* 000187b4  FUN_000187b4 */

void FUN_000187b4(int param_1)

{
  FUN_00018820((uint *)(param_1 + 0x28));
                    /* WARNING: Subroutine does not return */
  FUN_00018c20(*(undefined **)(param_1 + 0x10));
}



/* 00018820  FUN_00018820 */

uint * FUN_00018820(uint *param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *param_1;
  uVar3 = param_1[1];
  piVar1 = (int *)FUN_000189b4();
  puVar2 = param_1 + -10;
  if (DAT_00018888 == (uVar4 >> 8 | uVar3 << 0x18) && DAT_0001888c == uVar3 >> 8) {
    uVar3 = param_1[-4];
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
    }
    param_1[-4] = uVar3 + 1;
    if ((uint *)*piVar1 != puVar2) {
      param_1[-5] = (uint)*piVar1;
      *piVar1 = (int)puVar2;
    }
    piVar1[1] = piVar1[1] + -1;
    puVar2 = (uint *)param_1[9];
  }
  else {
    if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00018bb8();
    }
    *piVar1 = (int)puVar2;
    puVar2 = param_1 + 0x16;
  }
  return puVar2;
}



/* 00018890  FUN_00018890 */

void FUN_00018890(void)

{
  uint *puVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar3 = (int *)FUN_000189fc();
  piVar4 = (int *)*piVar3;
  if (piVar4 == (int *)0x0) {
    return;
  }
  puVar1 = (uint *)(piVar4 + 10);
  if ((*puVar1 >> 8 | piVar4[0xb] << 0x18) == DAT_00018910 && DAT_0001890c == (uint)piVar4[0xb] >> 8
     ) {
    iVar5 = piVar4[6];
    if (-1 < iVar5) {
      piVar4[6] = iVar5 + -1;
      if (iVar5 + -1 != 0) {
        return;
      }
      *piVar3 = piVar4[5];
      if ((char)*puVar1 == '\x01') {
        iVar5 = *piVar4;
        FUN_00019570(piVar4);
        piVar4 = (int *)(iVar5 + -0x80);
      }
      if (piVar4 + 0x20 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 1) {
          if ((code *)piVar4[2] != (code *)0x0) {
            (*(code *)piVar4[2])(piVar4 + 0x20);
          }
          FUN_00019570(piVar4);
          return;
        }
      }
      return;
    }
    piVar4[6] = iVar5 + 1;
    if (iVar5 + 1 != 0) {
      return;
    }
    iVar5 = piVar4[5];
  }
  else {
    FUN_000216b0((int)puVar1);
    iVar5 = 0;
  }
  *piVar3 = iVar5;
  return;
}



/* 00018954  FUN_00018954 */

void FUN_00018954(void)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  piVar3 = (int *)FUN_000189b4();
  uVar2 = DAT_000189b0;
  iVar7 = *piVar3;
  if (iVar7 != 0) {
    puVar1 = (uint *)(iVar7 + 0x28);
    uVar4 = *puVar1 & 0xffffff00 ^ DAT_000189ac;
    uVar6 = *(uint *)(iVar7 + 0x2c) ^ DAT_000189b0;
    if (uVar4 == 0 && uVar6 == 0) {
      *(int *)(iVar7 + 0x18) = -*(int *)(iVar7 + 0x18);
      iVar5 = piVar3[1] + 1;
      piVar3[1] = iVar5;
    }
    else {
      iVar5 = 0;
      *piVar3 = 0;
    }
    FUN_00021428((int)puVar1,iVar5,uVar6,uVar2);
    FUN_00018820(puVar1);
    if (uVar4 == 0 && uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00018c20(*(undefined **)(iVar7 + 0x10));
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00018bb8();
}



/* 000189b4  FUN_000189b4 */

void * FUN_000189b4(void)

{
  void *__pointer;
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  __pointer = (void *)FUN_000189fc();
  if (__pointer == (void *)0x0) {
    __pointer = FUN_0001953c(1,0xc);
    if (__pointer == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      src_abort_message__0001969c
                ((char *)(DAT_000189f4 + 0x189e4),extraout_r1,extraout_r2,extraout_r3);
    }
    iVar1 = pthread_setspecific(*(pthread_key_t *)(DAT_000189f0 + 0x189d4),__pointer);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      src_abort_message__0001969c
                ((char *)(DAT_000189f8 + 0x189ec),extraout_r1_00,extraout_r2_00,extraout_r3_00);
    }
  }
  return __pointer;
}



/* 000189fc  FUN_000189fc */

void FUN_000189fc(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_00018a24 + 0x18a08);
  iVar1 = pthread_once((pthread_once_t *)(DAT_00018a24 + 0x18a0c),
                       (__init_routine *)(DAT_00018a28 + 0x18a0a));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(DAT_00018a2c + 0x18a20),extraout_r1,extraout_r2,extraout_r3);
  }
                    /* WARNING: Could not recover jumptable at 0x00022434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_00022438 + 0x2243c))(*puVar2);
  return;
}



/* 00018a30  FUN_00018a30 */

void FUN_00018a30(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  iVar1 = pthread_key_create((pthread_key_t *)(DAT_00018a4c + 0x18a3c),
                             (__destr_function *)(DAT_00018a50 + 0x18a3e));
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c((char *)(DAT_00018a54 + 0x18a4a),extraout_r1,extraout_r2,extraout_r3);
}



/* 00018a58  FUN_00018a58 */

void FUN_00018a58(undefined4 *param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  FUN_00019650(param_1);
  iVar1 = pthread_setspecific(*(pthread_key_t *)(DAT_00018a78 + 0x18a68),(void *)0x0);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c((char *)(DAT_00018a7c + 0x18a76),extraout_r1,extraout_r2,extraout_r3);
}



/* 00018a80  FUN_00018a80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00018a80(uint *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar3;
  pthread_mutex_t *__mutex;
  
  iVar2 = DAT_00018ae0;
  __mutex = (pthread_mutex_t *)(DAT_00018ae0 + 0x18a8c);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(_LAB_00018aec + 0x18ad6),extraout_r1,extraout_r2,extraout_r3);
  }
  if ((char)*param_1 == '\0') {
    while ((*param_1 & 0xff00) != 0) {
      iVar1 = pthread_cond_wait((pthread_cond_t *)(iVar2 + 0x18a90),__mutex);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        src_abort_message__0001969c
                  ((char *)(_LAB_00018ae4 + 0x18ab0),extraout_r1_00,extraout_r2_00,extraout_r3_00);
      }
    }
    if ((*param_1 & 0xff) == 0) {
      *param_1 = 0x100;
      uVar3 = 1;
      goto LAB_00018ab8;
    }
  }
  uVar3 = 0;
LAB_00018ab8:
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(_LAB_00018ae8 + 0x18abe));
  if (iVar2 == 0) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c
            ((char *)(_LAB_00018af0 + 0x18ade),extraout_r1_01,extraout_r2_01,extraout_r3_01);
}



/* 00018af4  FUN_00018af4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018af4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(DAT_00018b38 + 0x18b00));
  iVar2 = DAT_00018b3c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(DAT_00018b40 + 0x18b24),extraout_r1,extraout_r2,extraout_r3);
  }
  *param_1 = 1;
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 0x18b0e));
  if (iVar1 == 0) {
    iVar2 = pthread_cond_broadcast((pthread_cond_t *)(iVar2 + 0x18b12));
    if (iVar2 == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(_UNK_00018b48 + 0x18b34),extraout_r1_01,extraout_r2_01,extraout_r3_01);
  }
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c
            ((char *)(DAT_00018b44 + 0x18b2c),extraout_r1_00,extraout_r2_00,extraout_r3_00);
}



/* 00018ba4  FUN_00018ba4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00018ba4(void)

{
  DataMemoryBarrier(0x1b);
  return **(undefined4 **)(_LAB_00018bb4 + 0x18baa);
}



/* 00018bb8  FUN_00018bb8 */

void FUN_00018bb8(void)

{
  bool bVar1;
  int *piVar2;
  int unaff_r4;
  
  piVar2 = (int *)FUN_000189fc();
  if (piVar2 != (int *)0x0) {
    unaff_r4 = *piVar2;
  }
  if ((piVar2 != (int *)0x0 && unaff_r4 != 0) &&
     (bVar1 = FUN_000186dc((uint *)(unaff_r4 + 0x28)), bVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00018c20(*(undefined **)(unaff_r4 + 0x10));
  }
  DataMemoryBarrier(0x1b);
                    /* WARNING: Subroutine does not return */
  FUN_00018c20((undefined *)**(undefined4 **)(DAT_00018bf4 + 0x18bce));
}



/* 00018bf8  FUN_00018bf8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018bf8(undefined *param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  (*(code *)param_1)();
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c((char *)(_LAB_00018c08 + 0x18c04),extraout_r1,extraout_r2,extraout_r3)
  ;
}



/* 00018c0c  FUN_00018c0c */

undefined4 FUN_00018c0c(void)

{
  DataMemoryBarrier(0x1b);
  return **(undefined4 **)(DAT_00018c1c + 0x18c12);
}



/* 00018c20  FUN_00018c20 */

void FUN_00018c20(undefined *param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  (*(code *)param_1)();
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c((char *)(DAT_00018c4c + 0x18c2c),extraout_r1,extraout_r2,extraout_r3);
}



/* 0001905c  FUN_0001905c */

void FUN_0001905c(int *param_1,uint param_2)

{
  int *piVar1;
  undefined4 local_18;
  int local_14;
  
  piVar1 = *(int **)(DAT_00019090 + 0x1906a);
  local_14 = *piVar1;
  local_18 = 0;
  src_EHABI__00021138(param_1,0,param_2,0,(undefined8 *)&local_18);
  if (*piVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_18);
  }
  return;
}



/* 00019094  FUN_00019094 */

void FUN_00019094(int param_1,uint *param_2)

{
  FUN_00018820(param_2);
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018c20((undefined *)param_2[-6]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00018bb8();
}



/* 000190b0  FUN_000190b0 */

void FUN_000190b0(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  
  pcVar3 = (code *)(DAT_000190f4 + 0x190c4);
  (*pcVar3)(param_2,0,param_1);
  (*pcVar3)(param_2,1,*param_3);
  uVar2 = param_3[4];
  uVar1 = FUN_0001905c(param_2,0xf);
  (*pcVar3)(param_2,0xf,uVar1 & 1 | uVar2);
  return;
}



/* 000190f8  FUN_000190f8 */

void FUN_000190f8(uint *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  void *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  uint uVar13;
  undefined4 uVar14;
  byte *unaff_r6;
  int unaff_r8;
  uint unaff_r10;
  undefined *puVar15;
  longlong lVar16;
  byte *local_28;
  
  local_28 = &stack0xfffffff8;
  if (param_1 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019094(0,(uint *)0x0);
  }
  FUN_00018820(param_1);
  bVar2 = FUN_000186dc(param_1);
  if (bVar2) {
    unaff_r10 = param_1[0xd];
    puVar8 = param_1 + -10;
    puVar3 = (undefined *)param_1[-7];
    puVar15 = (undefined *)param_1[-6];
    unaff_r6 = (byte *)param_1[0xb];
    unaff_r8 = (int)unaff_r10 >> 0x1f;
    local_28 = unaff_r6;
  }
  else {
    puVar15 = (undefined *)FUN_00018c0c();
    puVar8 = (uint *)0x0;
    puVar3 = (undefined *)FUN_00018ba4();
  }
  puVar4 = (uint *)FUN_00018bf8(puVar3);
  FUN_00018820(puVar4);
  if (bVar2) {
    local_28 = unaff_r6 + 1;
    FUN_00019264((int *)&local_28,(uint)*unaff_r6);
    pbVar12 = local_28 + 1;
    bVar1 = *local_28;
    local_28 = pbVar12;
    if (bVar1 == 0xff) goto LAB_000191ee;
    uVar5 = FUN_00019308(&local_28);
    pbVar12 = local_28;
    puVar6 = (undefined4 *)FUN_000189fc();
    puVar4 = (uint *)*puVar6;
    if (puVar4 == (uint *)0x0) goto LAB_000191ee;
    puVar7 = puVar4 + 10;
    bVar2 = FUN_000186dc(puVar7);
    if ((puVar4 != puVar8) && (bVar2)) {
      uVar13 = puVar4[1];
      lVar16 = FUN_000186d4((undefined8 *)puVar7);
      if (lVar16 == CONCAT44(DAT_00019250,DAT_00019254)) {
        puVar8 = (uint *)*puVar4;
      }
      else {
        puVar8 = puVar4 + 0x20;
      }
      iVar9 = FUN_00019330(unaff_r10,unaff_r8,(int)(pbVar12 + uVar5),uVar13,puVar8,param_1);
      if (iVar9 == 0) {
        puVar4[6] = -puVar4[6];
        puVar6[1] = puVar6[1] + 1;
        FUN_00018890();
        FUN_00018890();
        FUN_00018820(puVar7);
        iVar9 = FUN_00018954();
        goto LAB_0001922e;
      }
    }
    iVar9 = *(int *)(DAT_00019258 + 0x191c6);
    uVar14 = *(undefined4 *)(DAT_0001925c + 0x191c8);
    iVar10 = FUN_00019330(unaff_r10,unaff_r8,(int)(pbVar12 + uVar5),uVar14,&stack0xffffffd4,param_1)
    ;
    if (iVar10 == 0) {
      FUN_00018890();
      piVar11 = (int *)FUN_00018704(4,extraout_r1,extraout_r2);
      iVar10 = DAT_00019260;
      *piVar11 = iVar9 + 8;
      iVar9 = FUN_00018740((int)piVar11,uVar14,*(undefined4 *)(iVar10 + 0x19206));
LAB_0001922e:
      FUN_00018890();
      puVar8 = (uint *)src_EHABI__000215e0(iVar9,extraout_r1_00,extraout_r2_00,extraout_r3);
                    /* WARNING: Subroutine does not return */
      FUN_000165e6(puVar8);
    }
    FUN_00019684();
  }
  FUN_00018890();
LAB_000191ee:
                    /* WARNING: Subroutine does not return */
  FUN_00018c20(puVar15);
}



/* 00019264  FUN_00019264 */

void FUN_00019264(int *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  ushort *local_20;
  int local_1c;
  
  piVar3 = *(int **)(DAT_00019304 + 0x19278);
  local_1c = *piVar3;
  if (param_2 == 0xff) {
    puVar1 = (uint *)0x0;
    goto LAB_000192ea;
  }
  local_20 = (ushort *)*param_1;
  switch(param_2 & 0xf) {
  case 0:
  case 3:
  case 0xb:
    puVar1 = *(uint **)local_20;
    local_20 = local_20 + 2;
    break;
  case 1:
    puVar1 = (uint *)FUN_00019308(&local_20);
    break;
  case 2:
    puVar1 = (uint *)(uint)*local_20;
    local_20 = local_20 + 1;
    break;
  case 4:
  case 0xc:
    puVar1 = *(uint **)local_20;
    local_20 = local_20 + 4;
    break;
  default:
    goto switchD_0001928c_caseD_5;
  case 9:
    puVar1 = (uint *)FUN_0001939c(&local_20);
    break;
  case 10:
    puVar1 = (uint *)(int)(short)*local_20;
    local_20 = local_20 + 1;
  }
  uVar2 = (param_2 << 0x19) >> 0x1d;
  if (uVar2 == 0) {
LAB_000192da:
    if (puVar1 == (uint *)0x0) goto LAB_000192e4;
    if ((int)(param_2 << 0x18) < 0) {
      puVar1 = (uint *)*puVar1;
    }
  }
  else {
    if (uVar2 != 1) {
switchD_0001928c_caseD_5:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (puVar1 != (uint *)0x0) {
      puVar1 = (uint *)((int)puVar1 + *param_1);
      goto LAB_000192da;
    }
LAB_000192e4:
    puVar1 = (uint *)0x0;
  }
  *param_1 = (int)local_20;
LAB_000192ea:
  if (*piVar3 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar1);
  }
  return;
}



/* 00019308  FUN_00019308 */

uint FUN_00019308(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  uVar3 = 0;
  uVar2 = 0;
  pbVar5 = (byte *)*param_1;
  do {
    pbVar4 = pbVar5 + 1;
    bVar1 = *pbVar5;
    uVar2 = uVar2 | (bVar1 & 0x7f) << (uVar3 & 0xff);
    uVar3 = uVar3 + 7;
    pbVar5 = pbVar4;
  } while ((int)((uint)bVar1 << 0x18) < 0);
  *param_1 = pbVar4;
  return uVar2;
}



/* 00019330  FUN_00019330 */

void FUN_00019330(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 uint *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = *(int **)(DAT_00019398 + 0x19340);
  iVar4 = *piVar6;
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019094(0,param_6);
  }
  piVar5 = (int *)((param_1 << 2 ^ 0xfffffffcU) + param_3);
  do {
    if (*piVar5 == 0) {
      uVar3 = 1;
      goto LAB_0001937c;
    }
    piVar1 = *(int **)(*piVar5 + (int)piVar5);
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_4,&stack0xffffffd8);
    piVar5 = piVar5 + 1;
  } while (iVar2 == 0);
  uVar3 = 0;
LAB_0001937c:
  iVar2 = *piVar6;
  iVar4 = iVar2 - iVar4;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3,iVar4,iVar2);
  }
  return;
}



/* 0001939c  FUN_0001939c */

uint FUN_0001939c(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar5;
  uint uVar6;
  byte *pbVar4;
  
  uVar2 = 0;
  uVar5 = 0;
  pbVar4 = (byte *)*param_1;
  do {
    pbVar3 = pbVar4 + 1;
    uVar6 = (uint)*pbVar4;
    uVar5 = uVar5 | (uVar6 & 0x7f) << (uVar2 & 0xff);
    uVar2 = uVar2 + 7;
    pbVar4 = pbVar3;
  } while ((int)(uVar6 << 0x18) < 0);
  *param_1 = pbVar3;
  uVar1 = uVar5;
  if ((int)(uVar6 << 0x19) < 0) {
    uVar1 = uVar5 | -1 << (uVar2 & 0xff);
  }
  if (0x1f < uVar2) {
    uVar1 = uVar5;
  }
  return uVar1;
}



/* 000193dc  FUN_000193dc */

undefined8 * FUN_000193dc(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = FUN_000186d4(param_1);
  if (lVar2 == CONCAT44(DAT_000193fc,DAT_00019400)) {
    puVar1 = *(undefined8 **)(param_1 + -5);
  }
  else {
    puVar1 = param_1 + 0xb;
  }
  return puVar1;
}



/* 00019404  FUN_00019404 */

undefined8 FUN_00019404(int *param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  int local_14;
  
  piVar1 = *(int **)(DAT_00019434 + 0x19410);
  local_14 = *piVar1;
  puVar2 = &local_18;
  local_18 = param_3;
  src_EHABI__000211e4(param_1,0,param_2,0,puVar2);
  if (*piVar1 == local_14) {
    return CONCAT44(param_2,puVar2);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 00019438  FUN_00019438 */

void FUN_00019438(size_t param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  void *local_18;
  int local_14;
  
  piVar3 = *(int **)(DAT_00019478 + 0x1944a);
  local_14 = *piVar3;
  if (param_1 == 0) {
    param_1 = 1;
  }
  local_18 = param_3;
  iVar1 = posix_memalign(&local_18,0x10,param_1);
  pvVar2 = local_18;
  if (iVar1 != 0) {
    pvVar2 = (void *)FUN_0001947c(param_1);
  }
  if (*piVar3 == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pvVar2);
}



/* 0001947c  FUN_0001947c */

void FUN_0001947c(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  pthread_mutex_t *local_20;
  int local_1c;
  
  iVar4 = DAT_00019530;
  piVar7 = *(int **)(DAT_0001952c + 0x1948e);
  local_1c = *piVar7;
  local_20 = (pthread_mutex_t *)(DAT_00019530 + 0x1949c);
  pthread_mutex_lock(local_20);
  puVar2 = *(ushort **)(iVar4 + 0x194a0);
  uVar5 = (param_1 + 3U >> 2) + 1;
  if (puVar2 == (ushort *)0x0) {
    puVar2 = (ushort *)(DAT_00019534 + 0x194b8);
    *(ushort **)(iVar4 + 0x194a0) = puVar2;
    puVar2[0] = 0x80;
    puVar2[1] = 0x80;
  }
  puVar6 = (ushort *)0x0;
  while( true ) {
    puVar3 = puVar2;
    if ((puVar3 == (ushort *)0x0) || (puVar3 == (ushort *)(DAT_00019538 + 0x196c2)))
    goto LAB_0001950c;
    uVar1 = puVar3[1];
    if (uVar5 < uVar1) break;
    if (uVar5 == uVar1) {
      uVar5 = (uint)*puVar3;
      if (puVar6 != (ushort *)0x0) {
        *puVar6 = *puVar3;
      }
      else {
        uVar5 = DAT_00019538 + 0x194c2 + uVar5 * 4;
      }
      if (puVar6 == (ushort *)0x0) {
        *(uint *)(iVar4 + 0x194a0) = uVar5;
      }
      *puVar3 = 0;
LAB_0001950c:
      FUN_00019670(&local_20);
      iVar4 = *piVar7 - local_1c;
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar4);
      }
      return;
    }
    puVar2 = (ushort *)(DAT_00019538 + 0x194c2 + (uint)*puVar3 * 4);
    puVar6 = puVar3;
  }
  uVar1 = uVar1 - (ushort)uVar5;
  puVar3[1] = uVar1;
  puVar3[(uint)uVar1 * 2] = 0;
  puVar3[(uint)uVar1 * 2 + 1] = (ushort)uVar5;
  goto LAB_0001950c;
}



/* 0001953c  FUN_0001953c */

void * FUN_0001953c(size_t param_1,size_t param_2)

{
  void *pvVar1;
  
  pvVar1 = calloc(param_1,param_2);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_0001947c(param_1 * param_2);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      __aeabi_memclr(pvVar1,param_1 * param_2);
    }
  }
  return pvVar1;
}



/* 00019570  FUN_00019570 */

void FUN_00019570(undefined4 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int *piVar9;
  ushort *puVar10;
  
  iVar3 = DAT_00019648;
  if (((undefined4 *)(DAT_0001958c + 0x19776) <= param_1) ||
     (param_1 < (undefined4 *)(DAT_0001958c + 0x19576))) {
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&LAB_0002244c + DAT_00022448))();
    return;
  }
  piVar9 = *(int **)(DAT_00019644 + 0x195a0);
  iVar5 = *piVar9;
  pthread_mutex_lock((pthread_mutex_t *)(DAT_00019648 + 0x195ae));
  puVar6 = (ushort *)(param_1 + -1);
  iVar7 = DAT_0001964c + 0x195c8;
  puVar4 = *(ushort **)(iVar3 + 0x195b2);
  puVar10 = (ushort *)0x0;
  do {
    puVar8 = puVar4;
    if ((puVar8 == (ushort *)0x0) || (puVar8 == (ushort *)((int)&DAT_000197c8 + DAT_0001964c))) {
      *puVar6 = (ushort)((uint)((int)*(ushort **)(iVar3 + 0x195b2) - iVar7) >> 2);
      *(ushort **)(iVar3 + 0x195b2) = puVar6;
LAB_00019628:
      FUN_00019670((undefined4 *)&stack0xffffffd8);
      if (*piVar9 == iVar5) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar1 = puVar8[1];
    uVar2 = *(ushort *)((int)param_1 + -2);
    if (puVar8 + (uint)uVar1 * 2 == puVar6) {
      puVar8[1] = uVar2 + uVar1;
      goto LAB_00019628;
    }
    if (puVar6 + (uint)uVar2 * 2 == puVar8) {
      *(ushort *)((int)param_1 + -2) = uVar2 + uVar1;
      if (puVar10 == (ushort *)0x0) {
        *(ushort **)(iVar3 + 0x195b2) = puVar6;
        *puVar6 = *puVar8;
      }
      else {
        *puVar10 = (ushort)((uint)((int)puVar6 - iVar7) >> 2);
      }
      goto LAB_00019628;
    }
    puVar4 = (ushort *)(iVar7 + (uint)*puVar8 * 4);
    puVar10 = puVar8;
  } while( true );
}



/* 00019650  FUN_00019650 */

void FUN_00019650(undefined4 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int *piVar9;
  ushort *puVar10;
  
  iVar3 = DAT_00019648;
  if (((undefined4 *)(DAT_0001966c + 0x19856) <= param_1) ||
     (param_1 < (undefined4 *)(DAT_0001966c + 0x19656))) {
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&LAB_0002244c + DAT_00022448))();
    return;
  }
  piVar9 = *(int **)(DAT_00019644 + 0x195a0);
  iVar5 = *piVar9;
  pthread_mutex_lock((pthread_mutex_t *)(DAT_00019648 + 0x195ae));
  puVar6 = (ushort *)(param_1 + -1);
  iVar7 = DAT_0001964c + 0x195c8;
  puVar4 = *(ushort **)(iVar3 + 0x195b2);
  puVar10 = (ushort *)0x0;
  do {
    puVar8 = puVar4;
    if ((puVar8 == (ushort *)0x0) || (puVar8 == (ushort *)((int)&DAT_000197c8 + DAT_0001964c))) {
      *puVar6 = (ushort)((uint)((int)*(ushort **)(iVar3 + 0x195b2) - iVar7) >> 2);
      *(ushort **)(iVar3 + 0x195b2) = puVar6;
LAB_00019628:
      FUN_00019670((undefined4 *)&stack0xffffffd8);
      if (*piVar9 == iVar5) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar1 = puVar8[1];
    uVar2 = *(ushort *)((int)param_1 + -2);
    if (puVar8 + (uint)uVar1 * 2 == puVar6) {
      puVar8[1] = uVar2 + uVar1;
      goto LAB_00019628;
    }
    if (puVar6 + (uint)uVar2 * 2 == puVar8) {
      *(ushort *)((int)param_1 + -2) = uVar2 + uVar1;
      if (puVar10 == (ushort *)0x0) {
        *(ushort **)(iVar3 + 0x195b2) = puVar6;
        *puVar6 = *puVar8;
      }
      else {
        *puVar10 = (ushort)((uint)((int)puVar6 - iVar7) >> 2);
      }
      goto LAB_00019628;
    }
    puVar4 = (ushort *)(iVar7 + (uint)*puVar8 * 4);
    puVar10 = puVar8;
  } while( true );
}



/* 00019670  FUN_00019670 */

undefined4 * FUN_00019670(undefined4 *param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)*param_1);
  return param_1;
}



/* 00019684  FUN_00019684 */

void FUN_00019684(void)

{
  return;
}



/* 0001969c  src_abort_message__0001969c */

void src_abort_message__0001969c
               (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int iVar5;
  undefined4 uVar6;
  FILE *__s;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 local_44c;
  undefined1 auStack_448 [1024];
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  char *local_2c;
  undefined4 *local_28;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  __s = (FILE *)(*(int *)(iRam000196f0 + 0x196b8) + 0xa8);
  local_28 = &local_c;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(__s,param_1,&local_c);
  fputc(10,__s);
  local_30 = &local_c;
  vasprintf(&local_2c,param_1,&local_c);
  piVar2 = (int *)__assert2(iRam000196f4 + 0x196ec,0x49,iRam000196f8 + 0x196ee,local_2c);
  iStack_3c = piVar2[2];
  uStack_40 = *(undefined4 *)(*piVar2 + 4);
  uStack_38 = *(undefined4 *)(*piVar2 + 0xc);
  uStack_34 = 0x196f1;
  uVar7 = FUN_000189fc();
  if (((undefined4 *)uVar7 == (undefined4 *)0x0) ||
     (piVar2 = (int *)*(undefined4 *)uVar7, piVar2 == (int *)0x0)) {
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(DAT_000197cc + 0x19714),(int)((ulonglong)uVar7 >> 0x20),extraout_r2,
               extraout_r3);
  }
  bVar1 = FUN_000186dc((uint *)(piVar2 + 10));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(DAT_000197c8 + 0x1979a),*(undefined4 *)(DAT_000197c4 + 0x19798),
               extraout_r2_00,extraout_r3_00);
  }
  lVar8 = FUN_000186d4((undefined8 *)(piVar2 + 10));
  if (lVar8 == CONCAT44(DAT_000197b0,DAT_000197b4)) {
    piStack_44 = (int *)*piVar2;
  }
  else {
    piStack_44 = piVar2 + 0x20;
  }
  iVar5 = piVar2[1];
  local_44c = 0x400;
  uVar3 = FUN_000197f4(*(char **)(iVar5 + 4),auStack_448,&local_44c,&iStack_48);
  if (iStack_48 != 0) {
    uVar3 = *(undefined4 *)(iVar5 + 4);
  }
  iVar5 = (**(code **)(**(int **)(DAT_000197b8 + 0x19768) + 0x10))
                    (*(int **)(DAT_000197b8 + 0x19768),iVar5,&piStack_44);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(DAT_000197c0 + 0x197aa),*(undefined4 *)(DAT_000197bc + 0x197a8),uVar3,
               extraout_r3_01);
  }
  uVar6 = *(undefined4 *)(DAT_000197d0 + 0x1977e);
  uVar4 = (**(code **)(*piStack_44 + 8))();
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c((char *)(DAT_000197d4 + 0x1978e),uVar6,uVar3,uVar4);
}



/* 000197d8  FUN_000197d8 */

void FUN_000197d8(void)

{
  *(int *)(DAT_000197ec + 0x197e4) = DAT_000197f0 + 0x197e6;
                    /* WARNING: Subroutine does not return */
  FUN_00018bb8();
}



/* 000197f4  FUN_000197f4 */

void FUN_000197f4(char *param_1,void *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *extraout_r2;
  int *extraout_r2_00;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  void *local_11c8;
  undefined4 local_11c4;
  undefined4 uStack_11c0;
  undefined4 local_11bc;
  undefined4 uStack_11b8;
  int local_11b4;
  int iStack_11b0;
  int local_11ac;
  char *local_11a8;
  char *local_11a4;
  undefined1 *local_11a0;
  undefined1 *puStack_119c;
  undefined1 **local_1198;
  undefined1 auStack_1194 [128];
  undefined1 *local_1114;
  undefined1 *puStack_1110;
  undefined1 **local_110c;
  undefined1 auStack_1108 [128];
  undefined1 *local_1088;
  undefined1 *puStack_1084;
  undefined1 **local_1080;
  undefined1 auStack_107c [32];
  undefined1 *local_105c;
  undefined1 *puStack_1058;
  undefined2 *local_1054;
  undefined1 auStack_1050 [16];
  undefined2 local_1040;
  undefined1 local_103e;
  undefined4 local_1038;
  undefined4 local_1034;
  undefined4 *puStack_38;
  int iStack_2c;
  
  piVar8 = *(int **)(DAT_00019a1c + 0x1980e);
  iStack_2c = *piVar8;
  if ((param_1 == (char *)0x0) || ((param_2 != (void *)0x0 && (param_3 == (undefined4 *)0x0)))) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0xfffffffd;
    }
    goto LAB_000199e6;
  }
  sVar4 = strlen(param_1);
  local_11a4 = param_1 + sVar4;
  local_11a0 = auStack_1194;
  puStack_38 = &local_1038;
  local_1198 = &local_1114;
  local_1114 = auStack_1108;
  local_110c = &local_1088;
  local_1088 = auStack_107c;
  local_1080 = &local_105c;
  local_105c = auStack_1050;
  local_1054 = &local_1040;
  local_1040 = 1;
  local_103e = 0;
  local_1038 = 0;
  local_1034 = 0;
  local_11bc = 0xffffffff;
  uStack_11b8 = 0xffffffff;
  local_11a8 = param_1;
  puStack_119c = local_11a0;
  puStack_1110 = local_1114;
  puStack_1084 = local_1088;
  puStack_1058 = local_105c;
  uVar10 = FUN_00019b34((int *)&local_11a8,(char *)(DAT_00019a20 + 0x19850),
                        (char *)(DAT_00019a20 + 0x19852));
  if ((int)uVar10 == 0) {
    uVar10 = FUN_00019b34((int *)&local_11a8,(char *)(DAT_00019a28 + 0x198f2),
                          (char *)(DAT_00019a28 + 0x198f6));
    uVar9 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 == 0) {
      piVar6 = (int *)FUN_0001a1cc((int *)&local_11a8,uVar9,extraout_r2_00,(int)extraout_r3_00);
      if (local_11a4 != local_11a8) goto LAB_00019992;
    }
    else {
      local_11ac = FUN_00019ba4((int *)&local_11a8,uVar9,extraout_r2_00,extraout_r3_00);
      if ((local_11ac == 0) ||
         (iVar7 = FUN_00019b34((int *)&local_11a8,(char *)(DAT_00019a2c + 0x1990c),
                               (char *)(DAT_00019a2c + 0x19919)), iVar7 == 0)) {
LAB_00019980:
        piVar6 = (int *)0x0;
      }
      else {
        if ((local_11a8 == local_11a4) || (*local_11a8 != '_')) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
          local_11a8 = local_11a8 + 1;
        }
        piVar6 = (int *)0x0;
        FUN_0001a13c(&local_11b4,&local_11a8,0);
        if ((!bVar1) || (local_11b4 != iStack_11b0)) {
          if (local_11a4 != local_11a8) {
            if (*local_11a8 != '.') goto LAB_00019980;
            local_11a8 = local_11a4;
          }
          piVar6 = (int *)FUN_0001a198((int)&local_11a8,(char *)(DAT_00019a30 + 0x1997a),&local_11ac
                                      );
        }
      }
    }
LAB_00019984:
    if (piVar6 == (int *)0x0) goto LAB_00019992;
    if (param_2 == (void *)0x0) {
      uVar9 = 0x400;
      param_2 = malloc(0x400);
      if (param_2 != (void *)0x0) goto LAB_000199a8;
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = *param_3;
LAB_000199a8:
      local_11c4 = 0;
      local_11c8 = param_2;
      uStack_11c0 = uVar9;
      FUN_00019a34(piVar6,&local_11c8);
      FUN_00019a5a((int *)&local_11c8,0);
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = local_11c4;
      }
      uVar9 = 0;
    }
  }
  else {
    piVar5 = (int *)FUN_00019ba4((int *)&local_11a8,(int)((ulonglong)uVar10 >> 0x20),extraout_r2,
                                 extraout_r3);
    pcVar3 = local_11a4;
    pcVar2 = local_11a8;
    if (piVar5 != (int *)0x0) {
      piVar6 = piVar5;
      if (local_11a4 != local_11a8) {
        if (*local_11a8 != '.') goto LAB_00019992;
        piVar6 = FUN_0001b0ee((int)&local_1038,0x14);
        *piVar6 = DAT_00019a24 + 0x198e4;
        piVar6[1] = 0x1010101;
        piVar6[2] = (int)piVar5;
        piVar6[3] = (int)pcVar2;
        piVar6[4] = (int)pcVar3;
        local_11a8 = local_11a4;
      }
      goto LAB_00019984;
    }
LAB_00019992:
    uVar9 = 0xfffffffe;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar9;
  }
  FUN_00019a74((int)&local_11a8);
LAB_000199e6:
  iVar7 = *piVar8 - iStack_2c;
  if (iVar7 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar7);
}



/* 00019a34  FUN_00019a34 */

void FUN_00019a34(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x10))(param_1);
  if (*(char *)((int)param_1 + 5) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00019a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))(param_1,param_2);
  return;
}



/* 00019a5a  FUN_00019a5a */

void FUN_00019a5a(int *param_1,undefined1 param_2)

{
  int iVar1;
  
  FUN_00019b04(param_1,1);
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  *(undefined1 *)(*param_1 + iVar1) = param_2;
  return;
}



/* 00019a74  FUN_00019a74 */

int FUN_00019a74(int param_1)

{
  undefined4 *__ptr;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0x1170);
  while (__ptr = (undefined4 *)*puVar1, __ptr != (undefined4 *)0x0) {
    *puVar1 = *__ptr;
    if ((undefined4 *)(param_1 + 0x170) != __ptr) {
      free(__ptr);
    }
  }
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *puVar1 = (undefined4 *)(param_1 + 0x170);
  if (*(void **)(param_1 + 0x14c) != (void *)(param_1 + 0x158)) {
    free(*(void **)(param_1 + 0x14c));
  }
  FUN_00019ad4((undefined4 *)(param_1 + 0x120));
  FUN_00019aec((undefined4 *)(param_1 + 0x94));
  FUN_00019aec((undefined4 *)(param_1 + 8));
  return param_1;
}



/* 00019ad4  FUN_00019ad4 */

undefined4 * FUN_00019ad4(undefined4 *param_1)

{
  if ((undefined4 *)*param_1 != param_1 + 3) {
    free((undefined4 *)*param_1);
  }
  return param_1;
}



/* 00019aec  FUN_00019aec */

undefined4 * FUN_00019aec(undefined4 *param_1)

{
  if ((undefined4 *)*param_1 != param_1 + 3) {
    free((undefined4 *)*param_1);
  }
  return param_1;
}



/* 00019b04  FUN_00019b04 */

void FUN_00019b04(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  size_t __size;
  uint uVar2;
  
  uVar2 = param_1[2];
  __size = param_2 + param_1[1];
  if (__size < uVar2) {
    return;
  }
  if (__size <= uVar2 * 2) {
    __size = uVar2 << 1;
  }
  param_1[2] = __size;
  pvVar1 = realloc((void *)*param_1,__size);
  *param_1 = pvVar1;
  if (pvVar1 != (void *)0x0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00018bb8();
}



/* 00019b34  FUN_00019b34 */

void FUN_00019b34(int *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  int local_24;
  int iStack_20;
  int local_1c;
  
  piVar2 = *(int **)(DAT_00019b88 + 0x19b4a);
  local_1c = *piVar2;
  local_24 = *param_1;
  iStack_20 = param_1[1];
  iVar1 = FUN_0001a9a8(&local_24,param_2,param_3);
  if (iVar1 != 0) {
    *param_1 = (int)(param_3 + (*param_1 - (int)param_2));
  }
  if (*piVar2 == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1 != 0);
}



/* 00019b8c  FUN_00019b8c */

undefined4 * FUN_00019b8c(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  
  *param_1 = param_2;
  sVar1 = strlen(param_2);
  param_1[1] = param_2 + sVar1;
  return param_1;
}



/* 00019ba4  FUN_00019ba4 */

void FUN_00019ba4(int *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  int extraout_r1;
  char *pcVar10;
  byte *pbVar11;
  int *extraout_r2;
  int iVar12;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int *extraout_r2_04;
  undefined4 extraout_r2_05;
  byte *pbVar13;
  undefined1 *puVar14;
  undefined1 *extraout_r3;
  int iVar15;
  uint uVar16;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  undefined1 *extraout_r3_04;
  int extraout_r3_05;
  int *piVar17;
  undefined8 uVar18;
  int local_50;
  uint local_4c;
  int iStack_48;
  int *local_44;
  int local_40;
  undefined4 local_3c;
  char *local_38;
  undefined1 local_34 [4];
  uint local_30;
  int *local_2c;
  int local_28;
  
  piVar17 = *(int **)(DAT_00019f4c + 0x19bb6);
  local_28 = *piVar17;
  pbVar2 = (byte *)*param_1;
  pbVar8 = (byte *)param_1[1];
  if ((pbVar8 == pbVar2) ||
     (param_3 = (int *)(uint)*pbVar2, param_3 != (int *)0x54 && param_3 != (int *)0x47)) {
    local_38 = (char *)0x0;
    local_3c = (char *)((uint)local_3c & 0xffff0000);
    local_34[0] = 0;
    local_30 = param_1[0x54] - param_1[0x53] >> 2;
    local_2c = param_1;
    local_40 = FUN_0001a9e0(param_1,&local_3c,param_3,param_4);
    if (local_40 != 0) {
      iVar3 = param_1[0x53];
      iVar6 = param_1[0x54];
      for (uVar16 = local_30; uVar16 < (uint)(iVar6 - iVar3 >> 2); uVar16 = uVar16 + 1) {
        iVar5 = *(int *)(iVar3 + uVar16 * 4);
        uVar9 = *(uint *)(iVar5 + 8);
        if ((uint)(param_1[0x49] - param_1[0x48] >> 2) <= uVar9) goto LAB_0001a0d2;
        *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(param_1[0x48] + uVar9 * 4);
      }
      param_1[0x54] = iVar3 + local_30 * 4;
      bVar1 = FUN_0001ad8c(&local_2c);
      if (!bVar1) {
        local_44 = (int *)0x0;
        iVar6 = FUN_00019b34(param_1,(char *)(DAT_00019f5c + 0x19ce8),
                             (char *)(DAT_00019f5c + 0x19cf5));
        iVar3 = extraout_r2_00;
        uVar16 = extraout_r3_00;
        if (iVar6 == 0) {
LAB_00019da0:
          local_50 = 0;
          if (((((uint)local_3c & 0xff) != 0) || (local_3c._1_1_ == '\0')) ||
             (local_50 = FUN_0001a1cc(param_1,0,iVar3,uVar16), iVar3 = extraout_r2_02,
             uVar16 = extraout_r3_02, local_50 != 0)) {
            pcVar10 = (char *)*param_1;
            if ((pcVar10 == (char *)param_1[1]) || (*pcVar10 != 'v')) {
              iVar6 = param_1[3];
              iVar5 = iVar6 - param_1[2];
              do {
                local_4c = FUN_0001a1cc(param_1,iVar6,iVar3,uVar16);
                if (local_4c == 0) goto LAB_0001a0d2;
                FUN_0001aedc(param_1 + 2,&local_4c);
                bVar1 = FUN_0001ad8c(&local_2c);
                iVar6 = extraout_r1;
                iVar3 = extraout_r2_03;
                uVar16 = extraout_r3_03;
              } while (!bVar1);
              FUN_0001af58(&local_4c,(int)param_1,iVar5 >> 2);
            }
            else {
              *param_1 = (int)(pcVar10 + 1);
              local_4c = 0;
              iStack_48 = 0;
            }
            FUN_0001af78((int)param_1,&local_50,&local_40,&local_4c,&local_44,&local_38,local_34);
          }
        }
        else {
          iVar6 = param_1[2];
          iVar5 = param_1[3];
          uVar16 = extraout_r3_00;
          while( true ) {
            pbVar2 = (byte *)*param_1;
            pbVar8 = (byte *)param_1[1];
            if ((pbVar2 != pbVar8) && (pbVar8 = (byte *)(uint)*pbVar2, pbVar8 == (byte *)0x45)) {
              *param_1 = (int)(pbVar2 + 1);
              FUN_0001af58(&local_4c,(int)param_1,iVar5 - iVar6 >> 2);
              local_44 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
              iVar3 = DAT_0001a0f4;
              *local_44 = DAT_00019f68 + 0x19d9e;
              local_44[1] = iVar3;
              local_44[2] = local_4c;
              local_44[3] = iStack_48;
              uVar16 = local_4c;
              goto LAB_00019da0;
            }
            local_4c = FUN_0001adb0(param_1,pbVar8,iVar3,uVar16);
            if (local_4c == 0) break;
            FUN_0001aedc(param_1 + 2,&local_4c);
            iVar3 = extraout_r2_01;
            uVar16 = extraout_r3_01;
          }
        }
      }
    }
    goto LAB_0001a0d2;
  }
  pbVar13 = pbVar8 + -(int)pbVar2;
  if (pbVar13 == (byte *)0x0) goto LAB_0001a0d2;
  if (param_3 == (int *)0x47) {
    if (pbVar13 < (byte *)0x2) goto LAB_0001a0d2;
    if (pbVar2[1] == 0x52) {
      *param_1 = (int)(pbVar2 + 2);
      iVar3 = FUN_0001a9e0(param_1,(int *)0x0,(int *)0x47,pbVar13);
      if (iVar3 == 0) goto LAB_0001a0d2;
      iVar6 = FUN_0001b08c(param_1,&local_3c);
      pcVar10 = (char *)*param_1;
      if ((pcVar10 == (char *)param_1[1]) || (*pcVar10 != '_')) {
        if (iVar6 == 0) goto LAB_0001a0d2;
      }
      else {
        *param_1 = (int)(pcVar10 + 1);
      }
      piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
      iVar12 = DAT_0001a138 + 0x19f46;
      iVar5 = DAT_0001a134 + 0x19f4a;
      iVar15 = DAT_0001a138 + 0x19f5e;
      iVar6 = DAT_0001a0ec;
    }
    else {
      if (pbVar2[1] != 0x56) goto LAB_0001a0d2;
      *param_1 = (int)(pbVar2 + 2);
      iVar3 = FUN_0001a9e0(param_1,(int *)0x0,(int *)0x47,pbVar13);
      if (iVar3 == 0) goto LAB_0001a0d2;
      piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
      iVar12 = DAT_00019f64 + 0x19d6e;
      iVar5 = DAT_00019f60 + 0x19d72;
      iVar15 = DAT_00019f64 + 0x19d81;
      iVar6 = DAT_0001a0ec;
    }
    goto LAB_0001a0b8;
  }
  if (param_3 != (int *)0x54) goto LAB_0001a0d2;
  pbVar11 = pbVar2 + 1;
  if (pbVar13 < (byte *)0x2) {
switchD_00019e44_caseD_55:
    *param_1 = (int)pbVar11;
    if (pbVar8 == pbVar11) {
      bVar1 = false;
    }
    else {
      bVar1 = *pbVar11 == 0x76;
    }
    uVar18 = FUN_0001afdc(param_1);
    if (((int)uVar18 != 0) ||
       (iVar3 = FUN_00019ba4(param_1,(int)((ulonglong)uVar18 >> 0x20),extraout_r2_04,extraout_r3_04)
       , iVar3 == 0)) goto LAB_0001a0d2;
    piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
    iVar6 = DAT_0001a0ec;
    *piVar4 = DAT_0001a128 + 0x19ed4;
    piVar4[1] = iVar6;
    if (bVar1) {
      iVar6 = DAT_0001a12c + 0x19eda;
      iVar5 = DAT_0001a12c + 0x19eeb;
    }
    else {
      iVar6 = DAT_0001a130 + 0x19f1c;
      iVar5 = DAT_0001a130 + 0x19f31;
    }
    piVar4[2] = iVar6;
    piVar4[3] = iVar5;
  }
  else {
    puVar14 = (undefined1 *)(uint)*pbVar11;
    switch(puVar14) {
    case (undefined1 *)0x53:
      *param_1 = (int)(pbVar2 + 2);
      iVar3 = FUN_0001a1cc(param_1,pbVar8,pbVar11,(int)puVar14);
      if (iVar3 == 0) goto LAB_0001a0d2;
      piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
      iVar12 = DAT_0001a114 + 0x19e7a;
      iVar5 = DAT_0001a110 + 0x19e7e;
      iVar15 = DAT_0001a114 + 0x19e8c;
      iVar6 = DAT_0001a0ec;
      break;
    case (undefined1 *)0x54:
      *param_1 = (int)(pbVar2 + 2);
      iVar3 = FUN_0001a1cc(param_1,pbVar8,pbVar11,(int)puVar14);
      if (iVar3 == 0) goto LAB_0001a0d2;
      piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
      iVar12 = DAT_0001a104 + 0x19f98;
      iVar5 = DAT_0001a100 + 0x19f9c;
      iVar15 = DAT_0001a104 + 0x19fa0;
      iVar6 = DAT_0001a0ec;
      break;
    case (undefined1 *)0x55:
      goto switchD_00019e44_caseD_55;
    case (undefined1 *)0x56:
      *param_1 = (int)(pbVar2 + 2);
      iVar3 = FUN_0001a1cc(param_1,pbVar8,pbVar11,(int)puVar14);
      if (iVar3 == 0) goto LAB_0001a0d2;
      piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
      iVar12 = DAT_0001a0fc + 0x19fca;
      iVar5 = DAT_0001a0f8 + 0x19fce;
      iVar15 = DAT_0001a0fc + 0x19fd5;
      iVar6 = DAT_0001a0ec;
      break;
    case (undefined1 *)0x57:
      *param_1 = (int)(pbVar2 + 2);
      local_3c = (char *)FUN_0001a9e0(param_1,(int *)0x0,(int *)pbVar11,puVar14);
      if (local_3c != (char *)0x0) {
        FUN_0001a198((int)param_1,(char *)(DAT_0001a11c + 0x19ff2),&local_3c);
      }
      goto LAB_0001a0d2;
    default:
      if (puVar14 == (undefined1 *)0x43) {
        *param_1 = (int)(pbVar2 + 2);
        iVar3 = FUN_0001a1cc(param_1,pbVar8,pbVar11,0x43);
        if (iVar3 != 0) {
          FUN_0001a13c(&local_3c,param_1,1);
          pcVar10 = local_38;
          pcVar7 = local_3c;
          if (local_3c != local_38) {
            pcVar7 = (char *)*param_1;
            pcVar10 = (char *)param_1[1];
          }
          if ((local_3c != local_38 && pcVar7 != pcVar10) && (*pcVar7 == '_')) {
            *param_1 = (int)(pcVar7 + 1);
            iVar6 = FUN_0001a1cc(param_1,0x5f,extraout_r2_05,extraout_r3_05);
            if (iVar6 != 0) {
              piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
              iVar5 = DAT_0001a0f0;
              *piVar4 = DAT_0001a118 + 0x1a056;
              piVar4[1] = iVar5;
              piVar4[2] = iVar6;
              piVar4[3] = iVar3;
            }
          }
        }
        goto LAB_0001a0d2;
      }
      if (puVar14 == (undefined1 *)0x48) {
        *param_1 = (int)(pbVar2 + 2);
        iVar3 = FUN_0001a9e0(param_1,(int *)0x0,(int *)pbVar11,(undefined1 *)0x48);
        if (iVar3 == 0) goto LAB_0001a0d2;
        piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
        iVar12 = DAT_0001a124 + 0x1a086;
        iVar5 = DAT_0001a120 + 0x1a08a;
        iVar15 = DAT_0001a124 + 0x1a0ae;
        iVar6 = DAT_0001a0ec;
      }
      else if (puVar14 == (undefined1 *)0x49) {
        *param_1 = (int)(pbVar2 + 2);
        iVar3 = FUN_0001a1cc(param_1,pbVar8,pbVar11,0x49);
        if (iVar3 == 0) goto LAB_0001a0d2;
        piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
        iVar12 = DAT_0001a10c + 0x1a0b4;
        iVar5 = DAT_0001a108 + 0x1a0b8;
        iVar15 = DAT_0001a10c + 0x1a0c1;
        iVar6 = DAT_0001a0ec;
      }
      else {
        if (puVar14 != (undefined1 *)0x63) goto switchD_00019e44_caseD_55;
        *param_1 = (int)(pbVar2 + 2);
        iVar3 = FUN_0001afdc(param_1);
        if (iVar3 != 0) goto LAB_0001a0d2;
        uVar18 = FUN_0001afdc(param_1);
        if (((int)uVar18 != 0) ||
           (iVar3 = FUN_00019ba4(param_1,(int)((ulonglong)uVar18 >> 0x20),extraout_r2,extraout_r3),
           iVar3 == 0)) goto LAB_0001a0d2;
        piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
        iVar12 = DAT_00019f54 + 0x19c52;
        iVar5 = DAT_00019f50 + 0x19c56;
        iVar15 = DAT_00019f54 + 0x19c6c;
        iVar6 = DAT_00019f58;
      }
    }
LAB_0001a0b8:
    *piVar4 = iVar5;
    piVar4[1] = iVar6;
    piVar4[2] = iVar12;
    piVar4[3] = iVar15;
  }
  piVar4[4] = iVar3;
LAB_0001a0d2:
  iVar3 = *piVar17 - local_28;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



/* 0001a13c  FUN_0001a13c */

void FUN_0001a13c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)*param_2;
  pbVar1 = pbVar2;
  if (param_3 == 0) {
    pbVar3 = (byte *)param_2[1];
  }
  else {
    pbVar3 = (byte *)param_2[1];
    if ((pbVar2 != pbVar3) && (*pbVar2 == 0x6e)) {
      *param_2 = pbVar2 + 1;
      pbVar1 = pbVar2 + 1;
    }
  }
  if ((pbVar3 != pbVar1) && (*pbVar1 - 0x30 < 10)) {
    while ((pbVar3 != pbVar1 && (*pbVar1 - 0x30 < 10))) {
      *param_2 = pbVar1 + 1;
      pbVar1 = pbVar1 + 1;
    }
    *param_1 = pbVar2;
    param_1[1] = pbVar1;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* 0001a198  FUN_0001a198 */

void FUN_0001a198(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x14);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001b180;
  iVar4 = *param_3;
  *piVar2 = DAT_0001b184 + 0x1b17c;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  piVar2[4] = iVar4;
  return;
}



/* 0001a1cc  FUN_0001a1cc */

void FUN_0001a1cc(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *extraout_r2;
  undefined4 extraout_r2_00;
  int *piVar11;
  byte *extraout_r2_01;
  uint extraout_r2_02;
  undefined4 extraout_r2_03;
  uint uVar12;
  uint extraout_r3;
  int extraout_r3_00;
  int iVar13;
  uint extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  int unaff_r5;
  int unaff_r6;
  byte *pbVar14;
  int iVar15;
  int *piVar16;
  undefined8 uVar17;
  int local_38;
  
  iVar7 = DAT_0001a970;
  iVar5 = DAT_0001a954;
  piVar11 = &local_38;
  piVar16 = *(int **)(DAT_0001a4c8 + 0x1a1dc);
  iVar2 = *piVar16;
  pbVar10 = (byte *)*param_1;
  pbVar6 = (byte *)param_1[1];
  pbVar3 = pbVar6 + -(int)pbVar10;
  local_38 = param_4;
  if (pbVar6 == pbVar10) {
switchD_0001a1fe_caseD_42:
    piVar4 = FUN_000201dc(param_1);
    goto LAB_0001a55c;
  }
  uVar12 = (uint)*pbVar10;
  switch(uVar12) {
  case 0x41:
    if (pbVar10 != pbVar6) {
      pbVar3 = pbVar10 + 1;
      *param_1 = (int)pbVar3;
      if ((pbVar6 == pbVar3) || (uVar12 = *pbVar3 - 0x30, 9 < uVar12)) {
        if ((pbVar3 == pbVar6) || (*pbVar3 != 0x5f)) {
          unaff_r5 = FUN_0001bf0c(param_1);
          if (((unaff_r5 == 0) || (pcVar8 = (char *)*param_1, pcVar8 == (char *)param_1[1])) ||
             (*pcVar8 != '_')) goto LAB_0001a918;
          *param_1 = (int)(pcVar8 + 1);
          pbVar6 = (byte *)0x5f;
          pbVar10 = extraout_r2_01;
          uVar12 = extraout_r3_01;
        }
        else {
          *param_1 = (int)(pbVar10 + 2);
          unaff_r5 = 0;
        }
        unaff_r6 = 0;
      }
      else {
        piVar4 = (int *)0x0;
        FUN_0001a13c((undefined4 *)&stack0xffffffd0,param_1,0);
        pcVar8 = (char *)*param_1;
        if (unaff_r6 == 0) {
          unaff_r5 = unaff_r5 + 1;
          unaff_r6 = 1;
        }
        if (pcVar8 == (char *)param_1[1]) goto LAB_0001a55c;
        if (*pcVar8 != '_') goto LAB_0001a918;
        *param_1 = (int)(pcVar8 + 1);
        pbVar6 = (byte *)0x5f;
        pbVar10 = extraout_r2;
        uVar12 = extraout_r3;
      }
      iVar5 = FUN_0001a1cc(param_1,pbVar6,pbVar10,uVar12);
      if (iVar5 != 0) {
        piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
        iVar7 = DAT_0001a92c;
        *piVar4 = DAT_0001a9a4 + 0x1a776;
        piVar4[1] = iVar7;
        piVar4[2] = iVar5;
        piVar4[3] = unaff_r5;
        piVar4[4] = unaff_r6;
        goto LAB_0001a55c;
      }
    }
    goto LAB_0001a918;
  default:
    goto switchD_0001a1fe_caseD_42;
  case 0x43:
    *param_1 = (int)(pbVar10 + 1);
    iVar5 = FUN_0001a1cc(param_1,pbVar6,pbVar10,uVar12);
    if (iVar5 == 0) goto LAB_0001a7d2;
    piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
    iVar13 = DAT_0001a4d0 + 0x1a356;
    iVar7 = DAT_0001a4cc + 0x1a35a;
    iVar15 = DAT_0001a4d0 + 0x1a35e;
LAB_0001a3fc:
    iVar1 = DAT_0001a4d4;
    *piVar4 = iVar7;
    piVar4[1] = iVar1;
    piVar4[2] = iVar5;
    piVar4[3] = iVar13;
    piVar4[4] = iVar15;
    goto LAB_0001a562;
  case 0x44:
    if (pbVar3 < (byte *)0x2) goto LAB_0001a7d2;
    iVar5 = pbVar10[1] - 0x4f;
    piVar4 = (int *)0x0;
    switch(iVar5) {
    case 0:
    case 0x20:
    case 0x28:
    case 0x29:
      goto switchD_0001a1fe_caseD_46;
    default:
      goto switchD_0001a370_caseD_50;
    case 5:
    case 0x25:
      piVar4 = (int *)FUN_0001b888(param_1,iVar5,(int)pbVar10);
      goto LAB_0001a55c;
    case 0x12:
      pbVar10 = pbVar10 + 2;
      pcVar8 = (char *)(DAT_0001a990 + 0x1a788);
      goto LAB_0001a65e;
    case 0x14:
      pcVar8 = (char *)(DAT_0001a994 + 0x1a78e);
      goto LAB_0001a7b4;
    case 0x15:
      pcVar8 = (char *)(DAT_0001a978 + 0x1a794);
      break;
    case 0x16:
      pbVar10 = pbVar10 + 2;
      pcVar8 = (char *)(DAT_0001a97c + 0x1a79c);
      goto LAB_0001a5bc;
    case 0x17:
      pcVar8 = (char *)(DAT_0001a980 + 0x1a7a2);
      break;
    case 0x19:
      pcVar8 = (char *)(DAT_0001a984 + 0x1a7a8);
      break;
    case 0x1a:
      pcVar8 = (char *)(DAT_0001a988 + 0x1a7b0);
      goto LAB_0001a7ee;
    case 0x1f:
      pcVar8 = (char *)(DAT_0001a998 + 0x1a7b6);
LAB_0001a7b4:
      pbVar10 = pbVar10 + 2;
LAB_0001a62e:
      *param_1 = (int)pbVar10;
      piVar4 = (int *)FUN_0001f0ac((int)param_1,pcVar8);
      goto switchD_0001a370_caseD_50;
    case 0x21:
      *param_1 = (int)(pbVar10 + 2);
      iVar5 = FUN_0001a1cc(param_1,iVar5,pbVar10,uVar12);
      if (iVar5 != 0) {
        piVar4 = (int *)FUN_0001da48((int)param_1,(undefined4 *)&stack0xffffffd0);
        goto LAB_0001a562;
      }
      goto LAB_0001a7d2;
    case 0x24:
      pcVar8 = (char *)(DAT_0001a98c + 0x1a7f0);
LAB_0001a7ee:
      pbVar10 = pbVar10 + 2;
LAB_0001a5fe:
      *param_1 = (int)pbVar10;
      piVar4 = (int *)FUN_000201b6((int)param_1,pcVar8);
      goto switchD_0001a370_caseD_50;
    case 0x27:
      iVar5 = FUN_00019b34(param_1,(char *)(DAT_0001a99c + 0x1a7fa),(char *)(DAT_0001a99c + 0x1a7fc)
                          );
      if (iVar5 != 0) {
        pbVar6 = (byte *)*param_1;
        uVar12 = extraout_r2_02;
        if (((byte *)param_1[1] == pbVar6) || (uVar12 = *pbVar6 - 0x31 & 0xff, 8 < uVar12)) {
          if ((pbVar6 == (byte *)param_1[1]) || (*pbVar6 != 0x5f)) {
            unaff_r5 = FUN_0001bf0c(param_1);
            if (((unaff_r5 != 0) && (pcVar8 = (char *)*param_1, pcVar8 != (char *)param_1[1])) &&
               (*pcVar8 == '_')) {
              *param_1 = (int)(pcVar8 + 1);
              iVar5 = FUN_0001a1cc(param_1,0x5f,extraout_r2_03,extraout_r3_04);
              if (iVar5 != 0) {
                piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
                unaff_r6 = 0;
                goto LAB_0001a912;
              }
            }
          }
          else {
            *param_1 = (int)(pbVar6 + 1);
            iVar5 = FUN_0001a1cc(param_1,0x5f,uVar12,extraout_r3_02);
            if (iVar5 != 0) {
              piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
              unaff_r5 = 1;
              unaff_r6 = 1;
LAB_0001a912:
              FUN_00020574(piVar4,iVar5,unaff_r5,unaff_r6);
              goto LAB_0001a55c;
            }
          }
        }
        else {
          piVar4 = (int *)0x0;
          FUN_0001a13c((undefined4 *)&stack0xffffffd0,param_1,0);
          pbVar6 = (byte *)*param_1;
          pbVar10 = (byte *)param_1[1];
          if (pbVar6 == pbVar10) goto LAB_0001a55c;
          if (*pbVar6 == 0x5f) {
            pbVar3 = pbVar6 + 1;
            *param_1 = (int)pbVar3;
            if ((pbVar3 != pbVar10) && (pbVar10 = (byte *)(uint)*pbVar3, pbVar10 == (byte *)0x70)) {
              *param_1 = (int)(pbVar6 + 2);
              piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
              iVar5 = DAT_0001a930;
              if (unaff_r6 == 0) {
                unaff_r6 = 1;
                unaff_r5 = unaff_r5 + 1;
              }
              *piVar4 = DAT_0001a9a0 + 0x1a862;
              piVar4[1] = iVar5;
              piVar4[2] = unaff_r5;
              piVar4[3] = unaff_r6;
              goto LAB_0001a55c;
            }
            iVar5 = FUN_0001a1cc(param_1,pbVar10,pbVar3,extraout_r3_03);
            if (iVar5 != 0) {
              piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
              if (unaff_r6 == 0) {
                unaff_r5 = unaff_r5 + 1;
                unaff_r6 = 1;
              }
              goto LAB_0001a912;
            }
          }
        }
      }
      goto LAB_0001a918;
    }
    pbVar10 = pbVar10 + 2;
LAB_0001a68c:
    *param_1 = (int)pbVar10;
    piVar4 = (int *)FUN_0001f012((int)param_1,pcVar8);
    break;
  case 0x46:
switchD_0001a1fe_caseD_46:
    piVar4 = (int *)FUN_0001fe28(param_1);
    goto LAB_0001a55c;
  case 0x47:
    *param_1 = (int)(pbVar10 + 1);
    iVar5 = FUN_0001a1cc(param_1,pbVar6,pbVar10,uVar12);
    if (iVar5 != 0) {
      piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
      iVar13 = DAT_0001a4dc + 0x1a3f8;
      iVar7 = _end + 0x1a3fc;
      iVar15 = DAT_0001a4dc + 0x1a402;
      goto LAB_0001a3fc;
    }
    goto LAB_0001a7d2;
  case 0x4b:
  case 0x56:
  case 0x72:
    pbVar6 = (byte *)(uint)(uVar12 == 0x72);
    if (pbVar6 < pbVar3) {
      pbVar14 = (byte *)0x1;
      if (uVar12 == 0x72) {
        pbVar14 = (byte *)0x2;
      }
      if (pbVar10[(int)pbVar6] == 0x56) {
        pbVar6 = pbVar14;
      }
    }
    if ((pbVar6 < pbVar3) && (uVar12 = (uint)pbVar10[(int)pbVar6], uVar12 == 0x4b)) {
      pbVar6 = pbVar6 + 1;
    }
    if (pbVar6 < pbVar3) {
      uVar12 = (uint)pbVar10[(int)pbVar6];
      if (uVar12 == 0x46) goto switchD_0001a1fe_caseD_46;
      if ((uVar12 == 0x44) && (pbVar6 = pbVar6 + 1, pbVar6 < pbVar3)) {
        pbVar3 = pbVar10 + (int)pbVar6;
        pbVar6 = (byte *)(*pbVar3 - 0x6f);
        if (pbVar6 < (byte *)0xa) {
          pbVar6 = (byte *)(1 << ((uint)pbVar6 & 0xff));
          pbVar10 = (byte *)0x301;
          if (((uint)pbVar6 & 0x301) != 0) goto switchD_0001a1fe_caseD_46;
        }
        if (*pbVar3 == 0x4f) goto switchD_0001a1fe_caseD_46;
      }
    }
  case 0x55:
    piVar4 = (int *)FUN_00020058(param_1,pbVar6,(int)pbVar10,uVar12);
    goto LAB_0001a55c;
  case 0x4d:
    if (pbVar10 != pbVar6) {
      *param_1 = (int)(pbVar10 + 1);
      uVar17 = FUN_0001a1cc(param_1,pbVar6,pbVar10,uVar12);
      if (((int)uVar17 != 0) &&
         (iVar5 = FUN_0001a1cc(param_1,(int)((ulonglong)uVar17 >> 0x20),extraout_r2_00,
                               extraout_r3_00), iVar5 != 0)) {
        piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
        iVar7 = DAT_0001a4e0;
        *(undefined1 *)((int)piVar4 + 5) = *(undefined1 *)(iVar5 + 5);
        *(undefined1 *)(piVar4 + 1) = 0xd;
        *(undefined2 *)((int)piVar4 + 6) = 0x101;
        *piVar4 = iVar7 + 0x1a450;
        piVar4[2] = (int)uVar17;
        piVar4[3] = iVar5;
        goto LAB_0001a55c;
      }
    }
LAB_0001a918:
    piVar4 = (int *)0x0;
LAB_0001a55c:
    if (piVar4 != (int *)0x0) {
LAB_0001a562:
      FUN_0001aedc(param_1 + 0x25,(undefined4 *)&stack0xffffffcc);
      break;
    }
    goto LAB_0001a7d2;
  case 0x4f:
    *param_1 = (int)(pbVar10 + 1);
    iVar5 = FUN_0001a1cc(param_1,pbVar6,pbVar10,uVar12);
    if (iVar5 != 0) {
      local_38 = 1;
LAB_0001a4b8:
      piVar4 = (int *)FUN_00020290((int)param_1,(int *)&stack0xffffffd0,piVar11);
      goto LAB_0001a562;
    }
    goto LAB_0001a7d2;
  case 0x50:
    *param_1 = (int)(pbVar10 + 1);
    iVar5 = FUN_0001a1cc(param_1,pbVar6,pbVar10,uVar12);
    if (iVar5 != 0) {
      piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0xc);
      iVar7 = DAT_0001a4e4;
      *(undefined1 *)((int)piVar4 + 5) = *(undefined1 *)(iVar5 + 5);
      *(undefined1 *)(piVar4 + 1) = 0xb;
      *(undefined2 *)((int)piVar4 + 6) = 0x101;
      *piVar4 = iVar7 + 0x1a49e;
      piVar4[2] = iVar5;
      goto LAB_0001a562;
    }
    goto LAB_0001a7d2;
  case 0x52:
    *param_1 = (int)(pbVar10 + 1);
    iVar5 = FUN_0001a1cc(param_1,pbVar6,pbVar10,uVar12);
    if (iVar5 != 0) {
      local_38 = 0;
      goto LAB_0001a4b8;
    }
    goto LAB_0001a7d2;
  case 0x53:
    if (((pbVar3 < (byte *)0x2) || (pbVar10[1] == 0)) || (pbVar10[1] == 0x74))
    goto switchD_0001a1fe_caseD_42;
    piVar4 = (int *)FUN_0001b238(param_1);
    if ((((piVar4 == (int *)0x0) || ((char)param_1[0x5a] == '\0')) ||
        ((char *)param_1[1] == (char *)*param_1)) || (*(char *)*param_1 != 'I')) break;
    local_38 = FUN_0001b370(param_1,0);
    if (local_38 != 0) {
      puVar9 = (undefined4 *)&stack0xffffffd0;
LAB_0001a708:
      piVar4 = (int *)FUN_0001b648((int)param_1,puVar9,piVar11);
      goto LAB_0001a562;
    }
    goto LAB_0001a7d2;
  case 0x54:
    if ((((byte *)0x1 < pbVar3) && (pbVar10[1] - 0x65 < 0x11)) &&
       ((1 << (pbVar10[1] - 0x65 & 0xff) & DAT_0001a898) != 0)) goto switchD_0001a1fe_caseD_42;
    piVar4 = (int *)FUN_0001b744(param_1);
    if (piVar4 != (int *)0x0) {
      if ((((char)param_1[0x5a] == '\0') || ((char *)param_1[1] == (char *)*param_1)) ||
         (*(char *)*param_1 != 'I')) goto LAB_0001a562;
      iVar5 = FUN_0001b370(param_1,0);
      if (iVar5 != 0) {
        puVar9 = (undefined4 *)&stack0xffffffcc;
        piVar11 = (int *)&stack0xffffffd0;
        goto LAB_0001a708;
      }
    }
    goto LAB_0001a7d2;
  case 0x61:
    pcVar8 = (char *)(DAT_0001a89c + 0x1a576);
    goto LAB_0001a5a4;
  case 0x62:
    pcVar8 = (char *)(DAT_0001a8a0 + 0x1a57c);
    goto LAB_0001a65c;
  case 99:
    pcVar8 = (char *)(DAT_0001a8a4 + 0x1a582);
    goto LAB_0001a65c;
  case 100:
    *param_1 = (int)(pbVar10 + 1);
    piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
    iVar13 = DAT_0001a8ac + 0x1a59c;
    iVar7 = DAT_0001a8a8 + 0x1a5a0;
    iVar15 = DAT_0001a8ac + 0x1a5a2;
    iVar5 = DAT_0001a8b0;
    goto LAB_0001a6b4;
  case 0x65:
    pcVar8 = (char *)(DAT_0001a920 + 0x1a5a6);
LAB_0001a5a4:
    *param_1 = (int)(pbVar10 + 1);
    piVar4 = (int *)FUN_0001f086((int)param_1,pcVar8);
    break;
  case 0x66:
    pcVar8 = (char *)(DAT_0001a924 + 0x1a5b6);
    goto LAB_0001a61c;
  case 0x67:
    pbVar10 = pbVar10 + 1;
    pcVar8 = (char *)(DAT_0001a928 + 0x1a5be);
LAB_0001a5bc:
    *param_1 = (int)pbVar10;
    piVar4 = (int *)FUN_0001efec((int)param_1,pcVar8);
    break;
  case 0x68:
    pcVar8 = (char *)(DAT_0001a944 + 0x1a5cc);
    goto LAB_0001a5ec;
  case 0x69:
    pcVar8 = (char *)(DAT_0001a950 + 0x1a5d2);
    goto LAB_0001a6c2;
  case 0x6a:
    *param_1 = (int)(pbVar10 + 1);
    piVar4 = (int *)FUN_0001f0d2((int)param_1,(char *)(iVar5 + 0x1a5de));
    break;
  case 0x6c:
    pcVar8 = (char *)(DAT_0001a958 + 0x1a5e8);
    goto LAB_0001a65c;
  case 0x6d:
    pcVar8 = (char *)(DAT_0001a95c + 0x1a5ee);
LAB_0001a5ec:
    *param_1 = (int)(pbVar10 + 1);
    piVar4 = (int *)FUN_00020190((int)param_1,pcVar8);
    break;
  case 0x6e:
    pbVar10 = pbVar10 + 1;
    pcVar8 = (char *)(DAT_0001a96c + 0x1a600);
    goto LAB_0001a5fe;
  case 0x6f:
    *param_1 = (int)(pbVar10 + 1);
    piVar4 = (int *)FUN_0001f060((int)param_1,(char *)(iVar7 + 0x1a614));
    break;
  case 0x73:
    pcVar8 = (char *)(DAT_0001a948 + 0x1a61e);
LAB_0001a61c:
    *param_1 = (int)(pbVar10 + 1);
    piVar4 = (int *)FUN_0001dae8((int)param_1,pcVar8);
    break;
  case 0x74:
    pbVar10 = pbVar10 + 1;
    pcVar8 = (char *)(DAT_0001a94c + 0x1a630);
    goto LAB_0001a62e;
  case 0x75:
    *param_1 = (int)(pbVar10 + 1);
    FUN_0001f7b0((int *)&stack0xffffffd0,param_1);
    if (unaff_r5 != unaff_r6) {
      piVar4 = (int *)FUN_0001e7d4((int)param_1,(undefined4 *)&stack0xffffffd0);
      break;
    }
LAB_0001a7d2:
    piVar4 = (int *)0x0;
    break;
  case 0x76:
    pcVar8 = (char *)(DAT_0001a938 + 0x1a65e);
LAB_0001a65c:
    pbVar10 = pbVar10 + 1;
LAB_0001a65e:
    *param_1 = (int)pbVar10;
    piVar4 = (int *)FUN_0001bdbe((int)param_1,pcVar8);
    break;
  case 0x77:
    *param_1 = (int)(pbVar10 + 1);
    piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
    iVar13 = DAT_0001a940 + 0x1a682;
    iVar7 = DAT_0001a93c + 0x1a686;
    iVar15 = DAT_0001a940 + 0x1a689;
    iVar5 = DAT_0001a934;
    goto LAB_0001a6b4;
  case 0x78:
    pbVar10 = pbVar10 + 1;
    pcVar8 = (char *)(DAT_0001a960 + 0x1a68e);
    goto LAB_0001a68c;
  case 0x79:
    *param_1 = (int)(pbVar10 + 1);
    piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
    iVar13 = DAT_0001a968 + 0x1a6b0;
    iVar7 = DAT_0001a964 + 0x1a6b4;
    iVar15 = DAT_0001a968 + 0x1a6c2;
    iVar5 = DAT_0001a934;
LAB_0001a6b4:
    *piVar4 = iVar7;
    piVar4[1] = iVar5;
    piVar4[2] = iVar13;
    piVar4[3] = iVar15;
    break;
  case 0x7a:
    pcVar8 = (char *)(DAT_0001a974 + 0x1a6c4);
LAB_0001a6c2:
    *param_1 = (int)(pbVar10 + 1);
    piVar4 = (int *)FUN_0001b6c0((int)param_1,pcVar8);
  }
switchD_0001a370_caseD_50:
  if (*piVar16 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar4);
  }
  return;
}



/* 0001a9a8  FUN_0001a9a8 */

undefined4 FUN_0001a9a8(undefined4 *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  
  pcVar1 = (char *)*param_1;
  if ((uint)(param_1[1] - (int)pcVar1) < (uint)((int)param_3 - (int)param_2)) {
    return 0;
  }
  while( true ) {
    if (param_3 == param_2) {
      return 1;
    }
    if (*param_2 != *pcVar1) break;
    pcVar1 = pcVar1 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}



/* 0001a9e0  FUN_0001a9e0 */

void FUN_0001a9e0(int *param_1,int *param_2,int *param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  byte *pbVar11;
  int *piVar12;
  byte *pbVar13;
  int *extraout_r2;
  undefined1 *extraout_r3;
  undefined1 *puVar14;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar15;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined1 *extraout_r3_05;
  int *piVar16;
  int *local_40;
  int *local_3c;
  undefined1 *puStack_38;
  
  piVar16 = *(int **)(DAT_0001ad54 + 0x1a9f2);
  iVar4 = *piVar16;
  pcVar5 = (char *)*param_1;
  pcVar10 = (char *)param_1[1];
  if ((pcVar5 != pcVar10) && (*pcVar5 == 'L')) {
    pcVar5 = pcVar5 + 1;
    *param_1 = (int)pcVar5;
  }
  piVar12 = (int *)(pcVar10 + -(int)pcVar5);
  local_40 = param_2;
  local_3c = param_3;
  puStack_38 = param_4;
  if (piVar12 == (int *)0x0) goto LAB_0001aabc;
  cVar1 = *pcVar5;
  if (cVar1 == 'Z') {
    if (pcVar5 != pcVar10) {
      *param_1 = (int)(pcVar5 + 1);
      iVar8 = FUN_00019ba4(param_1,pcVar10,piVar12,(undefined1 *)0x5a);
      if (iVar8 != 0) {
        pbVar7 = (byte *)*param_1;
        pbVar11 = (byte *)param_1[1];
        if ((pbVar7 != pbVar11) && (*pbVar7 == 0x45)) {
          pbVar13 = pbVar7 + 1;
          *param_1 = (int)pbVar13;
          puVar14 = extraout_r3;
          if (pbVar13 == pbVar11) {
LAB_0001ad2e:
            local_3c = (int *)FUN_0001a9e0(param_1,param_2,(int *)pbVar13,puVar14);
            if (local_3c == (int *)0x0) goto LAB_0001ad58;
            pbVar7 = FUN_0001f92e((byte *)*param_1,(byte *)param_1[1]);
            *param_1 = (int)pbVar7;
          }
          else {
            puVar14 = (undefined1 *)(uint)*pbVar13;
            if (puVar14 != (undefined1 *)0x73) {
              if (*pbVar13 == 100) {
                *param_1 = (int)(pbVar7 + 2);
                FUN_0001a13c(&local_3c,param_1,1);
                pcVar5 = (char *)*param_1;
                if ((pcVar5 != (char *)param_1[1]) && (*pcVar5 == '_')) {
                  *param_1 = (int)(pcVar5 + 1);
                  local_3c = (int *)FUN_0001a9e0(param_1,param_2,extraout_r2,extraout_r3_05);
                  if (local_3c != (int *)0x0) goto LAB_0001ad46;
                }
                goto LAB_0001ad58;
              }
              goto LAB_0001ad2e;
            }
            *param_1 = (int)(pbVar7 + 2);
            pbVar7 = FUN_0001f92e(pbVar7 + 2,pbVar11);
            iVar8 = DAT_0001ad7c;
            *param_1 = (int)pbVar7;
            local_3c = (int *)FUN_0001f0ac((int)param_1,(char *)(iVar8 + 0x1aaac));
          }
LAB_0001ad46:
          piVar12 = (int *)FUN_0001f994((int)param_1,(undefined4 *)&stack0xffffffd4,&local_3c);
          goto LAB_0001ad5a;
        }
      }
    }
  }
  else {
    if (cVar1 == 'S') {
      if (((int *)0x1 < piVar12) && (pcVar5[1] == 't')) goto LAB_0001aabc;
      local_3c = (int *)FUN_0001b238(param_1);
      if ((local_3c == (int *)0x0) ||
         (((char *)param_1[1] == (char *)*param_1 || (*(char *)*param_1 != 'I'))))
      goto LAB_0001ad58;
    }
    else {
      if (cVar1 == 'N') {
        if ((pcVar5 == pcVar10) || (*pcVar5 != 'N')) goto LAB_0001ad58;
        *param_1 = (int)(pcVar5 + 1);
        uVar6 = FUN_0001b678(param_1);
        if (param_2 != (int *)0x0) {
          param_2[1] = uVar6;
        }
        pcVar5 = (char *)*param_1;
        if (pcVar5 == (char *)param_1[1]) {
LAB_0001ab8c:
          if (param_2 != (int *)0x0) {
            uVar3 = 0;
LAB_0001ab90:
            *(undefined1 *)(param_2 + 2) = uVar3;
          }
        }
        else if (*pcVar5 == 'O') {
          *param_1 = (int)(pcVar5 + 1);
          if (param_2 != (int *)0x0) {
            uVar3 = 2;
            goto LAB_0001ab90;
          }
        }
        else {
          if (*pcVar5 != 'R') goto LAB_0001ab8c;
          *param_1 = (int)(pcVar5 + 1);
          if (param_2 != (int *)0x0) {
            uVar3 = 1;
            goto LAB_0001ab90;
          }
        }
        piVar12 = (int *)0x0;
        puStack_38 = &stack0xffffffd0;
        local_3c = param_1;
        iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001ad74 + 0x1ab9e),
                             (char *)(DAT_0001ad74 + 0x1aba0));
        uVar15 = extraout_r3_00;
        if (iVar8 != 0) {
          piVar12 = (int *)FUN_0001b6c0((int)param_1,(char *)(DAT_0001ad78 + 0x1abb6));
          uVar15 = extraout_r3_01;
        }
LAB_0001abc8:
        pcVar5 = (char *)*param_1;
        pcVar10 = (char *)param_1[1];
        if (pcVar5 != pcVar10) {
          if (*pcVar5 == 'E') {
            *param_1 = (int)(pcVar5 + 1);
            if ((piVar12 != (int *)0x0) && (param_1[0x25] != param_1[0x26])) {
              param_1[0x26] = param_1[0x26] + -4;
              goto LAB_0001ad5a;
            }
            goto LAB_0001ad58;
          }
          if (*pcVar5 == 'L') {
            pcVar5 = pcVar5 + 1;
            *param_1 = (int)pcVar5;
          }
        }
        if ((pcVar5 != pcVar10) && (*pcVar5 == 'M')) {
          *param_1 = (int)(pcVar5 + 1);
          if (piVar12 == (int *)0x0) goto LAB_0001ad58;
          goto LAB_0001abc8;
        }
        if (pcVar10 != pcVar5) {
          cVar1 = *pcVar5;
          if (cVar1 == 'C') {
LAB_0001acb8:
            if (piVar12 != (int *)0x0) {
              iVar8 = FUN_0001b904(param_1,(int *)&stack0xffffffd0,(undefined1 *)param_2,uVar15);
              iVar8 = FUN_0001b6e8((int *)&local_3c,iVar8);
              if (iVar8 != 0) {
                piVar9 = (int *)FUN_0001ba24(param_1,piVar12);
                piVar12 = piVar9;
                goto LAB_0001acaa;
              }
            }
            goto LAB_0001ad58;
          }
          if (cVar1 == 'D') {
            if (1 < (uint)((int)pcVar10 - (int)pcVar5)) {
              if ((byte)(pcVar5[1] | 0x20U) == 0x74) {
                iVar8 = FUN_0001b888(param_1,0x74,0x44);
                goto LAB_0001aca2;
              }
              if (pcVar5[1] == 'C') goto LAB_0001ac9a;
            }
            goto LAB_0001acb8;
          }
          if (cVar1 == 'I') {
            piVar9 = param_2;
            if (param_2 != (int *)0x0) {
              piVar9 = (int *)0x1;
            }
            local_40 = (int *)FUN_0001b370(param_1,(int)piVar9);
            if ((local_40 == (int *)0x0) || (piVar12 == (int *)0x0)) goto LAB_0001ad58;
            piVar12 = (int *)FUN_0001b648((int)param_1,(undefined4 *)&stack0xffffffd0,&local_40);
            if (param_2 != (int *)0x0) {
              *(undefined1 *)((int)param_2 + 1) = 1;
            }
            goto LAB_0001acae;
          }
          if (cVar1 != 'S') {
            if (cVar1 == 'T') {
              iVar8 = FUN_0001b744(param_1);
              goto LAB_0001aca2;
            }
            goto LAB_0001ac9a;
          }
          if (((uint)((int)pcVar10 - (int)pcVar5) < 2) || (pcVar5[1] != 't')) {
            piVar9 = (int *)FUN_0001b238(param_1);
            local_40 = piVar9;
            iVar8 = FUN_0001b6e8((int *)&local_3c,(int)piVar9);
            if (iVar8 == 0) goto LAB_0001ad58;
            uVar15 = extraout_r3_02;
            if (piVar12 != piVar9) {
              FUN_0001aedc(param_1 + 0x25,&local_40);
              uVar15 = extraout_r3_03;
            }
            goto LAB_0001abc8;
          }
        }
LAB_0001ac9a:
        iVar8 = FUN_0001bab8(param_1,(undefined1 *)param_2);
LAB_0001aca2:
        piVar9 = (int *)FUN_0001b6e8((int *)&local_3c,iVar8);
LAB_0001acaa:
        if (piVar9 == (int *)0x0) goto LAB_0001ad58;
LAB_0001acae:
        FUN_0001aedc(param_1 + 0x25,(undefined4 *)&stack0xffffffd0);
        uVar15 = extraout_r3_04;
        goto LAB_0001abc8;
      }
LAB_0001aabc:
      iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001ad80 + 0x1aac4),(char *)(DAT_0001ad80 + 0x1aac7)
                          );
      if ((iVar8 == 0) &&
         (iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001ad84 + 0x1aad2),
                               (char *)(DAT_0001ad84 + 0x1aad4)), iVar8 == 0)) {
        piVar12 = (int *)FUN_0001bab8(param_1,(undefined1 *)param_2);
        local_3c = piVar12;
        if (piVar12 == (int *)0x0) goto LAB_0001ad58;
      }
      else {
        iVar8 = FUN_0001bab8(param_1,(undefined1 *)param_2);
        if (iVar8 == 0) {
          piVar12 = (int *)0x0;
          local_3c = (int *)0x0;
          goto LAB_0001ad5a;
        }
        piVar12 = FUN_0001b0ee((int)(param_1 + 0x5c),0xc);
        iVar2 = DAT_0001ad70;
        *piVar12 = DAT_0001ad88 + 0x1aafe;
        piVar12[1] = iVar2;
        piVar12[2] = iVar8;
      }
      local_3c = piVar12;
      if (((char *)param_1[1] == (char *)*param_1) || (*(char *)*param_1 != 'I')) goto LAB_0001ad5a;
      FUN_0001aedc(param_1 + 0x25,&local_3c);
    }
    piVar12 = param_2;
    if (param_2 != (int *)0x0) {
      piVar12 = (int *)0x1;
    }
    iVar8 = FUN_0001b370(param_1,(int)piVar12);
    if (iVar8 != 0) {
      if (param_2 != (int *)0x0) {
        *(undefined1 *)((int)param_2 + 1) = 1;
      }
      piVar12 = (int *)FUN_0001b648((int)param_1,&local_3c,(undefined4 *)&stack0xffffffd4);
      goto LAB_0001ad5a;
    }
  }
LAB_0001ad58:
  piVar12 = (int *)0x0;
LAB_0001ad5a:
  if (*piVar16 == iVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar12);
}



/* 0001ad8c  FUN_0001ad8c */

bool FUN_0001ad8c(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)*param_1;
  if ((char *)((undefined4 *)*param_1)[1] == pcVar2) {
    return true;
  }
  cVar1 = *pcVar2;
  if (cVar1 != '.' && cVar1 != 'E') {
    return cVar1 == '_';
  }
  return true;
}



/* 0001adb0  FUN_0001adb0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0001adb0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  int **ppiVar8;
  byte *pbVar9;
  char *pcVar10;
  int iVar11;
  byte *extraout_r2;
  undefined4 extraout_r2_00;
  uint *puVar12;
  byte *extraout_r2_01;
  uint extraout_r2_02;
  undefined4 extraout_r2_03;
  byte *pbVar13;
  int extraout_r2_04;
  int *extraout_r2_05;
  uint uVar14;
  uint extraout_r3;
  int extraout_r3_00;
  int iVar15;
  uint extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  uint extraout_r3_05;
  undefined1 *extraout_r3_06;
  int unaff_r5;
  bool bVar16;
  int iVar17;
  int unaff_r6;
  int *piVar18;
  undefined8 uVar19;
  uint uStack_38;
  int *piStack_34;
  
  iVar5 = DAT_0001a970;
  iVar11 = DAT_0001a954;
  piVar18 = *(int **)(DAT_0001aed4 + 0x1adc0);
  iVar2 = *piVar18;
  pbVar3 = (byte *)*param_1;
  pbVar9 = (byte *)param_1[1];
  pbVar13 = pbVar9 + -(int)pbVar3;
  if (pbVar13 != (byte *)0x0) {
    param_4 = (uint)*pbVar3;
    if (param_4 == 0x4a) {
      uVar14 = param_1[3];
      pbVar3 = pbVar3 + 1;
      *param_1 = (int)pbVar3;
      iVar5 = uVar14 - param_1[2];
      iVar11 = iVar5 >> 2;
      while( true ) {
        if ((pbVar3 != pbVar9) && (pbVar9 = (byte *)(uint)*pbVar3, pbVar9 == (byte *)0x45)) {
          *param_1 = (int)(pbVar3 + 1);
          FUN_0001af58((undefined4 *)&stack0xffffffd4,(int)param_1,iVar11);
          piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
          iVar11 = DAT_0001aed0;
          *piVar4 = DAT_0001aed8 + 0x1aece;
          piVar4[1] = iVar11;
          piVar4[2] = unaff_r5;
          piVar4[3] = unaff_r6;
          goto LAB_0001ae70;
        }
        unaff_r5 = FUN_0001adb0(param_1,pbVar9,iVar5,uVar14);
        if (unaff_r5 == 0) break;
        FUN_0001aedc(param_1 + 2,(undefined4 *)&stack0xffffffd4);
        pbVar3 = (byte *)*param_1;
        pbVar9 = (byte *)param_1[1];
        iVar5 = extraout_r2_04;
        uVar14 = extraout_r3_05;
      }
LAB_0001ae6e:
      piVar4 = (int *)0x0;
LAB_0001ae70:
      if (*piVar18 != iVar2) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(piVar4);
      }
      return;
    }
    if (param_4 != 0x4c) {
      if (param_4 != 0x58) goto LAB_0001adea;
      *param_1 = (int)(pbVar3 + 1);
      piVar4 = (int *)FUN_0001bf0c(param_1);
LAB_0001ae58:
      if (((piVar4 != (int *)0x0) && (pcVar10 = (char *)*param_1, pcVar10 != (char *)param_1[1])) &&
         (*pcVar10 == 'E')) {
        *param_1 = (int)(pcVar10 + 1);
        goto LAB_0001ae70;
      }
      goto LAB_0001ae6e;
    }
    if (((byte *)0x1 < pbVar13) && (pbVar3[1] == 0x5a)) {
      *param_1 = (int)(pbVar3 + 2);
      piVar4 = (int *)FUN_00019ba4(param_1,0x5a,(int *)pbVar13,(undefined1 *)0x4c);
      goto LAB_0001ae58;
    }
    iVar11 = *piVar18;
    if (iVar11 != iVar2) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    piVar18 = *(int **)(DAT_0001d48c + 0x1d140);
    iVar5 = *piVar18;
    pbVar3 = (byte *)*param_1;
    pbVar9 = (byte *)param_1[1];
    if ((pbVar3 == pbVar9) || (*pbVar3 != 0x4c)) goto LAB_0001d53e;
    pbVar6 = pbVar3 + 1;
    *param_1 = (int)pbVar6;
    if (pbVar9 == pbVar6) {
switchD_0001d170_caseD_55:
      piVar4 = (int *)FUN_0001a1cc(param_1,iVar11,pbVar13,0x4c);
      if (piVar4 == (int *)0x0) {
LAB_0001d53e:
        piVar4 = (int *)0x0;
      }
      else {
        bVar16 = false;
        FUN_0001a13c((undefined4 *)&stack0xffffffd0,param_1,0);
        pcVar10 = (char *)*param_1;
        if (pcVar10 != (char *)param_1[1]) {
          if (*pcVar10 == 'E') {
            bVar16 = true;
            *param_1 = (int)(pcVar10 + 1);
          }
          else {
            bVar16 = false;
          }
        }
        if (unaff_r5 == unaff_r6) {
          if (!bVar16) {
            piVar4 = (int *)0x0;
          }
        }
        else {
          if (!bVar16) goto LAB_0001d53e;
          piVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
          iVar11 = DAT_0001d560;
          *piVar7 = DAT_0001d5b0 + 0x1d254;
          piVar7[1] = iVar11;
          piVar7[2] = (int)piVar4;
          piVar7[3] = unaff_r5;
          piVar7[4] = unaff_r6;
          piVar4 = piVar7;
        }
      }
      goto switchD_0001d170_caseD_54;
    }
    iVar11 = *pbVar6 - 0x54;
    piVar4 = (int *)0x0;
    switch(iVar11) {
    case 0:
      goto switchD_0001d170_caseD_54;
    default:
      goto switchD_0001d170_caseD_55;
    case 0xb:
      uVar19 = FUN_00019b34(param_1,(char *)(DAT_0001d490 + 0x1d1c8),
                            (char *)(DAT_0001d490 + 0x1d1ca));
      if (((((int)uVar19 == 0) ||
           (piVar4 = (int *)FUN_00019ba4(param_1,(int)((ulonglong)uVar19 >> 0x20),extraout_r2_05,
                                         extraout_r3_06), piVar4 == (int *)0x0)) ||
          (pcVar10 = (char *)*param_1, pcVar10 == (char *)param_1[1])) || (*pcVar10 != 'E'))
      goto LAB_0001d53e;
      *param_1 = (int)(pcVar10 + 1);
      goto switchD_0001d170_caseD_54;
    case 0xd:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 != (int *)0x0) break;
      iVar5 = DAT_0001d574 + 0x1d278;
      iVar11 = DAT_0001d574 + 0x1d283;
      goto LAB_0001d47c;
    case 0xe:
      iVar11 = FUN_00019b34(param_1,(char *)(DAT_0001d568 + 0x1d284),
                            (char *)(DAT_0001d568 + 0x1d287));
      if ((iVar11 == 0) &&
         (iVar11 = FUN_00019b34(param_1,(char *)(DAT_0001d56c + 0x1d49c),
                                (char *)(DAT_0001d56c + 0x1d49f)), iVar11 == 0)) goto LAB_0001d53e;
      piVar4 = (int *)FUN_0001db94((int)param_1,(int *)&stack0xffffffd0);
      goto switchD_0001d170_caseD_54;
    case 0xf:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 == (int *)0x0) {
        iVar5 = DAT_0001d570 + 0x1d2aa;
        iVar11 = DAT_0001d570 + 0x1d2ae;
        goto LAB_0001d47c;
      }
      break;
    case 0x10:
      pbVar13 = pbVar3 + 2;
      *param_1 = (int)pbVar13;
      if (0x10 < (uint)((int)pbVar9 - (int)pbVar13)) {
        pbVar6 = pbVar3 + 0x12;
        iVar11 = 0;
LAB_0001d2c4:
        if (iVar11 != 0x10) goto code_r0x0001d2ca;
        *param_1 = (int)pbVar6;
        if ((pbVar6 != pbVar9) && (*pbVar6 == 0x45)) {
          *param_1 = (int)(pbVar3 + 0x13);
          piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
          iVar2 = DAT_0001d5a8 + 0x1d4dc;
          iVar11 = DAT_0001d558;
LAB_0001d52e:
          *piVar4 = iVar2 + 8;
          piVar4[1] = iVar11;
          piVar4[2] = (int)(pbVar3 + 2);
          piVar4[3] = (int)pbVar6;
          goto switchD_0001d170_caseD_54;
        }
      }
      goto LAB_0001d53e;
    case 0x11:
      pbVar13 = pbVar3 + 2;
      *param_1 = (int)pbVar13;
      if ((uint)((int)pbVar9 - (int)pbVar13) < 0x11) goto LAB_0001d53e;
      pbVar6 = pbVar3 + 0x12;
      iVar11 = 0;
      do {
        if (iVar11 == 0x10) {
          *param_1 = (int)pbVar6;
          if ((pbVar6 == pbVar9) || (*pbVar6 != 0x45)) goto LAB_0001d53e;
          *param_1 = (int)(pbVar3 + 0x13);
          piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
          iVar2 = DAT_0001d5ac + 0x1d506;
          iVar11 = DAT_0001d554;
          goto LAB_0001d52e;
        }
        iVar2 = isxdigit((uint)pbVar13[iVar11]);
        iVar11 = iVar11 + 1;
        piVar4 = (int *)0x0;
      } while (iVar2 != 0);
      goto switchD_0001d170_caseD_54;
    case 0x12:
      pbVar13 = pbVar3 + 2;
      *param_1 = (int)pbVar13;
      if ((uint)((int)pbVar9 - (int)pbVar13) < 9) goto LAB_0001d53e;
      pbVar6 = pbVar3 + 10;
      iVar11 = 0;
      do {
        if (iVar11 == 8) {
          *param_1 = (int)pbVar6;
          if ((pbVar6 == pbVar9) || (*pbVar6 != 0x45)) goto LAB_0001d53e;
          *param_1 = (int)(pbVar3 + 0xb);
          piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
          iVar2 = DAT_0001d5a4 + 0x1d530;
          iVar11 = DAT_0001d55c;
          goto LAB_0001d52e;
        }
        iVar2 = isxdigit((uint)pbVar13[iVar11]);
        iVar11 = iVar11 + 1;
        piVar4 = (int *)0x0;
      } while (iVar2 != 0);
switchD_0001d170_caseD_54:
      pbVar13 = (byte *)*piVar18;
      iVar11 = (int)pbVar13 - iVar5;
      if (iVar11 == 0) {
        return;
      }
      break;
    case 0x14:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 == (int *)0x0) {
        iVar5 = DAT_0001d578 + 0x1d35a;
        iVar11 = DAT_0001d578 + 0x1d367;
        goto LAB_0001d47c;
      }
      break;
    case 0x15:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 == (int *)0x0) {
        iVar5 = DAT_0001d584 + 0x1d378;
        iVar11 = iVar5;
        goto LAB_0001d47c;
      }
      break;
    case 0x16:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 != (int *)0x0) break;
      iVar5 = DAT_0001d588 + 0x1d392;
      goto LAB_0001d3a8;
    case 0x18:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 != (int *)0x0) break;
      iVar5 = DAT_0001d58c + 0x1d3aa;
LAB_0001d3a8:
      iVar11 = iVar5 + 1;
LAB_0001d47c:
      piVar18 = *(int **)(DAT_0001db8c + 0x1db24);
      iVar2 = *piVar18;
      uVar19 = FUN_0001a13c((undefined4 *)&stack0xffffffd4,param_1,1);
      if (unaff_r5 != unaff_r6) {
        uVar19 = *(undefined8 *)param_1;
      }
      pcVar10 = (char *)uVar19;
      if ((unaff_r5 == unaff_r6 || pcVar10 == (char *)((ulonglong)uVar19 >> 0x20)) ||
         (*pcVar10 != 'E')) {
        piVar4 = (int *)0x0;
      }
      else {
        *param_1 = (int)(pcVar10 + 1);
        piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
        iVar15 = DAT_0001db88;
        *piVar4 = DAT_0001db90 + 0x1db6a;
        piVar4[1] = iVar15;
        piVar4[2] = iVar5;
        piVar4[3] = iVar11;
        piVar4[4] = unaff_r5;
        piVar4[5] = unaff_r6;
      }
      if (*piVar18 != iVar2) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(piVar4);
      }
      return;
    case 0x19:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 != (int *)0x0) break;
      iVar5 = DAT_0001d590 + 0x1d3c4;
      goto LAB_0001d460;
    case 0x1a:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 == (int *)0x0) {
        iVar5 = DAT_0001d59c + 0x1d3dc;
        iVar11 = DAT_0001d59c + 0x1d3e4;
        goto LAB_0001d47c;
      }
      break;
    case 0x1b:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 == (int *)0x0) {
        iVar5 = DAT_0001d5a0 + 0x1d3f8;
        iVar11 = DAT_0001d5a0 + 0x1d409;
        goto LAB_0001d47c;
      }
      break;
    case 0x1f:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 == (int *)0x0) {
        iVar5 = DAT_0001d57c + 0x1d414;
        iVar11 = DAT_0001d57c + 0x1d419;
        goto LAB_0001d47c;
      }
      break;
    case 0x20:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 == (int *)0x0) {
        iVar5 = DAT_0001d580 + 0x1d42e;
        iVar11 = DAT_0001d580 + 0x1d43c;
        goto LAB_0001d47c;
      }
      break;
    case 0x23:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 == (int *)0x0) {
        iVar5 = DAT_0001d564 + 0x1d44a;
        iVar11 = DAT_0001d564 + 0x1d451;
        goto LAB_0001d47c;
      }
      break;
    case 0x24:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 != (int *)0x0) break;
      iVar5 = DAT_0001d594 + 0x1d462;
LAB_0001d460:
      iVar11 = iVar5 + 2;
      goto LAB_0001d47c;
    case 0x25:
      *param_1 = (int)(pbVar3 + 2);
      iVar11 = *piVar18;
      piVar4 = (int *)(iVar11 - iVar5);
      if (piVar4 == (int *)0x0) {
        iVar5 = DAT_0001d598 + 0x1d47a;
        iVar11 = DAT_0001d598 + 0x1d47d;
        goto LAB_0001d47c;
      }
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar4,iVar11,pbVar13);
  }
LAB_0001adea:
  if (*piVar18 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar12 = &uStack_38;
  piVar18 = *(int **)(DAT_0001a4c8 + 0x1a1dc);
  iVar2 = *piVar18;
  piStack_34 = (int *)0x0;
  pbVar9 = (byte *)*param_1;
  pbVar3 = (byte *)param_1[1];
  pbVar13 = pbVar3 + -(int)pbVar9;
  uStack_38 = param_4;
  if (pbVar3 == pbVar9) {
switchD_0001a1fe_caseD_42:
    piVar4 = FUN_000201dc(param_1);
    goto LAB_0001a55c;
  }
  uVar14 = (uint)*pbVar9;
  switch(uVar14) {
  case 0x41:
    if (pbVar9 != pbVar3) {
      pbVar13 = pbVar9 + 1;
      *param_1 = (int)pbVar13;
      if ((pbVar3 == pbVar13) || (uVar14 = *pbVar13 - 0x30, 9 < uVar14)) {
        if ((pbVar13 == pbVar3) || (*pbVar13 != 0x5f)) {
          unaff_r5 = FUN_0001bf0c(param_1);
          if (((unaff_r5 == 0) || (pcVar10 = (char *)*param_1, pcVar10 == (char *)param_1[1])) ||
             (*pcVar10 != '_')) goto LAB_0001a918;
          *param_1 = (int)(pcVar10 + 1);
          pbVar3 = (byte *)0x5f;
          pbVar9 = extraout_r2_01;
          uVar14 = extraout_r3_01;
        }
        else {
          *param_1 = (int)(pbVar9 + 2);
          unaff_r5 = 0;
        }
        unaff_r6 = 0;
      }
      else {
        piVar4 = (int *)0x0;
        FUN_0001a13c((undefined4 *)&stack0xffffffd0,param_1,0);
        pcVar10 = (char *)*param_1;
        if (unaff_r6 == 0) {
          unaff_r5 = unaff_r5 + 1;
          unaff_r6 = 1;
        }
        if (pcVar10 == (char *)param_1[1]) goto LAB_0001a55c;
        if (*pcVar10 != '_') goto LAB_0001a918;
        *param_1 = (int)(pcVar10 + 1);
        pbVar3 = (byte *)0x5f;
        pbVar9 = extraout_r2;
        uVar14 = extraout_r3;
      }
      iVar11 = FUN_0001a1cc(param_1,pbVar3,pbVar9,uVar14);
      if (iVar11 != 0) {
        piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
        iVar5 = DAT_0001a92c;
        *piVar4 = DAT_0001a9a4 + 0x1a776;
        piVar4[1] = iVar5;
        piVar4[2] = iVar11;
        piVar4[3] = unaff_r5;
        piVar4[4] = unaff_r6;
        goto LAB_0001a55c;
      }
    }
    goto LAB_0001a918;
  default:
    goto switchD_0001a1fe_caseD_42;
  case 0x43:
    *param_1 = (int)(pbVar9 + 1);
    iVar11 = FUN_0001a1cc(param_1,pbVar3,pbVar9,uVar14);
    if (iVar11 == 0) goto LAB_0001a7d2;
    piStack_34 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
    iVar15 = DAT_0001a4d0 + 0x1a356;
    iVar5 = DAT_0001a4cc + 0x1a35a;
    iVar17 = DAT_0001a4d0 + 0x1a35e;
LAB_0001a3fc:
    iVar1 = DAT_0001a4d4;
    *piStack_34 = iVar5;
    piStack_34[1] = iVar1;
    piStack_34[2] = iVar11;
    piStack_34[3] = iVar15;
    piStack_34[4] = iVar17;
    goto LAB_0001a562;
  case 0x44:
    if (pbVar13 < (byte *)0x2) goto LAB_0001a7d2;
    iVar11 = pbVar9[1] - 0x4f;
    piVar4 = (int *)0x0;
    switch(iVar11) {
    case 0:
    case 0x20:
    case 0x28:
    case 0x29:
      goto switchD_0001a1fe_caseD_46;
    default:
      goto switchD_0001a370_caseD_50;
    case 5:
    case 0x25:
      piVar4 = (int *)FUN_0001b888(param_1,iVar11,(int)pbVar9);
      goto LAB_0001a55c;
    case 0x12:
      pbVar9 = pbVar9 + 2;
      pcVar10 = (char *)(DAT_0001a990 + 0x1a788);
      goto LAB_0001a65e;
    case 0x14:
      pcVar10 = (char *)(DAT_0001a994 + 0x1a78e);
      goto LAB_0001a7b4;
    case 0x15:
      pcVar10 = (char *)(DAT_0001a978 + 0x1a794);
      break;
    case 0x16:
      pbVar9 = pbVar9 + 2;
      pcVar10 = (char *)(DAT_0001a97c + 0x1a79c);
      goto LAB_0001a5bc;
    case 0x17:
      pcVar10 = (char *)(DAT_0001a980 + 0x1a7a2);
      break;
    case 0x19:
      pcVar10 = (char *)(DAT_0001a984 + 0x1a7a8);
      break;
    case 0x1a:
      pcVar10 = (char *)(DAT_0001a988 + 0x1a7b0);
      goto LAB_0001a7ee;
    case 0x1f:
      pcVar10 = (char *)(DAT_0001a998 + 0x1a7b6);
LAB_0001a7b4:
      pbVar9 = pbVar9 + 2;
LAB_0001a62e:
      *param_1 = (int)pbVar9;
      piVar4 = (int *)FUN_0001f0ac((int)param_1,pcVar10);
      goto switchD_0001a370_caseD_50;
    case 0x21:
      *param_1 = (int)(pbVar9 + 2);
      iVar11 = FUN_0001a1cc(param_1,iVar11,pbVar9,uVar14);
      if (iVar11 != 0) {
        piStack_34 = (int *)FUN_0001da48((int)param_1,(undefined4 *)&stack0xffffffd0);
        goto LAB_0001a562;
      }
      goto LAB_0001a7d2;
    case 0x24:
      pcVar10 = (char *)(DAT_0001a98c + 0x1a7f0);
LAB_0001a7ee:
      pbVar9 = pbVar9 + 2;
LAB_0001a5fe:
      *param_1 = (int)pbVar9;
      piVar4 = (int *)FUN_000201b6((int)param_1,pcVar10);
      goto switchD_0001a370_caseD_50;
    case 0x27:
      iVar11 = FUN_00019b34(param_1,(char *)(DAT_0001a99c + 0x1a7fa),
                            (char *)(DAT_0001a99c + 0x1a7fc));
      if (iVar11 != 0) {
        pbVar3 = (byte *)*param_1;
        uVar14 = extraout_r2_02;
        if (((byte *)param_1[1] == pbVar3) || (uVar14 = *pbVar3 - 0x31 & 0xff, 8 < uVar14)) {
          if ((pbVar3 == (byte *)param_1[1]) || (*pbVar3 != 0x5f)) {
            unaff_r5 = FUN_0001bf0c(param_1);
            if (((unaff_r5 != 0) && (pcVar10 = (char *)*param_1, pcVar10 != (char *)param_1[1])) &&
               (*pcVar10 == '_')) {
              *param_1 = (int)(pcVar10 + 1);
              iVar11 = FUN_0001a1cc(param_1,0x5f,extraout_r2_03,extraout_r3_04);
              if (iVar11 != 0) {
                piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
                unaff_r6 = 0;
                goto LAB_0001a912;
              }
            }
          }
          else {
            *param_1 = (int)(pbVar3 + 1);
            iVar11 = FUN_0001a1cc(param_1,0x5f,uVar14,extraout_r3_02);
            if (iVar11 != 0) {
              piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
              unaff_r5 = 1;
              unaff_r6 = 1;
LAB_0001a912:
              FUN_00020574(piVar4,iVar11,unaff_r5,unaff_r6);
              goto LAB_0001a55c;
            }
          }
        }
        else {
          piVar4 = (int *)0x0;
          FUN_0001a13c((undefined4 *)&stack0xffffffd0,param_1,0);
          pbVar3 = (byte *)*param_1;
          pbVar9 = (byte *)param_1[1];
          if (pbVar3 == pbVar9) goto LAB_0001a55c;
          if (*pbVar3 == 0x5f) {
            pbVar13 = pbVar3 + 1;
            *param_1 = (int)pbVar13;
            if ((pbVar13 != pbVar9) && (pbVar9 = (byte *)(uint)*pbVar13, pbVar9 == (byte *)0x70)) {
              *param_1 = (int)(pbVar3 + 2);
              piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
              iVar11 = DAT_0001a930;
              if (unaff_r6 == 0) {
                unaff_r6 = 1;
                unaff_r5 = unaff_r5 + 1;
              }
              *piVar4 = DAT_0001a9a0 + 0x1a862;
              piVar4[1] = iVar11;
              piVar4[2] = unaff_r5;
              piVar4[3] = unaff_r6;
              goto LAB_0001a55c;
            }
            iVar11 = FUN_0001a1cc(param_1,pbVar9,pbVar13,extraout_r3_03);
            if (iVar11 != 0) {
              piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
              if (unaff_r6 == 0) {
                unaff_r5 = unaff_r5 + 1;
                unaff_r6 = 1;
              }
              goto LAB_0001a912;
            }
          }
        }
      }
      goto LAB_0001a918;
    }
    pbVar9 = pbVar9 + 2;
LAB_0001a68c:
    *param_1 = (int)pbVar9;
    piVar4 = (int *)FUN_0001f012((int)param_1,pcVar10);
    break;
  case 0x46:
switchD_0001a1fe_caseD_46:
    piVar4 = (int *)FUN_0001fe28(param_1);
    goto LAB_0001a55c;
  case 0x47:
    *param_1 = (int)(pbVar9 + 1);
    iVar11 = FUN_0001a1cc(param_1,pbVar3,pbVar9,uVar14);
    if (iVar11 != 0) {
      piStack_34 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
      iVar15 = DAT_0001a4dc + 0x1a3f8;
      iVar5 = _end + 0x1a3fc;
      iVar17 = DAT_0001a4dc + 0x1a402;
      goto LAB_0001a3fc;
    }
    goto LAB_0001a7d2;
  case 0x4b:
  case 0x56:
  case 0x72:
    pbVar3 = (byte *)(uint)(uVar14 == 0x72);
    if (pbVar3 < pbVar13) {
      pbVar6 = (byte *)0x1;
      if (uVar14 == 0x72) {
        pbVar6 = (byte *)0x2;
      }
      if (pbVar9[(int)pbVar3] == 0x56) {
        pbVar3 = pbVar6;
      }
    }
    if ((pbVar3 < pbVar13) && (uVar14 = (uint)pbVar9[(int)pbVar3], uVar14 == 0x4b)) {
      pbVar3 = pbVar3 + 1;
    }
    if (pbVar3 < pbVar13) {
      uVar14 = (uint)pbVar9[(int)pbVar3];
      if (uVar14 == 0x46) goto switchD_0001a1fe_caseD_46;
      if ((uVar14 == 0x44) && (pbVar3 = pbVar3 + 1, pbVar3 < pbVar13)) {
        pbVar13 = pbVar9 + (int)pbVar3;
        pbVar3 = (byte *)(*pbVar13 - 0x6f);
        if (pbVar3 < (byte *)0xa) {
          pbVar3 = (byte *)(1 << ((uint)pbVar3 & 0xff));
          pbVar9 = (byte *)0x301;
          if (((uint)pbVar3 & 0x301) != 0) goto switchD_0001a1fe_caseD_46;
        }
        if (*pbVar13 == 0x4f) goto switchD_0001a1fe_caseD_46;
      }
    }
  case 0x55:
    piVar4 = (int *)FUN_00020058(param_1,pbVar3,(int)pbVar9,uVar14);
    goto LAB_0001a55c;
  case 0x4d:
    if (pbVar9 != pbVar3) {
      *param_1 = (int)(pbVar9 + 1);
      uVar19 = FUN_0001a1cc(param_1,pbVar3,pbVar9,uVar14);
      if (((int)uVar19 != 0) &&
         (iVar11 = FUN_0001a1cc(param_1,(int)((ulonglong)uVar19 >> 0x20),extraout_r2_00,
                                extraout_r3_00), iVar11 != 0)) {
        piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
        iVar5 = DAT_0001a4e0;
        *(undefined1 *)((int)piVar4 + 5) = *(undefined1 *)(iVar11 + 5);
        *(undefined1 *)(piVar4 + 1) = 0xd;
        *(undefined2 *)((int)piVar4 + 6) = 0x101;
        *piVar4 = iVar5 + 0x1a450;
        piVar4[2] = (int)uVar19;
        piVar4[3] = iVar11;
        goto LAB_0001a55c;
      }
    }
LAB_0001a918:
    piVar4 = (int *)0x0;
LAB_0001a55c:
    piStack_34 = piVar4;
    if (piVar4 != (int *)0x0) {
LAB_0001a562:
      FUN_0001aedc(param_1 + 0x25,&piStack_34);
      piVar4 = piStack_34;
      break;
    }
    goto LAB_0001a7d2;
  case 0x4f:
    *param_1 = (int)(pbVar9 + 1);
    iVar11 = FUN_0001a1cc(param_1,pbVar3,pbVar9,uVar14);
    if (iVar11 != 0) {
      uStack_38 = 1;
LAB_0001a4b8:
      piStack_34 = (int *)FUN_00020290((int)param_1,(int *)&stack0xffffffd0,puVar12);
      goto LAB_0001a562;
    }
    goto LAB_0001a7d2;
  case 0x50:
    *param_1 = (int)(pbVar9 + 1);
    iVar11 = FUN_0001a1cc(param_1,pbVar3,pbVar9,uVar14);
    if (iVar11 != 0) {
      piStack_34 = FUN_0001b0ee((int)(param_1 + 0x5c),0xc);
      iVar5 = DAT_0001a4e4;
      *(undefined1 *)((int)piStack_34 + 5) = *(undefined1 *)(iVar11 + 5);
      *(undefined1 *)(piStack_34 + 1) = 0xb;
      *(undefined2 *)((int)piStack_34 + 6) = 0x101;
      *piStack_34 = iVar5 + 0x1a49e;
      piStack_34[2] = iVar11;
      goto LAB_0001a562;
    }
    goto LAB_0001a7d2;
  case 0x52:
    *param_1 = (int)(pbVar9 + 1);
    iVar11 = FUN_0001a1cc(param_1,pbVar3,pbVar9,uVar14);
    if (iVar11 != 0) {
      uStack_38 = 0;
      goto LAB_0001a4b8;
    }
    goto LAB_0001a7d2;
  case 0x53:
    if (((pbVar13 < (byte *)0x2) || (pbVar9[1] == 0)) || (pbVar9[1] == 0x74))
    goto switchD_0001a1fe_caseD_42;
    piVar4 = (int *)FUN_0001b238(param_1);
    if (((piVar4 == (int *)0x0) || ((char)param_1[0x5a] == '\0')) ||
       (((char *)param_1[1] == (char *)*param_1 || (*(char *)*param_1 != 'I')))) break;
    uStack_38 = FUN_0001b370(param_1,0);
    if (uStack_38 != 0) {
      ppiVar8 = (int **)&stack0xffffffd0;
LAB_0001a708:
      piStack_34 = (int *)FUN_0001b648((int)param_1,ppiVar8,puVar12);
      goto LAB_0001a562;
    }
    goto LAB_0001a7d2;
  case 0x54:
    if ((((byte *)0x1 < pbVar13) && (pbVar9[1] - 0x65 < 0x11)) &&
       ((1 << (pbVar9[1] - 0x65 & 0xff) & DAT_0001a898) != 0)) goto switchD_0001a1fe_caseD_42;
    piStack_34 = (int *)FUN_0001b744(param_1);
    if (piStack_34 != (int *)0x0) {
      if ((((char)param_1[0x5a] == '\0') || ((char *)param_1[1] == (char *)*param_1)) ||
         (*(char *)*param_1 != 'I')) goto LAB_0001a562;
      iVar11 = FUN_0001b370(param_1,0);
      if (iVar11 != 0) {
        ppiVar8 = &piStack_34;
        puVar12 = (uint *)&stack0xffffffd0;
        goto LAB_0001a708;
      }
    }
    goto LAB_0001a7d2;
  case 0x61:
    pcVar10 = (char *)(DAT_0001a89c + 0x1a576);
    goto LAB_0001a5a4;
  case 0x62:
    pcVar10 = (char *)(DAT_0001a8a0 + 0x1a57c);
    goto LAB_0001a65c;
  case 99:
    pcVar10 = (char *)(DAT_0001a8a4 + 0x1a582);
    goto LAB_0001a65c;
  case 100:
    *param_1 = (int)(pbVar9 + 1);
    piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
    iVar15 = DAT_0001a8ac + 0x1a59c;
    iVar5 = DAT_0001a8a8 + 0x1a5a0;
    iVar17 = DAT_0001a8ac + 0x1a5a2;
    iVar11 = DAT_0001a8b0;
    goto LAB_0001a6b4;
  case 0x65:
    pcVar10 = (char *)(DAT_0001a920 + 0x1a5a6);
LAB_0001a5a4:
    *param_1 = (int)(pbVar9 + 1);
    piVar4 = (int *)FUN_0001f086((int)param_1,pcVar10);
    break;
  case 0x66:
    pcVar10 = (char *)(DAT_0001a924 + 0x1a5b6);
    goto LAB_0001a61c;
  case 0x67:
    pbVar9 = pbVar9 + 1;
    pcVar10 = (char *)(DAT_0001a928 + 0x1a5be);
LAB_0001a5bc:
    *param_1 = (int)pbVar9;
    piVar4 = (int *)FUN_0001efec((int)param_1,pcVar10);
    break;
  case 0x68:
    pcVar10 = (char *)(DAT_0001a944 + 0x1a5cc);
    goto LAB_0001a5ec;
  case 0x69:
    pcVar10 = (char *)(DAT_0001a950 + 0x1a5d2);
    goto LAB_0001a6c2;
  case 0x6a:
    *param_1 = (int)(pbVar9 + 1);
    piVar4 = (int *)FUN_0001f0d2((int)param_1,(char *)(iVar11 + 0x1a5de));
    break;
  case 0x6c:
    pcVar10 = (char *)(DAT_0001a958 + 0x1a5e8);
    goto LAB_0001a65c;
  case 0x6d:
    pcVar10 = (char *)(DAT_0001a95c + 0x1a5ee);
LAB_0001a5ec:
    *param_1 = (int)(pbVar9 + 1);
    piVar4 = (int *)FUN_00020190((int)param_1,pcVar10);
    break;
  case 0x6e:
    pbVar9 = pbVar9 + 1;
    pcVar10 = (char *)(DAT_0001a96c + 0x1a600);
    goto LAB_0001a5fe;
  case 0x6f:
    *param_1 = (int)(pbVar9 + 1);
    piVar4 = (int *)FUN_0001f060((int)param_1,(char *)(iVar5 + 0x1a614));
    break;
  case 0x73:
    pcVar10 = (char *)(DAT_0001a948 + 0x1a61e);
LAB_0001a61c:
    *param_1 = (int)(pbVar9 + 1);
    piVar4 = (int *)FUN_0001dae8((int)param_1,pcVar10);
    break;
  case 0x74:
    pbVar9 = pbVar9 + 1;
    pcVar10 = (char *)(DAT_0001a94c + 0x1a630);
    goto LAB_0001a62e;
  case 0x75:
    *param_1 = (int)(pbVar9 + 1);
    FUN_0001f7b0((int *)&stack0xffffffd0,param_1);
    if (unaff_r5 != unaff_r6) {
      piVar4 = (int *)FUN_0001e7d4((int)param_1,(undefined4 *)&stack0xffffffd0);
      break;
    }
LAB_0001a7d2:
    piVar4 = (int *)0x0;
    break;
  case 0x76:
    pcVar10 = (char *)(DAT_0001a938 + 0x1a65e);
LAB_0001a65c:
    pbVar9 = pbVar9 + 1;
LAB_0001a65e:
    *param_1 = (int)pbVar9;
    piVar4 = (int *)FUN_0001bdbe((int)param_1,pcVar10);
    break;
  case 0x77:
    *param_1 = (int)(pbVar9 + 1);
    piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
    iVar15 = DAT_0001a940 + 0x1a682;
    iVar5 = DAT_0001a93c + 0x1a686;
    iVar17 = DAT_0001a940 + 0x1a689;
    iVar11 = DAT_0001a934;
    goto LAB_0001a6b4;
  case 0x78:
    pbVar9 = pbVar9 + 1;
    pcVar10 = (char *)(DAT_0001a960 + 0x1a68e);
    goto LAB_0001a68c;
  case 0x79:
    *param_1 = (int)(pbVar9 + 1);
    piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
    iVar15 = DAT_0001a968 + 0x1a6b0;
    iVar5 = DAT_0001a964 + 0x1a6b4;
    iVar17 = DAT_0001a968 + 0x1a6c2;
    iVar11 = DAT_0001a934;
LAB_0001a6b4:
    *piVar4 = iVar5;
    piVar4[1] = iVar11;
    piVar4[2] = iVar15;
    piVar4[3] = iVar17;
    break;
  case 0x7a:
    pcVar10 = (char *)(DAT_0001a974 + 0x1a6c4);
LAB_0001a6c2:
    *param_1 = (int)(pbVar9 + 1);
    piVar4 = (int *)FUN_0001b6c0((int)param_1,pcVar10);
  }
switchD_0001a370_caseD_50:
  if (*piVar18 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar4);
  }
  return;
code_r0x0001d2ca:
  iVar2 = isxdigit((uint)pbVar13[iVar11]);
  iVar11 = iVar11 + 1;
  piVar4 = (int *)0x0;
  if (iVar2 == 0) goto switchD_0001d170_caseD_54;
  goto LAB_0001d2c4;
}



/* 0001aedc  FUN_0001aedc */

void FUN_0001aedc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *__ptr;
  int iVar4;
  
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 == (undefined4 *)param_1[2]) {
    __ptr = (undefined4 *)*param_1;
    iVar4 = (int)puVar1 - (int)__ptr;
    if (param_1 + 3 == __ptr) {
      pvVar2 = malloc(iVar4 * 2);
      if (pvVar2 == (void *)0x0) goto LAB_0001af54;
      if (iVar4 != 0) {
        __aeabi_memmove4(pvVar2,__ptr,iVar4);
      }
      *param_1 = pvVar2;
    }
    else {
      pvVar2 = realloc(__ptr,iVar4 * 2);
      *param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) {
LAB_0001af54:
                    /* WARNING: Subroutine does not return */
        FUN_00018bb8();
      }
    }
    puVar1 = (undefined4 *)((int)pvVar2 + (iVar4 >> 2) * 4);
    param_1[1] = puVar1;
    param_1[2] = (void *)((int)pvVar2 + (iVar4 >> 1) * 4);
  }
  uVar3 = *param_2;
  param_1[1] = puVar1 + 1;
  *puVar1 = uVar3;
  return;
}



/* 0001af58  FUN_0001af58 */

void FUN_0001af58(undefined4 *param_1,int param_2,int param_3)

{
  FUN_0001e3c8(param_1,param_2,*(int *)(param_2 + 8) + param_3 * 4,*(int *)(param_2 + 0xc));
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 8) + param_3 * 4;
  return;
}



/* 0001af78  FUN_0001af78 */

void FUN_0001af78(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined1 *param_7)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  piVar3 = FUN_0001b0ee(param_1 + 0x170,0x24);
  iVar2 = DAT_0001afd4;
  iVar8 = *param_4;
  iVar5 = param_4[1];
  iVar9 = *param_6;
  uVar1 = *param_7;
  iVar6 = *param_5;
  iVar7 = *param_3;
  iVar4 = *param_2;
  *piVar3 = DAT_0001afd8 + 0x1afbe;
  piVar3[1] = iVar2;
  piVar3[2] = iVar4;
  piVar3[3] = iVar7;
  piVar3[4] = iVar8;
  piVar3[5] = iVar5;
  piVar3[6] = iVar6;
  piVar3[7] = iVar9;
  *(undefined1 *)(piVar3 + 8) = uVar1;
  return;
}



/* 0001afdc  FUN_0001afdc */

void FUN_0001afdc(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int local_2c;
  int iStack_28;
  int local_24;
  int iStack_20;
  int local_1c;
  
  piVar3 = *(int **)(DAT_0001b088 + 0x1afee);
  local_1c = *piVar3;
  pcVar1 = (char *)*param_1;
  if (pcVar1 == (char *)param_1[1]) goto LAB_0001b072;
  if (*pcVar1 == 'h') {
    *param_1 = pcVar1 + 1;
    FUN_0001a13c(&local_24,param_1,1);
  }
  else {
    if (*pcVar1 != 'v') goto LAB_0001b072;
    *param_1 = pcVar1 + 1;
    FUN_0001a13c(&local_24,param_1,1);
    if (((local_24 == iStack_20) || (pcVar1 = (char *)*param_1, pcVar1 == (char *)param_1[1])) ||
       (*pcVar1 != '_')) goto LAB_0001b072;
    *param_1 = pcVar1 + 1;
    FUN_0001a13c(&local_2c,param_1,1);
    local_24 = local_2c;
    iStack_20 = iStack_28;
  }
  if (((local_24 != iStack_20) && (pcVar1 = (char *)*param_1, pcVar1 != (char *)param_1[1])) &&
     (*pcVar1 == '_')) {
    *param_1 = pcVar1 + 1;
  }
LAB_0001b072:
  iVar2 = *piVar3 - local_1c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0001b08c  FUN_0001b08c */

undefined4 FUN_0001b08c(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  
  pbVar3 = (byte *)*param_1;
  if (((byte *)param_1[1] != pbVar3) && (bVar1 = *pbVar3, 0x2f < bVar1)) {
    bVar7 = 0x39 < bVar1;
    bVar6 = bVar1 == 0x3a;
    if (bVar7) {
      bVar1 = bVar1 + 0xbf;
      bVar6 = bVar1 == 0x19;
    }
    if ((!bVar7 || bVar1 < 0x19) || bVar6) {
      iVar5 = 0;
      while (((byte *)param_1[1] != pbVar3 && (uVar2 = (uint)*pbVar3, 0x2f < uVar2))) {
        if (uVar2 < 0x3a) {
          iVar4 = -0x30;
        }
        else {
          if (0x19 < (uVar2 - 0x41 & 0xff)) break;
          iVar4 = -0x37;
        }
        pbVar3 = pbVar3 + 1;
        *param_1 = pbVar3;
        iVar5 = iVar4 + iVar5 * 0x24 + uVar2;
      }
      *param_2 = iVar5;
      return 0;
    }
  }
  return 1;
}



/* 0001b0ee  FUN_0001b0ee */

undefined4 * FUN_0001b0ee(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0x1000);
  uVar5 = param_2 + 0xfU & 0xfffffff0;
  piVar3 = puVar4 + 1;
  iVar2 = *piVar3;
  if (0xff7 < iVar2 + uVar5) {
    if (0xff8 < uVar5) {
      puVar1 = (undefined4 *)malloc(uVar5 | 8);
      if (puVar1 == (undefined4 *)0x0) goto LAB_0001b160;
      *puVar1 = *puVar4;
      puVar1[1] = 0;
      *puVar4 = puVar1;
      goto LAB_0001b158;
    }
    puVar1 = (undefined4 *)malloc(0x1000);
    if (puVar1 == (undefined4 *)0x0) {
LAB_0001b160:
                    /* WARNING: Subroutine does not return */
      FUN_00018bb8();
    }
    iVar2 = 0;
    *puVar1 = puVar4;
    piVar3 = puVar1 + 1;
    *piVar3 = 0;
    *(undefined4 **)(param_1 + 0x1000) = puVar1;
    puVar4 = puVar1;
  }
  puVar1 = (undefined4 *)((int)puVar4 + iVar2);
  *piVar3 = iVar2 + uVar5;
LAB_0001b158:
  return puVar1 + 2;
}



/* 0001b196  FUN_0001b196 */

void FUN_0001b196(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc));
  FUN_00019a34(*(int **)(param_1 + 0x10),param_2);
  return;
}



/* 0001b1c2  FUN_0001b1c2 */

void FUN_0001b1c2(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3 - param_2;
  if (iVar1 != 0) {
    FUN_00019b04(param_1,iVar1);
    __aeabi_memmove(*param_1 + param_1[1],param_2,iVar1);
    param_1[1] = param_1[1] + iVar1;
  }
  return;
}



/* 0001b1f4  FUN_0001b1f4 */

void FUN_0001b1f4(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,DAT_0001b22c + 0x1b204,DAT_0001b22c + 0x1b21c);
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  FUN_0001b1c2(param_2,DAT_0001b230 + 0x1b21a,DAT_0001b230 + 0x1b21e);
  FUN_00019a34(*(int **)(param_1 + 0xc),param_2);
  return;
}



/* 0001b238  FUN_0001b238 */

void FUN_0001b238(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  
  piVar11 = *(int **)(DAT_0001b36c + 0x1b248);
  iVar2 = *piVar11;
  pbVar10 = (byte *)*param_1;
  pbVar9 = (byte *)param_1[1];
  if ((pbVar10 != pbVar9) && (*pbVar10 == 0x53)) {
    pbVar8 = pbVar10 + 1;
    *param_1 = (int)pbVar8;
    if (pbVar9 == pbVar8) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)*pbVar8;
    }
    iVar4 = islower(uVar3);
    if (iVar4 == 0) {
      if ((pbVar8 == pbVar9) || (*pbVar8 != 0x5f)) {
        iVar4 = FUN_0001b08c(param_1,(int *)&stack0xffffffd8);
        if ((iVar4 == 0) &&
           ((pcVar7 = (char *)*param_1, pcVar7 != (char *)param_1[1] && (*pcVar7 == '_')))) {
          *param_1 = (int)(pcVar7 + 1);
        }
      }
      else {
        *param_1 = (int)(pbVar10 + 2);
      }
    }
    else if (pbVar9 != pbVar8) {
      bVar1 = *pbVar8;
      switch(bVar1) {
      case 0x61:
        *param_1 = (int)(pbVar10 + 2);
        break;
      case 0x62:
        *param_1 = (int)(pbVar10 + 2);
        break;
      case 99:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
        goto switchD_0001b282_caseD_63;
      case 100:
        *param_1 = (int)(pbVar10 + 2);
        break;
      case 0x69:
        *param_1 = (int)(pbVar10 + 2);
        break;
      default:
        if (bVar1 == 0x6f) {
          *param_1 = (int)(pbVar10 + 2);
        }
        else {
          if (bVar1 != 0x73) goto switchD_0001b282_caseD_63;
          *param_1 = (int)(pbVar10 + 2);
        }
      }
      puVar5 = (undefined4 *)FUN_0001f9f4((int)param_1,(undefined4 *)&stack0xffffffd8);
      puVar6 = (undefined4 *)FUN_0001ba24(param_1,puVar5);
      if (puVar6 != puVar5) {
        FUN_0001aedc(param_1 + 0x25,(undefined4 *)&stack0xffffffd8);
      }
    }
  }
switchD_0001b282_caseD_63:
  iVar2 = *piVar11 - iVar2;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0001b370  FUN_0001b370 */

void FUN_0001b370(int *param_1,int param_2)

{
  int **ppiVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int **ppiVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *extraout_r2;
  int *extraout_r2_00;
  int *piVar10;
  int *extraout_r2_01;
  int *piVar11;
  int iVar12;
  int **extraout_r3;
  int **extraout_r3_00;
  int iVar13;
  int **extraout_r3_01;
  int **ppiVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  int *local_58;
  int *local_54;
  int *local_50;
  int **local_4c;
  int aiStack_48 [8];
  int *local_28;
  
  piVar11 = *(int **)(DAT_0001b63c + 0x1b384);
  local_28 = (int *)*piVar11;
  ppiVar1 = (int **)*param_1;
  ppiVar6 = (int **)param_1[1];
  if ((ppiVar1 == ppiVar6) || (*(byte *)ppiVar1 != 0x49)) {
    piVar5 = (int *)0x0;
LAB_0001b60e:
    if ((int *)*piVar11 == local_28) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar5);
  }
  ppiVar1 = (int **)((int)ppiVar1 + 1);
  *param_1 = (int)ppiVar1;
  iVar8 = 0x49;
  if (param_2 != 0) {
    iVar8 = param_1[0x48];
  }
  if (param_2 != 0) {
    param_1[0x49] = iVar8;
  }
  piVar5 = param_1 + 2;
  iVar8 = *piVar5;
  piVar20 = param_1 + 0x49;
  piVar18 = param_1 + 0x4b;
  iVar12 = param_1[3];
  piVar9 = param_1 + 0x53;
  piVar2 = piVar9;
  ppiVar14 = &local_28;
LAB_0001b5ca:
  if ((ppiVar1 != ppiVar6) && (ppiVar6 = (int **)(uint)*(byte *)ppiVar1, ppiVar6 == (int **)0x45)) {
    *param_1 = (int)((int)ppiVar1 + 1);
    FUN_0001af58(&local_54,(int)param_1,iVar12 - iVar8 >> 2);
    piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
    iVar8 = DAT_0001b634;
    *piVar5 = DAT_0001b644 + 0x1b5fe;
    piVar5[1] = iVar8;
    piVar5[2] = (int)local_54;
    piVar5[3] = (int)local_50;
    goto LAB_0001b60e;
  }
  if (param_2 == 0) {
    local_54 = (int *)FUN_0001adb0(param_1,ppiVar6,piVar2,(uint)ppiVar14);
    if (local_54 == (int *)0x0) goto LAB_0001b60a;
    FUN_0001aedc(piVar5,&local_54);
    piVar2 = extraout_r2;
    ppiVar14 = extraout_r3;
  }
  else {
    piVar15 = (int *)param_1[0x48];
    local_50 = aiStack_48;
    local_4c = &local_28;
    if (piVar15 == piVar18) {
      uVar19 = *piVar20 - (int)piVar15;
      local_54 = aiStack_48;
      if (uVar19 != 0) {
        __aeabi_memcpy4(aiStack_48,piVar18,uVar19);
        ppiVar6 = &local_54;
        local_50 = (int *)((int)aiStack_48 + (uVar19 & 0xfffffffc));
        piVar2 = extraout_r2_00;
        ppiVar14 = extraout_r3_00;
      }
      *piVar20 = (int)piVar15;
    }
    else {
      local_50 = (int *)param_1[0x49];
      ppiVar6 = (int **)param_1[0x4a];
      param_1[0x48] = (int)piVar18;
      param_1[0x49] = (int)piVar18;
      param_1[0x4a] = (int)piVar9;
      local_54 = piVar15;
      local_4c = ppiVar6;
    }
    piVar15 = (int *)FUN_0001adb0(param_1,ppiVar6,piVar2,(uint)ppiVar14);
    piVar2 = (int *)param_1[0x48];
    local_58 = piVar15;
    if (local_54 == aiStack_48) {
      piVar17 = aiStack_48;
      if (piVar2 != piVar18) {
        free(piVar2);
        param_1[0x48] = (int)piVar18;
        param_1[0x49] = (int)piVar18;
        param_1[0x4a] = (int)piVar9;
        piVar2 = piVar18;
        piVar17 = local_54;
      }
      if (local_50 == local_54) {
        iVar16 = 0;
        piVar2 = piVar18;
      }
      else {
        __aeabi_memmove4(piVar2,piVar17);
        iVar16 = (int)local_50 - (int)local_54;
        piVar2 = (int *)param_1[0x48];
      }
      *piVar20 = iVar16 + (int)piVar2;
      local_50 = local_54;
    }
    else {
      param_1[0x48] = (int)local_54;
      if (piVar2 == piVar18) {
        param_1[0x49] = (int)local_50;
        param_1[0x4a] = (int)local_4c;
        local_50 = aiStack_48;
        local_4c = &local_28;
      }
      else {
        ppiVar6 = (int **)param_1[0x4a];
        param_1[0x49] = (int)local_50;
        param_1[0x4a] = (int)local_4c;
        local_50 = piVar2;
        local_4c = ppiVar6;
      }
    }
    local_54 = local_50;
    if (piVar15 == (int *)0x0) {
      FUN_00019ad4(&local_54);
LAB_0001b60a:
      piVar5 = (int *)0x0;
      goto LAB_0001b60e;
    }
    FUN_0001aedc(piVar5,&local_58);
    if ((char)piVar15[1] == '\x1c') {
      piVar17 = (int *)piVar15[2];
      iVar16 = piVar15[3];
      piVar15 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
      *piVar15 = DAT_0001b640 + 0x1b506;
      piVar15[1] = DAT_0001b638;
      piVar15[2] = (int)piVar17;
      iVar3 = iVar16 << 2;
      piVar15[3] = iVar16;
      iVar16 = iVar3;
      piVar2 = piVar17;
      do {
        iVar7 = iVar3;
        piVar10 = piVar17;
        if (iVar16 == 0) {
          *(undefined1 *)((int)piVar15 + 6) = 1;
          break;
        }
        iVar13 = *piVar2;
        piVar2 = piVar2 + 1;
        iVar16 = iVar16 + -4;
      } while (*(char *)(iVar13 + 6) == '\x01');
      do {
        if (iVar7 == 0) {
          *(undefined1 *)((int)piVar15 + 7) = 1;
          break;
        }
        iVar16 = *piVar10;
        iVar7 = iVar7 + -4;
        piVar10 = piVar10 + 1;
      } while (*(char *)(iVar16 + 7) == '\x01');
      do {
        if (iVar3 == 0) {
          *(undefined1 *)((int)piVar15 + 5) = 1;
          break;
        }
        iVar16 = *piVar17;
        piVar17 = piVar17 + 1;
        iVar3 = iVar3 + -4;
      } while (*(char *)(iVar16 + 5) == '\x01');
    }
    piVar2 = (int *)param_1[0x49];
    if (piVar2 == (int *)param_1[0x4a]) {
      piVar17 = (int *)param_1[0x48];
      iVar16 = (int)piVar2 - (int)piVar17;
      if (piVar18 == piVar17) {
        pvVar4 = malloc(iVar16 * 2);
        if (pvVar4 == (void *)0x0) goto LAB_0001b622;
        if (iVar16 != 0) {
          __aeabi_memmove4(pvVar4,piVar17,iVar16);
        }
        param_1[0x48] = (int)pvVar4;
      }
      else {
        pvVar4 = realloc(piVar17,iVar16 * 2);
        param_1[0x48] = (int)pvVar4;
        if (pvVar4 == (void *)0x0) {
LAB_0001b622:
                    /* WARNING: Subroutine does not return */
          FUN_00018bb8();
        }
      }
      piVar2 = (int *)((int)pvVar4 + (iVar16 >> 2) * 4);
      param_1[0x49] = (int)piVar2;
      param_1[0x4a] = (int)((int)pvVar4 + (iVar16 >> 1) * 4);
    }
    *piVar20 = (int)(piVar2 + 1);
    *piVar2 = (int)piVar15;
    FUN_00019ad4(&local_54);
    piVar2 = extraout_r2_01;
    ppiVar14 = extraout_r3_01;
  }
  ppiVar1 = (int **)*param_1;
  ppiVar6 = (int **)param_1[1];
  goto LAB_0001b5ca;
}



/* 0001b648  FUN_0001b648 */

void FUN_0001b648(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  iVar1 = DAT_0001b670;
  iVar3 = *param_3;
  iVar4 = *param_2;
  *piVar2 = DAT_0001b674 + 0x1b66a;
  piVar2[1] = iVar1;
  piVar2[2] = iVar4;
  piVar2[3] = iVar3;
  return;
}



/* 0001b678  FUN_0001b678 */

uint FUN_0001b678(undefined4 *param_1)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)*param_1;
  pcVar3 = (char *)param_1[1];
  if ((pcVar2 == pcVar3) || (*pcVar2 != 'r')) {
    uVar1 = 0;
  }
  else {
    pcVar2 = pcVar2 + 1;
    uVar1 = 4;
    *param_1 = pcVar2;
  }
  if (pcVar2 != pcVar3) {
    if (*pcVar2 == 'V') {
      pcVar2 = pcVar2 + 1;
      *param_1 = pcVar2;
      uVar1 = uVar1 | 2;
    }
    if (pcVar2 == pcVar3) {
      return uVar1;
    }
    if (*pcVar2 == 'K') {
      *param_1 = pcVar2 + 1;
      uVar1 = uVar1 | 1;
    }
  }
  return uVar1;
}



/* 0001b6c0  FUN_0001b6c0 */

void FUN_0001b6c0(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}



/* 0001b6e8  FUN_0001b6e8 */

int FUN_0001b6e8(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != 0) {
    piVar4 = (int *)param_1[1];
    if (*piVar4 == 0) {
      *piVar4 = param_2;
    }
    else {
      piVar1 = FUN_0001b0ee(*param_1 + 0x170,0x10);
      iVar2 = DAT_0001b73c;
      iVar3 = *piVar4;
      *piVar1 = DAT_0001b740 + 0x1b718;
      piVar1[1] = iVar2;
      piVar1[2] = iVar3;
      piVar1[3] = param_2;
      *(int **)param_1[1] = piVar1;
    }
    if (*(int *)param_1[2] != 0) {
      *(undefined1 *)(*(int *)param_1[2] + 1) = 0;
    }
    iVar2 = *(int *)param_1[1];
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    return iVar2;
  }
  return 0;
}



/* 0001b744  FUN_0001b744 */

void FUN_0001b744(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  undefined4 *__ptr;
  
  piVar7 = *(int **)(DAT_0001b87c + 0x1b754);
  iVar2 = *piVar7;
  pcVar3 = (char *)*param_1;
  if ((pcVar3 == (char *)param_1[1]) || (*pcVar3 != 'T')) goto LAB_0001b820;
  pcVar3 = pcVar3 + 1;
  *param_1 = pcVar3;
  if ((pcVar3 == (char *)param_1[1]) || (*pcVar3 != '_')) {
    iVar8 = FUN_0001bd5e(param_1,(int *)&stack0xffffffd8);
    if (iVar8 != 0) goto LAB_0001b820;
    iVar8 = 1;
    pcVar3 = (char *)*param_1;
    if ((pcVar3 == (char *)param_1[1]) || (*pcVar3 != '_')) goto LAB_0001b820;
  }
  else {
    iVar8 = 0;
  }
  *param_1 = pcVar3 + 1;
  if (*(char *)((int)param_1 + 0x16a) == '\0') {
    if (*(char *)((int)param_1 + 0x169) != '\0') {
      piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
      iVar1 = DAT_0001b878;
      *piVar4 = DAT_0001b884 + 0x1b7de;
      piVar4[1] = iVar1;
      piVar4[2] = iVar8;
      piVar4[3] = 0;
      *(undefined1 *)(piVar4 + 4) = 0;
      puVar5 = (undefined4 *)param_1[0x54];
      if (puVar5 == (undefined4 *)param_1[0x55]) {
        __ptr = (undefined4 *)param_1[0x53];
        iVar8 = (int)puVar5 - (int)__ptr;
        if (param_1 + 0x56 == __ptr) {
          pvVar6 = malloc(iVar8 * 2);
          if (pvVar6 == (void *)0x0) goto LAB_0001b872;
          if (iVar8 != 0) {
            __aeabi_memmove4(pvVar6,__ptr,iVar8);
          }
          param_1[0x53] = pvVar6;
        }
        else {
          pvVar6 = realloc(__ptr,iVar8 * 2);
          param_1[0x53] = pvVar6;
          if (pvVar6 == (void *)0x0) {
LAB_0001b872:
                    /* WARNING: Subroutine does not return */
            FUN_00018bb8();
          }
        }
        puVar5 = (undefined4 *)((int)pvVar6 + (iVar8 >> 2) * 4);
        param_1[0x54] = puVar5;
        param_1[0x55] = (void *)((int)pvVar6 + (iVar8 >> 1) * 4);
      }
      param_1[0x54] = puVar5 + 1;
      *puVar5 = piVar4;
    }
  }
  else {
    FUN_0001bdbe((int)param_1,(char *)(DAT_0001b880 + 0x1b7b4));
  }
LAB_0001b820:
  iVar2 = *piVar7 - iVar2;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



/* 0001b888  FUN_0001b888 */

void FUN_0001b888(undefined4 *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int *piVar7;
  int local_18;
  int local_14;
  
  piVar7 = *(int **)(DAT_0001b8fc + 0x1b894);
  local_14 = *piVar7;
  pbVar3 = (byte *)*param_1;
  local_18 = param_3;
  if ((pbVar3 != (byte *)param_1[1]) && (*pbVar3 == 0x44)) {
    pbVar6 = pbVar3 + 1;
    *param_1 = pbVar6;
    if (pbVar6 != (byte *)param_1[1]) {
      bVar1 = *pbVar6;
      if (bVar1 != 0x74) {
        pbVar6 = (byte *)(uint)*pbVar6;
      }
      if (bVar1 == 0x74 || pbVar6 == (byte *)0x54) {
        *param_1 = pbVar3 + 2;
        local_18 = FUN_0001bf0c(param_1);
        iVar2 = DAT_0001b900;
        if (((local_18 != 0) && (pcVar4 = (char *)*param_1, pcVar4 != (char *)param_1[1])) &&
           (*pcVar4 == 'E')) {
          *param_1 = pcVar4 + 1;
          uVar5 = FUN_0001d0ec((int)param_1,(char *)(iVar2 + 0x1b8e4),&local_18);
          goto LAB_0001b8ec;
        }
      }
    }
  }
  uVar5 = 0;
LAB_0001b8ec:
  if (*piVar7 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}



/* 0001b904  FUN_0001b904 */

void FUN_0001b904(undefined4 *param_1,int *param_2,undefined1 *param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  int *piVar13;
  
  piVar13 = *(int **)(DAT_0001ba1c + 0x1b918);
  iVar4 = *piVar13;
  if ((*(char *)(*param_2 + 4) == '$') && (iVar11 = *(int *)(*param_2 + 8), iVar11 - 2U < 4)) {
    piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0xc);
    iVar3 = DAT_0001ba18;
    *piVar5 = DAT_0001ba20 + 0x1b94a;
    piVar5[1] = iVar3;
    piVar5[2] = iVar11;
    *param_2 = (int)piVar5;
  }
  pbVar8 = (byte *)*param_1;
  pbVar6 = (byte *)param_1[1];
  if ((pbVar8 == pbVar6) || (*pbVar8 != 0x43)) {
    if (pbVar6 != pbVar8) {
      uVar7 = 0;
      if (((int)pbVar6 - (int)pbVar8 == 1) || (*pbVar8 != 0x44)) goto LAB_0001ba02;
      uVar7 = 0;
      if ((5 < pbVar8[1] - 0x30) || ((1 << (pbVar8[1] - 0x30 & 0xff) & 0x27U) == 0))
      goto LAB_0001ba02;
      *param_1 = pbVar8 + 2;
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = 1;
      }
      iVar11 = -0x29;
      puVar10 = (undefined4 *)&stack0xffffffd0;
LAB_0001b9f6:
      uVar7 = FUN_0001f650((int)param_1,param_2,&stack0xfffffff8 + iVar11,puVar10);
      goto LAB_0001ba02;
    }
  }
  else {
    pbVar9 = pbVar8 + 1;
    *param_1 = pbVar9;
    if (pbVar9 != pbVar6) {
      bVar1 = *pbVar9;
      if (bVar1 == 0x49) {
        pbVar9 = pbVar8 + 2;
        *param_1 = pbVar9;
      }
      if (pbVar6 != pbVar9) {
        bVar2 = *pbVar9;
        uVar7 = 0;
        puVar12 = (undefined1 *)(uint)bVar2 + -0x31;
        if (((undefined1 *)0x4 < puVar12) || (puVar12 == (undefined1 *)0x3)) goto LAB_0001ba02;
        *param_1 = pbVar9 + 1;
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = 1;
        }
        if ((bVar1 != 0x49) ||
           (iVar11 = FUN_0001a9e0(param_1,(int *)param_3,(int *)pbVar9,(undefined1 *)(uint)bVar2),
           iVar11 != 0)) {
          iVar11 = -0x21;
          puVar10 = (undefined4 *)&stack0xffffffd8;
          goto LAB_0001b9f6;
        }
      }
    }
  }
  uVar7 = 0;
LAB_0001ba02:
  if (*piVar13 == iVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}



/* 0001ba24  FUN_0001ba24 */

void FUN_0001ba24(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int unaff_r5;
  int unaff_r6;
  int iVar7;
  
  piVar3 = *(int **)(DAT_0001bab0 + 0x1ba3a);
  iVar4 = *piVar3;
  iVar7 = DAT_0001bab4 + 0x1ba52;
  while ((pcVar6 = (char *)*param_1, pcVar6 != (char *)param_1[1] && (*pcVar6 == 'B'))) {
    *param_1 = (int)(pcVar6 + 1);
    FUN_0001f7b0((int *)&stack0xffffffd0,param_1);
    if (unaff_r5 == unaff_r6) break;
    piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
    uVar1 = *(undefined1 *)((int)param_2 + 7);
    uVar2 = *(undefined2 *)((int)param_2 + 5);
    *piVar5 = iVar7;
    *(undefined2 *)((int)piVar5 + 5) = uVar2;
    piVar5[2] = (int)param_2;
    piVar5[3] = unaff_r5;
    piVar5[4] = unaff_r6;
    *(undefined1 *)((int)piVar5 + 7) = uVar1;
    *(undefined1 *)(piVar5 + 1) = 8;
    param_2 = piVar5;
  }
  iVar4 = *piVar3 - iVar4;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}



/* 0001bab8  FUN_0001bab8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0001bab8(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 extraout_r2;
  undefined4 uVar13;
  undefined4 extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar14;
  
  piVar14 = *(int **)(DAT_0001bcc4 + 0x1baca);
  iVar5 = *piVar14;
  if ((char *)param_1[1] == (char *)*param_1) {
LAB_0001bada:
    iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001bcdc + 0x1bae2),(char *)(DAT_0001bcdc + 0x1bae4));
    if (iVar6 != 0) {
      iVar6 = param_1[2];
      iVar11 = param_1[3];
      do {
        iVar7 = FUN_0001e730(param_1);
        if (iVar7 == 0) goto LAB_0001bc04;
        FUN_0001aedc(param_1 + 2,(undefined4 *)&stack0xffffffd0);
        pcVar8 = (char *)*param_1;
      } while ((pcVar8 == (char *)param_1[1]) || (*pcVar8 != 'E'));
      *param_1 = (int)(pcVar8 + 1);
      FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)param_1,iVar11 - iVar6 >> 2);
      piVar9 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
      iVar6 = DAT_0001bcc0;
      *piVar9 = DAT_0001bce0 + 0x1bb46;
      piVar9[1] = iVar6;
      piVar9[2] = iVar7;
      piVar9[3] = unaff_r5;
      goto LAB_0001bbb4;
    }
    piVar9 = (int *)FUN_0001e830(param_1,param_2);
  }
  else {
    cVar2 = *(char *)*param_1;
    if (cVar2 == 'U') {
      iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001bcc8 + 0x1bb56),(char *)(DAT_0001bcc8 + 0x1bb58)
                          );
      if (iVar6 == 0) {
        iVar11 = FUN_00019b34(param_1,(char *)(DAT_0001bcd0 + 0x1bbde),
                              (char *)(DAT_0001bcd0 + 0x1bbe0));
        iVar6 = DAT_0001bcd4;
        if (iVar11 == 0) goto LAB_0001bc04;
        uVar1 = *(undefined1 *)((int)param_1 + 0x16a);
        pcVar8 = (char *)(DAT_0001bcd4 + 0x1bbf0);
        *(undefined1 *)((int)param_1 + 0x16a) = 1;
        iVar6 = FUN_00019b34(param_1,pcVar8,(char *)(iVar6 + 0x1bbf2));
        if (iVar6 == 0) {
          pbVar12 = (byte *)param_1[3];
          iVar11 = (int)pbVar12 - param_1[2];
          uVar13 = extraout_r2;
          iVar6 = extraout_r3;
          do {
            iVar7 = FUN_0001a1cc(param_1,pbVar12,uVar13,iVar6);
            if (iVar7 == 0) goto LAB_0001bca6;
            FUN_0001aedc(param_1 + 2,(undefined4 *)&stack0xffffffd0);
            pbVar10 = (byte *)*param_1;
            pbVar12 = (byte *)param_1[1];
            uVar13 = extraout_r2_00;
            iVar6 = extraout_r3_00;
          } while ((pbVar10 == pbVar12) ||
                  (pbVar12 = (byte *)(uint)*pbVar10, pbVar12 != (byte *)0x45));
          *param_1 = (int)(pbVar10 + 1);
          FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)param_1,iVar11 >> 2);
          iVar6 = unaff_r5;
          unaff_r4 = iVar7;
        }
        else {
          iVar7 = 0;
          iVar6 = 0;
        }
        piVar9 = (int *)0x0;
        FUN_0001a13c((undefined4 *)&stack0xffffffd0,param_1,0);
        pcVar8 = (char *)*param_1;
        if (pcVar8 != (char *)param_1[1]) {
          if (*pcVar8 == '_') {
            *param_1 = (int)(pcVar8 + 1);
            piVar9 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
            iVar11 = DAT_0001bcb8;
            *piVar9 = DAT_0001bcd8 + 0x1bca0;
            piVar9[1] = iVar11;
            piVar9[2] = iVar7;
            piVar9[3] = iVar6;
            piVar9[4] = unaff_r4;
            piVar9[5] = unaff_r5;
          }
          else {
LAB_0001bca6:
            piVar9 = (int *)0x0;
          }
        }
        *(undefined1 *)((int)param_1 + 0x16a) = uVar1;
      }
      else {
        piVar9 = (int *)0x0;
        FUN_0001a13c((undefined4 *)&stack0xffffffd0,param_1,0);
        pcVar8 = (char *)*param_1;
        if (pcVar8 != (char *)param_1[1]) {
          if (*pcVar8 == '_') {
            *param_1 = (int)(pcVar8 + 1);
            piVar9 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
            iVar6 = DAT_0001bcbc;
            *piVar9 = DAT_0001bccc + 0x1bb96;
            piVar9[1] = iVar6;
            piVar9[2] = unaff_r4;
            piVar9[3] = unaff_r5;
          }
          else {
            piVar9 = (int *)0x0;
          }
        }
      }
    }
    else {
      if (8 < (byte)(cVar2 - 0x31U)) goto LAB_0001bada;
      piVar9 = (int *)FUN_0001e730(param_1);
    }
  }
  if (piVar9 == (int *)0x0) {
LAB_0001bc04:
    iVar5 = *piVar14 - iVar5;
    if (iVar5 == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
LAB_0001bbb4:
  if (*piVar14 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  piVar14 = *(int **)(DAT_0001bab0 + 0x1ba3a);
  iVar5 = *piVar14;
  iVar6 = DAT_0001bab4 + 0x1ba52;
  while ((pcVar8 = (char *)*param_1, pcVar8 != (char *)param_1[1] && (*pcVar8 == 'B'))) {
    *param_1 = (int)(pcVar8 + 1);
    FUN_0001f7b0((int *)&stack0xffffffd0,param_1);
    if (unaff_r5 == unaff_r6) break;
    piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
    uVar1 = *(undefined1 *)((int)piVar9 + 7);
    uVar3 = *(undefined2 *)((int)piVar9 + 5);
    *piVar4 = iVar6;
    *(undefined2 *)((int)piVar4 + 5) = uVar3;
    piVar4[2] = (int)piVar9;
    piVar4[3] = unaff_r5;
    piVar4[4] = unaff_r6;
    *(undefined1 *)((int)piVar4 + 7) = uVar1;
    *(undefined1 *)(piVar4 + 1) = 8;
    piVar9 = piVar4;
  }
  iVar5 = *piVar14 - iVar5;
  if (iVar5 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}



/* 0001bd4c  FUN_0001bd4c */

void FUN_0001bd4c(undefined4 param_1,int param_2)

{
  (**(code **)(**(int **)(param_2 + 0xc) + 0x18))();
  return;
}



/* 0001bd5e  FUN_0001bd5e */

undefined4 FUN_0001bd5e(undefined4 *param_1,int *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  *param_2 = 0;
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((pbVar2 != pbVar1) && ((byte)(*pbVar1 - 0x30) < 10)) {
    iVar3 = 0;
    while ((pbVar2 != pbVar1 && ((byte)(*pbVar1 - 0x30) < 10))) {
      *param_2 = iVar3 * 10;
      if (pbVar1 == pbVar2) {
        uVar4 = 0;
        pbVar1 = pbVar2;
      }
      else {
        *param_1 = pbVar1 + 1;
        uVar4 = (uint)*pbVar1;
        pbVar1 = pbVar1 + 1;
      }
      iVar3 = iVar3 * 10 + uVar4 + -0x30;
      *param_2 = iVar3;
    }
    return 0;
  }
  return 1;
}



/* 0001bdbe  FUN_0001bdbe */

void FUN_0001bdbe(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}



/* 0001bde4  FUN_0001bde4 */

undefined4 FUN_0001bde4(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  uVar1 = FUN_0001bece(*(undefined4 **)(param_1 + 0xc));
  *(undefined1 *)(param_1 + 0x10) = 0;
  return uVar1;
}



/* 0001bece  FUN_0001bece */

void FUN_0001bece(undefined4 *param_1)

{
  if (*(char *)((int)param_1 + 5) == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x0001bee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)();
    return;
  }
  return;
}



/* 0001bee2  FUN_0001bee2 */

void FUN_0001bee2(int *param_1)

{
  if (*(char *)((int)param_1 + 6) == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x0001bef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 4))();
    return;
  }
  return;
}



/* 0001bef6  FUN_0001bef6 */

void FUN_0001bef6(int *param_1)

{
  if (*(char *)((int)param_1 + 7) == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x0001bf08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}



/* 0001bf0c  FUN_0001bf0c */

void FUN_0001bf0c(int *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 extraout_r1;
  byte *pbVar11;
  int iVar12;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined *puVar13;
  undefined4 extraout_r2_01;
  int iVar14;
  int iVar15;
  int extraout_r3;
  uint uVar16;
  uint extraout_r3_00;
  int extraout_r3_01;
  char *pcVar17;
  char *pcVar18;
  bool bVar19;
  int *piVar20;
  undefined8 uVar21;
  undefined *local_40;
  undefined1 uStack_39;
  uint local_38;
  undefined4 uStack_34;
  int *local_30;
  int iStack_2c;
  int local_28;
  
  pcVar18 = (char *)(DAT_0001c244 + 0x1bf22);
  piVar20 = *(int **)(DAT_0001c240 + 0x1bf20);
  pcVar17 = (char *)(DAT_0001c244 + 0x1bf24);
  local_28 = *piVar20;
  uStack_39 = FUN_00019b34(param_1,pcVar18,pcVar17);
  iVar6 = DAT_0001c6bc;
  pbVar3 = (byte *)*param_1;
  pbVar8 = (byte *)param_1[1];
  pbVar11 = pbVar8 + -(int)pbVar3;
  if (pbVar11 < (byte *)0x2) goto switchD_0001bf5a_caseD_4d;
  iVar14 = *pbVar3 - 0x4c;
  switch(iVar14) {
  case 0:
    FUN_0001d130(param_1,pbVar8,(int)pbVar11);
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x16:
  case 0x1c:
  case 0x1e:
  case 0x1f:
    break;
  case 8:
    FUN_0001b744(param_1);
    break;
  case 0x15:
    bVar1 = pbVar3[1];
    if (bVar1 != 0x4e) {
      if (bVar1 != 0x53) {
        if (bVar1 == 0x7a) {
          *param_1 = (int)(pbVar3 + 2);
          local_30 = (int *)FUN_0001bf0c(param_1);
        }
        else {
          if (bVar1 == 100) {
            iVar6 = DAT_0001cabc + 0x1c846;
            goto LAB_0001ca66;
          }
          if (bVar1 == 0x6e) {
            puVar10 = (undefined *)(DAT_0001cac0 + 0x1c85a);
            goto LAB_0001c9e4;
          }
          if (bVar1 != 0x74) {
            if (bVar1 != 0x61) break;
            puVar10 = (undefined *)(DAT_0001c274 + 0x1c196);
            goto LAB_0001cb0c;
          }
          *param_1 = (int)(pbVar3 + 2);
          local_30 = (int *)FUN_0001a1cc(param_1,0x74,pbVar11,iVar14);
        }
        if (local_30 != (int *)0x0) {
          FUN_0001d0ec((int)param_1,(char *)(DAT_0001cac8 + 0x1c89c),&local_30);
        }
        break;
      }
      puVar10 = (undefined *)(DAT_0001cacc + 0x1c8b4);
      goto LAB_0001c9e4;
    }
    puVar10 = (undefined *)(DAT_0001cac4 + 0x1c860);
    goto LAB_0001cb0c;
  case 0x17:
    bVar1 = pbVar3[1];
    if (bVar1 == 0x76) {
      uVar21 = FUN_00019b34(param_1,(char *)(DAT_0001c6c4 + 0x1c58e),
                            (char *)(DAT_0001c6c4 + 0x1c590));
      if ((int)uVar21 != 0) {
        iVar6 = param_1[0x5a];
        *(undefined1 *)(param_1 + 0x5a) = 0;
        iVar14 = FUN_0001a1cc(param_1,(int)((ulonglong)uVar21 >> 0x20),extraout_r2,extraout_r3);
        *(char *)(param_1 + 0x5a) = (char)iVar6;
        if (iVar14 != 0) {
          pcVar18 = (char *)*param_1;
          pcVar17 = (char *)param_1[1];
          if ((pcVar18 == pcVar17) || (*pcVar18 != '_')) {
            iVar6 = FUN_0001bf0c(param_1);
            if (iVar6 != 0) {
              piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),4);
              *piVar5 = iVar6;
              puVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
              iStack_2c = 1;
LAB_0001cd94:
              FUN_0001e3fc(puVar7,iVar14,piVar5,iStack_2c);
            }
          }
          else {
            iVar9 = param_1[3];
            iVar6 = param_1[2];
            pcVar18 = pcVar18 + 1;
            *param_1 = (int)pcVar18;
            while( true ) {
              if ((pcVar18 != pcVar17) && (*pcVar18 == 'E')) {
                *param_1 = (int)(pcVar18 + 1);
                FUN_0001af58(&local_30,(int)param_1,iVar9 - iVar6 >> 2);
                puVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
                piVar5 = local_30;
                goto LAB_0001cd94;
              }
              local_30 = (int *)FUN_0001bf0c(param_1);
              if (local_30 == (int *)0x0) break;
              FUN_0001aedc(param_1 + 2,&local_30);
              pcVar18 = (char *)*param_1;
              pcVar17 = (char *)param_1[1];
            }
          }
        }
      }
      break;
    }
    if (bVar1 == 0x6c) {
      *param_1 = (int)(pbVar3 + 2);
      iVar6 = FUN_0001bf0c(param_1);
      if (iVar6 != 0) {
        iVar14 = param_1[2];
        iVar9 = param_1[3];
        while ((pcVar17 = (char *)*param_1, pcVar17 == (char *)param_1[1] || (*pcVar17 != 'E'))) {
          local_30 = (int *)FUN_0001bf0c(param_1);
          if (local_30 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
          FUN_0001aedc(param_1 + 2,&local_30);
        }
        *param_1 = (int)(pcVar17 + 1);
        FUN_0001af58(&local_30,(int)param_1,iVar9 - iVar14 >> 2);
        piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
        iVar14 = DAT_0001ce9c;
        *piVar5 = DAT_0001ce98 + 0x1cbf6;
        piVar5[1] = iVar14;
        piVar5[2] = iVar6;
        piVar5[3] = (int)local_30;
        piVar5[4] = iStack_2c;
      }
      break;
    }
    if (bVar1 != 0x6d) {
      if (bVar1 != 0x6f) {
        if (bVar1 != 99) break;
        *param_1 = (int)(pbVar3 + 2);
        iVar6 = FUN_0001a1cc(param_1,99,pbVar11,iVar14);
        if ((iVar6 == 0) || (iVar14 = FUN_0001bf0c(param_1), iVar14 == 0)) break;
        piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
        iVar12 = DAT_0001c264 + 0x1c108;
        iVar4 = DAT_0001c260 + 0x1c10c;
        iVar15 = DAT_0001c264 + 0x1c112;
        iVar9 = DAT_0001c268;
LAB_0001ca48:
        *piVar5 = iVar4;
        piVar5[1] = iVar9;
        piVar5[2] = iVar12;
        piVar5[3] = iVar15;
        piVar5[4] = iVar6;
        piVar5[5] = iVar14;
        break;
      }
      iVar6 = DAT_0001c6b0 + 0x1c54e;
      goto LAB_0001ca66;
    }
    puVar10 = (undefined *)(DAT_0001c6b8 + 0x1c56e);
LAB_0001c9e4:
    *param_1 = (int)(pbVar3 + 2);
    puVar13 = puVar10 + 1;
    goto LAB_0001cb14;
  case 0x18:
    uVar16 = (uint)pbVar3[1];
    switch(uVar16 - 0x6c) {
    case 0:
      *param_1 = (int)(pbVar3 + 2);
      local_30 = (int *)FUN_0001bf0c(param_1);
      if (local_30 == (int *)0x0) break;
      local_38 = local_38 & 0xffffff00;
      goto LAB_0001c440;
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 9:
      break;
    case 2:
      goto switchD_0001c1be_caseD_6e;
    case 7:
      *param_1 = (int)(pbVar3 + 2);
      local_30 = (int *)FUN_0001bf0c(param_1);
      if ((local_30 == (int *)0x0) || (local_38 = FUN_0001bf0c(param_1), local_38 == 0)) break;
      pcVar17 = (char *)(DAT_0001cae0 + 0x1c98e);
LAB_0001c98c:
      FUN_0001d8c0((int)param_1,&local_30,pcVar17,&local_38);
      break;
    case 8:
      *param_1 = (int)(pbVar3 + 2);
      iVar6 = FUN_0001bf0c(param_1);
      if ((iVar6 != 0) && (iVar14 = FUN_0001bf0c(param_1), iVar14 != 0)) {
        piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
        iVar4 = DAT_0001caec;
        iVar9 = DAT_0001cae8;
        iVar12 = DAT_0001cae8 + 0x1c9d4;
        *piVar5 = DAT_0001cae4 + 0x1c9d6;
        piVar5[1] = iVar4;
        piVar5[2] = iVar6;
        piVar5[3] = iVar12;
        piVar5[4] = iVar9 + 0x1c9d5;
        piVar5[5] = iVar14;
      }
      break;
    case 10:
      puVar10 = (undefined *)(DAT_0001caf0 + 0x1c9e6);
      goto LAB_0001c9e4;
    default:
      if (uVar16 == 0x56) {
        puVar10 = (undefined *)(DAT_0001ce88 + 0x1cb0e);
        goto LAB_0001cb0c;
      }
      if (uVar16 == 0x65) {
        iVar6 = DAT_0001cb04 + 0x1ca68;
        goto LAB_0001ca66;
      }
      if (uVar16 == 99) {
        *param_1 = (int)(pbVar3 + 2);
        iVar6 = FUN_0001a1cc(param_1,99,uVar16 - 0x6c,iVar14);
        if ((iVar6 == 0) || (iVar14 = FUN_0001bf0c(param_1), iVar14 == 0)) break;
        piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
        iVar12 = DAT_0001cafc + 0x1ca44;
        iVar4 = DAT_0001caf8 + 0x1ca48;
        iVar15 = DAT_0001cafc + 0x1ca50;
        iVar9 = DAT_0001cb00;
        goto LAB_0001ca48;
      }
      if (uVar16 != 0x61) break;
      *param_1 = (int)(pbVar3 + 2);
      local_30 = (int *)FUN_0001bf0c(param_1);
      if (local_30 == (int *)0x0) break;
      local_38 = CONCAT31(local_38._1_3_,1);
LAB_0001c440:
      FUN_0001d6f0((int)param_1,&local_30,&uStack_39,(undefined1 *)&local_38);
    }
    break;
  case 0x19:
    bVar1 = pbVar3[1];
    if (bVar1 == 0x4f) {
      puVar10 = (undefined *)(DAT_0001c680 + 0x1c4a0);
    }
    else {
      if (bVar1 != 0x71) {
        if (bVar1 != 0x6f) break;
        puVar10 = (undefined *)(DAT_0001c25c + 0x1c0ac);
        goto LAB_0001c9e4;
      }
      puVar10 = (undefined *)(DAT_0001c67c + 0x1c49a);
    }
    goto LAB_0001cb0c;
  case 0x1a:
    if ((pbVar3[1] == 0x70) ||
       ((((byte *)0x2 < pbVar11 && (pbVar3[1] == 0x4c)) &&
        (pbVar11 = (byte *)(pbVar3[2] - 0x30), pbVar11 < (byte *)0xa)))) {
      FUN_0001d5b4(param_1);
      break;
    }
    if (pbVar3 != pbVar8) {
      pbVar11 = pbVar3 + 1;
      *param_1 = (int)pbVar11;
    }
    iVar6 = DAT_0001c670;
    if (pbVar3 == pbVar8 || pbVar8 == pbVar11) break;
    bVar1 = *pbVar11;
    bVar19 = true;
    if (bVar1 != 0x4c) {
      if (bVar1 != 0x72) {
        if (bVar1 == 0x6c) goto LAB_0001c3e8;
        if (bVar1 != 0x52) break;
      }
      bVar19 = false;
    }
LAB_0001c3e8:
    *param_1 = (int)(pbVar3 + 2);
    iVar6 = FUN_00019b34(param_1,(char *)(iVar6 + 0x1c3f6),(char *)(iVar6 + 0x1c3f8));
    if (iVar6 == 0) {
      iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001cea0 + 0x1cc58),(char *)(DAT_0001cea0 + 0x1cc5a)
                          );
      if (iVar6 == 0) {
        iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d004 + 0x1ccf8),
                             (char *)(DAT_0001d004 + 0x1ccfa));
        if (iVar6 != 0) {
          local_40 = (undefined *)(DAT_0001d008 + 0x1cd04);
          goto LAB_0001c404;
        }
        iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d00c + 0x1cd68),
                             (char *)(DAT_0001d00c + 0x1cd6a));
        if (iVar6 == 0) {
          iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d014 + 0x1cda4),
                               (char *)(DAT_0001d014 + 0x1cda6));
          if (iVar6 == 0) {
            iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d01c + 0x1cdba),
                                 (char *)(DAT_0001d01c + 0x1cdbc));
            if (iVar6 == 0) {
              iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d024 + 0x1cdd4),
                                   (char *)(DAT_0001d024 + 0x1cdd6));
              if (iVar6 != 0) {
                local_40 = (undefined *)(DAT_0001d028 + 0x1cde0);
LAB_0001cdde:
                puVar10 = local_40 + 1;
                goto LAB_0001cc6a;
              }
              iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d02c + 0x1cdf0),
                                   (char *)(DAT_0001d02c + 0x1cdf2));
              if (iVar6 == 0) {
                iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d034 + 0x1ce04),
                                     (char *)(DAT_0001d034 + 0x1ce06));
                if (iVar6 != 0) {
                  local_40 = (undefined *)(DAT_0001d038 + 0x1ce10);
                  goto LAB_0001cdde;
                }
                iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d03c + 0x1ce18),
                                     (char *)(DAT_0001d03c + 0x1ce1a));
                if (iVar6 == 0) {
                  iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d044 + 0x1ce2c),
                                       (char *)(DAT_0001d044 + 0x1ce2e));
                  if (iVar6 == 0) {
                    iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d04c + 0x1ce40),
                                         (char *)(DAT_0001d04c + 0x1ce42));
                    if (iVar6 == 0) {
                      iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d054 + 0x1ce54),
                                           (char *)(DAT_0001d054 + 0x1ce56));
                      if (iVar6 != 0) {
                        local_40 = (undefined *)(DAT_0001d058 + 0x1ce60);
                        goto LAB_0001cdde;
                      }
                      iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d05c + 0x1ce68),
                                           (char *)(DAT_0001d05c + 0x1ce6a));
                      if (iVar6 == 0) {
                        iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d064 + 0x1ce7c),
                                             (char *)(DAT_0001d064 + 0x1ce7e));
                        if (iVar6 == 0) {
                          iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d06c + 0x1ceb4),
                                               (char *)(DAT_0001d06c + 0x1ceb6));
                          if (iVar6 == 0) {
                            iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d074 + 0x1cece),
                                                 (char *)(DAT_0001d074 + 0x1ced0));
                            if (iVar6 == 0) {
                              iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d07c + 0x1cee2),
                                                   (char *)(DAT_0001d07c + 0x1cee4));
                              if (iVar6 == 0) {
                                iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d084 + 0x1cef6),
                                                     (char *)(DAT_0001d084 + 0x1cef8));
                                if (iVar6 == 0) {
                                  iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d08c + 0x1cf0a),
                                                       (char *)(DAT_0001d08c + 0x1cf0c));
                                  if (iVar6 != 0) {
                                    local_40 = (undefined *)(DAT_0001d090 + 0x1cf16);
                                    goto LAB_0001cdde;
                                  }
                                  iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d094 + 0x1cf1e),
                                                       (char *)(DAT_0001d094 + 0x1cf20));
                                  if (iVar6 == 0) {
                                    iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d09c + 0x1cf32),
                                                         (char *)(DAT_0001d09c + 0x1cf34));
                                    if (iVar6 == 0) {
                                      iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d0a4 + 0x1cf46),
                                                           (char *)(DAT_0001d0a4 + 0x1cf48));
                                      if (iVar6 == 0) {
                                        iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d0ac + 0x1cf5a
                                                                             ),
                                                             (char *)(DAT_0001d0ac + 0x1cf5c));
                                        if (iVar6 != 0) {
                                          local_40 = (undefined *)(DAT_0001d0b0 + 0x1cf66);
                                          goto LAB_0001cdde;
                                        }
                                        iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d0b4 + 0x1cf6e
                                                                             ),
                                                             (char *)(DAT_0001d0b4 + 0x1cf70));
                                        if (iVar6 == 0) {
                                          iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d0bc +
                                                                               0x1cf82),
                                                               (char *)(DAT_0001d0bc + 0x1cf84));
                                          if (iVar6 != 0) {
                                            local_40 = (undefined *)(DAT_0001d0c0 + 0x1cf8e);
                                            goto LAB_0001cdde;
                                          }
                                          iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d0c4 +
                                                                               0x1cf96),
                                                               (char *)(DAT_0001d0c4 + 0x1cf98));
                                          if (iVar6 == 0) {
                                            iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d0cc +
                                                                                 0x1cfaa),
                                                                 (char *)(DAT_0001d0cc + 0x1cfac));
                                            if (iVar6 != 0) {
                                              local_40 = (undefined *)(DAT_0001d0d0 + 0x1cfb6);
                                              goto LAB_0001cdde;
                                            }
                                            iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d0d4 +
                                                                                 0x1cfbe),
                                                                 (char *)(DAT_0001d0d4 + 0x1cfc0));
                                            if (iVar6 == 0) {
                                              iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d0dc +
                                                                                   0x1cfd2),
                                                                   (char *)(DAT_0001d0dc + 0x1cfd4))
                                              ;
                                              if (iVar6 == 0) {
                                                iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001d0e4 +
                                                                                     0x1cfe6),
                                                                     (char *)(DAT_0001d0e4 + 0x1cfe8
                                                                             ));
                                                if (iVar6 == 0) break;
                                                local_40 = &UNK_0001cff6 + DAT_0001d0e8;
                                                goto LAB_0001cebe;
                                              }
                                              local_40 = (undefined *)(DAT_0001d0e0 + 0x1cfde);
                                            }
                                            else {
                                              local_40 = (undefined *)(DAT_0001d0d8 + 0x1cfca);
                                            }
                                          }
                                          else {
                                            local_40 = (undefined *)(DAT_0001d0c8 + 0x1cfa2);
                                          }
                                        }
                                        else {
                                          local_40 = (undefined *)(DAT_0001d0b8 + 0x1cf7a);
                                        }
                                      }
                                      else {
                                        local_40 = (undefined *)(DAT_0001d0a8 + 0x1cf52);
                                      }
                                    }
                                    else {
                                      local_40 = (undefined *)(DAT_0001d0a0 + 0x1cf3e);
                                    }
                                  }
                                  else {
                                    local_40 = (undefined *)(DAT_0001d098 + 0x1cf2a);
                                  }
                                }
                                else {
                                  local_40 = (undefined *)(DAT_0001d088 + 0x1cf02);
                                }
                                goto LAB_0001cdc4;
                              }
                              local_40 = (undefined *)(DAT_0001d080 + 0x1ceee);
                            }
                            else {
                              local_40 = (undefined *)(DAT_0001d078 + 0x1ceda);
                            }
                            goto LAB_0001cdde;
                          }
                          local_40 = (undefined *)(DAT_0001d070 + 0x1cec0);
LAB_0001cebe:
                          puVar10 = local_40 + 3;
                          goto LAB_0001cc6a;
                        }
                        local_40 = (undefined *)((int)&DAT_0001ce88 + DAT_0001d068);
                      }
                      else {
                        local_40 = (undefined *)(DAT_0001d060 + 0x1ce74);
                      }
                    }
                    else {
                      local_40 = (undefined *)(DAT_0001d050 + 0x1ce4c);
                    }
                  }
                  else {
                    local_40 = (undefined *)(DAT_0001d048 + 0x1ce38);
                  }
                }
                else {
                  local_40 = (undefined *)(DAT_0001d040 + 0x1ce24);
                }
              }
              else {
                local_40 = (undefined *)(DAT_0001d030 + 0x1cdfc);
              }
            }
            else {
              local_40 = (undefined *)(DAT_0001d020 + 0x1cdc6);
            }
LAB_0001cdc4:
            puVar10 = local_40 + 2;
            goto LAB_0001cc6a;
          }
          local_40 = (undefined *)(DAT_0001d018 + 0x1cdb0);
        }
        else {
          local_40 = (undefined *)(DAT_0001d010 + 0x1cd74);
        }
      }
      else {
        local_40 = (undefined *)(DAT_0001cea4 + 0x1cc66);
      }
      puVar10 = local_40 + 1;
    }
    else {
      local_40 = (undefined *)(DAT_0001c674 + 0x1c406);
LAB_0001c404:
      puVar10 = local_40 + 2;
    }
LAB_0001cc6a:
    iVar6 = FUN_0001bf0c(param_1);
    if (iVar6 != 0) {
      iVar14 = iVar6;
      if (bVar1 == 0x52 || bVar1 == 0x4c) {
        iVar9 = FUN_0001bf0c(param_1);
        if (iVar9 == 0) break;
        if (bVar19) {
          iVar14 = iVar9;
          iVar9 = iVar6;
        }
      }
      else {
        iVar9 = 0;
      }
      piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x1c);
      iVar6 = DAT_0001d000;
      *piVar5 = DAT_0001cea8 + 0x1cd24;
      piVar5[1] = iVar6;
      piVar5[2] = iVar14;
      piVar5[3] = iVar9;
      piVar5[4] = (int)local_40;
      piVar5[5] = (int)puVar10;
      *(bool *)(piVar5 + 6) = bVar19;
    }
    break;
  case 0x1b:
    if (pbVar3[1] == 0x74) {
      puVar10 = (undefined *)(DAT_0001c678 + 0x1c494);
      goto LAB_0001c9e4;
    }
    if (pbVar3[1] != 0x65) break;
    puVar10 = (undefined *)(DAT_0001c278 + 0x1c1ac);
    goto LAB_0001cb0c;
  case 0x1d:
    if (pbVar3[1] == 0x6c) {
      iVar14 = param_1[3];
      iVar6 = param_1[2];
      pbVar3 = pbVar3 + 2;
      *param_1 = (int)pbVar3;
      do {
        if ((pbVar3 != pbVar8) && (*pbVar3 == 0x45)) {
          *param_1 = (int)(pbVar3 + 1);
          FUN_0001af58(&local_30,(int)param_1,iVar14 - iVar6 >> 2);
          puVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
          iVar6 = 0;
LAB_0001cc1a:
          FUN_0001f338(puVar7,iVar6,local_30,iStack_2c);
          goto switchD_0001bf5a_caseD_4d;
        }
        local_30 = (int *)FUN_0001d900(param_1);
        if (local_30 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
        FUN_0001aedc(param_1 + 2,&local_30);
        pbVar3 = (byte *)*param_1;
        pbVar8 = (byte *)param_1[1];
      } while( true );
    }
    if (pbVar3[1] == 0x78) {
      *param_1 = (int)(pbVar3 + 2);
      iVar6 = FUN_0001bf0c(param_1);
      if ((iVar6 != 0) && (iVar14 = FUN_0001bf0c(param_1), iVar14 != 0)) {
        piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
        iVar9 = DAT_0001c254;
        *piVar5 = DAT_0001c250 + 0x1c05a;
        piVar5[1] = iVar9;
        piVar5[2] = iVar6;
        piVar5[3] = iVar14;
      }
    }
    break;
  case 0x20:
    bVar1 = pbVar3[1];
    if (bVar1 != 0x53) {
      if (bVar1 == 0x74) {
        puVar10 = (undefined *)(DAT_0001c688 + 0x1c4b2);
        goto LAB_0001c9e4;
      }
      if (bVar1 == 0x73) {
        puVar10 = (undefined *)(DAT_0001c68c + 0x1c4b8);
      }
      else {
        if (bVar1 != 0x65) break;
        puVar10 = (undefined *)(DAT_0001c248 + 0x1bfe4);
      }
      goto LAB_0001cb0c;
    }
    puVar10 = (undefined *)(DAT_0001c690 + 0x1c4be);
LAB_0001c75c:
    *param_1 = (int)(pbVar3 + 2);
    puVar13 = puVar10 + 3;
    goto LAB_0001cb14;
  case 0x21:
    bVar1 = pbVar3[1];
    if (bVar1 == 0x49) {
      puVar10 = (undefined *)(DAT_0001c6ac + 0x1c548);
    }
    else {
      if (bVar1 != 0x4c) {
        if (bVar1 == 0x6d) {
          pbVar11 = pbVar3 + 2;
          *param_1 = (int)pbVar11;
          if ((pbVar11 != pbVar8) && (*pbVar11 == 0x5f)) {
            iVar6 = DAT_0001c6a8 + 0x1c4f6;
            goto LAB_0001c74e;
          }
          local_30 = (int *)FUN_0001bf0c(param_1);
          if (local_30 == (int *)0x0) break;
          pcVar17 = (char *)(DAT_0001cadc + 0x1c966);
          goto LAB_0001ca00;
        }
        if (bVar1 == 0x6c) {
          puVar10 = (undefined *)(DAT_0001c6a4 + 0x1c4dc);
        }
        else {
          if (bVar1 != 0x69) break;
          puVar10 = (undefined *)(DAT_0001c24c + 0x1c00c);
        }
        goto LAB_0001c9e4;
      }
      puVar10 = (undefined *)(DAT_0001c6a0 + 0x1c4d6);
    }
    goto LAB_0001cb0c;
  case 0x22:
    bVar1 = pbVar3[1];
    if (bVar1 == 0x61) {
LAB_0001c388:
      uVar2 = FUN_00019b34(param_1,pcVar18,pcVar17);
      if ((uint)(param_1[1] - *param_1) < 2) {
        bVar19 = false;
      }
      else {
        bVar19 = *(char *)(*param_1 + 1) == 'a';
      }
      iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001cab0 + 0x1c7c8),(char *)(DAT_0001cab0 + 0x1c7ca)
                          );
      if ((iVar6 != 0) ||
         (iVar6 = FUN_00019b34(param_1,(char *)(DAT_0001cab4 + 0x1c7d6),
                               (char *)(DAT_0001cab4 + 0x1c7d8)), iVar6 != 0)) {
        piVar5 = param_1 + 2;
        iVar6 = *piVar5;
        iVar14 = param_1[3];
        while ((pcVar17 = (char *)*param_1, pcVar17 == (char *)param_1[1] || (*pcVar17 != '_'))) {
          local_30 = (int *)FUN_0001bf0c(param_1);
          if (local_30 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
          FUN_0001aedc(piVar5,&local_30);
        }
        *param_1 = (int)(pcVar17 + 1);
        FUN_0001af58(&local_30,(int)param_1,iVar14 - iVar6 >> 2);
        iVar6 = FUN_0001a1cc(param_1,extraout_r1,extraout_r2_01,extraout_r3_01);
        if (iVar6 != 0) {
          iVar14 = FUN_00019b34(param_1,(char *)(DAT_0001ce8c + 0x1cb5a),
                                (char *)(DAT_0001ce8c + 0x1cb5c));
          if (iVar14 != 0) {
            iVar14 = param_1[2];
            iVar9 = param_1[3];
            goto LAB_0001cb7a;
          }
          pcVar17 = (char *)*param_1;
          if ((pcVar17 != (char *)param_1[1]) && (*pcVar17 == 'E')) {
            *param_1 = (int)(pcVar17 + 1);
            puVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x20);
            FUN_0001f3e0(puVar7,local_30,iStack_2c,iVar6,0,0,uVar2,bVar19);
          }
        }
      }
      break;
    }
    if (bVar1 != 0x65) {
      if (bVar1 == 0x67) {
        iVar6 = DAT_0001ca98 + 0x1c772;
      }
      else {
        if (bVar1 != 0x74) {
          if (bVar1 == 0x78) {
            *param_1 = (int)(pbVar3 + 2);
            iVar6 = FUN_0001bf0c(param_1);
            if (iVar6 != 0) {
              piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x1c);
              iVar9 = DAT_0001caa8;
              iVar14 = DAT_0001caa4;
              iVar4 = DAT_0001caa0 + 0x1c79e;
              iVar12 = DAT_0001caa4 + 0x1c7a2;
              iVar15 = DAT_0001caa0 + 0x1c7a8;
              *piVar5 = DAT_0001ca9c + 0x1c7a4;
              piVar5[1] = iVar9;
              piVar5[2] = iVar4;
              piVar5[3] = iVar15;
              piVar5[4] = iVar6;
              piVar5[5] = iVar12;
              piVar5[6] = iVar14 + 0x1c7a3;
            }
            break;
          }
          if (bVar1 != 0x77) break;
          goto LAB_0001c388;
        }
        iVar6 = DAT_0001caac + 0x1c7bc;
      }
LAB_0001ca66:
      iVar14 = iVar6 + 1;
      *param_1 = (int)(pbVar3 + 2);
      goto LAB_0001ca6e;
    }
    puVar10 = (undefined *)(DAT_0001cab8 + 0x1c81e);
    goto LAB_0001cb0c;
  case 0x23:
    bVar1 = pbVar3[1];
    if (bVar1 == 0x52) {
      puVar10 = (undefined *)(DAT_0001c69c + 0x1c4d0);
    }
    else {
      if (bVar1 == 0x72) {
        puVar10 = (undefined *)(DAT_0001c694 + 0x1c4c4);
        goto LAB_0001c9e4;
      }
      if (bVar1 != 0x6f) {
        if (bVar1 != 0x6e) break;
        goto switchD_0001c1be_caseD_6e;
      }
      puVar10 = (undefined *)(DAT_0001c698 + 0x1c4ca);
    }
    goto LAB_0001cb0c;
  case 0x24:
    switch(pbVar3[1]) {
    case 0x6c:
      puVar10 = (undefined *)(DAT_0001c258 + 0x1c086);
      goto LAB_0001c9e4;
    case 0x6d:
      puVar10 = (undefined *)(DAT_0001ca90 + 0x1c75e);
      goto LAB_0001c75c;
    case 0x6e:
    case 0x6f:
    case 0x71:
    case 0x72:
      goto switchD_0001bf5a_caseD_4d;
    case 0x70:
      pbVar11 = pbVar3 + 2;
      *param_1 = (int)pbVar11;
      if ((pbVar11 == pbVar8) || (*pbVar11 != 0x5f)) {
        local_30 = (int *)FUN_0001bf0c(param_1);
        if (local_30 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
        pcVar17 = (char *)(DAT_0001caf4 + 0x1ca02);
LAB_0001ca00:
        FUN_0001da04((int)param_1,&local_30,pcVar17);
        goto switchD_0001bf5a_caseD_4d;
      }
      iVar6 = DAT_0001ca8c + 0x1c750;
LAB_0001c74e:
      *param_1 = (int)(pbVar3 + 3);
      iVar14 = iVar6 + 2;
LAB_0001ca6e:
      FUN_0001d6b0((int)param_1,iVar6,iVar14);
      goto switchD_0001bf5a_caseD_4d;
    case 0x73:
      iVar6 = DAT_0001ca94 + 0x1c76c;
      goto LAB_0001ca66;
    case 0x74:
      *param_1 = (int)(pbVar3 + 2);
      local_30 = (int *)FUN_0001bf0c(param_1);
      if ((local_30 == (int *)0x0) || (local_38 = FUN_0001bf0c(param_1), local_38 == 0))
      goto switchD_0001bf5a_caseD_4d;
      pcVar17 = (char *)(DAT_0001ca88 + 0x1c736);
      goto LAB_0001c98c;
    default:
      if (pbVar3[1] != 0x4c) goto switchD_0001bf5a_caseD_4d;
      puVar10 = (undefined *)(DAT_0001c684 + 0x1c4ac);
    }
    goto LAB_0001cb0c;
  case 0x25:
    if (pbVar3[1] == 0x75) {
      *param_1 = (int)(pbVar3 + 2);
      iVar6 = FUN_0001bf0c(param_1);
      if (((iVar6 != 0) && (iVar14 = FUN_0001bf0c(param_1), iVar14 != 0)) &&
         (iVar9 = FUN_0001bf0c(param_1), iVar9 != 0)) {
        piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
        iVar4 = DAT_0001c270;
        *piVar5 = DAT_0001c26c + 0x1c164;
        piVar5[1] = iVar4;
        piVar5[2] = iVar6;
        piVar5[3] = iVar14;
        piVar5[4] = iVar9;
      }
    }
    break;
  case 0x26:
    bVar1 = pbVar3[1];
    if (bVar1 == 0x4d) {
      puVar10 = (undefined *)(DAT_0001ca84 + 0x1c70e);
    }
    else {
      if (bVar1 == 0x53) {
        puVar10 = (undefined *)(DAT_0001c6c0 + 0x1c586);
        goto LAB_0001c75c;
      }
      if (bVar1 != 0x73) {
        if (bVar1 != 0x6d) {
          if (bVar1 != 99) break;
          *param_1 = (int)(pbVar3 + 2);
          iVar6 = FUN_0001a1cc(param_1,99,pbVar11,iVar14);
          if ((iVar6 == 0) || (iVar14 = FUN_0001bf0c(param_1), iVar14 == 0)) break;
          piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
          iVar12 = DAT_0001c660 + 0x1c2d6;
          iVar4 = DAT_0001c65c + 0x1c2da;
          iVar15 = DAT_0001c660 + 0x1c2e6;
          iVar9 = DAT_0001c664;
          goto LAB_0001ca48;
        }
        puVar10 = &UNK_0001c65a + DAT_0001c6c8;
        goto LAB_0001c9e4;
      }
      puVar10 = (undefined *)(DAT_0001ca80 + 0x1c708);
    }
LAB_0001cb0c:
    puVar13 = puVar10 + 2;
    *param_1 = (int)(pbVar3 + 2);
LAB_0001cb14:
    FUN_0001d664((int)param_1,puVar10,puVar13);
    break;
  case 0x27:
    bVar1 = pbVar3[1];
    if (bVar1 == 0x50) {
      uVar16 = param_1[3];
      pbVar3 = pbVar3 + 2;
      *param_1 = (int)pbVar3;
      iVar6 = uVar16 - param_1[2];
      iVar14 = iVar6 >> 2;
      while( true ) {
        if ((pbVar3 != pbVar8) && (pbVar8 = (byte *)(uint)*pbVar3, pbVar8 == (byte *)0x45)) {
          *param_1 = (int)(pbVar3 + 1);
          FUN_0001af58(&local_30,(int)param_1,iVar14);
          piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
          iVar6 = DAT_0001ce94;
          *piVar5 = DAT_0001ce90 + 0x1cbc4;
          piVar5[1] = iVar6;
          piVar5[2] = (int)local_30;
          piVar5[3] = iStack_2c;
          local_30 = piVar5;
          goto LAB_0001cce6;
        }
        local_30 = (int *)FUN_0001adb0(param_1,pbVar8,iVar6,uVar16);
        if (local_30 == (int *)0x0) break;
        FUN_0001aedc(param_1 + 2,&local_30);
        pbVar3 = (byte *)*param_1;
        pbVar8 = (byte *)param_1[1];
        iVar6 = extraout_r2_00;
        uVar16 = extraout_r3_00;
      }
      local_30 = (int *)0x0;
      break;
    }
    if (bVar1 == 0x5a) {
      pbVar3 = pbVar3 + 2;
      *param_1 = (int)pbVar3;
      if (pbVar8 == pbVar3) break;
      if (*pbVar3 == 0x66) {
        local_30 = (int *)FUN_0001d5b4(param_1);
        if (local_30 != (int *)0x0) {
LAB_0001cce6:
          FUN_0001dab4((int)param_1,&local_30);
        }
        break;
      }
      if ((*pbVar3 != 0x54) || (iVar6 = FUN_0001b744(param_1), iVar6 == 0)) break;
      piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0xc);
      iVar9 = DAT_0001cad4 + 0x1c952;
      iVar14 = DAT_0001cad8;
      goto LAB_0001c6f2;
    }
    if (bVar1 == 0x7a) {
      *param_1 = (int)(pbVar3 + 2);
      local_30 = (int *)FUN_0001bf0c(param_1);
    }
    else {
      if (bVar1 == 0x70) {
        *param_1 = (int)(pbVar3 + 2);
        local_30 = (int *)FUN_0001bf0c(param_1);
        if (local_30 != (int *)0x0) {
          FUN_0001da48((int)param_1,&local_30);
        }
        break;
      }
      if (bVar1 == 0x72) goto switchD_0001c1be_caseD_6e;
      if (bVar1 != 0x74) {
        if (bVar1 != 99) break;
        *param_1 = (int)(pbVar3 + 2);
        iVar6 = FUN_0001a1cc(param_1,pbVar8,99,iVar14);
        if ((iVar6 == 0) || (iVar14 = FUN_0001bf0c(param_1), iVar14 == 0)) break;
        piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
        iVar12 = DAT_0001c66c + 0x1c342;
        iVar4 = DAT_0001c668 + 0x1c346;
        iVar15 = DAT_0001c66c + 0x1c34d;
        iVar9 = DAT_0001c664;
        goto LAB_0001ca48;
      }
      *param_1 = (int)(pbVar3 + 2);
      local_30 = (int *)FUN_0001a1cc(param_1,pbVar8,0x74,iVar14);
    }
    if (local_30 == (int *)0x0) break;
    pcVar17 = (char *)(DAT_0001cad0 + 0x1c90e);
    goto LAB_0001c90c;
  case 0x28:
    bVar1 = pbVar3[1];
    if (bVar1 == 0x77) {
      *param_1 = (int)(pbVar3 + 2);
      iVar6 = FUN_0001bf0c(param_1);
      if (iVar6 == 0) break;
      piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0xc);
      iVar9 = DAT_0001ca78 + 0x1c6f4;
      iVar14 = DAT_0001ca7c;
LAB_0001c6f2:
      *piVar5 = iVar9 + 8;
      piVar5[1] = iVar14;
      piVar5[2] = iVar6;
      break;
    }
    if (bVar1 == 0x69) {
      *param_1 = (int)(pbVar3 + 2);
      local_30 = (int *)FUN_0001a1cc(param_1,0x69,pbVar11,iVar14);
    }
    else {
      if (bVar1 == 0x6c) {
        *param_1 = (int)(pbVar3 + 2);
        iVar6 = FUN_0001a1cc(param_1,0x6c,pbVar11,iVar14);
        if (iVar6 != 0) {
          iVar14 = param_1[2];
          iVar9 = param_1[3];
          while( true ) {
            pcVar17 = (char *)*param_1;
            if ((pcVar17 != (char *)param_1[1]) && (*pcVar17 == 'E')) {
              *param_1 = (int)(pcVar17 + 1);
              FUN_0001af58(&local_30,(int)param_1,iVar9 - iVar14 >> 2);
              puVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
              goto LAB_0001cc1a;
            }
            local_30 = (int *)FUN_0001d900(param_1);
            if (local_30 == (int *)0x0) break;
            FUN_0001aedc(param_1 + 2,&local_30);
          }
        }
        break;
      }
      if (bVar1 == 0x72) {
        *param_1 = (int)(pbVar3 + 2);
        FUN_0001dae8((int)param_1,(char *)(iVar6 + 0x1c57c));
        break;
      }
      if (bVar1 != 0x65) break;
      *param_1 = (int)(pbVar3 + 2);
      local_30 = (int *)FUN_0001bf0c(param_1);
    }
    if (local_30 == (int *)0x0) break;
    pcVar17 = (char *)(DAT_0001c6b4 + 0x1c568);
LAB_0001c90c:
    FUN_0001da70((int)param_1,pcVar17,&local_30);
    break;
  default:
    if (8 < *pbVar3 - 0x31) break;
switchD_0001c1be_caseD_6e:
    FUN_0001d72c(param_1);
  }
switchD_0001bf5a_caseD_4d:
  iVar6 = *piVar20 - local_28;
  if (iVar6 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
LAB_0001cb7a:
  pcVar17 = (char *)*param_1;
  if ((pcVar17 != (char *)param_1[1]) && (*pcVar17 == 'E')) {
    *param_1 = (int)(pcVar17 + 1);
    FUN_0001af58(&local_38,(int)param_1,iVar9 - iVar14 >> 2);
    puVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x20);
    FUN_0001f3e0(puVar7,local_30,iStack_2c,iVar6,local_38,uStack_34,uVar2,bVar19);
    goto switchD_0001bf5a_caseD_4d;
  }
  local_38 = FUN_0001bf0c(param_1);
  if (local_38 == 0) goto switchD_0001bf5a_caseD_4d;
  FUN_0001aedc(piVar5,&local_38);
  goto LAB_0001cb7a;
}



/* 0001d0ec  FUN_0001d0ec */

void FUN_0001d0ec(int param_1,char *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  puVar1 = FUN_0001b0ee(param_1 + 0x170,0x1c);
  sVar2 = strlen(param_2);
  FUN_0001f4d0(puVar1,param_2,param_2 + sVar2,*param_3,DAT_0001d12c + 0x1d114,DAT_0001d12c + 0x1d115
              );
  return;
}



/* 0001d130  FUN_0001d130 */

void FUN_0001d130(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *extraout_r2;
  int in_r3;
  undefined1 *extraout_r3;
  int unaff_r5;
  byte *pbVar9;
  bool bVar10;
  int unaff_r6;
  byte *pbVar11;
  int *piVar12;
  byte *pbVar13;
  undefined8 uVar14;
  
  piVar12 = *(int **)(DAT_0001d48c + 0x1d140);
  iVar2 = *piVar12;
  pbVar9 = (byte *)*param_1;
  pbVar11 = (byte *)param_1[1];
  if ((pbVar9 == pbVar11) || (*pbVar9 != 0x4c)) goto LAB_0001d53e;
  pbVar3 = pbVar9 + 1;
  *param_1 = (int)pbVar3;
  if (pbVar11 == pbVar3) {
switchD_0001d170_caseD_55:
    piVar4 = (int *)FUN_0001a1cc(param_1,param_2,param_3,in_r3);
    if (piVar4 == (int *)0x0) {
LAB_0001d53e:
      piVar4 = (int *)0x0;
    }
    else {
      bVar10 = false;
      FUN_0001a13c((undefined4 *)&stack0xffffffd0,param_1,0);
      pcVar5 = (char *)*param_1;
      if (pcVar5 != (char *)param_1[1]) {
        if (*pcVar5 == 'E') {
          bVar10 = true;
          *param_1 = (int)(pcVar5 + 1);
        }
        else {
          bVar10 = false;
        }
      }
      if (unaff_r5 == unaff_r6) {
        if (!bVar10) {
          piVar4 = (int *)0x0;
        }
      }
      else {
        if (!bVar10) goto LAB_0001d53e;
        piVar6 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
        iVar8 = DAT_0001d560;
        *piVar6 = DAT_0001d5b0 + 0x1d254;
        piVar6[1] = iVar8;
        piVar6[2] = (int)piVar4;
        piVar6[3] = unaff_r5;
        piVar6[4] = unaff_r6;
        piVar4 = piVar6;
      }
    }
    goto switchD_0001d170_caseD_54;
  }
  param_2 = *pbVar3 - 0x54;
  piVar4 = (int *)0x0;
  switch(param_2) {
  case 0:
    goto switchD_0001d170_caseD_54;
  default:
    goto switchD_0001d170_caseD_55;
  case 0xb:
    uVar14 = FUN_00019b34(param_1,(char *)(DAT_0001d490 + 0x1d1c8),(char *)(DAT_0001d490 + 0x1d1ca))
    ;
    if (((((int)uVar14 == 0) ||
         (piVar4 = (int *)FUN_00019ba4(param_1,(int)((ulonglong)uVar14 >> 0x20),extraout_r2,
                                       extraout_r3), piVar4 == (int *)0x0)) ||
        (pcVar5 = (char *)*param_1, pcVar5 == (char *)param_1[1])) || (*pcVar5 != 'E'))
    goto LAB_0001d53e;
    *param_1 = (int)(pcVar5 + 1);
    goto switchD_0001d170_caseD_54;
  case 0xd:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 != (int *)0x0) break;
    iVar8 = DAT_0001d574 + 0x1d278;
    iVar2 = DAT_0001d574 + 0x1d283;
    goto LAB_0001d47c;
  case 0xe:
    iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d568 + 0x1d284),(char *)(DAT_0001d568 + 0x1d287));
    if ((iVar8 == 0) &&
       (iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d56c + 0x1d49c),
                             (char *)(DAT_0001d56c + 0x1d49f)), iVar8 == 0)) goto LAB_0001d53e;
    piVar4 = (int *)FUN_0001db94((int)param_1,(int *)&stack0xffffffd0);
    goto switchD_0001d170_caseD_54;
  case 0xf:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 == (int *)0x0) {
      iVar8 = DAT_0001d570 + 0x1d2aa;
      iVar2 = DAT_0001d570 + 0x1d2ae;
      goto LAB_0001d47c;
    }
    break;
  case 0x10:
    pbVar3 = pbVar9 + 2;
    *param_1 = (int)pbVar3;
    if (0x10 < (uint)((int)pbVar11 - (int)pbVar3)) {
      pbVar13 = pbVar9 + 0x12;
      iVar8 = 0;
LAB_0001d2c4:
      if (iVar8 != 0x10) goto code_r0x0001d2ca;
      *param_1 = (int)pbVar13;
      if ((pbVar13 != pbVar11) && (*pbVar13 == 0x45)) {
        *param_1 = (int)(pbVar9 + 0x13);
        piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
        iVar7 = DAT_0001d5a8 + 0x1d4dc;
        iVar8 = DAT_0001d558;
LAB_0001d52e:
        *piVar4 = iVar7 + 8;
        piVar4[1] = iVar8;
        piVar4[2] = (int)(pbVar9 + 2);
        piVar4[3] = (int)pbVar13;
        goto switchD_0001d170_caseD_54;
      }
    }
    goto LAB_0001d53e;
  case 0x11:
    pbVar3 = pbVar9 + 2;
    *param_1 = (int)pbVar3;
    if ((uint)((int)pbVar11 - (int)pbVar3) < 0x11) goto LAB_0001d53e;
    pbVar13 = pbVar9 + 0x12;
    iVar8 = 0;
    do {
      if (iVar8 == 0x10) {
        *param_1 = (int)pbVar13;
        if ((pbVar13 == pbVar11) || (*pbVar13 != 0x45)) goto LAB_0001d53e;
        *param_1 = (int)(pbVar9 + 0x13);
        piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
        iVar7 = DAT_0001d5ac + 0x1d506;
        iVar8 = DAT_0001d554;
        goto LAB_0001d52e;
      }
      iVar7 = isxdigit((uint)pbVar3[iVar8]);
      iVar8 = iVar8 + 1;
      piVar4 = (int *)0x0;
    } while (iVar7 != 0);
    goto switchD_0001d170_caseD_54;
  case 0x12:
    pbVar3 = pbVar9 + 2;
    *param_1 = (int)pbVar3;
    if ((uint)((int)pbVar11 - (int)pbVar3) < 9) goto LAB_0001d53e;
    pbVar13 = pbVar9 + 10;
    iVar8 = 0;
    do {
      if (iVar8 == 8) {
        *param_1 = (int)pbVar13;
        if ((pbVar13 == pbVar11) || (*pbVar13 != 0x45)) goto LAB_0001d53e;
        *param_1 = (int)(pbVar9 + 0xb);
        piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
        iVar7 = DAT_0001d5a4 + 0x1d530;
        iVar8 = DAT_0001d55c;
        goto LAB_0001d52e;
      }
      iVar7 = isxdigit((uint)pbVar3[iVar8]);
      iVar8 = iVar8 + 1;
      piVar4 = (int *)0x0;
    } while (iVar7 != 0);
switchD_0001d170_caseD_54:
    param_3 = *piVar12;
    iVar8 = param_3 - iVar2;
    if (iVar8 == 0) {
      return;
    }
    break;
  case 0x14:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 == (int *)0x0) {
      iVar8 = DAT_0001d578 + 0x1d35a;
      iVar2 = DAT_0001d578 + 0x1d367;
      goto LAB_0001d47c;
    }
    break;
  case 0x15:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 == (int *)0x0) {
      iVar8 = DAT_0001d584 + 0x1d378;
      iVar2 = iVar8;
      goto LAB_0001d47c;
    }
    break;
  case 0x16:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 != (int *)0x0) break;
    iVar8 = DAT_0001d588 + 0x1d392;
    goto LAB_0001d3a8;
  case 0x18:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 != (int *)0x0) break;
    iVar8 = DAT_0001d58c + 0x1d3aa;
LAB_0001d3a8:
    iVar2 = iVar8 + 1;
LAB_0001d47c:
    piVar12 = *(int **)(DAT_0001db8c + 0x1db24);
    iVar7 = *piVar12;
    uVar14 = FUN_0001a13c((undefined4 *)&stack0xffffffd4,param_1,1);
    if (unaff_r5 != unaff_r6) {
      uVar14 = *(undefined8 *)param_1;
    }
    pcVar5 = (char *)uVar14;
    if ((unaff_r5 == unaff_r6 || pcVar5 == (char *)((ulonglong)uVar14 >> 0x20)) || (*pcVar5 != 'E'))
    {
      piVar4 = (int *)0x0;
    }
    else {
      *param_1 = (int)(pcVar5 + 1);
      piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
      iVar1 = DAT_0001db88;
      *piVar4 = DAT_0001db90 + 0x1db6a;
      piVar4[1] = iVar1;
      piVar4[2] = iVar8;
      piVar4[3] = iVar2;
      piVar4[4] = unaff_r5;
      piVar4[5] = unaff_r6;
    }
    if (*piVar12 != iVar7) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(piVar4);
    }
    return;
  case 0x19:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 != (int *)0x0) break;
    iVar8 = DAT_0001d590 + 0x1d3c4;
    goto LAB_0001d460;
  case 0x1a:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 == (int *)0x0) {
      iVar8 = DAT_0001d59c + 0x1d3dc;
      iVar2 = DAT_0001d59c + 0x1d3e4;
      goto LAB_0001d47c;
    }
    break;
  case 0x1b:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 == (int *)0x0) {
      iVar8 = DAT_0001d5a0 + 0x1d3f8;
      iVar2 = DAT_0001d5a0 + 0x1d409;
      goto LAB_0001d47c;
    }
    break;
  case 0x1f:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 == (int *)0x0) {
      iVar8 = DAT_0001d57c + 0x1d414;
      iVar2 = DAT_0001d57c + 0x1d419;
      goto LAB_0001d47c;
    }
    break;
  case 0x20:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 == (int *)0x0) {
      iVar8 = DAT_0001d580 + 0x1d42e;
      iVar2 = DAT_0001d580 + 0x1d43c;
      goto LAB_0001d47c;
    }
    break;
  case 0x23:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 == (int *)0x0) {
      iVar8 = DAT_0001d564 + 0x1d44a;
      iVar2 = DAT_0001d564 + 0x1d451;
      goto LAB_0001d47c;
    }
    break;
  case 0x24:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 != (int *)0x0) break;
    iVar8 = DAT_0001d594 + 0x1d462;
LAB_0001d460:
    iVar2 = iVar8 + 2;
    goto LAB_0001d47c;
  case 0x25:
    *param_1 = (int)(pbVar9 + 2);
    iVar8 = *piVar12;
    piVar4 = (int *)(iVar8 - iVar2);
    if (piVar4 == (int *)0x0) {
      iVar8 = DAT_0001d598 + 0x1d47a;
      iVar2 = DAT_0001d598 + 0x1d47d;
      goto LAB_0001d47c;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar4,iVar8,param_3);
code_r0x0001d2ca:
  iVar7 = isxdigit((uint)pbVar3[iVar8]);
  iVar8 = iVar8 + 1;
  piVar4 = (int *)0x0;
  if (iVar7 == 0) goto switchD_0001d170_caseD_54;
  goto LAB_0001d2c4;
}



/* 0001d5b4  FUN_0001d5b4 */

void FUN_0001d5b4(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int local_24;
  int iStack_20;
  int local_1c;
  
  piVar3 = *(int **)(DAT_0001d658 + 0x1d5c8);
  local_1c = *piVar3;
  iVar1 = FUN_00019b34(param_1,(char *)(DAT_0001d65c + 0x1d5ca),(char *)(DAT_0001d65c + 0x1d5cc));
  if (iVar1 == 0) {
    iVar1 = FUN_00019b34(param_1,(char *)(DAT_0001d660 + 0x1d610),(char *)(DAT_0001d660 + 0x1d612));
    if ((((iVar1 == 0) || (FUN_0001a13c(&local_24,param_1,0), local_24 == iStack_20)) ||
        (pcVar2 = (char *)*param_1, pcVar2 == (char *)param_1[1])) || (*pcVar2 != 'p'))
    goto LAB_0001d640;
    *param_1 = (int)(pcVar2 + 1);
  }
  FUN_0001b678(param_1);
  FUN_0001a13c(&local_24,param_1,0);
  pcVar2 = (char *)*param_1;
  if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == '_')) {
    *param_1 = (int)(pcVar2 + 1);
    FUN_0001df08((int)param_1,&local_24);
  }
LAB_0001d640:
  iVar1 = *piVar3 - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



/* 0001d664  FUN_0001d664 */

undefined4 * FUN_0001d664(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = FUN_0001bf0c((int *)param_1);
  if ((iVar2 == 0) || (iVar3 = FUN_0001bf0c((int *)param_1), iVar3 == 0)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_0001b0ee(param_1 + 0x170,0x18);
    iVar1 = DAT_0001d6a8;
    *piVar4 = DAT_0001d6ac + 0x1d69e;
    piVar4[1] = iVar1;
    piVar4[2] = iVar2;
    piVar4[3] = param_2;
    piVar4[4] = param_3;
    piVar4[5] = iVar3;
  }
  return piVar4;
}



/* 0001d6b0  FUN_0001d6b0 */

undefined4 * FUN_0001d6b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0001bf0c((int *)param_1);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0001b0ee(param_1 + 0x170,0x14);
    iVar1 = DAT_0001d6e8;
    *piVar3 = DAT_0001d6ec + 0x1d6e0;
    piVar3[1] = iVar1;
    piVar3[2] = param_2;
    piVar3[3] = param_3;
    piVar3[4] = iVar2;
  }
  return piVar3;
}



/* 0001d6f0  FUN_0001d6f0 */

void FUN_0001d6f0(int param_1,undefined4 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = FUN_0001b0ee(param_1 + 0x170,0x10);
  iVar3 = DAT_0001d724;
  uVar1 = *param_4;
  uVar2 = *param_3;
  iVar5 = *param_2;
  *piVar4 = DAT_0001d728 + 0x1d718;
  piVar4[1] = iVar3;
  piVar4[2] = iVar5;
  *(undefined1 *)(piVar4 + 3) = uVar2;
  *(undefined1 *)((int)piVar4 + 0xd) = uVar1;
  return;
}



/* 0001d72c  FUN_0001d72c */

void FUN_0001d72c(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int extraout_r2;
  int extraout_r2_00;
  int *piVar6;
  undefined8 uVar7;
  
  piVar6 = *(int **)(DAT_0001d8b0 + 0x1d73c);
  iVar1 = *piVar6;
  uVar7 = FUN_00019b34(param_1,(char *)(DAT_0001d8b4 + 0x1d74c),(char *)(DAT_0001d8b4 + 0x1d74f));
  if ((int)uVar7 == 0) {
    iVar2 = FUN_00019b34(param_1,(char *)(DAT_0001d8b8 + 0x1d7c4),(char *)(DAT_0001d8b8 + 0x1d7c6));
    iVar5 = FUN_00019b34(param_1,(char *)(DAT_0001d8bc + 0x1d7d2),(char *)(DAT_0001d8bc + 0x1d7d4));
    if (iVar5 == 0) {
      iVar5 = FUN_0001e5fc(param_1);
      if ((iVar5 != 0) && (iVar2 == 1)) {
        iVar5 = FUN_0001e708((int)param_1,(undefined4 *)&stack0xffffffd8);
      }
      goto LAB_0001d89a;
    }
    if (((byte *)param_1[1] == (byte *)*param_1) || (9 < *(byte *)*param_1 - 0x30)) {
      iVar2 = FUN_0001e4d0(param_1,(byte *)param_1[1],extraout_r2_00);
      if (iVar2 == 0) goto LAB_0001d898;
      if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
        iVar2 = FUN_0001b370(param_1,0);
        if (iVar2 == 0) goto LAB_0001d898;
        FUN_0001b648((int)param_1,(undefined4 *)&stack0xffffffd8,(undefined4 *)&stack0xffffffd4);
      }
    }
    else {
      iVar5 = 0;
      do {
        iVar4 = FUN_0001e560(param_1);
        if (iVar4 == 0) goto LAB_0001d898;
        if (iVar5 == 0) {
          if (iVar2 != 0) {
            iVar4 = FUN_0001e708((int)param_1,(undefined4 *)&stack0xffffffd4);
          }
        }
        else {
          iVar4 = FUN_0001e5cc((int)param_1,(undefined4 *)&stack0xffffffd8,
                               (undefined4 *)&stack0xffffffd4);
        }
        pcVar3 = (char *)*param_1;
        iVar5 = iVar4;
      } while ((pcVar3 == (char *)param_1[1]) || (*pcVar3 != 'E'));
LAB_0001d828:
      *param_1 = (int)(pcVar3 + 1);
    }
    iVar2 = FUN_0001e5fc(param_1);
    if (iVar2 != 0) {
      iVar5 = FUN_0001e5cc((int)param_1,(undefined4 *)&stack0xffffffd8,
                           (undefined4 *)&stack0xffffffd4);
      goto LAB_0001d89a;
    }
  }
  else {
    iVar2 = FUN_0001e4d0(param_1,(int)((ulonglong)uVar7 >> 0x20),extraout_r2);
    if (iVar2 != 0) {
      if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
        iVar2 = FUN_0001b370(param_1,0);
        if (iVar2 == 0) goto LAB_0001d898;
        FUN_0001b648((int)param_1,(undefined4 *)&stack0xffffffd8,(undefined4 *)&stack0xffffffd4);
      }
      while( true ) {
        pcVar3 = (char *)*param_1;
        if ((pcVar3 != (char *)param_1[1]) && (*pcVar3 == 'E')) goto LAB_0001d828;
        iVar2 = FUN_0001e560(param_1);
        if (iVar2 == 0) break;
        FUN_0001e5cc((int)param_1,(undefined4 *)&stack0xffffffd8,(undefined4 *)&stack0xffffffd4);
      }
    }
  }
LAB_0001d898:
  iVar5 = 0;
LAB_0001d89a:
  if (*piVar6 == iVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}



/* 0001d8c0  FUN_0001d8c0 */

void FUN_0001d8c0(int param_1,undefined4 *param_2,char *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  puVar1 = FUN_0001b0ee(param_1 + 0x170,0x18);
  uVar3 = *param_2;
  sVar2 = strlen(param_3);
  FUN_0001f188(puVar1,uVar3,param_3,param_3 + sVar2,*param_4);
  return;
}



/* 0001d900  FUN_0001d900 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0001d900(int *param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  undefined *puVar13;
  undefined4 extraout_r1;
  byte *pbVar14;
  int iVar15;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined *puVar16;
  undefined4 extraout_r2_01;
  int iVar17;
  int iVar18;
  int extraout_r3;
  uint uVar19;
  uint extraout_r3_00;
  int extraout_r3_01;
  int *unaff_r4;
  int unaff_r5;
  char *pcVar20;
  int *piVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined *puStack_40;
  undefined1 uStack_39;
  uint uStack_38;
  undefined4 uStack_34;
  
  piVar21 = *(int **)(DAT_0001d9fc + 0x1d910);
  iVar8 = *piVar21;
  pcVar9 = (char *)*param_1;
  if ((1 < (uint)(param_1[1] - (int)pcVar9)) && (*pcVar9 == 'd')) {
    cVar2 = pcVar9[1];
    if (cVar2 == 'X') {
      *param_1 = (int)(pcVar9 + 2);
      iVar4 = FUN_0001bf0c(param_1);
      if (((iVar4 != 0) && (iVar17 = FUN_0001bf0c(param_1), iVar17 != 0)) &&
         (iVar11 = FUN_0001d900(param_1), iVar11 != 0)) {
        piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
        iVar6 = DAT_0001d9f8;
        *piVar10 = DAT_0001da00 + 0x1d9ae;
        piVar10[1] = iVar6;
        piVar10[2] = iVar4;
        piVar10[3] = iVar17;
        piVar10[4] = iVar11;
        goto LAB_0001d9e4;
      }
    }
    else if (cVar2 == 'x') {
      *param_1 = (int)(pcVar9 + 2);
      iVar4 = FUN_0001bf0c(param_1);
      if ((iVar4 != 0) && (iVar4 = FUN_0001d900(param_1), iVar4 != 0)) {
LAB_0001d9ce:
        piVar10 = (int *)FUN_0001f234((int)param_1,(undefined4 *)&stack0xffffffd8,
                                      (undefined4 *)&stack0xffffffd4,&stack0xffffffd3);
        goto LAB_0001d9e4;
      }
    }
    else {
      if (cVar2 != 'i') goto LAB_0001d920;
      *param_1 = (int)(pcVar9 + 2);
      iVar4 = FUN_0001e730(param_1);
      if (iVar4 != 0) {
        iVar4 = FUN_0001d900(param_1);
        piVar10 = (int *)0x0;
        if (iVar4 == 0) goto LAB_0001d9e4;
        goto LAB_0001d9ce;
      }
    }
    piVar10 = (int *)0x0;
LAB_0001d9e4:
    if (*piVar21 == iVar8) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar10);
  }
LAB_0001d920:
  if (*piVar21 != iVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pcVar20 = (char *)(DAT_0001c244 + 0x1bf22);
  piVar21 = *(int **)(DAT_0001c240 + 0x1bf20);
  pcVar9 = (char *)(DAT_0001c244 + 0x1bf24);
  iVar4 = *piVar21;
  uStack_39 = FUN_00019b34(param_1,pcVar20,pcVar9);
  iVar8 = DAT_0001c6bc;
  pbVar5 = (byte *)*param_1;
  pbVar12 = (byte *)param_1[1];
  pbVar14 = pbVar12 + -(int)pbVar5;
  if (pbVar14 < (byte *)0x2) goto switchD_0001bf5a_caseD_4d;
  iVar17 = *pbVar5 - 0x4c;
  switch(iVar17) {
  case 0:
    FUN_0001d130(param_1,pbVar12,(int)pbVar14);
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x16:
  case 0x1c:
  case 0x1e:
  case 0x1f:
    break;
  case 8:
    FUN_0001b744(param_1);
    break;
  case 0x15:
    bVar1 = pbVar5[1];
    if (bVar1 != 0x4e) {
      if (bVar1 != 0x53) {
        if (bVar1 == 0x7a) {
          *param_1 = (int)(pbVar5 + 2);
          iVar8 = FUN_0001bf0c(param_1);
        }
        else {
          if (bVar1 == 100) {
            iVar8 = DAT_0001cabc + 0x1c846;
            goto LAB_0001ca66;
          }
          if (bVar1 == 0x6e) {
            puVar13 = (undefined *)(DAT_0001cac0 + 0x1c85a);
            goto LAB_0001c9e4;
          }
          if (bVar1 != 0x74) {
            if (bVar1 != 0x61) break;
            puVar13 = (undefined *)(DAT_0001c274 + 0x1c196);
            goto LAB_0001cb0c;
          }
          *param_1 = (int)(pbVar5 + 2);
          iVar8 = FUN_0001a1cc(param_1,0x74,pbVar14,iVar17);
        }
        if (iVar8 != 0) {
          FUN_0001d0ec((int)param_1,(char *)(DAT_0001cac8 + 0x1c89c),(undefined4 *)&stack0xffffffd0)
          ;
        }
        break;
      }
      puVar13 = (undefined *)(DAT_0001cacc + 0x1c8b4);
      goto LAB_0001c9e4;
    }
    puVar13 = (undefined *)(DAT_0001cac4 + 0x1c860);
    goto LAB_0001cb0c;
  case 0x17:
    bVar1 = pbVar5[1];
    if (bVar1 == 0x76) {
      uVar23 = FUN_00019b34(param_1,(char *)(DAT_0001c6c4 + 0x1c58e),
                            (char *)(DAT_0001c6c4 + 0x1c590));
      if ((int)uVar23 != 0) {
        iVar8 = param_1[0x5a];
        *(undefined1 *)(param_1 + 0x5a) = 0;
        iVar17 = FUN_0001a1cc(param_1,(int)((ulonglong)uVar23 >> 0x20),extraout_r2,extraout_r3);
        *(char *)(param_1 + 0x5a) = (char)iVar8;
        if (iVar17 != 0) {
          pcVar20 = (char *)*param_1;
          pcVar9 = (char *)param_1[1];
          if ((pcVar20 == pcVar9) || (*pcVar20 != '_')) {
            iVar8 = FUN_0001bf0c(param_1);
            if (iVar8 != 0) {
              unaff_r4 = FUN_0001b0ee((int)(param_1 + 0x5c),4);
              *unaff_r4 = iVar8;
              puVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
              unaff_r5 = 1;
LAB_0001cd94:
              FUN_0001e3fc(puVar7,iVar17,unaff_r4,unaff_r5);
            }
          }
          else {
            iVar11 = param_1[3];
            iVar8 = param_1[2];
            pcVar20 = pcVar20 + 1;
            *param_1 = (int)pcVar20;
            while( true ) {
              if ((pcVar20 != pcVar9) && (*pcVar20 == 'E')) {
                *param_1 = (int)(pcVar20 + 1);
                FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)param_1,iVar11 - iVar8 >> 2);
                puVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
                goto LAB_0001cd94;
              }
              unaff_r4 = (int *)FUN_0001bf0c(param_1);
              if (unaff_r4 == (int *)0x0) break;
              FUN_0001aedc(param_1 + 2,(undefined4 *)&stack0xffffffd0);
              pcVar20 = (char *)*param_1;
              pcVar9 = (char *)param_1[1];
            }
          }
        }
      }
      break;
    }
    if (bVar1 == 0x6c) {
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001bf0c(param_1);
      if (iVar8 != 0) {
        iVar17 = param_1[2];
        iVar11 = param_1[3];
        while ((pcVar9 = (char *)*param_1, pcVar9 == (char *)param_1[1] || (*pcVar9 != 'E'))) {
          unaff_r4 = (int *)FUN_0001bf0c(param_1);
          if (unaff_r4 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
          FUN_0001aedc(param_1 + 2,(undefined4 *)&stack0xffffffd0);
        }
        *param_1 = (int)(pcVar9 + 1);
        FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)param_1,iVar11 - iVar17 >> 2);
        piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
        iVar17 = DAT_0001ce9c;
        *piVar10 = DAT_0001ce98 + 0x1cbf6;
        piVar10[1] = iVar17;
        piVar10[2] = iVar8;
        piVar10[3] = (int)unaff_r4;
        piVar10[4] = unaff_r5;
      }
      break;
    }
    if (bVar1 != 0x6d) {
      if (bVar1 != 0x6f) {
        if (bVar1 != 99) break;
        *param_1 = (int)(pbVar5 + 2);
        iVar8 = FUN_0001a1cc(param_1,99,pbVar14,iVar17);
        if ((iVar8 == 0) || (iVar17 = FUN_0001bf0c(param_1), iVar17 == 0)) break;
        piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
        iVar15 = DAT_0001c264 + 0x1c108;
        iVar6 = DAT_0001c260 + 0x1c10c;
        iVar18 = DAT_0001c264 + 0x1c112;
        iVar11 = DAT_0001c268;
LAB_0001ca48:
        *piVar10 = iVar6;
        piVar10[1] = iVar11;
        piVar10[2] = iVar15;
        piVar10[3] = iVar18;
        piVar10[4] = iVar8;
        piVar10[5] = iVar17;
        break;
      }
      iVar8 = DAT_0001c6b0 + 0x1c54e;
      goto LAB_0001ca66;
    }
    puVar13 = (undefined *)(DAT_0001c6b8 + 0x1c56e);
LAB_0001c9e4:
    *param_1 = (int)(pbVar5 + 2);
    puVar16 = puVar13 + 1;
    goto LAB_0001cb14;
  case 0x18:
    uVar19 = (uint)pbVar5[1];
    switch(uVar19 - 0x6c) {
    case 0:
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001bf0c(param_1);
      if (iVar8 == 0) break;
      uStack_38 = uStack_38 & 0xffffff00;
      goto LAB_0001c440;
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 9:
      break;
    case 2:
      goto switchD_0001c1be_caseD_6e;
    case 7:
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001bf0c(param_1);
      if ((iVar8 == 0) || (uStack_38 = FUN_0001bf0c(param_1), uStack_38 == 0)) break;
      pcVar9 = (char *)(DAT_0001cae0 + 0x1c98e);
LAB_0001c98c:
      FUN_0001d8c0((int)param_1,(undefined4 *)&stack0xffffffd0,pcVar9,&uStack_38);
      break;
    case 8:
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001bf0c(param_1);
      if ((iVar8 != 0) && (iVar17 = FUN_0001bf0c(param_1), iVar17 != 0)) {
        piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
        iVar6 = DAT_0001caec;
        iVar11 = DAT_0001cae8;
        iVar15 = DAT_0001cae8 + 0x1c9d4;
        *piVar10 = DAT_0001cae4 + 0x1c9d6;
        piVar10[1] = iVar6;
        piVar10[2] = iVar8;
        piVar10[3] = iVar15;
        piVar10[4] = iVar11 + 0x1c9d5;
        piVar10[5] = iVar17;
      }
      break;
    case 10:
      puVar13 = (undefined *)(DAT_0001caf0 + 0x1c9e6);
      goto LAB_0001c9e4;
    default:
      if (uVar19 == 0x56) {
        puVar13 = (undefined *)(DAT_0001ce88 + 0x1cb0e);
        goto LAB_0001cb0c;
      }
      if (uVar19 == 0x65) {
        iVar8 = DAT_0001cb04 + 0x1ca68;
        goto LAB_0001ca66;
      }
      if (uVar19 == 99) {
        *param_1 = (int)(pbVar5 + 2);
        iVar8 = FUN_0001a1cc(param_1,99,uVar19 - 0x6c,iVar17);
        if ((iVar8 == 0) || (iVar17 = FUN_0001bf0c(param_1), iVar17 == 0)) break;
        piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
        iVar15 = DAT_0001cafc + 0x1ca44;
        iVar6 = DAT_0001caf8 + 0x1ca48;
        iVar18 = DAT_0001cafc + 0x1ca50;
        iVar11 = DAT_0001cb00;
        goto LAB_0001ca48;
      }
      if (uVar19 != 0x61) break;
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001bf0c(param_1);
      if (iVar8 == 0) break;
      uStack_38 = CONCAT31(uStack_38._1_3_,1);
LAB_0001c440:
      FUN_0001d6f0((int)param_1,(undefined4 *)&stack0xffffffd0,&uStack_39,(undefined1 *)&uStack_38);
    }
    break;
  case 0x19:
    bVar1 = pbVar5[1];
    if (bVar1 == 0x4f) {
      puVar13 = (undefined *)(DAT_0001c680 + 0x1c4a0);
    }
    else {
      if (bVar1 != 0x71) {
        if (bVar1 != 0x6f) break;
        puVar13 = (undefined *)(DAT_0001c25c + 0x1c0ac);
        goto LAB_0001c9e4;
      }
      puVar13 = (undefined *)(DAT_0001c67c + 0x1c49a);
    }
    goto LAB_0001cb0c;
  case 0x1a:
    if ((pbVar5[1] == 0x70) ||
       ((((byte *)0x2 < pbVar14 && (pbVar5[1] == 0x4c)) &&
        (pbVar14 = (byte *)(pbVar5[2] - 0x30), pbVar14 < (byte *)0xa)))) {
      FUN_0001d5b4(param_1);
      break;
    }
    if (pbVar5 != pbVar12) {
      pbVar14 = pbVar5 + 1;
      *param_1 = (int)pbVar14;
    }
    iVar8 = DAT_0001c670;
    if (pbVar5 == pbVar12 || pbVar12 == pbVar14) break;
    bVar1 = *pbVar14;
    bVar22 = true;
    if (bVar1 != 0x4c) {
      if (bVar1 != 0x72) {
        if (bVar1 == 0x6c) goto LAB_0001c3e8;
        if (bVar1 != 0x52) break;
      }
      bVar22 = false;
    }
LAB_0001c3e8:
    *param_1 = (int)(pbVar5 + 2);
    iVar8 = FUN_00019b34(param_1,(char *)(iVar8 + 0x1c3f6),(char *)(iVar8 + 0x1c3f8));
    if (iVar8 == 0) {
      iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001cea0 + 0x1cc58),(char *)(DAT_0001cea0 + 0x1cc5a)
                          );
      if (iVar8 == 0) {
        iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d004 + 0x1ccf8),
                             (char *)(DAT_0001d004 + 0x1ccfa));
        if (iVar8 != 0) {
          puStack_40 = (undefined *)(DAT_0001d008 + 0x1cd04);
          goto LAB_0001c404;
        }
        iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d00c + 0x1cd68),
                             (char *)(DAT_0001d00c + 0x1cd6a));
        if (iVar8 == 0) {
          iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d014 + 0x1cda4),
                               (char *)(DAT_0001d014 + 0x1cda6));
          if (iVar8 == 0) {
            iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d01c + 0x1cdba),
                                 (char *)(DAT_0001d01c + 0x1cdbc));
            if (iVar8 == 0) {
              iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d024 + 0x1cdd4),
                                   (char *)(DAT_0001d024 + 0x1cdd6));
              if (iVar8 != 0) {
                puStack_40 = (undefined *)(DAT_0001d028 + 0x1cde0);
LAB_0001cdde:
                puVar13 = puStack_40 + 1;
                goto LAB_0001cc6a;
              }
              iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d02c + 0x1cdf0),
                                   (char *)(DAT_0001d02c + 0x1cdf2));
              if (iVar8 == 0) {
                iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d034 + 0x1ce04),
                                     (char *)(DAT_0001d034 + 0x1ce06));
                if (iVar8 != 0) {
                  puStack_40 = (undefined *)(DAT_0001d038 + 0x1ce10);
                  goto LAB_0001cdde;
                }
                iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d03c + 0x1ce18),
                                     (char *)(DAT_0001d03c + 0x1ce1a));
                if (iVar8 == 0) {
                  iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d044 + 0x1ce2c),
                                       (char *)(DAT_0001d044 + 0x1ce2e));
                  if (iVar8 == 0) {
                    iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d04c + 0x1ce40),
                                         (char *)(DAT_0001d04c + 0x1ce42));
                    if (iVar8 == 0) {
                      iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d054 + 0x1ce54),
                                           (char *)(DAT_0001d054 + 0x1ce56));
                      if (iVar8 != 0) {
                        puStack_40 = (undefined *)(DAT_0001d058 + 0x1ce60);
                        goto LAB_0001cdde;
                      }
                      iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d05c + 0x1ce68),
                                           (char *)(DAT_0001d05c + 0x1ce6a));
                      if (iVar8 == 0) {
                        iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d064 + 0x1ce7c),
                                             (char *)(DAT_0001d064 + 0x1ce7e));
                        if (iVar8 == 0) {
                          iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d06c + 0x1ceb4),
                                               (char *)(DAT_0001d06c + 0x1ceb6));
                          if (iVar8 == 0) {
                            iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d074 + 0x1cece),
                                                 (char *)(DAT_0001d074 + 0x1ced0));
                            if (iVar8 == 0) {
                              iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d07c + 0x1cee2),
                                                   (char *)(DAT_0001d07c + 0x1cee4));
                              if (iVar8 == 0) {
                                iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d084 + 0x1cef6),
                                                     (char *)(DAT_0001d084 + 0x1cef8));
                                if (iVar8 == 0) {
                                  iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d08c + 0x1cf0a),
                                                       (char *)(DAT_0001d08c + 0x1cf0c));
                                  if (iVar8 != 0) {
                                    puStack_40 = (undefined *)(DAT_0001d090 + 0x1cf16);
                                    goto LAB_0001cdde;
                                  }
                                  iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d094 + 0x1cf1e),
                                                       (char *)(DAT_0001d094 + 0x1cf20));
                                  if (iVar8 == 0) {
                                    iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d09c + 0x1cf32),
                                                         (char *)(DAT_0001d09c + 0x1cf34));
                                    if (iVar8 == 0) {
                                      iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d0a4 + 0x1cf46),
                                                           (char *)(DAT_0001d0a4 + 0x1cf48));
                                      if (iVar8 == 0) {
                                        iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d0ac + 0x1cf5a
                                                                             ),
                                                             (char *)(DAT_0001d0ac + 0x1cf5c));
                                        if (iVar8 != 0) {
                                          puStack_40 = (undefined *)(DAT_0001d0b0 + 0x1cf66);
                                          goto LAB_0001cdde;
                                        }
                                        iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d0b4 + 0x1cf6e
                                                                             ),
                                                             (char *)(DAT_0001d0b4 + 0x1cf70));
                                        if (iVar8 == 0) {
                                          iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d0bc +
                                                                               0x1cf82),
                                                               (char *)(DAT_0001d0bc + 0x1cf84));
                                          if (iVar8 != 0) {
                                            puStack_40 = (undefined *)(DAT_0001d0c0 + 0x1cf8e);
                                            goto LAB_0001cdde;
                                          }
                                          iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d0c4 +
                                                                               0x1cf96),
                                                               (char *)(DAT_0001d0c4 + 0x1cf98));
                                          if (iVar8 == 0) {
                                            iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d0cc +
                                                                                 0x1cfaa),
                                                                 (char *)(DAT_0001d0cc + 0x1cfac));
                                            if (iVar8 != 0) {
                                              puStack_40 = (undefined *)(DAT_0001d0d0 + 0x1cfb6);
                                              goto LAB_0001cdde;
                                            }
                                            iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d0d4 +
                                                                                 0x1cfbe),
                                                                 (char *)(DAT_0001d0d4 + 0x1cfc0));
                                            if (iVar8 == 0) {
                                              iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d0dc +
                                                                                   0x1cfd2),
                                                                   (char *)(DAT_0001d0dc + 0x1cfd4))
                                              ;
                                              if (iVar8 == 0) {
                                                iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001d0e4 +
                                                                                     0x1cfe6),
                                                                     (char *)(DAT_0001d0e4 + 0x1cfe8
                                                                             ));
                                                if (iVar8 == 0) break;
                                                puStack_40 = &UNK_0001cff6 + DAT_0001d0e8;
                                                goto LAB_0001cebe;
                                              }
                                              puStack_40 = (undefined *)(DAT_0001d0e0 + 0x1cfde);
                                            }
                                            else {
                                              puStack_40 = (undefined *)(DAT_0001d0d8 + 0x1cfca);
                                            }
                                          }
                                          else {
                                            puStack_40 = (undefined *)(DAT_0001d0c8 + 0x1cfa2);
                                          }
                                        }
                                        else {
                                          puStack_40 = (undefined *)(DAT_0001d0b8 + 0x1cf7a);
                                        }
                                      }
                                      else {
                                        puStack_40 = (undefined *)(DAT_0001d0a8 + 0x1cf52);
                                      }
                                    }
                                    else {
                                      puStack_40 = (undefined *)(DAT_0001d0a0 + 0x1cf3e);
                                    }
                                  }
                                  else {
                                    puStack_40 = (undefined *)(DAT_0001d098 + 0x1cf2a);
                                  }
                                }
                                else {
                                  puStack_40 = (undefined *)(DAT_0001d088 + 0x1cf02);
                                }
                                goto LAB_0001cdc4;
                              }
                              puStack_40 = (undefined *)(DAT_0001d080 + 0x1ceee);
                            }
                            else {
                              puStack_40 = (undefined *)(DAT_0001d078 + 0x1ceda);
                            }
                            goto LAB_0001cdde;
                          }
                          puStack_40 = (undefined *)(DAT_0001d070 + 0x1cec0);
LAB_0001cebe:
                          puVar13 = puStack_40 + 3;
                          goto LAB_0001cc6a;
                        }
                        puStack_40 = (undefined *)((int)&DAT_0001ce88 + DAT_0001d068);
                      }
                      else {
                        puStack_40 = (undefined *)(DAT_0001d060 + 0x1ce74);
                      }
                    }
                    else {
                      puStack_40 = (undefined *)(DAT_0001d050 + 0x1ce4c);
                    }
                  }
                  else {
                    puStack_40 = (undefined *)(DAT_0001d048 + 0x1ce38);
                  }
                }
                else {
                  puStack_40 = (undefined *)(DAT_0001d040 + 0x1ce24);
                }
              }
              else {
                puStack_40 = (undefined *)(DAT_0001d030 + 0x1cdfc);
              }
            }
            else {
              puStack_40 = (undefined *)(DAT_0001d020 + 0x1cdc6);
            }
LAB_0001cdc4:
            puVar13 = puStack_40 + 2;
            goto LAB_0001cc6a;
          }
          puStack_40 = (undefined *)(DAT_0001d018 + 0x1cdb0);
        }
        else {
          puStack_40 = (undefined *)(DAT_0001d010 + 0x1cd74);
        }
      }
      else {
        puStack_40 = (undefined *)(DAT_0001cea4 + 0x1cc66);
      }
      puVar13 = puStack_40 + 1;
    }
    else {
      puStack_40 = (undefined *)(DAT_0001c674 + 0x1c406);
LAB_0001c404:
      puVar13 = puStack_40 + 2;
    }
LAB_0001cc6a:
    iVar8 = FUN_0001bf0c(param_1);
    if (iVar8 != 0) {
      iVar17 = iVar8;
      if (bVar1 == 0x52 || bVar1 == 0x4c) {
        iVar11 = FUN_0001bf0c(param_1);
        if (iVar11 == 0) break;
        if (bVar22) {
          iVar17 = iVar11;
          iVar11 = iVar8;
        }
      }
      else {
        iVar11 = 0;
      }
      piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0x1c);
      iVar8 = DAT_0001d000;
      *piVar10 = DAT_0001cea8 + 0x1cd24;
      piVar10[1] = iVar8;
      piVar10[2] = iVar17;
      piVar10[3] = iVar11;
      piVar10[4] = (int)puStack_40;
      piVar10[5] = (int)puVar13;
      *(bool *)(piVar10 + 6) = bVar22;
    }
    break;
  case 0x1b:
    if (pbVar5[1] == 0x74) {
      puVar13 = (undefined *)(DAT_0001c678 + 0x1c494);
      goto LAB_0001c9e4;
    }
    if (pbVar5[1] != 0x65) break;
    puVar13 = (undefined *)(DAT_0001c278 + 0x1c1ac);
    goto LAB_0001cb0c;
  case 0x1d:
    if (pbVar5[1] == 0x6c) {
      iVar17 = param_1[3];
      iVar8 = param_1[2];
      pbVar5 = pbVar5 + 2;
      *param_1 = (int)pbVar5;
      do {
        if ((pbVar5 != pbVar12) && (*pbVar5 == 0x45)) {
          *param_1 = (int)(pbVar5 + 1);
          FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)param_1,iVar17 - iVar8 >> 2);
          puVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
          iVar8 = 0;
LAB_0001cc1a:
          FUN_0001f338(puVar7,iVar8,unaff_r4,unaff_r5);
          goto switchD_0001bf5a_caseD_4d;
        }
        unaff_r4 = (int *)FUN_0001d900(param_1);
        if (unaff_r4 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
        FUN_0001aedc(param_1 + 2,(undefined4 *)&stack0xffffffd0);
        pbVar5 = (byte *)*param_1;
        pbVar12 = (byte *)param_1[1];
      } while( true );
    }
    if (pbVar5[1] == 0x78) {
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001bf0c(param_1);
      if ((iVar8 != 0) && (iVar17 = FUN_0001bf0c(param_1), iVar17 != 0)) {
        piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
        iVar11 = DAT_0001c254;
        *piVar10 = DAT_0001c250 + 0x1c05a;
        piVar10[1] = iVar11;
        piVar10[2] = iVar8;
        piVar10[3] = iVar17;
      }
    }
    break;
  case 0x20:
    bVar1 = pbVar5[1];
    if (bVar1 != 0x53) {
      if (bVar1 == 0x74) {
        puVar13 = (undefined *)(DAT_0001c688 + 0x1c4b2);
        goto LAB_0001c9e4;
      }
      if (bVar1 == 0x73) {
        puVar13 = (undefined *)(DAT_0001c68c + 0x1c4b8);
      }
      else {
        if (bVar1 != 0x65) break;
        puVar13 = (undefined *)(DAT_0001c248 + 0x1bfe4);
      }
      goto LAB_0001cb0c;
    }
    puVar13 = (undefined *)(DAT_0001c690 + 0x1c4be);
LAB_0001c75c:
    *param_1 = (int)(pbVar5 + 2);
    puVar16 = puVar13 + 3;
    goto LAB_0001cb14;
  case 0x21:
    bVar1 = pbVar5[1];
    if (bVar1 == 0x49) {
      puVar13 = (undefined *)(DAT_0001c6ac + 0x1c548);
    }
    else {
      if (bVar1 != 0x4c) {
        if (bVar1 == 0x6d) {
          pbVar14 = pbVar5 + 2;
          *param_1 = (int)pbVar14;
          if ((pbVar14 != pbVar12) && (*pbVar14 == 0x5f)) {
            iVar8 = DAT_0001c6a8 + 0x1c4f6;
            goto LAB_0001c74e;
          }
          iVar8 = FUN_0001bf0c(param_1);
          if (iVar8 == 0) break;
          pcVar9 = (char *)(DAT_0001cadc + 0x1c966);
          goto LAB_0001ca00;
        }
        if (bVar1 == 0x6c) {
          puVar13 = (undefined *)(DAT_0001c6a4 + 0x1c4dc);
        }
        else {
          if (bVar1 != 0x69) break;
          puVar13 = (undefined *)(DAT_0001c24c + 0x1c00c);
        }
        goto LAB_0001c9e4;
      }
      puVar13 = (undefined *)(DAT_0001c6a0 + 0x1c4d6);
    }
    goto LAB_0001cb0c;
  case 0x22:
    bVar1 = pbVar5[1];
    if (bVar1 == 0x61) {
LAB_0001c388:
      uVar3 = FUN_00019b34(param_1,pcVar20,pcVar9);
      if ((uint)(param_1[1] - *param_1) < 2) {
        bVar22 = false;
      }
      else {
        bVar22 = *(char *)(*param_1 + 1) == 'a';
      }
      iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001cab0 + 0x1c7c8),(char *)(DAT_0001cab0 + 0x1c7ca)
                          );
      if ((iVar8 != 0) ||
         (iVar8 = FUN_00019b34(param_1,(char *)(DAT_0001cab4 + 0x1c7d6),
                               (char *)(DAT_0001cab4 + 0x1c7d8)), iVar8 != 0)) {
        piVar10 = param_1 + 2;
        iVar8 = *piVar10;
        iVar17 = param_1[3];
        while ((pcVar9 = (char *)*param_1, pcVar9 == (char *)param_1[1] || (*pcVar9 != '_'))) {
          unaff_r4 = (int *)FUN_0001bf0c(param_1);
          if (unaff_r4 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
          FUN_0001aedc(piVar10,(undefined4 *)&stack0xffffffd0);
        }
        *param_1 = (int)(pcVar9 + 1);
        FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)param_1,iVar17 - iVar8 >> 2);
        iVar8 = FUN_0001a1cc(param_1,extraout_r1,extraout_r2_01,extraout_r3_01);
        if (iVar8 != 0) {
          iVar17 = FUN_00019b34(param_1,(char *)(DAT_0001ce8c + 0x1cb5a),
                                (char *)(DAT_0001ce8c + 0x1cb5c));
          if (iVar17 != 0) {
            iVar17 = param_1[2];
            iVar11 = param_1[3];
            goto LAB_0001cb7a;
          }
          pcVar9 = (char *)*param_1;
          if ((pcVar9 != (char *)param_1[1]) && (*pcVar9 == 'E')) {
            *param_1 = (int)(pcVar9 + 1);
            puVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x20);
            FUN_0001f3e0(puVar7,unaff_r4,unaff_r5,iVar8,0,0,uVar3,bVar22);
          }
        }
      }
      break;
    }
    if (bVar1 != 0x65) {
      if (bVar1 == 0x67) {
        iVar8 = DAT_0001ca98 + 0x1c772;
      }
      else {
        if (bVar1 != 0x74) {
          if (bVar1 == 0x78) {
            *param_1 = (int)(pbVar5 + 2);
            iVar8 = FUN_0001bf0c(param_1);
            if (iVar8 != 0) {
              piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0x1c);
              iVar11 = DAT_0001caa8;
              iVar17 = DAT_0001caa4;
              iVar6 = DAT_0001caa0 + 0x1c79e;
              iVar15 = DAT_0001caa4 + 0x1c7a2;
              iVar18 = DAT_0001caa0 + 0x1c7a8;
              *piVar10 = DAT_0001ca9c + 0x1c7a4;
              piVar10[1] = iVar11;
              piVar10[2] = iVar6;
              piVar10[3] = iVar18;
              piVar10[4] = iVar8;
              piVar10[5] = iVar15;
              piVar10[6] = iVar17 + 0x1c7a3;
            }
            break;
          }
          if (bVar1 != 0x77) break;
          goto LAB_0001c388;
        }
        iVar8 = DAT_0001caac + 0x1c7bc;
      }
LAB_0001ca66:
      iVar17 = iVar8 + 1;
      *param_1 = (int)(pbVar5 + 2);
      goto LAB_0001ca6e;
    }
    puVar13 = (undefined *)(DAT_0001cab8 + 0x1c81e);
    goto LAB_0001cb0c;
  case 0x23:
    bVar1 = pbVar5[1];
    if (bVar1 == 0x52) {
      puVar13 = (undefined *)(DAT_0001c69c + 0x1c4d0);
    }
    else {
      if (bVar1 == 0x72) {
        puVar13 = (undefined *)(DAT_0001c694 + 0x1c4c4);
        goto LAB_0001c9e4;
      }
      if (bVar1 != 0x6f) {
        if (bVar1 != 0x6e) break;
        goto switchD_0001c1be_caseD_6e;
      }
      puVar13 = (undefined *)(DAT_0001c698 + 0x1c4ca);
    }
    goto LAB_0001cb0c;
  case 0x24:
    switch(pbVar5[1]) {
    case 0x6c:
      puVar13 = (undefined *)(DAT_0001c258 + 0x1c086);
      goto LAB_0001c9e4;
    case 0x6d:
      puVar13 = (undefined *)(DAT_0001ca90 + 0x1c75e);
      goto LAB_0001c75c;
    case 0x6e:
    case 0x6f:
    case 0x71:
    case 0x72:
      goto switchD_0001bf5a_caseD_4d;
    case 0x70:
      pbVar14 = pbVar5 + 2;
      *param_1 = (int)pbVar14;
      if ((pbVar14 == pbVar12) || (*pbVar14 != 0x5f)) {
        iVar8 = FUN_0001bf0c(param_1);
        if (iVar8 == 0) goto switchD_0001bf5a_caseD_4d;
        pcVar9 = (char *)(DAT_0001caf4 + 0x1ca02);
LAB_0001ca00:
        FUN_0001da04((int)param_1,(undefined4 *)&stack0xffffffd0,pcVar9);
        goto switchD_0001bf5a_caseD_4d;
      }
      iVar8 = DAT_0001ca8c + 0x1c750;
LAB_0001c74e:
      *param_1 = (int)(pbVar5 + 3);
      iVar17 = iVar8 + 2;
LAB_0001ca6e:
      FUN_0001d6b0((int)param_1,iVar8,iVar17);
      goto switchD_0001bf5a_caseD_4d;
    case 0x73:
      iVar8 = DAT_0001ca94 + 0x1c76c;
      goto LAB_0001ca66;
    case 0x74:
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001bf0c(param_1);
      if ((iVar8 == 0) || (uStack_38 = FUN_0001bf0c(param_1), uStack_38 == 0))
      goto switchD_0001bf5a_caseD_4d;
      pcVar9 = (char *)(DAT_0001ca88 + 0x1c736);
      goto LAB_0001c98c;
    default:
      if (pbVar5[1] != 0x4c) goto switchD_0001bf5a_caseD_4d;
      puVar13 = (undefined *)(DAT_0001c684 + 0x1c4ac);
    }
    goto LAB_0001cb0c;
  case 0x25:
    if (pbVar5[1] == 0x75) {
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001bf0c(param_1);
      if (((iVar8 != 0) && (iVar17 = FUN_0001bf0c(param_1), iVar17 != 0)) &&
         (iVar11 = FUN_0001bf0c(param_1), iVar11 != 0)) {
        piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
        iVar6 = DAT_0001c270;
        *piVar10 = DAT_0001c26c + 0x1c164;
        piVar10[1] = iVar6;
        piVar10[2] = iVar8;
        piVar10[3] = iVar17;
        piVar10[4] = iVar11;
      }
    }
    break;
  case 0x26:
    bVar1 = pbVar5[1];
    if (bVar1 == 0x4d) {
      puVar13 = (undefined *)(DAT_0001ca84 + 0x1c70e);
    }
    else {
      if (bVar1 == 0x53) {
        puVar13 = (undefined *)(DAT_0001c6c0 + 0x1c586);
        goto LAB_0001c75c;
      }
      if (bVar1 != 0x73) {
        if (bVar1 != 0x6d) {
          if (bVar1 != 99) break;
          *param_1 = (int)(pbVar5 + 2);
          iVar8 = FUN_0001a1cc(param_1,99,pbVar14,iVar17);
          if ((iVar8 == 0) || (iVar17 = FUN_0001bf0c(param_1), iVar17 == 0)) break;
          piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
          iVar15 = DAT_0001c660 + 0x1c2d6;
          iVar6 = DAT_0001c65c + 0x1c2da;
          iVar18 = DAT_0001c660 + 0x1c2e6;
          iVar11 = DAT_0001c664;
          goto LAB_0001ca48;
        }
        puVar13 = &UNK_0001c65a + DAT_0001c6c8;
        goto LAB_0001c9e4;
      }
      puVar13 = (undefined *)(DAT_0001ca80 + 0x1c708);
    }
LAB_0001cb0c:
    puVar16 = puVar13 + 2;
    *param_1 = (int)(pbVar5 + 2);
LAB_0001cb14:
    FUN_0001d664((int)param_1,puVar13,puVar16);
    break;
  case 0x27:
    bVar1 = pbVar5[1];
    if (bVar1 == 0x50) {
      uVar19 = param_1[3];
      pbVar5 = pbVar5 + 2;
      *param_1 = (int)pbVar5;
      iVar8 = uVar19 - param_1[2];
      iVar17 = iVar8 >> 2;
      while( true ) {
        if ((pbVar5 != pbVar12) && (pbVar12 = (byte *)(uint)*pbVar5, pbVar12 == (byte *)0x45)) {
          *param_1 = (int)(pbVar5 + 1);
          FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)param_1,iVar17);
          piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
          iVar8 = DAT_0001ce94;
          *piVar10 = DAT_0001ce90 + 0x1cbc4;
          piVar10[1] = iVar8;
          piVar10[2] = (int)unaff_r4;
          piVar10[3] = unaff_r5;
          goto LAB_0001cce6;
        }
        unaff_r4 = (int *)FUN_0001adb0(param_1,pbVar12,iVar8,uVar19);
        if (unaff_r4 == (int *)0x0) break;
        FUN_0001aedc(param_1 + 2,(undefined4 *)&stack0xffffffd0);
        pbVar5 = (byte *)*param_1;
        pbVar12 = (byte *)param_1[1];
        iVar8 = extraout_r2_00;
        uVar19 = extraout_r3_00;
      }
      break;
    }
    if (bVar1 == 0x5a) {
      pbVar5 = pbVar5 + 2;
      *param_1 = (int)pbVar5;
      if (pbVar12 == pbVar5) break;
      if (*pbVar5 == 0x66) {
        iVar8 = FUN_0001d5b4(param_1);
        if (iVar8 != 0) {
LAB_0001cce6:
          FUN_0001dab4((int)param_1,(undefined4 *)&stack0xffffffd0);
        }
        break;
      }
      if ((*pbVar5 != 0x54) || (iVar8 = FUN_0001b744(param_1), iVar8 == 0)) break;
      piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0xc);
      iVar11 = DAT_0001cad4 + 0x1c952;
      iVar17 = DAT_0001cad8;
      goto LAB_0001c6f2;
    }
    if (bVar1 == 0x7a) {
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001bf0c(param_1);
    }
    else {
      if (bVar1 == 0x70) {
        *param_1 = (int)(pbVar5 + 2);
        iVar8 = FUN_0001bf0c(param_1);
        if (iVar8 != 0) {
          FUN_0001da48((int)param_1,(undefined4 *)&stack0xffffffd0);
        }
        break;
      }
      if (bVar1 == 0x72) goto switchD_0001c1be_caseD_6e;
      if (bVar1 != 0x74) {
        if (bVar1 != 99) break;
        *param_1 = (int)(pbVar5 + 2);
        iVar8 = FUN_0001a1cc(param_1,pbVar12,99,iVar17);
        if ((iVar8 == 0) || (iVar17 = FUN_0001bf0c(param_1), iVar17 == 0)) break;
        piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0x18);
        iVar15 = DAT_0001c66c + 0x1c342;
        iVar6 = DAT_0001c668 + 0x1c346;
        iVar18 = DAT_0001c66c + 0x1c34d;
        iVar11 = DAT_0001c664;
        goto LAB_0001ca48;
      }
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001a1cc(param_1,pbVar12,0x74,iVar17);
    }
    if (iVar8 == 0) break;
    pcVar9 = (char *)(DAT_0001cad0 + 0x1c90e);
    goto LAB_0001c90c;
  case 0x28:
    bVar1 = pbVar5[1];
    if (bVar1 == 0x77) {
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001bf0c(param_1);
      if (iVar8 == 0) break;
      piVar10 = FUN_0001b0ee((int)(param_1 + 0x5c),0xc);
      iVar11 = DAT_0001ca78 + 0x1c6f4;
      iVar17 = DAT_0001ca7c;
LAB_0001c6f2:
      *piVar10 = iVar11 + 8;
      piVar10[1] = iVar17;
      piVar10[2] = iVar8;
      break;
    }
    if (bVar1 == 0x69) {
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001a1cc(param_1,0x69,pbVar14,iVar17);
    }
    else {
      if (bVar1 == 0x6c) {
        *param_1 = (int)(pbVar5 + 2);
        iVar8 = FUN_0001a1cc(param_1,0x6c,pbVar14,iVar17);
        if (iVar8 != 0) {
          iVar17 = param_1[2];
          iVar11 = param_1[3];
          while( true ) {
            pcVar9 = (char *)*param_1;
            if ((pcVar9 != (char *)param_1[1]) && (*pcVar9 == 'E')) {
              *param_1 = (int)(pcVar9 + 1);
              FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)param_1,iVar11 - iVar17 >> 2);
              puVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
              goto LAB_0001cc1a;
            }
            unaff_r4 = (int *)FUN_0001d900(param_1);
            if (unaff_r4 == (int *)0x0) break;
            FUN_0001aedc(param_1 + 2,(undefined4 *)&stack0xffffffd0);
          }
        }
        break;
      }
      if (bVar1 == 0x72) {
        *param_1 = (int)(pbVar5 + 2);
        FUN_0001dae8((int)param_1,(char *)(iVar8 + 0x1c57c));
        break;
      }
      if (bVar1 != 0x65) break;
      *param_1 = (int)(pbVar5 + 2);
      iVar8 = FUN_0001bf0c(param_1);
    }
    if (iVar8 == 0) break;
    pcVar9 = (char *)(DAT_0001c6b4 + 0x1c568);
LAB_0001c90c:
    FUN_0001da70((int)param_1,pcVar9,(undefined4 *)&stack0xffffffd0);
    break;
  default:
    if (8 < *pbVar5 - 0x31) break;
switchD_0001c1be_caseD_6e:
    FUN_0001d72c(param_1);
  }
switchD_0001bf5a_caseD_4d:
  iVar4 = *piVar21 - iVar4;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
LAB_0001cb7a:
  pcVar9 = (char *)*param_1;
  if ((pcVar9 != (char *)param_1[1]) && (*pcVar9 == 'E')) {
    *param_1 = (int)(pcVar9 + 1);
    FUN_0001af58(&uStack_38,(int)param_1,iVar11 - iVar17 >> 2);
    puVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x20);
    FUN_0001f3e0(puVar7,unaff_r4,unaff_r5,iVar8,uStack_38,uStack_34,uVar3,bVar22);
    goto switchD_0001bf5a_caseD_4d;
  }
  uStack_38 = FUN_0001bf0c(param_1);
  if (uStack_38 == 0) goto switchD_0001bf5a_caseD_4d;
  FUN_0001aedc(piVar10,&uStack_38);
  goto LAB_0001cb7a;
}



/* 0001da04  FUN_0001da04 */

undefined4 * FUN_0001da04(int param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x14);
  iVar4 = *param_2;
  sVar3 = strlen(param_3);
  iVar1 = DAT_0001da40;
  *piVar2 = DAT_0001da44 + 0x1da36;
  piVar2[1] = iVar1;
  piVar2[2] = iVar4;
  piVar2[3] = (int)param_3;
  piVar2[4] = (int)(param_3 + sVar3);
  return piVar2;
}



/* 0001da48  FUN_0001da48 */

void FUN_0001da48(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0xc);
  iVar1 = DAT_0001da68;
  iVar3 = *param_2;
  *piVar2 = (int)&DAT_0001da68 + DAT_0001da6c;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  return;
}



/* 0001da70  FUN_0001da70 */

void FUN_0001da70(int param_1,char *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  puVar1 = FUN_0001b0ee(param_1 + 0x170,0x1c);
  sVar2 = strlen(param_2);
  FUN_0001f4d0(puVar1,param_2,param_2 + sVar2,*param_3,DAT_0001dab0 + 0x1da98,DAT_0001dab0 + 0x1da99
              );
  return;
}



/* 0001dab4  FUN_0001dab4 */

void FUN_0001dab4(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0001b0ee(param_1 + 0x170,0x1c);
  FUN_0001f4d0(puVar1,DAT_0001dae4 + 0x1dad2,DAT_0001dae4 + 0x1dadd,*param_2,DAT_0001dae0 + 0x1dace,
               DAT_0001dae0 + 0x1dacf);
  return;
}



/* 0001dae8  FUN_0001dae8 */

void FUN_0001dae8(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}



/* 0001db94  FUN_0001db94 */

void FUN_0001db94(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0xc);
  iVar1 = DAT_0001dbbc;
  iVar3 = *param_2;
  *piVar2 = DAT_0001dbc0 + 0x1dbb6;
  piVar2[1] = iVar1;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  *(char *)(piVar2 + 2) = (char)iVar3;
  return;
}



/* 0001dbc4  FUN_0001dbc4 */

void FUN_0001dbc4(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  if (3 < (uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8))) {
    pcVar5 = (code *)(DAT_0001dc48 + 0x1dbe6);
    (*pcVar5)(param_2,DAT_0001dc44 + 0x1dbe4,DAT_0001dc44 + 0x1dbe5);
    (*pcVar5)(param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    (*pcVar5)(param_2,DAT_0001dc4c + 0x1dbf8,DAT_0001dc4c + 0x1dbf9);
  }
  pcVar1 = *(char **)(param_1 + 0x10);
  if (*pcVar1 == 'n') {
    FUN_0001b1c2(param_2,DAT_0001dc50 + 0x1dc0a,DAT_0001dc50 + 0x1dc0b);
    iVar4 = *(int *)(param_1 + 0x14);
    iVar2 = iVar4 - *(int *)(param_1 + 0x10);
    iVar3 = iVar2 + -1;
    if (iVar2 != 0 && iVar3 != 0) {
      iVar3 = 1;
    }
    pcVar1 = (char *)(iVar3 + *(int *)(param_1 + 0x10));
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14);
  }
  FUN_0001b1c2(param_2,(int)pcVar1,iVar4);
  if ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) < 4) {
    FUN_0001b1c2(param_2,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc));
    return;
  }
  return;
}



/* 0001dc58  FUN_0001dc58 */

void FUN_0001dc58(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0001dc7c + 0x1dc6a;
  iVar1 = DAT_0001dc7c + 0x1dc66;
  if (*(char *)(param_1 + 8) == '\0') {
    iVar2 = DAT_0001dc80 + 0x1dc71;
    iVar1 = DAT_0001dc80 + 0x1dc6c;
  }
  FUN_0001b1c2(param_2,iVar1,iVar2);
  return;
}



/* 0001dc88  FUN_0001dc88 */

void FUN_0001dc88(int param_1,int *param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int *piVar8;
  char local_44 [4];
  char acStack_40 [28];
  int local_24;
  
  piVar8 = *(int **)(DAT_0001dd30 + 0x1dc9a);
  local_24 = *piVar8;
  iVar3 = *(int *)(param_1 + 8);
  if (8 < (uint)((*(int *)(param_1 + 0xc) + 1) - iVar3)) {
    iVar4 = 0;
    pcVar2 = local_44;
    while (iVar4 != 8) {
      iVar5 = iVar3 + iVar4;
      uVar6 = (uint)*(byte *)(iVar3 + iVar4);
      iVar4 = iVar4 + 2;
      bVar1 = *(byte *)(iVar5 + 1);
      if (9 < uVar6 - 0x30) {
        uVar6 = uVar6 + 9;
      }
      cVar7 = -0x57;
      if (bVar1 - 0x30 < 10) {
        cVar7 = -0x30;
      }
      *pcVar2 = cVar7 + bVar1 + (char)(uVar6 << 4);
      pcVar2 = pcVar2 + 1;
    }
    FUN_0001dd3c(local_44,acStack_40);
    __aeabi_memclr8(acStack_40,0x18);
    iVar3 = snprintf(acStack_40,0x18,(char *)(DAT_0001dd34 + 0x1dd08));
    FUN_0001b1c2(param_2,(int)acStack_40,(int)(acStack_40 + iVar3));
  }
  if (*piVar8 != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0001dd3c  FUN_0001dd3c */

void FUN_0001dd3c(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_2 + -1;
    for (; param_1 < puVar2; param_1 = param_1 + 1) {
      uVar1 = *param_1;
      *param_1 = *puVar2;
      *puVar2 = uVar1;
      puVar2 = puVar2 + -1;
    }
    return;
  }
  return;
}



/* 0001dd58  FUN_0001dd58 */

void FUN_0001dd58(int param_1,int *param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int *piVar8;
  char local_50 [8];
  char acStack_48 [36];
  int local_24;
  
  piVar8 = *(int **)(DAT_0001ddfc + 0x1dd6a);
  local_24 = *piVar8;
  iVar3 = *(int *)(param_1 + 8);
  if (0x10 < (uint)((*(int *)(param_1 + 0xc) + 1) - iVar3)) {
    iVar4 = 0;
    pcVar2 = local_50;
    while (iVar4 != 0x10) {
      iVar5 = iVar3 + iVar4;
      uVar6 = (uint)*(byte *)(iVar3 + iVar4);
      iVar4 = iVar4 + 2;
      bVar1 = *(byte *)(iVar5 + 1);
      if (9 < uVar6 - 0x30) {
        uVar6 = uVar6 + 9;
      }
      cVar7 = -0x57;
      if (bVar1 - 0x30 < 10) {
        cVar7 = -0x30;
      }
      *pcVar2 = cVar7 + bVar1 + (char)(uVar6 << 4);
      pcVar2 = pcVar2 + 1;
    }
    FUN_0001dd3c(local_50,acStack_48);
    __aeabi_memclr8(acStack_48,0x20);
    iVar3 = snprintf(acStack_48,0x20,(char *)(DAT_0001de00 + 0x1ddda));
    FUN_0001b1c2(param_2,(int)acStack_48,(int)(acStack_48 + iVar3));
  }
  if (*piVar8 != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0001de08  FUN_0001de08 */

void FUN_0001de08(int param_1,int *param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int *piVar8;
  char local_58 [8];
  char acStack_50 [44];
  int local_24;
  
  piVar8 = *(int **)(DAT_0001deac + 0x1de1a);
  local_24 = *piVar8;
  iVar3 = *(int *)(param_1 + 8);
  if (0x10 < (uint)((*(int *)(param_1 + 0xc) + 1) - iVar3)) {
    iVar4 = 0;
    pcVar2 = local_58;
    while (iVar4 != 0x10) {
      iVar5 = iVar3 + iVar4;
      uVar6 = (uint)*(byte *)(iVar3 + iVar4);
      iVar4 = iVar4 + 2;
      bVar1 = *(byte *)(iVar5 + 1);
      if (9 < uVar6 - 0x30) {
        uVar6 = uVar6 + 9;
      }
      cVar7 = -0x57;
      if (bVar1 - 0x30 < 10) {
        cVar7 = -0x30;
      }
      *pcVar2 = cVar7 + bVar1 + (char)(uVar6 << 4);
      pcVar2 = pcVar2 + 1;
    }
    FUN_0001dd3c(local_58,acStack_50);
    __aeabi_memclr8(acStack_50,0x28);
    iVar3 = snprintf(acStack_50,0x28,(char *)(DAT_0001deb0 + 0x1de8a));
    FUN_0001b1c2(param_2,(int)acStack_50,(int)(acStack_50 + iVar3));
  }
  if (*piVar8 != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0001deb8  FUN_0001deb8 */

void FUN_0001deb8(int param_1,int *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001defc + 0x1ded0);
  (*pcVar1)(param_2,DAT_0001def8 + 0x1decc,DAT_0001def8 + 0x1decd);
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  (*pcVar1)(param_2,DAT_0001df00 + 0x1dee2,DAT_0001df00 + 0x1dee3);
  (*pcVar1)(param_2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  return;
}



/* 0001df08  FUN_0001df08 */

void FUN_0001df08(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  iVar1 = DAT_0001df2c;
  iVar3 = *param_2;
  iVar4 = param_2[1];
  *piVar2 = DAT_0001df30 + 0x1df28;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  piVar2[3] = iVar4;
  return;
}



/* 0001df34  FUN_0001df34 */

void FUN_0001df34(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,DAT_0001df58 + 0x1df44,DAT_0001df58 + 0x1df46);
  FUN_0001b1c2(param_2,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc));
  return;
}



/* 0001e064  FUN_0001e064 */

void FUN_0001e064(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_1c;
  
  piVar1 = *(int **)(DAT_0001e0c0 + 0x1e078);
  local_1c = *piVar1;
  iVar2 = param_1[1];
  FUN_00019a5a((int *)*param_1,0x28);
  uStack_20 = *(undefined4 *)(iVar2 + 8);
  local_28 = DAT_0001e0c4 + 0x1e094;
  uStack_24 = DAT_0001e0bc;
  FUN_00019a34(&local_28,*param_1);
  FUN_00019a5a((int *)*param_1,0x29);
  if (*piVar1 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0001e0c8  FUN_0001e0c8 */

void FUN_0001e0c8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = param_2[1];
  iVar5 = param_2[3];
  iVar4 = param_2[4];
  param_2[3] = -1;
  param_2[4] = -1;
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  iVar1 = DAT_0001e144;
  uVar6 = param_2[4];
  if (uVar6 == 0xffffffff) {
    FUN_0001b1c2(param_2,DAT_0001e148 + 0x1e106,DAT_0001e148 + 0x1e109);
  }
  else if (uVar6 == 0) {
    param_2[1] = iVar2;
  }
  else {
    iVar2 = DAT_0001e144 + 0x1e114;
    for (uVar3 = 1; uVar3 < uVar6; uVar3 = uVar3 + 1) {
      FUN_0001b1c2(param_2,iVar2,iVar1 + 0x1e116);
      param_2[3] = uVar3;
      FUN_00019a34(*(int **)(param_1 + 8),param_2);
    }
  }
  param_2[3] = iVar5;
  param_2[4] = iVar4;
  return;
}



/* 0001e150  FUN_0001e150 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0001e150(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = *(int **)(DAT_0001e22c + 0x1e164);
  iVar1 = *piVar5;
  iVar2 = FUN_0001e250((undefined4 *)(param_1 + 0xc),(undefined4 *)&stack0xffffffd0);
  if (iVar2 != 0) {
    FUN_0001b1c2(param_2,DAT_0001e234 + 0x1e190,DAT_0001e234 + 0x1e191);
  }
  pcVar3 = (code *)(DAT_0001e23c + 0x1e1a0);
  (*pcVar3)(param_2,DAT_0001e238 + 0x1e19e,DAT_0001e238 + 0x1e19f);
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  (*pcVar3)(param_2,DAT_0001e240 + 0x1e1b2,DAT_0001e240 + 0x1e1b4);
  (*pcVar3)(param_2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  (*pcVar3)(param_2,DAT_0001e244 + 0x1e1c4,DAT_0001e244 + 0x1e1c6);
  FUN_00019a34(*(int **)(param_1 + 0x14),param_2);
  iVar4 = DAT_0001e248 + 0x1e1d6;
  iVar6 = DAT_0001e248 + 0x1e1d7;
  (*pcVar3)(param_2,iVar4,iVar6);
  iVar2 = FUN_0001e250((undefined4 *)(param_1 + 0xc),(undefined4 *)&stack0xffffffd0);
  if (iVar2 != 0) {
    if (*piVar5 != iVar1) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar6 = iVar6 - iVar4;
    if (iVar6 != 0) {
      FUN_00019b04(param_2,iVar6);
      __aeabi_memmove(*param_2 + param_2[1],iVar4,iVar6);
      param_2[1] = param_2[1] + iVar6;
    }
    return;
  }
  if (*piVar5 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0001e250  FUN_0001e250 */

undefined4 FUN_0001e250(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_2;
  pcVar1 = (char *)*param_1;
  if ((int)param_1[1] - (int)pcVar1 != param_2[1] - (int)pcVar2) {
    return 0;
  }
  while( true ) {
    if ((char *)param_1[1] == pcVar1) {
      return 1;
    }
    if (*pcVar1 != *pcVar2) break;
    pcVar2 = pcVar2 + 1;
    pcVar1 = pcVar1 + 1;
  }
  return 0;
}



/* 0001e26c  FUN_0001e26c */

void FUN_0001e26c(int param_1,int *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001e2ac + 0x1e282);
  (*pcVar1)(param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  (*pcVar1)(param_2,DAT_0001e2b0 + 0x1e28c,DAT_0001e2b0 + 0x1e28d);
  FUN_00019a34(*(int **)(param_1 + 0x10),param_2);
  (*pcVar1)(param_2,DAT_0001e2b4 + 0x1e2a0,DAT_0001e2b4 + 0x1e2a1);
  return;
}



/* 0001e2bc  FUN_0001e2bc */

void FUN_0001e2bc(int param_1,int *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001e310 + 0x1e2d2);
  (*pcVar1)(param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  (*pcVar1)(param_2,DAT_0001e314 + 0x1e2dc,DAT_0001e314 + 0x1e2dd);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(int **)(param_1 + 0x10),param_2);
  (*pcVar1)(param_2,DAT_0001e318 + 0x1e2f0,DAT_0001e318 + 0x1e2f2);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x10))(*(int **)(param_1 + 0x14),param_2);
  (*pcVar1)(param_2,DAT_0001e31c + 0x1e306,DAT_0001e31c + 0x1e307);
  return;
}



/* 0001e324  FUN_0001e324 */

void FUN_0001e324(int param_1,int *param_2)

{
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  FUN_0001b1c2(param_2,DAT_0001e358 + 0x1e33a,DAT_0001e358 + 0x1e33b);
  FUN_0001e364((int *)(param_1 + 0xc),param_2);
  FUN_0001b1c2(param_2,DAT_0001e35c + 0x1e350,DAT_0001e35c + 0x1e351);
  return;
}



/* 0001e364  FUN_0001e364 */

void FUN_0001e364(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = DAT_0001e3c4;
  bVar1 = true;
  iVar3 = DAT_0001e3c4 + 0x1e37a;
  iVar5 = 0;
  while (iVar5 != param_1[1]) {
    iVar6 = param_2[1];
    iVar4 = iVar6;
    if (!bVar1) {
      FUN_0001b1c2(param_2,iVar3,iVar2 + 0x1e37c);
      iVar4 = param_2[1];
    }
    FUN_00019a34(*(int **)(*param_1 + iVar5 * 4),param_2);
    iVar5 = iVar5 + 1;
    if (iVar4 == param_2[1]) {
      param_2[1] = iVar6;
    }
    else {
      bVar1 = false;
    }
  }
  return;
}



/* 0001e3c8  FUN_0001e3c8 */

void FUN_0001e3c8(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_4 - param_3;
  puVar1 = FUN_0001b0ee(param_2 + 0x170,iVar2);
  if (iVar2 != 0) {
    __aeabi_memmove4(puVar1,param_3,iVar2);
  }
  *param_1 = puVar1;
  param_1[1] = iVar2 >> 2;
  return;
}



/* 0001e3fc  FUN_0001e3fc */

void FUN_0001e3fc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0001e418;
  *param_1 = DAT_0001e41c + 0x1e414;
  param_1[1] = uVar1;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  return;
}



/* 0001e420  FUN_0001e420 */

void FUN_0001e420(int param_1,int *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001e470 + 0x1e438);
  (*pcVar1)(param_2,DAT_0001e46c + 0x1e434,DAT_0001e46c + 0x1e435);
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  (*pcVar1)(param_2,DAT_0001e474 + 0x1e44a,DAT_0001e474 + 0x1e44c);
  FUN_0001e364((int *)(param_1 + 0xc),param_2);
  (*pcVar1)(param_2,DAT_0001e478 + 0x1e460,DAT_0001e478 + 0x1e461);
  return;
}



/* 0001e480  FUN_0001e480 */

void FUN_0001e480(int param_1,int *param_2)

{
  if (*(char *)(param_1 + 0xc) != '\0') {
    FUN_0001b1c2(param_2,DAT_0001e4c0 + 0x1e494,DAT_0001e4c0 + 0x1e496);
  }
  FUN_0001b1c2(param_2,DAT_0001e4c4 + 0x1e4a0,DAT_0001e4c4 + 0x1e4a6);
  if (*(char *)(param_1 + 0xd) != '\0') {
    FUN_0001b1c2(param_2,DAT_0001e4c8 + 0x1e4b0,DAT_0001e4c8 + 0x1e4b3);
  }
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  return;
}



/* 0001e4d0  FUN_0001e4d0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0001e4d0(int *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 *unaff_r6;
  int *piVar12;
  undefined4 *puStack_28;
  int local_24;
  
  piVar12 = *(int **)(DAT_0001e55c + 0x1e4e2);
  iVar5 = *piVar12;
  if ((char *)param_1[1] != (char *)*param_1) {
    cVar2 = *(char *)*param_1;
    if (cVar2 == 'D') {
      local_24 = FUN_0001b888(param_1,(char *)param_1[1],param_3);
      if (local_24 == 0) goto LAB_0001e544;
      piVar8 = &local_24;
    }
    else {
      if (cVar2 != 'T') goto LAB_0001e50e;
      iVar6 = FUN_0001b744(param_1);
      if (iVar6 == 0) goto LAB_0001e544;
      piVar8 = (int *)&stack0xffffffe0;
    }
    FUN_0001aedc(param_1 + 0x25,piVar8);
LAB_0001e544:
    iVar5 = *piVar12 - iVar5;
    if (iVar5 == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
LAB_0001e50e:
  if (*piVar12 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  piVar12 = *(int **)(DAT_0001b36c + 0x1b248);
  local_24 = *piVar12;
  pbVar11 = (byte *)*param_1;
  pbVar10 = (byte *)param_1[1];
  puStack_28 = unaff_r6;
  if ((pbVar11 != pbVar10) && (*pbVar11 == 0x53)) {
    pbVar9 = pbVar11 + 1;
    *param_1 = (int)pbVar9;
    if (pbVar10 == pbVar9) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)*pbVar9;
    }
    iVar5 = islower(uVar3);
    if (iVar5 == 0) {
      if ((pbVar9 == pbVar10) || (*pbVar9 != 0x5f)) {
        puStack_28 = (undefined4 *)0x0;
        iVar5 = FUN_0001b08c(param_1,(int *)&puStack_28);
        if (iVar5 == 0) {
          puStack_28 = (undefined4 *)((int)puStack_28 + 1);
          pcVar7 = (char *)*param_1;
          if ((pcVar7 != (char *)param_1[1]) && (*pcVar7 == '_')) {
            *param_1 = (int)(pcVar7 + 1);
          }
        }
      }
      else {
        *param_1 = (int)(pbVar11 + 2);
      }
    }
    else if (pbVar10 != pbVar9) {
      bVar1 = *pbVar9;
      switch(bVar1) {
      case 0x61:
        *param_1 = (int)(pbVar11 + 2);
        puStack_28 = (undefined4 *)0x0;
        break;
      case 0x62:
        *param_1 = (int)(pbVar11 + 2);
        puStack_28 = (undefined4 *)0x1;
        break;
      case 99:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
        goto switchD_0001b282_caseD_63;
      case 100:
        *param_1 = (int)(pbVar11 + 2);
        puStack_28 = (undefined4 *)0x5;
        break;
      case 0x69:
        *param_1 = (int)(pbVar11 + 2);
        puStack_28 = (undefined4 *)0x3;
        break;
      default:
        if (bVar1 == 0x6f) {
          *param_1 = (int)(pbVar11 + 2);
          puStack_28 = (undefined4 *)0x4;
        }
        else {
          if (bVar1 != 0x73) goto switchD_0001b282_caseD_63;
          *param_1 = (int)(pbVar11 + 2);
          puStack_28 = (undefined4 *)0x2;
        }
      }
      puVar4 = (undefined4 *)FUN_0001f9f4((int)param_1,&puStack_28);
      puStack_28 = (undefined4 *)FUN_0001ba24(param_1,puVar4);
      if (puStack_28 != puVar4) {
        FUN_0001aedc(param_1 + 0x25,&puStack_28);
      }
    }
  }
switchD_0001b282_caseD_63:
  local_24 = *piVar12 - local_24;
  if (local_24 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_24);
}



/* 0001e560  FUN_0001e560 */

void FUN_0001e560(int *param_1)

{
  int iVar1;
  int *piVar2;
  int local_24;
  int local_20;
  int local_1c;
  
  piVar2 = *(int **)(DAT_0001e5c8 + 0x1e572);
  local_1c = *piVar2;
  local_20 = FUN_0001e730(param_1);
  if ((((local_20 != 0) && ((char *)param_1[1] != (char *)*param_1)) && (*(char *)*param_1 == 'I'))
     && (local_24 = FUN_0001b370(param_1,0), local_24 != 0)) {
    FUN_0001b648((int)param_1,&local_20,&local_24);
  }
  iVar1 = *piVar2 - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



/* 0001e5cc  FUN_0001e5cc */

void FUN_0001e5cc(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  iVar1 = DAT_0001e5f4;
  iVar3 = *param_3;
  iVar4 = *param_2;
  *piVar2 = DAT_0001e5f8 + 0x1e5ee;
  piVar2[1] = iVar1;
  piVar2[2] = iVar4;
  piVar2[3] = iVar3;
  return;
}



/* 0001e5fc  FUN_0001e5fc */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0001e5fc(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int extraout_r2;
  int *piVar4;
  int local_24;
  int local_20;
  int local_1c;
  
  piVar4 = *(int **)(DAT_0001e6f8 + 0x1e60e);
  local_1c = *piVar4;
  if (((byte *)param_1[1] == (byte *)*param_1) || (9 < *(byte *)*param_1 - 0x30)) {
    iVar2 = FUN_00019b34(param_1,(char *)(DAT_0001e6fc + 0x1e64e),(char *)(DAT_0001e6fc + 0x1e650));
    if (iVar2 == 0) {
      FUN_00019b34(param_1,(char *)(DAT_0001e704 + 0x1e674),(char *)(DAT_0001e704 + 0x1e676));
      local_20 = FUN_0001e830(param_1,(undefined1 *)0x0);
      if (((local_20 != 0) && ((char *)param_1[1] != (char *)*param_1)) &&
         ((*(char *)*param_1 == 'I' && (local_24 = FUN_0001b370(param_1,0), local_24 != 0)))) {
        FUN_0001b648((int)param_1,&local_20,&local_24);
      }
    }
    else {
      if (((byte *)param_1[1] == (byte *)*param_1) || (9 < *(byte *)*param_1 - 0x30)) {
        iVar2 = FUN_0001e4d0(param_1,(byte *)param_1[1],extraout_r2);
      }
      else {
        iVar2 = FUN_0001e560(param_1);
      }
      if (iVar2 != 0) {
        piVar3 = FUN_0001b0ee((int)(param_1 + 0x5c),0xc);
        iVar1 = DAT_0001e6f4;
        *piVar3 = DAT_0001e700 + 0x1e6da;
        piVar3[1] = iVar1;
        piVar3[2] = iVar2;
      }
    }
    if (*piVar4 - local_1c == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*piVar4 - local_1c);
  }
  if (*piVar4 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  piVar4 = *(int **)(DAT_0001e5c8 + 0x1e572);
  local_1c = *piVar4;
  iVar2 = FUN_0001e730(param_1);
  if ((((iVar2 != 0) && ((char *)param_1[1] != (char *)*param_1)) && (*(char *)*param_1 == 'I')) &&
     (iVar2 = FUN_0001b370(param_1,0), iVar2 != 0)) {
    FUN_0001b648((int)param_1,&local_20,&local_24);
  }
  iVar2 = *piVar4 - local_1c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0001e708  FUN_0001e708 */

void FUN_0001e708(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0xc);
  iVar1 = DAT_0001e728;
  iVar3 = *param_2;
  *piVar2 = (int)&DAT_0001e728 + DAT_0001e72c;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  return;
}



/* 0001e730  FUN_0001e730 */

void FUN_0001e730(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;
  
  piVar6 = *(int **)(DAT_0001e7c4 + 0x1e746);
  local_1c = *piVar6;
  local_20 = 0;
  iVar1 = FUN_0001bd5e(param_1,&local_20);
  iVar2 = DAT_0001e7c8;
  if ((iVar1 == 0) && (iVar1 = *param_1, local_20 - 1U < (uint)(param_1[1] - iVar1))) {
    iStack_24 = local_20 + iVar1;
    pcVar4 = (char *)(DAT_0001e7c8 + 0x1e76a);
    *param_1 = iStack_24;
    local_28 = iVar1;
    iVar2 = FUN_0001a9a8(&local_28,pcVar4,(char *)(iVar2 + 0x1e774));
    if (iVar2 == 0) {
      FUN_0001e7d4((int)param_1,&local_28);
    }
    else {
      piVar3 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
      iVar2 = DAT_0001e7c0;
      iVar1 = DAT_0001e7d0 + 0x1e792;
      iVar5 = DAT_0001e7d0 + 0x1e7a7;
      *piVar3 = DAT_0001e7cc + 0x1e796;
      piVar3[1] = iVar2;
      piVar3[2] = iVar1;
      piVar3[3] = iVar5;
    }
  }
  iVar2 = *piVar6 - local_1c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0001e7d4  FUN_0001e7d4 */

void FUN_0001e7d4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  iVar1 = DAT_0001bcfc;
  iVar3 = *param_2;
  iVar4 = param_2[1];
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  piVar2[3] = iVar4;
  return;
}



/* 0001e7f0  FUN_0001e7f0 */

void FUN_0001e7f0(int param_1,int *param_2)

{
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  FUN_0001b1c2(param_2,DAT_0001e818 + 0x1e806,DAT_0001e818 + 0x1e808);
  FUN_00019a34(*(int **)(param_1 + 0xc),param_2);
  return;
}



/* 0001e81c  FUN_0001e81c */

void FUN_0001e81c(undefined4 param_1,int param_2)

{
  (**(code **)(**(int **)(param_2 + 0xc) + 0x18))();
  return;
}



/* 0001e830  FUN_0001e830 */

void FUN_0001e830(int *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  
  piVar11 = *(int **)(DAT_0001ebb4 + 0x1e842);
  iVar3 = *piVar11;
  pbVar6 = (byte *)*param_1;
  uVar8 = param_1[1] - (int)pbVar6;
  if ((byte *)param_1[1] == pbVar6) goto LAB_0001ee06;
  bVar1 = *pbVar6;
  piVar5 = (int *)0x0;
  switch(bVar1 - 0x61) {
  case 0:
    if (1 < uVar8) {
      bVar1 = pbVar6[1];
      if (bVar1 == 0x4e) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef48 + 0x1ed54);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x53) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 != (int *)0x0) goto LAB_0001ee18;
        pcVar7 = (char *)(DAT_0001ef4c + 0x1ed68);
        goto LAB_0001eeb4;
      }
      if (bVar1 == 0x6e || bVar1 == 100) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ebb8 + 0x1e8c2);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x61) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef44 + 0x1ec7a);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  default:
    goto switchD_0001e85e_caseD_62;
  case 2:
    if (uVar8 < 2) break;
    bVar2 = pbVar6[1];
    piVar5 = (int *)0x0;
    if (bVar2 == 0x76) {
      iVar4 = param_1[0x5a];
      bVar2 = *(byte *)((int)param_1 + 0x169);
      *param_1 = (int)(pbVar6 + 2);
      *(undefined1 *)(param_1 + 0x5a) = 0;
      uVar8 = (uint)param_2 | (uint)bVar2;
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      *(char *)((int)param_1 + 0x169) = (char)uVar8;
      iVar9 = FUN_0001a1cc(param_1,pbVar6 + 2,0x76,bVar1 - 0x61);
      if (iVar9 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        if (param_2 != (undefined1 *)0x0) {
          *param_2 = 1;
        }
        piVar5 = (int *)FUN_0001f038((int)param_1,(undefined4 *)&stack0xffffffd8);
      }
      *(char *)(param_1 + 0x5a) = (char)iVar4;
      *(byte *)((int)param_1 + 0x169) = bVar2;
    }
    else {
      if (bVar2 == 0x6d) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef50 + 0x1ecee);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (bVar2 == 0x6f) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef54 + 0x1ed04);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (bVar2 == 0x6c) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ebd4 + 0x1ea26);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
    }
    goto switchD_0001e85e_caseD_62;
  case 3:
    if (1 < uVar8) {
      bVar1 = pbVar6[1];
      if (bVar1 == 0x56) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef64 + 0x1ed7c);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x76) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef60 + 0x1ed90);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x65) {
LAB_0001eb9c:
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = &UNK_0001ebb2 + DAT_0001ef38;
LAB_0001eeb4:
          FUN_0001f012((int)param_1,pcVar7);
          return;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x6c) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
        iVar4 = DAT_0001ef40;
        iVar9 = DAT_0001ef5c + 0x1edac;
        iVar10 = DAT_0001ef5c + 0x1edbb;
        *piVar5 = DAT_0001ef58 + 0x1edb0;
        piVar5[1] = iVar4;
        piVar5[2] = iVar9;
        piVar5[3] = iVar10;
        goto switchD_0001e85e_caseD_62;
      }
      if (bVar1 == 0x61) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          FUN_0001f060((int)param_1,(char *)(DAT_0001ebbc + 0x1e900));
          return;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 4:
    if (1 < uVar8) {
      bVar1 = pbVar6[1];
      if (bVar1 == 0x4f) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef68 + 0x1ec1c);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x71) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef6c + 0x1ec32);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x6f) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ebd8 + 0x1ea56);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 6:
    if (1 < uVar8) {
      if (pbVar6[1] == 0x74) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ebec + 0x1eb9c);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (pbVar6[1] == 0x65) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ebdc + 0x1ea80);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 8:
    if ((1 < uVar8) && (pbVar6[1] == 0x78)) {
      *param_1 = (int)(pbVar6 + 2);
      piVar5 = (int *)(*piVar11 - iVar3);
      if (piVar5 == (int *)0x0) {
        pcVar7 = (char *)(DAT_0001ebc0 + 0x1e930);
        goto LAB_0001ef0e;
      }
      goto LAB_0001ee18;
    }
    break;
  case 0xb:
    if (1 < uVar8) {
      bVar1 = pbVar6[1];
      if (bVar1 == 0x53) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef78 + 0x1edca);
          goto LAB_0001eed6;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x74) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef7c + 0x1edde);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x69) {
        *param_1 = (int)(pbVar6 + 2);
        iVar4 = FUN_0001e730(param_1);
        if (iVar4 != 0) {
          piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0xc);
          iVar9 = DAT_0001ef3c;
          *piVar5 = DAT_0001ef70 + 0x1ee08;
          piVar5[1] = iVar9;
          piVar5[2] = iVar4;
          goto switchD_0001e85e_caseD_62;
        }
      }
      else {
        if (bVar1 == 0x73) {
          *param_1 = (int)(pbVar6 + 2);
          piVar5 = (int *)(*piVar11 - iVar3);
          if (piVar5 == (int *)0x0) {
            pcVar7 = (char *)(DAT_0001ef74 + 0x1ee30);
            goto LAB_0001ef0e;
          }
          goto LAB_0001ee18;
        }
        if (bVar1 == 0x65) {
          *param_1 = (int)(pbVar6 + 2);
          piVar5 = (int *)(*piVar11 - iVar3);
          if (piVar5 == (int *)0x0) {
            pcVar7 = (char *)(DAT_0001ebe0 + 0x1eabc);
            goto LAB_0001ef0e;
          }
          goto LAB_0001ee18;
        }
      }
    }
    break;
  case 0xc:
    if (1 < uVar8) {
      bVar1 = pbVar6[1];
      if (bVar1 == 0x49) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef84 + 0x1ee44);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x4c) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef88 + 0x1ee58);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x6d) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef8c + 0x1ee6c);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x6c) goto LAB_0001eb9c;
      if (bVar1 == 0x69) goto LAB_0001ebf0;
    }
    break;
  case 0xd:
    if (1 < uVar8) {
      bVar1 = pbVar6[1];
      if (bVar1 == 0x77) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          FUN_0001f0d2((int)param_1,(char *)(DAT_0001ef98 + 0x1ee82));
          return;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x65) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef90 + 0x1eea2);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x67) {
LAB_0001ebf0:
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 != (int *)0x0) goto LAB_0001ee18;
        pcVar7 = (char *)(DAT_0001ef80 + 0x1ec06);
        goto LAB_0001eeb4;
      }
      if (bVar1 == 0x74) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef94 + 0x1eeb6);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x61) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          FUN_0001f0ac((int)param_1,(char *)(DAT_0001ebe4 + 0x1eb1e));
          return;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 0xe:
    if (1 < uVar8) {
      bVar1 = pbVar6[1];
      if (bVar1 == 0x52) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001efa0 + 0x1ec48);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x72) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ef9c + 0x1ec5e);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x6f) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ebe8 + 0x1eb58);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 0xf:
    if (uVar8 < 2) break;
    piVar5 = (int *)0x0;
    switch(pbVar6[1]) {
    case 0x6c:
    case 0x73:
      *param_1 = (int)(pbVar6 + 2);
      piVar5 = (int *)(*piVar11 - iVar3);
      if (piVar5 == (int *)0x0) {
        pcVar7 = (char *)(DAT_0001ebc4 + 0x1e970);
        goto LAB_0001eeb4;
      }
      break;
    case 0x6d:
      *param_1 = (int)(pbVar6 + 2);
      piVar5 = (int *)(*piVar11 - iVar3);
      if (piVar5 == (int *)0x0) {
        pcVar7 = (char *)(DAT_0001efa8 + 0x1eed8);
        goto LAB_0001eed6;
      }
      break;
    case 0x6e:
    case 0x6f:
    case 0x71:
    case 0x72:
      goto switchD_0001e85e_caseD_62;
    case 0x70:
      *param_1 = (int)(pbVar6 + 2);
      piVar5 = (int *)(*piVar11 - iVar3);
      if (piVar5 == (int *)0x0) {
        pcVar7 = (char *)(DAT_0001efac + 0x1eefa);
LAB_0001ef0e:
        FUN_0001efec((int)param_1,pcVar7);
        return;
      }
      break;
    case 0x74:
      *param_1 = (int)(pbVar6 + 2);
      piVar5 = (int *)(*piVar11 - iVar3);
      if (piVar5 == (int *)0x0) {
        pcVar7 = (char *)(DAT_0001efb0 + 0x1ef10);
        goto LAB_0001ef0e;
      }
      break;
    default:
      piVar5 = (int *)0x0;
      if (pbVar6[1] == 0x4c) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001efa4 + 0x1ec96);
          goto LAB_0001ef0e;
        }
        break;
      }
      goto switchD_0001e85e_caseD_62;
    }
    goto LAB_0001ee18;
  case 0x10:
    if ((1 < uVar8) && (pbVar6[1] == 0x75)) {
      *param_1 = (int)(pbVar6 + 2);
      piVar5 = (int *)(*piVar11 - iVar3);
      if (piVar5 == (int *)0x0) {
        pcVar7 = (char *)(DAT_0001ebc8 + 0x1e994);
        goto LAB_0001eeb4;
      }
      goto LAB_0001ee18;
    }
    break;
  case 0x11:
    if (1 < uVar8) {
      bVar1 = pbVar6[1];
      if (bVar1 == 0x4d) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001efb4 + 0x1ecac);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x53) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001efbc + 0x1ecc2);
          goto LAB_0001eed6;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x73) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001efb8 + 0x1ecd8);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (bVar1 == 0x6d) {
        *param_1 = (int)(pbVar6 + 2);
        piVar5 = (int *)(*piVar11 - iVar3);
        if (piVar5 == (int *)0x0) {
          pcVar7 = (char *)(DAT_0001ebcc + 0x1e9ca);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 0x12:
    if ((1 < uVar8) && (pbVar6[1] == 0x73)) {
      *param_1 = (int)(pbVar6 + 2);
      piVar5 = (int *)(*piVar11 - iVar3);
      if (piVar5 == (int *)0x0) {
        pcVar7 = (char *)(DAT_0001ebd0 + 0x1e9ee);
LAB_0001eed6:
        FUN_0001f086((int)param_1,pcVar7);
        return;
      }
      goto LAB_0001ee18;
    }
    break;
  case 0x15:
    if ((1 < uVar8) && (pbVar6[1] - 0x30 < 10)) {
      *param_1 = (int)(pbVar6 + 2);
      iVar4 = FUN_0001e730(param_1);
      if (iVar4 != 0) {
        piVar5 = (int *)FUN_0001f038((int)param_1,(undefined4 *)&stack0xffffffd4);
        goto switchD_0001e85e_caseD_62;
      }
    }
  }
LAB_0001ee06:
  piVar5 = (int *)0x0;
switchD_0001e85e_caseD_62:
  if (*piVar11 == iVar3) {
    return;
  }
LAB_0001ee18:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar5);
}



/* 0001efc0  FUN_0001efc0 */

void FUN_0001efc0(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,DAT_0001efe4 + 0x1efd0,DAT_0001efe4 + 0x1efd1);
                    /* WARNING: Could not recover jumptable at 0x0001efe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),param_2);
  return;
}



/* 0001efec  FUN_0001efec */

void FUN_0001efec(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}



/* 0001f012  FUN_0001f012 */

void FUN_0001f012(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}



/* 0001f038  FUN_0001f038 */

void FUN_0001f038(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0xc);
  iVar1 = DAT_0001f058;
  iVar3 = *param_2;
  *piVar2 = (int)&DAT_0001f058 + DAT_0001f05c;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  return;
}



/* 0001f060  FUN_0001f060 */

void FUN_0001f060(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}



/* 0001f086  FUN_0001f086 */

void FUN_0001f086(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}



/* 0001f0ac  FUN_0001f0ac */

void FUN_0001f0ac(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}



/* 0001f0d2  FUN_0001f0d2 */

void FUN_0001f0d2(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}



/* 0001f0f8  FUN_0001f0f8 */

void FUN_0001f0f8(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,DAT_0001f11c + 0x1f108,DAT_0001f11c + 0x1f111);
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  return;
}



/* 0001f124  FUN_0001f124 */

void FUN_0001f124(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,DAT_0001f148 + 0x1f134,DAT_0001f148 + 0x1f13f);
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  return;
}



/* 0001f150  FUN_0001f150 */

void FUN_0001f150(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,DAT_0001f170 + 0x1f160,DAT_0001f170 + 0x1f162);
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  return;
}



/* 0001f174  FUN_0001f174 */

void FUN_0001f174(undefined4 param_1,int param_2)

{
  (**(code **)(**(int **)(param_2 + 8) + 0x18))();
  return;
}



/* 0001f188  FUN_0001f188 */

void FUN_0001f188(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0001f1a8;
  *param_1 = DAT_0001f1ac + 0x1f1a0;
  param_1[1] = uVar1;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[5] = param_5;
  return;
}



/* 0001f1b0  FUN_0001f1b0 */

void FUN_0001f1b0(int param_1,int *param_2)

{
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  FUN_0001b1c2(param_2,*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x10));
  FUN_00019a34(*(int **)(param_1 + 0x14),param_2);
  return;
}



/* 0001f1d8  FUN_0001f1d8 */

void FUN_0001f1d8(int param_1,int *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001f224 + 0x1f1f0);
  (*pcVar1)(param_2,DAT_0001f220 + 0x1f1ec,DAT_0001f220 + 0x1f1ed);
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  (*pcVar1)(param_2,DAT_0001f228 + 0x1f202,DAT_0001f228 + 0x1f204);
  FUN_00019a34(*(int **)(param_1 + 0xc),param_2);
  (*pcVar1)(param_2,DAT_0001f22c + 0x1f216,DAT_0001f22c + 0x1f217);
  return;
}



/* 0001f234  FUN_0001f234 */

void FUN_0001f234(int param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = FUN_0001b0ee(param_1 + 0x170,0x14);
  iVar2 = DAT_0001f268;
  uVar1 = *param_4;
  iVar4 = *param_3;
  iVar5 = *param_2;
  *piVar3 = DAT_0001f26c + 0x1f25c;
  piVar3[1] = iVar2;
  piVar3[2] = iVar5;
  piVar3[3] = iVar4;
  *(undefined1 *)(piVar3 + 4) = uVar1;
  return;
}



/* 0001f270  FUN_0001f270 */

void FUN_0001f270(int param_1,int *param_2)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    FUN_00019a5a(param_2,0x2e);
    FUN_00019a34(*(int **)(param_1 + 8),param_2);
  }
  else {
    FUN_00019a5a(param_2,0x5b);
    FUN_00019a34(*(int **)(param_1 + 8),param_2);
    FUN_00019a5a(param_2,0x5d);
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (1 < (byte)((char)piVar1[1] + 0xbfU)) {
    FUN_0001b1c2(param_2,DAT_0001f2cc + 0x1f2ba,DAT_0001f2cc + 0x1f2bd);
    piVar1 = *(int **)(param_1 + 0xc);
  }
  FUN_00019a34(piVar1,param_2);
  return;
}



/* 0001f2d4  FUN_0001f2d4 */

void FUN_0001f2d4(int param_1,int *param_2)

{
  int *piVar1;
  
  FUN_00019a5a(param_2,0x5b);
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  FUN_0001b1c2(param_2,DAT_0001f32c + 0x1f2f4,DAT_0001f32c + 0x1f2f9);
  FUN_00019a34(*(int **)(param_1 + 0xc),param_2);
  FUN_00019a5a(param_2,0x5d);
  piVar1 = *(int **)(param_1 + 0x10);
  if (1 < (byte)((char)piVar1[1] + 0xbfU)) {
    FUN_0001b1c2(param_2,DAT_0001f330 + 0x1f31c,DAT_0001f330 + 0x1f31f);
    piVar1 = *(int **)(param_1 + 0x10);
  }
  FUN_00019a34(piVar1,param_2);
  return;
}



/* 0001f338  FUN_0001f338 */

void FUN_0001f338(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0001f354;
  *param_1 = DAT_0001f358 + 0x1f350;
  param_1[1] = uVar1;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  return;
}



/* 0001f35c  FUN_0001f35c */

void FUN_0001f35c(int param_1,int *param_2)

{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    FUN_00019a34(*(int **)(param_1 + 8),param_2);
  }
  FUN_00019a5a(param_2,0x7b);
  FUN_0001e364((int *)(param_1 + 0xc),param_2);
  FUN_00019a5a(param_2,0x7d);
  return;
}



/* 0001f390  FUN_0001f390 */

void FUN_0001f390(int param_1,int *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001f3d4 + 0x1f3a8);
  (*pcVar1)(param_2,DAT_0001f3d0 + 0x1f3a4,DAT_0001f3d0 + 0x1f3a5);
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  (*pcVar1)(param_2,DAT_0001f3d8 + 0x1f3ba,DAT_0001f3d8 + 0x1f3bb);
  (*pcVar1)(param_2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  return;
}



/* 0001f3e0  FUN_0001f3e0 */

void FUN_0001f3e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_0001f410;
  iVar2 = DAT_0001f414 + 0x1f3fc;
  *(undefined1 *)(param_1 + 7) = param_7;
  *(undefined1 *)((int)param_1 + 0x1d) = param_8;
  *param_1 = iVar2;
  param_1[1] = uVar1;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[5] = param_5;
  param_1[6] = param_6;
  return;
}



/* 0001f418  FUN_0001f418 */

void FUN_0001f418(int param_1,int *param_2)

{
  if (*(char *)(param_1 + 0x1c) != '\0') {
    FUN_0001b1c2(param_2,DAT_0001f4b0 + 0x1f42c,DAT_0001f4b0 + 0x1f437);
  }
  FUN_0001b1c2(param_2,DAT_0001f4b4 + 0x1f43a,DAT_0001f4b4 + 0x1f43d);
  if (*(char *)(param_1 + 0x1d) != '\0') {
    FUN_0001b1c2(param_2,DAT_0001f4b8 + 0x1f44a,DAT_0001f4b8 + 0x1f44c);
  }
  FUN_00019a5a(param_2,0x20);
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0001b1c2(param_2,DAT_0001f4bc + 0x1f462,DAT_0001f4bc + 0x1f463);
    FUN_0001e364((int *)(param_1 + 8),param_2);
    FUN_0001b1c2(param_2,DAT_0001f4c0 + 0x1f478,DAT_0001f4c0 + 0x1f479);
  }
  FUN_00019a34(*(int **)(param_1 + 0x10),param_2);
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0001b1c2(param_2,DAT_0001f4c4 + 0x1f490,DAT_0001f4c4 + 0x1f491);
    FUN_0001e364((int *)(param_1 + 0x14),param_2);
    FUN_0001b1c2(param_2,DAT_0001f4c8 + 0x1f4a6,DAT_0001f4c8 + 0x1f4a7);
    return;
  }
  return;
}



/* 0001f4d0  FUN_0001f4d0 */

void FUN_0001f4d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0001f4f0;
  *param_1 = DAT_0001f4f4 + 0x1f4e4;
  param_1[1] = uVar1;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[5] = param_5;
  param_1[6] = param_6;
  return;
}



/* 0001f4f8  FUN_0001f4f8 */

void FUN_0001f4f8(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc));
  FUN_00019a34(*(int **)(param_1 + 0x10),param_2);
  FUN_0001b1c2(param_2,*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x18));
  return;
}



/* 0001f524  FUN_0001f524 */

void FUN_0001f524(int param_1,int *param_2)

{
  code *pcVar1;
  code *pcVar2;
  
  pcVar1 = (code *)(DAT_0001f588 + 0x1f53c);
  (*pcVar1)(param_2,DAT_0001f584 + 0x1f538,DAT_0001f584 + 0x1f539);
  pcVar2 = (code *)(DAT_0001f58c + 0x1f54a);
  (*pcVar2)(*(undefined4 *)(param_1 + 8),param_2);
  (*pcVar1)(param_2,DAT_0001f590 + 0x1f552,DAT_0001f590 + 0x1f557);
  (*pcVar2)(*(undefined4 *)(param_1 + 0xc),param_2);
  (*pcVar1)(param_2,DAT_0001f594 + 0x1f564,DAT_0001f594 + 0x1f569);
  (*pcVar2)(*(undefined4 *)(param_1 + 0x10),param_2);
  (*pcVar1)(param_2,DAT_0001f598 + 0x1f578,DAT_0001f598 + 0x1f579);
  return;
}



/* 0001f5a0  FUN_0001f5a0 */

void FUN_0001f5a0(int param_1,int *param_2)

{
  int *piVar1;
  int local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_1c;
  
  piVar1 = *(int **)(DAT_0001f608 + 0x1f5b6);
  local_1c = *piVar1;
  FUN_0001b1c2(param_2,DAT_0001f60c + 0x1f5b8,DAT_0001f60c + 0x1f5c2);
  uStack_20 = *(undefined4 *)(param_1 + 8);
  local_28 = DAT_0001f610 + 0x1f5d6;
  uStack_24 = DAT_0001f604;
  FUN_0001e0c8((int)&local_28,param_2);
  if (*piVar1 == local_1c) {
    FUN_0001b1c2(param_2,DAT_0001f614 + 0x1f5ec,DAT_0001f614 + 0x1f5ed);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0001f650  FUN_0001f650 */

void FUN_0001f650(int param_1,undefined4 *param_2,undefined1 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = FUN_0001b0ee(param_1 + 0x170,0x14);
  iVar2 = DAT_0001f684;
  iVar4 = *param_4;
  uVar1 = *param_3;
  iVar5 = *param_2;
  *piVar3 = DAT_0001f688 + 0x1f678;
  piVar3[1] = iVar2;
  piVar3[2] = iVar5;
  *(undefined1 *)(piVar3 + 3) = uVar1;
  piVar3[4] = iVar4;
  return;
}



/* 0001f6f4  FUN_0001f6f4 */

void FUN_0001f6f4(undefined4 *param_1,int param_2)

{
  switch(*(undefined4 *)(param_2 + 8)) {
  case 1:
  case 2:
    FUN_00019b8c(param_1,(char *)(DAT_0001f740 + 0x1f710));
    return;
  case 3:
    FUN_00019b8c(param_1,(char *)(DAT_0001f744 + 0x1f724));
    return;
  case 4:
    FUN_00019b8c(param_1,(char *)(DAT_0001f748 + 0x1f72e));
    return;
  case 5:
    FUN_00019b8c(param_1,(char *)(DAT_0001f74c + 0x1f738));
    return;
  default:
    FUN_00019b8c(param_1,(char *)(DAT_0001f73c + 0x1f71a));
    return;
  }
}



/* 0001f754  FUN_0001f754 */

void FUN_0001f754(int param_1,int *param_2)

{
  int *piVar1;
  int local_24;
  int iStack_20;
  int local_1c;
  
  piVar1 = *(int **)(DAT_0001f7a4 + 0x1f768);
  local_1c = *piVar1;
  if (*(char *)(param_1 + 0xc) != '\0') {
    FUN_0001b1c2(param_2,DAT_0001f7a8 + 0x1f778,DAT_0001f7a8 + 0x1f779);
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x18))(&local_24);
  FUN_0001b1c2(param_2,local_24,iStack_20);
  if (*piVar1 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0001f7b0  FUN_0001f7b0 */

void FUN_0001f7b0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint local_20;
  int local_1c;
  
  piVar2 = *(int **)(DAT_0001f808 + 0x1f7c8);
  local_1c = *piVar2;
  local_20 = 0;
  iVar1 = FUN_0001bd5e(param_2,(int *)&local_20);
  if ((iVar1 == 0) && (iVar1 = *param_2, local_20 <= (uint)(param_2[1] - iVar1))) {
    *param_2 = local_20 + iVar1;
    *param_1 = iVar1;
    param_1[1] = local_20 + iVar1;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
  if (*piVar2 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0001f80c  FUN_0001f80c */

void FUN_0001f80c(int param_1,int *param_2)

{
  code *pcVar1;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),param_2);
  pcVar1 = (code *)(DAT_0001f850 + 0x1f82e);
  (*pcVar1)(param_2,DAT_0001f84c + 0x1f82c,DAT_0001f84c + 0x1f831);
  (*pcVar1)(param_2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  (*pcVar1)(param_2,DAT_0001f854 + 0x1f842,DAT_0001f854 + 0x1f843);
  return;
}



/* 0001f85c  FUN_0001f85c */

void FUN_0001f85c(int param_1,int *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001f898 + 0x1f874);
  (*pcVar1)(param_2,DAT_0001f894 + 0x1f870,DAT_0001f894 + 0x1f878);
  (*pcVar1)(param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  (*pcVar1)(param_2,DAT_0001f89c + 0x1f88a,DAT_0001f89c + 0x1f88b);
  return;
}



/* 0001f8a4  FUN_0001f8a4 */

void FUN_0001f8a4(int param_1,int *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001f8f4 + 0x1f8bc);
  (*pcVar1)(param_2,DAT_0001f8f0 + 0x1f8b8,DAT_0001f8f0 + 0x1f8bf);
  (*pcVar1)(param_2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  (*pcVar1)(param_2,DAT_0001f8f8 + 0x1f8ce,DAT_0001f8f8 + 0x1f8d0);
  FUN_0001e364((int *)(param_1 + 8),param_2);
  (*pcVar1)(param_2,DAT_0001f8fc + 0x1f8e4,DAT_0001f8fc + 0x1f8e5);
  return;
}



/* 0001f904  FUN_0001f904 */

void FUN_0001f904(int param_1,int *param_2)

{
  FUN_00019a5a(param_2,0x5b);
  FUN_0001e364((int *)(param_1 + 8),param_2);
  FUN_00019a5a(param_2,0x5d);
  return;
}



/* 0001f92e  FUN_0001f92e */

byte * FUN_0001f92e(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (param_1 != param_2) {
    if (*param_1 == 0x5f) {
      if (param_1 + 1 != param_2) {
        uVar2 = (uint)param_1[1];
        if (uVar2 - 0x30 < 10) {
          return param_1 + 2;
        }
        if (uVar2 == 0x5f) {
          for (pbVar3 = param_1 + 2; param_2 != pbVar3; pbVar3 = pbVar3 + 1) {
            if (9 < *pbVar3 - 0x30) {
              if (*pbVar3 == 0x5f) {
                param_1 = pbVar3 + 1;
              }
              return param_1;
            }
          }
        }
      }
    }
    else {
      if (9 < *param_1 - 0x30) {
        return param_1;
      }
      pbVar3 = param_1 + 1;
      do {
        if (param_2 == pbVar3) {
          return param_2;
        }
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
      } while (bVar1 - 0x30 < 10);
    }
  }
  return param_1;
}



/* 0001f994  FUN_0001f994 */

void FUN_0001f994(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  iVar1 = DAT_0001f9bc;
  iVar3 = *param_3;
  iVar4 = *param_2;
  *piVar2 = DAT_0001f9c0 + 0x1f9b6;
  piVar2[1] = iVar1;
  piVar2[2] = iVar4;
  piVar2[3] = iVar3;
  return;
}



/* 0001f9c4  FUN_0001f9c4 */

void FUN_0001f9c4(int param_1,int *param_2)

{
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  FUN_0001b1c2(param_2,DAT_0001f9ec + 0x1f9da,DAT_0001f9ec + 0x1f9dc);
  FUN_00019a34(*(int **)(param_1 + 0xc),param_2);
  return;
}



/* 0001f9f4  FUN_0001f9f4 */

void FUN_0001f9f4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0xc);
  iVar1 = DAT_0001fa14;
  iVar3 = *param_2;
  *piVar2 = (int)&DAT_0001fa14 + DAT_0001fa18;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  return;
}



/* 0001fa84  FUN_0001fa84 */

void FUN_0001fa84(undefined4 *param_1,int param_2)

{
  switch(*(undefined4 *)(param_2 + 8)) {
  case 1:
    FUN_00019b8c(param_1,(char *)(DAT_0001fadc + 0x1faa0));
    return;
  case 2:
    FUN_00019b8c(param_1,(char *)(DAT_0001fae0 + 0x1fab4));
    return;
  case 3:
    FUN_00019b8c(param_1,(char *)(DAT_0001fae4 + 0x1fabe));
    return;
  case 4:
    FUN_00019b8c(param_1,(char *)(DAT_0001fae8 + 0x1fac8));
    return;
  case 5:
    FUN_00019b8c(param_1,(char *)(DAT_0001faec + 0x1fad2));
    return;
  default:
    FUN_00019b8c(param_1,(char *)(DAT_0001fad8 + 0x1faaa));
    return;
  }
}



/* 0001fbdc  FUN_0001fbdc */

void FUN_0001fbdc(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,DAT_0001fc28 + 0x1fbec,DAT_0001fc28 + 0x1fbed);
  FUN_0001e364((int *)(param_1 + 8),param_2);
  if ((param_2[1] != 0) && (*(char *)(param_2[1] + *param_2 + -1) == '>')) {
    FUN_0001b1c2(param_2,DAT_0001fc2c + 0x1fc12,DAT_0001fc2c + 0x1fc13);
  }
  FUN_0001b1c2(param_2,DAT_0001fc30 + 0x1fc1e,DAT_0001fc30 + 0x1fc1f);
  return;
}



/* 0001fc38  FUN_0001fc38 */

void FUN_0001fc38(int param_1,undefined4 param_2)

{
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  FUN_00019a34(*(int **)(param_1 + 0xc),param_2);
  return;
}



/* 0001fc52  FUN_0001fc52 */

void FUN_0001fc52(undefined4 param_1,int param_2)

{
  (**(code **)(**(int **)(param_2 + 8) + 0x18))();
  return;
}



/* 0001fc64  FUN_0001fc64 */

void FUN_0001fc64(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,DAT_0001fc84 + 0x1fc74,DAT_0001fc84 + 0x1fc79);
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  return;
}



/* 0001fc88  FUN_0001fc88 */

void FUN_0001fc88(undefined4 param_1,int param_2)

{
  (**(code **)(**(int **)(param_2 + 8) + 0x18))();
  return;
}



/* 0001fca4  FUN_0001fca4 */

void FUN_0001fca4(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,DAT_0001fcd0 + 0x1fcb4,DAT_0001fcd0 + 0x1fcc0);
  FUN_0001e364((int *)(param_1 + 8),param_2);
  FUN_00019a5a(param_2,0x5d);
  return;
}



/* 0001fce0  FUN_0001fce0 */

void FUN_0001fce0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
    iVar2 = FUN_0001bece(*(undefined4 **)(param_1 + 8));
    if (iVar2 == 0) {
      FUN_0001b1c2(param_2,DAT_0001fd18 + 0x1fd06,DAT_0001fd18 + 0x1fd07);
    }
  }
  FUN_00019a34(*(int **)(param_1 + 0xc),param_2);
  return;
}



/* 0001fd1c  FUN_0001fd1c */

void FUN_0001fd1c(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  FUN_0001b1c2(param_2,DAT_0001fdbc + 0x1fd2c,DAT_0001fdbc + 0x1fd2d);
  FUN_0001e364((int *)(param_1 + 0x10),param_2);
  FUN_0001b1c2(param_2,DAT_0001fdc0 + 0x1fd42,DAT_0001fdc0 + 0x1fd43);
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
  }
  uVar2 = *(uint *)(param_1 + 0x1c);
  if ((uVar2 & 1) != 0) {
    FUN_0001b1c2(param_2,DAT_0001fdc4 + 0x1fd60,DAT_0001fdc4 + 0x1fd66);
    uVar2 = *(uint *)(param_1 + 0x1c);
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    FUN_0001b1c2(param_2,DAT_0001fdc8 + 0x1fd72,DAT_0001fdc8 + 0x1fd7b);
    uVar2 = *(uint *)(param_1 + 0x1c);
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    FUN_0001b1c2(param_2,DAT_0001fdcc + 0x1fd86,DAT_0001fdcc + 0x1fd8f);
  }
  if (*(char *)(param_1 + 0x20) == '\x02') {
    iVar3 = DAT_0001fdd4 + 0x1fda6;
    iVar4 = DAT_0001fdd4 + 0x1fda9;
  }
  else {
    if (*(char *)(param_1 + 0x20) != '\x01') goto LAB_0001fdac;
    iVar3 = DAT_0001fdd0 + 0x1fd9e;
    iVar4 = DAT_0001fdd0 + 0x1fda0;
  }
  FUN_0001b1c2(param_2,iVar3,iVar4);
LAB_0001fdac:
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    FUN_00019a34(*(int **)(param_1 + 0x18),param_2);
    return;
  }
  return;
}



/* 0001fddc  FUN_0001fddc */

void FUN_0001fddc(int param_1,int *param_2)

{
  code *pcVar1;
  
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  pcVar1 = (code *)(DAT_0001fe1c + 0x1fdfa);
  (*pcVar1)(param_2,DAT_0001fe18 + 0x1fdf8,DAT_0001fe18 + 0x1fdfa);
  (*pcVar1)(param_2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  (*pcVar1)(param_2,DAT_0001fe20 + 0x1fe0e,DAT_0001fe20 + 0x1fe0f);
  return;
}



/* 0001fe28  FUN_0001fe28 */

void FUN_0001fe28(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  int iVar13;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar14;
  byte *pbVar15;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined1 uVar16;
  char *pcVar17;
  int unaff_r5;
  int unaff_r6;
  char *pcVar18;
  int *piVar19;
  undefined8 uVar20;
  
  piVar19 = *(int **)(DAT_0002002c + 0x1fe38);
  iVar1 = *piVar19;
  uVar2 = FUN_0001b678(param_1);
  iVar3 = FUN_00019b34(param_1,(char *)(DAT_00020030 + 0x1fe50),(char *)(DAT_00020030 + 0x1fe52));
  if (iVar3 == 0) {
    iVar3 = FUN_00019b34(param_1,(char *)(DAT_00020038 + 0x1fe6c),(char *)(DAT_00020038 + 0x1fe6e));
    if (iVar3 == 0) {
      iVar3 = FUN_00019b34(param_1,(char *)(DAT_00020040 + 0x1feb8),(char *)(DAT_00020040 + 0x1feba)
                          );
      if (iVar3 != 0) {
        iVar5 = param_1[2];
        iVar7 = param_1[3];
        uVar14 = extraout_r2;
        iVar3 = extraout_r3;
        while( true ) {
          pbVar6 = (byte *)*param_1;
          pbVar12 = (byte *)param_1[1];
          if ((pbVar6 != pbVar12) && (pbVar12 = (byte *)(uint)*pbVar6, pbVar12 == (byte *)0x45)) {
            *param_1 = (int)(pbVar6 + 1);
            FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)param_1,iVar7 - iVar5 >> 2);
            piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
            iVar3 = DAT_00020020;
            *piVar4 = DAT_00020044 + 0x1ff24;
            piVar4[1] = iVar3;
            piVar4[2] = unaff_r5;
            piVar4[3] = unaff_r6;
            goto LAB_0001ff24;
          }
          unaff_r5 = FUN_0001a1cc(param_1,pbVar12,uVar14,iVar3);
          if (unaff_r5 == 0) break;
          FUN_0001aedc(param_1 + 2,(undefined4 *)&stack0xffffffd0);
          uVar14 = extraout_r2_00;
          iVar3 = extraout_r3_00;
        }
        goto LAB_0001ffc6;
      }
      piVar4 = (int *)0x0;
    }
    else {
      iVar3 = FUN_0001bf0c(param_1);
      if (((iVar3 == 0) || (pcVar17 = (char *)*param_1, pcVar17 == (char *)param_1[1])) ||
         (*pcVar17 != 'E')) goto LAB_0001ffc6;
      *param_1 = (int)(pcVar17 + 1);
      piVar4 = FUN_0001b0ee((int)(param_1 + 0x5c),0xc);
      iVar5 = DAT_00020024;
      *piVar4 = DAT_0002003c + 0x1feb2;
      piVar4[1] = iVar5;
      piVar4[2] = iVar3;
    }
  }
  else {
    piVar4 = (int *)FUN_000201b6((int)param_1,(char *)(DAT_00020034 + 0x1fe5e));
  }
LAB_0001ff24:
  FUN_00019b34(param_1,(char *)(DAT_00020048 + 0x1ff2c),(char *)(DAT_00020048 + 0x1ff2e));
  pbVar6 = (byte *)*param_1;
  pbVar12 = (byte *)param_1[1];
  if ((pbVar6 != pbVar12) && (*pbVar6 == 0x46)) {
    pbVar15 = pbVar6 + 1;
    *param_1 = (int)pbVar15;
    if ((pbVar15 != pbVar12) && (pbVar12 = (byte *)(uint)*pbVar15, pbVar12 == (byte *)0x59)) {
      *param_1 = (int)(pbVar6 + 2);
    }
    iVar7 = FUN_0001a1cc(param_1,pbVar12,pbVar15,extraout_r3_01);
    iVar5 = DAT_00020050;
    iVar3 = DAT_0002004c;
    if (iVar7 != 0) {
      iVar8 = param_1[2];
      iVar13 = param_1[3];
      pcVar18 = (char *)(DAT_0002004c + 0x1ff78);
      pcVar17 = (char *)(DAT_00020050 + 0x1ff7a);
LAB_0001ff8e:
      while (pcVar9 = (char *)*param_1, pcVar9 != (char *)param_1[1]) {
        if (*pcVar9 == 'E') {
          uVar16 = 0;
          *param_1 = (int)(pcVar9 + 1);
          goto LAB_0001ffe8;
        }
        if (*pcVar9 != 'v') break;
        *param_1 = (int)(pcVar9 + 1);
      }
      iVar10 = FUN_00019b34(param_1,pcVar18,(char *)(iVar3 + 0x1ff7a));
      if (iVar10 == 0) {
        uVar20 = FUN_00019b34(param_1,pcVar17,(char *)(iVar5 + 0x1ff7c));
        if ((int)uVar20 == 0) {
          unaff_r5 = FUN_0001a1cc(param_1,(int)((ulonglong)uVar20 >> 0x20),extraout_r2_01,
                                  extraout_r3_02);
          if (unaff_r5 != 0) {
            FUN_0001aedc(param_1 + 2,(undefined4 *)&stack0xffffffd0);
            goto LAB_0001ff8e;
          }
          goto LAB_0001ffc6;
        }
        uVar16 = 2;
      }
      else {
        uVar16 = 1;
      }
LAB_0001ffe8:
      FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)param_1,iVar13 - iVar8 >> 2);
      piVar11 = FUN_0001b0ee((int)(param_1 + 0x5c),0x20);
      iVar3 = DAT_00020028;
      *piVar11 = DAT_00020054 + 0x2000c;
      piVar11[1] = iVar3;
      piVar11[2] = iVar7;
      piVar11[3] = unaff_r5;
      piVar11[4] = unaff_r6;
      piVar11[5] = uVar2;
      *(undefined1 *)(piVar11 + 6) = uVar16;
      piVar11[7] = (int)piVar4;
      goto LAB_0001ffc8;
    }
  }
LAB_0001ffc6:
  piVar11 = (int *)0x0;
LAB_0001ffc8:
  if (*piVar19 == iVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar11);
}



/* 00020058  FUN_00020058 */

void FUN_00020058(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int unaff_r5;
  int unaff_r6;
  int *piVar10;
  int iVar11;
  int iVar12;
  int local_38;
  int iStack_34;
  
  piVar10 = *(int **)(DAT_0002017c + 0x20068);
  iVar4 = *piVar10;
  pcVar5 = (char *)*param_1;
  local_38 = param_3;
  iStack_34 = param_4;
  if ((pcVar5 == (char *)param_1[1]) || (*pcVar5 != 'U')) {
    uVar8 = FUN_0001b678(param_1);
    piVar7 = (int *)FUN_0001a1cc(param_1,extraout_r1_01,extraout_r2_01,extraout_r3_01);
    if (piVar7 != (int *)0x0) {
      if (uVar8 != 0) {
        piVar9 = FUN_0001b0ee((int)(param_1 + 0x5c),0x10);
        uVar1 = *(undefined1 *)((int)piVar7 + 7);
        uVar2 = *(undefined2 *)((int)piVar7 + 5);
        *piVar9 = DAT_0002018c + 0x20122;
        *(undefined2 *)((int)piVar9 + 5) = uVar2;
        piVar9[2] = uVar8;
        piVar9[3] = (int)piVar7;
        *(undefined1 *)((int)piVar9 + 7) = uVar1;
        *(undefined1 *)(piVar9 + 1) = 3;
        piVar7 = piVar9;
      }
      goto LAB_0002015c;
    }
  }
  else {
    *param_1 = (int)(pcVar5 + 1);
    FUN_0001f7b0((int *)&stack0xffffffd4,param_1);
    if (unaff_r5 != unaff_r6) {
      iVar6 = FUN_0001a9a8((undefined4 *)&stack0xffffffd4,(char *)(DAT_00020180 + 0x2009a),
                           (char *)(DAT_00020180 + 0x200a3));
      if (iVar6 == 0) {
        iVar6 = FUN_00020058(param_1,extraout_r1,extraout_r2,extraout_r3);
        if (iVar6 != 0) {
          piVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
          iVar11 = DAT_00020174;
          *piVar7 = DAT_00020188 + 0x20158;
          piVar7[1] = iVar11;
          piVar7[2] = iVar6;
          piVar7[3] = unaff_r5;
          piVar7[4] = unaff_r6;
          goto LAB_0002015c;
        }
      }
      else {
        iVar11 = *param_1;
        iVar12 = param_1[1];
        iVar6 = (unaff_r6 - unaff_r5) - 1;
        if (9 < (uint)(unaff_r6 - unaff_r5)) {
          iVar6 = 9;
        }
        *param_1 = unaff_r5 + iVar6;
        param_1[1] = unaff_r6;
        FUN_0001f7b0(&local_38,param_1);
        iVar3 = iStack_34;
        iVar6 = local_38;
        *param_1 = iVar11;
        param_1[1] = iVar12;
        if ((local_38 != iStack_34) &&
           (iVar11 = FUN_00020058(param_1,extraout_r1_00,extraout_r2_00,extraout_r3_00), iVar11 != 0
           )) {
          piVar7 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
          iVar12 = DAT_00020178;
          *piVar7 = DAT_00020184 + 0x200f2;
          piVar7[1] = iVar12;
          piVar7[2] = iVar11;
          piVar7[3] = iVar6;
          piVar7[4] = iVar3;
          goto LAB_0002015c;
        }
      }
    }
  }
  piVar7 = (int *)0x0;
LAB_0002015c:
  if (*piVar10 == iVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar7);
}



/* 00020190  FUN_00020190 */

void FUN_00020190(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}



/* 000201b6  FUN_000201b6 */

void FUN_000201b6(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}



/* 000201dc  FUN_000201dc */

undefined4 * FUN_000201dc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *extraout_r2;
  int *extraout_r2_00;
  int *extraout_r2_01;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  undefined1 *extraout_r3_01;
  undefined1 *puVar6;
  
  iVar2 = FUN_00019b34(param_1,(char *)(DAT_00020274 + 0x201ec),(char *)(DAT_00020274 + 0x201ee));
  if (iVar2 == 0) {
    iVar2 = FUN_00019b34(param_1,(char *)(DAT_0002027c + 0x20204),(char *)(DAT_0002027c + 0x20206));
    if (iVar2 == 0) {
      iVar2 = FUN_00019b34(param_1,(char *)(DAT_00020284 + 0x2021c),(char *)(DAT_00020284 + 0x2021e)
                          );
      piVar5 = extraout_r2_01;
      puVar6 = extraout_r3_01;
      if (iVar2 == 0) {
        iVar3 = 0;
        iVar2 = 0;
      }
      else {
        iVar3 = DAT_00020288 + 0x20228;
        iVar2 = DAT_00020288 + 0x2022c;
      }
    }
    else {
      iVar3 = DAT_00020280 + 0x20210;
      iVar2 = DAT_00020280 + 0x20215;
      piVar5 = extraout_r2_00;
      puVar6 = extraout_r3_00;
    }
  }
  else {
    iVar3 = DAT_00020278 + 0x201f8;
    iVar2 = DAT_00020278 + 0x201fe;
    piVar5 = extraout_r2;
    puVar6 = extraout_r3;
  }
  piVar4 = (int *)FUN_0001a9e0(param_1,(int *)0x0,piVar5,puVar6);
  piVar5 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (piVar5 = piVar4, iVar3 != iVar2)) {
    piVar5 = FUN_0001b0ee((int)(param_1 + 0x5c),0x14);
    iVar1 = DAT_00020270;
    *piVar5 = DAT_0002028c + 0x2025a;
    piVar5[1] = iVar1;
    piVar5[2] = iVar3;
    piVar5[3] = iVar2;
    piVar5[4] = (int)piVar4;
  }
  return piVar5;
}



/* 00020290  FUN_00020290 */

void FUN_00020290(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x14);
  iVar1 = DAT_000202c8;
  iVar3 = *param_2;
  iVar4 = *param_3;
  *(undefined1 *)((int)piVar2 + 5) = *(undefined1 *)(iVar3 + 5);
  *(undefined1 *)(piVar2 + 1) = 0xc;
  *(undefined2 *)((int)piVar2 + 6) = 0x101;
  *piVar2 = iVar1 + 0x202c0;
  piVar2[2] = iVar3;
  piVar2[3] = iVar4;
  *(undefined1 *)(piVar2 + 4) = 0;
  return;
}



/* 000202cc  FUN_000202cc */

void FUN_000202cc(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,DAT_000202fc + 0x202dc,DAT_000202fc + 0x202e5);
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  FUN_0001b1c2(param_2,DAT_00020300 + 0x202f2,DAT_00020300 + 0x202f3);
  return;
}



/* 00020308  FUN_00020308 */

void FUN_00020308(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,DAT_00020334 + 0x20318,DAT_00020334 + 0x2031e);
  FUN_0001e364((int *)(param_1 + 8),param_2);
  FUN_00019a5a(param_2,0x29);
  return;
}



/* 00020344  FUN_00020344 */

void FUN_00020344(int param_1,int *param_2)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),param_2);
  FUN_0001b1c2(param_2,DAT_00020364 + 0x2035c,DAT_00020364 + 0x2035d);
  return;
}



/* 00020368  FUN_00020368 */

void FUN_00020368(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  FUN_0001b1c2(param_2,DAT_00020410 + 0x20378,DAT_00020410 + 0x20379);
  FUN_0001e364((int *)(param_1 + 0xc),param_2);
  FUN_0001b1c2(param_2,DAT_00020414 + 0x2038e,DAT_00020414 + 0x2038f);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),param_2);
  uVar1 = *(uint *)(param_1 + 0x14);
  if ((uVar1 & 1) != 0) {
    FUN_0001b1c2(param_2,DAT_00020418 + 0x203aa,DAT_00020418 + 0x203b0);
    uVar1 = *(uint *)(param_1 + 0x14);
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    FUN_0001b1c2(param_2,DAT_0002041c + 0x203bc,DAT_0002041c + 0x203c5);
    uVar1 = *(uint *)(param_1 + 0x14);
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    FUN_0001b1c2(param_2,DAT_00020420 + 0x203d0,DAT_00020420 + 0x203d9);
  }
  if (*(char *)(param_1 + 0x18) == '\x02') {
    iVar2 = DAT_00020428 + 0x203ee;
    iVar3 = DAT_00020428 + 0x203f1;
  }
  else {
    if (*(char *)(param_1 + 0x18) != '\x01') goto LAB_000203f4;
    iVar2 = DAT_00020424 + 0x203e6;
    iVar3 = DAT_00020424 + 0x203e8;
  }
  FUN_0001b1c2(param_2,iVar2,iVar3);
LAB_000203f4:
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00019a5a(param_2,0x20);
    FUN_00019a34(*(int **)(param_1 + 0x1c),param_2);
    return;
  }
  return;
}



/* 00020430  FUN_00020430 */

void FUN_00020430(int param_1,int *param_2)

{
  code *pcVar1;
  
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  pcVar1 = (code *)(DAT_00020470 + 0x2044e);
  (*pcVar1)(param_2,DAT_0002046c + 0x2044c,DAT_0002046c + 0x2044d);
  (*pcVar1)(param_2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  (*pcVar1)(param_2,DAT_00020474 + 0x20462,DAT_00020474 + 0x20463);
  return;
}



/* 0002047c  FUN_0002047c */

void FUN_0002047c(int param_1,int *param_2)

{
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  FUN_0001b1c2(param_2,DAT_000204a4 + 0x20492,DAT_000204a4 + 0x20493);
  FUN_0001b1c2(param_2,*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x10));
  return;
}



/* 000204c0  FUN_000204c0 */

void FUN_000204c0(int param_1,int *param_2)

{
  uint uVar1;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc),param_2);
  uVar1 = *(uint *)(param_1 + 8);
  if ((uVar1 & 1) != 0) {
    FUN_0001b1c2(param_2,DAT_00020514 + 0x204e0,DAT_00020514 + 0x204e6);
    uVar1 = *(uint *)(param_1 + 8);
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    FUN_0001b1c2(param_2,DAT_00020518 + 0x204f2,DAT_00020518 + 0x204fb);
    uVar1 = *(uint *)(param_1 + 8);
  }
  if (-1 < (int)(uVar1 << 0x1d)) {
    return;
  }
  FUN_0001b1c2(param_2,DAT_0002051c + 0x20508,DAT_0002051c + 0x20511);
  return;
}



/* 0002052c  FUN_0002052c */

void FUN_0002052c(int param_1,int *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_00020568 + 0x20544);
  (*pcVar1)(param_2,DAT_00020564 + 0x20540,DAT_00020564 + 0x2054d);
  (*pcVar1)(param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  (*pcVar1)(param_2,DAT_0002056c + 0x2055a,DAT_0002056c + 0x2055b);
  return;
}



/* 00020574  FUN_00020574 */

void FUN_00020574(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00020590;
  *param_1 = DAT_00020594 + 0x2058c;
  param_1[1] = uVar1;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  return;
}



/* 00020598  FUN_00020598 */

void FUN_00020598(int param_1,int *param_2)

{
  int *piVar1;
  
  FUN_00019a34(*(int **)(param_1 + 8),param_2);
  FUN_0001b1c2(param_2,DAT_000205dc + 0x205ae,DAT_000205dc + 0x205b6);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_00019a34(piVar1,param_2);
    }
    else {
      FUN_0001b1c2(param_2,(int)piVar1,*(int *)(param_1 + 0x10));
    }
  }
  FUN_0001b1c2(param_2,DAT_000205e0 + 0x205d4,DAT_000205e0 + 0x205d5);
  return;
}



/* 000205f8  FUN_000205f8 */

void FUN_000205f8(int param_1,int *param_2)

{
  int *piVar1;
  
  if ((param_2[1] == 0) || (*(char *)(param_2[1] + *param_2 + -1) != ']')) {
    FUN_0001b1c2(param_2,DAT_00020660 + 0x20618,DAT_00020660 + 0x20619);
  }
  FUN_0001b1c2(param_2,DAT_00020664 + 0x20624,DAT_00020664 + 0x20625);
  piVar1 = *(int **)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) == 0) {
    if (piVar1 != (int *)0x0) {
      FUN_00019a34(piVar1,param_2);
    }
  }
  else if (piVar1 != (int *)0x0) {
    FUN_0001b1c2(param_2,(int)piVar1,*(int *)(param_1 + 0x10));
  }
  FUN_0001b1c2(param_2,DAT_00020668 + 0x2064c,DAT_00020668 + 0x2064d);
                    /* WARNING: Could not recover jumptable at 0x0002065c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),param_2);
  return;
}



/* 000206d4  FUN_000206d4 */

void FUN_000206d4(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0001bee2(*(int **)(param_1 + 0xc));
  if ((iVar1 != 0) || (iVar1 = FUN_0001bef6(*(int **)(param_1 + 0xc)), iVar1 != 0)) {
    FUN_0001b1c2(param_2,DAT_00020708 + 0x206f6,DAT_00020708 + 0x206f7);
  }
                    /* WARNING: Could not recover jumptable at 0x00020706. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(*(int **)(param_1 + 0xc),param_2);
  return;
}



/* 00020710  FUN_00020710 */

void FUN_00020710(int param_1,int *param_2)

{
  FUN_0001b1c2(param_2,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc));
  FUN_00019a5a(param_2,0x20);
  FUN_00019a34(*(int **)(param_1 + 0x10),param_2);
  return;
}



/* 00020740  FUN_00020740 */

void FUN_00020740(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = *(int **)(param_1 + 8);
  if ((char)piVar1[1] == '\n') {
    iVar2 = FUN_00020844((int)piVar1);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 8);
      pcVar3 = (code *)(DAT_000207ec + 0x20768);
      (*pcVar3)(param_2,DAT_000207e8 + 0x20764,DAT_000207e8 + 0x20767);
      (*pcVar3)(param_2,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10));
      (*pcVar3)(param_2,DAT_000207f0 + 0x2077c,DAT_000207f0 + 0x2077d);
      return;
    }
    piVar1 = *(int **)(param_1 + 8);
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
  iVar2 = FUN_0001bee2(*(int **)(param_1 + 8));
  if (iVar2 != 0) {
    FUN_0001b1c2(param_2,DAT_000207dc + 0x207a2,DAT_000207dc + 0x207a3);
  }
  iVar2 = FUN_0001bee2(*(int **)(param_1 + 8));
  if ((iVar2 != 0) || (iVar2 = FUN_0001bef6(*(int **)(param_1 + 8)), iVar2 != 0)) {
    FUN_0001b1c2(param_2,DAT_000207e0 + 0x207c2,DAT_000207e0 + 0x207c3);
  }
  FUN_0001b1c2(param_2,DAT_000207e4 + 0x207ce,DAT_000207e4 + 0x207cf);
  return;
}



/* 000207f4  FUN_000207f4 */

void FUN_000207f4(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if ((char)piVar1[1] == '\n') {
    iVar2 = FUN_00020844((int)piVar1);
    if (iVar2 != 0) {
      return;
    }
    piVar1 = *(int **)(param_1 + 8);
  }
  iVar2 = FUN_0001bee2(piVar1);
  if ((iVar2 != 0) || (iVar2 = FUN_0001bef6(*(int **)(param_1 + 8)), iVar2 != 0)) {
    FUN_0001b1c2(param_2,DAT_0002083c + 0x20828,DAT_0002083c + 0x20829);
  }
                    /* WARNING: Could not recover jumptable at 0x00020838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),param_2);
  return;
}



/* 00020844  FUN_00020844 */

void FUN_00020844(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_14;
  
  piVar3 = *(int **)(DAT_0002088c + 0x20850);
  local_14 = *piVar3;
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 4) == '\a') {
    local_20 = *(undefined4 *)(iVar1 + 8);
    uStack_1c = *(undefined4 *)(iVar1 + 0xc);
    local_28 = DAT_00020890 + 0x2086c;
    local_24 = DAT_00020890 + 0x20877;
    uVar2 = FUN_0001e250(&local_20,&local_28);
  }
  else {
    uVar2 = 0;
  }
  if (*piVar3 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* 00020964  FUN_00020964 */

void FUN_00020964(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iStack_24;
  int *local_20;
  int local_1c;
  
  piVar2 = *(int **)(DAT_000209e0 + 0x20976);
  local_1c = *piVar2;
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 1;
    FUN_000209ec(&iStack_24,param_1,param_2);
    iVar1 = FUN_0001bee2(local_20);
    if ((iVar1 != 0) || (iVar1 = FUN_0001bef6(local_20), iVar1 != 0)) {
      FUN_0001b1c2(param_2,DAT_000209e4 + 0x209ae,DAT_000209e4 + 0x209af);
    }
    (**(code **)(*local_20 + 0x14))(local_20,param_2);
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  if (*piVar2 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 000209ec  FUN_000209ec */

void FUN_000209ec(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_2 + 8);
  iVar3 = *(int *)(param_2 + 0xc);
  while( true ) {
    *param_1 = iVar3;
    param_1[1] = (int)piVar1;
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_3);
    if (*(char *)(iVar2 + 4) != '\f') break;
    piVar1 = *(int **)(iVar2 + 8);
    if (*(int *)(iVar2 + 0xc) < iVar3) {
      iVar3 = *(int *)(iVar2 + 0xc);
    }
  }
  return;
}



/* 00020a22  FUN_00020a22 */

void FUN_00020a22(int param_1,int *param_2)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),param_2);
  FUN_0001b1c2(param_2,*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x10));
  return;
}



/* 00020a4e  FUN_00020a4e */

void FUN_00020a4e(void)

{
  FUN_00020e78();
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&LAB_0002244c + DAT_00022448))();
  return;
}



/* 00020a5e  FUN_00020a5e */

void FUN_00020a5e(void)

{
  FUN_00020e78();
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&LAB_0002244c + DAT_00022448))();
  return;
}



/* 00020a6e  FUN_00020a6e */

bool FUN_00020a6e(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = strcmp(*(char **)(param_1 + 4),*(char **)(param_2 + 4));
    return iVar1 == 0;
  }
  return param_1 == param_2;
}



/* 00020a90  FUN_00020a90 */

void FUN_00020a90(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_60;
  undefined4 uStack_5c;
  int *local_58;
  undefined4 local_54;
  undefined4 local_50 [2];
  int local_48;
  undefined4 local_30;
  int local_24;
  
  piVar3 = *(int **)(DAT_00020b24 + 0x20aa4);
  local_24 = *piVar3;
  if (((param_1 != param_2) && (param_2 != (int *)0x0)) &&
     (piVar1 = (int *)FUN_00020b84(param_2,*(undefined4 *)(DAT_00020b28 + 0x20aba),
                                   *(int **)(DAT_00020b2c + 0x20abc),0), piVar1 != (int *)0x0)) {
    uStack_5c = 0;
    local_54 = 0xffffffff;
    local_60 = piVar1;
    local_58 = param_1;
    __aeabi_memclr8(local_50,0x27);
    local_30 = 1;
    (**(code **)(*piVar1 + 0x1c))(piVar1,&local_60,*param_3,1);
    if (local_48 == 1) {
      *param_3 = local_50[0];
    }
  }
  iVar2 = *piVar3 - local_24;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 00020b84  FUN_00020b84 */

void FUN_00020b84(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_60;
  int *piStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 local_50 [32];
  undefined4 local_30;
  int local_24;
  
  piVar2 = *(int **)(DAT_00020c50 + 0x20b98);
  local_24 = *piVar2;
  iVar3 = *(int *)(*param_1 + -8);
  piVar1 = *(int **)(*param_1 + -4);
  local_60 = param_3;
  piStack_5c = param_1;
  local_58 = param_2;
  uStack_54 = param_4;
  __aeabi_memclr8(local_50,0x27);
  iVar3 = (int)param_1 + iVar3;
  if (piVar1 == param_3) {
    local_30 = 1;
    (**(code **)(*param_3 + 0x14))(param_3,&local_60,iVar3,iVar3,1,0);
  }
  else {
    (**(code **)(*piVar1 + 0x18))(piVar1,&local_60,iVar3,1,0);
  }
  iVar3 = *piVar2 - local_24;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



/* 00020c54  FUN_00020c54 */

void FUN_00020c54(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  *(undefined1 *)(param_2 + 0x35) = 1;
  if (*(int *)(param_2 + 4) == param_4) {
    *(undefined1 *)(param_2 + 0x34) = 1;
    if (*(int *)(param_2 + 0x10) == 0) {
      *(int *)(param_2 + 0x18) = param_5;
      *(int *)(param_2 + 0x10) = param_3;
      *(undefined4 *)(param_2 + 0x24) = 1;
      if (param_5 == 1 && *(int *)(param_2 + 0x30) == 1) goto LAB_00020cba;
    }
    else {
      if (*(int *)(param_2 + 0x10) != param_3) {
        *(undefined1 *)(param_2 + 0x36) = 1;
        *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + 1;
        return;
      }
      iVar1 = *(int *)(param_2 + 0x18);
      if (*(int *)(param_2 + 0x18) == 2) {
        *(int *)(param_2 + 0x18) = param_5;
        iVar1 = param_5;
      }
      if (*(int *)(param_2 + 0x30) != 1) {
        return;
      }
      if (iVar1 == 1) {
LAB_00020cba:
        *(undefined1 *)(param_2 + 0x36) = 1;
        return;
      }
    }
  }
  return;
}



/* 00020cc2  FUN_00020cc2 */

void FUN_00020cc2(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar3 = &stack0xfffffff8;
  bVar1 = FUN_00020a6e(param_1,param_2[2],param_5);
  if (bVar1) {
    if ((param_2[1] == param_3) && (param_2[7] != 1)) {
      param_2[7] = param_4;
    }
  }
  else {
    bVar1 = FUN_00020a6e(param_1,*param_2,param_5);
    if (bVar1) {
      iVar2 = param_2[4];
      bVar1 = iVar2 != param_3;
      if (bVar1) {
        iVar2 = param_2[5];
      }
      if (bVar1 && iVar2 != param_3) {
        param_2[8] = param_4;
        if (param_2[0xb] != 4) {
          *(undefined2 *)(param_2 + 0xd) = 0;
          (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),param_2,param_3,param_3,1,param_5);
          if (*(char *)((int)param_2 + 0x35) == '\0') {
            param_2[0xb] = 4;
          }
          else {
            param_2[0xb] = 3;
            if ((char)param_2[0xd] != '\0') {
              return;
            }
          }
        }
        param_2[5] = param_3;
        param_2[10] = param_2[10] + 1;
        if ((param_2[9] == 1) && (param_2[6] == 2)) {
          *(undefined1 *)((int)param_2 + 0x36) = 1;
        }
      }
      else {
        if (param_4 == 1) {
          iVar2 = 1;
        }
        if (param_4 == 1) {
          param_2[8] = iVar2;
        }
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 8) + 0x18))
                (*(int **)(param_1 + 8),param_2,param_3,param_4,param_5,puVar3);
    }
  }
  return;
}



/* 00020d84  FUN_00020d84 */

void FUN_00020d84(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_00020a6e(param_1,param_2[2],param_5);
  if (bVar1) {
    if ((param_2[1] == param_3) && (param_2[7] != 1)) {
      param_2[7] = param_4;
    }
  }
  else {
    bVar1 = FUN_00020a6e(param_1,*param_2,param_5);
    if (bVar1) {
      iVar2 = param_2[4];
      bVar1 = iVar2 != param_3;
      if (bVar1) {
        iVar2 = param_2[5];
      }
      if (bVar1 && iVar2 != param_3) {
        iVar2 = param_2[9];
        param_2[5] = param_3;
        param_2[8] = param_4;
        bVar1 = iVar2 == 1;
        param_2[10] = param_2[10] + 1;
        if (bVar1) {
          iVar2 = param_2[6];
        }
        if (bVar1 && iVar2 == 2) {
          *(undefined1 *)((int)param_2 + 0x36) = 1;
        }
        param_2[0xb] = 4;
      }
      else {
        if (param_4 == 1) {
          iVar2 = 1;
        }
        if (param_4 == 1) {
          param_2[8] = iVar2;
        }
      }
    }
  }
  return;
}



/* 00020dfe  FUN_00020dfe */

void FUN_00020dfe(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  
  bVar1 = FUN_00020a6e(param_1,*(int *)(param_2 + 8),param_6);
  if (bVar1 != 0) {
    FUN_00020c54((uint)bVar1,param_2,param_3,param_4,param_5);
    return;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x14))
            (*(int **)(param_1 + 8),param_2,param_3,param_4,param_5,param_6);
  return;
}



/* 00020e48  FUN_00020e48 */

void FUN_00020e48(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  
  bVar1 = FUN_00020a6e(param_1,*(int *)(param_2 + 8),param_6);
  if (bVar1 != 0) {
    FUN_00020c54((uint)bVar1,param_2,param_3,param_4,param_5);
    return;
  }
  return;
}



/* 00020e78  FUN_00020e78 */

void FUN_00020e78(void)

{
  return;
}



/* 00020e7a  FUN_00020e7a */

uint * FUN_00020e7a(uint *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  if (-1 < (int)uVar1) {
    *param_2 = 1;
    *param_3 = (param_1[1] >> 0x18) * 4 + 4;
    return param_1 + 1;
  }
  uVar3 = (uVar1 << 4) >> 0x1c;
  if (uVar3 == 0) {
    uVar4 = 1;
    iVar2 = 4;
  }
  else {
    if (uVar3 != 3 && uVar3 != 1) {
      return (uint *)0x0;
    }
    iVar2 = ((uVar1 << 8) >> 0x18) * 4 + 4;
    uVar4 = 2;
  }
  *param_3 = iVar2;
  *param_2 = uVar4;
  return param_1;
}



/* 00020ecc  FUN_00020ecc */

void FUN_00020ecc(int *param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int unaff_r6;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  bVar2 = false;
  piVar3 = *(int **)(DAT_00021134 + 0x20ee0);
  iVar4 = *piVar3;
  uVar11 = 0;
LAB_00020ef0:
  if ((bVar2) || (param_4 <= param_3)) {
    if (uVar11 == 0) {
      FUN_00021748(param_1,0xe,(undefined4 *)&stack0xffffffd4);
      FUN_0002177c(param_1,0xf,unaff_r6);
    }
    uVar5 = 8;
switchD_00021002_caseD_b4:
    if (*piVar3 == iVar4) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  uVar10 = param_3 + 1;
  uVar9 = (uint)*(byte *)(param_2 + (param_3 ^ 3));
  if (-1 < (int)(uVar9 << 0x18)) {
    FUN_00021748(param_1,0xd,(undefined4 *)&stack0xffffffd4);
    if ((int)(uVar9 << 0x19) < 0) {
      unaff_r6 = (-4 - (uVar9 * 4 & 0xfc)) + unaff_r6;
    }
    else {
      unaff_r6 = uVar9 * 4 + unaff_r6 + 4;
    }
LAB_00020f90:
    FUN_0002177c(param_1,0xd,unaff_r6);
    bVar2 = false;
    param_3 = uVar10;
    goto LAB_00020ef0;
  }
  switch((uVar9 & 0xf0) - 0x80 >> 4) {
  case 0:
    if ((uVar10 < param_4) &&
       (uVar10 = (uVar9 & 0xf) << 0xc | (uint)*(byte *)(param_2 + (uVar10 ^ 3)) << 4, uVar10 != 0))
    {
      bVar2 = false;
      src_EHABI__00021290(param_1,0,uVar10,(int *)0x0);
      uVar11 = uVar11 | (uVar9 & 8) >> 3;
      param_3 = param_3 + 2;
      goto LAB_00020ef0;
    }
    break;
  case 1:
    if ((uVar9 & 0xf | 2) != 0xf) {
      bVar2 = false;
      src_EHABI__00021138(param_1,0,uVar9 & 0xf,0,(undefined8 *)&stack0xffffffd4);
      FUN_0002177c(param_1,0xd,unaff_r6);
      param_3 = uVar10;
      goto LAB_00020ef0;
    }
    break;
  case 2:
    bVar2 = false;
    src_EHABI__00021290(param_1,0,(0x20 << (uVar9 & 7)) - 0x10U | (uVar9 & 8) << 0xb,(int *)0x0);
    param_3 = uVar10;
    goto LAB_00020ef0;
  case 3:
    bVar2 = true;
    uVar5 = 9;
    switch(uVar9) {
    case 0xb0:
      param_3 = uVar10;
      break;
    case 0xb1:
      if (param_4 <= uVar10) goto switchD_00020f3c_default;
      bVar1 = *(byte *)(param_2 + (uVar10 ^ 3));
      uVar5 = 9;
      if ((bVar1 == 0) || ((bVar1 & 0xf0) != 0)) goto switchD_00021002_caseD_b4;
      bVar2 = false;
      src_EHABI__00021290(param_1,0,(uint)bVar1,(int *)0x0);
      param_3 = param_3 + 2;
      break;
    case 0xb2:
      uVar8 = 0;
      uVar9 = 0;
      do {
        if (param_4 <= uVar10) goto switchD_00020f3c_default;
        uVar6 = uVar10 ^ 3;
        uVar10 = uVar10 + 1;
        uVar6 = (uint)*(byte *)(param_2 + uVar6);
        uVar8 = uVar8 | (uVar6 & 0x7f) << (uVar9 & 0xff);
        uVar9 = uVar9 + 7;
      } while ((int)(uVar6 << 0x18) < 0);
      FUN_00021748(param_1,0xd,(undefined4 *)&stack0xffffffd4);
      unaff_r6 = unaff_r6 + uVar8 * 4 + 0x204;
      goto LAB_00020f90;
    case 0xb3:
      piVar7 = (int *)0x1;
      uVar9 = (uint)*(byte *)(param_2 + (uVar10 ^ 3));
      uVar9 = (uVar9 & 0xf) + 1 | (uVar9 & 0xf0) << 0xc;
LAB_0002106a:
      src_EHABI__00021290(param_1,1,uVar9,piVar7);
      bVar2 = false;
      param_3 = param_3 + 2;
      break;
    case 0xb4:
    case 0xb5:
    case 0xb6:
    case 0xb7:
      goto switchD_00021002_caseD_b4;
    default:
      piVar7 = (int *)0x1;
LAB_0002108c:
      src_EHABI__00021290(param_1,1,(uVar9 & 7) + 0x80001,piVar7);
      bVar2 = false;
      param_3 = uVar10;
    }
    goto LAB_00020ef0;
  case 4:
    if ((uVar9 & 0xfe) == 200) {
      bVar1 = *(byte *)(param_2 + (uVar10 ^ 3));
      uVar10 = bVar1 & 0xf;
      uVar9 = (uint)(bVar1 >> 4) | (uint)(uVar9 == 200) << 4;
      if (uVar9 + uVar10 < 0x20) {
        piVar7 = (int *)0x5;
        uVar9 = uVar10 + 1 | uVar9 << 0x10;
        goto LAB_0002106a;
      }
    }
    break;
  case 5:
    if (-1 < (int)(uVar9 << 0x1c)) {
      piVar7 = (int *)0x5;
      goto LAB_0002108c;
    }
  }
switchD_00020f3c_default:
  uVar5 = 9;
  goto switchD_00021002_caseD_b4;
}



/* 00021138  src_EHABI__00021138 */

int src_EHABI__00021138(int *param_1,int param_2,uint param_3,uint param_4,undefined8 *param_5)

{
  int iVar1;
  FILE *__stream;
  
  if (param_2 == 1) {
    if ((param_4 | 4) != 5) {
      return 2;
    }
    if (param_4 == 1) {
      if (0xf < param_3) {
        return 2;
      }
      FUN_00021874(param_1);
    }
    else if (0x1f < param_3) {
      return 2;
    }
    iVar1 = FUN_000217c4(param_1,param_3 + 0x100,param_5);
  }
  else {
    if (param_2 != 0) {
      __stream = (FILE *)(*(int *)(DAT_000211d0 + 0x211aa) + 0xa8);
      fprintf(__stream,(char *)(DAT_000211d4 + 0x211ae),DAT_000211d8 + 0x211b2,
              DAT_000211dc + 0x211b6,0x35e,DAT_000211e0 + 0x211b8);
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0xf < param_3) {
      return 2;
    }
    if (param_4 != 0) {
      return 2;
    }
    iVar1 = FUN_00021748(param_1,param_3,(undefined4 *)param_5);
  }
  if (iVar1 != 0) {
    iVar1 = 2;
  }
  return iVar1;
}



/* 000211e4  src_EHABI__000211e4 */

int src_EHABI__000211e4(int *param_1,int param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  FILE *__stream;
  
  if (param_2 == 1) {
    if ((param_4 | 4) != 5) {
      return 2;
    }
    if (param_4 == 1) {
      if (0xf < param_3) {
        return 2;
      }
      FUN_00021874(param_1);
    }
    else if (0x1f < param_3) {
      return 2;
    }
    iVar1 = FUN_000217fc(param_1,param_3 + 0x100,*param_5,param_5[1]);
  }
  else {
    if (param_2 != 0) {
      __stream = (FILE *)(*(int *)(DAT_0002127c + 0x21258) + 0xa8);
      fprintf(__stream,(char *)(DAT_00021280 + 0x2125c),DAT_00021284 + 0x21260,
              DAT_00021288 + 0x21264,0x328,DAT_0002128c + 0x21266);
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0xf < param_3) {
      return 2;
    }
    if (param_4 != 0) {
      return 2;
    }
    iVar1 = FUN_0002177c(param_1,param_3,*param_5);
  }
  if (iVar1 != 0) {
    iVar1 = 2;
  }
  return iVar1;
}



/* 00021290  src_EHABI__00021290 */

void src_EHABI__00021290(int *param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  bool bVar3;
  uint uVar4;
  int *unaff_r6;
  uint uVar5;
  int *piVar6;
  int *local_38;
  
  piVar6 = *(int **)(DAT_000213c8 + 0x212a4);
  iVar1 = *piVar6;
  local_38 = param_4;
  if (param_2 == 1) {
    if ((((uint)param_4 | 4) == 5) &&
       (iVar2 = FUN_00021748(param_1,0xd,(undefined4 *)&stack0xffffffd4), iVar2 == 0)) {
      uVar4 = param_3 >> 0x10;
      uVar5 = uVar4 + (param_3 & 0xffff);
      do {
        if (uVar5 <= uVar4) {
          if (param_4 == (int *)0x1) {
            unaff_r6 = unaff_r6 + 1;
          }
          goto LAB_00021384;
        }
        local_38 = (int *)*unaff_r6;
        iVar2 = src_EHABI__000211e4(param_1,1,uVar4,(uint)param_4,&local_38);
        uVar4 = uVar4 + 1;
        unaff_r6 = unaff_r6 + 2;
      } while (iVar2 == 0);
    }
  }
  else {
    if (param_2 != 0) {
      __stream = (FILE *)(*(int *)(DAT_000213cc + 0x213a2) + 0xa8);
      fprintf(__stream,(char *)(DAT_000213d0 + 0x213a6),DAT_000213d4 + 0x213aa,
              DAT_000213d8 + 0x213ae,0x3b8,DAT_000213dc + 0x213b0);
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((param_4 == (int *)0x0) && (iVar2 = FUN_00021748(param_1,0xd,&local_38), iVar2 == 0)) {
      bVar3 = false;
      for (uVar5 = 0; uVar5 < 0x10; uVar5 = uVar5 + 1) {
        if ((1 << (uVar5 & 0xff) & param_3) != 0) {
          local_38 = local_38 + 1;
          iVar2 = src_EHABI__000211e4(param_1,0,uVar5,0,(undefined4 *)&stack0xffffffd4);
          if (iVar2 != 0) goto LAB_0002135a;
          bVar3 = (bool)(bVar3 | uVar5 == 0xd);
        }
      }
      unaff_r6 = local_38;
      if (bVar3) {
        iVar2 = 0;
      }
      else {
LAB_00021384:
        iVar2 = FUN_0002177c(param_1,0xd,unaff_r6);
        if (iVar2 != 0) {
          iVar2 = 2;
        }
      }
      goto LAB_0002135c;
    }
  }
LAB_0002135a:
  iVar2 = 2;
LAB_0002135c:
  if (*piVar6 == iVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 00021428  FUN_00021428 */

void FUN_00021428(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_8a8 [3];
  code *local_89c;
  undefined4 local_894;
  undefined4 local_888;
  int aiStack_880 [280];
  undefined1 auStack_420 [1028];
  int iStack_1c;
  
  piVar3 = *(int **)(DAT_000214c4 + 0x21440);
  iStack_1c = *piVar3;
  FUN_000216d0((int)auStack_420,param_2,param_3,param_4);
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00021700(aiStack_880,auStack_420);
  do {
    do {
      iVar1 = FUN_0002183e(aiStack_880,(int)local_8a8);
      if (iVar1 != 0) goto LAB_00021496;
    } while (local_89c == (code *)0x0);
    *(undefined4 *)(param_1 + 0x48) = local_8a8[0];
    *(undefined4 *)(param_1 + 0x4c) = local_888;
    *(undefined4 *)(param_1 + 0x50) = local_894;
    iVar1 = (*local_89c)(0,param_1,aiStack_880);
  } while (iVar1 == 8);
  if (iVar1 == 6) {
    src_EHABI__000214c8(auStack_420,aiStack_880,param_1,0);
    uVar2 = 2;
  }
  else if (iVar1 == 9) {
    uVar2 = 9;
  }
  else {
LAB_00021496:
    uVar2 = 3;
  }
  if (*piVar3 != iStack_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* 000214c8  src_EHABI__000214c8 */

void src_EHABI__000214c8(undefined4 param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  FILE *__stream;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_58;
  undefined4 local_54 [3];
  code *local_48;
  undefined4 local_40;
  undefined4 local_34;
  int local_2c;
  int local_28;
  
  piVar4 = *(int **)(DAT_000215c8 + 0x214e0);
  local_28 = *piVar4;
  FUN_00021700(param_2,param_1);
  iVar3 = 1;
  do {
    uVar2 = 1;
    if (((param_4 & 1) != 0) && (uVar2 = 2, iVar3 == 0)) {
      FUN_0002177c(param_2,-1,*(undefined4 *)(param_3 + 0x10));
      param_4 = 0;
    }
    FUN_00021748(param_2,0xfffffffe,&local_2c);
    iVar1 = FUN_0002183e(param_2,(int)local_54);
    if (iVar1 != 0) goto LAB_00021580;
    if (local_48 != (code *)0x0) {
      *(undefined4 *)(param_3 + 0x48) = local_54[0];
      *(undefined4 *)(param_3 + 0x4c) = local_34;
      *(undefined4 *)(param_3 + 0x50) = local_40;
      iVar1 = (*local_48)(uVar2,param_3,param_2);
      if (iVar1 == 7) {
        FUN_00021748(param_2,0xffffffff,&local_58);
        *(undefined4 *)(param_3 + 0x10) = local_58;
        FUN_00021860(param_2);
LAB_00021580:
        if (*piVar4 != local_28) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (iVar1 != 8) {
        if (iVar1 == 9) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        goto LAB_00021580;
      }
      if (local_2c == *(int *)(param_3 + 0x20)) {
        __stream = (FILE *)(*(int *)(DAT_000215cc + 0x215a4) + 0xa8);
        fprintf(__stream,(char *)(DAT_000215d0 + 0x215a8),DAT_000215d4 + 0x215ac,
                DAT_000215d8 + 0x215b0,0x268,DAT_000215dc + 0x215b2);
        fflush(__stream);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    iVar3 = iVar3 + -1;
  } while( true );
}



/* 000215e0  src_EHABI__000215e0 */

void src_EHABI__000215e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *__stream;
  int aiStack_870 [280];
  undefined1 auStack_410 [1024];
  
  FUN_000216d0((int)auStack_410,param_2,param_3,param_4);
  src_EHABI__000214c8(auStack_410,aiStack_870,param_1,1);
  __stream = (FILE *)(*(int *)(DAT_00021634 + 0x21610) + 0xa8);
  fprintf(__stream,(char *)(DAT_00021638 + 0x21614),DAT_0002163c + 0x21618,DAT_00021640 + 0x2161c,
          0x2ce,DAT_00021644 + 0x2161e);
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00021648  FUN_00021648 */

void FUN_00021648(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_3c [8];
  undefined4 local_34;
  int local_14;
  
  piVar2 = *(int **)(DAT_00021678 + 0x21654);
  local_14 = *piVar2;
  iVar1 = FUN_0002183e(param_1,(int)auStack_3c);
  if (iVar1 != 0) {
    local_34 = 0;
  }
  if (*piVar2 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_34);
  }
  return;
}



/* 0002167c  FUN_0002167c */

void FUN_0002167c(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_3c [10];
  int local_14;
  
  piVar2 = *(int **)(DAT_000216ac + 0x21688);
  local_14 = *piVar2;
  iVar1 = FUN_0002183e(param_1,(int)local_3c);
  if (iVar1 != 0) {
    local_3c[0] = 0;
  }
  if (*piVar2 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_3c[0]);
  }
  return;
}



/* 000216b0  FUN_000216b0 */

void FUN_000216b0(int param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000216b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))(1,param_1);
    return;
  }
  return;
}



/* 000216bc  FUN_000216bc */

int FUN_000216bc(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00021838(param_2);
  iVar1 = iVar1 + -1;
  if (iVar1 != 0) {
    iVar1 = 9;
  }
  return iVar1;
}



/* 000216d0  FUN_000216d0 */

undefined4 FUN_000216d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 unaff_lr;
  
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x10) = unaff_r4;
  *(undefined4 *)(param_1 + 0x14) = unaff_r5;
  *(undefined4 *)(param_1 + 0x18) = unaff_r6;
  *(undefined4 *)(param_1 + 0x1c) = unaff_r7;
  *(undefined4 *)(param_1 + 0x20) = unaff_r8;
  *(undefined4 *)(param_1 + 0x24) = unaff_r9;
  *(undefined4 *)(param_1 + 0x28) = unaff_r10;
  *(undefined4 *)(param_1 + 0x2c) = unaff_r11;
  *(undefined4 *)(param_1 + 0x30) = in_r12;
  *(BADSPACEBASE **)(param_1 + 0x34) = register0x00000054;
  *(undefined4 *)(param_1 + 0x38) = unaff_lr;
  *(undefined4 *)(param_1 + 0x3c) = unaff_lr;
  return 0;
}



/* 000216e8  FUN_000216e8 */

void FUN_000216e8(undefined8 *param_1)

{
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  
  *param_1 = in_d0;
  param_1[1] = in_d1;
  param_1[2] = in_d2;
  param_1[3] = in_d3;
  param_1[4] = in_d4;
  param_1[5] = in_d5;
  param_1[6] = in_d6;
  param_1[7] = in_d7;
  param_1[8] = unaff_d8;
  param_1[9] = unaff_d9;
  param_1[10] = unaff_d10;
  param_1[0xb] = unaff_d11;
  param_1[0xc] = unaff_d12;
  param_1[0xd] = unaff_d13;
  param_1[0xe] = unaff_d14;
  param_1[0xf] = unaff_d15;
  return;
}



/* 000216f0  FUN_000216f0 */

void FUN_000216f0(undefined8 *param_1)

{
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  
  *param_1 = in_d0;
  param_1[1] = in_d1;
  param_1[2] = in_d2;
  param_1[3] = in_d3;
  param_1[4] = in_d4;
  param_1[5] = in_d5;
  param_1[6] = in_d6;
  param_1[7] = in_d7;
  param_1[8] = unaff_d8;
  param_1[9] = unaff_d9;
  param_1[10] = unaff_d10;
  param_1[0xb] = unaff_d11;
  param_1[0xc] = unaff_d12;
  param_1[0xd] = unaff_d13;
  param_1[0xe] = unaff_d14;
  param_1[0xf] = unaff_d15;
  return;
}



/* 000216f8  FUN_000216f8 */

void FUN_000216f8(undefined8 *param_1)

{
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  undefined8 in_d31;
  
  *param_1 = in_d16;
  param_1[1] = in_d17;
  param_1[2] = in_d18;
  param_1[3] = in_d19;
  param_1[4] = in_d20;
  param_1[5] = in_d21;
  param_1[6] = in_d22;
  param_1[7] = in_d23;
  param_1[8] = in_d24;
  param_1[9] = in_d25;
  param_1[10] = in_d26;
  param_1[0xb] = in_d27;
  param_1[0xc] = in_d28;
  param_1[0xd] = in_d29;
  param_1[0xe] = in_d30;
  param_1[0xf] = in_d31;
  return;
}



/* 00021700  FUN_00021700 */

undefined4 FUN_00021700(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00021744;
  iVar1 = DAT_00021740;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  *param_1 = iVar1 + 0x21718;
  param_1[1] = iVar2 + 0x21716;
  __aeabi_memcpy(param_1 + 2,param_2,0x40);
  __aeabi_memclr8(param_1 + 0x14,0x132);
  FUN_00021954(param_1,0);
  return 0;
}



/* 00021748  FUN_00021748 */

undefined4 FUN_00021748(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  uVar2 = DAT_00021778;
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*param_1 + 0xc))(param_1,param_2);
    *param_3 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}



/* 0002177c  FUN_0002177c */

undefined4 FUN_0002177c(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  uVar2 = DAT_000217c0;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
    if (param_2 == -1) {
      (**(code **)(*param_1 + 0x34))(param_1,0);
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* 000217c4  FUN_000217c4 */

undefined4 FUN_000217c4(int *param_1,undefined4 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1);
  uVar2 = DAT_000217f8;
  if (iVar1 != 0) {
    uVar3 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
    *param_3 = uVar3;
    uVar2 = 0;
  }
  return uVar2;
}



/* 000217fc  FUN_000217fc */

undefined4 FUN_000217fc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1);
  uVar2 = DAT_00021834;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,param_4);
    uVar2 = 0;
  }
  return uVar2;
}



/* 00021838  FUN_00021838 */

void FUN_00021838(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002183c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))();
  return;
}



/* 0002183e  FUN_0002183e */

undefined4 FUN_0002183e(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x24))(param_1,param_2);
  uVar1 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar1 = 0xffffe66b;
  }
  return uVar1;
}



/* 00021860  FUN_00021860 */

undefined4 FUN_00021860(int *param_1)

{
  (**(code **)(*param_1 + 0x28))();
  return DAT_00021870;
}



/* 00021874  FUN_00021874 */

void FUN_00021874(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00021878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x3c))();
  return;
}



/* 000218b4  FUN_000218b4 */

int FUN_000218b4(int *param_1)

{
  int iVar1;
  
  if ((char)param_1[0x60] != '\0') {
    return 0;
  }
  iVar1 = FUN_00021c1c(param_1);
  if (iVar1 == 1) {
    (**(code **)(*param_1 + 0x34))(param_1,1);
    if ((char)param_1[0x60] != '\0') {
      return 0;
    }
    if (param_1[0x5a] != 0) {
      iVar1 = (**(code **)(*param_1 + 0xc))(param_1,0xfffffffe);
      (**(code **)(*param_1 + 0x10))(param_1,0xfffffffe,param_1[0x5a] + iVar1);
    }
    iVar1 = 1;
  }
  return iVar1;
}



/* 00021922  FUN_00021922 */

void FUN_00021922(int *param_1,char *param_2,size_t param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,0xffffffff);
  FUN_00021cb0(iVar2,iVar1,param_2,param_3,param_4);
  return;
}



/* 00021954  FUN_00021954 */

void FUN_00021954(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int local_24 [2];
  int local_1c;
  
  piVar3 = *(int **)(DAT_000219b4 + 0x2196c);
  local_1c = *piVar3;
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,0xffffffff);
  uVar1 = (uVar1 & 0xfffffffe) - param_2;
  iVar2 = FUN_00021d10(param_1[1],uVar1,local_24);
  if (((iVar2 == 0) || (local_24[0] == 0)) ||
     (iVar2 = src_UnwindCursor__00021d54((int)param_1,uVar1,local_24), iVar2 == 0)) {
    *(undefined1 *)(param_1 + 0x60) = 1;
  }
  if (*piVar3 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 000219f4  src_Registers__000219f4 */

void src_Registers__000219f4(void)

{
  FILE *__stream;
  
  __stream = (FILE *)(*(int *)(DAT_00021a2c + 0x21a06) + 0xa8);
  fprintf(__stream,(char *)(DAT_00021a30 + 0x21a0a),DAT_00021a34 + 0x21a0e,DAT_00021a38 + 0x21a12,
          0x5db,DAT_00021a3c + 0x21a14);
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00021a6a  src_Registers__00021a6a */

void src_Registers__00021a6a(void)

{
  FILE *__stream;
  
  __stream = (FILE *)(*(int *)(DAT_00021aa0 + 0x21a7c) + 0xa8);
  fprintf(__stream,(char *)(DAT_00021aa4 + 0x21a80),DAT_00021aa8 + 0x21a84,DAT_00021aac + 0x21a88,
          0x5fe,DAT_00021ab0 + 0x21a8a);
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* 00021c1c  FUN_00021c1c */

void FUN_00021c1c(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  uint local_1c;
  uint uStack_18;
  int local_14;
  
  piVar3 = *(int **)(DAT_00021c64 + 0x21c2c);
  local_14 = *piVar3;
  local_1c = 0;
  uStack_18 = 0;
  puVar1 = FUN_00020e7a((uint *)param_1[0x5e],&local_1c,(int *)&uStack_18);
  uVar2 = FUN_00020ecc(param_1,(int)puVar1,local_1c,uStack_18);
  if (*piVar3 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* 00021c7c  FUN_00021c7c */

void FUN_00021c7c(int param_1)

{
  if (*(char *)(param_1 + 0x41) != '\0') {
    if (*(char *)(param_1 + 0x40) == '\0') {
      FUN_00022414((undefined8 *)(param_1 + 0x48));
    }
    else {
      FUN_0002241c((undefined8 *)(param_1 + 0x48));
    }
  }
  if (*(char *)(param_1 + 0x42) == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00022474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_0002247c + DAT_00022478))(param_1 + 0xd0);
  return;
}



/* 00021cb0  FUN_00021cb0 */

void FUN_00021cb0(undefined4 param_1,int param_2,char *param_3,size_t param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int *piVar4;
  int unaff_r6;
  size_t sStack_34;
  
  piVar4 = *(int **)(DAT_00021d08 + 0x21cc4);
  iVar1 = *piVar4;
  sStack_34 = param_4;
  iVar2 = dladdr(param_2,&sStack_34,param_3,param_4,param_3);
  if ((iVar2 == 0) || (unaff_r5 == 0)) {
    uVar3 = 0;
  }
  else {
    snprintf(param_3,param_4,(char *)(DAT_00021d0c + 0x21ce4));
    *param_5 = param_2 - unaff_r6;
    uVar3 = 1;
  }
  if (*piVar4 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* 00021d10  FUN_00021d10 */

void FUN_00021d10(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int local_18;
  int local_14;
  
  piVar2 = *(int **)(DAT_00021d50 + 0x21d1e);
  local_14 = *piVar2;
  local_18 = 0;
  iVar1 = __gnu_Unwind_Find_exidx(param_2,&local_18);
  *param_3 = iVar1;
  param_3[1] = local_18;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  if (*piVar2 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}



/* 00021d54  src_UnwindCursor__00021d54 */

void src_UnwindCursor__00021d54(int param_1,uint param_2,int *param_3)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  char *__format;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int local_38 [2];
  int *local_30;
  uint local_2c;
  int local_28;
  
  piVar13 = *(int **)(DAT_00021ee8 + 0x21d6a);
  local_28 = *piVar13;
  iVar9 = param_3[1];
  local_2c = param_2;
  FUN_00021f20(local_38,0,*(int *)(param_1 + 4),param_3,iVar9,*(int *)(param_1 + 4),param_3,
               &local_2c);
  if ((local_38[0] == 0) || (local_38[0] == iVar9)) goto LAB_00021e80;
  puVar3 = (uint *)(*local_30 + local_38[0] * 8);
  puVar2 = puVar3 + -1;
  uVar4 = *puVar3;
  if ((puVar2 == (uint *)0x0) || (uVar5 = *puVar2, uVar5 == 1)) goto LAB_00021e80;
  uVar12 = puVar3[-2];
  if ((int)uVar5 < 0) {
    bVar1 = true;
LAB_00021df6:
    uVar10 = (uVar5 << 4) >> 0x1c;
    if (uVar10 == 2) {
      iVar14 = *(int *)(DAT_00021f08 + 0x21e2e);
      iVar9 = 1;
    }
    else {
      if (uVar10 != 1) {
        if (uVar10 != 0) {
          uVar11 = 0x32e;
          __format = (char *)(DAT_00021ef8 + 0x21eaa);
          iVar14 = DAT_00021efc + 0x21eae;
          iVar9 = *(int *)(DAT_00021ef4 + 0x21ea4);
          iVar7 = DAT_00021f00 + 0x21eb2;
          iVar8 = DAT_00021f04 + 0x21eb4;
          goto LAB_00021ece;
        }
        puVar6 = puVar2 + 1;
        if (bVar1) {
          puVar6 = (uint *)0x0;
        }
        iVar14 = *(int *)(DAT_00021ef0 + 0x21e16);
        goto LAB_00021e18;
      }
      iVar14 = *(int *)(DAT_00021eec + 0x21e22);
      iVar9 = 0;
    }
    uVar5 = (uVar5 << 8) >> 0x18;
    if (uVar5 != 0 && !(bool)(bVar1 ^ 1)) {
      uVar11 = 0x335;
      __format = (char *)(DAT_00021f10 + 0x21ec6);
      iVar14 = DAT_00021f14 + 0x21eca;
      iVar7 = DAT_00021f18 + 0x21ecc;
      iVar9 = *(int *)(DAT_00021f0c + 0x21ec2);
      iVar8 = DAT_00021f1c + 0x21ed0;
LAB_00021ece:
      fprintf((FILE *)(iVar9 + 0xa8),__format,iVar14,iVar7,uVar11,iVar8);
      fflush((FILE *)(iVar9 + 0xa8));
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar6 = puVar2 + uVar5 + 1;
  }
  else {
    uVar10 = uVar5 | (uVar5 & 0x40000000) << 1;
    uVar5 = *(uint *)(uVar10 + (int)puVar2);
    puVar2 = (uint *)((int)puVar2 + uVar10);
    if ((int)uVar5 < 0) {
      bVar1 = false;
      goto LAB_00021df6;
    }
    iVar14 = (uVar5 | (uVar5 & 0x40000000) << 1) + (int)puVar2;
    bVar1 = false;
    puVar6 = puVar2 + 1 + (puVar2[1] >> 0x18) + 1;
LAB_00021e18:
    iVar9 = 0;
  }
  *(uint **)(param_1 + 0x178) = puVar2;
  *(uint *)(param_1 + 0x158) = (uVar12 | (uVar12 & 0x40000000) << 1) + (int)(puVar3 + -2);
  *(uint *)(param_1 + 0x15c) = (int)puVar3 + (uVar4 | (uVar4 & 0x40000000) << 1);
  *(uint **)(param_1 + 0x160) = puVar6;
  *(int *)(param_1 + 0x164) = iVar14;
  if (iVar9 != 0) {
    iVar9 = 2;
  }
  if (bVar1) {
    iVar9 = 1;
  }
  *(int *)(param_1 + 0x16c) = iVar9;
LAB_00021e80:
  iVar9 = *piVar13 - local_28;
  if (iVar9 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar9);
}



/* 00021f20  FUN_00021f20 */

void FUN_00021f20(int *param_1,int param_2,int param_3,int *param_4,int param_5,undefined4 param_6,
                 undefined4 param_7,uint *param_8)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(DAT_00021f64 + 0x21f38);
  iVar1 = *piVar2;
  FUN_00021f68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (*piVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00021f68  FUN_00021f68 */

int * FUN_00021f68(int *param_1,int param_2,int param_3,int *param_4,int param_5,undefined4 param_6,
                  undefined4 param_7,uint *param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = param_5 - param_2;
  while (uVar4 = uVar1, uVar4 != 0) {
    iVar2 = param_2 + (uVar4 >> 1);
    uVar3 = *(uint *)(*param_4 + iVar2 * 8);
    uVar1 = uVar4 >> 1;
    if (*param_4 + iVar2 * 8 + (uVar3 | (uVar3 & 0x40000000) << 1) <= *param_8) {
      param_2 = iVar2 + 1;
      uVar1 = uVar4 + ~(uVar4 >> 1);
    }
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = (int)param_4;
  return param_1 + 3;
}



/* 00022414  FUN_00022414 */

undefined4 FUN_00022414(undefined8 *param_1)

{
  return (int)*param_1;
}



/* 0002241c  FUN_0002241c */

undefined4 FUN_0002241c(undefined8 *param_1)

{
  return (int)*param_1;
}



/* 0002b000  __cxa_atexit */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b004  __cxa_finalize */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b008  __register_atfork */

/* WARNING: Control flow encountered bad instruction data */

void __register_atfork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b00c  dladdr */

/* WARNING: Control flow encountered bad instruction data */

void dladdr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b010  fflush */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b014  fprintf */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b018  __aeabi_memclr8 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_memclr8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b01c  __aeabi_memcpy */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_memcpy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b020  __aeabi_memcpy8 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_memcpy8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b024  __android_log_print */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b028  __stack_chk_fail */

/* WARNING: Control flow encountered bad instruction data */

void __stack_chk_fail(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b030  __system_property_get */

/* WARNING: Control flow encountered bad instruction data */

void __system_property_get(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b034  abort */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b038  snprintf */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b03c  strcmp */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b040  __android_log_vprint */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_vprint(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b044  __aeabi_memclr */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_memclr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b048  pthread_getspecific */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * pthread_getspecific(pthread_key_t __key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b04c  pthread_key_create */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b050  pthread_once */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b054  pthread_setspecific */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b058  pthread_cond_broadcast */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b05c  pthread_cond_wait */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b060  __gnu_Unwind_Find_exidx */

/* WARNING: Control flow encountered bad instruction data */

void __gnu_Unwind_Find_exidx(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b064  pthread_mutex_lock */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b068  pthread_mutex_unlock */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b06c  calloc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b070  free */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b074  posix_memalign */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int posix_memalign(void **__memptr,size_t __alignment,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b078  malloc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b07c  __assert2 */

/* WARNING: Control flow encountered bad instruction data */

void __assert2(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b084  fputc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b088  vasprintf */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vasprintf(char **__ptr,char *__f,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b08c  vfprintf */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b090  __aeabi_memcpy4 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_memcpy4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b094  __aeabi_memmove */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_memmove(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b098  __aeabi_memmove4 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_memmove4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b09c  islower */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int islower(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b0a0  isxdigit */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isxdigit(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b0a4  realloc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0002b0a8  strlen */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



