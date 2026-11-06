package X;

/* renamed from: X.2MR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2MR implements Runnable {
    public static final String __redex_internal_original_name = "DropDownListView$ResolveHoverRunnable";
    public final /* synthetic */ C2G6 A00;

    public C2MR(C2G6 c2g6) {
        this.A00 = c2g6;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C2G6 c2g6 = this.A00;
        c2g6.A05 = null;
        c2g6.drawableStateChanged();
    }
}
