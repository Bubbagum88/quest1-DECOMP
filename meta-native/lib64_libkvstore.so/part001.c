// lib64_libkvstore.so decompiled by Ghidra; functions in address order

// ==== 00102ad4  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_001053d0);
  return;
}


// ==== 00102ae0  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00102ae8  OVR::OS::SqliteDeleter::operator()  size=8

/* OVR::OS::SqliteDeleter::TEMPNAMEPLACEHOLDERVALUE(sqlite3*) const */

void __thiscall OVR::OS::SqliteDeleter::operator()(undefined8 param_1_00,undefined8 param_2)

{
  sqlite3_close(param_2);
  return;
}


// ==== 00102af0  OVR::OS::SqliteStatementDeleter::operator()  size=8

/* OVR::OS::SqliteStatementDeleter::TEMPNAMEPLACEHOLDERVALUE(sqlite3_stmt*) const */

void __thiscall
OVR::OS::SqliteStatementDeleter::operator()(undefined8 param_1_00,undefined8 param_2)

{
  sqlite3_finalize(param_2);
  return;
}


// ==== 00102af8  OVR::OS::KeyValueStore::KeyValueStore  size=936

/* OVR::OS::KeyValueStore::KeyValueStore(std::string const&, std::string,
   OVR::OS::EnumBitset<OVR::OS::KVStoreOpenOption, 4ul>) */

void __thiscall
OVR::OS::KeyValueStore::KeyValueStore
          (KeyValueStore *this,byte *param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  byte *pbVar9;
  KeyValueStore *pKVar10;
  undefined8 uVar11;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  puVar2 = PTR_vtable_00105610;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this[8] = (KeyValueStore)0x0;
  *(undefined **)this = puVar2 + 0x10;
  uVar11 = *param_2;
  uVar8 = param_2[2];
  *(undefined8 *)(this + 0x18) = param_2[1];
  *(undefined8 *)(this + 0x10) = uVar11;
  *(undefined8 *)(this + 0x20) = uVar8;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  pKVar10 = this + 0x28;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)pKVar10 = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  iVar3 = sqlite3_initialize();
  if (iVar3 != 0) {
    pbVar9 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar9 = param_1 + 1;
    }
    __android_log_print(6,"KeyValueStore","Failed to create kv store %s",pbVar9);
    goto LAB_00102ddc;
  }
  if ((param_3 & 1) == 0) {
    uVar7 = 0x86;
    if ((param_3 & 2) == 0) {
      uVar7 = 6;
    }
  }
  else {
    if ((param_3 >> 1 & 1) != 0) {
      __android_log_print(6,"KeyValueStore","Cannot create read-only in-memory database.");
      goto LAB_00102ddc;
    }
    uVar7 = 1;
  }
  local_50 = 0;
  pbVar9 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar9 = param_1 + 1;
  }
  iVar3 = sqlite3_open_v2(pbVar9,&local_50,uVar7,0);
  lVar4 = *(long *)pKVar10;
  *(undefined8 *)pKVar10 = local_50;
  if (lVar4 != 0) {
    sqlite3_close();
  }
  if (iVar3 == 0) {
    if ((param_3 & 1) == 0) {
      if ((param_3 >> 1 & 1) == 0) {
        pbVar9 = param_1 + 1;
        if ((*param_1 & 1) != 0) {
          pbVar9 = *(byte **)(param_1 + 0x10);
        }
        iVar3 = access((char *)pbVar9,6);
        if (iVar3 != 0) {
          piVar5 = (int *)__errno();
          pcVar6 = strerror(*piVar5);
          __android_log_print(6,"KeyValueStore","Failed to open database as read write: %s",pcVar6);
          goto LAB_00102dd4;
        }
      }
      local_58 = 0;
      iVar3 = sqlite3_exec(*(undefined8 *)pKVar10,
                           "CREATE TABLE IF NOT EXISTS keys_table (ns TEXT, key TEXT, value TEXT, PRIMARY KEY(ns,key))"
                           ,0,0,&local_58);
      if (iVar3 == 0) {
        if ((param_3 >> 2 & 1) == 0) goto LAB_00102c58;
        iVar3 = sqlite3_exec(*(undefined8 *)pKVar10,"PRAGMA journal_mode=WAL;",0,0,&local_58);
        if (iVar3 == 0) {
          if (((param_3 >> 3 & 1) == 0) ||
             (iVar3 = sqlite3_exec(*(undefined8 *)pKVar10,"PRAGMA journal_size_limit=100000;",0,0,
                                   &local_58), iVar3 == 0)) goto LAB_00102c58;
          pcVar6 = "Failed to set WAL journal limit, error: %s";
        }
        else {
          pcVar6 = "Failed to set WAL, error: %s";
        }
      }
      else {
        pcVar6 = "Failed to create table, error: %s";
      }
      __android_log_print(6,"KeyValueStore",pcVar6,local_58);
      sqlite3_free(local_58);
    }
    else {
LAB_00102c58:
      local_58 = 0;
      iVar3 = sqlite3_prepare(*(undefined8 *)pKVar10,
                              "SELECT value FROM keys_table WHERE key = ? AND ns = ?",0xffffffff,
                              &local_58,0);
      if (iVar3 == 0) {
        lVar4 = *(long *)(this + 0x30);
        *(undefined8 *)(this + 0x30) = local_58;
        if (lVar4 != 0) {
          sqlite3_finalize();
        }
        local_58 = 0;
        iVar3 = sqlite3_prepare(*(undefined8 *)pKVar10,
                                "INSERT OR REPLACE INTO keys_table (key, value, ns) VALUES (?, ?, ?)"
                                ,0xffffffff,&local_58,0);
        if (iVar3 == 0) {
          lVar4 = *(long *)(this + 0x48);
          *(undefined8 *)(this + 0x48) = local_58;
          if (lVar4 != 0) {
            sqlite3_finalize();
          }
          local_58 = 0;
          iVar3 = sqlite3_prepare(*(undefined8 *)pKVar10,
                                  "DELETE FROM keys_table WHERE key = ? and ns = ?",0xffffffff,
                                  &local_58,0);
          if (iVar3 == 0) {
            lVar4 = *(long *)(this + 0x38);
            *(undefined8 *)(this + 0x38) = local_58;
            if (lVar4 != 0) {
              sqlite3_finalize();
            }
            local_58 = 0;
            iVar3 = sqlite3_prepare(*(undefined8 *)pKVar10,"SELECT key FROM keys_table WHERE ns = ?"
                                    ,0xffffffff,&local_58,0);
            if (iVar3 == 0) {
              lVar4 = *(long *)(this + 0x40);
              *(undefined8 *)(this + 0x40) = local_58;
              if (lVar4 != 0) {
                sqlite3_finalize();
              }
              this[8] = (KeyValueStore)0x1;
              goto LAB_00102ddc;
            }
          }
        }
      }
      __android_log_print(6,"KeyValueStore","Failed to prepare statements.");
    }
  }
  else {
    pbVar9 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      pbVar9 = *(byte **)(param_1 + 0x10);
    }
    uVar8 = sqlite3_errmsg(local_50);
    __android_log_print(6,"KeyValueStore","Failed to open %s, error: %s",pbVar9,uVar8);
  }
