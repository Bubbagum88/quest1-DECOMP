package com.facebook.msys.mdm;

import X.C0Sd;
import com.facebook.msys.mci.SqliteHolder;

/* loaded from: classes.dex */
public class DatabaseExtensionsRegister {
    public static native void registerDatabaseExtensionsNative(SqliteHolder sqliteHolder);

    static {
        C0Sd.A00();
    }

    public static void registerDatabaseExtensions(SqliteHolder sqliteHolder) {
        registerDatabaseExtensionsNative(sqliteHolder);
    }
}
