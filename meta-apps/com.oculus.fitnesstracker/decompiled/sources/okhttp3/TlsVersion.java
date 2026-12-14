package okhttp3;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes2.dex */
public enum TlsVersion {
    TLS_1_3("TLSv1.3"),
    TLS_1_2("TLSv1.2"),
    TLS_1_1("TLSv1.1"),
    TLS_1_0("TLSv1"),
    SSL_3_0("SSLv3");

    public final String javaName;

    public static List forJavaNames(String... strArr) {
        ArrayList A0Q = AnonymousClass001.A0Q(strArr.length);
        for (String str : strArr) {
            A0Q.add(forJavaName(str));
        }
        return Collections.unmodifiableList(A0Q);
    }

    TlsVersion(String str) {
        this.javaName = str;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static TlsVersion forJavaName(String str) {
        switch (str.hashCode()) {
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
            case 79201641:
                if (str.equals("SSLv3")) {
                    return SSL_3_0;
                }
                break;
            case 79923350:
                if (str.equals("TLSv1")) {
                    return TLS_1_0;
                }
                break;
        }
        throw AnonymousClass000.A0E(C000200j.A0E("Unexpected TLS version: ", str));
    }

    public String javaName() {
        return this.javaName;
    }
}
