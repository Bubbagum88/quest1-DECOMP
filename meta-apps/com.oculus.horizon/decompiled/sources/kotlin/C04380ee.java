package kotlin;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;

/* renamed from: X.0ee, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04380ee {
    public static final C04380ee A04;
    public static final C04380ee A05;
    public static final C04380ee A06;
    public static final C04340ea[] A07;
    public final boolean A00;
    public final boolean A01;
    public final String[] A02;
    public final String[] A03;

    public C04380ee() {
        this.A01 = false;
        this.A02 = null;
        this.A03 = null;
        this.A00 = false;
    }

    static {
        C04340ea[] c04340eaArr = {C04340ea.A0b, C04340ea.A0n, C04340ea.A0e, C04340ea.A0q, C04340ea.A0f, C04340ea.A0r, C04340ea.A0Z, C04340ea.A0l, C04340ea.A0c, C04340ea.A0o, C04340ea.A1c, C04340ea.A1f, C04340ea.A1a, C04340ea.A1d, C04340ea.A1Z};
        A07 = c04340eaArr;
        C04370ed c04370ed = new C04370ed();
        c04370ed.A02(c04340eaArr);
        C0fP c0fP = C0fP.TLS_1_0;
        c04370ed.A03(C0fP.TLS_1_3, C0fP.TLS_1_2, C0fP.TLS_1_1, c0fP);
        if (c04370ed.A01) {
            c04370ed.A00 = true;
            C04380ee c04380ee = new C04380ee(c04370ed);
            A06 = c04380ee;
            C04370ed c04370ed2 = new C04370ed(c04380ee);
            c04370ed2.A03(c0fP);
            if (c04370ed2.A01) {
                c04370ed2.A00 = true;
                A05 = new C04380ee(c04370ed2);
                A04 = new C04380ee();
                return;
            }
        }
        throw AnonymousClass000.A0J("no TLS extensions for cleartext connections");
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x004e, code lost:
    
        r3 = r3 + 1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A00(javax.net.ssl.SSLSocket r10) {
        /*
            r9 = this;
            boolean r0 = r9.A01
            r8 = 0
            if (r0 == 0) goto L48
            java.lang.String[] r7 = r9.A03
            if (r7 == 0) goto L26
            java.lang.String[] r6 = r10.getEnabledProtocols()
            if (r6 == 0) goto L48
            int r5 = r7.length
            if (r5 == 0) goto L48
            int r4 = r6.length
            if (r4 == 0) goto L48
            r3 = 0
        L16:
            if (r3 >= r5) goto L48
            r2 = r7[r3]
            r1 = 0
        L1b:
            r0 = r6[r1]
            boolean r0 = kotlin.C0fT.A08(r0, r2)
            if (r0 == 0) goto L51
            r0 = -1
            if (r1 == r0) goto L56
        L26:
            java.lang.String[] r7 = r9.A02
            if (r7 == 0) goto L47
            java.lang.String[] r6 = r10.getEnabledCipherSuites()
            if (r6 == 0) goto L48
            int r5 = r7.length
            if (r5 == 0) goto L48
            int r4 = r6.length
            if (r4 == 0) goto L48
            r3 = 0
        L37:
            if (r3 >= r5) goto L48
            r2 = r7[r3]
            r1 = 0
        L3c:
            r0 = r6[r1]
            boolean r0 = kotlin.C0fT.A08(r0, r2)
            if (r0 == 0) goto L49
            r0 = -1
            if (r1 == r0) goto L4e
        L47:
            r8 = 1
        L48:
            return r8
        L49:
            int r1 = r1 + 1
            if (r1 >= r4) goto L4e
            goto L3c
        L4e:
            int r3 = r3 + 1
            goto L37
        L51:
            int r1 = r1 + 1
            if (r1 >= r4) goto L56
            goto L1b
        L56:
            int r3 = r3 + 1
            goto L16
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04380ee.A00(javax.net.ssl.SSLSocket):boolean");
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C04380ee) {
            if (obj != this) {
                C04380ee c04380ee = (C04380ee) obj;
                boolean z = this.A01;
                if (z != c04380ee.A01 || (z && (!Arrays.equals(this.A02, c04380ee.A02) || !Arrays.equals(this.A03, c04380ee.A03) || this.A00 != c04380ee.A00))) {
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
        String string;
        if (!this.A01) {
            return "ConnectionSpec()";
        }
        String[] strArr = this.A02;
        String string2 = "[all enabled]";
        if (strArr != null) {
            ArrayList arrayListA0k = AnonymousClass000.A0k(strArr.length);
            for (String str : strArr) {
                arrayListA0k.add(C04340ea.A00(str));
            }
            string = Collections.unmodifiableList(arrayListA0k).toString();
        } else {
            string = "[all enabled]";
        }
        String[] strArr2 = this.A03;
        if (strArr2 != null) {
            ArrayList arrayListA0k2 = AnonymousClass000.A0k(strArr2.length);
            for (String str2 : strArr2) {
                arrayListA0k2.add(C0fP.forJavaName(str2));
            }
            string2 = Collections.unmodifiableList(arrayListA0k2).toString();
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("ConnectionSpec(cipherSuites=");
        sbA0f.append(string);
        sbA0f.append(", tlsVersions=");
        sbA0f.append(string2);
        sbA0f.append(", supportsTlsExtensions=");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0U(")", sbA0f);
    }

    public C04380ee(C04370ed c04370ed) {
        this.A01 = c04370ed.A01;
        this.A02 = c04370ed.A02;
        this.A03 = c04370ed.A03;
        this.A00 = c04370ed.A00;
    }
}
