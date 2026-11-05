package com.oculus.auth.components;

import android.annotation.SuppressLint;
import javax.annotation.concurrent.Immutable;

@SuppressLint({"CheckSerializableClass"})
@Immutable
/* loaded from: classes2.dex */
public final class HttpError extends MarshallableError {
    public HttpError(String str) {
        super(-6, null, str);
    }

    public HttpError(Throwable th) {
        super(-6, th);
    }
}
