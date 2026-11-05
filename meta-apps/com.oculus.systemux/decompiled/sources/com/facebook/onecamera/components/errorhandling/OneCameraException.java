package com.facebook.onecamera.components.errorhandling;

import androidx.annotation.Nullable;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Locale;
import java.util.Map;

/* loaded from: classes2.dex */
public abstract class OneCameraException extends Exception {
    private final int mErrorCode = 1;

    @Nullable
    private Map<String, String> mExtras;

    @Retention(RetentionPolicy.SOURCE)
    /* loaded from: classes.dex */
    public @interface ErrorCode {
    }

    public final int getErrorCode() {
        return this.mErrorCode;
    }

    @Override // java.lang.Throwable
    public final String getMessage() {
        if (super.getMessage() != null) {
            return super.getMessage();
        }
        return String.format((Locale) null, "[ErrorCode=%d]", Integer.valueOf(getErrorCode()));
    }
}
