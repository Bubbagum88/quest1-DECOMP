package com.facebook.msys.util;

import X.C0Sc;

/* loaded from: classes.dex */
public class Environment {
    public static boolean setenv(String str, String str2) {
        return setenv(str, str2, true);
    }

    public static native synchronized boolean setenvNative(String str, String str2, boolean z);

    static {
        C0Sc.A00();
    }

    public static boolean setenv(String str, String str2, boolean z) {
        if (str != null && str2 != null) {
            return setenvNative(str, str2, z);
        }
        throw null;
    }
}
