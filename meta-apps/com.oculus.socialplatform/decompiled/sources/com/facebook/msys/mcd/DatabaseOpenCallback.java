package com.facebook.msys.mcd;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.DatabaseConnectionSettings;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.AnonymousClass001;
import kotlin.C1QT;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DatabaseOpenCallback extends Database.OpenCallback {
    @DoNotStrip
    private native boolean onConfigNative(SqliteHolder sqliteHolder, int i, boolean z, long j);

    static {
        C1QT.A00();
    }

    @Override // com.facebook.msys.mci.Database.OpenCallback
    @DoNotStrip
    public final boolean onConfig(SqliteHolder sqliteHolder, int i, boolean z, long j, DatabaseConnectionSettings databaseConnectionSettings) {
        return AnonymousClass001.A1O(onConfigNative(sqliteHolder, i, z, j) ? 1 : 0);
    }
}
