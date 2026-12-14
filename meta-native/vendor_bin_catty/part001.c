// vendor_bin_catty decompiled by Ghidra; functions in address order

// ==== 00103194  _start  size=8

void _start(void)

{
  _start_main();
  return;
}


// ==== 0010319c  _start_main  size=72

void _start_main(undefined8 param_1)

{
  long lVar1;
  qword *local_30;
  qword *pqStack_28;
  qword *local_20;
  
  pqStack_28 = &__INIT_ARRAY__;
  local_30 = &__PREINIT_ARRAY__;
  local_20 = &__FINI_ARRAY__;
  lVar1 = __libc_init(param_1,0,PTR_main_00105638,&local_30);
  FUN_0010373c(lVar1,*(undefined8 *)(lVar1 + 8));
  return;
}


// ==== 001031e4  ~map  size=8

/* std::map<std::string, vendor::oculus::hardware::catty::V1_0::CommPipe, std::less<std::string >,
   std::allocator<std::pair<std::string const, vendor::oculus::hardware::catty::V1_0::CommPipe> >
   >::~map() */

void __thiscall
std::
map<std::string,vendor::oculus::hardware::catty::V1_0::CommPipe,std::less<std::string>,std::allocator<std::pair<std::string_const,vendor::oculus::hardware::catty::V1_0::CommPipe>>>
::~map(map<std::string,vendor::oculus::hardware::catty::V1_0::CommPipe,std::less<std::string>,std::allocator<std::pair<std::string_const,vendor::oculus::hardware::catty::V1_0::CommPipe>>>
       *this)

{
  FUN_0010373c(this,*(undefined8 *)(this + 8));
  return;
}


// ==== 001031ec  main  size=1360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 main(int param_1,char **param_2)

