package kotlin;

import java.util.concurrent.TimeUnit;

/* renamed from: X.0eS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0eS {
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
            StringBuilder sbA0b = AnonymousClass000.A0b();
            if (this.A08) {
                sbA0b.append("no-cache, ");
            }
            if (this.A09) {
                sbA0b.append("no-store, ");
            }
            int i = this.A01;
            if (i != -1) {
                sbA0b.append("max-age=");
                sbA0b.append(i);
                sbA0b.append(", ");
            }
            int i2 = this.A04;
            if (i2 != -1) {
                sbA0b.append("s-maxage=");
                sbA0b.append(i2);
                sbA0b.append(", ");
            }
            if (this.A05) {
                sbA0b.append("private, ");
            }
            if (this.A06) {
                sbA0b.append("public, ");
            }
            if (this.A07) {
                sbA0b.append("must-revalidate, ");
            }
            int i3 = this.A02;
            if (i3 != -1) {
                sbA0b.append("max-stale=");
                sbA0b.append(i3);
                sbA0b.append(", ");
            }
            int i4 = this.A03;
            if (i4 != -1) {
                sbA0b.append("min-fresh=");
                sbA0b.append(i4);
                sbA0b.append(", ");
            }
            if (this.A0B) {
                sbA0b.append("only-if-cached, ");
            }
            if (this.A0A) {
                sbA0b.append("no-transform, ");
            }
            if (sbA0b.length() == 0) {
                string = "";
            } else {
                sbA0b.delete(sbA0b.length() - 2, sbA0b.length());
                string = sbA0b.toString();
            }
            this.A00 = string;
        }
        return string;
    }

    public C0eS(boolean z, boolean z2, int i, int i2, boolean z3, boolean z4, boolean z5, int i3, int i4, boolean z6, boolean z7, String str) {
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
