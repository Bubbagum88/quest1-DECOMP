package kotlin;

/* loaded from: classes.dex */
public class Eq implements Runnable {
    public static final String __redex_internal_original_name = "TraceListenerNotifier$1";
    public final /* synthetic */ Ev A00;

    public Eq(Ev ev) {
        this.A00 = ev;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Ev ev = this.A00;
        synchronized (ev.A01) {
            try {
                Thread.sleep(100L);
            } catch (InterruptedException unused) {
                Thread.currentThread().interrupt();
            }
            ev.A00();
        }
    }
}