{
  long lVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  undefined *puVar4;
  int iVar5;
  undefined8 *puVar6;
  char *__s;
  size_t __n;
  void *pvVar7;
  uint *puVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  undefined4 uVar13;
  FILE *__stream;
  RefBase *this;
  long *plVar14;
  ulong uVar15;
  int local_2a8 [8];
  undefined1 local_288;
  ulong local_280;
  undefined8 local_278;
  void *local_270;
  long *local_268;
  ulong local_260;
  size_t local_258;
  void *local_250;
  return_status arStack_248 [40];
  timeval local_220;
  hidl_string ahStack_210 [16];
  long *local_200;
  undefined8 uStack_1f8;
  void *local_1f0;
  undefined4 local_1e8;
  fd_set local_100;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  uStack_1f8 = 0;
  local_1f0 = (void *)0x0;
  local_200 = (long *)0x746c75616665640e;
  vendor::oculus::hardware::catty::V1_0::ICatty::getService((string *)&local_200,false);
  if (((ulong)local_200 & 1) != 0) {
    operator_delete(local_1f0);
  }
  puVar4 = PTR_optarg_00105640;
  local_278 = 0;
  local_270 = (void *)0x0;
  local_280 = 0;
  if (local_268 == (long *)0x0) {
    fwrite("Unable to get catty service interface\n",0x26,1,*(FILE **)PTR_stderr_00105658);
    uVar13 = 0xfffffffe;
  }
  else {
    uVar13 = 0;
    while (iVar5 = getopt(param_1,param_2,"p:"), plVar14 = local_268, iVar5 != -1) {
      if (iVar5 == 0x70) {
        uVar9 = *(undefined8 *)puVar4;
        std::string::assign((char *)&local_280);
        puVar6 = (undefined8 *)FUN_0010378c(&DAT_00106790,&local_280);
        if (puVar6 == &DAT_00106798) {
          pvVar7 = (void *)((ulong)&local_280 | 1);
          if ((local_280 & 1) != 0) {
            pvVar7 = local_270;
          }
          fprintf(*(FILE **)PTR_stderr_00105658,"Unknown pipe \'%s\'\n",pvVar7);
          printf("\nUsage: %s [-p <pipe>]\n",*param_2);
          puts("\tp:  Selects the device to interact with.");
          puts("\t    Current choices:");
          if (DAT_00106790 != &DAT_00106798) {
            plVar14 = DAT_00106790;
            do {
              std::string::string((string *)&local_200,(string *)(plVar14 + 4));
              local_1e8 = (undefined4)plVar14[7];
              pvVar7 = (void *)((ulong)&local_200 | 1);
              if (((ulong)local_200 & 1) != 0) {
                pvVar7 = local_1f0;
              }
              printf("\t\t %s\n",pvVar7);
              if (((ulong)local_200 & 1) != 0) {
                operator_delete(local_1f0);
              }
              plVar10 = (long *)plVar14[1];
              if ((long *)plVar14[1] == (long *)0x0) {
                plVar10 = plVar14 + 2;
                plVar11 = (long *)*plVar10;
                if ((long *)*plVar11 != plVar14) {
                  do {
                    lVar12 = *plVar10;
                    plVar10 = (long *)(lVar12 + 0x10);
                    plVar11 = (long *)*plVar10;
                  } while (*plVar11 != lVar12);
                }
              }
              else {
                do {
                  plVar11 = plVar10;
                  plVar10 = (long *)*plVar11;
                } while ((long *)*plVar11 != (long *)0x0);
              }
              plVar14 = plVar11;
            } while (plVar11 != &DAT_00106798);
          }
          uVar13 = 0xffffffff;
          goto LAB_0010353c;
        }
        uVar13 = *(undefined4 *)(puVar6 + 7);
      }
    }
    plVar10 = (long *)operator_new(0x18);
    this = (RefBase *)(plVar10 + 1);
    *(undefined8 *)this = 0;
    *plVar10 = 0;
    plVar10[2] = 0;
    android::RefBase::RefBase(this);
    plVar10[1] = (long)&UNK_001053d8;
    *plVar10 = (long)&UNK_00105330;
    local_200 = plVar10;
    android::RefBase::incStrong(this);
    (**(code **)(*plVar14 + 0x68))(local_2a8,plVar14,uVar13,&local_200);
    if (local_200 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_200 + *(long *)(*local_200 + -0x18)));
    }
    puVar4 = PTR_stdout_00105648;
    local_288 = 1;
    if (local_2a8[0] == 0) {
      fputs(&DAT_00101709,*(FILE **)PTR_stdout_00105648);
      fflush(*(FILE **)puVar4);
      puVar4 = PTR_stdin_00105650;
      _Var3 = _UNK_00101e88;
      _Var2 = _DAT_00101e80;
      while( true ) {
        local_100.fds_bits[0xd] = 0;
        local_100.fds_bits[0xc] = 0;
        local_100.fds_bits[0xf] = 0;
        local_100.fds_bits[0xe] = 0;
        local_100.fds_bits[9] = 0;
        local_100.fds_bits[8] = 0;
        local_100.fds_bits[0xb] = 0;
        local_100.fds_bits[10] = 0;
        local_100.fds_bits[5] = 0;
        local_100.fds_bits[4] = 0;
        local_100.fds_bits[7] = 0;
        local_100.fds_bits[6] = 0;
        local_100.fds_bits[1] = 0;
        local_100.fds_bits[0] = 0;
        local_100.fds_bits[3] = 0;
        local_100.fds_bits[2] = 0;
        __FD_SET_chk(0,&local_100,0x80);
        local_220.tv_usec = _Var3;
        local_220.tv_sec = _Var2;
        iVar5 = select(1,&local_100,(fd_set *)0x0,(fd_set *)0x0,&local_220);
        if (iVar5 < 0) break;
        iVar5 = __FD_ISSET_chk(0,&local_100,0x80);
        if (iVar5 != 0) {
          memset(&local_200,0,0x100);
          __s = (char *)__fgets_chk(&local_200,0x100,*(undefined8 *)puVar4,0x100);
          plVar14 = local_268;
          while (local_268 = plVar14, __s != (char *)0x0) {
            local_258 = 0;
            local_250 = (void *)0x0;
            local_260 = 0;
            __n = strlen(__s);
            if (0xffffffffffffffef < __n) {
              std::__basic_string_common<true>::__throw_length_error();
              goto LAB_00103738;
            }
            if (__n < 0x17) {
              local_260 = CONCAT71(local_260._1_7_,(char)((int)__n << 1));
              pvVar7 = (void *)((ulong)&local_260 | 1);
              if (__n != 0) goto LAB_001034a0;
            }
            else {
              uVar15 = __n + 0x10 & 0xfffffffffffffff0;
              pvVar7 = operator_new(uVar15);
              local_260 = uVar15 | 1;
              local_258 = __n;
              local_250 = pvVar7;
LAB_001034a0:
              memcpy(pvVar7,__s,__n);
            }
            *(undefined1 *)((long)pvVar7 + __n) = 0;
            android::hardware::hidl_string::hidl_string(ahStack_210,(string *)&local_260);
            (**(code **)(*plVar14 + 0x78))(arStack_248,plVar14,uVar13,ahStack_210);
            android::hardware::details::return_status::~return_status(arStack_248);
            android::hardware::hidl_string::~hidl_string(ahStack_210);
            if ((local_260 & 1) != 0) {
              operator_delete(local_250);
            }
            __s = (char *)__fgets_chk(&local_200,0x100,*(undefined8 *)puVar4,0x100);
            plVar14 = local_268;
          }
        }
      }
      puVar8 = (uint *)__errno();
      printf("ERROR: select failed with error %i\n",(ulong)*puVar8);
      uVar13 = 0;
    }
    else {
      __stream = *(FILE **)PTR_stderr_00105658;
      android::hardware::Status::description();
      pvVar7 = (void *)((ulong)&local_200 | 1);
      if (((ulong)local_200 & 1) != 0) {
        pvVar7 = local_1f0;
      }
      fprintf(__stream,"Unable to get register Printer. Err: %s\n",pvVar7);
      if (((ulong)local_200 & 1) != 0) {
        operator_delete(local_1f0);
      }
      uVar13 = 0xffffffff;
    }
    android::hardware::details::return_status::~return_status((return_status *)local_2a8);
  }
