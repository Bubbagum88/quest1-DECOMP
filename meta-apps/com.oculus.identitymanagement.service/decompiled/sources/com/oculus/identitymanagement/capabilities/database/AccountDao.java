package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;

/* loaded from: classes.dex */
public interface AccountDao {
    long insert(Account account);

    Cursor selectAll();

    Cursor selectById(long j);
}
