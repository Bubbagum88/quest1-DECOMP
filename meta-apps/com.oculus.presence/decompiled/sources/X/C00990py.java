package X;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import javax.net.ssl.SSLSocket;

/* renamed from: X.0py, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00990py {
    public static final C00990py A04;
    public static final C00990py A05;
    public static final C00990py A06;
    public static final C0q2[] A07;
    public final boolean A00;
    public final boolean A01;
    public final String[] A02;
    public final String[] A03;

    public C00990py() {
        this.A01 = false;
        this.A02 = null;
        this.A03 = null;
        this.A00 = false;
    }

    static {
        String str;
        C0q2[] c0q2Arr = {C0q2.A0b, C0q2.A0n, C0q2.A0e, C0q2.A0q, C0q2.A0f, C0q2.A0r, C0q2.A0Z, C0q2.A0l, C0q2.A0c, C0q2.A0o, C0q2.A1c, C0q2.A1f, C0q2.A1a, C0q2.A1d, C0q2.A1Z};
        A07 = c0q2Arr;
        C01000pz c01000pz = new C01000pz();
        if (c01000pz.A01) {
            String[] strArr = new String[15];
            int i = 0;
            do {
                strArr[i] = c0q2Arr[i].A00;
                i++;
            } while (i < 15);
            c01000pz.A00(strArr);
            EnumC00850pb enumC00850pb = EnumC00850pb.TLS_1_3;
            EnumC00850pb enumC00850pb2 = EnumC00850pb.TLS_1_2;
            EnumC00850pb enumC00850pb3 = EnumC00850pb.TLS_1_1;
            EnumC00850pb enumC00850pb4 = EnumC00850pb.TLS_1_0;
            c01000pz.A02(enumC00850pb, enumC00850pb2, enumC00850pb3, enumC00850pb4);
            c01000pz.A00 = true;
            C00990py c00990py = new C00990py(c01000pz);
            A06 = c00990py;
            C01000pz c01000pz2 = new C01000pz(c00990py);
            c01000pz2.A02(enumC00850pb4);
            if (c01000pz2.A01) {
                c01000pz2.A00 = true;
                A05 = new C00990py(c01000pz2);
                A04 = new C00990py();
                return;
            }
            str = "no TLS extensions for cleartext connections";
        } else {
            str = "no cipher suites for cleartext connections";
        }
        throw AnonymousClass000.A0Z(str);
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
                    if (!C0pY.A08(enabledProtocols[i], str)) {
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
                    if (!C0pY.A08(enabledCipherSuites[i2], str2)) {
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
        if (obj instanceof C00990py) {
            if (obj != this) {
                C00990py c00990py = (C00990py) obj;
                boolean z = this.A01;
                if (z != c00990py.A01 || (z && (!Arrays.equals(this.A02, c00990py.A02) || !Arrays.equals(this.A03, c00990py.A03) || this.A00 != c00990py.A00))) {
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
            ArrayList A0w = AnonymousClass000.A0w(strArr.length);
            for (String str3 : strArr) {
                A0w.add(C0q2.A00(str3));
            }
            str = Collections.unmodifiableList(A0w).toString();
        } else {
            str = "[all enabled]";
        }
        String[] strArr2 = this.A03;
        if (strArr2 != null) {
            ArrayList A0w2 = AnonymousClass000.A0w(strArr2.length);
            for (String str4 : strArr2) {
                A0w2.add(EnumC00850pb.A00(str4));
            }
            str2 = Collections.unmodifiableList(A0w2).toString();
        }
        StringBuilder A0o = AnonymousClass000.A0o("ConnectionSpec(cipherSuites=");
        A0o.append(str);
        A0o.append(", tlsVersions=");
        A0o.append(str2);
        A0o.append(", supportsTlsExtensions=");
        A0o.append(this.A00);
        return AnonymousClass000.A0k(")", A0o);
    }

    public C00990py(C01000pz c01000pz) {
        this.A01 = c01000pz.A01;
        this.A02 = c01000pz.A02;
        this.A03 = c01000pz.A03;
        this.A00 = c01000pz.A00;
    }
}
