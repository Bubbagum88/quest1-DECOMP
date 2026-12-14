package kotlin;

import java.io.IOException;
import java.util.List;

/* renamed from: X.as, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0166as {
    public long A01;
    public List<Yz> A02;
    public boolean A04;
    public final C0165aq A05;
    public final int A06;
    public final av A07;
    public final C0167at A08;
    public final List<Yz> A0B;
    public long A00 = 0;
    public final C0148a8 A09 = new C0148a8(this);
    public final C0148a8 A0A = new C0148a8(this);
    public EnumC0175bV A03 = null;

    public static boolean A00(EnumC0175bV enumC0175bV, C0166as c0166as) {
        synchronized (c0166as) {
            if (c0166as.A03 != null || (c0166as.A08.A01 && c0166as.A05.A01)) {
                return false;
            }
            c0166as.A03 = enumC0175bV;
            c0166as.notifyAll();
            c0166as.A07.A01(c0166as.A06);
            return true;
        }
    }

    public final YA A01() {
        synchronized (this) {
            if (!this.A04 && (this.A06 & 1) != 1) {
                throw AnonymousClass00.A0A("reply before requesting the sink");
            }
        }
        return this.A05;
    }

    public final void A02() throws IOException {
        boolean z;
        boolean A06;
        synchronized (this) {
            C0167at c0167at = this.A08;
            if (!c0167at.A01 && c0167at.A00) {
                C0165aq c0165aq = this.A05;
                if (c0165aq.A01 || c0165aq.A00) {
                    z = true;
                    A06 = A06();
                }
            }
            z = false;
            A06 = A06();
        }
        if (z) {
            A05(EnumC0175bV.CANCEL);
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
            C0167at c0167at = this.A08;
            if (c0167at.A01 || c0167at.A00) {
                C0165aq c0165aq = this.A05;
                if (c0165aq.A01 || c0165aq.A00) {
                    if (this.A04) {
                    }
                }
            }
            z = true;
        }
        return z;
    }

    public final void A03() throws IOException {
        String str;
        C0165aq c0165aq = this.A05;
        if (c0165aq.A00) {
            str = "stream closed";
        } else {
            if (!c0165aq.A01) {
                EnumC0175bV enumC0175bV = this.A03;
                if (enumC0175bV != null) {
                    throw new ZJ(enumC0175bV);
                }
                return;
            }
            str = "stream finished";
        }
        throw C0122Wf.A05(str);
    }

    /* JADX WARN: Incorrect types in method signature: (ILX/av;ZZLjava/util/List<LX/Yz;>;)V */
    public C0166as(List list, av avVar, int i, boolean z, boolean z2) {
        this.A06 = i;
        this.A07 = avVar;
        this.A01 = avVar.A0G.A00();
        C0167at c0167at = new C0167at(this, avVar.A04.A00());
        this.A08 = c0167at;
        C0165aq c0165aq = new C0165aq(this);
        this.A05 = c0165aq;
        c0167at.A01 = z2;
        c0165aq.A01 = z;
        this.A0B = list;
    }

    public final void A05(EnumC0175bV enumC0175bV) throws IOException {
        if (A00(enumC0175bV, this)) {
            av avVar = this.A07;
            avVar.A0F.A03(enumC0175bV, this.A06);
        }
    }
}
