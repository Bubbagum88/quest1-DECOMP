package com.facebook.msys.mci;

import X.C0Sb;

/* loaded from: classes.dex */
public class SqlUtils {
    public static native void disableSqliteMemoryStatus();

    public static native void enableCustomAllocationTracker();

    public static native void setSqliteMMAPSize(long j);

    static {
        C0Sb.A00();
    }
}
