package com.facebook.stetho.inspector.database;

import android.annotation.TargetApi;
import android.os.Build;

/* loaded from: classes.dex */
public abstract class SQLiteDatabaseCompat {
    private static final SQLiteDatabaseCompat sInstance;

    public @interface SQLiteOpenOptions {
    }

    static {
        if (Build.VERSION.SDK_INT >= 16) {
            sInstance = new JellyBeanAndBeyondImpl();
        } else {
            sInstance = new IceCreamSandwichImpl();
        }
    }

    @TargetApi(16)
    private static class JellyBeanAndBeyondImpl extends SQLiteDatabaseCompat {
        private JellyBeanAndBeyondImpl() {
        }
    }

    @TargetApi(14)
    private static class IceCreamSandwichImpl extends SQLiteDatabaseCompat {
        private IceCreamSandwichImpl() {
        }
    }
}
