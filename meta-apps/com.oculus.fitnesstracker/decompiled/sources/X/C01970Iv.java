package X;

import java.lang.ref.ReferenceQueue;

/* renamed from: X.0Iv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01970Iv {
    public static final Thread A03;
    public static final C01960Iu A01 = new C01960Iu();
    public static final ReferenceQueue A02 = new ReferenceQueue();
    public static final C01950It A00 = new C01950It();

    static {
        Thread thread = new Thread() { // from class: X.0Ir
            public static final String __redex_internal_original_name = "DestructorThread$1";

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                while (true) {
                    try {
                        AbstractC01940Is abstractC01940Is = (AbstractC01940Is) C01970Iv.A02.remove();
                        abstractC01940Is.destruct();
                        if (abstractC01940Is.A01 == null) {
                            AbstractC01940Is abstractC01940Is2 = (AbstractC01940Is) C01970Iv.A01.A00.getAndSet(null);
                            while (abstractC01940Is2 != null) {
                                AbstractC01940Is abstractC01940Is3 = abstractC01940Is2.A00;
                                AbstractC01940Is abstractC01940Is4 = C01970Iv.A00.A00;
                                abstractC01940Is2.A00 = abstractC01940Is4.A00;
                                abstractC01940Is4.A00 = abstractC01940Is2;
                                abstractC01940Is2.A00.A01 = abstractC01940Is2;
                                abstractC01940Is2.A01 = abstractC01940Is4;
                                abstractC01940Is2 = abstractC01940Is3;
                            }
                        }
                        AbstractC01940Is abstractC01940Is5 = abstractC01940Is.A00;
                        abstractC01940Is5.A01 = abstractC01940Is.A01;
                        abstractC01940Is.A01.A00 = abstractC01940Is5;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        A03 = thread;
        thread.start();
    }
}
