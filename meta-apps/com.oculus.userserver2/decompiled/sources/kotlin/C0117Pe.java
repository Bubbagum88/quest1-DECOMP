package kotlin;

/* renamed from: X.Pe, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0117Pe extends Thread {
    public static final String __redex_internal_original_name = "DestructorThread$1";

    public C0117Pe() {
        super("HybridData DestructorThread");
    }

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        while (true) {
            try {
                AbstractC0118Pf abstractC0118Pf = (AbstractC0118Pf) Pi.A02.remove();
                abstractC0118Pf.destruct();
                if (abstractC0118Pf.A01 == null) {
                    AbstractC0118Pf andSet = Pi.A01.A00.getAndSet(null);
                    while (andSet != null) {
                        AbstractC0118Pf abstractC0118Pf2 = andSet.A00;
                        AbstractC0118Pf abstractC0118Pf3 = Pi.A00.A00;
                        andSet.A00 = abstractC0118Pf3.A00;
                        abstractC0118Pf3.A00 = andSet;
                        andSet.A00.A01 = andSet;
                        andSet.A01 = abstractC0118Pf3;
                        andSet = abstractC0118Pf2;
                    }
                }
                AbstractC0118Pf abstractC0118Pf4 = abstractC0118Pf.A00;
                abstractC0118Pf4.A01 = abstractC0118Pf.A01;
                abstractC0118Pf.A01.A00 = abstractC0118Pf4;
            } catch (InterruptedException unused) {
            }
        }
    }
}
