package X;

/* renamed from: X.0Wg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC03510Wg {
    WIKI("wikipedia"),
    WOLFRAM("wolfram"),
    KG("kg");

    public static final C03520Wh Companion = new C03520Wh();
    public final String value;

    EnumC03510Wg(String str) {
        this.value = str;
    }

    public final String getUserFacingText() {
        switch (this) {
            case WIKI:
                return "From Wikipedia";
            case WOLFRAM:
                return "From Wolfram|Alpha";
            case KG:
                return "General Info";
            default:
                throw new C09Y();
        }
    }

    public final String getValue() {
        return this.value;
    }
}
