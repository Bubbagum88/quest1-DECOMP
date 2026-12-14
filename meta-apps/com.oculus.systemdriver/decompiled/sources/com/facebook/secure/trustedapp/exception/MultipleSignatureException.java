package com.facebook.secure.trustedapp.exception;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MultipleSignatureException extends SecurityException {
    public MultipleSignatureException() {
    }

    public MultipleSignatureException(String s) {
        super(s);
    }

    public MultipleSignatureException(Exception cause) {
        super(cause);
    }
}
