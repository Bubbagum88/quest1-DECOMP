package com.oculus.appmanager.constants;

/* loaded from: classes2.dex */
public enum PackageInstallerCodes {
    SUCCESS(0),
    BLOCKED(2),
    ABORTED(3),
    INVALID(4),
    CONFLICT(5),
    STORAGE(6),
    INCOMPATIBLE(7);

    public final int code;

    PackageInstallerCodes(int i) {
        this.code = i;
    }
}
