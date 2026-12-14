package kotlin;

import java.lang.ref.ReferenceQueue;

/* renamed from: X.5EA, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C5EA {
    public static final Thread A03;
    public static final C5EG A01 = new C5EG();
    public static final ReferenceQueue A02 = new ReferenceQueue();
    public static final C5E8 A00 = new C5E8();

    static {
        Thread thread = new Thread() { // from class: X.5EB
            public static final String __redex_internal_original_name = "DestructorThread$1";

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                while (true) {
                    try {
                        C5EE c5ee = (C5EE) C5EA.A02.remove();
                        c5ee.destruct();
                        if (c5ee.A01 == null) {
                            C5EE andSet = C5EA.A01.A00.getAndSet(null);
                            while (andSet != null) {
                                C5EE c5ee2 = andSet.A00;
                                C5EE c5ee3 = C5EA.A00.A00;
                                andSet.A00 = c5ee3.A00;
                                c5ee3.A00 = andSet;
                                andSet.A00.A01 = andSet;
                                andSet.A01 = c5ee3;
                                andSet = c5ee2;
                            }
                        }
                        C5EE c5ee4 = c5ee.A00;
                        c5ee4.A01 = c5ee.A01;
                        c5ee.A01.A00 = c5ee4;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        A03 = thread;
        thread.start();
    }
}
