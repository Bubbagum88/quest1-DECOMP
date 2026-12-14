package X;

/* renamed from: X.0bZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC04470bZ {
    UNKNOWN(-1),
    APPS(0),
    CONCEPTS(1),
    EARLY_ACCESS(2),
    ENTERTAINMENT(3),
    ENVIRONMENTS(4),
    GALLERY(5),
    GAMES(6),
    INTERNAL(7),
    SYSTEM(8),
    TRACKED_KEYBOARD(9),
    ENVIRONMENT_CUSTOMIZATION(10);

    public final int value;

    EnumC04470bZ(int i) {
        this.value = i;
    }

    public static EnumC04470bZ fromString(String str) {
        for (EnumC04470bZ enumC04470bZ : values()) {
            if (enumC04470bZ.name().equals(str)) {
                return enumC04470bZ;
            }
        }
        return UNKNOWN;
    }
}
