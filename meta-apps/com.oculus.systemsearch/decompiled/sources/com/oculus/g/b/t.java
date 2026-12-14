package com.oculus.g.b;

/* loaded from: classes.dex */
public enum t {
    UNKNOWN,
    ANDROID_6DOF,
    ANDROID;

    public static t a(String str) {
        for (t tVar : values()) {
            if (tVar.name().equals(str)) {
                return tVar;
            }
        }
        return UNKNOWN;
    }
}
