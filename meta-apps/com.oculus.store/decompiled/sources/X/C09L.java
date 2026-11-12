package X;

/* renamed from: X.09L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09L {
    public int A00;
    public final C09P A01;

    public C09L(C09P c09p) {
        this.A01 = c09p;
        this.A00 = c09p.defaultValue;
    }

    public static final void A00(AnonymousClass099 anonymousClass099, C09L c09l) {
        if (anonymousClass099 != null) {
            C09P c09p = c09l.A01;
            if (c09p.useNetworkQuality) {
                int iOrdinal = anonymousClass099.ordinal();
                c09l.A00 = iOrdinal != 4 ? iOrdinal != 3 ? iOrdinal != 2 ? iOrdinal != 1 ? iOrdinal != 0 ? c09p.defaultValue : c09p.degradedValue : c09p.poorValue : c09p.moderateValue : c09p.goodValue : c09p.excellentValue;
            }
        }
    }
}
