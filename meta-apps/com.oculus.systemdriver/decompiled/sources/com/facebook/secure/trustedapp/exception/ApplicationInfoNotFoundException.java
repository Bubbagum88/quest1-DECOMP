package com.facebook.secure.trustedapp.exception;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ApplicationInfoNotFoundException extends SecurityException {
    public ApplicationInfoNotFoundException() {
    }

    public ApplicationInfoNotFoundException(String s) {
        super(s);
    }

    public ApplicationInfoNotFoundException(Exception cause) {
        super(cause);
    }
}
