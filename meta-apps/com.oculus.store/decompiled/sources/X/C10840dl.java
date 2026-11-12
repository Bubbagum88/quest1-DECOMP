package X;

import android.text.Layout;

/* renamed from: X.0dl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10840dl {
    public float A00;
    public int A02;
    public int A04;
    public Layout.Alignment A0C;
    public Layout.Alignment A0D;
    public C10830dk A0E;
    public String A0F;
    public String A0G;
    public String A0H;
    public String A0I;
    public boolean A0J;
    public boolean A0K;
    public int A07 = -1;
    public int A0B = -1;
    public int A03 = -1;
    public int A06 = -1;
    public int A05 = -1;
    public int A09 = -1;
    public int A08 = -1;
    public int A0A = -1;
    public float A01 = Float.MAX_VALUE;

    public final void A00(C10840dl c10840dl) {
        int i;
        Layout.Alignment alignment;
        Layout.Alignment alignment2;
        String str;
        if (c10840dl != null) {
            if (!this.A0K && c10840dl.A0K) {
                this.A04 = c10840dl.A04;
                this.A0K = true;
            }
            if (this.A03 == -1) {
                this.A03 = c10840dl.A03;
            }
            if (this.A06 == -1) {
                this.A06 = c10840dl.A06;
            }
            if (this.A0G == null && (str = c10840dl.A0G) != null) {
                this.A0G = str;
            }
            if (this.A07 == -1) {
                this.A07 = c10840dl.A07;
            }
            if (this.A0B == -1) {
                this.A0B = c10840dl.A0B;
            }
            if (this.A08 == -1) {
                this.A08 = c10840dl.A08;
            }
            if (this.A0D == null && (alignment2 = c10840dl.A0D) != null) {
                this.A0D = alignment2;
            }
            if (this.A0C == null && (alignment = c10840dl.A0C) != null) {
                this.A0C = alignment;
            }
            if (this.A0A == -1) {
                this.A0A = c10840dl.A0A;
            }
            if (this.A05 == -1) {
                this.A05 = c10840dl.A05;
                this.A00 = c10840dl.A00;
            }
            if (this.A0E == null) {
                this.A0E = c10840dl.A0E;
            }
            if (this.A01 == Float.MAX_VALUE) {
                this.A01 = c10840dl.A01;
            }
            if (this.A0I == null) {
                this.A0I = c10840dl.A0I;
            }
            if (this.A0F == null) {
                this.A0F = c10840dl.A0F;
            }
            if (!this.A0J && c10840dl.A0J) {
                this.A02 = c10840dl.A02;
                this.A0J = true;
            }
            if (this.A09 != -1 || (i = c10840dl.A09) == -1) {
                return;
            }
            this.A09 = i;
        }
    }
}
