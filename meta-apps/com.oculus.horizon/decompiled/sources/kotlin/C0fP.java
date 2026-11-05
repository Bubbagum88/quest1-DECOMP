package kotlin;

/* renamed from: X.0fP, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0fP {
    TLS_1_3("TLSv1.3"),
    TLS_1_2("TLSv1.2"),
    TLS_1_1("TLSv1.1"),
    TLS_1_0("TLSv1"),
    SSL_3_0("SSLv3");

    public final String javaName;

    C0fP(String str) {
        this.javaName = str;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static C0fP forJavaName(String str) {
        int iHashCode = str.hashCode();
        if (iHashCode != 79201641) {
            if (iHashCode != 79923350) {
                switch (iHashCode) {
                    case -503070503:
                        if (str.equals("TLSv1.1")) {
                            return TLS_1_1;
                        }
                        break;
                    case -503070502:
                        if (str.equals("TLSv1.2")) {
                            return TLS_1_2;
                        }
                        break;
                    case -503070501:
                        if (str.equals("TLSv1.3")) {
                            return TLS_1_3;
                        }
                        break;
                }
            } else if (str.equals("TLSv1")) {
                return TLS_1_0;
            }
        } else if (str.equals("SSLv3")) {
            return SSL_3_0;
        }
        throw AnonymousClass000.A0H(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unexpected TLS version: ")));
    }

    public String javaName() {
        return this.javaName;
    }
}
