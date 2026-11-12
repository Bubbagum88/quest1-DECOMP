package kotlin;

import java.io.IOException;

/* renamed from: X.1gZ, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1gZ {
    HTTP_1_0("http/1.0"),
    HTTP_1_1("http/1.1"),
    SPDY_3("spdy/3.1"),
    HTTP_2("h2");

    public final String protocol;

    public static C1gZ get(String str) throws IOException {
        C1gZ c1gZ = HTTP_1_0;
        if (!str.equals(c1gZ.protocol)) {
            c1gZ = HTTP_1_1;
            if (!str.equals(c1gZ.protocol)) {
                c1gZ = HTTP_2;
                if (!str.equals(c1gZ.protocol)) {
                    c1gZ = SPDY_3;
                    if (!str.equals(c1gZ.protocol)) {
                        throw AnonymousClass000.A0D(AnonymousClass008.A06("Unexpected protocol: ", str));
                    }
                }
            }
        }
        return c1gZ;
    }

    C1gZ(String str) {
        this.protocol = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.protocol;
    }
}
