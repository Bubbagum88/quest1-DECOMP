package X;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import javax.net.ssl.SSLSocket;

/* renamed from: X.15A, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C15A {
    public static final C15A A04;
    public static final C15A A05;
    public static final C15A A06;
    public static final C15C[] A07;
    public final boolean A00;
    public final boolean A01;
    public final String[] A02;
    public final String[] A03;

    public C15A() {
        this.A01 = false;
        this.A02 = null;
        this.A03 = null;
        this.A00 = false;
    }

    static {
        String str;
        C15C[] c15cArr = {C15C.A0b, C15C.A0n, C15C.A0e, C15C.A0q, C15C.A0f, C15C.A0r, C15C.A0Z, C15C.A0l, C15C.A0c, C15C.A0o, C15C.A1c, C15C.A1f, C15C.A1a, C15C.A1d, C15C.A1Z};
        A07 = c15cArr;
        C15B c15b = new C15B();
        if (c15b.A01) {
            String[] strArr = new String[15];
            int i = 0;
            do {
                strArr[i] = c15cArr[i].A00;
                i++;
            } while (i < 15);
            c15b.A00(strArr);
            C15D c15d = C15D.TLS_1_3;
            C15D c15d2 = C15D.TLS_1_2;
            C15D c15d3 = C15D.TLS_1_1;
            C15D c15d4 = C15D.TLS_1_0;
            c15b.A02(c15d, c15d2, c15d3, c15d4);
            c15b.A00 = true;
            C15A c15a = new C15A(c15b);
            A06 = c15a;
            C15B c15b2 = new C15B(c15a);
            c15b2.A02(c15d4);
            if (c15b2.A01) {
                c15b2.A00 = true;
                A05 = new C15A(c15b2);
                A04 = new C15A();
                return;
            }
            str = "no TLS extensions for cleartext connections";
        } else {
            str = "no cipher suites for cleartext connections";
        }
        throw AnonymousClass000.A0A(str);
    }

    public final boolean A00(SSLSocket sSLSocket) {
        int length;
        int length2;
        if (!this.A01) {
            return false;
        }
        String[] strArr = this.A03;
        if (strArr != null) {
            String[] enabledProtocols = sSLSocket.getEnabledProtocols();
            if (enabledProtocols == null || (strArr.length) == 0 || (length2 = enabledProtocols.length) == 0) {
                return false;
            }
            for (String str : strArr) {
                int i = 0;
                while (true) {
                    if (!C132613l.A08(enabledProtocols[i], str)) {
                        i++;
                        if (i < length2) {
                        }
                    } else if (i != -1) {
                    }
                }
            }
            return false;
        }
        String[] strArr2 = this.A02;
        if (strArr2 != null) {
            String[] enabledCipherSuites = sSLSocket.getEnabledCipherSuites();
            if (enabledCipherSuites == null || (strArr2.length) == 0 || (length = enabledCipherSuites.length) == 0) {
                return false;
            }
            for (String str2 : strArr2) {
                int i2 = 0;
                while (true) {
                    if (!C132613l.A08(enabledCipherSuites[i2], str2)) {
                        i2++;
                        if (i2 < length) {
                        }
                    } else if (i2 != -1) {
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C15A) {
            if (obj != this) {
                C15A c15a = (C15A) obj;
                boolean z = this.A01;
                if (z != c15a.A01 || (z && (!Arrays.equals(this.A02, c15a.A02) || !Arrays.equals(this.A03, c15a.A03) || this.A00 != c15a.A00))) {
                }
            }
            return true;
        }
        return false;
    }

    public final int hashCode() {
        if (this.A01) {
            return ((((527 + Arrays.hashCode(this.A02)) * 31) + Arrays.hashCode(this.A03)) * 31) + (!this.A00 ? 1 : 0);
        }
        return 17;
    }

    public final String toString() {
        String str;
        if (!this.A01) {
            return "ConnectionSpec()";
        }
        String[] strArr = this.A02;
        String str2 = "[all enabled]";
        if (strArr != null) {
            ArrayList A0S = AnonymousClass000.A0S(strArr.length);
            for (String str3 : strArr) {
                A0S.add(C15C.A00(str3));
            }
            str = Collections.unmodifiableList(A0S).toString();
        } else {
            str = "[all enabled]";
        }
        String[] strArr2 = this.A03;
        if (strArr2 != null) {
            ArrayList A0S2 = AnonymousClass000.A0S(strArr2.length);
            for (String str4 : strArr2) {
                A0S2.add(C15D.forJavaName(str4));
            }
            str2 = Collections.unmodifiableList(A0S2).toString();
        }
        StringBuilder A0O = AnonymousClass000.A0O("ConnectionSpec(cipherSuites=");
        A0O.append(str);
        A0O.append(", tlsVersions=");
        A0O.append(str2);
        A0O.append(", supportsTlsExtensions=");
        A0O.append(this.A00);
        return AnonymousClass000.A0G(")", A0O);
    }

    public C15A(C15B c15b) {
        this.A01 = c15b.A01;
        this.A02 = c15b.A02;
        this.A03 = c15b.A03;
        this.A00 = c15b.A00;
    }
}
