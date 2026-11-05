package kotlin;

import java.lang.ref.ReferenceQueue;

/* renamed from: X.2c5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12342c5 {
    public static final Thread A03;
    public static final C12362c7 A01 = new C12362c7();
    public static final ReferenceQueue A02 = new ReferenceQueue();
    public static final C12352c6 A00 = new C12352c6();

    static {
        Thread thread = new Thread() { // from class: X.2c4
            public static final String __redex_internal_original_name = "DestructorThread$1";

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                while (true) {
                    try {
                        AbstractC12322c3 abstractC12322c3 = (AbstractC12322c3) C12342c5.A02.remove();
                        abstractC12322c3.destruct();
                        if (abstractC12322c3.A01 == null) {
                            AbstractC12322c3 andSet = C12342c5.A01.A00.getAndSet(null);
                            while (andSet != null) {
                                AbstractC12322c3 abstractC12322c32 = andSet.A00;
                                AbstractC12322c3 abstractC12322c33 = C12342c5.A00.A00;
                                andSet.A00 = abstractC12322c33.A00;
                                abstractC12322c33.A00 = andSet;
                                andSet.A00.A01 = andSet;
                                andSet.A01 = abstractC12322c33;
                                andSet = abstractC12322c32;
                            }
                        }
                        AbstractC12322c3 abstractC12322c34 = abstractC12322c3.A00;
                        abstractC12322c34.A01 = abstractC12322c3.A01;
                        abstractC12322c3.A01.A00 = abstractC12322c34;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        A03 = thread;
        thread.start();
    }
}
