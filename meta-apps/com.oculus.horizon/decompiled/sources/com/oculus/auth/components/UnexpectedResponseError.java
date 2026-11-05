package com.oculus.auth.components;

import android.annotation.SuppressLint;
import javax.annotation.concurrent.Immutable;

@SuppressLint({"CheckSerializableClass"})
@Immutable
/* loaded from: classes2.dex */
public final class UnexpectedResponseError extends MarshallableError {
    public UnexpectedResponseError(String str) {
        super(-7, null, str);
    }

    public UnexpectedResponseError() {
        super(-7);
    }
}
