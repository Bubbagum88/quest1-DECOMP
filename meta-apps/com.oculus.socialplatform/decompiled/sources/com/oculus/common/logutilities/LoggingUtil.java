package com.oculus.common.logutilities;

import kotlin.AnonymousClass001;

/* loaded from: classes.dex */
public final class LoggingUtil {
    public static String TAG_PREFIX = "[???] ";

    public static String tag(Class cls) {
        return AnonymousClass001.A0Z(cls.getSimpleName(), AnonymousClass001.A0i(TAG_PREFIX));
    }

    public static void initPrefix(String str) {
        TAG_PREFIX = str;
    }

    public static String tag(String str) {
        return AnonymousClass001.A0Z(str, AnonymousClass001.A0i(TAG_PREFIX));
    }
}
