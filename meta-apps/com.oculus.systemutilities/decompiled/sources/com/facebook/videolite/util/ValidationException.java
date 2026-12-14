package com.facebook.videolite.util;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ValidationException extends RuntimeException {
    public ValidationException(String str, Throwable th) {
        super(str, th);
    }
}
