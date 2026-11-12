package com.oculus.library.model;

/* loaded from: classes2.dex */
public enum SupportedPlatform {
    UNKNOWN,
    ANDROID_6DOF,
    ANDROID,
    ANDROID_XROS;

    public static SupportedPlatform fromString(String str) {
        for (SupportedPlatform supportedPlatform : values()) {
            if (supportedPlatform.name().equals(str)) {
                return supportedPlatform;
            }
        }
        return UNKNOWN;
    }
}
