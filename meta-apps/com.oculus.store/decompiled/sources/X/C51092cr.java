package X;

import android.view.ViewGroup;

/* renamed from: X.2cr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C51092cr extends ViewGroup.MarginLayoutParams {
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public float A04;
    public float A05;
    public float A06;
    public float A07;
    public float A08;
    public float A09;
    public float A0A;
    public int A0B;
    public int A0C;
    public int A0D;
    public int A0E;
    public int A0F;
    public int A0G;
    public int A0H;
    public int A0I;
    public int A0J;
    public int A0K;
    public int A0L;
    public int A0M;
    public int A0N;
    public int A0O;
    public int A0P;
    public int A0Q;
    public int A0R;
    public int A0S;
    public int A0T;
    public int A0U;
    public int A0V;
    public int A0W;
    public int A0X;
    public int A0Y;
    public int A0Z;
    public int A0a;
    public int A0b;
    public int A0c;
    public int A0d;
    public int A0e;
    public int A0f;
    public int A0g;
    public int A0h;
    public int A0i;
    public int A0j;
    public int A0k;
    public int A0l;
    public int A0m;
    public int A0n;
    public int A0o;
    public int A0p;
    public int A0q;
    public int A0r;
    public int A0s;
    public int A0t;
    public int A0u;
    public int A0v;
    public int A0w;
    public C51202d2 A0x;
    public String A0y;
    public String A0z;
    public boolean A10;
    public boolean A11;
    public boolean A12;
    public boolean A13;
    public boolean A14;
    public boolean A15;
    public boolean A16;
    public boolean A17;
    public boolean A18;
    public boolean A19;

    public C51092cr() {
        super(-2, -2);
        this.A0U = -1;
        this.A0V = -1;
        this.A01 = -1.0f;
        this.A12 = true;
        this.A0X = -1;
        this.A0Y = -1;
        this.A0p = -1;
        this.A0q = -1;
        this.A0u = -1;
        this.A0t = -1;
        this.A0G = -1;
        this.A0F = -1;
        this.A0C = -1;
        this.A0E = -1;
        this.A0D = -1;
        this.A0H = -1;
        this.A0I = 0;
        this.A00 = 0.0f;
        this.A0r = -1;
        this.A0s = -1;
        this.A0M = -1;
        this.A0L = -1;
        this.A0Q = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        this.A0T = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        this.A0R = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        this.A0O = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        this.A0S = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        this.A0P = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        this.A0N = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        this.A0B = 0;
        this.A19 = true;
        this.A13 = true;
        this.A02 = 0.5f;
        this.A09 = 0.5f;
        this.A0z = null;
        this.A04 = 0.0f;
        this.A0Z = 1;
        this.A03 = -1.0f;
        this.A0A = -1.0f;
        this.A0W = 0;
        this.A0v = 0;
        this.A0j = 0;
        this.A0i = 0;
        this.A0n = 0;
        this.A0m = 0;
        this.A0l = 0;
        this.A0k = 0;
        this.A08 = 1.0f;
        this.A07 = 1.0f;
        this.A0J = -1;
        this.A0K = -1;
        this.A0o = -1;
        this.A11 = false;
        this.A10 = false;
        this.A0y = null;
        this.A0w = 0;
        this.A14 = true;
        this.A18 = true;
        this.A17 = false;
        this.A15 = false;
        this.A16 = false;
        this.A0e = -1;
        this.A0f = -1;
        this.A0g = -1;
        this.A0h = -1;
        this.A0a = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        this.A0b = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        this.A06 = 0.5f;
        this.A0x = new C51202d2();
    }

    public final void A00() {
        this.A15 = false;
        this.A14 = true;
        this.A18 = true;
        int i = ((ViewGroup.LayoutParams) this).width;
        if (i == -2 && this.A11) {
            this.A14 = false;
            if (this.A0j == 0) {
                this.A0j = 1;
            }
        }
        int i2 = ((ViewGroup.LayoutParams) this).height;
        if (i2 == -2 && this.A10) {
            this.A18 = false;
            if (this.A0i == 0) {
                this.A0i = 1;
            }
        }
        if (i == 0 || i == -1) {
            this.A14 = false;
            if (i == 0 && this.A0j == 1) {
                ((ViewGroup.LayoutParams) this).width = -2;
                this.A11 = true;
            }
        }
        if (i2 == 0 || i2 == -1) {
            this.A18 = false;
            if (i2 == 0 && this.A0i == 1) {
                ((ViewGroup.LayoutParams) this).height = -2;
                this.A10 = true;
            }
        }
        if (this.A01 == -1.0f && this.A0U == -1 && this.A0V == -1) {
            return;
        }
        this.A15 = true;
        this.A14 = true;
        this.A18 = true;
        C51202d2 c51302dC = this.A0x;
        if (!(c51302dC instanceof C51302dC)) {
            c51302dC = new C51302dC();
            this.A0x = c51302dC;
        }
        ((C51302dC) c51302dC).A0Z(this.A0o);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0041  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0055  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x005b  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0094  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x009f  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00ad  */
    @Override // android.view.ViewGroup.MarginLayoutParams, android.view.ViewGroup.LayoutParams
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void resolveLayoutDirection(int r15) {
        /*
            Method dump skipped, instructions count: 232
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51092cr.resolveLayoutDirection(int):void");
    }
}
