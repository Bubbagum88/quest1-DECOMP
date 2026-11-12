package X;

/* renamed from: X.1gE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32061gE extends AbstractC32091gH {
    public long A00;
    public C12940hh<C1g8<?>> A01;
    public boolean A02;

    @Override // X.AbstractC32091gH
    public final AbstractC32091gH A04(String str, int i) {
        AbstractC32321ge.A00(i);
        return str != null ? new C32071gF(str, this) : this;
    }

    public abstract long A07();

    public abstract void A08();

    public final void A09(C1g8<?> c1g8) {
        C12940hh<C1g8<?>> c12940hh = this.A01;
        if (c12940hh == null) {
            c12940hh = new C12940hh<>();
            this.A01 = c12940hh;
        }
        c12940hh.addLast(c1g8);
    }

    public final void A0A(boolean z) {
        long j = this.A00 - (z ? 4294967296L : 1L);
        this.A00 = j;
        if (j > 0 || !this.A02) {
            return;
        }
        A08();
    }

    public final boolean A0B() {
        C12940hh<C1g8<?>> c12940hh = this.A01;
        if (c12940hh == null) {
            return false;
        }
        C1g8<?> c1g8RemoveFirst = c12940hh.isEmpty() ? null : c12940hh.removeFirst();
        if (c1g8RemoveFirst == null) {
            return false;
        }
        c1g8RemoveFirst.run();
        return true;
    }
}
