package com.oculus.horizon.api.privacy;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum ConsentState {
    DEFAULT_NOT_SEEN,
    SEEN,
    CONSENTED,
    WITHDRAWN,
    UNKNOWN;

    public static ConsentState fromInt(int i) {
        return i != 0 ? i != 1 ? i != 2 ? i != 3 ? UNKNOWN : WITHDRAWN : CONSENTED : SEEN : DEFAULT_NOT_SEEN;
    }
}
