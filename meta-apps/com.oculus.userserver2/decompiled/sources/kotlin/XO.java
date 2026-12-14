package kotlin;

import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public final class XO {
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
        String str = this.A00;
        if (str == null) {
            StringBuilder A0K = AnonymousClass00.A0K();
            if (this.A08) {
                A0K.append("no-cache, ");
            }
            if (this.A09) {
                A0K.append("no-store, ");
            }
            int i = this.A01;
            if (i != -1) {
                C0122Wf.A0Q("max-age=", A0K, i);
            }
            int i2 = this.A04;
            if (i2 != -1) {
                C0122Wf.A0Q("s-maxage=", A0K, i2);
            }
            if (this.A05) {
                A0K.append("private, ");
            }
            if (this.A06) {
                A0K.append("public, ");
            }
            if (this.A07) {
                A0K.append("must-revalidate, ");
            }
            int i3 = this.A02;
            if (i3 != -1) {
                C0122Wf.A0Q("max-stale=", A0K, i3);
            }
            int i4 = this.A03;
            if (i4 != -1) {
                C0122Wf.A0Q("min-fresh=", A0K, i4);
            }
            if (this.A0B) {
                A0K.append("only-if-cached, ");
            }
            if (this.A0A) {
                A0K.append("no-transform, ");
            }
            if (A0K.length() == 0) {
                str = "";
            } else {
                A0K.delete(A0K.length() - 2, A0K.length());
                str = A0K.toString();
            }
            this.A00 = str;
        }
        return str;
    }

    public XO(boolean z, boolean z2, int i, int i2, boolean z3, boolean z4, boolean z5, int i3, int i4, boolean z6, boolean z7, String str) {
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
