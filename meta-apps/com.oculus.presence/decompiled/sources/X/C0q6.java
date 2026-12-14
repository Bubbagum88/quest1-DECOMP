package X;

import java.util.concurrent.TimeUnit;
import kotlin.jvm.internal.IntCompanionObject;

/* renamed from: X.0q6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0q6 {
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
        TimeUnit.SECONDS.toSeconds(IntCompanionObject.MAX_VALUE);
    }

    public final String toString() {
        String str = this.A00;
        if (str == null) {
            StringBuilder A0z = AnonymousClass001.A0z();
            if (this.A08) {
                A0z.append("no-cache, ");
            }
            if (this.A09) {
                A0z.append("no-store, ");
            }
            int i = this.A01;
            if (i != -1) {
                A0z.append("max-age=");
                A0z.append(i);
                A0z.append(", ");
            }
            int i2 = this.A04;
            if (i2 != -1) {
                A0z.append("s-maxage=");
                A0z.append(i2);
                A0z.append(", ");
            }
            if (this.A05) {
                A0z.append("private, ");
            }
            if (this.A06) {
                A0z.append("public, ");
            }
            if (this.A07) {
                A0z.append("must-revalidate, ");
            }
            int i3 = this.A02;
            if (i3 != -1) {
                A0z.append("max-stale=");
                A0z.append(i3);
                A0z.append(", ");
            }
            int i4 = this.A03;
            if (i4 != -1) {
                A0z.append("min-fresh=");
                A0z.append(i4);
                A0z.append(", ");
            }
            if (this.A0B) {
                A0z.append("only-if-cached, ");
            }
            if (this.A0A) {
                A0z.append("no-transform, ");
            }
            if (A0z.length() == 0) {
                str = "";
            } else {
                A0z.delete(A0z.length() - 2, A0z.length());
                str = A0z.toString();
            }
            this.A00 = str;
        }
        return str;
    }

    public C0q6(String str, int i, int i2, int i3, int i4, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7) {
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
