package X;

import java.lang.ref.ReferenceQueue;

/* renamed from: X.1FT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1FT {
    public static final Thread A03;
    public static final C1FQ A01 = new C1FQ();
    public static final ReferenceQueue A02 = new ReferenceQueue();
    public static final C1FU A00 = new C1FU();

    static {
        Thread thread = new Thread() { // from class: X.1FS
            public static final String __redex_internal_original_name = "DestructorThread$1";

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                while (true) {
                    try {
                        C1FR c1fr = (C1FR) C1FT.A02.remove();
                        c1fr.destruct();
                        if (c1fr.A01 == null) {
                            C1FR c1fr2 = (C1FR) C1FT.A01.A00.getAndSet(null);
                            while (c1fr2 != null) {
                                C1FR c1fr3 = c1fr2.A00;
                                C1FR c1fr4 = C1FT.A00.A00;
                                c1fr2.A00 = c1fr4.A00;
                                c1fr4.A00 = c1fr2;
                                c1fr2.A00.A01 = c1fr2;
                                c1fr2.A01 = c1fr4;
                                c1fr2 = c1fr3;
                            }
                        }
                        C1FR c1fr5 = c1fr.A00;
                        c1fr5.A01 = c1fr.A01;
                        c1fr.A01.A00 = c1fr5;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        A03 = thread;
        thread.start();
    }
}
