package X;

import kotlin.Unit;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.19v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC025119v implements Comparable, Runnable, C1Ab, InterfaceC02581Ae {
    public static final String __redex_internal_original_name = "EventLoopImplBase$DelayedResumeTask";
    public int A00 = -1;
    public long A01;
    public Object A02;
    public final C17G A03;
    public final /* synthetic */ AbstractC025019u A04;

    @Override // X.C1Ab
    public final synchronized void dispose() {
        C1AL c1al;
        Object obj = this.A02;
        C17Q c17q = C1AM.A01;
        if (obj != c17q) {
            if ((obj instanceof C1AL) && (c1al = (C1AL) obj) != null) {
                synchronized (c1al) {
                    Object obj2 = this.A02;
                    if ((obj2 instanceof C025219w) && ((C025219w) obj2) != null) {
                        c1al.A02(this.A00);
                    }
                }
            }
            this.A02 = c17q;
        }
    }

    public RunnableC025119v(C17G c17g, AbstractC025019u abstractC025019u, long j) {
        this.A04 = abstractC025019u;
        this.A01 = j;
        this.A03 = c17g;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        long j = this.A01 - ((RunnableC025119v) obj).A01;
        if (j > 0) {
            return 1;
        }
        return j < 0 ? -1 : 0;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A03.A5b(Unit.INSTANCE, this.A04);
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("Delayed[nanos=");
        A0o.append(this.A01);
        return Intrinsics.stringPlus(AnonymousClass000.A0l(A0o, ']'), this.A03);
    }
}
