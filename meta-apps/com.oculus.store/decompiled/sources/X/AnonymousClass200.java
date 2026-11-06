package X;

import java.lang.ref.ReferenceQueue;

/* renamed from: X.200, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass200 {
    public static final Thread A03;
    public static final C20G A01 = new C20G();
    public static final ReferenceQueue A02 = new ReferenceQueue();
    public static final C20H A00 = new C20H();

    static {
        Thread thread = new Thread() { // from class: X.1zz
            public static final String __redex_internal_original_name = "DestructorThread$1";

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                while (true) {
                    try {
                        C20H c20h = AnonymousClass200.A00;
                        AbstractC42071zy abstractC42071zy = (AbstractC42071zy) AnonymousClass200.A02.remove();
                        abstractC42071zy.destruct();
                        if (abstractC42071zy.previous == null) {
                            AbstractC42071zy andSet = AnonymousClass200.A01.A00.getAndSet(null);
                            while (andSet != null) {
                                AbstractC42071zy abstractC42071zy2 = andSet.next;
                                AbstractC42071zy abstractC42071zy3 = AnonymousClass200.A00.A00;
                                andSet.next = abstractC42071zy3.next;
                                abstractC42071zy3.next = andSet;
                                andSet.next.previous = andSet;
                                andSet.previous = abstractC42071zy3;
                                andSet = abstractC42071zy2;
                            }
                        }
                        AbstractC42071zy abstractC42071zy4 = abstractC42071zy.next;
                        abstractC42071zy4.previous = abstractC42071zy.previous;
                        abstractC42071zy.previous.next = abstractC42071zy4;
                    } catch (InterruptedException unused) {
                    }
                }
            }
        };
        A03 = thread;
        thread.start();
    }
}
