package kotlin;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;

/* renamed from: X.1fq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06761fq {
    public static final C06761fq A04;
    public static final C06761fq A05;
    public static final C06761fq A06;
    public static final C07031gQ[] A07;
    public final boolean A00;
    public final boolean A01;
    public final String[] A02;
    public final String[] A03;

    public C06761fq() {
        this.A01 = false;
        this.A02 = null;
        this.A03 = null;
        this.A00 = false;
    }

    static {
        C07031gQ[] c07031gQArr = {C07031gQ.A0b, C07031gQ.A0n, C07031gQ.A0e, C07031gQ.A0q, C07031gQ.A0f, C07031gQ.A0r, C07031gQ.A0Z, C07031gQ.A0l, C07031gQ.A0c, C07031gQ.A0o, C07031gQ.A1c, C07031gQ.A1f, C07031gQ.A1a, C07031gQ.A1d, C07031gQ.A1Z};
        A07 = c07031gQArr;
        C07041gR c07041gR = new C07041gR();
        c07041gR.A02(c07031gQArr);
        C1gW c1gW = C1gW.TLS_1_0;
        c07041gR.A03(C1gW.TLS_1_3, C1gW.TLS_1_2, C1gW.TLS_1_1, c1gW);
        if (c07041gR.A01) {
            c07041gR.A00 = true;
            C06761fq c06761fq = new C06761fq(c07041gR);
            A06 = c06761fq;
            C07041gR c07041gR2 = new C07041gR(c06761fq);
            c07041gR2.A03(c1gW);
            if (c07041gR2.A01) {
                c07041gR2.A00 = true;
                A05 = new C06761fq(c07041gR2);
                A04 = new C06761fq();
                return;
            }
        }
        throw AnonymousClass000.A0H("no TLS extensions for cleartext connections");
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
            boolean r0 = kotlin.C06571fP.A08(r0, r2)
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
            boolean r0 = kotlin.C06571fP.A08(r0, r2)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06761fq.A00(javax.net.ssl.SSLSocket):boolean");
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C06761fq) {
            if (obj != this) {
                C06761fq c06761fq = (C06761fq) obj;
                boolean z = this.A01;
                if (z != c06761fq.A01 || (z && (!Arrays.equals(this.A02, c06761fq.A02) || !Arrays.equals(this.A03, c06761fq.A03) || this.A00 != c06761fq.A00))) {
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
            ArrayList arrayListA0d = AnonymousClass000.A0d(strArr.length);
            for (String str : strArr) {
                arrayListA0d.add(C07031gQ.A00(str));
            }
            string = Collections.unmodifiableList(arrayListA0d).toString();
        } else {
            string = "[all enabled]";
        }
        String[] strArr2 = this.A03;
        if (strArr2 != null) {
            ArrayList arrayListA0d2 = AnonymousClass000.A0d(strArr2.length);
            for (String str2 : strArr2) {
                arrayListA0d2.add(C1gW.forJavaName(str2));
            }
            string2 = Collections.unmodifiableList(arrayListA0d2).toString();
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y("ConnectionSpec(cipherSuites=");
        sbA0Y.append(string);
        sbA0Y.append(", tlsVersions=");
        sbA0Y.append(string2);
        sbA0Y.append(", supportsTlsExtensions=");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0Q(")", sbA0Y);
    }

    public C06761fq(C07041gR c07041gR) {
        this.A01 = c07041gR.A01;
        this.A02 = c07041gR.A02;
        this.A03 = c07041gR.A03;
        this.A00 = c07041gR.A00;
    }
}
