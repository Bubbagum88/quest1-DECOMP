package kotlin;

import java.lang.ref.ReferenceQueue;

/* renamed from: X.0OQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OQ {
    public static final Thread A03;
    public static final C0OP A01 = new C0OP();
    public static final ReferenceQueue A02 = new ReferenceQueue();
    public static final C0OO A00 = new C0OO();

    static {
        Thread thread = new Thread() { // from class: X.0OM
            public static final String __redex_internal_original_name = "DestructorThread$1";

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                while (true) {
                    try {
                        C0ON c0on = (C0ON) C0OQ.A02.remove();
                        c0on.destruct();
                        if (c0on.A01 == null) {
                            C0ON andSet = C0OQ.A01.A00.getAndSet(null);
                            while (andSet != null) {
                                C0ON c0on2 = andSet.A00;
                                C0ON c0on3 = C0OQ.A00.A00;
                                andSet.A00 = c0on3.A00;
                                c0on3.A00 = andSet;
                                andSet.A00.A01 = andSet;
                                andSet.A01 = c0on3;
                                andSet = c0on2;
                            }
                        }
                        C0ON c0on4 = c0on.A00;
                        c0on4.A01 = c0on.A01;
                        c0on.A01.A00 = c0on4;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        A03 = thread;
        thread.start();
    }
}
