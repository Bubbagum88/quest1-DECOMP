package X;

/* renamed from: X.1HM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HM implements Runnable {
    public static final String __redex_internal_original_name = "DropDownListView$ResolveHoverRunnable";
    public final /* synthetic */ C1HJ A00;

    public C1HM(C1HJ c1hj) {
        this.A00 = c1hj;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C1HJ c1hj = this.A00;
        c1hj.A05 = null;
        c1hj.drawableStateChanged();
    }
}
