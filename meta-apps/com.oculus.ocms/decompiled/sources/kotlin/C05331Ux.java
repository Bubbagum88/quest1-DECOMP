package kotlin;

import java.util.concurrent.TimeUnit;

/* renamed from: X.1Ux, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05331Ux {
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

    static {
        TimeUnit.SECONDS.toSeconds(Integer.MAX_VALUE);
    }

    public final String toString() {
        String string = this.A00;
        if (string == null) {
            StringBuilder sbA0U = AnonymousClass000.A0U();
            if (this.A08) {
                sbA0U.append("no-cache, ");
            }
            if (this.A09) {
                sbA0U.append("no-store, ");
            }
            int i = this.A01;
            if (i != -1) {
                sbA0U.append("max-age=");
                sbA0U.append(i);
                sbA0U.append(", ");
            }
            int i2 = this.A04;
            if (i2 != -1) {
                sbA0U.append("s-maxage=");
                sbA0U.append(i2);
                sbA0U.append(", ");
            }
            if (this.A05) {
                sbA0U.append("private, ");
            }
            if (this.A06) {
                sbA0U.append("public, ");
            }
            if (this.A07) {
                sbA0U.append("must-revalidate, ");
            }
            int i3 = this.A02;
            if (i3 != -1) {
                sbA0U.append("max-stale=");
                sbA0U.append(i3);
                sbA0U.append(", ");
            }
            int i4 = this.A03;
            if (i4 != -1) {
                sbA0U.append("min-fresh=");
                sbA0U.append(i4);
                sbA0U.append(", ");
            }
            if (this.A0B) {
                sbA0U.append("only-if-cached, ");
            }
            if (this.A0A) {
                sbA0U.append("no-transform, ");
            }
            if (sbA0U.length() == 0) {
                string = "";
            } else {
                sbA0U.delete(sbA0U.length() - 2, sbA0U.length());
                string = sbA0U.toString();
            }
            this.A00 = string;
        }
        return string;
    }

    public C05331Ux(boolean z, boolean z2, int i, int i2, boolean z3, boolean z4, boolean z5, int i3, int i4, boolean z6, boolean z7, String str) {
        this.A08 = z;
        this.A09 = z2;
        this.A01 = i;
        this.A04 = i2;
        this.A05 = z3;
        this.A06 = z4;
        this.A07 = z5;
        this.A02 = i3;
        this.A03 = i4;
        this.A0B = z6;
        this.A0A = z7;
        this.A00 = str;
    }
}
