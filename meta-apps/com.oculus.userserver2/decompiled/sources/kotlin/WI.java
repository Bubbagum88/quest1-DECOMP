package kotlin;

/* loaded from: classes.dex */
public class WI implements Runnable {
    public static final String __redex_internal_original_name = "MoreExecutors$5$1";
    public final /* synthetic */ WH A00;
    public final /* synthetic */ Runnable A01;

    public WI(WH wh, Runnable runnable) {
        this.A00 = wh;
        this.A01 = runnable;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A00.A00 = false;
        this.A01.run();
    }
}