LAB_00102dd4:
  closeDb(this);
LAB_00102ddc:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00102ea0  OVR::OS::KeyValueStore::closeDb  size=124

/* OVR::OS::KeyValueStore::closeDb() */

void __thiscall OVR::OS::KeyValueStore::closeDb(KeyValueStore *this)

{
  long lVar1;
  
  if (this[8] != (KeyValueStore)0x0) {
    lVar1 = *(long *)(this + 0x38);
    *(undefined8 *)(this + 0x38) = 0;
    if (lVar1 != 0) {
      sqlite3_finalize();
    }
    lVar1 = *(long *)(this + 0x48);
    *(undefined8 *)(this + 0x48) = 0;
    if (lVar1 != 0) {
      sqlite3_finalize();
    }
    lVar1 = *(long *)(this + 0x30);
    *(undefined8 *)(this + 0x30) = 0;
    if (lVar1 != 0) {
      sqlite3_finalize();
    }
    lVar1 = *(long *)(this + 0x40);
    *(undefined8 *)(this + 0x40) = 0;
    if (lVar1 != 0) {
      sqlite3_finalize();
    }
  }
  lVar1 = *(long *)(this + 0x28);
  *(undefined8 *)(this + 0x28) = 0;
  if (lVar1 != 0) {
    sqlite3_close();
    return;
  }
  return;
}


// ==== 00102f1c  OVR::OS::KeyValueStore::get  size=400

/* WARNING: Removing unreachable block (ram,0x0010309c) */
/* OVR::OS::KeyValueStore::get(std::string const&) */

void OVR::OS::KeyValueStore::get(ulong *param_1_00,long param_2,byte *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  undefined *puVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined *local_60;
  ulong local_58;
  ulong uStack_50;
  ulong local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_2 + 8) == '\0') {
    pcVar7 = "KeyValueStore not initialized";
  }
  else {
    iVar5 = sqlite3_reset(*(undefined8 *)(param_2 + 0x30));
    if ((iVar5 == 0) &&
       (iVar5 = sqlite3_clear_bindings(*(undefined8 *)(param_2 + 0x30)), iVar5 == 0)) {
      pbVar8 = *(byte **)(param_3 + 0x10);
      if ((*param_3 & 1) == 0) {
        pbVar8 = param_3 + 1;
      }
      iVar5 = sqlite3_bind_text(*(undefined8 *)(param_2 + 0x30),1,pbVar8,0xffffffff,
                                0xffffffffffffffff);
      if (iVar5 == 0) {
        if ((*(byte *)(param_2 + 0x10) & 1) == 0) {
          pbVar8 = (byte *)(param_2 + 0x11);
        }
        else {
          pbVar8 = *(byte **)(param_2 + 0x20);
        }
        iVar5 = sqlite3_bind_text(*(undefined8 *)(param_2 + 0x30),2,pbVar8,0xffffffff,
                                  0xffffffffffffffff);
        if (iVar5 == 0) {
          local_58 = local_58 & 0xffffffffffffff00;
          local_40 = '\0';
          iVar5 = sqlite3_step(*(undefined8 *)(param_2 + 0x30));
          if (iVar5 == 100) {
            puVar6 = (undefined *)sqlite3_column_text(*(undefined8 *)(param_2 + 0x30),0);
            local_60 = &UNK_0010152e;
            if (puVar6 != (undefined *)0x0) {
              local_60 = puVar6;
            }
            std::optional<std::string>::emplace<char_const*,void>(&local_58,&local_60,pbVar8);
          }
          sqlite3_reset(*(undefined8 *)(param_2 + 0x30));
          uVar4 = local_48;
          uVar3 = uStack_50;
          uVar2 = local_58;
          *(undefined1 *)param_1_00 = 0;
          *(undefined1 *)(param_1_00 + 3) = 0;
          if (local_40 != '\0') {
            uStack_50 = 0;
            local_48 = 0;
            param_1_00[2] = uVar4;
            local_58 = 0;
            param_1_00[1] = uVar3;
            *param_1_00 = uVar2;
            *(undefined1 *)(param_1_00 + 3) = 1;
          }
          goto LAB_00102ff4;
        }
      }
    }
    pcVar7 = "Failed to bind retrieve statement";
  }
  __android_log_print(6,"KeyValueStore",pcVar7);
  *(undefined1 *)param_1_00 = 0;
  *(undefined1 *)(param_1_00 + 3) = 0;
