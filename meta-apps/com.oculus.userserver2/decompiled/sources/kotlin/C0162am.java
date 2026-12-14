package kotlin;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import javax.net.ssl.SSLSocket;

/* renamed from: X.am, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0162am {
    public static final C0162am A04;
    public static final C0162am A05;
    public static final C0162am A06;
    public static final C0277lI[] A07;
    public final boolean A00;
    public final boolean A01;
    public final String[] A02;
    public final String[] A03;

    public C0162am() {
        this.A01 = false;
        this.A02 = null;
        this.A03 = null;
        this.A00 = false;
    }

    static {
        C0277lI[] c0277lIArr = {C0277lI.A0b, C0277lI.A0n, C0277lI.A0e, C0277lI.A0q, C0277lI.A0f, C0277lI.A0r, C0277lI.A0Z, C0277lI.A0l, C0277lI.A0c, C0277lI.A0o, C0277lI.A1c, C0277lI.A1f, C0277lI.A1a, C0277lI.A1d, C0277lI.A1Z};
        A07 = c0277lIArr;
        C0170bC c0170bC = new C0170bC();
        c0170bC.A02(c0277lIArr);
        EnumC0173bQ enumC0173bQ = EnumC0173bQ.TLS_1_3;
        EnumC0173bQ enumC0173bQ2 = EnumC0173bQ.TLS_1_2;
        EnumC0173bQ enumC0173bQ3 = EnumC0173bQ.TLS_1_1;
        EnumC0173bQ enumC0173bQ4 = EnumC0173bQ.TLS_1_0;
        c0170bC.A03(enumC0173bQ, enumC0173bQ2, enumC0173bQ3, enumC0173bQ4);
        if (c0170bC.A01) {
            c0170bC.A00 = true;
            C0162am c0162am = new C0162am(c0170bC);
            A06 = c0162am;
            C0170bC c0170bC2 = new C0170bC(c0162am);
            c0170bC2.A03(enumC0173bQ4);
            if (c0170bC2.A01) {
                c0170bC2.A00 = true;
                A05 = new C0162am(c0170bC2);
                A04 = new C0162am();
                return;
            }
        }
        throw AnonymousClass00.A0A("no TLS extensions for cleartext connections");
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
                    if (!Zr.A08(enabledProtocols[i], str)) {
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
                    if (!Zr.A08(enabledCipherSuites[i2], str2)) {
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
        if (obj instanceof C0162am) {
            if (obj != this) {
                C0162am c0162am = (C0162am) obj;
                boolean z = this.A01;
                if (z != c0162am.A01 || (z && (!Arrays.equals(this.A02, c0162am.A02) || !Arrays.equals(this.A03, c0162am.A03) || this.A00 != c0162am.A00))) {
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
            ArrayList arrayList = new ArrayList(strArr.length);
            for (String str3 : strArr) {
                arrayList.add(C0277lI.A00(str3));
            }
            str = Collections.unmodifiableList(arrayList).toString();
        } else {
            str = "[all enabled]";
        }
        String[] strArr2 = this.A03;
        if (strArr2 != null) {
            ArrayList arrayList2 = new ArrayList(strArr2.length);
            for (String str4 : strArr2) {
                arrayList2.add(EnumC0173bQ.forJavaName(str4));
            }
            str2 = Collections.unmodifiableList(arrayList2).toString();
        }
        StringBuilder A0N = AnonymousClass00.A0N("ConnectionSpec(cipherSuites=");
        A0N.append(str);
        A0N.append(", tlsVersions=");
        A0N.append(str2);
        A0N.append(", supportsTlsExtensions=");
        A0N.append(this.A00);
        return AnonymousClass00.A0G(")", A0N);
    }

    public C0162am(C0170bC c0170bC) {
        this.A01 = c0170bC.A01;
        this.A02 = c0170bC.A02;
        this.A03 = c0170bC.A03;
        this.A00 = c0170bC.A00;
    }
}
