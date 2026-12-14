package com.facebook.secure.trustedapp.exception;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PackageInfoMisMatchException extends SecurityException {
    public PackageInfoMisMatchException() {
    }

    public PackageInfoMisMatchException(String s) {
        super(s);
    }

    public PackageInfoMisMatchException(String packageName1, String packageName2) {
        this("Package name mismatch: expected=" + packageName1 + ", was=" + packageName2);
    }

    public PackageInfoMisMatchException(Exception cause) {
        super(cause);
    }
}
