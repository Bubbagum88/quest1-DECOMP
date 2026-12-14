package com.oculus.identitymanagement.mvan.database;

import android.database.Cursor;

/* loaded from: classes.dex */
public interface BreakTimeDao {
    int clearBreakInfo();

    Cursor getBreakInfo();

    long insert(BreakTime breakTime);
}
