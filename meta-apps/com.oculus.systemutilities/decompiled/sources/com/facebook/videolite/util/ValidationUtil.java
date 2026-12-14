package com.facebook.videolite.util;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ValidationUtil {
    public static boolean require(boolean z, String str, Throwable th) throws ValidationException {
        if (z) {
            return true;
        }
        throw new ValidationException(str, th);
    }
}
