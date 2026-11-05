package kotlin;

import java.lang.ref.ReferenceQueue;

/* renamed from: X.0Ux, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ux {
    public static final Thread A03;
    public static final C0Uw A01 = new C0Uw();
    public static final ReferenceQueue A02 = new ReferenceQueue();
    public static final C0Uv A00 = new C0Uv();

    static {
        Thread thread = new Thread() { // from class: X.0Ut
            public static final String __redex_internal_original_name = "DestructorThread$1";

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                while (true) {
                    try {
                        C0Uu c0Uu = (C0Uu) C0Ux.A02.remove();
                        c0Uu.destruct();
                        if (c0Uu.A01 == null) {
                            C0Uu andSet = C0Ux.A01.A00.getAndSet(null);
                            while (andSet != null) {
                                C0Uu c0Uu2 = andSet.A00;
                                C0Uu c0Uu3 = C0Ux.A00.A00;
                                andSet.A00 = c0Uu3.A00;
                                c0Uu3.A00 = andSet;
                                andSet.A00.A01 = andSet;
                                andSet.A01 = c0Uu3;
                                andSet = c0Uu2;
                            }
                        }
                        C0Uu c0Uu4 = c0Uu.A00;
                        c0Uu4.A01 = c0Uu.A01;
                        c0Uu.A01.A00 = c0Uu4;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        A03 = thread;
        thread.start();
    }
}