LAB_00102ff4:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001030ac  OVR::OS::KeyValueStore::checkInitialized  size=60

/* OVR::OS::KeyValueStore::checkInitialized() */

bool __thiscall OVR::OS::KeyValueStore::checkInitialized(KeyValueStore *this)

{
  KeyValueStore KVar1;
  
  KVar1 = this[8];
  if (KVar1 == (KeyValueStore)0x0) {
    __android_log_print(6,"KeyValueStore","KeyValueStore not initialized");
  }
  return KVar1 != (KeyValueStore)0x0;
}


// ==== 001030e8  std::optional<std::string>::emplace<char_const*,void>  size=208

/* std::string& std::optional<std::string >::emplace<char const*, void>(char const*&&) */

ulong * std::optional<std::string>::emplace<char_const*,void>
                  (ulong *param_1,undefined8 *param_2,byte *param_3)

{
  int iVar1;
  size_t __n;
  long lVar2;
  undefined8 uVar3;
  byte *pbVar4;
  long lVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  void *__dest;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  if ((char)param_1[3] != '\0') {
    if ((*param_1 & 1) != 0) {
      operator_delete((void *)param_1[2]);
    }
    *(undefined1 *)(param_1 + 3) = 0;
  }
  pcVar8 = (char *)*param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  __n = strlen(pcVar8);
  if (0xffffffffffffffef < __n) {
    auVar10 = std::__basic_string_common<true>::__throw_length_error();
    pbVar4 = auVar10._8_8_;
    lVar2 = auVar10._0_8_;
    if (*(char *)(lVar2 + 8) == '\0') {
      pcVar8 = "KeyValueStore not initialized";
    }
    else {
      iVar1 = sqlite3_reset(*(undefined8 *)(lVar2 + 0x48));
      if ((iVar1 == 0) &&
         (iVar1 = sqlite3_clear_bindings(*(undefined8 *)(lVar2 + 0x48)), iVar1 == 0)) {
        pbVar6 = *(byte **)(pbVar4 + 0x10);
        if ((*pbVar4 & 1) == 0) {
          pbVar6 = pbVar4 + 1;
        }
        iVar1 = sqlite3_bind_text(*(undefined8 *)(lVar2 + 0x48),1,pbVar6,0xffffffff,
                                  0xffffffffffffffff);
        if (iVar1 == 0) {
          pbVar6 = *(byte **)(param_3 + 0x10);
          if ((*param_3 & 1) == 0) {
            pbVar6 = param_3 + 1;
          }
          iVar1 = sqlite3_bind_text(*(undefined8 *)(lVar2 + 0x48),2,pbVar6,0xffffffff,
                                    0xffffffffffffffff);
          if (iVar1 == 0) {
            if ((*(byte *)(lVar2 + 0x10) & 1) == 0) {
              lVar5 = lVar2 + 0x11;
            }
            else {
              lVar5 = *(long *)(lVar2 + 0x20);
            }
            iVar1 = sqlite3_bind_text(*(undefined8 *)(lVar2 + 0x48),3,lVar5,0xffffffff,
                                      0xffffffffffffffff);
            if (iVar1 == 0) {
              iVar1 = sqlite3_step(*(undefined8 *)(lVar2 + 0x48));
              if (iVar1 == 0x65) {
                uVar7 = 1;
              }
              else {
                pbVar6 = pbVar4 + 1;
                if ((*pbVar4 & 1) != 0) {
                  pbVar6 = *(byte **)(pbVar4 + 0x10);
                }
                uVar3 = sqlite3_errmsg(*(undefined8 *)(lVar2 + 0x28));
                __android_log_print(6,"KeyValueStore","Failed to set key %s, error=%s",pbVar6,uVar3)
                ;
                uVar7 = 0;
              }
              sqlite3_reset(*(undefined8 *)(lVar2 + 0x48));
              goto LAB_001032a4;
            }
          }
        }
      }
      pcVar8 = "Failed to bind set statement";
    }
    __android_log_print(6,"KeyValueStore",pcVar8);
    uVar7 = 0;
LAB_001032a4:
    return (ulong *)(ulong)uVar7;
  }
  if (__n < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0010318c;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar9);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar9 | 1;
  }
  memcpy(__dest,pcVar8,__n);
LAB_0010318c:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  return param_1;
}


// ==== 001031b8  OVR::OS::KeyValueStore::set  size=356

/* OVR::OS::KeyValueStore::set(std::string const&, std::string const&) */

undefined4 __thiscall OVR::OS::KeyValueStore::set(KeyValueStore *this,byte *param_1,byte *param_2)

