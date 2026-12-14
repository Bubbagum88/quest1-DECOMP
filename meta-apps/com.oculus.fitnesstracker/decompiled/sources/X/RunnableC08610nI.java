package X;

/* renamed from: X.0nI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC08610nI implements Runnable {
    public static final String __redex_internal_original_name = "DropDownListView$ResolveHoverRunnable";
    public final /* synthetic */ C08600nH A00;

    public RunnableC08610nI(C08600nH c08600nH) {
        this.A00 = c08600nH;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C08600nH c08600nH = this.A00;
        c08600nH.A05 = null;
        c08600nH.drawableStateChanged();
    }
}
