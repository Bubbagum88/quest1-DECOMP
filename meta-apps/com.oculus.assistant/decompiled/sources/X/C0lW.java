package X;

/* renamed from: X.0lW, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0lW implements Runnable, Comparable, InterfaceC09010oC, InterfaceC10030qR {
    public static final String __redex_internal_original_name = "EventLoopImplBase$DelayedTask";
    public int A00 = -1;
    public long A01;
    public Object A02;

    @Override // X.InterfaceC09010oC
    public final synchronized void A1q() {
        C08350m6 c08350m6;
        Object obj = this.A02;
        C08400mB c08400mB = C08390mA.A01;
        if (obj != c08400mB) {
            if ((obj instanceof C08350m6) && (c08350m6 = (C08350m6) obj) != null) {
                synchronized (c08350m6) {
                    Object obj2 = this.A02;
                    if ((obj2 instanceof C08040lX) && ((C08040lX) obj2) != null) {
                        c08350m6.A02(this.A00);
                    }
                }
            }
            this.A02 = c08400mB;
        }
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        long j = this.A01 - ((C0lW) obj).A01;
        if (j > 0) {
            return 1;
        }
        return j < 0 ? -1 : 0;
    }

    public String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Delayed[nanos=");
        A0O.append(this.A01);
        return AnonymousClass000.A0J(A0O, ']');
    }

    public C0lW(long j) {
        this.A01 = j;
    }
}
