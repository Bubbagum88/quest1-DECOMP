package com.facebook.profilo.provider.stacktrace;

import X.C05600dP;

/* loaded from: classes.dex */
public class StackTraceWhitelist {
    public static native void nativeAddToWhitelist(int i);

    public static native void nativeRemoveFromWhitelist(int i);

    static {
        C05600dP.A02("profilo_stacktrace");
    }
}
