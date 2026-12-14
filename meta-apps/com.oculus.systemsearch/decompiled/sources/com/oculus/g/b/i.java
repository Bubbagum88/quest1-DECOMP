package com.oculus.g.b;

/* loaded from: classes.dex */
public enum i {
    UNKNOWN,
    REQUIRE_3DOF,
    ALLOW_6DOF,
    REQUIRE_6DOF;

    public static i a(String str) {
        for (i iVar : values()) {
            if (iVar.name().equals(str)) {
                return iVar;
            }
        }
        return UNKNOWN;
    }
}
