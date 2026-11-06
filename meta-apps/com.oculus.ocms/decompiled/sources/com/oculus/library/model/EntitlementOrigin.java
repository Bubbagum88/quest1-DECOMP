package com.oculus.library.model;

/* loaded from: classes2.dex */
public enum EntitlementOrigin {
    UNKNOWN(-1),
    OCULUS_STORE(1),
    Q4B_REMOTE_CONFIG(2),
    Q4B_BUSINESS(3);

    public final int origin;

    EntitlementOrigin(int i) {
        this.origin = i;
    }

    public static EntitlementOrigin fromInt(int i) {
        for (EntitlementOrigin entitlementOrigin : values()) {
            if (entitlementOrigin.origin == i) {
                return entitlementOrigin;
            }
        }
        return UNKNOWN;
    }
}
