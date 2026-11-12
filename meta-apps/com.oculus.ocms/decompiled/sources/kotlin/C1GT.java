package kotlin;

import java.util.Date;
import java.util.regex.Pattern;

/* renamed from: X.1GT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1GT {
    public final long A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final boolean A05;
    public final boolean A06;
    public final boolean A07;
    public final boolean A08;
    public static final Pattern A0C = Pattern.compile("(\\d{2,4})[^\\d]*");
    public static final Pattern A0A = Pattern.compile("(?i)(jan|feb|mar|apr|may|jun|jul|aug|sep|oct|nov|dec).*");
    public static final Pattern A09 = Pattern.compile("(\\d{1,2})[^\\d]*");
    public static final Pattern A0B = Pattern.compile("(\\d{1,2}):(\\d{1,2}):(\\d{1,2})[^\\d]*");

    public static int A00(String str, int i, int i2, boolean z) {
        char c;
        boolean z2;
        while (i < i2) {
            char cCharAt = str.charAt(i);
            if (cCharAt < ' ') {
                z2 = cCharAt != '\t';
            } else {
                if (cCharAt < 127) {
                    if (cCharAt >= '0') {
                        if (cCharAt > '9') {
                            if (cCharAt >= 'a') {
                                c = 'z';
                            } else if (cCharAt >= 'A') {
                                c = 'Z';
                            } else if (cCharAt == ':') {
                            }
                            if (cCharAt > c) {
                            }
                        }
                    }
                }
            }
            if (z2 == (!z)) {
                return i;
            }
            i++;
        }
        return i2;
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C1GT)) {
            return false;
        }
        C1GT c1gt = (C1GT) obj;
        return c1gt.A02.equals(this.A02) && c1gt.A04.equals(this.A04) && c1gt.A01.equals(this.A01) && c1gt.A03.equals(this.A03) && c1gt.A00 == this.A00 && c1gt.A08 == this.A08 && c1gt.A06 == this.A06 && c1gt.A07 == this.A07 && c1gt.A05 == this.A05;
    }

    public final int hashCode() {
        return ((((((C04780kz.A00(C04780kz.A05(this.A03, C04780kz.A05(this.A01, C04780kz.A05(this.A04, (527 + this.A02.hashCode()) * 31))), this.A00) + (!this.A08 ? 1 : 0)) * 31) + (!this.A06 ? 1 : 0)) * 31) + (!this.A07 ? 1 : 0)) * 31) + (!this.A05 ? 1 : 0);
    }

    public C1GT(String str, String str2, String str3, String str4, long j, boolean z, boolean z2, boolean z3, boolean z4) {
        this.A02 = str;
        this.A04 = str2;
        this.A00 = j;
        this.A01 = str3;
        this.A03 = str4;
        this.A08 = z;
        this.A06 = z2;
        this.A05 = z3;
        this.A07 = z4;
    }

    public final String toString() {
        String str;
        StringBuilder sbA0U = AnonymousClass000.A0U();
        C04790l0.A1G(this.A02, sbA0U);
        sbA0U.append(this.A04);
        if (this.A07) {
            long j = this.A00;
            if (j == Long.MIN_VALUE) {
                str = "; max-age=0";
            } else {
                sbA0U.append("; expires=");
                str = C1GS.A00.get().format(new Date(j));
            }
            sbA0U.append(str);
        }
        if (!this.A05) {
            sbA0U.append("; domain=");
            sbA0U.append(this.A01);
        }
        sbA0U.append("; path=");
        sbA0U.append(this.A03);
        if (this.A08) {
            sbA0U.append("; secure");
        }
        if (this.A06) {
            sbA0U.append("; httponly");
        }
        return sbA0U.toString();
    }
}
