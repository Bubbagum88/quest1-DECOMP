package X;

import java.util.Locale;

/* renamed from: X.0A8, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0A8 {
    NONE,
    BOX_NONE,
    BOX_ONLY,
    AUTO;

    public static boolean canBeTouchTarget(C0A8 c0a8) {
        return c0a8 == AUTO || c0a8 == BOX_ONLY;
    }

    public static boolean canChildrenBeTouchTarget(C0A8 c0a8) {
        return c0a8 == AUTO || c0a8 == BOX_NONE;
    }

    public static C0A8 parsePointerEvents(String str) {
        return str == null ? AUTO : valueOf(str.toUpperCase(Locale.US).replace("-", "_"));
    }
}
