package kotlin;

/* loaded from: classes.dex */
public class MA extends Thread {
    public static final String __redex_internal_original_name = "DestructorThread$1";

    public MA() {
        super("HybridData DestructorThread");
    }

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        while (true) {
            try {
                MB mb = (MB) ME.A02.remove();
                mb.destruct();
                if (mb.A01 == null) {
                    MB andSet = ME.A01.A00.getAndSet(null);
                    while (andSet != null) {
                        MB mb2 = andSet.A00;
                        MB mb3 = ME.A00.A00;
                        andSet.A00 = mb3.A00;
                        mb3.A00 = andSet;
                        andSet.A00.A01 = andSet;
                        andSet.A01 = mb3;
                        andSet = mb2;
                    }
                }
                MB mb4 = mb.A00;
                mb4.A01 = mb.A01;
                mb.A01.A00 = mb4;
            } catch (InterruptedException unused) {
            }
        }
    }
}
