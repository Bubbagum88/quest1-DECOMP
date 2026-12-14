package kotlin;

/* loaded from: classes.dex */
public class Cr implements Runnable {
    public static final String __redex_internal_original_name = "TraceListenerNotifier$1";
    public final /* synthetic */ Cu A00;

    public Cr(Cu cu) {
        this.A00 = cu;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Cu cu = this.A00;
        synchronized (cu.A01) {
            try {
                Thread.sleep(100L);
            } catch (InterruptedException unused) {
                Thread.currentThread().interrupt();
            }
            cu.A00();
        }
    }
}
