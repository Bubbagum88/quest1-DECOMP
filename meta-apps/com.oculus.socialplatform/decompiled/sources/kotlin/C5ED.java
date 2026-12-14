package kotlin;

import java.lang.ref.ReferenceQueue;

/* renamed from: X.5ED, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C5ED {
    public static final Thread A03;
    public static final C5EH A01 = new C5EH();
    public static final ReferenceQueue A02 = new ReferenceQueue();
    public static final C5E9 A00 = new C5E9();

    static {
        Thread thread = new Thread() { // from class: X.5EC
            public static final String __redex_internal_original_name = "DestructorThread$1";

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                while (true) {
                    try {
                        C5EF c5ef = (C5EF) C5ED.A02.remove();
                        c5ef.destruct();
                        if (c5ef.A01 == null) {
                            C5EF andSet = C5ED.A01.A00.getAndSet(null);
                            while (andSet != null) {
                                C5EF c5ef2 = andSet.A00;
                                C5EF c5ef3 = C5ED.A00.A00;
                                andSet.A00 = c5ef3.A00;
                                c5ef3.A00 = andSet;
                                andSet.A00.A01 = andSet;
                                andSet.A01 = c5ef3;
                                andSet = c5ef2;
                            }
                        }
                        C5EF c5ef4 = c5ef.A00;
                        c5ef4.A01 = c5ef.A01;
                        c5ef.A01.A00 = c5ef4;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        A03 = thread;
        thread.start();
    }
}
