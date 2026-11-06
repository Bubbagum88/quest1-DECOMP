package X;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;
import javax.net.ssl.SSLSocket;

/* renamed from: X.1NK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1NK {
    public static final C1NK A04;
    public static final C1NK A05;
    public static final C1NK A06;
    public static final C1NK A07;
    public static final C1NL[] A08;
    public static final C1NL[] A09;
    public final boolean A00;
    public final boolean A01;
    public final String[] A02;
    public final String[] A03;

    static {
        C1NL c1nl = C1NL.A04;
        C1NL c1nl2 = C1NL.A05;
        C1NL c1nl3 = C1NL.A06;
        C1NL c1nl4 = C1NL.A0i;
        C1NL c1nl5 = C1NL.A0v;
        C1NL c1nl6 = C1NL.A0l;
        C1NL c1nl7 = C1NL.A0y;
        C1NL c1nl8 = C1NL.A0m;
        C1NL c1nl9 = C1NL.A0z;
        C1NL[] c1nlArr = {c1nl, c1nl2, c1nl3, c1nl4, c1nl5, c1nl6, c1nl7, c1nl8, c1nl9};
        A09 = c1nlArr;
        C1NL[] c1nlArr2 = {c1nl, c1nl2, c1nl3, c1nl4, c1nl5, c1nl6, c1nl7, c1nl8, c1nl9, C1NL.A0t, C1NL.A0w, C1NL.A1k, C1NL.A1n, C1NL.A1i, C1NL.A1l, C1NL.A1h};
        A08 = c1nlArr2;
        C1NM c1nm = new C1NM();
        c1nm.A01 = true;
        c1nm.A02(c1nlArr);
        C1NJ c1nj = C1NJ.TLS_1_3;
        C1NJ c1nj2 = C1NJ.TLS_1_2;
        c1nm.A03(c1nj, c1nj2);
        if (!c1nm.A01) {
            throw new IllegalStateException("no TLS extensions for cleartext connections");
        }
        c1nm.A00 = true;
        A07 = new C1NK(c1nm);
        C1NM c1nm2 = new C1NM();
        c1nm2.A01 = true;
        c1nm2.A02(c1nlArr2);
        c1nm2.A03(c1nj, c1nj2);
        if (!c1nm2.A01) {
            throw new IllegalStateException("no TLS extensions for cleartext connections");
        }
        c1nm2.A00 = true;
        A06 = new C1NK(c1nm2);
        C1NM c1nm3 = new C1NM();
        c1nm3.A01 = true;
        c1nm3.A02(c1nlArr2);
        c1nm3.A03(c1nj, c1nj2, C1NJ.TLS_1_1, C1NJ.TLS_1_0);
        if (!c1nm3.A01) {
            throw new IllegalStateException("no TLS extensions for cleartext connections");
        }
        c1nm3.A00 = true;
        A05 = new C1NK(c1nm3);
        C1NM c1nm4 = new C1NM();
        c1nm4.A01 = false;
        A04 = new C1NK(c1nm4);
    }

    public C1NK(C1NM c1nm) {
        this.A01 = c1nm.A01;
        this.A02 = c1nm.A02;
        this.A03 = c1nm.A03;
        this.A00 = c1nm.A00;
    }

    public final boolean A00(SSLSocket sSLSocket) {
        int length;
        int length2;
        int length3;
        int length4;
        if (!this.A01) {
            return false;
        }
        String[] strArr = this.A03;
        if (strArr != null) {
            Comparator<String> comparator = AbstractC25731Ku.A01;
            String[] enabledProtocols = sSLSocket.getEnabledProtocols();
            if (enabledProtocols == null || (length3 = strArr.length) == 0 || (length4 = enabledProtocols.length) == 0) {
                return false;
            }
            int i = 0;
            do {
                String str = strArr[i];
                int i2 = 0;
                while (comparator.compare(str, enabledProtocols[i2]) != 0) {
                    i2++;
                    if (i2 >= length4) {
                        i++;
                    }
                }
            } while (i < length3);
            return false;
        }
        String[] strArr2 = this.A02;
        if (strArr2 != null) {
            Comparator<String> comparator2 = C1NL.A01;
            String[] enabledCipherSuites = sSLSocket.getEnabledCipherSuites();
            byte[] bArr = AbstractC25731Ku.A07;
            if (enabledCipherSuites == null || (length = strArr2.length) == 0 || (length2 = enabledCipherSuites.length) == 0) {
                return false;
            }
            int i3 = 0;
            do {
                String str2 = strArr2[i3];
                int i4 = 0;
                while (comparator2.compare(str2, enabledCipherSuites[i4]) != 0) {
                    i4++;
                    if (i4 >= length2) {
                        i3++;
                    }
                }
            } while (i3 < length);
            return false;
        }
        return true;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C1NK) {
            if (obj != this) {
                C1NK c1nk = (C1NK) obj;
                boolean z = this.A01;
                if (z != c1nk.A01 || (z && (!Arrays.equals(this.A02, c1nk.A02) || !Arrays.equals(this.A03, c1nk.A03) || this.A00 != c1nk.A00))) {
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
        List listUnmodifiableList;
        if (!this.A01) {
            return "ConnectionSpec()";
        }
        StringBuilder sbA0o = AnonymousClass000.A0o("ConnectionSpec(cipherSuites=");
        String[] strArr = this.A02;
        if (strArr != null) {
            ArrayList arrayListA0u = AnonymousClass000.A0u(strArr.length);
            for (String str : strArr) {
                arrayListA0u.add(C1NL.A01(str));
            }
            listUnmodifiableList = Collections.unmodifiableList(arrayListA0u);
        } else {
            listUnmodifiableList = null;
        }
        String string = "[all enabled]";
        sbA0o.append(listUnmodifiableList != null ? listUnmodifiableList.toString() : "[all enabled]");
        sbA0o.append(", tlsVersions=");
        String[] strArr2 = this.A03;
        if (strArr2 != null) {
            ArrayList arrayListA0u2 = AnonymousClass000.A0u(strArr2.length);
            for (String str2 : strArr2) {
                arrayListA0u2.add(C1NJ.A00(str2));
            }
            string = Collections.unmodifiableList(arrayListA0u2).toString();
        }
        sbA0o.append(string);
        sbA0o.append(", supportsTlsExtensions=");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0r(sbA0o);
    }
}
