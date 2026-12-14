package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0u6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0u6<Z> implements C0JH<Z> {
    public int A00;
    public boolean A01;
    public final C0JH<Z> A02;
    public final boolean A03;
    public final C0IV A04;
    public final C0u9 A05;

    public final void A00() {
        boolean z;
        synchronized (this) {
            int i = this.A00;
            if (i <= 0) {
                throw AnonymousClass001.A0N("Cannot release a recycled or not yet acquired resource");
            }
            int i2 = i - 1;
            this.A00 = i2;
            z = i2 == 0;
        }
        if (z) {
            C0u9 c0u9 = this.A05;
            C0IV c0iv = this.A04;
            C01920Ir c01920Ir = c0u9.A00;
            synchronized (c01920Ir) {
                C0Iq remove = c01920Ir.A02.remove(c0iv);
                if (remove != null) {
                    remove.clear();
                }
            }
            if (this.A03) {
                c0u9.A06.A03(c0iv, this);
                return;
            }
            C0JJ c0jj = c0u9.A05;
            synchronized (c0jj) {
                if (c0jj.A00) {
                    c0jj.A01.obtainMessage(1, this).sendToTarget();
                } else {
                    c0jj.A00 = true;
                    A7j();
                    c0jj.A00 = false;
                }
            }
        }
    }

    public final synchronized void A01() {
        if (this.A01) {
            throw AnonymousClass001.A0N("Cannot acquire a recycled resource");
        }
        this.A00++;
    }

    @Override // kotlin.C0JH
    public final synchronized void A7j() {
        if (this.A00 > 0) {
            throw AnonymousClass001.A0N("Cannot recycle a resource while it is still acquired");
        }
        if (this.A01) {
            throw AnonymousClass001.A0N("Cannot recycle a resource that has already been recycled");
        }
        this.A01 = true;
        this.A02.A7j();
    }

    public final synchronized String toString() {
        StringBuilder A0g;
        A0g = AnonymousClass001.A0g();
        A0g.append("EngineResource{isMemoryCacheable=");
        A0g.append(this.A03);
        A0g.append(", listener=");
        A0g.append(this.A05);
        A0g.append(", key=");
        A0g.append(this.A04);
        A0g.append(", acquired=");
        A0g.append(this.A00);
        A0g.append(", isRecycled=");
        A0g.append(this.A01);
        A0g.append(", resource=");
        A0g.append(this.A02);
        A0g.append('}');
        return A0g.toString();
    }

    @Override // kotlin.C0JH
    @NonNull
    public final Class<Z> A4C() {
        return this.A02.A4C();
    }

    @Override // kotlin.C0JH
    @NonNull
    public final Z get() {
        return this.A02.get();
    }

    @Override // kotlin.C0JH
    public final int getSize() {
        return this.A02.getSize();
    }

    public C0u6(C0IV c0iv, C0u9 c0u9, C0JH c0jh, boolean z) {
        C0LR.A01(c0jh);
        this.A02 = c0jh;
        this.A03 = z;
        this.A04 = c0iv;
        C0LR.A01(c0u9);
        this.A05 = c0u9;
    }
}
