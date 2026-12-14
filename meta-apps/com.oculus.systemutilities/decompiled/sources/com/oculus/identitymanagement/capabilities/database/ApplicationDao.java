package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;

/* loaded from: classes.dex */
public interface ApplicationDao {
    int count();

    int deleteById(long j);

    int deleteByIds(Long[] lArr);

    long insert(Application application);

    long[] insertAll(Application[] applicationArr);

    Cursor selectAll();

    Long[] selectAllIds();

    Cursor selectById(long j);

    int update(Application application);
}
