package X;

/* renamed from: X.02H, reason: invalid class name */
/* loaded from: classes.dex */
public enum C02H {
    OPACITY,
    SCALE_X,
    SCALE_Y,
    SCALE_XY;

    public static C02H fromString(String str) {
        switch (str.hashCode()) {
            case -1267206133:
                if (AnonymousClass001.A0n(str)) {
                    return OPACITY;
                }
                break;
            case -908189618:
                if (AnonymousClass001.A0k(str)) {
                    return SCALE_X;
                }
                break;
            case -908189617:
                if (AnonymousClass001.A0l(str)) {
                    return SCALE_Y;
                }
                break;
            case 1910893003:
                if (str.equals("scaleXY")) {
                    return SCALE_XY;
                }
                break;
        }
        throw C000200j.A05("Unsupported animated property: ", str);
    }
}
