package X;

/* renamed from: X.1gO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractRunnableC32161gO implements Runnable, Comparable<AbstractRunnableC32161gO>, InterfaceC17360qe, InterfaceC32631hC {
    public static final String __redex_internal_original_name = "EventLoopImplBase$DelayedTask";
    public int A00;
    public long A01;
    public volatile Object A02;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(AbstractRunnableC32161gO abstractRunnableC32161gO) {
        long j = this.A01 - abstractRunnableC32161gO.A01;
        if (j > 0) {
            return 1;
        }
        return j < 0 ? -1 : 0;
    }

    @Override // X.InterfaceC17360qe
    public final void dispose() {
        C32481gu c32481gu;
        synchronized (this) {
            Object obj = this.A02;
            C31221ef c31221ef = AbstractC32431gp.A01;
            if (obj != c31221ef) {
                if ((obj instanceof C32481gu) && (c32481gu = (C32481gu) obj) != null) {
                    synchronized (c32481gu) {
                        Object obj2 = this.A02;
                        if ((obj2 instanceof C32131gL) && ((C32131gL) obj2) != null) {
                            c32481gu.A02(this.A00);
                        }
                    }
                }
                this.A02 = c31221ef;
            }
        }
    }

    public String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Delayed[nanos=");
        sbA0o.append(this.A01);
        return AnonymousClass002.A0p(sbA0o);
    }
}
