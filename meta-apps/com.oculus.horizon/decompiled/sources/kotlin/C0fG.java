package kotlin;

import java.io.IOException;

/* renamed from: X.0fG, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0fG {
    HTTP_1_0("http/1.0"),
    HTTP_1_1("http/1.1"),
    SPDY_3("spdy/3.1"),
    HTTP_2("h2");

    public final String protocol;

    public static C0fG get(String str) throws IOException {
        C0fG c0fG = HTTP_1_0;
        if (!str.equals(c0fG.protocol)) {
            c0fG = HTTP_1_1;
            if (!str.equals(c0fG.protocol)) {
                c0fG = HTTP_2;
                if (!str.equals(c0fG.protocol)) {
                    c0fG = SPDY_3;
                    if (!str.equals(c0fG.protocol)) {
                        throw AnonymousClass000.A0E(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unexpected protocol: ")));
                    }
                }
            }
        }
        return c0fG;
    }

    C0fG(String str) {
        this.protocol = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.protocol;
    }
}