{
  int iVar1;
  undefined8 uVar2;
  KeyValueStore *pKVar3;
  char *pcVar4;
  byte *pbVar5;
  undefined4 uVar6;
  
  if (this[8] == (KeyValueStore)0x0) {
    pcVar4 = "KeyValueStore not initialized";
  }
  else {
    iVar1 = sqlite3_reset(*(undefined8 *)(this + 0x48));
    if ((iVar1 == 0) && (iVar1 = sqlite3_clear_bindings(*(undefined8 *)(this + 0x48)), iVar1 == 0))
    {
      pbVar5 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar5 = param_1 + 1;
      }
      iVar1 = sqlite3_bind_text(*(undefined8 *)(this + 0x48),1,pbVar5,0xffffffff,0xffffffffffffffff)
      ;
      if (iVar1 == 0) {
        pbVar5 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          pbVar5 = param_2 + 1;
        }
        iVar1 = sqlite3_bind_text(*(undefined8 *)(this + 0x48),2,pbVar5,0xffffffff,
                                  0xffffffffffffffff);
        if (iVar1 == 0) {
          if (((byte)this[0x10] & 1) == 0) {
            pKVar3 = this + 0x11;
          }
          else {
            pKVar3 = *(KeyValueStore **)(this + 0x20);
          }
          iVar1 = sqlite3_bind_text(*(undefined8 *)(this + 0x48),3,pKVar3,0xffffffff,
                                    0xffffffffffffffff);
          if (iVar1 == 0) {
            iVar1 = sqlite3_step(*(undefined8 *)(this + 0x48));
            if (iVar1 == 0x65) {
              uVar6 = 1;
            }
            else {
              pbVar5 = param_1 + 1;
              if ((*param_1 & 1) != 0) {
                pbVar5 = *(byte **)(param_1 + 0x10);
              }
              uVar2 = sqlite3_errmsg(*(undefined8 *)(this + 0x28));
              __android_log_print(6,"KeyValueStore","Failed to set key %s, error=%s",pbVar5,uVar2);
              uVar6 = 0;
            }
            sqlite3_reset(*(undefined8 *)(this + 0x48));
            return uVar6;
          }
        }
      }
    }
    pcVar4 = "Failed to bind set statement";
  }
  __android_log_print(6,"KeyValueStore",pcVar4);
  return 0;
}


// ==== 0010331c  OVR::OS::KeyValueStore::remove  size=280

/* OVR::OS::KeyValueStore::remove(std::string const&) */

bool __thiscall OVR::OS::KeyValueStore::remove(KeyValueStore *this,byte *param_1)

{
  int iVar1;
  undefined8 uVar2;
  KeyValueStore *pKVar3;
  char *pcVar4;
  byte *pbVar5;
  
  if (this[8] == (KeyValueStore)0x0) {
    pcVar4 = "KeyValueStore not initialized";
  }
  else {
    iVar1 = sqlite3_reset(*(undefined8 *)(this + 0x38));
    if ((iVar1 == 0) && (iVar1 = sqlite3_clear_bindings(*(undefined8 *)(this + 0x38)), iVar1 == 0))
    {
      pbVar5 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar5 = param_1 + 1;
      }
      iVar1 = sqlite3_bind_text(*(undefined8 *)(this + 0x38),1,pbVar5,0xffffffff,0xffffffffffffffff)
      ;
      if (iVar1 == 0) {
        if (((byte)this[0x10] & 1) == 0) {
          pKVar3 = this + 0x11;
        }
        else {
          pKVar3 = *(KeyValueStore **)(this + 0x20);
        }
        iVar1 = sqlite3_bind_text(*(undefined8 *)(this + 0x38),2,pKVar3,0xffffffff,
                                  0xffffffffffffffff);
        if (iVar1 == 0) {
          iVar1 = sqlite3_step(*(undefined8 *)(this + 0x38));
          if (iVar1 != 0x65) {
            uVar2 = sqlite3_errmsg(*(undefined8 *)(this + 0x28));
            __android_log_print(6,"KeyValueStore","Failed to remove key, error=%s",uVar2);
          }
          sqlite3_reset(*(undefined8 *)(this + 0x38));
          return iVar1 == 0x65;
        }
      }
    }
    pcVar4 = "Failed to bind remove statement";
  }
  __android_log_print(6,"KeyValueStore",pcVar4);
  return false;
}


// ==== 00103434  OVR::OS::KeyValueStore::~KeyValueStore  size=152

/* OVR::OS::KeyValueStore::~KeyValueStore() */

void __thiscall OVR::OS::KeyValueStore::~KeyValueStore(KeyValueStore *this)

{
  long lVar1;
  
  *(undefined **)this = PTR_vtable_00105610 + 0x10;
  closeDb(this);
  lVar1 = *(long *)(this + 0x48);
  *(undefined8 *)(this + 0x48) = 0;
  if (lVar1 != 0) {
    sqlite3_finalize();
  }
  lVar1 = *(long *)(this + 0x40);
  *(undefined8 *)(this + 0x40) = 0;
  if (lVar1 != 0) {
    sqlite3_finalize();
  }
  lVar1 = *(long *)(this + 0x38);
  *(undefined8 *)(this + 0x38) = 0;
  if (lVar1 != 0) {
    sqlite3_finalize();
  }
  lVar1 = *(long *)(this + 0x30);
  *(undefined8 *)(this + 0x30) = 0;
  if (lVar1 != 0) {
    sqlite3_finalize();
  }
  lVar1 = *(long *)(this + 0x28);
  *(undefined8 *)(this + 0x28) = 0;
  if (lVar1 != 0) {
    sqlite3_close();
  }
  if (((byte)this[0x10] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x20));
  return;
}


// ==== 001034cc  OVR::OS::KeyValueStore::~KeyValueStore  size=36

/* OVR::OS::KeyValueStore::~KeyValueStore() */

