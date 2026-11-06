package com.oculus.database.supplier;

import android.database.sqlite.SQLiteDatabase;

/* loaded from: classes2.dex */
public abstract class SharedSQLiteSchemaPart {
    public final boolean mCanHandleDowngrade;
    public final String name;
    public final int version;

    public void A00(SQLiteDatabase sQLiteDatabase, int i, int i2) {
    }

    public abstract void A01(SQLiteDatabase sQLiteDatabase, int i, int i2);

    public SharedSQLiteSchemaPart(String str, int i, boolean z) {
        this.name = str;
        this.version = i;
        this.mCanHandleDowngrade = z;
    }
}
