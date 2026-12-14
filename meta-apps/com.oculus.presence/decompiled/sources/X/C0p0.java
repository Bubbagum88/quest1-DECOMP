package X;

import java.util.List;
import okio.Sink;

/* renamed from: X.0p0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0p0 {
    public long A01;
    public List A02;
    public boolean A04;
    public final C0Yu A05;
    public final int A06;
    public final C0p2 A07;
    public final C0Yt A08;
    public final List A0B;
    public long A00 = 0;
    public final C0UO A09 = new C0UO(this);
    public final C0UO A0A = new C0UO(this);
    public C0pA A03 = null;

    public static boolean A00(C0pA c0pA, C0p0 c0p0) {
        synchronized (c0p0) {
            if (c0p0.A03 != null || (c0p0.A08.A01 && c0p0.A05.A01)) {
                return false;
            }
            c0p0.A03 = c0pA;
            c0p0.notifyAll();
            c0p0.A07.A01(c0p0.A06);
            return true;
        }
    }

    public final Sink A01() {
        synchronized (this) {
            if (!this.A04 && (this.A06 & 1) != 1) {
                throw AnonymousClass000.A0Z("reply before requesting the sink");
            }
        }
        return this.A05;
    }

    public final void A02() {
        boolean z;
        boolean A06;
        synchronized (this) {
            C0Yt c0Yt = this.A08;
            if (!c0Yt.A01 && c0Yt.A00) {
                C0Yu c0Yu = this.A05;
                if (c0Yu.A01 || c0Yu.A00) {
                    z = true;
                    A06 = A06();
                }
            }
            z = false;
            A06 = A06();
        }
        if (z) {
            A05(C0pA.CANCEL);
        } else {
            if (A06) {
                return;
            }
            this.A07.A01(this.A06);
        }
    }

    public final void A04() {
        boolean A06;
        synchronized (this) {
            this.A08.A01 = true;
            A06 = A06();
            notifyAll();
        }
        if (A06) {
            return;
        }
        this.A07.A01(this.A06);
    }

    public final synchronized boolean A06() {
        boolean z;
        z = false;
        if (this.A03 == null) {
            C0Yt c0Yt = this.A08;
            if (c0Yt.A01 || c0Yt.A00) {
                C0Yu c0Yu = this.A05;
                if (c0Yu.A01 || c0Yu.A00) {
                    if (this.A04) {
                    }
                }
            }
            z = true;
        }
        return z;
    }

    public final void A03() {
        String str;
        C0Yu c0Yu = this.A05;
        if (c0Yu.A00) {
            str = "stream closed";
        } else {
            if (!c0Yu.A01) {
                C0pA c0pA = this.A03;
                if (c0pA != null) {
                    throw new C0ot(c0pA);
                }
                return;
            }
            str = "stream finished";
        }
        throw AnonymousClass002.A0e(str);
    }

    public C0p0(List list, C0p2 c0p2, int i, boolean z, boolean z2) {
        this.A06 = i;
        this.A07 = c0p2;
        this.A01 = c0p2.A0G.A00();
        C0Yt c0Yt = new C0Yt(this, c0p2.A04.A00());
        this.A08 = c0Yt;
        C0Yu c0Yu = new C0Yu(this);
        this.A05 = c0Yu;
        c0Yt.A01 = z2;
        c0Yu.A01 = z;
        this.A0B = list;
    }

    public final void A05(C0pA c0pA) {
        if (A00(c0pA, this)) {
            C0p2 c0p2 = this.A07;
            c0p2.A0F.A03(c0pA, this.A06);
        }
    }
}
