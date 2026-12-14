package X;

import java.lang.ref.ReferenceQueue;

/* renamed from: X.0Pk, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Pk {
    public static final Thread A03;
    public static final C0Pj A01 = new C0Pj();
    public static final ReferenceQueue A02 = new ReferenceQueue();
    public static final C0Pi A00 = new C0Pi();

    static {
        Thread thread = new Thread() { // from class: X.0Pg
            public static final String __redex_internal_original_name = "DestructorThread$1";

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                while (true) {
                    try {
                        C0Ph c0Ph = (C0Ph) C0Pk.A02.remove();
                        c0Ph.destruct();
                        if (c0Ph.A01 == null) {
                            C0Ph c0Ph2 = (C0Ph) C0Pk.A01.A00.getAndSet(null);
                            while (c0Ph2 != null) {
                                C0Ph c0Ph3 = c0Ph2.A00;
                                C0Ph c0Ph4 = C0Pk.A00.A00;
                                c0Ph2.A00 = c0Ph4.A00;
                                c0Ph4.A00 = c0Ph2;
                                c0Ph2.A00.A01 = c0Ph2;
                                c0Ph2.A01 = c0Ph4;
                                c0Ph2 = c0Ph3;
                            }
                        }
                        C0Ph c0Ph5 = c0Ph.A00;
                        c0Ph5.A01 = c0Ph.A01;
                        c0Ph.A01.A00 = c0Ph5;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        A03 = thread;
        thread.start();
    }
}
