package X;

import java.util.Arrays;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0BK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BK {
    public C03T A00;
    public boolean A01;
    public final C08Z A02;
    public final String A03;
    public final String A04;
    public final String A05;
    public final String A06;
    public final String A07;
    public final AtomicBoolean A08;
    public final boolean A09;
    public final boolean A0A;
    public final String A0B;
    public final AtomicBoolean A0C;

    public C0BK(C03T c03t, C08Z c08z, String str, String str2, String str3, String str4, boolean z, boolean z2) {
        this.A07 = str;
        this.A03 = str2;
        this.A04 = str3;
        this.A0C = null;
        this.A08 = null;
        this.A00 = c03t;
        this.A02 = c08z;
        this.A09 = z;
        this.A01 = z2;
        this.A06 = "unknown";
        this.A05 = "unknown";
        this.A0A = false;
        this.A0B = str4;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0BK c0bk = (C0BK) obj;
                if (!AbstractC006402v.A00(this.A07, c0bk.A07) || !AbstractC006402v.A00(this.A03, c0bk.A03) || !AbstractC006402v.A00(this.A04, c0bk.A04) || !AbstractC006402v.A00(this.A0C, c0bk.A0C) || this.A02 != c0bk.A02 || this.A00 != c0bk.A00 || this.A09 != c0bk.A09 || this.A01 != c0bk.A01 || !AbstractC006402v.A00(this.A0B, c0bk.A0B)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A07, this.A03, this.A04, this.A0C, this.A00, this.A02, Boolean.valueOf(this.A09), Boolean.valueOf(this.A01)});
    }

    public C0BK(C03T c03t, C08Z c08z, String str, String str2, String str3, String str4, String str5, String str6, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, boolean z, boolean z2, boolean z3) {
        this.A07 = str;
        this.A03 = str2;
        this.A04 = str3;
        this.A0C = atomicBoolean;
        this.A08 = atomicBoolean2;
        this.A00 = c03t;
        this.A02 = c08z;
        this.A09 = z;
        this.A01 = z2;
        this.A06 = str4;
        this.A05 = str5;
        this.A0A = z3;
        this.A0B = str6;
    }
}
