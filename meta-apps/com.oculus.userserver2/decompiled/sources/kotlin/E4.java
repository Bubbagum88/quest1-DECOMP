package kotlin;

/* loaded from: classes.dex */
public class E4 implements Runnable {
    public static final String __redex_internal_original_name = "LiveData$1";
    public final /* synthetic */ E6 A00;

    public E4(E6 e6) {
        this.A00 = e6;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Object obj;
        E6 e6 = this.A00;
        synchronized (e6.A04) {
            obj = e6.A06;
            e6.A06 = E6.A08;
        }
        e6.A00(obj);
    }
}
