package X;

import java.util.List;

/* renamed from: X.14V, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14V {
    public long A01;
    public List A02;
    public boolean A04;
    public final C14W A05;
    public final int A06;
    public final C14P A07;
    public final C14U A08;
    public final List A0B;
    public long A00 = 0;
    public final AnonymousClass154 A09 = new AnonymousClass154(this);
    public final AnonymousClass154 A0A = new AnonymousClass154(this);
    public AnonymousClass155 A03 = null;

    public static boolean A00(AnonymousClass155 anonymousClass155, C14V c14v) {
        synchronized (c14v) {
            if (c14v.A03 != null || (c14v.A08.A01 && c14v.A05.A01)) {
                return false;
            }
            c14v.A03 = anonymousClass155;
            c14v.notifyAll();
            c14v.A07.A01(c14v.A06);
            return true;
        }
    }

    public final AnonymousClass142 A01() {
        synchronized (this) {
            if (!this.A04 && (this.A06 & 1) != 1) {
                throw AnonymousClass000.A0A("reply before requesting the sink");
            }
        }
        return this.A05;
    }

    public final void A02() {
        boolean z;
        boolean A06;
        synchronized (this) {
            C14U c14u = this.A08;
            if (!c14u.A01 && c14u.A00) {
                C14W c14w = this.A05;
                if (c14w.A01 || c14w.A00) {
                    z = true;
                    A06 = A06();
                }
            }
            z = false;
            A06 = A06();
        }
        if (z) {
            A05(AnonymousClass155.CANCEL);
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
            C14U c14u = this.A08;
            if (c14u.A01 || c14u.A00) {
                C14W c14w = this.A05;
                if (c14w.A01 || c14w.A00) {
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
        C14W c14w = this.A05;
        if (c14w.A00) {
            str = "stream closed";
        } else {
            if (!c14w.A01) {
                AnonymousClass155 anonymousClass155 = this.A03;
                if (anonymousClass155 != null) {
                    throw new C15J(anonymousClass155);
                }
                return;
            }
            str = "stream finished";
        }
        throw C0S9.A0P(str);
    }

    public C14V(List list, C14P c14p, int i, boolean z, boolean z2) {
        this.A06 = i;
        this.A07 = c14p;
        this.A01 = c14p.A0G.A00();
        C14U c14u = new C14U(this, c14p.A04.A00());
        this.A08 = c14u;
        C14W c14w = new C14W(this);
        this.A05 = c14w;
        c14u.A01 = z2;
        c14w.A01 = z;
        this.A0B = list;
    }

    public final void A05(AnonymousClass155 anonymousClass155) {
        if (A00(anonymousClass155, this)) {
            C14P c14p = this.A07;
            c14p.A0F.A03(anonymousClass155, this.A06);
        }
    }
}
