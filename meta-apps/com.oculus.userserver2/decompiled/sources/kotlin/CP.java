package kotlin;

/* loaded from: classes.dex */
public class CP implements Runnable {
    public static final String __redex_internal_original_name = "DefaultSpecialEffectsController$4$1";
    public final /* synthetic */ CQ A00;

    public CP(CQ cq) {
        this.A00 = cq;
    }

    @Override // java.lang.Runnable
    public final void run() {
        CQ cq = this.A00;
        cq.A00.endViewTransition(null);
        cq.A01.A01();
    }
}
