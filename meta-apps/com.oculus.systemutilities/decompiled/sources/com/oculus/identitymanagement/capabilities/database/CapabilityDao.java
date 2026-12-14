package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;

/* loaded from: classes.dex */
public interface CapabilityDao {
    int count();

    int deleteById(long j);

    int deleteByIds(Long[] lArr);

    long insert(Capability capability);

    long[] insertAll(Capability[] capabilityArr);

    Cursor selectAll();

    Long[] selectAllIds();

    Cursor selectById(long j);

    Cursor selectByName(String str);

    Cursor selectByTags(String[] strArr);

    int update(Capability capability);
}