void __thiscall OVR::OS::KeyValueStore::~KeyValueStore(KeyValueStore *this)

{
  ~KeyValueStore(this);
  operator_delete(this);
  return;
}


// ==== 001034f0  OVR::OS::KeyValueStore::list  size=476

/* OVR::OS::KeyValueStore::list(std::unordered_set<std::string, std::hash<std::string >,
   std::equal_to<std::string >, std::allocator<std::string > >&) */

bool __thiscall
OVR::OS::KeyValueStore::list
          (KeyValueStore *this,
          __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
          *param_1)

{
  int iVar1;
  char *pcVar2;
  size_t __n;
  void *__dest;
  long lVar3;
  KeyValueStore *pKVar4;
  bool bVar5;
  ulong uVar6;
  ulong local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (this[8] == (KeyValueStore)0x0) {
    pcVar2 = "KeyValueStore not initialized";
  }
  else {
    iVar1 = sqlite3_reset(*(undefined8 *)(this + 0x40));
    if ((iVar1 == 0) && (iVar1 = sqlite3_clear_bindings(*(undefined8 *)(this + 0x40)), iVar1 == 0))
    {
      if (((byte)this[0x10] & 1) == 0) {
        pKVar4 = this + 0x11;
      }
      else {
        pKVar4 = *(KeyValueStore **)(this + 0x20);
      }
      iVar1 = sqlite3_bind_text(*(undefined8 *)(this + 0x40),1,pKVar4,0xffffffff,0xffffffffffffffff)
      ;
      if (iVar1 == 0) {
        while (iVar1 = sqlite3_step(*(undefined8 *)(this + 0x40)), iVar1 == 100) {
          pcVar2 = (char *)sqlite3_column_text(*(undefined8 *)(this + 0x40),0);
          local_68 = 0;
          local_60 = (void *)0x0;
          local_70 = 0;
          __n = strlen(pcVar2);
          if (0xffffffffffffffef < __n) {
            lVar3 = std::__basic_string_common<true>::__throw_length_error();
            return (bool)*(undefined1 *)(lVar3 + 8);
          }
          if (__n < 0x17) {
            local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
            __dest = (void *)((ulong)&local_70 | 1);
            if (__n != 0) goto LAB_0010364c;
          }
          else {
            uVar6 = __n + 0x10 & 0xfffffffffffffff0;
            __dest = operator_new(uVar6);
            local_70 = uVar6 | 1;
            local_68 = __n;
            local_60 = __dest;
LAB_0010364c:
            memcpy(__dest,pcVar2,__n);
          }
          *(undefined1 *)((long)__dest + __n) = 0;
          std::
          __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
          ::__emplace_unique_key_args<std::string,std::string>
                    (param_1,(byte *)&local_70,(long *)&local_70);
          if ((local_70 & 1) != 0) {
            operator_delete(local_60);
          }
        }
        if (iVar1 != 0x65) {
          __android_log_print(3,"KeyValueStore","Failed to list all keys: %d",iVar1);
        }
        bVar5 = iVar1 == 0x65;
        sqlite3_reset(*(undefined8 *)(this + 0x40));
        goto LAB_001035a0;
      }
    }
    pcVar2 = "Failed to bind list statement";
  }
  __android_log_print(6,"KeyValueStore",pcVar2);
  bVar5 = false;
LAB_001035a0:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5;
}


// ==== 001036cc  OVR::OS::KeyValueStore::isInitialized  size=8

/* OVR::OS::KeyValueStore::isInitialized() */

KeyValueStore __thiscall OVR::OS::KeyValueStore::isInitialized(KeyValueStore *this)

{
  return this[8];
}


// ==== 001036d4  std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::__emplace_unique_key_args<std::string,std::string>  size=776

/* std::pair<std::__hash_iterator<std::__hash_node<std::string, void*>*>, bool>
   std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >::__emplace_unique_key_args<std::string, std::string >(std::string
   const&, std::string&&) */

long * __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::__emplace_unique_key_args<std::string,std::string>
          (__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
           *this,byte *param_1,long *param_2)

{
  __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
  *p_Var1;
  byte *__s2;
  size_t sVar2;
  ulong *puVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  size_t __n;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long *__s1;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x27;
  undefined2 uVar16;
  long lVar17;
  long lVar18;
  long *local_80;
  __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
  *p_Stack_78;
  undefined1 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar8 = *(ulong *)(param_1 + 8);
  puVar3 = *(ulong **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    puVar3 = (ulong *)(param_1 + 1);
    uVar8 = (ulong)(*param_1 >> 1);
  }
  uVar8 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()(&local_80,puVar3,uVar8);
  uVar15 = *(ulong *)(this + 8);
  if (uVar15 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar9,1);
    uVar13 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar16) & 0xffffffff;
    if (uVar13 < 2) {
      unaff_x27 = uVar15 - 1 & uVar8;
    }
    else {
      unaff_x27 = uVar8;
      if (uVar15 <= uVar8) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar8 / uVar15;
        }
        unaff_x27 = uVar8 - uVar11 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*(long *)this + unaff_x27 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      __n = (ulong)(*param_1 >> 1);
      __s2 = param_1 + 1;
      if ((*param_1 & 1) != 0) {
        __n = *(size_t *)(param_1 + 8);
        __s2 = *(byte **)(param_1 + 0x10);
      }
      do {
        uVar11 = plVar14[1];
        if (uVar11 != uVar8) {
          if (uVar13 < 2) {
            uVar11 = uVar11 & uVar15 - 1;
          }
          else if (uVar15 <= uVar11) {
            uVar5 = 0;
            if (uVar15 != 0) {
              uVar5 = uVar11 / uVar15;
            }
            uVar11 = uVar11 - uVar5 * uVar15;
          }
          if (uVar11 != unaff_x27) break;
        }
        bVar4 = *(byte *)(plVar14 + 2);
        sVar2 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar2 = plVar14[3];
        }
        if (sVar2 == __n) {
          __s1 = (long *)plVar14[4];
          if ((bVar4 & 1) == 0) {
            __s1 = (long *)((long)plVar14 + 0x11);
          }
          if ((bVar4 & 1) == 0) {
            if (__n != 0) {
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == __s2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_00103914;
              }
              goto LAB_00103854;
            }
          }
          else if (__n != 0) {
            uVar7 = memcmp(__s1,__s2,__n);
            __s1 = (long *)(ulong)uVar7;
            if (uVar7 != 0) goto LAB_00103854;
          }
