package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;

/* loaded from: classes.dex */
public interface AccountCapabilityDao {
    int count();

    int delete(long j, long j2);

    int deleteByIds(Long[] lArr);

    long insert(AccountCapability accountCapability);

    long[] insertAll(AccountCapability[] accountCapabilityArr);

    Cursor selectAllForActiveUser();

    Long[] selectAllIds();

    Cursor selectByCapabilityIdForActiveUser(long j);

    Cursor selectByCapabilityNameForActiveUser(String str);

    Cursor selectByTagsForActiveUser(String[] strArr);

    int update(AccountCapability accountCapability);
}
