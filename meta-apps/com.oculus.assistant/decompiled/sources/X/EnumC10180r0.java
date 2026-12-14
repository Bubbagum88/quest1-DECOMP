package X;

/* renamed from: X.0r0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC10180r0 {
    UNKNOWN,
    REQUIRE_3DOF,
    ALLOW_6DOF,
    REQUIRE_6DOF;

    public static EnumC10180r0 fromString(String str) {
        for (EnumC10180r0 enumC10180r0 : values()) {
            if (enumC10180r0.name().equals(str)) {
                return enumC10180r0;
            }
        }
        return UNKNOWN;
    }
}
