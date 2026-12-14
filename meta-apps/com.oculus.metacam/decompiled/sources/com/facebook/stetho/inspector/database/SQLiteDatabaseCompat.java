package com.facebook.stetho.inspector.database;

import android.annotation.TargetApi;
import android.os.Build;

/* loaded from: classes.dex */
public abstract class SQLiteDatabaseCompat {
    public static final SQLiteDatabaseCompat sInstance;

    @TargetApi(14)
    public static class IceCreamSandwichImpl extends SQLiteDatabaseCompat {
    }

    @TargetApi(16)
    public static class JellyBeanAndBeyondImpl extends SQLiteDatabaseCompat {
    }

    public @interface SQLiteOpenOptions {
    }

    static {
        if (Build.VERSION.SDK_INT >= 16) {
            sInstance = new JellyBeanAndBeyondImpl();
        } else {
            sInstance = new IceCreamSandwichImpl();
        }
    }
}
