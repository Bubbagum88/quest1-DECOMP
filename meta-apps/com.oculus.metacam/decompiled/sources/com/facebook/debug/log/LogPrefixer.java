package com.facebook.debug.log;

import com.facebook.infer.annotation.NullsafeStrict;
import javax.annotation.Nullable;

@NullsafeStrict
/* loaded from: classes.dex */
public final class LogPrefixer {

    @Nullable
    public static String sGlobalPrefix;

    public static final String renderClass(Class<?> cls) {
        String str = sGlobalPrefix;
        if (str == null) {
            return cls.getSimpleName();
        }
        return str + cls.getSimpleName();
    }
}
