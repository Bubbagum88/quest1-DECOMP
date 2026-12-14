package X;

import java.lang.ref.ReferenceQueue;

/* renamed from: X.0st, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01510st {
    public static final Thread A03;
    public static final C01500ss A01 = new C01500ss();
    public static final ReferenceQueue A02 = new ReferenceQueue();
    public static final C01490sr A00 = new C01490sr();

    static {
        Thread thread = new Thread() { // from class: X.0sp
            public static final String __redex_internal_original_name = "DestructorThread$1";

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                while (true) {
                    try {
                        AbstractC01480sq abstractC01480sq = (AbstractC01480sq) C01510st.A02.remove();
                        abstractC01480sq.destruct();
                        if (abstractC01480sq.previous == null) {
                            AbstractC01480sq abstractC01480sq2 = (AbstractC01480sq) C01510st.A01.A00.getAndSet(null);
                            while (abstractC01480sq2 != null) {
                                AbstractC01480sq abstractC01480sq3 = abstractC01480sq2.next;
                                AbstractC01480sq abstractC01480sq4 = C01510st.A00.A00;
                                abstractC01480sq2.next = abstractC01480sq4.next;
                                abstractC01480sq4.next = abstractC01480sq2;
                                abstractC01480sq2.next.previous = abstractC01480sq2;
                                abstractC01480sq2.previous = abstractC01480sq4;
                                abstractC01480sq2 = abstractC01480sq3;
                            }
                        }
                        AbstractC01480sq abstractC01480sq5 = abstractC01480sq.next;
                        abstractC01480sq5.previous = abstractC01480sq.previous;
                        abstractC01480sq.previous.next = abstractC01480sq5;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        A03 = thread;
        thread.start();
    }
}
