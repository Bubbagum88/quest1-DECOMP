package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;

/* loaded from: classes.dex */
public interface ActiveUserDao {
    int count();

    int delete();

    long insert(ActiveUser activeUser);

    Cursor select();

    int update(ActiveUser activeUser);
}
