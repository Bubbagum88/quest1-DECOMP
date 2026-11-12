package X;

import androidx.media3.common.Timeline;

/* renamed from: X.0UY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UY {
    public long A00;
    public C0UY A01;
    public C0VB A02;
    public C05030Lc A03;
    public C0VM A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public final C0MI A08;
    public final Object A09;
    public final C0L6[] A0A;
    public final C05K[] A0B;
    public final C0WU A0C;
    public final AbstractC06030Pb A0D;
    public final boolean[] A0E;

    public C0UY(C0VB c0vb, InterfaceC05550Ne interfaceC05550Ne, AbstractC06030Pb abstractC06030Pb, C0VM c0vm, C01E c01e, C0L6[] c0l6Arr, long j) {
        this.A0A = c0l6Arr;
        long j2 = c0vb.A03;
        this.A00 = j - j2;
        this.A0D = abstractC06030Pb;
        C0PM c0pm = c0vb.A04;
        Object obj = c0pm.A04;
        obj.getClass();
        this.A09 = obj;
        this.A02 = c0vb;
        this.A03 = C05030Lc.A03;
        this.A04 = c0vm;
        int length = c0l6Arr.length;
        this.A0B = new C05K[length];
        this.A0E = new boolean[length];
        C0VR c0vr = new C0VR(this, interfaceC05550Ne);
        this.A0C = c0vr;
        long j3 = c0vb.A01;
        C0MI c0miA3Q = c0vr.A01.A3Q(c0pm, c01e, j2);
        this.A08 = j3 != -9223372036854775807L ? new C0NW(c0miA3Q, 0L, j3, true) : c0miA3Q;
    }

    public final long A00() {
        if (!this.A07) {
            return this.A02.A03;
        }
        if (this.A06) {
            long jA5u = this.A08.A5u();
            if (jA5u != Long.MIN_VALUE) {
                return jA5u;
            }
        }
        return this.A02.A00;
    }

    public final long A01(C0VM c0vm, boolean[] zArr, long j, boolean z) {
        int length;
        int i = 0;
        while (true) {
            boolean z2 = true;
            if (i >= c0vm.A00) {
                break;
            }
            boolean[] zArr2 = this.A0E;
            if (z || !c0vm.A00(this.A04, i)) {
                z2 = false;
            }
            zArr2[i] = z2;
            i++;
        }
        C05K[] c05kArr = this.A0B;
        int i2 = 0;
        while (true) {
            length = this.A0A.length;
            if (i2 >= length) {
                break;
            }
            i2++;
        }
        this.A04 = c0vm;
        C0MI c0mi = this.A08;
        C0JN[] c0jnArr = c0vm.A04;
        long jALM = c0mi.ALM(c05kArr, c0jnArr, this.A0E, zArr, j);
        for (int i3 = 0; i3 < length; i3++) {
        }
        this.A06 = false;
        for (int i4 = 0; i4 < c05kArr.length; i4++) {
            if (c05kArr[i4] != null) {
                C0PR.A04(AnonymousClass000.A1V(c0vm.A03[i4]));
                this.A06 = true;
            } else {
                C0PR.A04(c0jnArr[i4] == null);
            }
        }
        return jALM;
    }

    public final C0VM A02(Timeline timeline, float f) {
        C0VM c0vmA05 = this.A0D.A05(timeline, this.A02.A04, this.A03, this.A0A);
        for (C0JN c0jn : c0vmA05.A04) {
            if (c0jn != null) {
                c0jn.AFn(f);
            }
        }
        return c0vmA05;
    }

    public final void A03() {
        C0WU c0wu = this.A0C;
        C0MI c0mi = this.A08;
        try {
            if (c0mi instanceof C0NW) {
                c0mi = ((C0NW) c0mi).A06;
            }
            c0wu.AK7(c0mi);
        } catch (RuntimeException e) {
            AbstractC06100Pi.A05("MediaPeriodHolder", "Period release failed.", e);
        }
    }

    public final void A04() {
        C0MI c0mi = this.A08;
        if (c0mi instanceof C0NW) {
            long j = this.A02.A01;
            if (j == -9223372036854775807L) {
                j = Long.MIN_VALUE;
            }
            C0NW c0nw = (C0NW) c0mi;
            c0nw.A02 = 0L;
            c0nw.A00 = j;
        }
    }

    public final void A05(long j) {
        C0PR.A04(this.A01 == null);
        if (this.A07) {
            this.A08.AJq(j - this.A00);
        }
    }

    public final void A06(Timeline timeline, float f) {
        this.A07 = true;
        this.A03 = this.A08.AAC();
        long jA01 = A01(A02(timeline, f), new boolean[this.A0A.length], this.A02.A03, false);
        long j = this.A00;
        C0VB c0vb = this.A02;
        this.A00 = j + (c0vb.A03 - jA01);
        this.A02 = c0vb.A01(jA01);
    }

    public final boolean A07() {
        if (this.A07) {
            return !this.A06 || this.A08.A5u() == Long.MIN_VALUE;
        }
        return false;
    }

    public C0UY(C0VB c0vb, C07290Uc c07290Uc, AbstractC06030Pb abstractC06030Pb, C0VM c0vm, C01E c01e, C0L6[] c0l6Arr, long j) {
        C0MI c0nw;
        this.A0A = c0l6Arr;
        this.A00 = j;
        this.A0D = abstractC06030Pb;
        C0VO c0vo = new C0VO(this, c07290Uc);
        this.A0C = c0vo;
        C0PM c0pm = c0vb.A04;
        this.A09 = c0pm.A04;
        this.A02 = c0vb;
        this.A03 = C05030Lc.A03;
        this.A04 = c0vm;
        int length = c0l6Arr.length;
        this.A0B = new C05K[length];
        this.A0E = new boolean[length];
        long j2 = c0vb.A03;
        long j3 = c0vb.A01;
        C0NY c0nyA08 = c0vo.A01.A08(c0pm, c01e, j2);
        if (j3 != -9223372036854775807L) {
            c0nw = new C0NW(c0nyA08, 0L, j3, true);
        } else {
            c0nw = c0nyA08;
        }
        this.A08 = c0nw;
    }
}
