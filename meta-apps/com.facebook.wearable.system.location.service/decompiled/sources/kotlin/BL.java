package kotlin;

/* loaded from: classes.dex */
public class BL implements Runnable {
    public static final String __redex_internal_original_name = "MoreExecutors$5$1";
    public final /* synthetic */ FO A00;
    public final /* synthetic */ Runnable A01;

    public BL(FO fo, Runnable runnable) {
        this.A00 = fo;
        this.A01 = runnable;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A00.A00 = false;
        this.A01.run();
    }
}
