package kotlin;

/* renamed from: X.49F, reason: invalid class name */
/* loaded from: classes2.dex */
public class C49F implements Runnable {
    public static final String __redex_internal_original_name = "DropDownListView$ResolveHoverRunnable";
    public final /* synthetic */ C49E A00;

    public C49F(C49E c49e) {
        this.A00 = c49e;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C49E c49e = this.A00;
        c49e.A05 = null;
        c49e.drawableStateChanged();
    }
}
