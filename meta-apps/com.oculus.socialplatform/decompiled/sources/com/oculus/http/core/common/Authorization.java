package com.oculus.http.core.common;

import kotlin.C03K;

/* loaded from: classes2.dex */
public final class Authorization {
    public static final String HEADER = "Authorization";

    public static String generate(String str) {
        return C03K.A05("Bearer ", str);
    }
}
