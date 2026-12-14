package X;

/* renamed from: X.153, reason: invalid class name */
/* loaded from: classes2.dex */
public enum AnonymousClass153 {
    HTTP_1_0("http/1.0"),
    HTTP_1_1("http/1.1"),
    SPDY_3("spdy/3.1"),
    HTTP_2("h2");

    public final String protocol;

    public static AnonymousClass153 get(String str) {
        AnonymousClass153 anonymousClass153 = HTTP_1_0;
        if (!str.equals(anonymousClass153.protocol)) {
            anonymousClass153 = HTTP_1_1;
            if (!str.equals(anonymousClass153.protocol)) {
                anonymousClass153 = HTTP_2;
                if (!str.equals(anonymousClass153.protocol)) {
                    anonymousClass153 = SPDY_3;
                    if (!str.equals(anonymousClass153.protocol)) {
                        throw C0S9.A0P(AnonymousClass002.A02("Unexpected protocol: ", str));
                    }
                }
            }
        }
        return anonymousClass153;
    }

    AnonymousClass153(String str) {
        this.protocol = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.protocol;
    }
}
