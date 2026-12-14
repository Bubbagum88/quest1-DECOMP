package com.oculus.appsafety.removal;

/* loaded from: classes.dex */
public enum RemovalType {
    UNKNOWN("UNKNOWN"),
    ANDROID_PACKAGE("ANDROID_APP");

    private String value;

    RemovalType(String str) {
        this.value = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.value;
    }

    public static RemovalType fromString(String str) {
        for (RemovalType removalType : values()) {
            if (removalType.value.equals(str)) {
                return removalType;
            }
        }
        return UNKNOWN;
    }
}
