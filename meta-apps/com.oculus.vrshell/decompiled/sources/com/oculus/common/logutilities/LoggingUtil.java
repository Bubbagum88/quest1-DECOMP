package com.oculus.common.logutilities;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LoggingUtil {
    public static String TAG_PREFIX = "[UNSET] ";

    public static String tag(Class cls) {
        return TAG_PREFIX + cls.getSimpleName();
    }
}
