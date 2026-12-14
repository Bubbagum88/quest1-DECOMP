package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;

/* loaded from: classes.dex */
public interface AccountDao {
    int count();

    int deleteById(long j);

    int deleteByIds(Long[] lArr);

    long insert(Account account);

    long[] insertAll(Account[] accountArr);

    Cursor selectAll();

    Long[] selectAllIds();

    Cursor selectById(long j);

    int update(Account account);
}
