package com.facebook.profilo.core;

/* loaded from: classes.dex */
public final class TraceIdSanitizer {
    public static String sanitizeTraceId(String str) {
        return str.replace("+", "_p_").replace("/", "_s_");
    }
}