LAB_0010353c:
  if ((local_280 & 1) != 0) {
    operator_delete(local_270);
  }
  if (local_268 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_268 + *(long *)(*local_268 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return uVar13;
  }
LAB_00103738:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010373c  FUN_0010373c  size=80

void FUN_0010373c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0010373c(param_1,*param_2);
    FUN_0010373c(param_1,param_2[1]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      operator_delete((void *)param_2[6]);
    }
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 0010378c  FUN_0010378c  size=268

long * FUN_0010378c(long param_1,byte *param_2)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  byte *__s2;
  byte bVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  
  plVar8 = (long *)(param_1 + 8);
  plVar10 = (long *)*plVar8;
  if (plVar10 != (long *)0x0) {
    uVar3 = *(ulong *)(param_2 + 8);
    __s2 = *(byte **)(param_2 + 0x10);
    plVar9 = plVar8;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar3 = (ulong)(*param_2 >> 1);
    }
    do {
      bVar4 = *(byte *)(plVar10 + 4);
      uVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar1 = plVar10[5];
      }
      sVar2 = uVar3;
      if (uVar1 <= uVar3) {
        sVar2 = uVar1;
      }
      if (sVar2 == 0) {
LAB_00103804:
        uVar5 = (uint)(uVar3 < uVar1);
        if (uVar1 < uVar3) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        pvVar7 = (void *)plVar10[6];
        if ((bVar4 & 1) == 0) {
          pvVar7 = (void *)((long)plVar10 + 0x21);
        }
        uVar5 = memcmp(pvVar7,__s2,sVar2);
        if (uVar5 == 0) goto LAB_00103804;
      }
      if ((int)uVar5 >= 0) {
        plVar9 = plVar10;
      }
      plVar10 = (long *)plVar10[(int)uVar5 < 0];
    } while (plVar10 != (long *)0x0);
    if (plVar9 != plVar8) {
      bVar4 = *(byte *)(plVar9 + 4);
      uVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar1 = plVar9[5];
      }
      sVar2 = uVar1;
      if (uVar3 <= uVar1) {
        sVar2 = uVar3;
      }
      if (sVar2 != 0) {
        pvVar7 = (void *)plVar9[6];
        if ((bVar4 & 1) == 0) {
          pvVar7 = (void *)((long)plVar9 + 0x21);
        }
        iVar6 = memcmp(__s2,pvVar7,sVar2);
        if (iVar6 != 0) {
          if (iVar6 < 0) {
            return plVar8;
          }
          return plVar9;
        }
      }
      if (uVar1 <= uVar3) {
        return plVar9;
      }
    }
  }
  return plVar8;
}


