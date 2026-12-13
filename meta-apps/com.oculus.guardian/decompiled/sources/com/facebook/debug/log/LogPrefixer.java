package com.facebook.debug.log;

import com.facebook.infer.annotation.NullsafeStrict;
import javax.annotation.Nullable;

@NullsafeStrict
/* loaded from: classes.dex */
public final class LogPrefixer {

    @Nullable
    private static String sGlobalPrefix = null;

    public static void setGlobalPrefix(String globalPrefix) {
        sGlobalPrefix = globalPrefix;
    }

    public static final String renderClass(Class<?> cls) {
        if (sGlobalPrefix == null) {
            return cls.getSimpleName();
        }
        return sGlobalPrefix + cls.getSimpleName();
    }
}