LAB_00103914:
          uVar9 = 0;
          goto LAB_001039a4;
        }
LAB_00103854:
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
  }
  p_Var1 = this + 0x10;
  plVar14 = (long *)operator_new(0x28);
  lVar18 = param_2[1];
  lVar17 = *param_2;
  plVar14[4] = param_2[2];
  plVar14[3] = lVar18;
  plVar14[2] = lVar17;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  local_70 = 1;
  *plVar14 = 0;
  plVar14[1] = uVar8;
  local_80 = plVar14;
  p_Stack_78 = p_Var1;
  if ((uVar15 == 0) ||
     (__s1 = plVar14, *(float *)(this + 0x20) * (float)uVar15 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar13 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar13 <= uVar15) {
      uVar13 = uVar15;
    }
    __s1 = (long *)rehash(this,uVar13);
    uVar15 = *(ulong *)(this + 8);
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x27 = uVar15 - 1 & uVar8;
    }
    else {
      unaff_x27 = uVar8;
      if (uVar15 <= uVar8) {
        uVar13 = 0;
        if (uVar15 != 0) {
          uVar13 = uVar8 / uVar15;
        }
        unaff_x27 = uVar8 - uVar13 * uVar15;
      }
    }
  }
  plVar12 = *(long **)(*(long *)this + unaff_x27 * 8);
  if (plVar12 == (long *)0x0) {
    *plVar14 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = plVar14;
    *(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
      **)(*(long *)this + unaff_x27 * 8) = p_Var1;
    if (*local_80 != 0) {
      uVar8 = *(ulong *)(*local_80 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar8 = uVar8 & uVar15 - 1;
      }
      else if (uVar15 <= uVar8) {
        uVar13 = 0;
        if (uVar15 != 0) {
          uVar13 = uVar8 / uVar15;
        }
        uVar8 = uVar8 - uVar13 * uVar15;
      }
      *(long **)(*(long *)this + uVar8 * 8) = local_80;
    }
  }
  else {
    *plVar14 = *plVar12;
    *plVar12 = (long)plVar14;
  }
  uVar9 = 1;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  plVar14 = local_80;
LAB_001039a4:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar9);
  }
  return plVar14;
}


// ==== 001039dc  std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::rehash  size=228

/* std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::rehash(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_00103aa0;
    }
    return;
  }
LAB_00103aa0:
  __rehash(this,param_1);
  return;
}


// ==== 00103ac0  std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()  size=536

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::TEMPNAMEPLACEHOLDERVALUE(void const*, unsigned
   long) */

