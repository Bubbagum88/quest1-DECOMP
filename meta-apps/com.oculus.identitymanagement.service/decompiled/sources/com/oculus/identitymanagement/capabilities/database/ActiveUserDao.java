package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;

/* loaded from: classes.dex */
public interface ActiveUserDao {
    long insert(ActiveUser activeUser);

    Cursor select();
}
