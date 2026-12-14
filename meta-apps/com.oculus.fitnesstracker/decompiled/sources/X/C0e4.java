package X;

/* renamed from: X.0e4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0e4 implements Runnable {
    public static final String __redex_internal_original_name = "ReactChoreographer$2";
    public final /* synthetic */ C05840du A00;
    public final /* synthetic */ Runnable A01;

    public C0e4(C05840du c05840du, Runnable runnable) {
        this.A00 = c05840du;
        this.A01 = runnable;
    }

    @Override // java.lang.Runnable
    public final void run() {
        synchronized (C05840du.class) {
            C05840du c05840du = this.A00;
            if (c05840du.A05 == null) {
                C06490fU c06490fU = C06490fU.A01;
                if (c06490fU == null) {
                    c06490fU = new C06490fU();
                    C06490fU.A01 = c06490fU;
                }
                c05840du.A05 = c06490fU;
            }
        }
        Runnable runnable = this.A01;
        if (runnable != null) {
            runnable.run();
        }
    }
}
