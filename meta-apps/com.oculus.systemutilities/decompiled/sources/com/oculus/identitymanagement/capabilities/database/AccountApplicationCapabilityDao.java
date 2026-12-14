package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;

/* loaded from: classes.dex */
public interface AccountApplicationCapabilityDao {
    int count();

    int delete(long j, long j2);

    long insert(AccountApplicationCapability accountApplicationCapability);

    long[] insertAll(AccountApplicationCapability[] accountApplicationCapabilityArr);

    Cursor selectAllForApplication(long j);

    Cursor selectByCapabilityIdForApplication(long j, long j2);

    Cursor selectByCapabilityNameForApplication(String str, long j);

    Cursor selectByTagsForApplication(long j, String[] strArr);

    int update(AccountApplicationCapability accountApplicationCapability);
}
