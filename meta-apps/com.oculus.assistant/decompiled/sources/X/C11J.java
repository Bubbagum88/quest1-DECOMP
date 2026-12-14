package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.util.concurrent.TimeUnit;

/* renamed from: X.11J, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11J {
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
            StringBuilder A0L = AnonymousClass000.A0L();
            if (this.A08) {
                A0L.append("no-cache, ");
            }
            if (this.A09) {
                A0L.append("no-store, ");
            }
            int i = this.A01;
            if (i != -1) {
                A0L.append("max-age=");
                A0L.append(i);
                A0L.append(", ");
            }
            int i2 = this.A04;
            if (i2 != -1) {
                A0L.append("s-maxage=");
                A0L.append(i2);
                A0L.append(", ");
            }
            if (this.A05) {
                A0L.append("private, ");
            }
            if (this.A06) {
                A0L.append("public, ");
            }
            if (this.A07) {
                A0L.append("must-revalidate, ");
            }
            int i3 = this.A02;
            if (i3 != -1) {
                A0L.append("max-stale=");
                A0L.append(i3);
                A0L.append(", ");
            }
            int i4 = this.A03;
            if (i4 != -1) {
                A0L.append("min-fresh=");
                A0L.append(i4);
                A0L.append(", ");
            }
            if (this.A0B) {
                A0L.append("only-if-cached, ");
            }
            if (this.A0A) {
                A0L.append("no-transform, ");
            }
            if (A0L.length() == 0) {
                str = OacrConstants.AUTO_SPEECH_DOMAIN;
            } else {
                A0L.delete(A0L.length() - 2, A0L.length());
                str = A0L.toString();
            }
            this.A00 = str;
        }
        return str;
    }

    public C11J(String str, int i, int i2, int i3, int i4, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7) {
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
