package com.oculus.http.core.common;

import X.C000200j;

/* loaded from: classes2.dex */
public final class Authorization {
    public static final String HEADER = "Authorization";

    public static String generate(String str) {
        return C000200j.A0E("Bearer ", str);
    }
}
