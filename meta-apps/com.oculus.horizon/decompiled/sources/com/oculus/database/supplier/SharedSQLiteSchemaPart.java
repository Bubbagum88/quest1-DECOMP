package com.oculus.database.supplier;

import android.database.sqlite.SQLiteDatabase;

/* loaded from: classes2.dex */
public abstract class SharedSQLiteSchemaPart {
    public final boolean mCanHandleDowngrade = false;
    public final String name;
    public final int version;

    public SharedSQLiteSchemaPart(String str, int i) {
        this.name = str;
        this.version = i;
    }

    public abstract void A00(SQLiteDatabase sQLiteDatabase, int i, int i2);
}
