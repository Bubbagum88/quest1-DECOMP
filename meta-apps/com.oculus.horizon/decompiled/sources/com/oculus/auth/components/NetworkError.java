package com.oculus.auth.components;

import android.annotation.SuppressLint;
import javax.annotation.concurrent.Immutable;

@SuppressLint({"CheckSerializableClass"})
@Immutable
/* loaded from: classes2.dex */
public final class NetworkError extends MarshallableError {
    public NetworkError(String str) {
        super(-4, null, str);
    }

    public NetworkError(Throwable th) {
        super(-4, th);
    }
}
