package X;

import java.util.concurrent.TimeUnit;

/* renamed from: X.1Mn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26161Mn {
    public String A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final boolean A05;
    public final boolean A06;
    public final boolean A07;
    public final boolean A08;
    public final boolean A09;
    public final boolean A0A;
    public final boolean A0B;
    public final boolean A0C;

    static {
        TimeUnit.SECONDS.toSeconds(2147483647L);
    }

    public C26161Mn() {
        this.A09 = false;
        this.A0A = true;
        this.A01 = -1;
        this.A04 = -1;
        this.A06 = false;
        this.A07 = false;
        this.A08 = false;
        this.A02 = -1;
        this.A03 = -1;
        this.A0C = false;
        this.A0B = false;
        this.A05 = false;
    }

    public C26161Mn(String str, int i, int i2, int i3, int i4, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8) {
        this.A09 = z;
        this.A0A = z2;
        this.A01 = i;
        this.A04 = i2;
        this.A06 = z3;
        this.A07 = z4;
        this.A08 = z5;
        this.A02 = i3;
        this.A03 = i4;
        this.A0C = z6;
        this.A0B = z7;
        this.A05 = z8;
        this.A00 = str;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x003b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C26161Mn A00(X.C1K1 r24) {
        /*
            Method dump skipped, instructions count: 384
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C26161Mn.A00(X.1K1):X.1Mn");
    }

    public final String toString() {
        String string = this.A00;
        if (string == null) {
            StringBuilder sb = new StringBuilder();
            if (this.A09) {
                sb.append("no-cache, ");
            }
            if (this.A0A) {
                sb.append("no-store, ");
            }
            int i = this.A01;
            if (i != -1) {
                sb.append("max-age=");
                sb.append(i);
                sb.append(", ");
            }
            int i2 = this.A04;
            if (i2 != -1) {
                sb.append("s-maxage=");
                sb.append(i2);
                sb.append(", ");
            }
            if (this.A06) {
                sb.append("private, ");
            }
            if (this.A07) {
                sb.append("public, ");
            }
            if (this.A08) {
                sb.append("must-revalidate, ");
            }
            int i3 = this.A02;
            if (i3 != -1) {
                sb.append("max-stale=");
                sb.append(i3);
                sb.append(", ");
            }
            int i4 = this.A03;
            if (i4 != -1) {
                sb.append("min-fresh=");
                sb.append(i4);
                sb.append(", ");
            }
            if (this.A0C) {
                sb.append("only-if-cached, ");
            }
            if (this.A0B) {
                sb.append("no-transform, ");
            }
            if (this.A05) {
                sb.append("immutable, ");
            }
            if (sb.length() == 0) {
                string = "";
            } else {
                sb.delete(sb.length() - 2, sb.length());
                string = sb.toString();
            }
            this.A00 = string;
        }
        return string;
    }
}
