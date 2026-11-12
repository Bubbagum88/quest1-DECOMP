package com.oculus.http.core.common;

/* loaded from: classes.dex */
public final class Authorization {
    public static String generate(String str) {
        return "Bearer " + str;
    }
}
