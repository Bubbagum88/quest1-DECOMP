package com.facebook.secure.trustedapp.exception;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SignatureNullException extends SecurityException {
    public SignatureNullException() {
    }

    public SignatureNullException(String str) {
        super(str);
    }
}