// ==== 00103898  isRemote  size=8

/* vendor::oculus::hardware::catty::V1_0::ICattyCallback::isRemote() const */

undefined8 vendor::oculus::hardware::catty::V1_0::ICattyCallback::isRemote(void)

{
  return 0;
}


// ==== 001038a0  ~CattyCliCallback  size=8

/* CattyCliCallback::~CattyCliCallback() */

void __thiscall CattyCliCallback::~CattyCliCallback(CattyCliCallback *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 001038a8  ~CattyCliCallback  size=40

/* CattyCliCallback::~CattyCliCallback() */

void __thiscall CattyCliCallback::~CattyCliCallback(CattyCliCallback *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 001038d0  postLogLine  size=52

/* CattyCliCallback::postLogLine(android::hardware::hidl_string const&) */

int CattyCliCallback::postLogLine(hidl_string *param_1)

{
  int iVar1;
  char *__s;
  undefined8 *in_x8;
  
  __s = (char *)android::hardware::hidl_string::c_str();
  iVar1 = puts(__s);
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  *(undefined1 *)(in_x8 + 4) = 0;
  return iVar1;
}


// ==== 00103904  ~CattyCliCallback  size=20

/* virtual thunk to CattyCliCallback::~CattyCliCallback() */

void __thiscall CattyCliCallback::~CattyCliCallback(CattyCliCallback *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 8));
  return;
}


// ==== 00103918  ~CattyCliCallback  size=48

/* virtual thunk to CattyCliCallback::~CattyCliCallback() */

void __thiscall CattyCliCallback::~CattyCliCallback(CattyCliCallback *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 8));
  operator_delete(this + lVar1);
  return;
}


// ==== 00103948  FUN_00103948  size=172

