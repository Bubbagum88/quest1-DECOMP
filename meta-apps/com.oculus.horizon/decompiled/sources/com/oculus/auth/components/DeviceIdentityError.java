package com.oculus.auth.components;

import android.annotation.SuppressLint;
import javax.annotation.concurrent.Immutable;

@SuppressLint({"CheckSerializableClass"})
@Immutable
/* loaded from: classes2.dex */
public final class DeviceIdentityError extends MarshallableError {
    public DeviceIdentityError(String str) {
        super(-16, null, str);
    }

    public DeviceIdentityError(Throwable th) {
        super(-16, th);
    }
}
