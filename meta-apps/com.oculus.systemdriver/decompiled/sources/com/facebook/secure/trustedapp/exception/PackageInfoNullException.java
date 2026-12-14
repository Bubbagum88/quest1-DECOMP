package com.facebook.secure.trustedapp.exception;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PackageInfoNullException extends SecurityException {
    public PackageInfoNullException() {
    }

    public PackageInfoNullException(String s) {
        super(s);
    }

    public PackageInfoNullException(Exception cause) {
        super(cause);
    }
}