ulong __thiscall
std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
          (undefined8 param_1_00,ulong *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  
  if (0x20 < param_3) {
    if (param_3 < 0x41) {
      uVar3 = __hash_len_33_to_64((long *)param_2,param_3);
      return uVar3;
    }
    lVar14 = *(long *)((long)param_2 + (param_3 - 0x30));
    lVar1 = *(long *)((long)param_2 + (param_3 - 0x28));
    lVar2 = *(long *)((long)param_2 + (param_3 - 0x38));
    uVar12 = *(ulong *)((long)param_2 + (param_3 - 0x18));
    lVar6 = *(long *)((long)param_2 + (param_3 - 0x10));
    lVar13 = *(long *)((long)param_2 + (param_3 - 0x40)) + param_3;
    uVar4 = (uVar12 ^ lVar14 + param_3) * -0x622015f714c7d297;
    uVar3 = lVar13 + lVar2 + lVar14;
    lVar7 = *(long *)((long)param_2 + (param_3 - 8));
    uVar10 = lVar2 + lVar6;
    lVar14 = uVar10 + *(long *)((long)param_2 + (param_3 - 0x20)) + -0x4b6d499041670d8d;
    uVar9 = lVar14 + uVar12 + lVar6;
    uVar11 = lVar14 + lVar1 + lVar7;
    puVar5 = param_2 + 4;
    uVar15 = *param_2;
    uVar8 = uVar9 + lVar7;
    uVar9 = (uVar9 >> 0x2c | uVar9 * 0x100000) + lVar14 + (uVar11 >> 0x15 | uVar11 << 0x2b);
    uVar11 = uVar3 + lVar1;
    lVar14 = uVar15 + lVar1 * -0x4b6d499041670d8d;
    uVar12 = (uVar4 ^ uVar12 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
    uVar4 = (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar12 = lVar1 + lVar13 + uVar4;
    uVar3 = (uVar3 >> 0x2c | uVar3 * 0x100000) + lVar13 + (uVar12 >> 0x15 | uVar12 << 0x2b);
    lVar13 = -(param_3 - 1 & 0xffffffffffffffc0);
    while( true ) {
      lVar13 = lVar13 + 0x40;
      lVar7 = uVar15 + uVar3 * -0x4b6d499041670d8d;
      lVar1 = lVar14 + uVar11 + uVar10;
      lVar14 = (uVar4 + uVar8 >> 0x21 | (uVar4 + uVar8) * 0x80000000) * -0x4b6d499041670d8d;
      lVar2 = lVar14 + uVar9 + *puVar5;
      uVar3 = uVar10 + uVar3 + puVar5[2];
      uVar10 = puVar5[1] + uVar11 + (uVar3 >> 0x2a | uVar3 * 0x400000) * -0x4b6d499041670d8d;
      lVar6 = lVar7 + uVar8;
      uVar12 = lVar2 + puVar5[1] + puVar5[2];
      uVar3 = lVar1 + puVar5[-3];
      uVar15 = lVar7 + puVar5[-3] + puVar5[-2];
      uVar11 = uVar15 + puVar5[-1];
      uVar4 = (uVar3 >> 0x25 | uVar3 * 0x8000000) * -0x4b6d499041670d8d ^ uVar9;
      uVar8 = uVar12 + puVar5[3];
      uVar3 = lVar6 + puVar5[-1] + uVar4;
      uVar9 = uVar10 + puVar5[-2] + lVar2 + puVar5[3];
      uVar3 = (uVar15 >> 0x2c | uVar15 * 0x100000) + lVar7 + (uVar3 >> 0x15 | uVar3 << 0x2b);
      uVar9 = (uVar12 >> 0x2c | uVar12 * 0x100000) + lVar2 + (uVar9 >> 0x15 | uVar9 << 0x2b);
      if (lVar13 == 0) break;
      uVar15 = puVar5[4];
      puVar5 = puVar5 + 8;
    }
    uVar12 = (uVar8 ^ uVar11) * -0x622015f714c7d297;
    uVar11 = (uVar9 ^ uVar3) * -0x622015f714c7d297;
    uVar3 = (uVar12 ^ uVar8 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar9 = (uVar11 ^ uVar9 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
    uVar9 = lVar14 + (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
    uVar3 = (uVar9 ^ uVar4 + (uVar10 ^ uVar10 >> 0x2f) * -0x4b6d499041670d8d +
                     (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar3 = (uVar3 ^ uVar9 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
    return (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  }
  if (param_3 < 0x11) {
    uVar3 = __hash_len_0_to_16(param_2,param_3);
    return uVar3;
  }
  uVar3 = __hash_len_17_to_32((long *)param_2,param_3);
  return uVar3;
}


// ==== 00103cd8  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16  size=260

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_0_to_16(char const*, unsigned long)
    */

ulong std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16
                (ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (8 < param_2) {
    uVar2 = *(ulong *)((long)param_1 + (param_2 - 8));
    uVar1 = uVar2 + param_2;
    uVar3 = uVar1 << ((ulong)(uint)-(int)param_2 & 0x3f) | uVar1 >> (param_2 & 0x3f);
    uVar1 = (uVar3 ^ *param_1) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ uVar3 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297 ^ uVar2;
  }
  if (3 < param_2) {
    uVar1 = (ulong)*(uint *)((long)param_1 + (param_2 - 4));
    uVar2 = ((uint)((int)*param_1 << 3) + param_2 ^ uVar1) * -0x622015f714c7d297;
    uVar1 = (uVar2 ^ uVar1 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  }
  uVar1 = 0x9ae16a3b2f90404f;
  if (param_2 != 0) {
    uVar1 = (ulong)((int)param_2 + (uint)*(byte *)((long)param_1 + (param_2 - 1)) * 4) *
            -0x36b62838af619aa9 ^
            (ulong)CONCAT11(*(undefined1 *)((long)param_1 + (param_2 >> 1)),(char)*param_1) *
            -0x651e95c4d06fbfb1;
    uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x651e95c4d06fbfb1;
  }
  return uVar1;
}


// ==== 00103ddc  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32  size=184

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_17_to_32(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)((long)param_1 + param_2 + -8);
  uVar2 = param_1[1] ^ 0xc949d7c7509e6557;
  uVar3 = *param_1 * -0x4b6d499041670d8d - param_1[1];
  uVar2 = *param_1 * -0x4b6d499041670d8d + param_2 + lVar1 * 0x651e95c4d06fbfb1 +
          (uVar2 >> 0x14 | uVar2 << 0x2c);
  uVar3 = (uVar2 ^ (uVar3 >> 0x2b | uVar3 * 0x200000) +
                   *(long *)((long)param_1 + param_2 + -0x10) * -0x3c5a37a36834ced9 +
                   (lVar1 * -0x41befec400000000 | (ulong)(lVar1 * -0x651e95c4d06fbfb1) >> 0x1e)) *
          -0x622015f714c7d297;
  uVar2 = (uVar3 ^ uVar2 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  return (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
}


// ==== 00103e94  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64  size=192

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_33_to_64(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64(long *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  lVar7 = *(long *)((long)param_1 + param_2 + -0x10);
  lVar8 = param_1[3];
  uVar10 = *param_1 + (lVar7 + param_2) * -0x3c5a37a36834ced9;
  uVar9 = uVar10 + param_1[1];
  uVar1 = *(long *)((long)param_1 + param_2 + -0x20) + param_1[2];
  uVar2 = uVar9 + param_1[2];
  lVar3 = *(long *)((long)param_1 + param_2 + -8) + lVar8;
  uVar4 = lVar3 + uVar1;
  uVar5 = *(long *)((long)param_1 + param_2 + -0x18) + uVar1;
  uVar6 = uVar5 + lVar7;
  lVar7 = (uVar9 >> 7 | uVar9 << 0x39) + (uVar10 >> 0x25 | uVar10 * 0x8000000) +
          (uVar10 + lVar8 >> 0x34 | (uVar10 + lVar8) * 0x1000) + (uVar2 >> 0x1f | uVar2 << 0x21);
  uVar9 = (uVar6 + lVar3 + lVar7) * -0x3c5a37a36834ced9 +
          (uVar2 + lVar8 + (uVar1 >> 0x25 | uVar1 * 0x8000000) + (uVar5 >> 7 | uVar5 << 0x39) +
           (uVar4 >> 0x34 | uVar4 * 0x1000) + (uVar6 >> 0x1f | uVar6 << 0x21)) * -0x651e95c4d06fbfb1
  ;
  uVar9 = lVar7 + (uVar9 ^ uVar9 >> 0x2f) * -0x3c5a37a36834ced9;
  return (uVar9 ^ uVar9 >> 0x2f) * -0x651e95c4d06fbfb1;
}


// ==== 00103f54  std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::__rehash  size=600

/* std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::__rehash(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
           *this,ulong param_1)

{
  size_t __n;
  char *__s1;
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  ulong uVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  ulong uVar10;
  long *plVar11;
  char *__s2;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  ulong uVar17;
  undefined2 uVar18;
  undefined8 uVar19;
  
  if (param_1 == 0) {
    pvVar8 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar8 = operator_new(param_1 << 3);
    pvVar9 = *(void **)this;
    *(void **)this = pvVar8;
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    uVar10 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar10 * 8) = 0;
      uVar10 = uVar10 + 1;
    } while (param_1 != uVar10);
    plVar14 = *(long **)(this + 0x10);
    if (plVar14 != (long *)0x0) {
      uVar10 = plVar14[1];
      uVar19 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar18 = NEON_uaddlv(uVar19,1);
      uVar12 = CONCAT62((int6)((ulong)uVar19 >> 0x10),uVar18) & 0xffffffff;
      if (uVar12 < 2) {
        uVar10 = uVar10 & param_1 - 1;
      }
      else if (param_1 <= uVar10) {
        uVar17 = 0;
        if (param_1 != 0) {
          uVar17 = uVar10 / param_1;
        }
        uVar10 = uVar10 - uVar17 * param_1;
      }
      *(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
        **)(*(long *)this + uVar10 * 8) = this + 0x10;
      if ((long *)*plVar14 != (long *)0x0) {
        plVar15 = (long *)*plVar14;
        do {
          uVar17 = plVar15[1];
          if (uVar12 < 2) {
            uVar17 = uVar17 & param_1 - 1;
          }
          else if (param_1 <= uVar17) {
            uVar4 = 0;
            if (param_1 != 0) {
              uVar4 = uVar17 / param_1;
            }
            uVar17 = uVar17 - uVar4 * param_1;
          }
          if (uVar17 != uVar10) {
            if (*(long *)(*(long *)this + uVar17 * 8) == 0) {
              *(long **)(*(long *)this + uVar17 * 8) = plVar14;
              uVar10 = uVar17;
            }
            else {
              plVar16 = (long *)*plVar15;
              plVar13 = plVar15;
              if (plVar16 != (long *)0x0) {
                bVar2 = *(byte *)(plVar15 + 2);
                __n = (ulong)(bVar2 >> 1);
                if ((bVar2 & 1) != 0) {
                  __n = plVar15[3];
                }
                do {
                  plVar11 = plVar16;
                  bVar1 = *(byte *)(plVar11 + 2);
                  sVar3 = (ulong)(bVar1 >> 1);
                  if ((bVar1 & 1) != 0) {
                    sVar3 = plVar11[3];
                  }
                  if (__n != sVar3) break;
                  __s2 = (char *)plVar11[4];
                  __s1 = (char *)((long)plVar15 + 0x11);
                  if ((bVar2 & 1) != 0) {
                    __s1 = (char *)plVar15[4];
                  }
                  if ((bVar1 & 1) == 0) {
                    __s2 = (char *)((long)plVar11 + 0x11);
                  }
                  pcVar5 = (char *)((long)plVar15 + 0x11);
                  sVar3 = (ulong)(bVar2 >> 1);
                  sVar6 = __n;
                  if ((bVar2 & 1) == 0) {
                    while (sVar6 != 0) {
                      if (*pcVar5 != *__s2) goto LAB_0010414c;
                      __s2 = __s2 + 1;
                      sVar3 = sVar3 - 1;
                      pcVar5 = pcVar5 + 1;
                      sVar6 = sVar3;
                    }
                  }
                  else if ((__n != 0) && (iVar7 = memcmp(__s1,__s2,__n), iVar7 != 0)) break;
                  plVar16 = (long *)*plVar11;
                  plVar13 = plVar11;
                } while ((long *)*plVar11 != (long *)0x0);
              }
LAB_0010414c:
              *plVar14 = *plVar13;
              *plVar13 = **(long **)(*(long *)this + uVar17 * 8);
              **(undefined8 **)(*(long *)this + uVar17 * 8) = plVar15;
              plVar15 = plVar14;
            }
          }
          plVar16 = (long *)*plVar15;
          plVar14 = plVar15;
          plVar15 = plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 001041b0  FUN_001041b0  size=20

void FUN_001041b0(void)

{
  (*(code *)PTR_00105628)();
  return;
}


