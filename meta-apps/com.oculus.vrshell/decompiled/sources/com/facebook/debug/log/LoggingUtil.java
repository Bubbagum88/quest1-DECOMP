package com.facebook.debug.log;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LoggingUtil {
    public static String getHashCode(Object obj, String str) {
        return obj == null ? str : Integer.toHexString(obj.hashCode());
    }
}
