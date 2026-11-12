package X;

import com.facebook.exoplayer.monitor.VpsEventCallback;

/* renamed from: X.0Bi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02600Bi {
    public C0SU A00;
    public C05140Ln A01;
    public C02760By A02;
    public final C0W8 A03;
    public final VpsEventCallback A04;
    public final String A05;
    public final boolean A06;
    public final boolean A07;
    public final boolean A08;
    public final boolean A09;
    public final boolean A0A;

    public C02600Bi(C0W8 c0w8, VpsEventCallback vpsEventCallback, String str, boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        this.A03 = c0w8;
        this.A05 = str;
        this.A04 = vpsEventCallback;
        this.A08 = z;
        this.A07 = z2;
        this.A06 = z3;
        this.A0A = z4;
        this.A09 = z5;
    }

    public final synchronized void A00() {
        C02760By c02760By;
        C05140Ln c05140Ln;
        if (this.A0A && (c02760By = this.A02) != null) {
            C0SU c0su = c02760By.A01;
            VpsEventCallback vpsEventCallback = this.A04;
            if (vpsEventCallback != null && (c05140Ln = this.A01) != null) {
                AbstractC05120Ll.A00(c0su, c05140Ln, vpsEventCallback, this.A05, 1L, this.A08, this.A07, this.A06, true, this.A09);
                this.A01 = null;
            }
        }
    }
}
