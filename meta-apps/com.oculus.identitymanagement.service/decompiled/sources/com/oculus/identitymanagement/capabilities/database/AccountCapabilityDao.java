package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;

/* loaded from: classes.dex */
public interface AccountCapabilityDao {
    long[] insertAll(AccountCapability[] accountCapabilityArr);

    Cursor selectAllForActiveUser();

    Cursor selectByCapabilityIdForActiveUser(long j);

    Cursor selectByCapabilityNameForActiveUser(String str);

    Cursor selectByTagsForActiveUser(String[] strArr);
}