void * FUN_00103948(undefined8 param_1,undefined8 param_2,undefined8 param_3,string *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined1 auStack_58 [8];
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar2 = (undefined8 *)FUN_001039f4(param_1,param_2,&local_50,auStack_58,param_3);
  pvVar3 = (void *)*puVar2;
  if (pvVar3 == (void *)0x0) {
    pvVar3 = operator_new(0x40);
    std::string::string((string *)((long)pvVar3 + 0x20),param_4);
    *(undefined4 *)((long)pvVar3 + 0x38) = *(undefined4 *)(param_4 + 0x18);
    FUN_00103ccc(param_1,local_50,puVar2,pvVar3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return pvVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001039f4  FUN_001039f4  size=728

long * FUN_001039f4(long *param_1,long *param_2,long *param_3,long *param_4,byte *param_5)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  void *__s2;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  byte *pbVar10;
  long *plVar11;
  byte *__s2_00;
  long *plVar12;
  long *plVar13;
  void *pvVar14;
  
  if (param_1 + 1 == param_2) {
LAB_00103aa0:
    plVar12 = (long *)*param_2;
    plVar8 = param_2;
    if ((long *)*param_1 != param_2) {
      plVar11 = plVar12;
      plVar13 = param_2;
      if (plVar12 == (long *)0x0) {
        do {
          plVar8 = (long *)plVar13[2];
          bVar6 = (long *)*plVar8 == plVar13;
          plVar13 = plVar8;
        } while (bVar6);
      }
      else {
        do {
          plVar8 = plVar11;
          plVar11 = (long *)plVar8[1];
        } while ((long *)plVar8[1] != (long *)0x0);
      }
      bVar4 = *(byte *)(plVar8 + 4);
      bVar5 = *param_5;
      uVar2 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        uVar2 = *(ulong *)(param_5 + 8);
      }
      uVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar1 = plVar8[5];
      }
      sVar3 = uVar2;
      if (uVar1 <= uVar2) {
        sVar3 = uVar1;
      }
      if (sVar3 != 0) {
        pvVar14 = (void *)plVar8[6];
        pbVar10 = *(byte **)(param_5 + 0x10);
        if ((bVar4 & 1) == 0) {
          pvVar14 = (void *)((long)plVar8 + 0x21);
        }
        if ((bVar5 & 1) == 0) {
          pbVar10 = param_5 + 1;
        }
        iVar7 = memcmp(pvVar14,pbVar10,sVar3);
        if (iVar7 != 0) {
          if (-1 < iVar7) goto LAB_00103b88;
          goto LAB_00103bb8;
        }
      }
      if (uVar2 <= uVar1) goto LAB_00103b88;
    }
LAB_00103bb8:
    plVar11 = param_2;
    if (plVar12 == (long *)0x0) goto LAB_00103bd4;
    param_4 = plVar8 + 1;
LAB_00103bc4:
    *param_3 = (long)plVar8;
  }
  else {
    bVar4 = *(byte *)(param_2 + 4);
    bVar5 = *param_5;
    uVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar2 = param_2[5];
    }
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(param_5 + 8);
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 == 0) {
LAB_00103a98:
      if (uVar1 < uVar2) goto LAB_00103aa0;
      if (sVar3 != 0) {
        pvVar14 = (void *)param_2[6];
        __s2_00 = *(byte **)(param_5 + 0x10);
        goto LAB_00103adc;
      }
LAB_00103bfc:
      if (uVar2 < uVar1) {
LAB_00103c04:
        plVar11 = param_2 + 1;
        plVar8 = (long *)*plVar11;
        if ((long *)*plVar11 == (long *)0x0) {
          plVar8 = param_2 + 2;
          param_4 = (long *)*plVar8;
          if ((long *)*param_4 != param_2) {
            do {
              lVar9 = *plVar8;
              plVar8 = (long *)(lVar9 + 0x10);
              param_4 = (long *)*plVar8;
            } while (*param_4 != lVar9);
          }
        }
        else {
          do {
            param_4 = plVar8;
            plVar8 = (long *)*param_4;
          } while ((long *)*param_4 != (long *)0x0);
        }
        if (param_4 != param_1 + 1) {
          bVar4 = *(byte *)(param_4 + 4);
          uVar2 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            uVar2 = param_4[5];
          }
          sVar3 = uVar2;
          if (uVar1 <= uVar2) {
            sVar3 = uVar1;
          }
          if (sVar3 != 0) {
            pbVar10 = *(byte **)(param_5 + 0x10);
            pvVar14 = (void *)param_4[6];
            if ((bVar5 & 1) == 0) {
              pbVar10 = param_5 + 1;
            }
            if ((bVar4 & 1) == 0) {
              pvVar14 = (void *)((long)param_4 + 0x21);
            }
            iVar7 = memcmp(pbVar10,pvVar14,sVar3);
            if (iVar7 != 0) {
              if (-1 < iVar7) goto LAB_00103b88;
              goto LAB_00103cb0;
            }
          }
          if (uVar2 <= uVar1) {
LAB_00103b88:
            plVar8 = (long *)FUN_00103d20(param_1,param_3,param_5);
            return plVar8;
          }
        }
LAB_00103cb0:
        plVar8 = param_4;
        if (param_2[1] == 0) {
LAB_00103bd4:
          *param_3 = (long)param_2;
          return plVar11;
        }
        goto LAB_00103bc4;
      }
    }
    else {
      __s2_00 = *(byte **)(param_5 + 0x10);
      pvVar14 = (void *)param_2[6];
      pbVar10 = __s2_00;
      if ((bVar5 & 1) == 0) {
        pbVar10 = param_5 + 1;
      }
      __s2 = pvVar14;
      if ((bVar4 & 1) == 0) {
        __s2 = (void *)((long)param_2 + 0x21);
      }
      iVar7 = memcmp(pbVar10,__s2,sVar3);
      if (iVar7 == 0) goto LAB_00103a98;
      if (iVar7 < 0) goto LAB_00103aa0;
LAB_00103adc:
      if ((bVar4 & 1) == 0) {
        pvVar14 = (void *)((long)param_2 + 0x21);
      }
      if ((bVar5 & 1) == 0) {
        __s2_00 = param_5 + 1;
      }
      iVar7 = memcmp(pvVar14,__s2_00,sVar3);
      if (iVar7 == 0) goto LAB_00103bfc;
      if (iVar7 < 0) goto LAB_00103c04;
    }
    *param_3 = (long)param_2;
    *param_4 = (long)param_2;
  }
  return param_4;
}


// ==== 00103ccc  FUN_00103ccc  size=84

void FUN_00103ccc(long *param_1,undefined8 param_2,undefined8 *param_3,__tree_node_base *param_4)

