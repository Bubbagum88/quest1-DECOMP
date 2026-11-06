package com.facebook.common.preconditions;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Preconditions {

    @Nullable
    private static final Object[] NO_ERROR_FMT_ARGS = null;

    @Nullable
    private static final String NO_ERROR_MESSAGE = null;

    private Preconditions() {
    }

    public static <T> T checkNotNull(@Nullable T t) {
        if (t != null) {
            return t;
        }
        throw new NullPointerException();
    }
}
