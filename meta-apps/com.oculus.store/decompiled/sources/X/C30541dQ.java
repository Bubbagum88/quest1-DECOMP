package X;

import java.util.Iterator;

/* renamed from: X.1dQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30541dQ implements C0M1 {
    public final int $t;
    public final Object A00;

    public C30541dQ(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // X.C0M1
    public final Iterator<T> iterator() {
        switch (this.$t) {
            case 0:
                return ((Iterable) this.A00).iterator();
            case 1:
                C2O2 c2o2 = (C2O2) this.A00;
                C13030hq c13030hq = new C13030hq();
                c13030hq.A02 = AbstractC29551be.A01(c13030hq, c13030hq, c2o2);
                return c13030hq;
            case 2:
                return (Iterator) this.A00;
            default:
                return new C11370ee((CharSequence) this.A00);
        }
    }
}
