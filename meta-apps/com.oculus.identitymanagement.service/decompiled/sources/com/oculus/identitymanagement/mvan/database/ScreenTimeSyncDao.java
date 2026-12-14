package com.oculus.identitymanagement.mvan.database;

import android.database.Cursor;

/* loaded from: classes.dex */
public interface ScreenTimeSyncDao {
    int clearSyncInfo();

    Cursor getSyncInfo();

    long insert(ScreenTimeSync screenTimeSync);
}
