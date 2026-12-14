package com.facebook.common.errorreporting;

import com.facebook.errorreporting.common.exception.NonCrashException;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SoftErrorException extends Exception implements NonCrashException {
    @Override // com.facebook.errorreporting.common.exception.NonCrashException
    public final String getExceptionFriendlyName() {
        return "soft error";
    }

    public SoftErrorException(String str, @Nullable Throwable th) {
        super(str, th);
    }
}
