package com.facebook.msys.mci;

import X.C0Sb;

/* loaded from: classes.dex */
public class DatabaseFileManager {
    public static native void deleteDatabaseFilesForPathNative(String str);

    static {
        C0Sb.A00();
    }

    public static void deleteDatabaseFilesForPath(String str) {
        deleteDatabaseFilesForPathNative(str);
    }
}
