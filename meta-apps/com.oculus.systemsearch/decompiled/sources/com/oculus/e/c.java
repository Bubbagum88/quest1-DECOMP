package com.oculus.e;

/* loaded from: classes.dex */
public final class c {
    public static String a;

    public static String a() {
        String str = a;
        if (str != null) {
            return str;
        }
        throw new RuntimeException("You must call init before calling NetworkHeaders.getUserAgent.");
    }
}
