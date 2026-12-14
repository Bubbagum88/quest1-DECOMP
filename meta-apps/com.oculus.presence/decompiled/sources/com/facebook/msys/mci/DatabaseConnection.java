package com.facebook.msys.mci;

import X.C0Sb;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class DatabaseConnection {
    public static final int MODE_INTERACTIVE_READ_ONLY = 3;
    public static final int MODE_READ_WRITE = 2;
    public final NativeHolder mNativeHolder;

    public interface DatabaseRunnable {
        void run(SqliteHolder sqliteHolder);
    }

    public native void execute(DatabaseRunnable databaseRunnable);

    public native int getMode();

    static {
        C0Sb.A00();
    }

    public DatabaseConnection(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
