package com.facebook.onecamera.components.errorhandling;

import androidx.annotation.Nullable;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class OneCameraException extends Exception {
    public final int mErrorCode;

    @Nullable
    public Map<String, String> mExtras;

    @Retention(RetentionPolicy.SOURCE)
    public @interface ErrorCode {
    }

    public OneCameraException() {
        this.mErrorCode = 1;
    }

    public OneCameraException(int i, String str) {
        super(str);
        this.mErrorCode = i;
    }

    public OneCameraException(int i, String str, @Nullable Throwable th) {
        super(str, th);
        this.mErrorCode = i;
    }

    public OneCameraException(int i, Throwable th) {
        super(th.getMessage(), th);
        this.mErrorCode = i;
    }

    public final void addExtra(String str, String str2) {
        Map map = this.mExtras;
        if (map == null) {
            map = new HashMap(1);
            this.mExtras = map;
        }
        map.put(str, str2);
    }

    public final void addExtras(@Nullable Map<String, String> map) {
        if (map == null || map.isEmpty()) {
            return;
        }
        Map map2 = this.mExtras;
        if (map2 == null) {
            map2 = new HashMap(map.size());
            this.mExtras = map2;
        }
        map2.putAll(map);
    }

    @Override // java.lang.Throwable
    public final String getMessage() {
        if (super.getMessage() != null) {
            return super.getMessage();
        }
        return String.format((Locale) null, "[ErrorCode=%d]", Integer.valueOf(this.mErrorCode));
    }
}
