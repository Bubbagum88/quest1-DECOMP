package X;

import java.util.Date;
import java.util.regex.Pattern;

/* renamed from: X.1Ky, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25761Ky {
    public final String A00;
    public final String A01;
    public final long A02;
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

    public C25761Ky(String str, String str2, String str3) {
        this.A00 = str2;
        this.A01 = str3;
        this.A02 = 253402300799999L;
        this.A03 = str;
        this.A04 = "/";
        this.A08 = false;
        this.A06 = false;
        this.A07 = false;
        this.A05 = false;
    }

    public C25761Ky(String str, String str2, String str3, String str4, long j, boolean z, boolean z2, boolean z3, boolean z4) {
        this.A00 = str;
        this.A01 = str2;
        this.A02 = j;
        this.A03 = str3;
        this.A04 = str4;
        this.A08 = z;
        this.A06 = z2;
        this.A05 = z3;
        this.A07 = z4;
    }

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

    public final String A01(boolean z) {
        String str;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        AnonymousClass002.A1A(this.A00, sbA0l);
        sbA0l.append(this.A01);
        if (this.A07) {
            long j = this.A02;
            if (j == Long.MIN_VALUE) {
                str = "; max-age=0";
            } else {
                sbA0l.append("; expires=");
                str = C1NV.A00.get().format(new Date(j));
            }
            sbA0l.append(str);
        }
        if (!this.A05) {
            sbA0l.append("; domain=");
            if (z) {
                sbA0l.append(".");
            }
            sbA0l.append(this.A03);
        }
        sbA0l.append("; path=");
        sbA0l.append(this.A04);
        if (this.A08) {
            sbA0l.append("; secure");
        }
        if (this.A06) {
            sbA0l.append("; httponly");
        }
        return sbA0l.toString();
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C25761Ky)) {
            return false;
        }
        C25761Ky c25761Ky = (C25761Ky) obj;
        return c25761Ky.A00.equals(this.A00) && c25761Ky.A01.equals(this.A01) && c25761Ky.A03.equals(this.A03) && c25761Ky.A04.equals(this.A04) && c25761Ky.A02 == this.A02 && c25761Ky.A08 == this.A08 && c25761Ky.A06 == this.A06 && c25761Ky.A07 == this.A07 && c25761Ky.A05 == this.A05;
    }

    public final int hashCode() {
        return ((((((AnonymousClass002.A04(AnonymousClass001.A0E(this.A04, AnonymousClass001.A0E(this.A03, AnonymousClass001.A0E(this.A01, AnonymousClass002.A0E(this.A00)))), this.A02) + (!this.A08 ? 1 : 0)) * 31) + (!this.A06 ? 1 : 0)) * 31) + (!this.A07 ? 1 : 0)) * 31) + (!this.A05 ? 1 : 0);
    }

    public final String toString() {
        return A01(false);
    }
}
