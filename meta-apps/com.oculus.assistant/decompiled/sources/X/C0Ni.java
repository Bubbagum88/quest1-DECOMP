package X;

import java.lang.ref.ReferenceQueue;

/* renamed from: X.0Ni, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ni {
    public static final Thread A03;
    public static final C0Nh A01 = new C0Nh();
    public static final ReferenceQueue A02 = new ReferenceQueue();
    public static final C0Ng A00 = new C0Ng();

    static {
        Thread thread = new Thread() { // from class: X.0Ne
            public static final String __redex_internal_original_name = "DestructorThread$1";

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                while (true) {
                    try {
                        AbstractC02340Nf abstractC02340Nf = (AbstractC02340Nf) C0Ni.A02.remove();
                        abstractC02340Nf.destruct();
                        if (abstractC02340Nf.A01 == null) {
                            AbstractC02340Nf abstractC02340Nf2 = (AbstractC02340Nf) C0Ni.A01.A00.getAndSet(null);
                            while (abstractC02340Nf2 != null) {
                                AbstractC02340Nf abstractC02340Nf3 = abstractC02340Nf2.A00;
                                AbstractC02340Nf abstractC02340Nf4 = C0Ni.A00.A00;
                                abstractC02340Nf2.A00 = abstractC02340Nf4.A00;
                                abstractC02340Nf4.A00 = abstractC02340Nf2;
                                abstractC02340Nf2.A00.A01 = abstractC02340Nf2;
                                abstractC02340Nf2.A01 = abstractC02340Nf4;
                                abstractC02340Nf2 = abstractC02340Nf3;
                            }
                        }
                        AbstractC02340Nf abstractC02340Nf5 = abstractC02340Nf.A00;
                        abstractC02340Nf5.A01 = abstractC02340Nf.A01;
                        abstractC02340Nf.A01.A00 = abstractC02340Nf5;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        A03 = thread;
        thread.start();
    }
}
