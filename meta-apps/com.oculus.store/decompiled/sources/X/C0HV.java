package X;

import android.net.Uri;

/* renamed from: X.0HV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HV {
    public int A00;
    public final long A01;
    public final long A02;
    public final String A03;

    public C0HV(String str, long j, long j2) {
        this.A03 = str == null ? "" : str;
        this.A02 = j;
        this.A01 = j2;
    }

    public static Uri A00(C0HV c0hv, AbstractC04250Hz abstractC04250Hz) {
        return Uri.parse(AbstractC04380Ip.A01(abstractC04250Hz.A06(), c0hv.A03));
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0039  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0HV A01(X.C0HV r16, java.lang.String r17) {
        /*
            r15 = this;
            java.lang.String r0 = r15.A03
            r1 = r17
            java.lang.String r10 = X.AbstractC04380Ip.A01(r1, r0)
            r9 = 0
            r5 = r16
            if (r16 == 0) goto L38
            java.lang.String r0 = r5.A03
            java.lang.String r0 = X.AbstractC04380Ip.A01(r1, r0)
            boolean r0 = r10.equals(r0)
            if (r0 == 0) goto L38
            long r2 = r15.A01
            r13 = -1
            int r0 = (r2 > r13 ? 1 : (r2 == r13 ? 0 : -1))
            if (r0 == 0) goto L39
            long r11 = r15.A02
            long r6 = r11 + r2
            long r0 = r5.A02
            int r4 = (r6 > r0 ? 1 : (r6 == r0 ? 0 : -1))
            if (r4 != 0) goto L39
            long r0 = r5.A01
            int r4 = (r0 > r13 ? 1 : (r0 == r13 ? 0 : -1))
        L2f:
            if (r4 == 0) goto L33
            long r13 = r2 + r0
        L33:
            X.0HV r9 = new X.0HV
            r9.<init>(r10, r11, r13)
        L38:
            return r9
        L39:
            long r0 = r5.A01
            int r4 = (r0 > r13 ? 1 : (r0 == r13 ? 0 : -1))
            if (r4 == 0) goto L38
            long r11 = r5.A02
            long r7 = r11 + r0
            long r4 = r15.A02
            int r6 = (r7 > r4 ? 1 : (r7 == r4 ? 0 : -1))
            if (r6 != 0) goto L38
            int r4 = (r2 > r13 ? 1 : (r2 == r13 ? 0 : -1))
            goto L2f
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0HV.A01(X.0HV, java.lang.String):X.0HV");
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0HV c0hv = (C0HV) obj;
                if (this.A02 != c0hv.A02 || this.A01 != c0hv.A01 || !this.A03.equals(c0hv.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int iA0F = AnonymousClass001.A0F(this.A03, (((527 + ((int) this.A02)) * 31) + ((int) this.A01)) * 31);
        this.A00 = iA0F;
        return iA0F;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("RangedUri(referenceUri=");
        sbA0o.append(this.A03);
        sbA0o.append(", start=");
        sbA0o.append(this.A02);
        sbA0o.append(", length=");
        sbA0o.append(this.A01);
        return AnonymousClass002.A0r(sbA0o);
    }
}
