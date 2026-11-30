package com.facebook.secure.trustedapp.exception;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PackageInfoMisMatchException extends SecurityException {
    public PackageInfoMisMatchException() {
    }

    private PackageInfoMisMatchException(String str) {
        super(str);
    }

    public PackageInfoMisMatchException(String str, String str2) {
        this("Package name mismatch: expected=" + str + ", was=" + str2);
    }
}
