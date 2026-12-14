package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;

/* loaded from: classes.dex */
public interface CapabilityTagDao {
    int count();

    int deleteById(long j);

    int deleteByIds(Long[] lArr);

    long insert(CapabilityTag capabilityTag);

    long[] insertAll(CapabilityTag[] capabilityTagArr);

    Cursor selectAll();

    Long[] selectAllIds();

    Cursor selectById(long j);

    int update(CapabilityTag capabilityTag);
}
