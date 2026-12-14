package com.oculus.identitymanagement.capabilities.database;

/* loaded from: classes.dex */
public interface ApplicationDao {
    int deleteByIds(Long[] lArr);

    long[] insertAll(Application[] applicationArr);

    Long[] selectAllIds();
}