{
  *(undefined8 *)param_4 = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)(param_4 + 0x10) = param_2;
  *param_3 = param_4;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    param_4 = (__tree_node_base *)*param_3;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
            ((__tree_node_base *)param_1[1],param_4);
  param_1[2] = param_1[2] + 1;
  return;
}


// ==== 00103d20  FUN_00103d20  size=292

long * FUN_00103d20(long param_1,undefined8 *param_2,byte *param_3)

{
  ulong uVar1;
  size_t __n;
  void *__s2;
  ulong uVar2;
  byte *__s1;
  byte bVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  void *__s1_00;
  
  plVar5 = (long *)(param_1 + 8);
  plVar6 = (long *)*plVar5;
  if (plVar6 == (long *)0x0) {
    *param_2 = plVar5;
    return plVar5;
  }
  uVar2 = *(ulong *)(param_3 + 8);
  __s1 = *(byte **)(param_3 + 0x10);
  plVar5 = (long *)(param_1 + 8);
  if ((*param_3 & 1) == 0) {
    __s1 = param_3 + 1;
    uVar2 = (ulong)(*param_3 >> 1);
  }
  do {
    while( true ) {
      plVar7 = plVar6;
      bVar3 = *(byte *)(plVar7 + 4);
      uVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar1 = plVar7[5];
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = (void *)plVar7[6];
      __s2 = __s1_00;
      if ((bVar3 & 1) == 0) {
        __s2 = (void *)((long)plVar7 + 0x21);
      }
      iVar4 = memcmp(__s1,__s2,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_00103db8;
LAB_00103dd0:
      if ((bVar3 & 1) == 0) {
        __s1_00 = (void *)((long)plVar7 + 0x21);
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_00103df0;
      if (-1 < iVar4) goto LAB_00103e0c;
LAB_00103df8:
      plVar5 = plVar7 + 1;
      plVar6 = (long *)*plVar5;
      if ((long *)*plVar5 == (long *)0x0) {
LAB_00103e0c:
        *param_2 = plVar7;
        return plVar5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = (void *)plVar7[6];
        goto LAB_00103dd0;
      }
LAB_00103df0:
      if (uVar2 <= uVar1) goto LAB_00103e0c;
      goto LAB_00103df8;
    }
LAB_00103db8:
    plVar5 = plVar7;
    plVar6 = (long *)*plVar7;
    if ((long *)*plVar7 == (long *)0x0) {
      *param_2 = plVar7;
      return plVar7;
    }
  } while( true );
}


// ==== 00103e44  __tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  __tree_node_base _Var1;
  __tree_node_base *p_Var2;
  __tree_node_base *p_Var3;
  long *plVar4;
  long lVar5;
  __tree_node_base *p_Var6;
  
  _Var1 = (__tree_node_base)(param_2 == param_1);
  param_2[0x18] = _Var1;
  do {
    if (((bool)_Var1) ||
       (p_Var3 = *(__tree_node_base **)(param_2 + 0x10), p_Var3[0x18] != (__tree_node_base)0x0)) {
      return;
    }
    p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
    p_Var6 = *(__tree_node_base **)p_Var2;
    if (p_Var6 == p_Var3) {
      if ((*(long *)(p_Var2 + 8) == 0) ||
         (p_Var6 = (__tree_node_base *)(*(long *)(p_Var2 + 8) + 0x18),
         *p_Var6 != (__tree_node_base)0x0)) {
        if (*(__tree_node_base **)p_Var3 != param_2) {
          p_Var6 = *(__tree_node_base **)(p_Var3 + 8);
          lVar5 = *(long *)p_Var6;
          *(long *)(p_Var3 + 8) = lVar5;
          if (lVar5 != 0) {
            *(__tree_node_base **)(lVar5 + 0x10) = p_Var3;
            p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
          }
          *(__tree_node_base **)(p_Var6 + 0x10) = p_Var2;
          (*(undefined8 **)(p_Var3 + 0x10))
          [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = p_Var6;
          *(__tree_node_base **)p_Var6 = p_Var3;
          *(__tree_node_base **)(p_Var3 + 0x10) = p_Var6;
          p_Var2 = *(__tree_node_base **)(p_Var6 + 0x10);
          p_Var3 = p_Var6;
        }
        p_Var3[0x18] = (__tree_node_base)0x1;
        plVar4 = *(long **)p_Var2;
        p_Var2[0x18] = (__tree_node_base)0x0;
        lVar5 = plVar4[1];
        *(long *)p_Var2 = lVar5;
        if (lVar5 != 0) {
          *(__tree_node_base **)(lVar5 + 0x10) = p_Var2;
        }
        plVar4[2] = *(long *)(p_Var2 + 0x10);
        (*(undefined8 **)(p_Var2 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var2 + 0x10) != p_Var2] = plVar4;
        plVar4[1] = (long)p_Var2;
LAB_00103fd4:
        *(long **)(p_Var2 + 0x10) = plVar4;
        return;
      }
    }
    else if ((p_Var6 == (__tree_node_base *)0x0) ||
            (p_Var6 = p_Var6 + 0x18, *p_Var6 != (__tree_node_base)0x0)) {
      if (*(__tree_node_base **)p_Var3 == param_2) {
        lVar5 = *(long *)(param_2 + 8);
        *(long *)p_Var3 = lVar5;
        if (lVar5 != 0) {
          *(__tree_node_base **)(lVar5 + 0x10) = p_Var3;
          p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
        }
        *(__tree_node_base **)(param_2 + 0x10) = p_Var2;
        (*(undefined8 **)(p_Var3 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = param_2;
        *(__tree_node_base **)(param_2 + 8) = p_Var3;
        *(__tree_node_base **)(p_Var3 + 0x10) = param_2;
        p_Var2 = *(__tree_node_base **)(param_2 + 0x10);
        p_Var3 = param_2;
      }
      p_Var3[0x18] = (__tree_node_base)0x1;
      plVar4 = *(long **)(p_Var2 + 8);
      p_Var2[0x18] = (__tree_node_base)0x0;
      lVar5 = *plVar4;
      *(long *)(p_Var2 + 8) = lVar5;
      if (lVar5 != 0) {
        *(__tree_node_base **)(lVar5 + 0x10) = p_Var2;
      }
      plVar4[2] = *(long *)(p_Var2 + 0x10);
      (*(undefined8 **)(p_Var2 + 0x10))
      [(__tree_node_base *)**(undefined8 **)(p_Var2 + 0x10) != p_Var2] = plVar4;
      *plVar4 = (long)p_Var2;
      goto LAB_00103fd4;
    }
    _Var1 = (__tree_node_base)(p_Var2 == param_1);
    p_Var3[0x18] = (__tree_node_base)0x1;
    p_Var2[0x18] = _Var1;
    *p_Var6 = (__tree_node_base)0x1;
    param_2 = p_Var2;
  } while( true );
}


// ==== 00103fdc  _GLOBAL__sub_I_cattycli.cpp  size=188

void _GLOBAL__sub_I_cattycli_cpp(void)

{
  long lVar1;
  byte local_48 [16];
  void *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  DAT_00106798 = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  local_48[0xc] = 0;
  local_48[0xd] = 0;
  local_48[0xe] = 0;
  local_48[0xf] = 0;
  local_48[0] = 0x10;
  local_38 = (void *)0x0;
  local_48[1] = 0x73;
  local_48[2] = 0x79;
  local_48[3] = 0x6e;
  local_48[4] = 99;
  local_48[5] = 0x62;
  local_48[6] = 0x6f;
  local_48[7] = 0x73;
  local_48[8] = 0x73;
  local_48[9] = 0;
  local_30 = 0;
  DAT_001067a0 = 0;
  DAT_00106790 = &DAT_00106798;
  FUN_00103948(&DAT_00106790,&DAT_00106798,local_48,local_48);
  if ((local_48[0] & 1) != 0) {
    operator_delete(local_38);
  }
  __cxa_atexit(std::
               map<std::string,vendor::oculus::hardware::catty::V1_0::CommPipe,std::less<std::string>,std::allocator<std::pair<std::string_const,vendor::oculus::hardware::catty::V1_0::CommPipe>>>
               ::~map,&DAT_00106790,&DAT_00106788);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001040a0  FUN_001040a0  size=20

void FUN_001040a0(void)

{
  (*(code *)PTR_00105670)();
  return;
}

