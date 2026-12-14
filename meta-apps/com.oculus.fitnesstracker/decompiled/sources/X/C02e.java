package X;

/* renamed from: X.02e, reason: invalid class name */
/* loaded from: classes.dex */
public enum C02e {
    START("topTouchStart"),
    END("topTouchEnd"),
    MOVE("topTouchMove"),
    CANCEL("topTouchCancel");

    public final String mJsName;

    public String getJsName() {
        return this.mJsName;
    }

    C02e(String str) {
        this.mJsName = str;
    }

    public static String getJSEventName(C02e c02e) {
        return c02e.getJsName();
    }
}
