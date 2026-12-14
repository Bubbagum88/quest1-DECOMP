package com.facebook.msys.mcd;

import X.AnonymousClass000;
import X.C0Sd;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.DatabaseConnectionSettings;
import com.facebook.msys.mci.SqliteHolder;

/* loaded from: classes.dex */
public class DatabaseOpenCallback extends Database.OpenCallback {
    private native boolean onConfigNative(SqliteHolder sqliteHolder, int i, boolean z, long j);

    static {
        C0Sd.A00();
    }

    @Override // com.facebook.msys.mci.Database.OpenCallback
    public final boolean onConfig(SqliteHolder sqliteHolder, int i, boolean z, long j, DatabaseConnectionSettings databaseConnectionSettings) {
        return AnonymousClass000.A1S(onConfigNative(sqliteHolder, i, z, j) ? 1 : 0);
    }
}
