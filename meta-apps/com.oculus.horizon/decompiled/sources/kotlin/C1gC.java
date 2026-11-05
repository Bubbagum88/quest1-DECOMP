package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1gC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1gC {
    public String A00;
    public String A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final int A06;
    public final int A07;
    public final int A08;
    public final boolean A09;
    public final boolean A0A;

    public final long A00() {
        int i = this.A06;
        int i2 = this.A02;
        int i3 = this.A05;
        int i4 = this.A07;
        int i5 = this.A08;
        boolean z = this.A09;
        boolean z2 = this.A0A;
        return (i5 << 54) | (z ? 1152921504606846976L : 0L) | (i << 48) | ((i2 & 65535) << 32) | ((65535 & i3) << 16) | i4 | ((z2 ? 1L : 0L) << 61);
    }

    public C1gC(String str, String str2, int i, int i2, int i3, int i4, int i5, int i6, int i7, boolean z, boolean z2) {
        this.A00 = str;
        this.A01 = str2;
        this.A04 = i;
        this.A02 = i2;
        this.A05 = i3;
        this.A07 = i4;
        this.A06 = i5;
        this.A08 = i6;
        this.A09 = z;
        this.A0A = z2;
        this.A03 = i7;
    }
}
